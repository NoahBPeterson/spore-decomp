// TGA image writer. Keep the file-local RLE helpers in this translation unit.
#include <stdio.h>
#include <string.h>

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// @ 0x007c57e0
int IsType1Or9(int p) {
    char c = *(char*)(p + 2);
    if (c == 1 || c == 9) return 1;
    return 0;
}

// @ 0x007c5800
int IsType9to11(int p) {
    char c = *(char*)(p + 2);
    if (c == 9 || c == 10 || c == 11) return 1;
    return 0;
}

// ---- run-length packets of one image row ----
// The helpers are file-static, so cl picks their register convention itself: the pixel index of
// NextPixelsRepeat arrives in edi.  (WriteScan gets its row in ebx, as retail does, only in a file
// that does not include xmmintrin.h.)
enum PacketKind { kRawPacket = 0, kRunPacket = 1 };

// Tells whether a run packet pays off at `index`: two equal pixels, or three when a pixel is one byte.
// @ 0x007c5820
static PacketKind NextPixelsRepeat(const u8* row, u16 index, u16 width, u16 pixelSize)
{
    if (index == width - 1)
        return kRawPacket;
    if (memcmp(row + index * pixelSize, row + (index + 1) * pixelSize, pixelSize) == 0) {
        if (pixelSize > 1)
            return kRunPacket;
        if (index < width - 2 && memcmp(row + (index + 1) * pixelSize, row + (index + 2) * pixelSize, pixelSize) == 0)
            return kRunPacket;
    }
    return kRawPacket;
}

// Number of pixels, at most 128, that the packet starting at `index` covers.
// @ 0x007c5920
static u8 FindMatch(const u8* row, u16 index, u16 width, u16 pixelSize, PacketKind kind)
{
    u8 length = 2;
    if (index == width - 1)
        return 1;
    if (index == width - 2)
        return 2;
    if (kind == kRunPacket) {
        while (index + length < width) {
            if (memcmp(row + index * pixelSize, row + (index + length) * pixelSize, pixelSize) != 0)
                break;
            ++length;
            if (length == 128)
                return 128;
        }
    } else {
        while (index + length < width) {
            if (NextPixelsRepeat(row, (u16)(index + length), width, pixelSize) != kRawPacket)
                break;
            ++length;
            if (length == 128)
                return 128;
        }
    }
    return length;
}

// ---- viewport/rect descriptor initializer ----
struct TgaHeader {
    u8 b0, b1, b2, b3;   // +0
    u16 w4;              // +4
    u16 w6;              // +6
    u8  b8;              // +8
    u8  b9;              // +9
    u16 wa;              // +a
    u16 wc;              // +c
    u16 we;              // +e
    u16 w10;             // +10
    u8  b12;             // +12
    u8  b13;             // +13
    u32 d14;             // +14
    u32 d18;             // +18
    const void* d1c;     // +1c
};

// @ 0x007c5a40
void InitViewportDesc(TgaHeader* d, const void* p2, u16 p3, u16 p4, u8 p5) {
    d->b0 = 0;
    d->b1 = 0;
    d->b2 = 0;
    d->w4 = 0;
    d->w6 = 0;
    d->b8 = 0;
    d->wa = 0;
    d->wc = 0;
    d->we = p3;
    d->w10 = p4;
    d->b12 = p5;
    d->b13 = 0x20;
    d->d14 = 0;
    d->d18 = 0;
    d->d1c = p2;
}

// ---- image writing (0x007c5a90) ----
// Writes one row as run-length packets.
// @ 0x007c5a90
static int WriteScan(FILE* f, const TgaHeader* d, const u8* row)
{
    u16 index = 0;
    const u16 pixelSize = (u16)(d->b12 >> 3);
    while (index < d->we) {
        const PacketKind kind = NextPixelsRepeat(row, index, d->we, pixelSize);
        const u8 length = FindMatch(row, index, d->we, pixelSize, kind);
        u8 tag = (u8)(length - 1);
        if (kind == kRunPacket)
            tag |= 0x80;
        if (fwrite(&tag, 1, 1, f) != 1)
            return 3;
        if (kind == kRunPacket) {
            if (fwrite(row + index * pixelSize, pixelSize, 1, f) != 1)
                return 3;
        } else {
            if (fwrite(row + index * pixelSize, length * pixelSize, 1, f) != 1)
                return 3;
        }
        index = (u16)(index + length);
    }
    return 0;
}

static const char kImageFooter[0x1a] = "\0\0\0\0\0\0\0\0TRUEVISION-XFILE.";   // 0x0141040c

// @ 0x007c5b90
u32 WriteImage(FILE* f, const TgaHeader* d) {
    u16 word;
    FILE* const stream = f;
    if (fwrite(&d->b0, 1, 1, stream) != 1) return 3;
    if (d->b1 != 0 && d->b1 != 1) return 4;
    if (fwrite(&d->b1, 1, 1, stream) != 1) return 3;
    if (d->b2 == 0) return 6;
    if (d->b2 != 1 && d->b2 != 2 && d->b2 != 3 && d->b2 != 9 && d->b2 != 10 && d->b2 != 11)
        return 5;
    if (fwrite(&d->b2, 1, 1, stream) != 1) return 3;

    if (IsType1Or9((int)d) && d->b1 == 0) return 7;
    if (!IsType1Or9((int)d) && d->b1 == 1) return 8;
    if (d->b1 == 1) {
        if (d->w6 == 0) return 9;
        if (d->b8 != 16 && d->b8 != 24 && d->b8 != 32) return 10;
    }
    word = d->w4;
    if (fwrite(&word, 2, 1, stream) != 1) return 3;
    word = d->w6;
    if (fwrite(&word, 2, 1, stream) != 1) return 3;
    if (fwrite(&d->b8, 1, 1, stream) != 1) return 3;
    word = d->wa;
    if (fwrite(&word, 2, 1, stream) != 1) return 3;
    word = d->wc;
    if (fwrite(&word, 2, 1, stream) != 1) return 3;

    if (d->we == 0 || d->w10 == 0) return 11;
    word = d->we;
    if (fwrite(&word, 2, 1, stream) != 1) return 3;
    word = d->w10;
    if (fwrite(&word, 2, 1, stream) != 1) return 3;

    if (d->b12 != 8 && d->b12 != 16 && d->b12 != 24 && d->b12 != 32) return 12;
    if (d->b12 != 8 && IsType1Or9((int)d)) return 12;
    if (fwrite(&d->b12, 1, 1, stream) != 1) return 3;
    if (fwrite(&d->b13, 1, 1, stream) != 1) return 3;
    if (d->b0 > 0) {
        if (fwrite(&d->d14, d->b0, 1, stream) != 1) return 3;
    }
    if (d->b1 == 1) {
        if (fwrite((const u8*)d->d18 + d->w4 * d->b8 / 8, d->w6 * d->b8 / 8, 1, stream) != 1) return 3;
    }

    if (IsType9to11((int)d)) {
        for (u16 i = 0; i < d->w10; ++i) {
            const int result = WriteScan(stream, d, (const u8*)d->d1c + d->we * i * d->b12 / 8);
            if (result != 0) return result;
        }
    } else {
        if (fwrite(d->d1c, d->w10 * d->we * d->b12 / 8, 1, stream) != 1) return 3;
    }
    if (fwrite(kImageFooter, sizeof(kImageFooter), 1, stream) != 1) return 3;
    return 0;
}

// @ 0x007c5f00
int WriteImageFile(char* path, void* desc) {
    FILE* f = fopen(path, "wb");
    if (f == 0) return 1;
    int r = (int)WriteImage(f, (const TgaHeader*)desc);
    fclose(f);
    return r;
}
