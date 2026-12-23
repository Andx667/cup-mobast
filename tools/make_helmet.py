"""Sheet for CUP's ACH (2048 px): the Bundeswehr's Gefechtshelm with a plain green or a camouflaged cover.
Original pattern: no CUP pixels are used, only positions read off its layout.
Usage: python tools/make_helmet.py [green] [camo ...], all of them by default"""
import sys
import numpy as np
from PIL import Image, ImageDraw, ImageFilter
import flecktarn
from flecktarn import SIZE, camos, noise, pattern, save, wobble, xx, yy

SHELL, STRAPS, BLACK = (53, 57, 43), (44, 48, 35), (24, 25, 24)
COLOUR = dict(flecktarn=(1.0, 0.85), tropentarn=(1.0, 0.79), multitarn=(0.95, 0.78))    # saturation, brightness
SCALE = 0.85

def box(x1, y1, x2, y2): return ((x1, y1), (x2, y1), (x2, y2), (x1, y2))
def band(width, *top): return (*top, *((x, y + width) for x, y in reversed(top)))
def upright(width, *left): return (*left, *((x + width, y) for x, y in reversed(left)))

COVER = [box(0, 660, 478, 2048), ((640, 700), (700, 520), (850, 430), (1010, 430), (1150, 520), (1225, 700), (1230, 860), (1100, 1050), (1330, 960), (1340, 810), (1450, 830),
          (1430, 960), (1300, 1080), (1130, 1150), (1050, 1240), (820, 1240), (680, 1120), (480, 900), (610, 810), (690, 900)),    # middle and crown
         ((1370, 300), (1640, 440), (1745, 640), (1740, 900), (1600, 1130), (1400, 1260), (1290, 1240), (1300, 1160), (1440, 1050), (1500, 900), (1490, 700), (1290, 450)),    # lower edge
         ((1400, 660), (1500, 700), (1500, 960), (1420, 960)),
         ((690, 1190), (830, 1210), (920, 1300), (1010, 1450), (1010, 1700), (900, 1950), (700, 2048), (470, 2048), (470, 1560), (640, 1440)),    # sides
         ((1020, 1220), (1400, 1260), (1560, 1480), (1590, 1700), (1540, 1900), (1400, 2030), (1250, 2048), (1200, 1850), (1010, 1700)),
         ((1600, 1470), (1780, 1450), (1830, 1700), (1800, 2048), (1600, 2048))]
BANDS = [band(38, (0, 1000), (130, 975), (330, 975), (480, 1000)), band(48, (0, 1900), (150, 1945), (330, 1945), (480, 1910)),    # elastic band around the cover
         upright(44, (775, 1215), (750, 1450), (750, 1700), (790, 1950), (815, 2000)), upright(44, (1340, 1280), (1290, 1500), (1285, 1750), (1315, 2030))]
VELCRO = [box(155, 705, 192, 785), box(258, 705, 368, 785), box(202, 1292, 292, 1430), box(202, 1465, 292, 1502),
          box(500, 1602, 585, 1642), box(498, 1690, 580, 1800), box(1040, 1462, 1124, 1574), box(1043, 1620, 1128, 1655)]
MOUNT = [((1010, 1680), (1170, 1790), (1260, 2048), (700, 2048), (930, 1900)), box(1535, 1265, 1785, 1450), box(560, 1118, 688, 1200), box(1110, 1080, 1310, 1200),
         box(1905, 1090, 2048, 1540), box(1220, 640, 1320, 900), box(480, 1270, 545, 1310)]

def mask(shapes, blur=1):
    m = Image.new("L", (SIZE, SIZE)); d = ImageDraw.Draw(m)
    for s in shapes: d.polygon([(x * SIZE / 2048, y * SIZE / 2048) for x, y in s], fill=255)
    return np.asarray(m.filter(ImageFilter.GaussianBlur(blur)), np.float32)[..., None] / 255

def layer(img, shapes, colour, texture=1, blur=1):
    m = mask(shapes, blur); return img * (1 - m) + np.array(colour, np.float32) * texture * m

ribs = np.where((yy // 4 + (xx // 6) % 2) % 2, 1.08, 0.90).astype(np.float32)[..., None]
fuzz = np.random.default_rng(7).normal(1, 0.09, (SIZE, SIZE, 1)).astype(np.float32)
straps = np.full((SIZE, SIZE, 3), STRAPS, np.float32) * ribs

def run(name, cover, velcro):
    img = layer(layer(layer(straps, COVER, cover, 1, 2), BANDS, STRAPS, ribs), VELCRO, velcro, fuzz)
    save(layer(img, MOUNT, BLACK).astype(np.float32), f"ach/data/ach_{name}_co")

def cloth(name, camo):
    saturation, brightness = COLOUR[name]
    printed = wobble(pattern(camo, SCALE)); grey = printed.mean(2, keepdims=True)
    return (grey + (printed - grey) * saturation) * brightness

wanted = sys.argv[1:] or ["green", *flecktarn.CAMOS]
if "green" in wanted:
    run("green", np.array(SHELL, np.float32) * (1 + 0.05 * noise(3) + 0.012 * noise(60))[..., None], STRAPS)
sys.argv[1:] = [w for w in wanted if w != "green"]
if sys.argv[1:]:
    for name, camo in camos(): run(name, cloth(name, camo), camo["velcro"])
