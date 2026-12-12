#!/usr/bin/env python3
"""Pull the creation out of a Spore creation PNG (the cards in "My Spore Creations").

    python3 tools/spore_png.py Creature.png [more.png ...] [-o OUTDIR]

Spore hides the whole creation in the picture's own pixels (the game's SP::cImageDataEmbed, retail 0x0068dd10 to
0x0068ec00, read back by cImportExport::CreateKey at 0x005fbb00):

- Every byte of the pixel array (all four channels, not only alpha) can carry data, in its lowest bits. The game
  holds the pixels as BGRA, top row first (checked on real creation cards).
- An LFSR (linear-feedback shift register) picks the order in which bytes are visited; its taps depend on the
  array's size (table at 0x01403618). A full pass uses bit 0 of every byte, the next pass bit 1, then bit 2.
- Each hidden bit is XORed with bit 15 of a running FNV-1 hash (seed 0x811C9DC5, prime 0x01000193) of the byte's
  untouched high bits and its position, so the noise depends on the picture.
- The hidden stream is: magic 0x02450D16, length, zlib-compressed payload, magic again, CRC-64 of the payload
  (ECMA-182 polynomial, MSB first, all-ones start, no final inversion).

The payload decompresses to a text header that starts with "spore" and a version, followed by the creation's
metadata and model. This tool writes the decompressed payload next to the PNG (or into -o) as <name>.spore.bin,
and prints the start of it.

Standard library only; reads 8-bit RGB/RGBA PNGs without interlacing (what Spore writes).
"""
import argparse
import os
import struct
import sys
import zlib

MAGIC = 0x02450D16
M32 = 0xFFFFFFFF
TAPS = [0x0, 0x0, 0x3, 0x6, 0xc, 0x14, 0x30, 0x60, 0xb8, 0x110, 0x240, 0x500, 0xca0, 0x1b00, 0x3500, 0x6000,
        0xb400, 0x12000, 0x20400, 0x72000, 0x90000, 0x140000, 0x300000, 0x400000, 0xd80000, 0x1200000, 0x3880000,
        0x7200000, 0x9000000, 0x14000000, 0x32800000, 0x48000000, 0xa3000000]


def read_png(path):
    """(width, height, channels, top-down pixel bytes, {chunk type: [data, ...]})"""
    data = open(path, "rb").read()
    if data[:8] != b"\x89PNG\r\n\x1a\n":
        raise ValueError("not a PNG file")
    chunks, pos = {}, 8
    while pos + 8 <= len(data):
        n, typ = struct.unpack(">I4s", data[pos:pos + 8])
        chunks.setdefault(typ.decode("latin-1"), []).append(data[pos + 8:pos + 8 + n])
        pos += 12 + n
        if typ == b"IEND":
            break
    w, h, depth, ctype, _comp, _filt, interlace = struct.unpack(">IIBBBBB", chunks["IHDR"][0])
    if depth != 8 or ctype not in (2, 6) or interlace:
        raise ValueError("unsupported PNG (need 8-bit RGB or RGBA, not interlaced)")
    ch = 4 if ctype == 6 else 3
    raw = zlib.decompress(b"".join(chunks["IDAT"]))
    stride = w * ch
    out = bytearray(stride * h)
    prev = bytearray(stride)
    for y in range(h):
        f = raw[y * (stride + 1)]
        line = bytearray(raw[y * (stride + 1) + 1:(y + 1) * (stride + 1)])
        for x in range(stride):
            a = line[x - ch] if x >= ch else 0
            b = prev[x]
            c = prev[x - ch] if x >= ch else 0
            if f == 1:
                line[x] = (line[x] + a) & 0xff
            elif f == 2:
                line[x] = (line[x] + b) & 0xff
            elif f == 3:
                line[x] = (line[x] + ((a + b) >> 1)) & 0xff
            elif f == 4:
                p = a + b - c
                pa, pb, pc = abs(p - a), abs(p - b), abs(p - c)
                line[x] = (line[x] + (a if pa <= pb and pa <= pc else b if pb <= pc else c)) & 0xff
        out[y * stride:(y + 1) * stride] = line
        prev = line
    return w, h, ch, bytes(out), chunks


def layouts(w, h, ch, pix):
    """The pixel array in the byte orders the game might hold it in, most likely first."""
    if ch == 3:
        pix = b"".join(pix[i:i + 3] + b"\xff" for i in range(0, len(pix), 3))
    stride = w * 4
    rows = [pix[y * stride:(y + 1) * stride] for y in range(h)]
    flipped = b"".join(reversed(rows))

    def bgra(b):
        a = bytearray(b)
        a[0::4], a[2::4] = b[2::4], b[0::4]
        return bytes(a)

    def argb(b):
        a = bytearray(b)
        a[0::4], a[1::4], a[2::4], a[3::4] = b[3::4], b[0::4], b[1::4], b[2::4]
        return bytes(a)

    for name, b in (("BGRA", bgra(pix)), ("RGBA", pix), ("ARGB", argb(pix)), ("RGBA bottom-up", flipped),
                    ("BGRA bottom-up", bgra(flipped)), ("ARGB bottom-up", argb(flipped))):
        yield name, b


class Extractor:
    """cImageDataEmbed's read side: ResetSequence (0x0068ddc0) and ExtractByte (0x0068dfd0)."""

    def __init__(self, buf, variant):
        self.buf, self.size = buf, len(buf)
        self.taps = TAPS[self.size.bit_length() - 1]
        self.state = self.taps
        self.bit = 1                            # the bit plane in use
        self.keep = ~(8 - 1) & M32              # bits mixed into the hash as they are (the rest: the position)
        if variant == 1:                        # BeginExtract's second try (0x0068e670)
            self.keep = ~self.bit & M32
        self.hash = 0x811C9DC5

    def step(self):
        s = self.state
        s = (s >> 1) ^ self.taps if s & 1 else s >> 1
        self.state = s
        if s == self.taps:                      # a full pass: next bit plane
            self.bit = (self.bit << 1) & M32
            self.keep = (self.keep << 1) & M32
            return True
        return False

    def byte(self):
        out = 0
        for _ in range(8):
            while self.state >= self.size:
                self.step()
            pos = self.state
            p = self.buf[pos]
            self.hash = (self.hash * 0x01000193) & M32
            self.hash ^= ((~self.keep & pos) | (p & self.keep)) & 0xff
            bit = (1 if p & self.bit else 0) ^ ((self.hash >> 15) & 1)
            out = (out >> 1) | (bit << 7)
            if self.step() and self.bit == 8:
                raise EOFError("ran out of image")
        return out

    def read(self, n):
        return bytes(self.byte() for _ in range(n))


def crc64(data, crc=M32 << 32 | M32):
    """0x00932df0: CRC-64, ECMA-182 polynomial, MSB first (no final inversion; the caller asks for none)"""
    poly = 0x42F0E1EBA9EA3693
    for b in data:
        crc ^= b << 56
        for _ in range(8):
            crc = ((crc << 1) ^ poly if crc & (1 << 63) else crc << 1) & 0xFFFFFFFFFFFFFFFF
    return crc


def extract(pixels):
    """(payload, layout name, crc ok) from the first byte order and keystream variant that show the magic"""
    for name, buf in pixels:
        for variant in (0, 1):
            e = Extractor(buf, variant)
            magic, length = struct.unpack("<II", e.read(8))
            if magic != MAGIC:
                continue
            if length > 640000:                 # CreateKey refuses more
                continue
            payload = e.read(length)
            tail_magic, = struct.unpack("<I", e.read(4))
            stored, = struct.unpack("<Q", e.read(8))
            ok = tail_magic == MAGIC and stored == crc64(payload)
            return payload, "%s, keystream %d" % (name, variant), ok
    return None, None, False


def decompress(payload):
    for wbits in (zlib.MAX_WBITS, -zlib.MAX_WBITS):
        try:
            return zlib.decompress(payload, wbits)
        except zlib.error:
            pass
    return None


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    ap.add_argument("png", nargs="+")
    ap.add_argument("-o", "--outdir")
    a = ap.parse_args()
    bad = 0
    for path in a.png:
        try:
            w, h, ch, pix, chunks = read_png(path)
        except Exception as e:
            print("%s: %s" % (path, e))
            bad += 1
            continue
        payload, how, ok = extract(layouts(w, h, ch, pix))
        if payload is None:
            print("%s: no hidden creation found (%dx%d, chunks %s)" % (path, w, h, ", ".join(chunks)))
            bad += 1
            continue
        data = decompress(payload)
        print("%s: %d hidden bytes (%s), checksum %s, %s" % (
            path, len(payload), how, "OK" if ok else "MISMATCH",
            "%d bytes after zlib" % len(data) if data is not None else "not zlib"))
        data = data if data is not None else payload
        base = os.path.splitext(os.path.basename(path))[0]
        out = os.path.join(a.outdir or os.path.dirname(os.path.abspath(path)), base + ".spore.bin")
        if a.outdir:
            os.makedirs(a.outdir, exist_ok=True)
        open(out, "wb").write(data)
        print("  wrote %s" % out)
        print("  starts: %r" % data[:160])
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
