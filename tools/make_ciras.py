"""Textures for CUP's two CIRAS models. The newer one ('camo1') has one sheet twice as wide as high: carrier left, pouches and gear right.
The older one, "CIRAS Classic", has a sheet each for carrier ('camo1'), pouches ('camo2') and accessories ('camo3').
As on the MOBAST, the carrier is plain Steingrau-Oliv (RAL 7013) and everything attached to it has the camouflage, on the newer model the cummerbund too.
Original pattern: no CUP pixels are used, only positions read off CUP's own layout. The flag patch is drawn here as well.
Usage: python tools/make_ciras.py [camo ...], all of them by default"""
import numpy as np
from PIL import Image, ImageDraw, ImageFilter, ImageFont
from flecktarn import SIZE, camos, pattern, save, webbing, wobble, xx, yy
VIEW = 1932    # all positions below are in pixels of a 1932 px wide view of one half of the texture
SCALE = 0.8
COLOUR = dict(flecktarn=(1.0, 0.85), tropentarn=(1.0, 0.79), multitarn=(0.95, 0.78))    # saturation, brightness
OLIVE = (56, 55, 47)    # RAL 7013, darker and greyer than the goal, as Arma brightens and saturates it
BLACK, RED, OCHRE = (24, 25, 24), (50, 25, 22), (68, 57, 34)
CLASSIC = 1.2    # the older model's material reflects less light, so its textures are lighter
# subdued German flag: black, middle and lower stripe, rim, letters. The same patch on every camouflage
FLAG = dict(black=(23, 24, 20), middle=(47, 42, 24), lower=(73, 72, 60), rim=(64, 63, 51))

def box(x1, y1, x2, y2): return ((x1, y1), (x2, y1), (x2, y2), (x1, y2))
def row(x1, y1, x2, y2, *stitches): return box(x1, y1, x2, y2), stitches
def bent(height, stitches, *top):
    """Strap that follows the points of its top edge."""
    return (*top, *((x, y + height) for x, y in reversed(top))), stitches

CHEST, BACK = (485, 537, 592, 646, 700, 755, 813), (1283, 1338, 1393, 1448, 1503, 1558, 1615, 1670, 1725)
WING1, WING2 = (145, 205, 263, 325, 395, 460), (828, 895, 960, 1025, 1085, 1148)
LOW1, LOW2 = (1197, 1265, 1330, 1390), (1605, 1655, 1710, 1765)
CARRIER = dict(
    black=[((30, 22), (765, 18), (775, 222), (610, 228), (575, 240), (575, 455), (460, 435), (345, 435), (235, 455), (238, 270), (215, 232), (28, 222)),
           ((780, 20), (905, 5), (985, 18), (1075, 5), (1200, 12), (1185, 270), (1215, 290), (1165, 400), (1170, 490), (800, 490), (795, 390), (755, 290), (785, 235))],
    hardware=[box(470, 985, 695, 1050)],
    webbing=[box(972, 1335, 1043, 1490), box(1410, 1540, 1620, 1650), box(1700, 1540, 1910, 1650), box(1628, 1533, 1693, 1580)],
    velcro=[box(552, 1082, 690, 1172), box(1418, 780, 1590, 828)],
    rows=[
        row(412, 1270, 565, 1322), row(732, 1270, 885, 1322),
        row(427, 1355, 866, 1397, *CHEST), row(425, 1402, 868, 1443, *CHEST), row(418, 1456, 865, 1498, *CHEST), row(420, 1508, 874, 1550, *CHEST),
        bent(38, WING1, (78, 1650), (200, 1628), (320, 1608), (398, 1604), (520, 1604)),
        bent(38, WING1, (82, 1725), (205, 1702), (270, 1690), (398, 1675), (520, 1676)),
        bent(38, WING1, (82, 1788), (205, 1760), (325, 1742), (390, 1736), (520, 1737)),
        bent(38, WING1, (107, 1852), (225, 1823), (340, 1802), (400, 1795), (525, 1795)),
        bent(38, WING2, (770, 1604), (905, 1605), (970, 1612), (1085, 1633), (1210, 1650)),
        bent(38, WING2, (772, 1677), (897, 1680), (960, 1688), (1085, 1710), (1210, 1727)),
        bent(38, WING2, (774, 1736), (895, 1738), (955, 1750), (1080, 1772), (1205, 1800)),
        bent(38, WING2, (767, 1790), (885, 1790), (955, 1802), (1075, 1822), (1188, 1850)),
        row(1225, 872, 1783, 908, *BACK), row(1224, 932, 1783, 970, *BACK), row(1213, 1003, 1785, 1042, *BACK), row(1197, 1085, 1797, 1125, *BACK),
        bent(37, LOW1, (1140, 1220), (1350, 1210), (1475, 1208)), bent(37, LOW2, (1530, 1208), (1655, 1210), (1858, 1218)),
        bent(37, LOW1, (1172, 1290), (1370, 1280), (1478, 1277)), bent(37, LOW2, (1523, 1277), (1630, 1281), (1828, 1288)),
        bent(37, LOW1, (1202, 1362), (1390, 1350), (1480, 1348)), bent(37, LOW2, (1522, 1348), (1605, 1350), (1798, 1365)),
        bent(37, LOW1, (1215, 1425), (1330, 1412), (1497, 1407)), bent(37, LOW2, (1507, 1407), (1620, 1411), (1790, 1430)),
        *(row(1608, y, 1832, y + 36, 1662, 1720, 1775) for y in (115, 183, 246, 297)),
        *(row(52, y, 274, y + 36, 115, 165, 222) for y in (1225, 1291, 1355, 1409)),
    ],
    flag=(555, 1085, 687, 1169),    # chest, seen on the vests without the front pouch
    cummerbund=[((0, 1575), (330, 1510), (345, 1585), (940, 1585), (955, 1510), (1300, 1600), (1300, 1932), (0, 1932))])    # lower front with the wings
GEAR = dict(
    black=[
        box(905, 3, 1288, 232), ((1290, 125), (1495, 125), (1495, 210), (1420, 368), (1375, 368), (1290, 190)),        # shears
        box(112, 425, 612, 1172), box(612, 785, 835, 915), box(607, 982, 858, 1210), box(705, 1185, 1395, 1278),        # radio, tourniquet, rings, antenna
        box(1512, 350, 1726, 800), box(1726, 250, 1932, 820), box(1335, 795, 1742, 1105), box(1800, 1128, 1906, 1260),  # sheath, flex cuffs, carabiner
        box(108, 45, 160, 182),                                                                                         # pull tab
    ],
    hardware=[box(256, 200, 412, 440), box(262, 75, 346, 200), box(0, 425, 112, 1210), box(1742, 820, 1932, 1120), box(1812, 1780, 1932, 1932),
              box(142, 905, 487, 962), box(672, 1030, 775, 1140)],
    red=[box(905, 1268, 1264, 1712)],    # signal flares
    webbing=[box(276, 0, 332, 80), box(278, 203, 344, 277), box(0, 1705, 150, 1932)],
    zips=[box(872, 378, 1318, 401), box(1448, 65, 1800, 88), ((235, 1245), (460, 1232), (685, 1245), (685, 1266), (460, 1254), (235, 1266)),
          ((168, 1290), (186, 1296), (122, 1425), (104, 1415)), ((735, 1302), (753, 1296), (795, 1470), (776, 1474)),
          box(1060, 521, 1113, 682), box(1006, 574, 1166, 628)],    # the last two: medic's cross
    velcro=[box(322, 1434, 583, 1631)],
    rows=[
        *(row(348 + dx, y, 614 + dx, y + 37, *(s + dx for s in (428, 485, 540))) for dx in (0, 279) for y in (55, 126, 198)),
        *(row(1535, y, 1686, y + 28, 1585, 1635) for y in (159, 211, 262)),
        *(row(x, 955, x + 51, 1170) for x in (931, 1072, 1214)), row(72, 62, 87, 350), row(182, 62, 198, 350),
        *(row(1447, y, 1762, y + 64, 1552, 1645) for y in (1362, 1487, 1609)),
        *(row(x1, y, x2, y + 64, s) for y in (1487, 1609) for x1, x2, s in ((1272, 1428, 1327), (1772, 1931, 1881))),
        *(row(950, y, 1262, y + 36) for y in (1736, 1880)),
    ],
    flag=(326, 1452, 580, 1613))    # front pouch

CLASSIC_CARRIER = dict(rows=[], flag=(87, 1509, 164, 1630), turned=True)    # chest; the model shows this part turned by 90 degrees
CLASSIC_POUCHES = dict(
    black=[box(130, 70, 237, 228), box(478, 38, 578, 195), box(855, 0, 1900, 80), box(937, 158, 1283, 255), box(1180, 88, 1278, 155),    # magazines, hose, radio
           box(1768, 85, 1905, 240), box(1765, 270, 1905, 382), box(35, 262, 118, 393), box(303, 190, 415, 322),
           box(1648, 1478, 1720, 1905), box(905, 920, 975, 985), box(915, 270, 978, 385), box(992, 725, 1262, 741)],
    hardware=[box(1000, 80, 1175, 158), box(1765, 385, 1910, 572), box(130, 25, 460, 68), box(245, 70, 460, 160), box(430, 120, 465, 235),    # radio
              box(190, 250, 262, 350), box(572, 335, 615, 380), box(80, 1443, 150, 1510), box(338, 1443, 400, 1510), box(1015, 1368, 1090, 1470), box(1355, 1780, 1445, 1855)],
    rows=[
        row(98, 683, 150, 1932), row(340, 683, 393, 1932),
        *(row(980, y, 1280, y + 51, 1058, 1130, 1200) for y in (297, 388, 476, 558)),
        *(row(985, y, 1285, y + 51, 1130) for y in (865, 943, 1032, 1118)), row(1012, 805, 1064, 1200), row(1200, 805, 1252, 1200),
        *(row(x1, y1, x2, y2, 648, 732, 820) for x1, y1, x2, y2 in ((560, 1258, 903, 1358), (565, 1400, 901, 1495), (573, 1535, 893, 1628), (590, 1665, 877, 1748))),
    ])
CLASSIC_GEAR = dict(
    hardware=[box(0, 1640, 156, 1932)],                                                         # 40 mm casings
    black=[box(0, 0, 110, 375), box(45, 900, 315, 1200), box(1280, 780, 1750, 1040), box(520, 1280, 1030, 1550)],    # pistol magazines, holster
    ochre=[box(148, 1715, 382, 1852), box(112, 10, 192, 246)],                                  # 40 mm grenades
    rows=[])

def scaled(points): return [(x * SIZE / VIEW, y * SIZE / VIEW) for x, y in points]

def mask(shapes, blur=1):
    m = Image.new("L", (SIZE, SIZE)); d = ImageDraw.Draw(m)
    for s in shapes: d.polygon(scaled(s), fill=255)
    return np.asarray(m.filter(ImageFilter.GaussianBlur(blur)), np.float32)[..., None] / 255

def flag(img, corners, turned=False, light=1):
    """Sews on a woven patch: black, brown and grey-olive stripe with a dark 'DEU', dark line and stitched rim around it."""
    x1, y1, x2, y2 = (v * SIZE / VIEW for v in corners); w, h, big = round(x2 - x1), round(y2 - y1), 8
    if turned: w, h = h, w
    patch = Image.new("RGB", (w * big, h * big), FLAG["rim"]); d = ImageDraw.Draw(patch)
    rim = round(h * big * 0.06); line = max(big, rim // 3); stripe = (h * big - 2 * rim) / 3
    d.rectangle((rim, rim, w * big - rim, h * big - rim), fill=FLAG["black"])
    for i, colour in ((1, "middle"), (2, "lower")):
        d.rectangle((rim + line, rim + i * stripe, w * big - rim - line, rim + (i + 1) * stripe - (line if i == 2 else 0)), fill=FLAG[colour])
    font = ImageFont.truetype("arialbd.ttf", round(stripe * 1.12))
    for dx, letter in ((-0.175, "D"), (0, "E"), (0.175, "U")):
        d.text((w * big * (0.5 + dx), h * big / 2), letter, font=font, fill=FLAG["black"], anchor="mm")
    for x in range(rim, w * big - rim, 5 * big):    # seam
        for y in (rim / 2, h * big - rim / 2): d.line((x, y, x + 3 * big, y), fill=FLAG["lower"], width=big)
    px = np.asarray(patch.resize((w, h), Image.LANCZOS), np.float32)
    px = px * np.where((xx[:h, :w] + yy[:h, :w]) % 4 < 2, 1.05, 0.95)[..., None]    # twill
    px *= light
    if turned: px, w, h = np.rot90(px), h, w
    x, y = round(x1), round(y1)
    img = img * (1 - 0.4 * mask([box(*corners)], 4))
    img[y:y + h, x:x + w] = px
    return img

fuzz = np.random.default_rng(7).normal(1, 0.09, (SIZE, SIZE, 1)).astype(np.float32)
ribs = np.where((yy // 4 + (xx // 6) % 2) % 2, 1.08, 0.90).astype(np.float32)[..., None]
def paint(cloth, part, light=1, camo=None):
    """One sheet or half: cloth everywhere, then gear, webbing and flag. light: factor for the fixed colours.
    camo: the printed cloth for the part's cummerbund, if it has one."""
    if camo is not None and "cummerbund" in part:
        m = mask(part["cummerbund"], 2)
        cloth = cloth * (1 - m) + camo * m
    img = cloth
    for key, colour, texture in (("black", BLACK, 1), ("hardware", OLIVE, 0.85), ("red", RED, 1), ("ochre", OCHRE, 1), ("webbing", OLIVE, ribs),
                                 ("zips", OLIVE, 0.55), ("velcro", OLIVE, 0.9 * fuzz)):
        if key in part:
            m = mask(part[key])
            img = img * (1 - m) + np.array(colour, np.float32) * light * texture * m
    img = webbing(img, [(scaled(q), [s * SIZE / VIEW for s in st]) for q, st in part["rows"]], cloth * 1.05)
    if "flag" in part: img = flag(img, part["flag"], part.get("turned", False), light)
    return img.astype(np.float32)

if __name__ == "__main__":    # make_cfp.py imports the functions above
    olive = np.full((SIZE, SIZE, 3), OLIVE, np.float32)
    for name, camo in camos():
        saturation, brightness = COLOUR[name]
        printed = wobble(pattern(camo, SCALE)); grey = printed.mean(2, keepdims=True)
        printed = (grey + (printed - grey) * saturation) * brightness
        save(np.concatenate((paint(olive, CARRIER, camo=printed), paint(printed, GEAR)), 1), f"ciras/data/ciras_{name}_co")
        save(paint(printed * CLASSIC, CLASSIC_POUCHES, CLASSIC), f"cirasclassic/data/cirasclassic_pouches_{name}_co")
        save(paint(printed * CLASSIC, CLASSIC_GEAR, CLASSIC), f"cirasclassic/data/cirasclassic_accessories_{name}_co")
    save(paint(olive * CLASSIC, CLASSIC_CARRIER, CLASSIC), "cirasclassic/data/cirasclassic_carrier_co")
