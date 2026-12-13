"""Camouflage textures for CUP's Scout Pack and Kombat Pack ('Camo'). The Kombat Pack with and without radio share one.
Original pattern: no CUP pixels are used, only positions read off the in-game grid test and CUP's own layout.
Usage: python tools/make_backpack.py [camo ...], all of them by default"""
import numpy as np
from PIL import Image, ImageDraw, ImageFilter
from flecktarn import SIZE, camos, pattern, save, webbing, wobble, xx, yy
SCALE = 0.9
# CUP's material is bright, but without the grey shine of the CPC's.
COLOUR = dict(flecktarn=(0.92, 0.85), tropentarn=(1.0, 0.79), multitarn=(0.95, 0.78))    # saturation, brightness
PLASTIC = (24, 25, 24)
CLOTH = (0, 1180, 1490, 2048)    # the pack uses only this and the straps; CUP's other gear on the sheet isn't part of it
STRAPS = (0, 262, 146, 1130)
BUCKLES = [(0, 634, 72, 698), (72, 664, 144, 722), (204, 1048, 292, 1112), (0, 962, 38, 1120)]
# x1, y1, x2, y2 of the back of each compartment as you see it on the model
TOP, BOTTOM = (200, 1490, 530, 1830), (850, 1480, 1260, 1860)
ROWS = [    # two MOLLE rows on each compartment; the model has no relief here, so the paint has to do it
    (((x1 + 30, y), (x2 - 30, y), (x2 - 30, y + 36), (x1 + 30, y + 36)), range(x1 + 30, x2 - 29, (x2 - x1 - 60) // n))
    for (x1, x2, n), ys in (((TOP[0], TOP[2], 5), (1640, 1705)), ((BOTTOM[0], BOTTOM[2], 6), (1660, 1728))) for y in ys
]

# Kombat Pack: the sheet is twice as wide as high. Positions are in 1000ths of its width and height
KOMBAT_SCALE = 0.65
KOMBAT_BLACK = [(273, 127, 543, 205), (965, 0, 1000, 1000)]    # antenna, edging
KOMBAT_BUCKLES = [(378, 442, 410, 492), (558, 785, 596, 840), (612, 310, 634, 335)]
KOMBAT_VELCRO = [(80, 342, 208, 381), (111, 583, 182, 655)]
KOMBAT_ROWS = [
    *((70, y1, 222, y2, (108, 145, 182)) for y1, y2 in ((385, 416), (420, 465))),                                             # upper pocket
    *((44, y1, 242, y2, (75, 110, 145, 180, 212)) for y1, y2 in ((580, 615), (658, 700), (737, 777), (806, 845), (890, 932))),  # lower pocket
    *((338, y, 420, y + 40, (360, 380, 400)) for y in (521, 597, 677, 748, 830)),                                             # side
]

def wide(x1, y1, x2, y2): return x1 * SIZE / 1000, y1 * SIZE / 2000, x2 * SIZE / 1000, y2 * SIZE / 2000

def kombat(camo):
    cloth = wobble(pattern(camo, KOMBAT_SCALE))
    black, buckles, velcro = (mask([wide(*box) for box in boxes]) for boxes in (KOMBAT_BLACK, KOMBAT_BUCKLES, KOMBAT_VELCRO))
    rows = [(((a, b), (c, b), (c, d), (a, d)), [s * SIZE / 1000 for s in stitches]) for *box, stitches in KOMBAT_ROWS for a, b, c, d in [wide(*box)]]
    img = webbing(cloth, rows, cloth * 1.05)
    img = img * (1 - velcro) + np.array(camo["velcro"], np.float32) * velcro
    img = img * (1 - buckles) + np.array(camo["hardware"], np.float32) * buckles
    img = img * (1 - black) + np.array(PLASTIC, np.float32) * black
    return img[:SIZE // 2] * 1.1    # its material is a little darker

def mask(boxes, blur=1):
    m = Image.new("L", (SIZE, SIZE)); d = ImageDraw.Draw(m)
    for box in boxes: d.rectangle(box, fill=255)
    return np.asarray(m.filter(ImageFilter.GaussianBlur(blur)), np.float32)[..., None] / 255

def zip_mask(width, blur):
    """The zip runs over the top of each compartment and a little down its sides."""
    m = Image.new("L", (SIZE, SIZE)); d = ImageDraw.Draw(m)
    for x1, y1, x2, y2 in (TOP, BOTTOM):
        y = y1 + 70
        d.line([(x1, y + 130), (x1, y + 30), (x1 + 30, y), (x2 - 30, y), (x2, y + 30), (x2, y + 130)], fill=255, width=width, joint="curve")
    return np.asarray(m.filter(ImageFilter.GaussianBlur(blur)), np.float32)[..., None] / 255

cloth, straps, buckles, tape, teeth, shadow = mask([CLOTH]), mask([STRAPS]), mask(BUCKLES), zip_mask(17, 1), zip_mask(5, 0.7), zip_mask(24, 5)
ribs = np.where((yy // 4 + (xx // 6) % 2) % 2, 1.08, 0.90).astype(np.float32)[..., None]
for name, camo in camos():
    colour = {key: np.array(camo[key], np.float32) for key in ("hardware", "webbing")}
    img = wobble(pattern(camo, SCALE)) * cloth + colour["hardware"] * (1 - cloth)
    img = img * (1 - straps) + colour["webbing"] * ribs * straps
    img = img * (1 - buckles) + np.array(PLASTIC, np.float32) * buckles
    img = img * (1 - 0.4 * shadow) * (1 - tape) + colour["hardware"] * tape
    img = img * (1 - teeth) + np.array(PLASTIC, np.float32) * teeth
    img = webbing(img, ROWS, camo["webbing"])
    saturation, brightness = COLOUR[name]
    for sheet in ("scout", "kombat"):
        if sheet == "kombat": img = kombat(camo)
        grey = img.mean(2, keepdims=True)
        save(((grey + (img - grey) * saturation) * brightness).astype(np.float32), f"backpack/data/{sheet}_{name}_co")
