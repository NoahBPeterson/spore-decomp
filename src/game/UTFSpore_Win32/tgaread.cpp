// src/game/UTFSpore_Win32/tgaread.cpp -- migrated from slice(s) s0084ebe0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/tgaread.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
void * __stdcall galloc(int);
bool __stdcall gfree(void *);
int __stdcall gread(void *, void *, int);
#ifndef NULL
#define NULL 0
#endif

// unnamed retail callees and globals (address in the comment)
extern "C" int          __stdcall gseek(void* h, __int64 off);                      // 0x0087d540
extern "C" unsigned long long __stdcall glen_0087d560(void* h) throw(...);                             // 0x0087d560
extern "C" void* __cdecl memset(void* dst, int val, unsigned int n);
extern "C" char* __cdecl strcpy(char* dst, const char* src);                        // 0x011e0744
#pragma function(memset)

// ---- items of slice s0084ebe0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
typedef signed char    s8;
typedef signed short   s16;
extern "C" int          __stdcall gseek(void* h, __int64 off);                      // 0x0087d540
extern "C" unsigned long long __stdcall glen_0087d560(void* h) throw(...);                             // 0x0087d560
extern "C" void* __cdecl memset(void* dst, int val, unsigned int n);
extern "C" char* __cdecl strcpy(char* dst, const char* src);                        // 0x011e0744
// On-disk TGA header: packed, 18 bytes (retail loads cmap_first as a word at +3).
#pragma pack(push, 1)
struct TgaHeader {
    u8  id_length;      // +0x00
    u8  cmap_type;      // +0x01
    u8  image_type;     // +0x02
    u16 cmap_first;     // +0x03
    u16 cmap_length;    // +0x05
    u8  cmap_depth;     // +0x07
    s16 x_origin;       // +0x08  (signed: retail movsx)
    s16 y_origin;       // +0x0a  (signed: retail movsx)
    u16 width;          // +0x0c
    u16 height;         // +0x0e
    u8  pixel_depth;    // +0x10
    u8  image_desc;     // +0x11
};
#pragma pack(pop)
// ---- items of slice s0084ebe0 end

// Reads one line of a TGA image, packed or not, and widens it to 8 or 32 bits per pixel.
// static, dest first: retail takes gimex and dest in registers and io and buf on the stack.
// @ 0x0084ebe0
static u32 TGAreadline(u8* dest, void* gimex, void* io, u8* buf)
{
    const u32* g = (const u32*)gimex;
    int done = 0;
    u8* src = buf;
    int width = (int)g[0x10 / 4];
    int depth = (int)g[0x1c / 4];
    int transDepth = (int)g[0x438 / 4];
    u32 got;
    int i;

    if (!g[0x42c / 4]) {
        got = gread(io, buf, ((depth + 7) & ~7) * width >> 3);
        switch (depth) {
        case 8:
            for (i = 0; i < width; i++) {
                *dest++ = *src++;
            }
            break;
        case 15:
        case 16:
            for (i = 0; i < width; i++) {
                if (transDepth)
                    dest[3] = (u8)((src[1] >> 7) * 255);
                else
                    dest[3] = 255;
                dest[2] = (u8)(((src[1] >> 2) & 0x1f) * 255 / 31);
                dest[1] = (u8)((((src[1] & 3) << 3) | (src[0] >> 5)) * 255 / 31);
                dest[0] = (u8)((src[0] & 0x1f) * 255 / 31);
                dest += 4;
                src += 2;
            }
            break;
        case 24:
            for (i = 0; i < width; i++) {
                dest[3] = 255;
                dest[2] = src[2];
                dest[1] = src[1];
                dest[0] = src[0];
                dest += 4;
                src += 3;
            }
            break;
        case 32:
            for (i = 0; i < width; i++) {
                dest[3] = src[3];
                dest[2] = src[2];
                dest[1] = src[1];
                dest[0] = src[0];
                dest += 4;
                src += 4;
            }
            break;
        }
        return got;
    }
    do {
        got = gread(io, src, 1);
        int packet = *src;
        src = buf;
        if (packet & 0x80) {
            int count = (packet & 0x7f) + 1;
            done += count;
            switch (depth) {
            case 8:
                got = gread(io, buf, 1);
                for (i = 0; i < count; i++) {
                    *dest++ = buf[0];
                }
                break;
            case 15:
            case 16:
                got = gread(io, buf, 2);
                for (i = 0; i < count; i++) {
                    if (transDepth)
                        dest[3] = (u8)((buf[1] >> 7) * 255);
                    else
                        dest[3] = 255;
                    dest[2] = (u8)(((buf[1] >> 2) & 0x1f) * 255 / 31);
                    dest[1] = (u8)((((buf[1] & 3) << 3) | (buf[0] >> 5)) * 255 / 31);
                    dest[0] = (u8)((buf[0] & 0x1f) * 255 / 31);
                    dest += 4;
                }
                break;
            case 24:
                got = gread(io, buf, 3);
                for (i = 0; i < count; i++) {
                    dest[3] = 255;
                    dest[2] = buf[2];
                    dest[1] = buf[1];
                    dest[0] = buf[0];
                    dest += 4;
                }
                break;
            case 32:
                got = gread(io, buf, 4);
                for (i = 0; i < count; i++) {
                    dest[3] = buf[3];
                    dest[2] = buf[2];
                    dest[1] = buf[1];
                    dest[0] = buf[0];
                    dest += 4;
                }
                break;
            }
        } else {
            int count = (packet & 0x7f) + 1;
            done += count;
            got = gread(io, buf, ((depth + 7) & ~7) * count >> 3);
            switch (depth) {
            case 8:
                for (i = 0; i < count; i++) {
                    *dest++ = *src++;
                }
                break;
            case 15:
            case 16:
                for (i = 0; i < count; i++) {
                    if (transDepth)
                        dest[3] = (u8)((src[1] >> 7) * 255);
                    else
                        dest[3] = 255;
                    dest[2] = (u8)(((src[1] >> 2) & 0x1f) * 255 / 31);
                    dest[1] = (u8)((((src[1] & 3) << 3) | (src[0] >> 5)) * 255 / 31);
                    dest[0] = (u8)((src[0] & 0x1f) * 255 / 31);
                    dest += 4;
                    src += 2;
                }
                break;
            case 24:
                for (i = 0; i < count; i++) {
                    dest[3] = 255;
                    dest[2] = src[2];
                    dest[1] = src[1];
                    dest[0] = src[0];
                    dest += 4;
                    src += 3;
                }
                break;
            case 32:
                for (i = 0; i < count; i++) {
                    dest[3] = src[3];
                    dest[2] = src[2];
                    dest[1] = src[1];
                    dest[0] = src[0];
                    dest += 4;
                    src += 4;
                }
                break;
            }
        }
    } while (done < width);
    return got;
}

// @ 0x0084f170
// static: retail takes ptr and count in registers, which cl 15.00 does for a same-file static function.
static void TGAflipline(u8* ptr, int bpp, int count)
{
    if (bpp == 0x20) {
        u32* a = (u32*)ptr;
        u32* b = (u32*)ptr + count - 1;
        int half = count >> 1;
        for (int i = 0; i < half; i++) {
            u32 t = *a;
            *a = *b;
            *b = t;
            a++; b--;
        }
    }
    else {
        u8* a = ptr;
        u8* b = ptr + count - 1;
        int half = count >> 1;
        for (int i = 0; i < half; i++) {
            u8 t = *a;
            *a = *b;
            *b = t;
            a++; b--;
        }
    }
}

// @ 0x0084f1c0
u8* TGA_about(void)
{
    u8* d = (u8*)galloc(0x100);
    if (d != NULL) {
        memset(d, 0, 0x100);
        *(u32*)(d + 0x00) = 0x2e544741;                 // "TGA."
        *(u32*)(d + 0x04) = 0x100;
        *(u32*)(d + 0x08) = 0x159;
        *(u32*)(d + 0x14) = 0;
        *(u32*)(d + 0x18) = 100;
        *(u32*)(d + 0x1c) = 0x54504943;                 // "CIPT"
        *(u32*)(d + 0x0c) = (*(u32*)(d + 0x0c) & 0xffff93d7) | 0x93d7;
        strcpy((char*)(d + 0x3c), ".tga");
        strcpy((char*)(d + 0x44), ".vda");
        strcpy((char*)(d + 0x4c), ".icb");
        strcpy((char*)(d + 0x54), ".vst");
        strcpy((char*)(d + 0x7c), "FrANK G. Barchard");
        strcpy((char*)(d + 0x9c), "1.38");
        *(u32*)(d + 0xa4) = 0x414754;
        strcpy((char*)(d + 0xac), "Targa");
        strcpy((char*)(d + 0xbc), "Targa");
    }
    return d;
}

// The header fields TGA_is checks, each widened to int (both origins zero-extended).
struct TgaFields {
    u32 cmapType;
    int pixelDepth, imageType;
    u32 height, width, cmapFirst, cmapLength, cmapDepth, xOrigin, yOrigin;
};

// @ 0x0084f300
int __stdcall TGA_is(void* io)
{
    TgaHeader h;

    gseek(io, 0);
    glen_0087d560(io);
    int r = gread(io, &h, 0x12);
    if (r != 0) {
        TgaFields f;
        f.cmapType = h.cmap_type;
        f.pixelDepth = h.pixel_depth;
        f.imageType = h.image_type;
        f.height = h.height;
        r = 0;
        f.width = h.width;
        f.cmapFirst = h.cmap_first;
        f.cmapLength = h.cmap_length;
        f.cmapDepth = h.cmap_depth;
        f.xOrigin = (u16)h.x_origin;
        f.yOrigin = (u16)h.y_origin;

        if (f.cmapType <= 1 &&
            ((f.imageType >= 1 && f.imageType <= 3) || (f.imageType >= 9 && f.imageType <= 11)) &&
            (f.pixelDepth == 8 || f.pixelDepth == 0xf || f.pixelDepth == 0x10 || f.pixelDepth == 0x18 || f.pixelDepth == 0x20)) {
            r = 0x3c;
            if (f.width - 1 <= 0xfff && f.height - 1 <= 0x7ff &&
                f.cmapFirst <= 0xff && f.cmapLength <= 0x100 && f.cmapDepth <= 0x20 &&
                f.xOrigin + 0x800 <= 0x1800 && f.yOrigin + 0x400 <= 0xc00)
                r = 100;
        }
    }
    return r;
}

// @ 0x0084f3f0
int __stdcall TGA_open(void** out, void* io, int a3, int a4)
{
    struct H { int f0, f1, f2, f3, f4, f5; };
    int r = 0;
    H* h = (H*)galloc(0x18);
    if (h != 0) {
        H z = { 0 };
        *h = z;
        h->f2 = 1;
        h->f0 = 0x2e544741;
        h->f1 = 0x18;
        h->f4 = (int)io;
        *out = h;
        r = 1;
    }
    return r;
}

// @ 0x0084f440
void* __stdcall TGA_info(void* handle, int a2)
{
    u8  palbuf[0x400];
    TgaHeader h;
    u32* d;
    unsigned long long len;
    u32 alpha_depth;
    u32 seekres;
    u32 cmap_count;
    int x_org, y_org;
    int i;

    gseek(*(void**)((u8*)handle + 0x10), 0);              // handle->io
    len = glen_0087d560(*(void**)((u8*)handle + 0x10));
    if (gread(*(void**)((u8*)handle + 0x10), &h, 0x12) == 0)
        return NULL;

    x_org = (int)h.x_origin;
    y_org = (int)h.y_origin;
    if ((h.image_desc & 0x20) == 0)
        y_org = -y_org;
    if ((h.image_desc & 0x10) != 0)
        x_org = -x_org;

    alpha_depth = (u32)h.pixel_depth - 0x18;
    if (h.pixel_depth == 0xf || h.pixel_depth == 0x10 ||
        (h.pixel_depth == 8 && h.cmap_type != 0 &&
         (h.cmap_depth == 0xf || h.cmap_depth == 0x10))) {
        alpha_depth = ((h.image_desc & 0xf) == 1);
    }
    if ((int)alpha_depth < 1)
        alpha_depth = 0;
    else if ((int)alpha_depth > 8)
        alpha_depth = 8;

    seekres = (u32)gseek(*(void**)((u8*)handle + 0x10), h.id_length + 0x12) & 0xff;

    cmap_count = h.cmap_length;
    if ((h.image_type & 7) != 1) {
        cmap_count = 0;
        if ((h.image_type & 7) == 3)
            cmap_count = 0x100;
    }

    d = (u32*)galloc(0x2a70);
    if (d != NULL) {
        memset(d, 0, 0x2a70);
        d[5] = h.height;
        d[4] = h.width;
        d[0x10e] = alpha_depth;
        d[0x10d] = (u32)len;
        d[0x114] = (u32)x_org;
        d[0] = 0x2e544741;
        d[1] = 0x2a70;
        d[2] = 0x159;
        d[3] = 0;
        d[0x10a] = 0;
        d[0x10b] = (h.image_type >> 3) & 1;
        d[0x10c] = 100;
        d[0x10f] = 8;
        d[0x110] = 8;
        d[0x111] = 8;
        d[0x112] = 0;
        d[0x113] = 0;
        d[0x115] = (u32)y_org;
        d[0x116] = 0;
        *(u8*)((u8*)d + 0x45c) = 0;

        if (h.pixel_depth < 0xf) {
            int pd = h.pixel_depth;
            if (pd == 0)
                pd = 8;
            if (cmap_count == 0)
                cmap_count = 1u << (pd & 0x1f);
            if ((int)cmap_count > 0x100)
                cmap_count = 0x100;
            d[6] = 8;
            d[7] = pd;
            d[9] = cmap_count;
            d[8] = h.cmap_first;
            if (h.cmap_type == 0) {
                u8* p = (u8*)d + 0x2a;
                for (i = 0; i < 0x100; i++) {
                    p[0] = (u8)i; p[-1] = (u8)i; p[-2] = (u8)i; p[1] = 0xff; p += 4;
                }
            }
            else {
                switch (h.cmap_depth) {
                case 0xf:
                case 0x10: {
                    u8* t;
                    d[0x111] = 5; d[0x110] = 5; d[0x10f] = 5; d[0x10e] = 0;
                    seekres = gread(*(void**)((u8*)handle + 0x10), palbuf, cmap_count * 2);
                    t = (u8*)d + h.cmap_first * 4 + 0x28;
                    for (i = 0; i < (int)h.cmap_length; i++) {
                        u16 v = ((u16*)palbuf)[i];
                        u32 g, r, b, t1, t2, t3;
                        if (alpha_depth == 0) t[3] = 0xff;
                        else t[3] = (u8)((s16)v >> 15);
                        g = (v >> 10 & 0x1f) * 0xff;
                        t1 = g / 0x1f;
                        r = (v >> 5 & 0x1f) * 0xff;
                        t[2] = (u8)((((g - t1) >> 1) + t1) >> 4);
                        t2 = r / 0x1f;
                        b = (v & 0x1f) * 0xff;
                        t[1] = (u8)((((r - t2) >> 1) + t2) >> 4);
                        t3 = b / 0x1f;
                        t[0] = (u8)((((b - t3) >> 1) + t3) >> 4);
                        t += 4;
                    }
                    break;
                }
                case 0x18: {
                    u8* s = palbuf;
                    u8* t;
                    d[0x10e] = 0;
                    seekres = gread(*(void**)((u8*)handle + 0x10), palbuf, cmap_count * 3);
                    t = (u8*)d + h.cmap_first * 4 + 0x28;
                    for (i = 0; i < (int)h.cmap_length; i++) {
                        t[0] = s[0]; t[1] = s[1]; t[2] = s[2]; t[3] = 0xff;
                        s += 3; t += 4;
                    }
                    break;
                }
                case 0x20: {
                    u8* s = palbuf;
                    u8* t;
                    d[0x10e] = 8;
                    seekres = gread(*(void**)((u8*)handle + 0x10), palbuf, cmap_count * 4);
                    t = (u8*)d + h.cmap_first * 4 + 0x28;
                    for (i = 0; i < (int)h.cmap_length; i++) {
                        t[0] = s[0]; t[1] = s[1]; t[2] = s[2]; t[3] = s[3];
                        s += 4; t += 4;
                    }
                    break;
                }
                }
            }
        }
        else {
            int pd = h.pixel_depth;
            if (pd == 0x10)
                pd = 0xf;
            d[6] = 0x20;
            d[7] = pd;
            d[9] = 0;
            if (pd < 0x11) { d[0x111] = 5; d[0x110] = 5; d[0x10f] = 5; }
            if (pd < 0x20) { d[0x10e] = 0; }
        }

        if (seekres != 0)
            return d;
        gfree(d);
    }
    return NULL;
}

// @ 0x0084f900
u32 __stdcall TGA_read(void* handle, void* gimex, u8* pixels, int stride)
{
    // retail's frame keeps four bytes more than the 18-byte header needs
    struct { TgaHeader hdr; u8 reserved[3]; } h;
    u32* g = (u32*)gimex;
    u8* row;
    u8* dest;
    int res;
    int i;
    int step;

    gseek(*(void**)((u8*)handle + 0x10), 0);
    res = gread(*(void**)((u8*)handle + 0x10), &h.hdr, 0x12);
    if (res != 0) {
        int width = (int)g[0x10 / 4];
        int bitDepth = (int)g[0x1c / 4];
        int height = (int)g[0x14 / 4];
        int imageDesc = h.hdr.image_desc;

        int offset = h.hdr.id_length + 0x12;
        if (h.hdr.cmap_type != 0)
            offset += (h.hdr.cmap_depth + 7) / 8 * h.hdr.cmap_length;
        res = (u8)gseek(*(void**)((u8*)handle + 0x10), offset);

        if ((imageDesc & 0x20) != 0) {
            dest = pixels;
            step = stride;
        }
        else {
            dest = pixels + (height - 1) * stride;
            step = -stride;
        }

        row = (u8*)galloc((((bitDepth + 7) & ~7) * width) >> 3);
        if (row != 0) {
            for (i = 0; i < height; i++) {
                if (res == 0)
                    break;
                res = TGAreadline(dest, gimex, *(void**)((u8*)handle + 0x10), row);
                if ((imageDesc & 0x10) != 0)
                    TGAflipline(dest, (int)g[0x18 / 4], width);
                dest += step;
            }
            gfree(row);
        }
    }
    return res;
}
