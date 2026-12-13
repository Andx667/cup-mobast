"""Camouflage textures for the CUP JPC: carrier ('camo1') and pouches ('camo2'). Flecktarn is missing here because CUP has its own.
Original pattern: no CUP pixels are used, only positions read off CUP's own layout.
Usage: python tools/make_jpc.py [camo ...], tropentarn and multitarn by default"""
import sys
import numpy as np
from PIL import Image, ImageDraw, ImageFilter
sys.argv[1:] = sys.argv[1:] or ["tropentarn", "multitarn"]
from flecktarn import SIZE, camos, pattern, save, webbing, wobble
VIEW = 1000    # all positions below are in pixels of a 1000 px wide view of the texture
MAGAZINE = (26, 27, 27)

def box(x1, y1, x2, y2): return ((x1, y1), (x2, y1), (x2, y2), (x1, y2))
def row(x1, y1, x2, y2, step=40): return box(x1, y1, x2, y2), range(x1 + step // 2, x2, step)

MAIN = dict(
    scale=1.0,
    plain=[
        box(0, 140, 38, 490), box(955, 115, 1000, 460), box(905, 520, 1000, 890),    # edge binding, zips
        ((330, 300), (355, 270), (400, 262), (440, 290), (440, 375), (375, 380), (335, 345)),    # linings
        ((360, 545), (420, 512), (500, 515), (560, 548), (630, 528), (705, 530), (695, 590), (630, 660), (530, 655), (440, 605), (365, 610)),
        box(516, 788, 580, 850), ((577, 712), (655, 712), (655, 750), (640, 845), (577, 858)),
    ],
    velcro=[((110, 147), (240, 147), (300, 222), (48, 222)), ((760, 147), (905, 147), (947, 222), (716, 222)),
            box(685, 722, 790, 830), box(810, 722, 916, 830), box(316, 172, 484, 243)],
    rows=[row(90, 112, 253, 137), row(640, 116, 960, 142), row(333, 464, 591, 497), row(6, 494, 180, 534), row(808, 490, 938, 514), row(190, 864, 452, 896)],
)
POUCHES = dict(
    scale=1.1,
    shade=[    # cloth that lies in the shadow of the bands above it
        *(box(15, y, 445, y + 36) for y in (67, 150, 234)), *(box(0, y, 598, y + 50) for y in (640, 762, 820, 882)),
        box(30, 366, 124, 402), box(155, 360, 254, 396), box(80, 404, 238, 440), box(298, 408, 408, 464), box(426, 474, 536, 528),
    ],
    magazine=[((600, 790), (612, 620), (668, 560), (1000, 540), (1000, 1000), (624, 1000), (618, 880)),
              ((408, 368), (452, 290), (466, 232), (510, 186), (534, 235), (560, 290), (624, 364), (588, 400), (445, 404))],
    cord=[box(454, 236, 470, 398), box(480, 240, 497, 398), box(500, 254, 522, 264), box(508, 300, 518, 350), box(524, 358, 538, 398), box(552, 358, 566, 398)],
)

def scaled(points): return [(x * SIZE / VIEW, y * SIZE / VIEW) for x, y in points]

def mask(shapes, blur=1):
    m = Image.new("L", (SIZE, SIZE)); d = ImageDraw.Draw(m)
    for s in shapes: d.polygon(scaled(s), fill=255)
    return np.asarray(m.filter(ImageFilter.GaussianBlur(blur)), np.float32)[..., None] / 255

fuzz = np.random.default_rng(7).normal(1, 0.09, (SIZE, SIZE, 1)).astype(np.float32)
for name, camo in camos():
    for sheet, part in (("jpc_carrier", MAIN), ("jpc_pouches", POUCHES)):
        img = wobble(pattern(camo, part["scale"])) * (1 - 0.35 * mask(part.get("shade", []), 4))
        for key, colour, texture in (("plain", camo["hardware"], 1), ("velcro", camo["velcro"], fuzz), ("magazine", MAGAZINE, 1), ("cord", camo["webbing"], 1)):
            m = mask(part.get(key, []))
            img = img * (1 - m) + np.array(colour, np.float32) * texture * m
        img = webbing(img, [(scaled(q), [s * SIZE / VIEW for s in st]) for q, st in part.get("rows", [])], camo["webbing"])
        save(img.astype(np.float32), f"jpc/data/{sheet}_{name}_co")
