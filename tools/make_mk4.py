"""Camouflage textures for the CUP Osprey Mk4: carrier + belt + groin ('camo1') and pouches ('camo2', 'camo4').
Original pattern: no CUP pixels are used, only positions read off the in-game grid test and CUP's own layout.
Usage: python tools/make_mk4.py [camo ...], all of them by default"""
import os
os.environ["FLECK_SIZE"] = "4096"
import numpy as np
from PIL import Image, ImageDraw, ImageFilter
from flecktarn import SIZE, camos, pattern, save, webbing, wobble
VIEW = 1932    # all positions below are in pixels of a 1932 px wide view of the texture
SCALE = 0.80    # the Mk4 shows its texture about 2.5x larger than the JPC; 4096 px makes up for 2x of that
# black, red, gold: far duller than the goal, as Arma makes them much more vivid
FLAG = dict(flecktarn=((21, 21, 20), (58, 39, 33), (84, 76, 53)), tropentarn=((50, 46, 40), (84, 63, 51), (130, 115, 84)),
            multitarn=((27, 27, 23), (61, 45, 36), (94, 85, 59)))

def box(x1, y1, x2, y2): return ((x1, y1), (x2, y1), (x2, y2), (x1, y2))
def row(x1, y1, x2, y2, *stitches): return box(x1, y1, x2, y2), stitches
def bent(top, height, stitches):
    """Strap that follows the points of its top edge."""
    return (*top, *((x, y + height) for x, y in reversed(top))), stitches

BACK = (452, 500, 546, 595, 641, 686, 732)
BAND = (171, 219, 266, 313, 360, 407, *BACK, 781, 828, 875, 920, 966, 1013)
FRONT = (1417, 1464, 1512, 1558, 1606, 1652, 1700)
WING1 = (133, 200, 267, 334, 400, 468, 530, 590, 652, 720, 787)
WING2 = (1000, 1067, 1128, 1193, 1255, 1320, 1385, 1450, 1517, 1585, 1652)
BELT = (255, 300, 345, 392, 440, 485, 537, 580, 625, 670, 717, 765, 812, 860, 905)
EQUIP = dict(
    camo=[
        box(325, 0, 865, 400), box(0, 385, 1195, 668),                             # back, with its lower band
        box(1328, 0, 1808, 365), box(1200, 360, 1932, 420),                        # front
        box(64, 798, 860, 1092), box(425, 693, 682, 806),                          # cummerbund, one side
        box(928, 798, 1724, 1092), box(1105, 693, 1358, 806),                      # cummerbund, other side
        box(0, 1128, 155, 1300), box(60, 1190, 1120, 1390),                        # belt
        ((1495, 1150), (1812, 1150), (1805, 1230), (1705, 1320), (1700, 1600), (1725, 1730), (1790, 1810), (1785, 1895),
         (1460, 1895), (1450, 1810), (1555, 1740), (1590, 1600), (1595, 1330), (1495, 1230)),    # groin protector
        box(0, 1390, 782, 1932),                                                   # cloth for pouch sides
    ],
    plain=[
        ((365, 28), (392, 28), (410, 120), (403, 250), (383, 355), (340, 375), (350, 200)),       # armhole strips
        ((795, 33), (845, 33), (842, 200), (852, 375), (805, 355), (785, 250), (778, 120)),
        ((205, 1135), (1014, 1135), (970, 1180), (800, 1215), (600, 1237), (440, 1235), (290, 1200)),  # belt lining
        box(25, 1145, 95, 1217), box(1035, 1230, 1090, 1290),                      # belt buckles
    ],
    velcro=[box(24, 415, 121, 632), box(1061, 415, 1167, 632), box(1200, 418, 1932, 665), box(1495, 25, 1628, 155),
            box(415, 1393, 782, 1527), box(1575, 1680, 1670, 1890)],
    rows=[
        row(403, 75, 780, 118, 448, 547, 638, 735),
        row(409, 135, 778, 168, *BACK), row(407, 193, 779, 226, *BACK), row(405, 246, 781, 278, *BACK),
        row(403, 301, 782, 333, *BACK), row(403, 356, 783, 388, *BACK),
        *(bent(((122, y + 11), (407, y), (781, y - 1), (1060 - k * 3, y + 11)), 31, BAND) for k, y in enumerate((410, 467, 524, 577))),
        row(1465, 207, 1654, 238, *FRONT[2:5]), *(row(1369, y, 1750, y + 33, *FRONT) for y in (258, 314, 367)),
        *(bent(((66, y + 3), (590, y), (857 - k * 5, y + 3)), 45, WING1) for k, y in enumerate((803, 885, 962, 1038))),
        *(bent(((930 + k * 5, y + 4), (1195, y), (1722, y + 4)), 45, WING2) for k, y in enumerate((804, 885, 962, 1038))),
        bent(((170, 1214), (270, 1256), (400, 1290), (540, 1291), (725, 1282), (950, 1245)), 31, BELT),
        bent(((154, 1250), (268, 1298), (398, 1328), (590, 1330), (725, 1318), (958, 1285)), 31, BELT),
    ])
SHEET = (108, 155, 203, 250, 296, 342, 390)
PANEL = (1028, 1075, 1123, 1170, 1217, 1265, 1313)
FLAP1, FLAP2 = (920, 985, 1050, 1112, 1172, 1235), (1492, 1555, 1622, 1690, 1752, 1818)
GEAR = dict(
    camo=[
        box(0, 40, 416, 662), box(428, 265, 795, 675),
        box(857, 490, 1322, 787), box(948, 360, 1210, 560), box(1420, 493, 1886, 790), box(1530, 376, 1794, 567),   # front flaps
        box(0, 664, 434, 1112), box(442, 702, 804, 1115), box(955, 842, 1390, 1102), box(0, 1110, 394, 1472),
        box(542, 1118, 937, 1507), box(945, 1170, 1227, 1272), box(942, 1283, 1256, 1615), box(1256, 1366, 1415, 1610),
        box(1425, 1286, 1667, 1407), box(0, 1496, 297, 1842), box(895, 1605, 1385, 1932), box(1420, 1430, 1932, 1932),
        ((370, 1526), (918, 1518), (922, 1562), (838, 1800), (742, 1908), (538, 1893), (472, 1800), (472, 1690), (385, 1570)),
    ],
    plain=[
        ((452, 460), (470, 438), (495, 500), (520, 520), (700, 520), (725, 495), (752, 438), (770, 455), (735, 525), (690, 541), (530, 541), (485, 520)),
        ((383, 1543), (620, 1563), (912, 1533), (916, 1558), (620, 1583), (385, 1562)),
        ((1465, 1570), (1520, 1578), (1670, 1653), (1830, 1578), (1893, 1568), (1893, 1586), (1835, 1597), (1670, 1674), (1515, 1597), (1465, 1587)),
        box(178, 820, 206, 912), box(378, 796, 434, 1024), box(1655, 1628, 1686, 1757), box(1070, 1285, 1122, 1607),       # straps, buckles
        box(500, 890, 516, 1027), box(750, 890, 767, 1027), box(538, 1056, 720, 1082), box(35, 1298, 49, 1367), box(341, 1298, 356, 1370),
        box(73, 1416, 326, 1431), box(580, 1213, 601, 1422), box(896, 1213, 916, 1422), box(630, 1157, 880, 1174),         # zips
        box(930, 1655, 1105, 1710),
    ],
    velcro=[box(652, 1215, 850, 1302), box(708, 1312, 794, 1402), box(932, 1710, 1106, 1872)],
    # the Union Jack patch: its outline is in CUP's normal map, so paint cannot hide it; cut the patch out instead
    hole=box(394, 1264, 547, 1365),
    # the German flag goes on the Velcro panel right behind it, 5:3 and about as wide as the Union Jack was
    flag=(944, 1731, 1046, 1792),
    rows=[
        *(row(60, y, 440, y + 33, *SHEET) for y in (157, 214, 267, 321, 372, 425)),
        *(row(858, y, 1320 - k * 4, y + 41, *FLAP1) for k, y in enumerate((504, 579, 651, 725))),
        *(row(1423 + k * 4, y, 1884, y + 41, *FLAP2) for k, y in enumerate((510, 588, 659, 730))),
        row(12, 868, 375, 900, 64, 110, 155, 203, 250, 297, 340), row(20, 925, 370, 956, 64, 110, 155, 203, 250, 297, 340),
        *(row(549, y, 707, y + 33, 600, 655) for y in (824, 890, 953)), *(row(980, y, 1360, y + 30, *PANEL) for y in (870, 927, 980, 1033)),
        row(82, 1268, 312, 1293, 118, 165, 213, 262), row(80, 1314, 312, 1339, 118, 165, 213, 262),
        *(row(12, y, 286, y + 36, 48, 95, 143, 190, 238) for y in (1541, 1609, 1682)),
        row(1254, 1625, 1313, 1832),
    ])

def mask(shapes, blur):
    m = Image.new("L", (SIZE, SIZE)); d = ImageDraw.Draw(m)
    for s in shapes: d.polygon(scaled(s), fill=255)
    return np.asarray(m.filter(ImageFilter.GaussianBlur(blur)), np.float32)[..., None] / 255

def scaled(points): return [(x * SIZE / VIEW, y * SIZE / VIEW) for x, y in points]

def flag(img, corners, colours):
    """Sews a flag patch onto the cloth: three stripes inside a narrow stitched rim, with a soft shadow around it."""
    x1, y1, x2, y2 = corners; rim = 2; stripe = (y2 - y1 - 2 * rim) / 3
    img = img * (1 - 0.5 * mask([box(x1, y1 + 1, x2, y2 + 1)], 5))
    for shape, colour in ((box(x1, y1, x2, y2), colours[0]), *((box(x1 + rim, y1 + rim + i * stripe, x2 - rim, y1 + rim + (i + 1) * stripe), c) for i, c in enumerate(colours))):
        m = mask([shape], 1)
        img = img * (1 - m) + np.array(colour, np.float32) * m
    return img

fuzz = np.random.default_rng(7).normal(1, 0.09, (SIZE, SIZE, 1)).astype(np.float32)
for name, camo in camos():
    for sheet, part in (("mk4_carrier", EQUIP), ("mk4_pouches", GEAR)):
        img = wobble(pattern(camo, SCALE))
        for shapes, colour, texture in ((None, "hardware", 1), (part["plain"], "hardware", 1), (part["velcro"], "velcro", fuzz)):
            m = 1 - mask(part["camo"], 1) if shapes is None else mask(shapes, 1)
            img = img * (1 - m) + np.array(camo[colour], np.float32) * texture * m
        img = webbing(img, [(scaled(q), [s * SIZE / VIEW for s in st]) for q, st in part["rows"]], camo["webbing"])
        if "flag" in part: img = flag(img, part["flag"], FLAG[name])
        save(img.astype(np.float32), f"mk4/data/{sheet}_{name}_co", hole=scaled(part["hole"]) if "hole" in part else None)
