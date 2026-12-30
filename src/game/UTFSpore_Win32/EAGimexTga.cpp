// src/game/UTFSpore_Win32/EAGimexTga.cpp -- the TGA codec of EA's Gimex image library.
// Split from _at_00840000.cpp: cl passes TGA_display_check's arguments in ebx and edi only in a file with no function
// that needs an aligned frame.

#include "game/types.h"

void* __stdcall galloc(int);                                 // 0x0087d4a0
bool __stdcall gfree(void* p);                               // 0x0087d4c0
unsigned int __stdcall gwrite(void*, void*, unsigned int);   // 0x0087d510

// @ 0x0084fa40
int __stdcall TGA_free(void* p)
{
    int r = 0;
    if (p != 0)
        r = gfree(p);
    return r;
}

// Counts how many of the next pixels (at most 128) equal the first one.
// @ 0x0084fa60
static __declspec(noinline) int TGA_display_check(const uint8_t* first, int count, int elemsize)
{
    int i = 0;
    if (count > 128)
        count = 128;
    if (count > 0) {
        const uint8_t* cur = first;
        do {
            uint32_t a, b;
            if (elemsize == 1) {
                a = *first;
                b = *cur;
            } else if (elemsize == 2) {
                a = *(const uint16_t*)first;
                b = *(const uint16_t*)cur;
            } else if (elemsize == 4) {
                a = *(const uint32_t*)first;
                b = *(const uint32_t*)cur;
            } else if (elemsize == 3) {
                a = (((first[2] << 8) | first[1]) << 8) | first[0];
                b = (((cur[2] << 8) | cur[1]) << 8) | cur[0];
            } else {
                a = b = 0;
            }
            if (a != b)
                break;
            ++i;
            cur += elemsize;
        } while (i < count);
    }
    return i;
}

// Writes one scanline as raw or run-length packed TGA samples and returns its size in bytes.
// @ 0x0084faf0
static int EmitSamples(uint8_t* out, int count, int depth, const uint8_t* indices, int compressed, int alphaBits,
                       const uint8_t* src)
{
    uint8_t* dst = out;

    if (depth == 15)
        depth = 16;

    if (!compressed) {
        for (int i = 0; i < count; ++i) {
            if (depth == 32) {
                dst[0] = src[0];
                dst[1] = src[1];
                dst[2] = src[2];
                dst[3] = src[3];
                dst += 4;
                src += 4;
            } else if (depth == 24) {
                dst[0] = src[0];
                dst[1] = src[1];
                dst[2] = src[2];
                dst += 3;
                src += 4;
            } else if (depth == 16) {
                int alpha = 255;
                if (alphaBits)
                    alpha = src[3] >> 7;
                uint16_t pixel = (uint16_t)((alpha << 5) | (src[2] >> 3));
                pixel = (uint16_t)((pixel << 5) | (src[1] >> 3));
                pixel = (uint16_t)((pixel << 5) | (src[0] >> 3));
                *(uint16_t*)dst = pixel;
                dst += 2;
                src += 4;
            } else if (depth == 8) {
                *dst++ = indices[*src++];
            }
        }
    } else {
        int elemsize = depth == 8 ? 1 : 4;
        while (count > 0) {
            int same = TGA_display_check(src, count, elemsize);
            if (same < 3 && (same < 2 || (TGA_display_check(src + same * elemsize, count - same, elemsize) < 2 &&
                                          depth <= 8))) {
                // A raw packet, up to the next run worth packing.
                int raw = 1;
                while (raw < count && raw < 128) {
                    int next = TGA_display_check(src + raw * elemsize, count - raw, elemsize);
                    if (next >= 3 || (next >= 2 && depth > 8))
                        break;
                    ++raw;
                }
                if (raw >= count - 3)
                    raw = count;
                if (raw > 128)
                    raw = 128;
                *dst++ = (uint8_t)(raw - 1);
                while (raw) {
                    --raw;
                    --count;
                    if (depth == 32) {
                        dst[3] = src[3];
                        dst[2] = src[2];
                        dst[1] = src[1];
                        dst[0] = src[0];
                        dst += 4;
                        src += 4;
                    } else if (depth == 24) {
                        dst[2] = src[2];
                        dst[1] = src[1];
                        dst[0] = src[0];
                        dst += 3;
                        src += 4;
                    } else if (depth == 16) {
                        int alpha = 255;
                        if (alphaBits)
                            alpha = src[3] >> 7;
                        uint16_t pixel = (uint16_t)((alpha << 5) | (src[2] >> 3));
                        pixel = (uint16_t)((pixel << 5) | (src[1] >> 3));
                        pixel = (uint16_t)((pixel << 5) | (src[0] >> 3));
                        *(uint16_t*)dst = pixel;
                        dst += 2;
                        src += 4;
                    } else if (depth == 8) {
                        *dst++ = indices[*src++];
                    }
                }
            } else {
                *dst++ = (uint8_t)((same - 1) | 0x80);
                if (depth == 32) {
                    dst[0] = src[0];
                    dst[1] = src[1];
                    dst[2] = src[2];
                    dst[3] = src[3];
                    dst += 4;
                    src += same * 4;
                } else if (depth == 24) {
                    dst[0] = src[0];
                    dst[1] = src[1];
                    dst[2] = src[2];
                    dst += 3;
                    src += same * 4;
                } else if (depth == 16) {
                    int alpha = 255;
                    if (alphaBits)
                        alpha = src[3] >> 7;
                    uint16_t pixel = (uint16_t)((alpha << 5) | (src[2] >> 3));
                    pixel = (uint16_t)((pixel << 5) | (src[1] >> 3));
                    pixel = (uint16_t)((pixel << 5) | (src[0] >> 3));
                    *(uint16_t*)dst = pixel;
                    dst += 2;
                    src += same * 4;
                } else if (depth == 8) {
                    *dst++ = indices[*src];
                    src += same;
                }
                count -= same;
            }
        }
    }
    return dst - out;
}

// @ 0x0084feb0
static __declspec(noinline) int CheckUniformRun(int count, uint8_t* dst, uint8_t* src)
{
    int ok = 1;
    int i = 0;
    if (count > 0) {
        uint8_t* p = src + 2;
        do {
            if (p[1] != 0xff || *p != p[-1] || *p != p[-2])
                ok = 0;
            dst[i] = p[-1];
            ++i;
            p += 4;
        } while (i < count);
        if (ok == 0) {
            i = 0;
            do {
                dst[i] = (uint8_t)i;
                ++i;
            } while (i < count);
        }
    }
    return ok;
}

// The packed TGA header occupies 18 bytes on disk.
#pragma pack(push, 1)
struct TgaHeader {
    uint8_t  idLength;      // +0x00
    uint8_t  hasPalette;    // +0x01
    uint8_t  imageType;     // +0x02
    uint16_t paletteFirst;  // +0x03
    uint16_t paletteCount;  // +0x05
    uint8_t  paletteBits;   // +0x07
    uint16_t xOrigin;       // +0x08
    uint16_t yOrigin;       // +0x0a
    uint16_t width;         // +0x0c
    uint16_t height;        // +0x0e
    uint8_t  bitsPerPixel;  // +0x10
    uint8_t  descriptor;    // +0x11
};
#pragma pack(pop)

struct TgaImageInfo {
    int reserved00[4];
    int width, height, format, bitDepth;
    int paletteFirst, paletteCount;
    uint8_t palette[256][4];
    int reserved428, compressed, reserved430[2];
    int alphaBits, redBits, greenBits, blueBits;
    int reserved448[2];
    int xOrigin, yOrigin;
};

struct TgaOutput {
    int reserved[4];
    void* file;
};

// Write the header, optional color map and bottom-up scanlines.
// @ 0x0084ff00
int __stdcall TGA_write(TgaOutput* output, TgaImageInfo* info, uint8_t* data, int stride)
{
    int height = info->height;
    int width = info->width;
    int colors = info->paletteCount;
    int alphaBits = info->alphaBits;
    int depth;
    if (info->bitDepth <= 8)
        depth = 8;
    else if (alphaBits <= 1 && info->redBits <= 5 && info->greenBits <= 5 && info->blueBits <= 5)
        depth = 16;
    else if (alphaBits == 0) {
        depth = 24;
        alphaBits = 0;
    } else
        depth = 32;

    int rowBytes = depth * width / 8;
    int hasPalette = colors != 0;
    int paletteBits = 32;
    int grayscale = 0;
    int imageType = (depth > 8) + 1;  // 1 = indexed, 2 = true color

    uint8_t indices[256];
    union {
        uint8_t palette[256 * 4];
        uint16_t palette16[256];
    };
    if (depth <= 8) {
        grayscale = CheckUniformRun(colors, indices, info->palette[0]);
        if (grayscale) {
            imageType = 3;
            hasPalette = 0;
        }
    }
    if (info->compressed)
        imageType |= 8;

    if (hasPalette) {
        if (info->redBits == 5 && info->greenBits == 5 && info->blueBits == 5 && info->alphaBits <= 1) {
            paletteBits = 16;
            int i = 0;
            if (colors > 0) {
                int base = info->paletteFirst;
                do {
                    const uint8_t* color = info->palette[base + i];
                    // Retail takes both the high bit and the red component from color[2].
                    int alpha = 255;
                    if (alphaBits)
                        alpha = color[2] >> 7;
                    uint16_t pixel = (uint16_t)((alpha << 5) | (color[2] >> 3));
                    pixel = (uint16_t)((pixel << 5) | (color[1] >> 3));
                    pixel = (uint16_t)((pixel << 5) | (color[0] >> 3));
                    palette16[i] = pixel;
                } while (++i < colors);
            }
        } else if (info->alphaBits == 8) {
            paletteBits = 32;
            for (int i = 0; i < colors; ++i) {
                const uint8_t* color = info->palette[info->paletteFirst + i];
                palette[i * 4] = color[0];
                palette[i * 4 + 1] = color[1];
                palette[i * 4 + 2] = color[2];
                palette[i * 4 + 3] = color[3];
            }
        } else {
            paletteBits = 24;
            for (int i = 0; i < colors; ++i) {
                const uint8_t* color = info->palette[info->paletteFirst + i];
                palette[i * 3] = color[0];
                palette[i * 3 + 1] = color[1];
                palette[i * 3 + 2] = color[2];
            }
        }
    }

    // As in TGA_read, only the packed header is transferred.
    struct { TgaHeader hdr; uint8_t reserved[3]; } h;
    h.hdr.idLength = 0;
    h.hdr.hasPalette = (uint8_t)hasPalette;
    h.hdr.imageType = (uint8_t)imageType;
    h.hdr.paletteBits = (uint8_t)paletteBits;
    h.hdr.xOrigin = (uint16_t)info->xOrigin;
    h.hdr.paletteCount = (uint16_t)colors;
    // Read the full palette index before narrowing it for the file header.
    int first = static_cast<const volatile int&>(info->paletteFirst);
    h.hdr.paletteFirst = (uint16_t)first;
    h.hdr.yOrigin = (uint16_t)-info->yOrigin;
    h.hdr.width = (uint16_t)width;
    h.hdr.height = (uint16_t)height;
    h.hdr.bitsPerPixel = (uint8_t)depth;
    h.hdr.descriptor = (uint8_t)alphaBits;

    int result = gwrite(output->file, &h.hdr, sizeof(h.hdr));
    if (result && !grayscale) {
        int size = paletteBits * colors / 8;
        if (size)
            result = gwrite(output->file, palette, size);
    }

    void* buffer = galloc(rowBytes * 3 + 16);
    if (buffer) {
        for (int y = 0; y < height; ++y) {
            if (!result)
                break;
            uint8_t* row = data + (height - y - 1) * stride;
            int bytes = EmitSamples((uint8_t*)buffer, width, depth, indices, info->compressed, alphaBits, row);
            result = gwrite(output->file, buffer, bytes);
        }
        gfree(buffer);
    }
    return result > 0;
}
