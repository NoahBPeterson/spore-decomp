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

// Reads the header and the colour table of a TGA file.
struct TgaColor { u8 b, g, r, a; };
struct TgaInfo {                      // GIMEX's GINFO, 0x2a70 bytes
    u32 signature;                    // +0x000
    int size;                         // +0x004
    int version;                      // +0x008
    int framenum;                     // +0x00c
    int width;                        // +0x010
    int height;                       // +0x014
    int bpp;                          // +0x018
    int originalbpp;                  // +0x01c
    int startcolour;                  // +0x020
    int numcolours;                   // +0x024
    TgaColor colourtbl[0x100];        // +0x028
    int subtype;                      // +0x428
    int packed;                       // +0x42c
    int quality;                      // +0x430
    int framesize;                    // +0x434
    int alphabits;                    // +0x438
    int redbits;                      // +0x43c
    int greenbits;                    // +0x440
    int bluebits;                     // +0x444
    int centerx;                      // +0x448
    int centery;                      // +0x44c
    int defaultx;                     // +0x450
    int defaulty;                     // +0x454
    int numhotspots;                  // +0x458
    char framename[1];                // +0x45c
};
struct TgaInstance { u32 pad00[4]; void* gstream; };   // GINSTANCE, the stream at +0x10

// @ 0x0084f440
void* __stdcall TGA_info(void* handle, int)
{
    TgaInstance* const instance = (TgaInstance*)handle;
    u8 palbuf[0x400];
    union { TgaHeader h; u8 raw[0x18]; };
    TgaInfo* info = NULL;

    gseek(instance->gstream, 0);
    const __int64 filesize = glen_0087d560(instance->gstream);
    if (gread(instance->gstream, &h, sizeof(TgaHeader))) {

    int width = h.width;
    int height = h.height;
    int packed = (h.image_type >> 3) & 1;
    int cmapfirst = h.cmap_first;
    u32 imagetype = h.image_type;
    int depth = h.pixel_depth;
    int cmaplength = h.cmap_length;
    int cmapdepth = h.cmap_depth;
    int idlength = h.id_length;
    int x = h.x_origin;
    int y = h.y_origin;
    int descriptor = h.image_desc;
    if (!(descriptor & 0x20))
        y = -y;
    if (descriptor & 0x10)
        x = -x;

    int alphabits = depth - 24;
    if (depth == 15 || depth == 16 || (depth == 8 && h.cmap_type && (cmapdepth == 15 || cmapdepth == 16)))
        alphabits = (descriptor & 0xf) == 1;
    if (alphabits <= 0)
        alphabits = 0;
    else if (alphabits > 8)
        alphabits = 8;

    int ok = (u8)gseek(instance->gstream, idlength + 0x12);

    int numcolours = 0;
    if ((imagetype & 7) == 1)
        numcolours = cmaplength;
    else if ((imagetype & 7) == 3)
        numcolours = 0x100;

    info = (TgaInfo*)galloc(0x2a70);
    if (info) {
        memset(info, 0, 0x2a70);
        info->signature = 0x2e544741;
        info->size = 0x2a70;
        info->version = 0x159;
        info->framenum = 0;
        info->width = width;
        info->height = height;
        info->subtype = 0;
        info->packed = packed;
        info->quality = 100;
        info->framesize = *(const int*)&filesize;
        info->alphabits = alphabits;
        info->redbits = 8;
        info->greenbits = 8;
        info->bluebits = 8;
        info->centerx = 0;
        info->centery = 0;
        info->defaultx = x;
        info->defaulty = y;
        info->numhotspots = 0;
        info->framename[0] = 0;

        if (depth >= 15) {
            if (depth == 16)
                depth = 15;
            info->bpp = 32;
            info->originalbpp = depth;
            info->numcolours = 0;
            if (depth <= 16) {
                info->bluebits = 5;
                info->greenbits = 5;
                info->redbits = 5;
            }
            if (depth < 32)
                info->alphabits = 0;
        } else {
            if (depth == 0)
                depth = 8;
            if (numcolours == 0)
                numcolours = 1 << depth;
            if (numcolours > 0x100)
                numcolours = 0x100;
            info->bpp = 8;
            info->originalbpp = depth;
            info->numcolours = numcolours;
            info->startcolour = cmapfirst;
            if (h.cmap_type) {
                TgaColor* const table = info->colourtbl;
                switch (cmapdepth) {
                case 32:
                    info->alphabits = 8;
                    ok = gread(instance->gstream, palbuf, numcolours * 4);
                    for (int i = 0; i < cmaplength; ++i) {
                        table[i + cmapfirst].a = palbuf[i * 4 + 3];
                        table[i + cmapfirst].r = palbuf[i * 4 + 2];
                        table[i + cmapfirst].g = palbuf[i * 4 + 1];
                        table[i + cmapfirst].b = palbuf[i * 4];
                    }
                    break;
                case 24:
                    info->alphabits = 0;
                    ok = gread(instance->gstream, palbuf, numcolours * 3);
                    for (int i = 0; i < cmaplength; ++i) {
                        table[i + cmapfirst].a = 0xff;
                        table[i + cmapfirst].r = palbuf[i * 3 + 2];
                        table[i + cmapfirst].g = palbuf[i * 3 + 1];
                        table[i + cmapfirst].b = palbuf[i * 3];
                    }
                    break;
                case 15:
                case 16:
                    info->bluebits = 5;
                    info->greenbits = 5;
                    info->redbits = 5;
                    info->alphabits = 0;
                    ok = gread(instance->gstream, palbuf, numcolours * 2);
                    for (int i = 0; i < cmaplength; ++i) {
                        const u32 value = ((const u16*)palbuf)[i];
                        if (alphabits)
                            table[i + cmapfirst].a = (u8)-(int)((value >> 15) & 1);
                        else
                            table[i + cmapfirst].a = 0xff;
                        table[i + cmapfirst].r = (u8)(((value >> 10) & 0x1f) * 0xff / 0x1f);
                        table[i + cmapfirst].g = (u8)(((value >> 5) & 0x1f) * 0xff / 0x1f);
                        table[i + cmapfirst].b = (u8)((value & 0x1f) * 0xff / 0x1f);
                    }
                    break;
                }
            } else {
                info->alphabits = 0;
                for (int i = 0; i < 0x100; ++i) {
                    info->colourtbl[i].a = 0xff;
                    info->colourtbl[i].r = (u8)i;
                    info->colourtbl[i].g = (u8)i;
                    info->colourtbl[i].b = (u8)i;
                }
            }
        }

        if (!ok) {
            gfree(info);
            info = NULL;
        }
    }
    }
    return info;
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
