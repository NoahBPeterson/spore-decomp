// src/game/SPEngine/SPGraphicsCRAPI.cpp -- migrated from slice(s) s006e1db0, s006e0fd0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsCRAPI.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <string.h>
#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
void* __stdcall galloc(int size);   // 0x0087d4a0 ?galloc@@YGPAXH@Z (defined in EAGimexGlue.cpp)
bool  __stdcall gfree(void* p);     // 0x0087d4c0 ?gfree@@YG_NPAX@Z (defined in EAGimexGlue.cpp)

extern "C" int gColorCacheIndex[];      // 0x016100f0
extern "C" unsigned int gColorCacheKey[]; // 0x016080f0
extern "C" int* gDitherErrorMaps[];     // 0x01532fc4

struct WuData {
    int* weights;   // +0x00
    int* wt;        // +0x04
    int* mr;        // +0x08
    int* mg;        // +0x0c
    int* mb;        // +0x10
    int  data;      // +0x14
    int  width;     // +0x18
    int  height;    // +0x1c
    int  stride;    // +0x20
    int* big;       // +0x24
};

struct WuContext {
    int tag;        // +0x00 = 'WUCR' 0x57554352
    int version;    // +0x04 = 4
    int field8;     // +0x08
    WuData* data;   // +0x0c
};

struct WuBox {
    int r0, r1;     // +0x00, +0x04
    int g0, g1;     // +0x08, +0x0c
    int b0, b1;     // +0x10, +0x14
    int vol;        // +0x18
};

struct WuInvPal {
    int tag;                    // +0x00 = 'WVNI' 0x494e5657
    int size;                   // +0x04 = 0x40010
    unsigned char bits[4];      // +0x08 = {0, 6, 6, 6}
    int reserved;               // +0x0c
    unsigned char data[0x40000]; // +0x10
};

struct CRAPIImageDesc {
    int header[4];  // +0x00..0x0f
    int width;      // +0x10
    int height;     // +0x14
    int bpp;        // +0x18
};

struct CRAPIDitherMap {
    int width;      // +0x00
    int height;     // +0x04
    int xOffset;    // +0x08
    int divisor;    // +0x0c
    int weights[1]; // +0x10
};

struct CRAPIRemapCtx {
    int header[9];              // +0x00..0x23
    int numColors;              // +0x24
    unsigned int palette[256];  // +0x28..0x427
    int flags[4];               // +0x428..0x437
    int alphaBlend;             // +0x438
};

// A palette or pixel colour as it lies in memory.
struct CRAPIColor {
    unsigned char b, g, r, a;
};

static inline int WuIndex(int r, int g, int b)
{
    return (r * 0x41 + g) * 0x41 + b;
}

// @ 0x006e1150
void Hist3d(WuData* self, int* wt, int* mr, int* mg, int* mb, float* weights)
{
    int sq[256];
    for (int i = 0; i < 0x100; ++i)
        sq[i] = i * i;
    int y = 0;
    if (0 < self->height) {
        do {
            unsigned char* p = (unsigned char*)(self->stride * y + self->data);
            for (int n = self->width; n != 0; --n) {
                unsigned int b = p[2];
                unsigned int g = p[1];
                unsigned int r = p[0];
                int idx = (((int)b >> 2) * 0x41 + ((int)g >> 2)) * 0x41 + 0x10c3 + ((int)r >> 2);
                wt[idx] += 1;
                mr[idx] += (int)b;
                mg[idx] += (int)g;
                mb[idx] += (int)r;
                p += 4;
                weights[idx] = (float)(sq[r] + sq[g] + sq[b]) + weights[idx];
            }
            y = y + 1;
        } while (y < self->height);
    }
    (void)mb; (void)mr; (void)mg; (void)wt;
}

// @ 0x006e1260
// Turns the histograms into cumulative moments (Wu's quantizer): afterwards every cell holds the sum over the box
// from the origin to it. line* sum along b, area* over the g-b plane, and the previous r plane adds the rest.
void MomentPass(int* wt, int* mr, int* mg, int* mb, float* weights)
{
    int area[0x41], areaR[0x41], areaG[0x41], areaB[0x41];
    float area2[0x41];
    int line, lineR, lineG, lineB;
    float line2;
    for (int r = 1; r <= 0x40; ++r) {
        for (int i = 0; i <= 0x40; ++i)
            area2[i] = area[i] = areaR[i] = areaG[i] = areaB[i] = 0;
        for (int g = 1; g <= 0x40; ++g) {
            line2 = line = lineR = lineG = lineB = 0;
            int b = 1;
            for (int n = 0; n < 0x40; ++n, ++b) {
                int cell = WuIndex(r, g, b);
                line += wt[cell];
                lineR += mr[cell];
                lineG += mg[cell];
                lineB += mb[cell];
                line2 += weights[cell];
                area[b] += line;
                areaR[b] += lineR;
                areaG[b] += lineG;
                areaB[b] += lineB;
                area2[b] += line2;
                wt[cell] = wt[cell - 0x1081] + area[b];
                mr[cell] = mr[cell - 0x1081] + areaR[b];
                mg[cell] = mg[cell - 0x1081] + areaG[b];
                mb[cell] = mb[cell - 0x1081] + areaB[b];
                weights[cell] = weights[WuIndex(r - 1, g, b)] + area2[b];
            }
        }
    }
}

// @ 0x006e1480
int BoxMoments(const WuBox* box, const int* array)
{
    const int (*mmt)[65][65] = (const int (*)[65][65])array;
    return mmt[box->r1][box->g1][box->b1]
        - mmt[box->r1][box->g1][box->b0]
        - mmt[box->r1][box->g0][box->b1]
        + mmt[box->r1][box->g0][box->b0]
        - mmt[box->r0][box->g1][box->b1]
        + mmt[box->r0][box->g1][box->b0]
        + mmt[box->r0][box->g0][box->b1]
        - mmt[box->r0][box->g0][box->b0];
}

// @ 0x006e1520
int PlaneMoments(const WuBox* box, char axis, const int* array)
{
    enum { kWuAxisB = 0, kWuAxisG = 1, kWuAxisR = 2 };
    const int (*mmt)[65][65] = (const int (*)[65][65])array;
    switch ((unsigned char)axis) {
    case kWuAxisB:
        return -mmt[box->r1][box->g1][box->b0]
             + mmt[box->r1][box->g0][box->b0]
             + mmt[box->r0][box->g1][box->b0]
             - mmt[box->r0][box->g0][box->b0];
    case kWuAxisG:
        return -mmt[box->r1][box->g0][box->b1]
             + mmt[box->r1][box->g0][box->b0]
             + mmt[box->r0][box->g0][box->b1]
             - mmt[box->r0][box->g0][box->b0];
    case kWuAxisR:
        return -mmt[box->r0][box->g1][box->b1]
             + mmt[box->r0][box->g1][box->b0]
             + mmt[box->r0][box->g0][box->b1]
             - mmt[box->r0][box->g0][box->b0];
    default:
        return 0;
    }
}

// @ 0x006e1650
int PlaneMoments2(const WuBox* box, char axis, int coord, const int* array)
{
    const int (*mmt)[65][65] = (const int (*)[65][65])array;
    switch ((unsigned char)axis) {
    case 2:
        return mmt[coord][box->g1][box->b1]
             - mmt[coord][box->g1][box->b0]
             - mmt[coord][box->g0][box->b1]
             + mmt[coord][box->g0][box->b0];
    case 1:
        return mmt[box->r1][coord][box->b1]
             - mmt[box->r1][coord][box->b0]
             - mmt[box->r0][coord][box->b1]
             + mmt[box->r0][coord][box->b0];
    case 0:
        return mmt[box->r1][box->g1][coord]
             - mmt[box->r1][box->g0][coord]
             - mmt[box->r0][box->g1][coord]
             + mmt[box->r0][box->g0][coord];
    default:
        return 0;
    }
}

// @ 0x006e1780
double BoxVariance(const WuData* ctx, const WuBox* box)
{
    double dr = (double)BoxMoments(box, ctx->mr);
    double dg = (double)BoxMoments(box, ctx->mg);
    double db = (double)BoxMoments(box, ctx->mb);
    double xx = (double)((const float*)ctx->weights)[WuIndex(box->r1, box->g1, box->b1)]
              - ((const float*)ctx->weights)[WuIndex(box->r1, box->g1, box->b0)]
              - ((const float*)ctx->weights)[WuIndex(box->r1, box->g0, box->b1)]
              + ((const float*)ctx->weights)[WuIndex(box->r1, box->g0, box->b0)]
              - ((const float*)ctx->weights)[WuIndex(box->r0, box->g1, box->b1)]
              + ((const float*)ctx->weights)[WuIndex(box->r0, box->g1, box->b0)]
              + ((const float*)ctx->weights)[WuIndex(box->r0, box->g0, box->b1)]
              - ((const float*)ctx->weights)[WuIndex(box->r0, box->g0, box->b0)];
    return xx - (dr * dr + dg * dg + db * db) / (double)BoxMoments(box, ctx->wt);
}

// @ 0x006e1880
float MaximizeVariance(const WuData* ctx, const WuBox* box, int axis, int lo, int hi, int* cut,
                       int wholeR, int wholeG, int wholeB, int wholeWt)
{
    int baseR = PlaneMoments(box, (char)axis, ctx->mr);
    int baseG = PlaneMoments(box, (char)axis, ctx->mg);
    int baseB = PlaneMoments(box, (char)axis, ctx->mb);
    int baseWt = PlaneMoments(box, (char)axis, ctx->wt);
    float best = 0.0f;
    *cut = -1;
    for (int i = lo; i < hi; ++i) {
        int halfR = baseR + PlaneMoments2(box, (char)axis, i, ctx->mr);
        int halfG = baseG + PlaneMoments2(box, (char)axis, i, ctx->mg);
        int halfB = baseB + PlaneMoments2(box, (char)axis, i, ctx->mb);
        int halfWt = baseWt + PlaneMoments2(box, (char)axis, i, ctx->wt);
        if (halfWt == 0)
            continue;
        float var = ((float)halfR * (float)halfR + (float)halfG * (float)halfG + (float)halfB * (float)halfB) / (float)halfWt;
        halfR = wholeR - halfR;
        halfG = wholeG - halfG;
        halfB = wholeB - halfB;
        halfWt = wholeWt - halfWt;
        if (halfWt == 0)
            continue;
        var += ((float)halfR * (float)halfR + (float)halfG * (float)halfG + (float)halfB * (float)halfB) / (float)halfWt;
        if (var > best) {
            best = var;
            *cut = i;
        }
    }
    return best;
}

// @ 0x006e1a30
int CutBox(const WuData* ctx, WuBox* box, WuBox* out)
{
    int wholeR = BoxMoments(box, ctx->mr);
    int wholeG = BoxMoments(box, ctx->mg);
    int wholeB = BoxMoments(box, ctx->mb);
    int wholeWt = BoxMoments(box, ctx->wt);
    int cutR, cutG, cutB;
    float maxR = MaximizeVariance(ctx, box, 2, box->r0 + 1, box->r1, &cutR, wholeR, wholeG, wholeB, wholeWt);
    float maxG = MaximizeVariance(ctx, box, 1, box->g0 + 1, box->g1, &cutG, wholeR, wholeG, wholeB, wholeWt);
    float maxB = MaximizeVariance(ctx, box, 0, box->b0 + 1, box->b1, &cutB, wholeR, wholeG, wholeB, wholeWt);

    unsigned char axis;
    if (maxR >= maxG && maxR >= maxB) {
        axis = 2;
        if (cutR < 0)
            return 0;
    } else if (maxG >= maxR && maxG >= maxB) {
        axis = 1;
    } else {
        axis = 0;
    }

    out->r1 = box->r1;
    out->g1 = box->g1;
    out->b1 = box->b1;
    switch (axis) {
    case 2:
        box->r1 = cutR;
        out->r0 = cutR;
        out->g0 = box->g0;
        out->b0 = box->b0;
        break;
    case 1:
        box->g1 = cutG;
        out->g0 = cutG;
        out->r0 = box->r0;
        out->b0 = box->b0;
        break;
    case 0:
        box->b1 = cutB;
        out->b0 = cutB;
        out->r0 = box->r0;
        out->g0 = box->g0;
        break;
    }
    box->vol = (box->r1 - box->r0) * (box->g1 - box->g0) * (box->b1 - box->b0);
    out->vol = (out->r1 - out->r0) * (out->g1 - out->g0) * (out->b1 - out->b0);
    return 1;
}

// @ 0x006e1be0
void FillRegion(int* box, unsigned char value, int array)
{
    int i = *box;
    if (i < box[1]) {
        do {
            int y = box[2];
            if (y < box[3]) {
                int zend = box[5];
                do {
                    int z = box[4];
                    if (z < zend) {
                        do {
                            *(unsigned char*)((y + i * 0x40) * 0x40 + 0x10 + array + z) = value;
                            zend = box[5];
                            z = z + 1;
                        } while (z < zend);
                    }
                    y = y + 1;
                } while (y < box[3]);
            }
            i = i + 1;
        } while (i < box[1]);
    }
}

#include <string.h>
// @ 0x006e1c50
WuData* AllocWuData()
{
    WuData* p = (WuData*)galloc(sizeof(WuData));
    if (p == 0) return 0;
    {
        memset(p, 0, sizeof(WuData));
        p->big = (int*)galloc(0x430c10);
        p->weights = (int*)galloc(0x10c304);
        if (p->big != 0 && p->weights != 0) {
                memset(p->big, 0, (size_t)0x430c10);
                memset(p->weights, 0, (size_t)0x10c304);
                unsigned char* base = (unsigned char*)p->big;
                p->wt = (int*)base;
                base += 0x10c304;
                p->mr = (int*)base;
                base += 0x10c304;
                p->mg = (int*)base;
                base += 0x10c304;
                p->mb = (int*)base;
                return p;
        }
        if (p->big != 0)
            gfree(p->big);
        if (p->weights != 0)
            gfree(p->weights);
        gfree(p);
    }
    return 0;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct WuPayload { int count; WuData* data; };     // WuContext's last two members, stored as one
// @ 0x006e1d10
WuContext* WU_open()
{
    WuContext* p = (WuContext*)galloc(0x10);
    if (p != 0) {
        WuData* d = AllocWuData();
        if (d != 0) {
            WuPayload payload = { 0, d };
            *(WuPayload*)&p->field8 = payload;
            _ReadWriteBarrier();
            p->tag = 0x57554352;
            p->version = 4;
            return p;
        }
        gfree(p);
    }
    return 0;
}

// @ 0x006e1d50
extern "C" int __stdcall WU_read(WuContext* ctx, const CRAPIImageDesc* desc, void* pixels, int stride) throw(...)
{
    WuData* d = ctx->data;
    if (desc->bpp != 0x20)
        return 0;
    d->width = desc->width;
    d->height = desc->height;
    d->stride = stride;
    d->data = (int)pixels;
    Hist3d(d, d->wt, d->mr, d->mg, d->mb, (float*)d->weights);
    return 1;
}

// @ 0x006e1db0
extern "C" void* __stdcall WU_close(WuContext* ctx, int nColors, WuInvPal** outPal, int* outCount) throw(...)
{
    WuData* data = ctx->data;
    WuBox* boxes = (WuBox*)galloc(nColors * sizeof(WuBox));
    float* scores = (float*)galloc(nColors * sizeof(float));
    MomentPass(data->wt, data->mr, data->mg, data->mb, (float*)data->weights);

    int nextBox = 0;
    int count = 1;
    boxes[0].r0 = 0;
    boxes[0].g0 = 0;
    boxes[0].b0 = 0;
    boxes[0].r1 = 0x40;
    boxes[0].g1 = 0x40;
    boxes[0].b1 = 0x40;

    int finalCount = nColors;
    if (1 < nColors) {
        float temp = 0.0f;
        WuBox* curBox = boxes;
        do {
            WuBox* newBox = curBox + 1;
            WuBox* splitBox = &boxes[nextBox];
            if (!CutBox(data, splitBox, newBox)) {
                count -= 1;
                scores[nextBox] = temp;
                newBox = curBox;
            } else {
                float saved = temp;
                if (1 < splitBox->vol)
                    temp = (float)BoxVariance(data, splitBox);
                scores[nextBox] = temp;
                if (newBox->vol < 2) {
                    scores[count] = saved;
                } else {
                    scores[count] = (float)BoxVariance(data, newBox);
                }
                temp = saved;
            }
            float bestScore = scores[0];
            nextBox = 0;
            int idx = 1;
            if (3 < count) {
                float* p = scores + 3;
                do {
                    if (bestScore < p[-2]) { nextBox = idx;     bestScore = p[-2]; }
                    if (bestScore < p[-1]) { nextBox = idx + 1; bestScore = p[-1]; }
                    if (bestScore < *p)    { nextBox = idx + 2; bestScore = *p; }
                    if (bestScore < p[1])  { nextBox = idx + 3; bestScore = p[1]; }
                    idx += 4;
                    p += 4;
                } while (idx <= count - 3);
            }
            for (; idx <= count; ++idx) {
                if (bestScore < scores[idx]) {
                    nextBox = idx;
                    bestScore = scores[idx];
                }
            }
            count += 1;
            finalCount = count;
            if (temp >= bestScore || count >= nColors)
                break;
            finalCount = nColors;
            curBox = newBox;
        } while (true);
    }

    gfree(data->weights);
    unsigned int total = nColors * 4 + 4;
    data->weights = 0;
    void* dst = galloc(total);
    if (outPal != 0) {
        WuInvPal* pal = (WuInvPal*)galloc(sizeof(WuInvPal));
        *outPal = pal;
        pal->tag = 0x494e5657;
        pal->size = sizeof(WuInvPal);
        pal->bits[0] = 0;
        pal->bits[1] = 6;
        pal->bits[2] = 6;
        pal->bits[3] = 6;
    }
    if (dst != 0) {
        memset(dst, 0, (size_t)total);
        if (outPal != 0 && *outPal != 0)
            memset((*outPal)->data, 0, (size_t)0x40000);
        unsigned char* out = (unsigned char*)dst + 2;
        for (int idx = 0; idx < finalCount; ++idx) {
            WuBox* box = &boxes[idx];
            if (outPal != 0 && *outPal != 0)
                FillRegion((int*)box, (unsigned char)idx, (int)*outPal);
            int w = BoxMoments(box, data->wt);
            if (w != 0) {
                out[1] = 0xff;
                *out = (unsigned char)(BoxMoments(box, data->mr) / w);
                out[-1] = (unsigned char)(BoxMoments(box, data->mg) / w);
                out[-2] = (unsigned char)(BoxMoments(box, data->mb) / w);
            }
            out += 4;
        }
    }
    gfree(boxes);
    if (scores != 0)
        gfree(scores);
    if (data->big != 0)
        gfree(data->big);
    if (data->weights != 0)
        gfree(data->weights);
    gfree(data);
    gfree(ctx);
    if (outCount != 0)
        *outCount = finalCount;
    return dst;
}

// @ 0x006e20f0
// Error diffusion: spreads the difference between a source pixel and the palette colour chosen for it over the
// neighbours the map names, weighted by map->weights / map->divisor (rounded away from zero) and clamped to a byte.
#define CLAMP_LOW(v)  ((v) < 0 ? 0 : (v))
#define CLAMP_HIGH(v) ((v) > 0xff ? 0xff : (v))
#define DIFFUSE(channel, error)                                                              \
    {                                                                                        \
        int v = error < 0 ? CLAMP_LOW(channel + (weight * error - divisor / 2) / divisor)    \
                          : CLAMP_HIGH(channel + (weight * error + divisor / 2) / divisor);  \
        channel = (unsigned char)v;                                                          \
    }
void CRAPI_diffuseerror(unsigned char* src, const unsigned char* pal, int x, int y, int w, int h, int stride, const CRAPIDitherMap* map)
{
    int error2 = src[2] - pal[2];
    int error1 = src[1] - pal[1];
    int error0 = src[0] - pal[0];
    if (error2 > 0x40) error2 = 0x40;
    if (error1 > 0x40) error1 = 0x40;
    if (error0 > 0x40) error0 = 0x40;

    int xOffset = map->xOffset;
    int mapW = map->width;
    int mapH = map->height;
    x += xOffset;
    int divisor = map->divisor;
    unsigned char* line = src + xOffset * 4;
    const int* weights = map->weights;
    for (int row = 0; row < mapH; ++row) {
        if (y + row >= h)
            break;
        unsigned char* p = line;
        for (int col = 0; col < mapW; ++col, p += 4) {
            int weight = *weights++;
            int px = x + col;
            if (weight != 0 && px >= 0 && px < w) {
                DIFFUSE(p[2], error2)
                DIFFUSE(p[1], error1)
                DIFFUSE(p[0], error0)
            }
        }
        line += stride;
    }
}
#undef DIFFUSE
#undef CLAMP_HIGH
#undef CLAMP_LOW

// The colour's channel scaled by its alpha: 0x80 + alpha / 2 of 0xff, rounded.
static __forceinline int ScaleByAlpha(int channel, int alpha)
{
    return (channel * ((alpha >> 1) + 0x80) + 0x80) / 0xff;
}

// Squared distance of a palette entry, by table of squares; the alpha term is weighted by 1 << alphaShift.
static __forceinline unsigned int ColorDistance(const int* squares, int alphaShift, const CRAPIColor& c, const unsigned char* entry)
{
    return (squares[c.a - entry[3] + 0x100] << alphaShift) + squares[c.r - entry[2] + 0x100] +
           squares[c.g - entry[1] + 0x100] + squares[c.b - entry[0] + 0x100];
}

static __forceinline unsigned int ColorHash(const CRAPIColor& c)
{
    return ((((5381 * 33 + c.b) * 33 + c.g) * 33 + c.r) * 33 + c.a) & 0x1fff;
}

// @ 0x006e22d0
// Index of the palette entry nearest to a colour, through a cache of 0x2000 entries (which every call clears first,
// so it never hits). Bit 0 of flags: the palette is alpha-premultiplied. Palettes of up to 2 entries punish positive
// differences ten times as hard.
int CRAPI_getcolour(CRAPIColor color, int n, const unsigned char* pal, unsigned int flags)
{
    const unsigned int& argb = *(const unsigned int*)&color;
    CRAPIColor c;
    unsigned int best = 1000000;
    int premultiplied = flags & 1;
    if (premultiplied) {
        c.a = (unsigned char)(argb >> 24);
        c.r = ScaleByAlpha((unsigned char)(argb >> 16), (unsigned char)(argb >> 24));
        c.g = ScaleByAlpha((unsigned char)(argb >> 8), (unsigned char)(argb >> 24));
        c.b = ScaleByAlpha((unsigned char)argb, (unsigned char)(argb >> 24));
    } else {
        c.a = (unsigned char)(argb >> 24);
        c.r = (unsigned char)(argb >> 16);
        c.g = (unsigned char)(argb >> 8);
        c.b = (unsigned char)argb;
    }

    int skewed[0x200];
    int squares[0x200];
    for (int i = 0; i < 0x200; ++i)
        squares[i] = (i - 0x100) * (i - 0x100);
    for (int i = 0; i < 0x200; ++i) {
        if (i < 0x100)
            skewed[i] = (i - 0x100) * (i - 0x100);
        else
            skewed[i] = (i - 0x100) * (i - 0x100) * 10;
    }
    memset(gColorCacheIndex, -1, 0x8000);
    memset(gColorCacheKey, -1, 0x8000);

    int slot = ColorHash(color);
    int index;
    if (gColorCacheKey[slot] != argb || (index = gColorCacheIndex[slot]) < 0) {
        const unsigned int* found = (const unsigned int*)pal;
        int alphaShift;
        if (premultiplied) {
            if (c.a == 0)
                alphaShift = 4;
            else if (c.a <= 0x10 || (c.a >= 0x70 && c.a <= 0x90) || c.a >= 0xf0)
                alphaShift = 2;
            else
                alphaShift = 1;
        } else {
            alphaShift = 0;
        }
        for (int i = 0; i < n; ++i) {
            const unsigned char* entry = pal + i * 4;
            unsigned int distance;
            if (n <= 2)
                distance = ColorDistance(skewed, alphaShift, c, entry);
            else
                distance = ColorDistance(squares, alphaShift, c, entry);
            if (distance < best) {
                best = distance;
                found = (const unsigned int*)entry;
                if (distance == 0)
                    break;
            }
        }
        gColorCacheKey[slot] = argb;
        gColorCacheIndex[slot] = index = found - (const unsigned int*)pal;
    }
    return index;
}

// @ 0x006e25f0
void __stdcall CRAPI_remap(unsigned char* dst, const CRAPIRemapCtx* ctx, int dstStride, unsigned char* src, int srcStride,
                 int wide, const WuInvPal* invPal, int diffuse, unsigned int count, unsigned int rows)
{
    int ctxv = (int)ctx;
    int iVar2 = (int)invPal;
    bool bVar1 = 0 < *(int*)(ctxv + 0x438);
    int table = (int)galloc(0x400);
    if (bVar1) {
        const unsigned char* pb = (const unsigned char*)(ctxv + 0x2b);
        unsigned char* out = (unsigned char*)(table + 2);
        int k = 0x40;
        do {
            out[1] = *pb;
            *out = (char)((((*pb >> 1) + 0x80) * (unsigned int)pb[-1] + 0x80) / 0xff);
            out[-1] = (char)((((*pb >> 1) + 0x80) * (unsigned int)pb[-2] + 0x80) / 0xff);
            out[-2] = (char)((((*pb >> 1) + 0x80) * (unsigned int)pb[-3] + 0x80) / 0xff);
            out[5] = pb[4];
            out[4] = (char)((((pb[4] >> 1) + 0x80) * (unsigned int)pb[3] + 0x80) / 0xff);
            out[3] = (char)((((pb[4] >> 1) + 0x80) * (unsigned int)pb[2] + 0x80) / 0xff);
            out[2] = (char)((((pb[4] >> 1) + 0x80) * (unsigned int)pb[1] + 0x80) / 0xff);
            out[9] = pb[8];
            out[8] = (char)((((pb[8] >> 1) + 0x80) * (unsigned int)pb[7] + 0x80) / 0xff);
            out[7] = (char)((((pb[8] >> 1) + 0x80) * (unsigned int)pb[6] + 0x80) / 0xff);
            out[6] = (char)((((pb[8] >> 1) + 0x80) * (unsigned int)pb[5] + 0x80) / 0xff);
            out[0xd] = pb[0xc];
            out[0xc] = (char)((((pb[0xc] >> 1) + 0x80) * (unsigned int)pb[0xb] + 0x80) / 0xff);
            out[0xb] = (char)((((pb[0xc] >> 1) + 0x80) * (unsigned int)pb[10] + 0x80) / 0xff);
            out[10] = (char)((((pb[0xc] >> 1) + 0x80) * (unsigned int)pb[9] + 0x80) / 0xff);
            out = out + 0x10;
            pb = pb + 0x10;
            k = k - 1;
        } while (k != 0);
    } else {
        unsigned char* out = (unsigned char*)(table + 2);
        const unsigned char* in = (const unsigned char*)(ctxv + 0x2a);
        int k = 0x100;
        do {
            out[1] = in[1];
            *out = *in;
            out[-1] = in[-1];
            out[-2] = in[-2];
            in = in + 4;
            out = out + 4;
            k = k - 1;
        } while (k != 0);
    }
    if ((int)invPal == 0)
        memset(gColorCacheIndex, -1, (size_t)0x8000);
    if (diffuse < 0 || 3 < diffuse)
        diffuse = 1;
    unsigned int row = 0;
    if (rows != 0) {
        do {
            if (wide < 9) {
                if (count != 0) {
                    unsigned int cnt = count;
                    unsigned char* p = src;
                    do {
                        unsigned char col;
                        if ((int)invPal == 0) {
                            col = CRAPI_getcolour(*(CRAPIColor*)(ctxv + 0x28 + (unsigned int)*p * 4),
                                                  *(int*)(ctxv + 0x24), (unsigned char*)table, bVar1);
                        } else {
                            col = *(unsigned char*)((unsigned int)(p[2] >> (8U - *(char*)(iVar2 + 9) & 0x1f)) *
                                                    (1 << (*(unsigned char*)(iVar2 + 9) & 0x1f)) *
                                                    (1 << (*(unsigned char*)(iVar2 + 9) & 0x1f)) + 0x10 +
                                                    (unsigned int)(p[1] >> (8 - *(unsigned char*)(iVar2 + 10) & 0x1f)) *
                                                    (1 << (*(unsigned char*)(iVar2 + 10) & 0x1f)) + iVar2 +
                                                    (unsigned int)(*p >> (8U - *(char*)(iVar2 + 0xb) & 0x1f)));
                        }
                        p[(int)dst - (int)src] = col;
                        p = p + 1;
                        cnt = cnt - 1;
                    } while (cnt != 0);
                }
            } else {
                unsigned int col2 = 0;
                unsigned char* p = dst;
                unsigned char* q = src;
                if (count != 0) {
                    do {
                        unsigned char col;
                        if ((int)invPal == 0) {
                            col = CRAPI_getcolour(*(CRAPIColor*)q, *(int*)(ctxv + 0x24), (unsigned char*)table, bVar1);
                        } else {
                            if (0xf9 < q[3]) {
                                col = *(unsigned char*)((unsigned int)(q[2] >> (8U - *(char*)(iVar2 + 9) & 0x1f)) *
                                                        (1 << (*(unsigned char*)(iVar2 + 9) & 0x1f)) *
                                                        (1 << (*(unsigned char*)(iVar2 + 9) & 0x1f)) + 0x10 +
                                                        (unsigned int)(q[1] >> (8 - *(unsigned char*)(iVar2 + 10) & 0x1f)) *
                                                        (1 << (*(unsigned char*)(iVar2 + 10) & 0x1f)) + iVar2 +
                                                        (unsigned int)(*q >> (8U - *(char*)(iVar2 + 0xb) & 0x1f)));
                            } else {
                                col = 0xff;
                            }
                        }
                        *p = col;
                        if (diffuse != 0)
                            CRAPI_diffuseerror(q, (const unsigned char*)(ctxv + 0x28 + (unsigned int)*p * 4), col2, row,
                                               count, rows, srcStride, (const CRAPIDitherMap*)gDitherErrorMaps[diffuse]);
                        col2 = col2 + 1;
                        p = p + 1;
                        q = q + 4;
                    } while (col2 < count);
                }
            }
            dst = dst + dstStride;
            src = src + srcStride;
            row = row + 1;
        } while (row < rows);
    }
    if (table != 0)
        gfree((void*)table);
}

// globals this file uses, with the values the game starts with
extern "C" { int* gDitherErrorMaps[1]; }  // 0x01532fc4
extern "C" { unsigned int gColorCacheKey[0x2000]; }  // 0x016080f0
extern "C" { int gColorCacheIndex[0x2000]; }  // 0x016100f0
