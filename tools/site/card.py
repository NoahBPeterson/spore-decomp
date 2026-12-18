"""The site's social preview card: a 1200x630 PNG that Discord, Twitter and other link unfurlers show for a shared link.

build.py calls card(path, ...) with the same numbers the progress page shows, so the card is rebuilt with every site
build. Needs Pillow (pip install pillow); build.py skips the card when it is missing.

    python3 tools/site/card.py out.png          # a sample card, for looking at the design
"""
import sys
from PIL import Image, ImageDraw, ImageFont

W, H = 1200, 630
# the site's dark theme (tools/site/build.py CSS): Spore's space-stage navy, with green, blue and lavender for the bar
BG, FG, MUTED = (10, 24, 39), (234, 243, 247), (166, 188, 203)
DONE, EQUIV, TESTED, TODO, ACCENT = (70, 217, 131), (61, 139, 255), (217, 200, 255), (30, 55, 80), (255, 160, 66)
FONTS = ("/System/Library/Fonts/HelveticaNeue.ttc", "/System/Library/Fonts/Helvetica.ttc",
         "/usr/share/fonts/truetype/dejavu/DejaVuSans.ttf", "/usr/share/fonts/dejavu/DejaVuSans.ttf", "DejaVuSans.ttf")
BOLD = ("/usr/share/fonts/truetype/dejavu/DejaVuSans-Bold.ttf", "/usr/share/fonts/dejavu/DejaVuSans-Bold.ttf", "DejaVuSans-Bold.ttf")


def font(size, bold=False):
    for p in (BOLD if bold else ()) + FONTS:
        try:
            f = ImageFont.truetype(p, size)
            if bold and p.endswith(".ttc"):
                try:
                    f.set_variation_by_name("Bold")
                except Exception:
                    pass
            return f
        except OSError:
            continue
    return ImageFont.load_default(size)


def card(path, pct_done, pct_equiv, pct_tested, funcs_done, funcs_total, when):
    """pct_*: byte-exact, proven-equivalent and tested shares of the instructions; funcs_done: functions in all three."""
    pct_all = pct_done + pct_equiv + pct_tested
    im = Image.new("RGB", (W, H), BG)
    d = ImageDraw.Draw(im)
    d.rectangle((0, 0, 14, H), fill=ACCENT)
    d.text((72, 62), "spore-decomp", font=font(34, True), fill=ACCENT)
    d.text((72, 118), "Spore, rebuilt byte for byte", font=font(60, True), fill=FG)
    d.text((72, 200), "SporeApp.exe as readable C++ that compiles to exactly the retail machine code.",
           font=font(27), fill=MUTED)
    big = "%.1f%%" % pct_all
    d.text((72, 270), big, font=font(150, True), fill=DONE)
    bw = d.textlength(big, font=font(150, True))
    d.text((72 + bw + 30, 318), "of the code matches, proven or tested", font=font(32, True), fill=FG)
    d.text((72 + bw + 30, 366), "%s of %s functions" % (format(funcs_done, ","), format(funcs_total, ",")),
           font=font(30), fill=MUTED)
    x0, x1, y0, y1 = 72, W - 72, 470, 506          # the same three-colour bar as the progress page
    d.rounded_rectangle((x0, y0, x1, y1), 10, fill=TODO)
    x = x0
    for p, c in ((pct_done, DONE), (pct_equiv, EQUIV), (pct_tested, TESTED)):
        w = (x1 - x0) * p / 100.0
        if w >= 1:
            d.rectangle((x, y0, x + w, y1), fill=c)
        x += w
    lx = 72
    for text, c in (("byte-exact %.1f%%" % pct_done, DONE), ("proven equivalent %.1f%%" % pct_equiv, EQUIV),
                    ("tested %.1f%%" % pct_tested, TESTED)):
        d.rectangle((lx, 528, lx + 20, 548), fill=c)
        d.text((lx + 30, 523), text, font=font(26), fill=FG)
        lx += 30 + int(d.textlength(text, font=font(26))) + 40
    d.text((72, 576), "updated " + when, font=font(24), fill=MUTED)
    im.save(path, optimize=True)


if __name__ == "__main__":
    card(sys.argv[1] if len(sys.argv) > 1 else "card.png", 50.6, 1.7, 2.5, 79414, 89234, "2026-12-18")
