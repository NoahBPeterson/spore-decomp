// src/game/SPEngine/SPGraphicsCRAPI.cpp -- migrated from slice(s) s006e1db0, s006e0fd0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsCRAPI.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
void* __stdcall galloc(int size);   // 0x0087d4a0 ?galloc@@YGPAXH@Z (defined in EAGimexGlue.cpp)
bool  __stdcall gfree(void* p);     // 0x0087d4c0 ?gfree@@YG_NPAX@Z (defined in EAGimexGlue.cpp)
extern "C" void  zero_mem(void* dst, int val, unsigned n);   // 0x011e073e memset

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
void MomentPass(int* wt, int* mr, int* mg, int* mb, float* weights)
{
    int stridePlane = 0x1081; // 65 * 65
    int strideRow = 0x41;     // 65
    for (int r = 1; r <= 0x40; ++r) {
        float areaW[66];
        int areaWt[66];
        int areaR[66];
        int areaG[66];
        int areaB[66];
        for (int i = 0; i <= 0x40; ++i) {
            areaW[i] = 0.0f;
            areaWt[i] = 0;
            areaG[i] = 0;
            areaR[i] = 0;
            areaB[i] = 0;
        }
        int baseCurr = r * stridePlane + strideRow + 1;
        int basePrev = (r - 1) * stridePlane + strideRow + 1;
        for (int g = 1; g <= 0x40; ++g) {
            int lineWt = 0;
            int lineR = 0;
            int lineG = 0;
            int lineB = 0;
            float lineW = 0.0f;
            for (int b = 1; b <= 0x40; ++b) {
                int idx = baseCurr + (b - 1);
                int prevIdx = basePrev + (b - 1);
                lineWt += wt[idx];
                lineR += mr[idx];
                lineG += mg[idx];
                lineB += mb[idx];
                lineW += weights[idx];

                areaWt[b] += lineWt;
                areaR[b] += lineR;
                areaG[b] += lineG;
                areaB[b] += lineB;
                areaW[b] += lineW;

                wt[idx] = wt[prevIdx] + areaWt[b];
                mr[idx] = mr[prevIdx] + areaR[b];
                mg[idx] = mg[prevIdx] + areaG[b];
                mb[idx] = mb[prevIdx] + areaB[b];
                weights[idx] = weights[prevIdx] + areaW[b];
            }
            baseCurr += strideRow;
            basePrev += strideRow;
        }
    }
}

// @ 0x006e1480
int BoxMoments(const WuBox* box, const int* array)
{
    int b0 = box->b0;
    int b1 = box->b1;
    int r1g1 = WuIndex(box->r1, box->g1, 0);
    int r1g0 = WuIndex(box->r1, box->g0, 0);
    int r0g1 = WuIndex(box->r0, box->g1, 0);
    int r0g0 = WuIndex(box->r0, box->g0, 0);
    return array[r1g1 + b1] - array[r1g1 + b0] - array[r1g0 + b1] + array[r1g0 + b0]
         - array[r0g1 + b1] + array[r0g1 + b0] + array[r0g0 + b1] - array[r0g0 + b0];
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
    if (axis == 0) {
        return array[WuIndex(box->r1, box->g1, coord)]
             - array[WuIndex(box->r1, box->g0, coord)]
             - array[WuIndex(box->r0, box->g1, coord)]
             + array[WuIndex(box->r0, box->g0, coord)];
    }
    if (axis == 1) {
        return array[WuIndex(box->r1, coord, box->b1)]
             - array[WuIndex(box->r1, coord, box->b0)]
             - array[WuIndex(box->r0, coord, box->b1)]
             + array[WuIndex(box->r0, coord, box->b0)];
    }
    if (axis == 2) {
        return array[WuIndex(coord, box->g1, box->b1)]
             - array[WuIndex(coord, box->g1, box->b0)]
             - array[WuIndex(coord, box->g0, box->b1)]
             + array[WuIndex(coord, box->g0, box->b0)];
    }
    return 0;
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
double MaximizeVariance(const WuData* ctx, const WuBox* box, int axis, int lo, int hi, int* cut,
                        int wholeR, int wholeG, int wholeB, int wholeWt)
{
    int baseR = PlaneMoments(box, (char)axis, ctx->mr);
    int baseG = PlaneMoments(box, (char)axis, ctx->mg);
    int baseB = PlaneMoments(box, (char)axis, ctx->mb);
    int baseWt = PlaneMoments(box, (char)axis, ctx->wt);
    volatile float best = 0.0f;
    *cut = -1;
    for (; lo < hi; ++lo) {
        int halfR = baseR + PlaneMoments2(box, (char)axis, lo, ctx->mr);
        int halfG = baseG + PlaneMoments2(box, (char)axis, lo, ctx->mg);
        int halfB = baseB + PlaneMoments2(box, (char)axis, lo, ctx->mb);
        int halfWt = baseWt + PlaneMoments2(box, (char)axis, lo, ctx->wt);
        if (halfWt != 0 && wholeWt - halfWt != 0) {
            int remR = wholeR - halfR;
            int remG = wholeG - halfG;
            int remB = wholeB - halfB;
            float var = ((float)halfR * (float)halfR + (float)halfG * (float)halfG + (float)halfB * (float)halfB) / (float)halfWt
                      + ((float)remR * (float)remR + (float)remG * (float)remG + (float)remB * (float)remB) / (float)(wholeWt - halfWt);
            if (best < var) {
                *cut = lo;
                best = var;
            }
        }
    }
    return (double)best;
}

// @ 0x006e1a30
int CutBox(const WuData* ctx, WuBox* box, WuBox* out)
{
    int wholeR = BoxMoments(box, ctx->mr);
    int wholeG = BoxMoments(box, ctx->mg);
    int wholeB = BoxMoments(box, ctx->mb);
    int wholeWt = BoxMoments(box, ctx->wt);
    int cutR, cutG, cutB;
    float maxR = (float)MaximizeVariance(ctx, box, 2, box->r0 + 1, box->r1, &cutR, wholeR, wholeG, wholeB, wholeWt);
    float maxG = (float)MaximizeVariance(ctx, box, 1, box->g0 + 1, box->g1, &cutG, wholeR, wholeG, wholeB, wholeWt);
    float maxB = (float)MaximizeVariance(ctx, box, 0, box->b0 + 1, box->b1, &cutB, wholeR, wholeG, wholeB, wholeWt);

    int axis;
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
    if (axis == 0) {
        box->b1 = cutB;
        out->b0 = cutB;
        out->r0 = box->r0;
        out->g0 = box->g0;
    } else if (axis == 1) {
        box->g1 = cutG;
        out->g0 = cutG;
        out->r0 = box->r0;
        out->b0 = box->b0;
    } else {
        box->r1 = cutR;
        out->r0 = cutR;
        out->g0 = box->g0;
        out->b0 = box->b0;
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

// @ 0x006e1c50
WuData* AllocWuData()
{
    WuData* p = (WuData*)galloc(sizeof(WuData));
    if (p != 0) {
        p->weights = 0; p->wt = 0; p->mr = 0; p->mg = 0; p->mb = 0;
        p->data = 0; p->width = 0; p->height = 0; p->stride = 0; p->big = 0;
        p->big = (int*)galloc(0x430c10);
        p->weights = (int*)galloc(0x10c304);
        if (p->big != 0) {
            if (p->weights != 0) {
                zero_mem(p->big, 0, 0x430c10);
                zero_mem(p->weights, 0, 0x10c304);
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
            gfree(p->big);
        }
        if (p->weights != 0)
            gfree(p->weights);
        gfree(p);
    }
    return 0;
}

// @ 0x006e1d10
WuContext* WU_open()
{
    WuContext* p = (WuContext*)galloc(0x10);
    if (p != 0) {
        WuData* d = AllocWuData();
        if (d != 0) {
            p->field8 = 0;
            p->data = d;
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
        zero_mem(dst, 0, total);
        if (outPal != 0 && *outPal != 0)
            zero_mem((*outPal)->data, 0, 0x40000);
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
int CRAPI_diffuseerror(unsigned char* src, const unsigned char* pal, int x, int y, int w, int h, int stride, const CRAPIDitherMap* map)
{
    int d0 = (int)src[0] - (int)pal[0];
    int d1 = (int)src[1] - (int)pal[1];
    int d2 = (int)src[2] - (int)pal[2];
    if (0x40 < d2) d2 = 0x40;
    if (0x40 < d1) d1 = 0x40;
    if (0x40 < d0) d0 = 0x40;

    int mapH = map->height;
    int xOff = map->xOffset;
    int mapW = map->width;
    int divisor = map->divisor;
    const int* weights = map->weights;
    int row = 0;
    if (0 < mapH) {
        unsigned char* rowPtr = src + xOff * 4 + 1;
        do {
            if (h <= y + row)
                return row;
            int col = x + xOff;
            unsigned char* pp = rowPtr;
            for (int n = mapW; n > 0; --n) {
                int e = *weights++;
                if (e != 0 && col >= 0 && col < w) {
                    int half = divisor / 2;
                    int v;
                    if (d2 < 0) {
                        v = (int)pp[1] + (e * d2 - half) / divisor;
                        if (v < 0) v = 0;
                    } else {
                        v = (e * d2 + half) / divisor + (int)pp[1];
                        if (v > 0xff) v = 0xff;
                    }
                    pp[1] = (unsigned char)v;

                    if (d1 < 0) {
                        v = (int)pp[0] + (e * d1 - half) / divisor;
                        if (v < 0) v = 0;
                    } else {
                        v = (e * d1 + half) / divisor + (int)pp[0];
                        if (v > 0xff) v = 0xff;
                    }
                    pp[0] = (unsigned char)v;

                    if (d0 < 0) {
                        v = (int)pp[-1] + (e * d0 - half) / divisor;
                        if (v < 0) v = 0;
                    } else {
                        v = (e * d0 + half) / divisor + (int)pp[-1];
                        if (v > 0xff) v = 0xff;
                    }
                    pp[-1] = (unsigned char)v;
                }
                col += 1;
                pp += 4;
            }
            rowPtr += stride;
            row += 1;
        } while (row < mapH);
    }
    return row;
}

// @ 0x006e22d0
unsigned char CRAPI_getcolour(unsigned int color, int n, const unsigned char* pal, unsigned int hint)
{
    int weightedSq[512];
    int sq[512];
    unsigned int best = 1000000;
    unsigned char a = (unsigned char)(color >> 0x18);
    unsigned int r, b;
    unsigned char g;
    if ((hint & 1) == 0) {
        r = color >> 0x10;
        g = (unsigned char)(color >> 8);
        b = color;
    } else {
        int k = (color >> 0x19) + 0x80;
        r = ((color >> 0x10 & 0xff) * k + 0x80) / 0xff;
        g = (unsigned char)(((color >> 8 & 0xff) * k + 0x80) / 0xff);
        b = ((color & 0xff) * k + 0x80) / 0xff;
    }

    for (int i = 0; i < 0x200; ++i) {
        int v = i - 0x100;
        sq[i] = v * v;
        weightedSq[i] = (i < 0x100) ? (v * v) : (v * v * 10);
    }

    zero_mem(gColorCacheIndex, -1, 0x8000);
    zero_mem(gColorCacheKey, -1, 0x8000);

    unsigned int hash = (((color >> 8 & 0xff) * 0x21 + (color >> 0x10 & 0xff)) * 0x21 +
                         (color & 0xff) * 0xc61 + 0xf85 + (color >> 0x18)) & 0x1fff;
    if (gColorCacheKey[hash] != color || gColorCacheIndex[hash] < 0) {
        const unsigned char* bestEntry = pal;
        signed char alphaShift;
        if ((hint & 1) == 0) alphaShift = 0;
        else if (a == 0) alphaShift = 4;
        else if (a < 0x11 || (0x6f < a && a < 0x91) || 0xef < a) alphaShift = 2;
        else alphaShift = 1;

        const unsigned char* curEntry = pal;
        for (int i = 0; i < n; ++i) {
            const unsigned char* entry = pal + i * 4;
            const int* lut = (n < 3) ? weightedSq : sq;
            unsigned int dist = (lut[((unsigned int)a - entry[3]) + 0x100] << alphaShift)
                              + lut[((r & 0xff) - entry[2]) + 0x100]
                              + lut[((b & 0xff) - entry[0]) + 0x100]
                              + lut[((unsigned int)g - entry[1]) + 0x100];
            if (dist < best) {
                bestEntry = entry;
                best = dist;
                if (dist == 0) {
                    curEntry = bestEntry;
                    break;
                }
            }
            curEntry = bestEntry;
        }
        gColorCacheKey[hash] = color;
        gColorCacheIndex[hash] = (int)(curEntry - pal) >> 2;
    }
    return 0;
}

// @ 0x006e25f0
void __stdcall CRAPI_remap(unsigned char* dst, const CRAPIRemapCtx* ctx, int dstStride, unsigned char* src, int srcStride,
                 int wide, const WuInvPal* invPal, int diffuse, unsigned int count, unsigned int rows)
{
    bool alphaBlend = ctx->alphaBlend > 0;
    unsigned char* table = (unsigned char*)galloc(0x400);
    if (alphaBlend) {
        const unsigned char* srcPal = (const unsigned char*)ctx->palette;
        unsigned char* out = table;
        for (int k = 0; k < 0x40; ++k) {
            for (int j = 0; j < 4; ++j) {
                unsigned char alpha = srcPal[3];
                unsigned int scale = (alpha >> 1) + 0x80;
                out[3] = alpha;
                out[2] = (unsigned char)((scale * srcPal[2] + 0x80) / 0xff);
                out[1] = (unsigned char)((scale * srcPal[1] + 0x80) / 0xff);
                out[0] = (unsigned char)((scale * srcPal[0] + 0x80) / 0xff);
                out += 4;
                srcPal += 4;
            }
        }
    } else {
        const unsigned char* srcPal = (const unsigned char*)ctx->palette;
        unsigned char* out = table;
        for (int k = 0; k < 0x100; ++k) {
            out[3] = srcPal[3];
            out[2] = srcPal[2];
            out[1] = srcPal[1];
            out[0] = srcPal[0];
            srcPal += 4;
            out += 4;
        }
    }

    if (invPal == 0)
        zero_mem(gColorCacheIndex, -1, 0x8000);
    if (diffuse < 0 || 3 < diffuse)
        diffuse = 1;

    for (unsigned int row = 0; row < rows; ++row) {
        if (wide < 9) {
            for (unsigned int i = 0; i < count; ++i) {
                unsigned char col;
                if (invPal == 0) {
                    col = CRAPI_getcolour(ctx->palette[src[i]], ctx->numColors, table, alphaBlend);
                } else {
                    unsigned int shiftR = (1 << (invPal->bits[1] & 0x1f));
                    unsigned int shiftG = (1 << (invPal->bits[2] & 0x1f));
                    unsigned int idx = (src[i * 1 + 2] >> (8 - invPal->bits[1] & 0x1f)) * shiftR * shiftR
                                     + (src[i * 1 + 1] >> (8 - invPal->bits[2] & 0x1f)) * shiftG
                                     + (src[i * 1 + 0] >> (8 - invPal->bits[3] & 0x1f));
                    col = invPal->data[idx];
                }
                dst[i] = col;
            }
        } else {
            unsigned char* p = dst;
            unsigned char* q = src;
            for (unsigned int colIdx = 0; colIdx < count; ++colIdx) {
                unsigned char col;
                if (invPal == 0) {
                    col = CRAPI_getcolour(*(unsigned int*)q, ctx->numColors, table, alphaBlend);
                } else if (q[3] > 0xf9) {
                    unsigned int shiftR = (1 << (invPal->bits[1] & 0x1f));
                    unsigned int shiftG = (1 << (invPal->bits[2] & 0x1f));
                    unsigned int idx = (q[2] >> (8 - invPal->bits[1] & 0x1f)) * shiftR * shiftR
                                     + (q[1] >> (8 - invPal->bits[2] & 0x1f)) * shiftG
                                     + (q[0] >> (8 - invPal->bits[3] & 0x1f));
                    col = invPal->data[idx];
                } else {
                    col = 0xff;
                }
                *p = col;
                if (diffuse != 0) {
                    CRAPI_diffuseerror(q, (const unsigned char*)&ctx->palette[*p], colIdx, row,
                                       count, rows, srcStride, (const CRAPIDitherMap*)gDitherErrorMaps[diffuse]);
                }
                p += 1;
                q += 4;
            }
        }
        dst += dstStride;
        src += srcStride;
    }

    if (table != 0)
        gfree(table);
}

// globals this file uses, with the values the game starts with
extern "C" { int* gDitherErrorMaps[1]; }  // 0x01532fc4
extern "C" { unsigned int gColorCacheKey[1024]; }  // 0x016080f0
extern "C" { int gColorCacheIndex[1024]; }  // 0x016100f0
