"""Textures for the items based on the Community Factions Project (CFP): LBT6094 vests and the Camelbak as hydration pack.
Same rules as make_ciras.py, whose painting functions this uses: plain carrier, camouflage on the cummerbund and everything attached to it.
Original pattern: no CFP pixels are used, only positions read off its layouts.
Usage: python tools/make_cfp.py [camo ...], all of them by default"""
import numpy as np
from PIL import Image, ImageDraw, ImageFilter
import make_ciras
from flecktarn import SIZE, camos, pattern, save, wobble
from make_ciras import BLACK, COLOUR, OLIVE, box, fuzz, mask, paint, row
VIEW = make_ciras.VIEW = 1536    # all positions below are in pixels of a 1536 px wide view of the texture
LBT, PACK = 1.15, 1.0    # brightness of the vests' and the pack's textures: their materials differ from CUP's
CLOTH = dict(flecktarn=LBT, tropentarn=LBT, multitarn=LBT * 0.87)    # the vests' cloth, matched to the uniforms

def rows(x1, x2, tops, h, *st): return [row(x1, y, x2, y + h, *st) for y in tops]
def ring(x1, y1, x2, y2, t): return [box(x1, y1, x2, y1 + t), box(x1, y2 - t, x2, y2), box(x1, y1, x1 + t, y2), box(x2 - t, y1, x2, y2)]
def strap(*q, st=()): return q, st

# LBT6094, one sheet each
CARRIER = dict(
  velcro=[box(152, 1035, 378, 1140)],
  rows=[row(88, 445, 153, 585), row(362, 445, 428, 585)]
      +[row(45, 407, 472, 450, 98, 155, 207, 260, 315, 368, 422), row(43, 473, 473, 515, 98, 155, 207, 260, 315, 368, 422), row(40, 537, 485, 577, 98, 155, 207, 260, 315, 368, 422),
        row(35, 630, 485, 670, 98, 155, 207, 260, 315, 368, 422), row(42, 714, 485, 757, 98, 155, 207, 260, 315, 368, 422), row(45, 797, 470, 843, 98, 155, 207, 260, 315, 368, 422)]
      +[row(90, 1168, 238, 1200), row(287, 1168, 432, 1200)]+[row(35, y, 498, y+38, 102, 162, 218, 274, 330, 385, 440) for y in(1242, 1327, 1412)]
      +[strap((110, 1030), (145, 1040), (130, 1100), (95, 1090)), strap((375, 1030), (405, 1025), (430, 1085), (395, 1100)), strap((70, 1125), (97, 1140), (75, 1190), (45, 1175)), strap((425, 1130), (455, 1120), (482, 1175), (452, 1190))]
      +[row(992, y, 1390, y+44, 1050, 1108, 1163, 1220, 1276, 1335) for y in(626, 710, 799)]+[row(1042, y, 1430, y+40, 1095, 1147, 1205, 1258, 1315, 1372) for y in(954, 1037, 1125)],
  black=[box(238, 1168, 287, 1192), box(42, 110, 62, 210), box(42, 108, 98, 124), box(42, 196, 98, 212), box(474, 248, 494, 348), box(1450, 1075, 1520, 1168)],
  flag=(216, 1057, 314, 1118),
  cummerbund=[box(985, 560, 1400, 885), box(1028, 890, 1440, 1190),    # its two sides with MOLLE rows
              box(1000, 250, 1382, 548), box(1000, 1225, 1348, 1512)])    # and their insides
CHESTRIG = dict(black=[box(120, 0, 207, 70), box(400, 0, 480, 70), box(133, 90, 220, 175), box(410, 90, 500, 175), ((760, 45), (835, 70), (800, 165), (725, 135)), ((680, 115), (760, 170), (725, 225), (645, 180)),
     ((1250, 70), (1310, 35), (1330, 100), (1270, 140)), ((1310, 130), (1385, 90), (1430, 140), (1345, 200)), box(458, 770, 515, 835), box(537, 1155, 577, 1212), box(1000, 1258, 1027, 1510),
     box(1450, 85, 1520, 230), box(20, 190, 170, 295), box(228, 178, 462, 312), box(345, 490, 425, 610), box(600, 330, 720, 430)],
   rows=[row(472, 722, 503, 770), row(472, 835, 503, 935), row(542, 1095, 573, 1155), row(542, 1212, 573, 1260)]+[row(945, y, 1015, y+35) for y in(525, 612, 698, 780, 862, 942)]+[row(1058, y, 1125, y+35) for y in(515, 602, 687, 770, 852, 932)])
Y = tuple(range(630, 1536, 132))
BELT = dict(black=[box(350, 45, 730, 92), box(375, 92, 500, 248), box(565, 85, 730, 248), box(262, 137, 355, 337), box(815, 58, 962, 86), box(993, 155, 1055, 260), box(1335, 1225, 1472, 1300), box(1335, 1350, 1430, 1536)],
   rows=[strap((465, 505), (540, 500), (563, 1290), (482, 1295), st=Y), strap((482, 1295), (563, 1290), (555, 1536), (470, 1536), st=Y), strap((556, 500), (635, 500), (652, 1300), (580, 1300), st=Y),
     strap((580, 1300), (652, 1300), (655, 1536), (575, 1536), st=Y), strap((783, 528), (860, 528), (858, 1200), (783, 1200), st=Y), strap((783, 1200), (858, 1200), (875, 1536), (797, 1536), st=Y),
     strap((880, 528), (957, 528), (952, 1200), (876, 1200), st=Y), strap((876, 1200), (952, 1200), (980, 1536), (895, 1536), st=Y)])
BOXMAG = dict(black=[box(318, 500, 352, 765), box(488, 500, 522, 765), box(352, 545, 488, 765)],
   hardware=[box(130, 1045, 345, 1155), box(160, 1155, 325, 1410), box(553, 1050, 760, 1165), box(563, 1165, 740, 1425), box(905, 922, 1060, 957), box(1257, 930, 1410, 965)],
   rows=[row(352, 320, 488, 545), row(352, 765, 488, 1000), row(1130, 512, 1255, 655), row(28, 772, 348, 803), row(492, 772, 800, 803)])
POUCHES = dict(black=[box(1060, 1255, 1160, 1375), box(1095, 135, 1235, 240), box(615, 188, 745, 215)],
   rows=[strap((145, 205), (215, 180), (245, 260), (242, 740), (160, 738)), strap((345, 200), (410, 165), (425, 260), (428, 745), (340, 742)), row(878, 632, 988, 742), strap((832, 1300), (960, 1275), (1060, 1285), (1060, 1340), (960, 1330), (838, 1353))])
SNAPS = [(202, 686, 31), (383, 693, 31), (436, 1270, 28)]
BUTTPOUCH = dict(black=ring(165, 990, 305, 1140, 22)+ring(490, 1282, 625, 1430, 22) + [((985, 125), (1040, 200), (1015, 215), (985, 160), (955, 215), (933, 200)), ((322, 620), (350, 612), (380, 665), (410, 612), (437, 620), (392, 700), (370, 700)),
     box(940, 1155, 1095, 1470), box(1130, 1175, 1240, 1460)],
   zips=[((170, 340), (240, 330), (480, 345), (602, 385), (595, 410), (470, 370), (240, 353), (172, 368)), ((100, 402), (140, 402), (115, 608), (72, 608)), box(620, 430, 655, 625)],
   rows=[row(952, 185, 1025, 525, 300, 400), row(344, 425, 418, 645, 520), row(75, 1020, 210, 1120), row(580, 1300, 705, 1400)])
GEAR = dict(black=[box(640, 12, 785, 153), box(437, 303, 725, 353), box(525, 228, 645, 432), box(1115, 105, 1252, 190), box(1050, 880, 1157, 957), box(1138, 700, 1302, 940), box(1228, 1138, 1335, 1252), box(795, 1413, 915, 1534),
     box(345, 945, 555, 1168), box(130, 898, 185, 970), box(290, 898, 342, 970), box(997, 1035, 1042, 1157)],
   hardware=[box(788, 0, 1005, 190), box(460, 1450, 540, 1533), box(328, 1415, 520, 1450)], red=[box(365, 355, 525, 415)],
   velcro=[box(862, 1040, 995, 1152), box(195, 303, 273, 455), box(210, 980, 263, 1055), box(103, 1240, 180, 1322)],
   zips=[box(585, 1080, 600, 1200), box(785, 1080, 800, 1200), box(617, 1214, 760, 1230), box(58, 848, 257, 857), box(645, 232, 1078, 250)],
   rows=rows(625, 750, (1025, 1080, 1130), 23, 658, 692, 724) + rows(70, 250, (722, 770), 26, 107, 144, 180, 216) + rows(170, 495, (50, 105, 160), 27, 235, 298, 360, 425) + rows(330, 620, (600, 650, 706, 758, 808), 28, 400, 470, 540)
     +rows(535, 750, (1298, 1354, 1410), 28, 590, 645, 700) + [row(1115, 970, 1167, 1150), row(885, 290, 940, 505), row(0, 290, 90, 540, 360, 430), row(1008, 0, 1536, 55, 1088, 1160, 1232, 1305, 1378, 1450), row(385, 1205, 465, 1410)],
   flag=(880, 1065, 978, 1126))
# Radio sheet: pouch, flap and dump bag are cloth, all the rest is radio, cable and zip ties
RADIO = [box(77, 707, 376, 1521), box(384, 707, 568, 971), ((1025, 0), (1536, 0), (1536, 480), (1395, 705), (1250, 705), (1185, 812), (1066, 812), (1066, 545), (1088, 540), (1102, 290), (1030, 110))]

# Camelbak: zips, edges and folds as lines
ZIP = [(127, 1296), (120, 1100), (220, 998), (538, 998), (637, 1105), (627, 1296)]
TOP = [(215, 600), (260, 565), (380, 545), (500, 565), (605, 645)]
ARCH = [(195, 800), (235, 720), (265, 620), (310, 580), (380, 567), (450, 580), (500, 625), (520, 720), (545, 800)]
FOLD = [(90, 890), (200, 870), (380, 885), (560, 870), (665, 890)]
SIDES = [[(120, 620), (85, 720), (95, 870)], [(635, 630), (662, 740), (650, 870)], [(75, 960), (30, 1060), (50, 1320), (120, 1430)], [(690, 960), (725, 1060), (695, 1320), (620, 1430)]]
HANDLE = [(205, 490), (300, 455), (380, 447), (460, 455), (555, 485)]
CAMELBAK = dict(
  black=[box(0, 0, 1440, 355), box(1430, 0, 1536, 320), box(700, 345, 1070, 640), box(1070, 380, 1370, 605), box(1320, 640, 1400, 1100), box(1425, 335, 1510, 405)],
  hardware=[box(0, 350, 190, 440), box(745, 655, 1300, 900), box(1415, 405, 1536, 1150), box(1420, 1185, 1510, 1495)],
  velcro=[box(202, 1123, 537, 1160)],
  rows=[row(162, 1083, 592, 1119, 205, 261, 317, 372, 427, 482, 538), row(150, 1187, 597, 1224, 205, 261, 317, 372, 427, 482, 538), row(160, 1293, 588, 1331, 205, 261, 317, 372, 427, 482, 538)])

def lines(width, blur, *paths):
    m = Image.new("L", (SIZE, SIZE)); d = ImageDraw.Draw(m); k = SIZE / VIEW
    for p in paths: d.line([(x * k, y * k) for x, y in p], fill=255, width=round(width * k), joint="curve")
    return np.asarray(m.filter(ImageFilter.GaussianBlur(blur)), np.float32)[..., None] / 255

def dots(img, spots, colour):
    m = Image.new("L", (SIZE, SIZE)); d = ImageDraw.Draw(m); k = SIZE / VIEW
    for x, y, r in spots: d.ellipse([(x - r) * k, (y - r) * k, (x + r) * k, (y + r) * k], fill=255)
    m = np.asarray(m.filter(ImageFilter.GaussianBlur(1)), np.float32)[..., None] / 255
    return img * (1 - m) + colour * m

def cloth(name, camo, scale, light):
    saturation, brightness = COLOUR[name]
    printed = wobble(pattern(camo, scale)); grey = printed.mean(2, keepdims=True)
    return (grey + (printed - grey) * saturation) * brightness * light

black, olive = np.array(BLACK, np.float32), np.array(OLIVE, np.float32)
plain = np.ones((SIZE, SIZE, 3), np.float32)
for name, camo in camos():
    for part, shapes, scale in (("chestrig", CHESTRIG, 0.85), ("belt", BELT, 1.6), ("boxmag", BOXMAG, 2.0), ("pouches", POUCHES, 2.0), ("buttpouch", BUTTPOUCH, 1.6), ("gear", GEAR, 0.85)):
        img = paint(cloth(name, camo, scale, CLOTH[name]), shapes, LBT)
        if part == "pouches": img = dots(img, SNAPS, black * LBT)
        save(img.astype(np.float32), f"lbt6094/data/lbt6094_{part}_{name}_co")
    m = mask(RADIO)
    save((cloth(name, camo, 1.1, CLOTH[name]) * m + black * LBT * (1 - m)).astype(np.float32), f"lbt6094/data/lbt6094_radio_{name}_co")
    save(paint(plain * olive * LBT * 0.8, CARRIER, LBT * 0.8, cloth(name, camo, 0.85, CLOTH[name])), f"lbt6094/data/lbt6094_carrier_{name}_co")
save((plain * black * LBT * fuzz).astype(np.float32), "lbt6094/data/lbt6094_holster_co")

for name, camo in camos():
    img = cloth(name, camo, 1.6, PACK)
    img = img * (1 - 0.35 * lines(16, 9, ZIP, TOP, HANDLE)) * (1 - 0.28 * lines(9, 6, ARCH, FOLD, *SIDES))
    for width, colour in ((13, olive * 0.7), (4, black * 0.7)):
        m = lines(width, 1, ZIP, TOP); img = img * (1 - m) + colour * PACK * m
    save(paint(img.astype(np.float32), CAMELBAK, PACK), f"hydration/data/hydration_{name}_co")
