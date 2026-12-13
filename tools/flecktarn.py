"""Shared Flecktarn pattern for the vest texture scripts. Original pattern: no CUP or BWMod files used."""
import os, subprocess, tempfile
import numpy as np
from PIL import Image, ImageDraw, ImageFilter
HERE = os.path.dirname(os.path.abspath(__file__))
ADDONS = os.path.abspath(os.path.join(HERE, "..", "addons"))
PAA = os.path.join(os.environ.get("A3_TOOLS", r"E:\SteamLibrary\steamapps\common\Arma 3 Tools"), "ImageToPAA", "ImageToPAA.exe")
SIZE = int(os.environ.get("FLECK_SIZE", 2048))    # set before importing to make a larger texture
CELL = SIZE // 16
rng = np.random.default_rng(1990)
yy, xx = np.mgrid[0:SIZE, 0:SIZE]

def noise(wavelength):
    """Tileable smooth noise, zero mean, unit deviation."""
    f = np.fft.fftfreq(SIZE) * SIZE
    r = np.hypot(*np.meshgrid(f, f))
    n = np.fft.ifft2(np.fft.fft2(rng.standard_normal((SIZE, SIZE))) * np.exp(-(r * wavelength / SIZE) ** 2 / 2)).real
    return (n - n.mean()) / n.std()

def dots(count, radii, wavelength, cut):
    """Round spots that clump into solid patches where the field is high and scatter around the edges."""
    field = noise(wavelength)
    p = 1 / (1 + np.exp(-(field - cut) * 5))
    im = Image.new("L", (SIZE, SIZE)); d = ImageDraw.Draw(im)
    xy = rng.integers(0, SIZE, (count, 2))
    keep = rng.random(count) < p[xy[:, 1], xy[:, 0]]
    for x, y in xy[keep]:
        r = rng.uniform(*radii)
        for ox in (-SIZE, 0, SIZE):
            for oy in (-SIZE, 0, SIZE):
                if -r < x + ox < SIZE + r and -r < y + oy < SIZE + r:
                    d.ellipse((x + ox - r, y + oy - r, x + ox + r, y + oy + r), fill=255)
    return np.asarray(im) > 127

# bottom to top: colour, spot attempts, spot radius px, patch size px, threshold (higher = less coverage)
# Order and colours matched by eye and measurement to in-game screenshots of BWMod gear; no BWMod files used.
# Texture values are darker and greyer than they look in game: Arma brightens and saturates them.
GROUND = (51, 54, 44)
LAYERS = [
    ((38, 42, 35), 14000, (6, 16), 260, 0.35),    # dark green
    ((89, 90, 62), 15000, (5, 14), 300, 0.75),    # light green, in speckled clusters
    ((67, 47, 38), 13000, (6, 15), 240, 0.75),    # red-brown
    ((51, 54, 44), 5000, (4, 9), 300, 0.90),      # grey-green specks breaking up the patches
    ((27, 26, 26), 12000, (5, 13), 220, 1.05),    # charcoal
    ((89, 90, 62), 2600, (4, 8), 330, 0.60),      # loose light dots
]

def pattern(scale=1.0):
    """The flat camo. scale shrinks or grows spots to suit how large the model shows the texture."""
    img = np.empty((SIZE, SIZE, 3), np.float32); img[:] = GROUND
    for colour, count, radii, patch, cut in LAYERS:
        img[dots(round(count * (SIZE / 2048) ** 2 / scale ** 2), (radii[0] * scale, radii[1] * scale), patch * scale, cut)] = colour
    return img

def wobble(img, sx=xx):
    """Roughens the spot edges so they read as printed cloth, not perfect circles. sx: source column per pixel."""
    wx, wy = noise(34) * 2.6, noise(34) * 2.6
    return img[(yy + wy).round().astype(int) % SIZE, (sx + wx).round().astype(int) % SIZE]

def webbing(img, rows, colour):
    """Paints plain MOLLE rows. rows: outline points (four corners, or more for a bent strap), stitch positions along the strap."""
    for quad, stitches in rows:
        xs, ys = zip(*quad); upright = max(ys) - min(ys) > max(xs) - min(xs)
        along, across = (yy, xx) if upright else (xx, yy)
        m = Image.new("L", (SIZE, SIZE)); ImageDraw.Draw(m).polygon(quad, fill=255)
        inside = np.asarray(m.filter(ImageFilter.GaussianBlur(0.8)), np.float32)[..., None] / 255
        shadow = np.asarray(m.filter(ImageFilter.GaussianBlur(6)), np.float32)[..., None] / 255
        ribs = np.where((across // 4 + (along // 6) % 2) % 2, 1.08, 0.90).astype(np.float32)
        for pos in stitches:    # each loop bulges a little and dips at its stitching
            ribs *= 1 - 0.30 * np.exp(-((along - pos) / 5.0) ** 2)
        edge = 0.80 + 0.20 * np.clip((shadow[..., 0] - 0.5) / 0.35, 0, 1)
        strap = np.array(colour, np.float32) * (ribs * edge)[..., None]
        img = img * (1 - 0.45 * shadow) * (1 - inside) + strap * inside
    return img

def save(img, name, preview=None, hole=None):
    """Adds a faint weave and fading, then writes addons/<name>.paa. hole: polygon to leave fully transparent."""
    weave = np.where((xx // 2 + yy // 2) % 2, 1.025, 0.975)
    img = img.copy(); img *= (weave * (1 + 0.02 * noise(1.2) + 0.025 * noise(600)))[..., None]
    out = Image.fromarray(img.clip(0, 255).astype(np.uint8)); dst = os.path.join(ADDONS, *name.split("/")) + ".paa"
    if hole:
        alpha = Image.new("L", out.size, 255); ImageDraw.Draw(alpha).polygon(hole, fill=0); out.putalpha(alpha)
    with tempfile.TemporaryDirectory() as t:
        png = os.path.join(t, os.path.basename(name) + ".png"); out.save(png)
        subprocess.run([PAA, png, dst], check=True, capture_output=True)
    if preview: out.save(preview)
    print(os.path.basename(dst), os.path.getsize(dst))
