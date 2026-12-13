"""Flecktarn texture for the CUP CPC 'Camo' slot (the carrier; all 12 roles share it).
Original pattern: no CUP pixels are used, only positions read off the in-game grid test and CUP's own layout."""
import sys
import numpy as np
from PIL import Image, ImageDraw, ImageFilter
from flecktarn import SIZE, pattern, save, webbing, wobble, xx, yy
# CUP's CPC material reflects twice as much light as the JPC's and Mk4's and adds a blue-grey shine. This paints against both.
BRIGHTNESS, SHINE, SATURATION, TINT = 0.76, 7, 1.4, (1.04, 1.0, 0.90)
SCALE = 0.72    # the CPC shows its texture about 1.4x larger than the JPC
HARDWARE = (33, 34, 29)    # lining, binding, buckles, zips
WEBBING = (40, 42, 34)
VELCRO = (37, 40, 31)
CAMO = [    # x1, y1, x2, y2 of the cloth panels; everything else stays plain dark
    (36, 16, 712, 500), (700, 130, 1285, 676),       # front, front flap
    (1335, 20, 1936, 870),                           # back
    (924, 820, 1282, 1456), (1480, 910, 1812, 1512), # side panels
    (112, 764, 634, 860),                            # bottom band
    (94, 1860, 500, 2010), (920, 1860, 1420, 2030),  # shoulder pads
]
LOOP = [(223, 175, 529, 339), (1523, 131, 1769, 279), (1008, 1361, 1268, 1450), (1494, 1417, 1738, 1500)]

def row(x1, y1, x2, y2, stitches=(), lean=0):
    """Straight strap. lean: how far an upright one drifts right by its lower end."""
    return ((x1, y1), (x2, y1), (x2 + lean, y2), (x1 + lean, y2)), stitches

FLAP = (794, 858, 922, 987, 1051, 1114, 1179)
BACK = (1458, 1522, 1582, 1645, 1708, 1770, 1830)
SIDE1, SIDE2 = range(910, 1420, 51), range(990, 1480, 50)
ROWS = [
    row(120, 173, 223, 228), row(528, 173, 628, 228), row(174, 236, 213, 340), row(538, 236, 576, 340),   # front
    row(708, 186, 1261, 237, (780, 849, 920, 988, 1057, 1126, 1194)),                                      # behind the mags
    *(row(730, y, 1242, y + 58, FLAP) for y in (328, 440, 556)),                                           # front flap
    row(781, 678, 1200, 765),                                                                             # drag handle
    *(row(1396, y, 1523, y + 57, BACK) for y in (130, 229)), *(row(1769, y, 1884, y + 57, BACK) for y in (130, 229)),
    *(row(1396, y, 1896, y + 57, BACK) for y in (322, 424, 521, 626, 722)),                                # back
    *(row(x, 860, x + 46, 1427, SIDE1) for x in (1019, 1104, 1193)),                                       # side 1
    *(row(x, 943, x + 45, 1484, SIDE2, 10) for x in (1501, 1588, 1668)),                                   # side 2
    row(124, 1884, 394, 1970), row(1040, 1896, 1380, 1988),                                                # shoulder pads
]

def mask(boxes, blur):
    m = Image.new("L", (SIZE, SIZE)); d = ImageDraw.Draw(m)
    for box in boxes: d.rectangle(box, fill=255)
    return np.asarray(m.filter(ImageFilter.GaussianBlur(blur)), np.float32)[..., None] / 255

img = wobble(pattern(SCALE))
cloth = mask(CAMO, 1)
img = img * cloth + np.array(HARDWARE, np.float32) * (1 - cloth)
loop = mask(LOOP, 1)
fuzz = np.random.default_rng(7).normal(1, 0.09, (SIZE, SIZE, 1)).astype(np.float32)
img = img * (1 - 0.35 * mask(LOOP, 6)) * (1 - loop) + np.array(VELCRO, np.float32) * fuzz * loop
img = webbing(img, ROWS, WEBBING)
grey = img.mean(2, keepdims=True)
img = ((grey + (img - grey) * SATURATION) * BRIGHTNESS - SHINE) * np.array(TINT, np.float32)
save(img.astype(np.float32), "cpc/data/cpc_flecktarn_co", *sys.argv[1:2])
