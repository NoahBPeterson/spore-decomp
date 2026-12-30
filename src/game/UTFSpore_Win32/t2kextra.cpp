// src/game/UTFSpore_Win32/t2kextra.cpp -- migrated from slice(s) s008c3120, s008c2540 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/t2kextra.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
int util_EuclidianDistance(int, int);  // 0x008d17d0
int util_FixDiv(unsigned int, unsigned int);  // 0x008d16d0
int util_FixMul(int, int);  // 0x008d1590

// unnamed retail callees and globals (address in the comment)
extern "C" void tsi_DeAllocMem(void* mem, void* p);        // 0x008d1440

// ---- items of slice s008c2540 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef uint8_t u8;
typedef uint32_t u32;
struct TVEffect {
    u8 isGrey;     // +0: 0 = source is a 1-bit bitmap
    u8 mode;       // +1
    u8 pad2[2];
    int dx;        // +4
    int dy;        // +8
    int r;         // +0xc
    int g;         // +0x10
    int b;         // +0x14
    int r2;        // +0x18
    int g2;        // +0x1c
    int b2;        // +0x20
    int r3;        // +0x24
    int g3;        // +0x28
    int b3;        // +0x2c
};
extern "C" void tsi_DeAllocMem(void* mem, void* p);        // 0x008d1440
static inline u32 BitVal(const u8* row, int x, u32 on)
{
    return ((0x80 >> (x & 7)) & row[x >> 3]) ? on : 0;
}
typedef void* (*AllocCallback)(void* user, int size);
struct T2KMem {
    char pad0[0x64];
    void* m_cache;      // +0x64
    char pad68[0x34];
    int m_flag9c;       // +0x9c
};
struct T2KObj {
    char pad00[4];
    T2KMem* m_mem;      // +0x04
    char pad08[0x14];
    int m_flag1c;       // +0x1c
    void* m_allocUser;  // +0x20
    void* m_allocFn;    // +0x24
    char pad28[0x8];
    int m_owned;        // +0x30
    int m_allocated;    // +0x34
    char pad38[0x98];
    int m_fix0;         // +0xd0
    int m_fix1;         // +0xd4
    int m_fix2;         // +0xd8
    int m_fix3;         // +0xdc
    int m_light0;       // +0xe0
    int m_left26Dot6;   // +0xe4
    char padE8[4];
    int m_fixEC;        // +0xec
    char padF0[4];
    int m_fixF4;        // +0xf4
    char padF8[4];
    int m_light1;       // +0xfc
    int m_vertLeft26Dot6;  // +0x100
    char pad104[8];
    int m_width;        // +0x10c
    int m_height;       // +0x110
    int m_rowBytes;     // +0x114
    u8* m_src;          // +0x118
    u32* m_out;         // +0x11c
    char pad120[0x78];
    u8 m_lcdRemap[13 * 13 * 13];  // +0x198: 13-level r, g, b to palette index
};
// ---- items of slice s008c2540 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
static void T2K_WriteToGrayPixelsWith8BitCLUT(T2KObj* t);

typedef unsigned char  byte;
typedef unsigned int   uint;
typedef byte* (__cdecl *AllocFn)(int, int);
extern "C" void* __cdecl tsi_AllocMem(int heap, int size) throw(...);   // 0x008d1260
extern "C" void  __cdecl FUN_008c20c0(void) throw(...);                               // 0x008c20c0


// Colours the edge of a character along diagonal rays: the coverage moves to the top byte, with bit 31 set on edge pixels.
// Each run of edge pixels takes one colour where the ray enters the character and the other where it leaves it; a run with
// the same thing on both sides is split in the middle.  Mode 2 swaps the colours of mode 1.
// @ 0x008c21c0
static void T2K_CastRaysOfLightAndDarkness(TVEffect* fx, u32* bits, int width, int height, int rowWidth, int total)
{
    u32 colour2 = (((fx->r2 << 8) | fx->g2) << 8) | fx->b2;
    u32 colour3 = (((fx->r3 << 8) | fx->g3) << 8) | fx->b3;
    int biasOutside = 0;
    int biasInside = 0;
    u32 enterColour = 0;
    u32 leaveColour = 0;
    u32 secondColour = 0;

    if (fx->mode == 1) {
        enterColour = colour3;
        leaveColour = colour2;
        biasInside = 0;
        biasOutside = 1;
    } else if (fx->mode == 2) {
        enterColour = colour2;
        leaveColour = colour3;
        biasInside = 1;
        biasOutside = 0;
    }

    for (int i = 0; i < total; i++) {
        u32 v = bits[i];
        if (v > 0) {
            v <<= 24;
            if (v < 0x7f000000)
                v -= 0x80000000;
            bits[i] = v;
        }
    }

    int span = height;
    if (height < width)
        span = width;

    // pass 0 starts a ray at every row of the left side, pass 1 at every column of the first row
    for (int pass = 0; pass < 2; pass++) {
        int limit = height;
        if (pass != 0)
            limit = width;
        for (int ray = pass; ray < limit; ray++) {
            int x, y;
            if (pass == 0) {
                x = 0;
                y = ray;
            } else {
                x = ray;
                y = 0;
            }
            int inRun = 0;
            int start = 0;
            int last = 0;
            int before = 0;     // is the pixel before the run inside the character?
            int count = 0;
            for (int i = 0; i < span; i++) {
                if (x + i >= width || y + i >= height)
                    break;
                count++;
            }
            for (int i = 0; i < count; i++) {
                int px = x + i;
                int py = y + i;
                u32 v = bits[py * rowWidth + px];
                int after;      // the same for the pixel after it
                if (!inRun) {
                    if (v < 0x80000000) {
                        before = v != 0;
                        continue;
                    }
                    inRun = 1;
                    start = i;
                    last = i;
                    if (i < count - 1)
                        continue;
                    after = 0;
                } else if (v >= 0x80000000) {
                    last = i;
                    if (i < count - 1)
                        continue;
                    after = 0;
                } else {
                    after = v != 0;
                }

                u32 firstColour;
                int middle = last;
                if (before < after) {
                    firstColour = enterColour;
                } else if (before > after) {
                    firstColour = leaveColour;
                } else if (before == 0 && after == 0) {
                    firstColour = enterColour;
                    secondColour = leaveColour;
                    middle = (last + start) / 2 - biasOutside;
                } else {
                    firstColour = leaveColour;
                    secondColour = enterColour;
                    middle = (last + start) / 2 - biasInside;
                }
                for (int j = start; j <= middle; j++) {
                    int px = x + j;
                    int py = y + j;
                    bits[py * rowWidth + px] = (bits[py * rowWidth + px] - 0x80000000) | firstColour;
                }
                for (int j = middle + 1; j <= last; j++) {
                    int px = x + j;
                    int py = y + j;
                    bits[py * rowWidth + px] = (bits[py * rowWidth + px] - 0x80000000) | secondColour;
                }
                inRun = 0;
                before = after;
                start = i;
            }
        }
    }

    // the coverage counts up to 0x7e; scale it to an alpha
    for (int i = 0; i < total; i++) {
        u32 v = bits[i];
        if (v > 0) {
            u32 rgb = v & 0xffffff;
            u32 a = v >> 24;
            if (a > 0x7e)
                a = 0x7e;
            bits[i] = (((a << 6) + (a & ~31)) << 19) | rgb;
        }
    }
}

// Replaces the character's bitmap by a 32 bit one in the colour r, g, b, on top of an effect in the colour r2, g2, b2: a lit
// edge (modes 1 and 2), an outline (3), or a shadow to the bottom left (4) or the bottom right (5).  Mode 0 draws no effect.
// @ 0x008c2540
void T2K_TV_Effects(T2KObj* t, TVEffect* fx)
{
    u8 mode = fx->mode;
    int dx = fx->dx;
    int dy = fx->dy;
    u32 r = fx->r;
    u32 g = fx->g;
    u32 b = fx->b;
    u32 r2 = fx->r2;
    u32 g2 = fx->g2;
    u32 b2 = fx->b2;
    u8* src = t->m_src;
    u32* dest = 0;
    const int isGrey = fx->isGrey != 0;
    int height = t->m_height;
    int width = t->m_width;
    int rowBytes = t->m_rowBytes;
    int dy2 = dy * 2;
    int dx2 = dx * 2;
    int outH = height;
    int outW = width;

    if (mode != 0) {
        if (mode != 4 && mode != 5) {
            outH += dy2;
            outW += dx2;
            t->m_light0 += dy * 0x40;
            t->m_light1 += dy * 0x40;
        } else {
            outH += dy;
            outW += dx;
        }
    }
    if (height == 0)
        outH = 0;
    t->m_rowBytes = outW;
    t->m_height = outH;
    t->m_width = outW;

    int total = src == 0 ? 0 : outW * outH;
    t->m_allocated = 0;
    u32* out;
    if (t->m_allocFn == 0 ||
        (out = (u32*)((AllocCallback)t->m_allocFn)(t->m_allocUser, total * 4)) == 0) {
        out = (u32*)tsi_AllocMem((int)t->m_mem, total * 4);
        t->m_allocated = 1;
    }
    t->m_out = out;

    if (total != 0) {
        for (int i = 0; i < total; i++)
            out[i] = 0;

        if (mode == 0) {
            const u32 color = (((r << 8) | g) << 8) | b;
            if (isGrey) {
                for (int i = 0; i < total; i++) {
                    const u32 v = src[i];
                    out[i] = (((v << 6) + (v & ~31)) << 19) | color;
                }
            } else {
                int o = 0;
                for (int y = 0; y < height; y++) {
                    for (int x = 0; x < width; x++) {
                        out[o] = ((((0x80 >> (x & 7)) & src[(y * rowBytes * 8 + x) >> 3]) ? 0xffu : 0) << 24) | color;
                        o++;
                    }
                }
            }
        } else {
            // the coverage of the effect
            if (mode != 4 && mode != 5) {
                if (mode == 1 || mode == 2 || mode == 3) {
                    dest = out + outW * dy * 2;
                    for (int y = 0; y < height; y++) {
                        for (int x = 0; x < width; x++) {
                            const u32 v = isGrey ? src[x] : BitVal(src, x, 0x7e);
                            if (v != 0) {
                                for (int i = dy2; i > 0; i--) {
                                    if (v > *dest) *dest = v;
                                    dest -= outW;
                                }
                                for (int i = dx2; i > 0; i--) {
                                    if (v > *dest) *dest = v;
                                    dest++;
                                }
                                for (int i = dy2; i > 0; i--) {
                                    if (v > *dest) *dest = v;
                                    dest += outW;
                                }
                                for (int i = dx2; i > 0; i--) {
                                    if (v > *dest) *dest = v;
                                    dest--;
                                }
                            }
                            dest++;
                        }
                        src += rowBytes;
                        dest += outW - width;
                    }
                    if (mode == 1 || mode == 2) {
                        // 0x7f marks the inside of the character
                        dest = out + outW * dy + dx;
                        src = t->m_src;
                        for (int y = 0; y < height; y++) {
                            for (int x = 0; x < width; x++) {
                                const u32 v = isGrey ? src[x] : BitVal(src, x, 0x7e);
                                if (v == 0x7e)
                                    *dest = 0x7f;
                                dest++;
                            }
                            src += rowBytes;
                            dest += outW - width;
                        }
                    }
                }
            } else {
                dest = out + outW * dy;
                if (mode == 5)
                    dest += dx;
                for (int y = 0; y < height; y++) {
                    for (int x = 0; x < width; x++) {
                        const u32 v = isGrey ? src[x] : BitVal(src, x, 0x7e);
                        *dest = v;
                        dest++;
                    }
                    src += rowBytes;
                    dest += outW - width;
                }
            }

            // its colour
            if (mode == 3 || mode == 4 || mode == 5) {
                const u32 color = (((r2 << 8) | g2) << 8) | b2;
                for (int i = 0; i < total; i++) {
                    const u32 v = out[i];
                    if (v > 0)
                        out[i] = (((v << 6) + (v & ~31)) << 19) | color;
                }
            } else if (mode == 1 || mode == 2) {
                T2K_CastRaysOfLightAndDarkness(fx, out, outW, outH, outW, total);
            }

            // the character itself
            if (mode == 1 || mode == 2 || mode == 3 || mode == 4 || mode == 5) {
                src = t->m_src;
                if (mode == 1 || mode == 2 || mode == 3)
                    dest = out + outW * dy + dx;
                else if (mode == 4)
                    dest = out + dx;
                else if (mode == 5)
                    dest = out;
                for (int y = 0; y < height; y++) {
                    for (int x = 0; x < width; x++) {
                        const u32 v = isGrey ? src[x] : BitVal(src, x, 0x7e);
                        if (v != 0) {
                            u32 old = *dest;
                            u32 a = old >> 24;
                            u32 oldR = (old >> 16) & 0xff;
                            u32 oldG = (old >> 8) & 0xff;
                            u32 oldB = old & 0xff;
                            const u32 k = (v >> 5) + v * 2 + 1;
                            a += a >> 7;
                            *dest = ((((r - oldR) * k) & 0xffffff00u) + oldR * 0x100) * 0x100 |
                                    ((((g - oldG) * k) & 0xffffff00u) + oldG * 0x100) |
                                    (((((0x100 - a) * k) >> 8) - 1 + a) * 0x1000000) |
                                    ((((b - oldB) * k) >> 8) + oldB);
                        }
                        dest++;
                    }
                    src += rowBytes;
                    dest += outW - width;
                }
            }
        }
    }

    // the source bitmap is replaced by the new one
    if (t->m_src != 0 && t->m_owned != 0) {
        T2KMem* mem = t->m_mem;
        if (t->m_src == mem->m_cache)
            mem->m_flag9c = 1;
        else
            tsi_DeAllocMem(mem, t->m_src);
        t->m_src = 0;
        t->m_owned = 0;
    }
    if (t->m_out != 0)
        t->m_rowBytes = t->m_width * 4;
}

// Draws the character once into a larger 32 bit bitmap as its own border (colour r2, g2, b2, widened by dx and dy on every
// side) and then blends it over that in the colour r, g, b.  The coverage of a grey source counts up to 0x7e.
// @ 0x008c2c80
void T2K_CreateBorderedCharacter(T2KObj* t, TVEffect* fx)
{
    int r = fx->r;
    int g = fx->g;
    int b = fx->b;
    int r2 = fx->r2;
    u32 g2 = (u32)fx->g2;
    u32 b2 = (u32)fx->b2;
    u8* src = t->m_src;
    const int isGrey = fx->isGrey != 0;
    int dx = fx->dx;
    int dy = fx->dy;
    int width = t->m_width;
    int rowBytes = t->m_rowBytes;
    int height = t->m_height;
    int dy2 = dy * 2;
    int dx2 = dx * 2;
    int outH = dy2 + height;
    int outW = width + dx2;
    if (height == 0)
        outH = 0;

    if (t->m_fix0 != 0) {
        if (t->m_flag1c != 0) {
            t->m_fix0 += dx2 << 16;
            t->m_fix2 += dx2 << 16;
        } else {
            int span = dx2;
            if (span < dy2)
                span = dy2;
            int dist = util_EuclidianDistance(t->m_fix2, t->m_fix3);
            int scale = util_FixDiv((span << 16) + dist, dist);
            t->m_fix0 = util_FixMul(scale, t->m_fix0);
            t->m_fix1 = util_FixMul(scale, t->m_fix1);
            t->m_fix2 = util_FixMul(scale, t->m_fix2);
            t->m_fix3 = util_FixMul(scale, t->m_fix3);
        }
    }

    t->m_light0 += dy * 0x40;
    t->m_light1 += dy * 0x40;
    t->m_rowBytes = outW << 2;
    t->m_height = outH;
    t->m_width = outW;

    int total = src == 0 ? 0 : outW * outH;
    t->m_allocated = 0;
    u32* out;
    if (t->m_allocFn == 0 ||
        (out = (u32*)((AllocCallback)t->m_allocFn)(t->m_allocUser, total * 4)) == 0) {
        out = (u32*)tsi_AllocMem((int)t->m_mem, total * 4);
        t->m_allocated = 1;
    }
    t->m_out = out;

    if (total != 0) {
        for (int i = 0; i < total; i++)
            out[i] = 0;

        // every source pixel raises the coverage along the outline of a box around it
        u32* scan = out + outW * dy * 2;
        for (int y = 0; y < height; y++) {
            for (int x = 0; x < width; x++) {
                const u32 v = isGrey ? src[x] : BitVal(src, x, 0x7e);
                if (v != 0) {
                    u32 s = (v >> 5) + v * 2;
                    for (int i = dy2; i > 0; i--) {
                        if (s > *scan) *scan = s;
                        scan -= outW;
                    }
                    for (int i = dx2; i > 0; i--) {
                        if (s > *scan) *scan = s;
                        scan++;
                    }
                    for (int i = dy2; i > 0; i--) {
                        if (s > *scan) *scan = s;
                        scan += outW;
                    }
                    for (int i = dx2; i > 0; i--) {
                        if (s > *scan) *scan = s;
                        scan--;
                    }
                }
                scan++;
            }
            src += rowBytes;
            scan += outW - width;
        }

        const u32 borderColor = ((((u32)r2 << 8) | g2) << 8) | b2;
        for (int i = 0; i < total; i++)
            out[i] = (out[i] << 24) | borderColor;

        src = t->m_src;
        u32* dest = out + outW * dy + dx;
        for (int y = 0; y < height; y++) {
            for (int x = 0; x < width; x++) {
                const u32 v = isGrey ? src[x] : BitVal(src, x, 0x7e);
                if (v != 0) {
                    u32 a = *dest >> 24;
                    const u32 k = (v >> 5) + v * 2 + 1;
                    a += a >> 7;
                    *dest = ((((u32)(r - r2) * k) & 0xffffff00u) + (u32)r2 * 0x100) * 0x100 |
                            ((((u32)(g - (int)g2) * k) & 0xffffff00u) + g2 * 0x100) |
                            (((((0x100 - a) * k) >> 8) - 1 + a) * 0x1000000) |
                            ((((u32)(b - (int)b2) * k) >> 8) + b2);
                }
                dest++;
            }
            src += rowBytes;
            dest += outW - width;
        }
    }

    // the source bitmap is replaced by the new one
    if (t->m_src != 0 && t->m_owned != 0) {
        T2KMem* mem = t->m_mem;
        if (t->m_src == mem->m_cache)
            mem->m_flag9c = 1;
        else
            tsi_DeAllocMem(mem, t->m_src);
        t->m_src = 0;
    }
}

// How much each of the five subpixels around a source pixel gets, by coverage level.
extern "C" const u8 g_1435764[];
extern "C" const u8 g_143579c[];   // the same for the subpixel that ends a triple

// Turns the grey bitmap, drawn at three times the width, into an LCD bitmap of indices into an 8 bit palette.
// @ 0x008c3120
static void T2K_WriteToGrayPixelsWith8BitCLUT(T2KObj* t)
{
    int height = t->m_height;
    int rowBytes = t->m_rowBytes;
    t->m_left26Dot6 -= 0x80;
    u8* tmp = 0;
    int width = t->m_width;
    int outW = (width + 6) / 3;
    int outRowBytes = outW;
    int lineLen = outW * 3;
    t->m_vertLeft26Dot6 -= 0x80;
    int pad = (lineLen - width - 4) << 5;
    t->m_left26Dot6 = (t->m_left26Dot6 + pad + 1) / 3;
    t->m_vertLeft26Dot6 = (t->m_vertLeft26Dot6 + pad + 1) / 3;
    t->m_fix2 = (t->m_fix2 + 1) / 3;
    t->m_fixEC = (t->m_fixEC + 1) / 3;
    t->m_fixF4 = (t->m_fixF4 + 1) / 3;
    t->m_fix0 = (t->m_fix0 + 1) / 3;
    t->m_fix0 = (t->m_fix0 + 0x8000) & 0xffff0000;
    if ((t->m_left26Dot6 >> 6) >= 0 && (t->m_left26Dot6 >> 6) + outW >= t->m_fix0 >> 16)
        t->m_left26Dot6 -= 0x40;
    t->m_rowBytes = outRowBytes;
    t->m_width = outW;

    int total = t->m_src == 0 ? 0 : outW * height;
    int allocated = 0;
    u8* out;
    if (t->m_allocFn == 0 || (out = (u8*)((AllocCallback)t->m_allocFn)(t->m_allocUser, total)) == 0) {
        out = (u8*)tsi_AllocMem((int)t->m_mem, total);
        allocated = 1;
    }

    u8 line[128];
    if (total != 0) {
        if (lineLen <= 128)
            tmp = line;
        else
            tmp = (u8*)tsi_AllocMem((int)t->m_mem, lineLen);
        u8* src = t->m_src;
        u8* dest = out;
        FUN_008c20c0();
        for (int y = 0; y < height; y++) {
            int err = 0;
            int x;
            tmp[0] = 0;
            tmp[1] = 0;
            tmp[2] = 0;
            for (x = 1; x < width - 2; x += 3) {
                // the part that all three subpixels have in common goes straight into the line
                int v = src[x];
                if (src[x + 1] < v) v = src[x + 1];
                if (src[x + 2] < v) v = src[x + 2];
                if (v > 10) {
                    v = (v * 390 + 12) >> 12;
                    tmp[x + 2] = (u8)v;
                    tmp[x + 3] = (u8)v;
                    tmp[x + 4] = (u8)v;
                    v = v * 10 + (v >> 1);
                    src[x] -= v;
                    src[x + 1] -= v;
                    src[x + 2] -= v;
                } else {
                    tmp[x + 2] = 0;
                    tmp[x + 3] = 0;
                    tmp[x + 4] = 0;
                }
            }
            for (x += 2; x < lineLen; x++)
                tmp[x] = 0;

            // spread what is left over the neighbouring subpixels, carrying the rounding error to the right
            int phase = 2;
            for (x = 0; x < width; x++) {
                if (phase > 2)
                    phase = 0;
                err += src[x];
                if (err != 0) {
                    const u8* filter = g_1435764;
                    if (phase == 2)
                        filter = g_143579c;
                    int level = err;
                    if (level > 0x7e)
                        level = 0x7e;
                    else if (level < 0)
                        level = 0;
                    level = (level + 0x11) >> 5;
                    err -= (level * 63) >> 1;
                    level *= 5;
                    tmp[x] += filter[level];
                    tmp[x + 1] += filter[level + 1];
                    tmp[x + 2] += filter[level + 2];
                    tmp[x + 3] += filter[level + 3];
                    tmp[x + 4] += filter[level + 4];
                }
                phase++;
            }

            for (x = 0; x < lineLen; x += 3) {
                int r = tmp[x];
                if (r > 12) r = 12;
                int g = tmp[x + 1];
                if (g > 12) g = 12;
                int b = tmp[x + 2];
                if (b > 12) b = 12;
                *dest++ = t->m_lcdRemap[(uint16_t)((r * 13 + g) * 13 + b)];
            }
            src += rowBytes;
            dest += outRowBytes - outW;
        }
    }
    if (tmp != line)
        tsi_DeAllocMem(t->m_mem, tmp);

    // the source bitmap is replaced by the new one
    if (t->m_src != 0 && t->m_owned != 0) {
        T2KMem* mem = t->m_mem;
        if (t->m_src == mem->m_cache)
            mem->m_flag9c = 1;
        else
            tsi_DeAllocMem(mem, t->m_src);
    }
    t->m_src = out;
    t->m_owned = allocated;
}

// @ 0x008c3570
void FUN_008c3570(T2KObj* t)
{
	T2K_WriteToGrayPixelsWith8BitCLUT(t);
}
