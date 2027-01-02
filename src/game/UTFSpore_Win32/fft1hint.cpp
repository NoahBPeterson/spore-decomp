// src/game/UTFSpore_Win32/fft1hint.cpp -- migrated from slice(s) s008a9220, s008a8280, s008a7400 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/fft1hint.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.
// Flags: /O2 /MD /Gy /EHsc /TP

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void* tsi_AllocMem(void* mem, unsigned size);          // 0x008d1260
#include <intrin.h>
#include <string.h>
int util_FixDiv(unsigned int, unsigned int);  // 0x008d16d0
int util_FixMul(int, int);  // 0x008d1590

// ---- items of slice s008a7400 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint32;
typedef unsigned short uint16;
typedef unsigned char uint8;
struct tsiMemObject {
    uint32 stamp1;        // +0x00
    int    numPointers;   // +0x04
    int    maxPointers;   // +0x08
    void** base;          // +0x0c
    int    env[16];       // +0x10
    void*  fast_base[7];  // +0x50
    uint32 fast_size[7];  // +0x6c
    int    fast_free[7];  // +0x88
    uint32 ii;            // +0xa4
    uint32 state;         // +0xa8
    uint32 stamp2;        // +0xac
};
struct GlyphClass {
    tsiMemObject* mem;              // +0x00
    short contourCountMax;          // +0x04
    int   pointCountMax;            // +0x08
    int   colorPlaneCount;          // +0x0c
    int   colorPlaneCountMax;       // +0x10
    short ctrBuffer[16];            // +0x14
    short curveType;                // +0x34
    short contourCount;             // +0x36
    short pointCount;               // +0x38
    short* sp;                      // +0x3c
    short* ep;                      // +0x40
    short* oox;                     // +0x44
    short* ooy;                     // +0x48
    uint8* onCurve;                 // +0x4c
    int*  x;                        // +0x50
    int*  y;                        // +0x54
    short* componentData;           // +0x58
    int   componentSize;            // +0x5c
    int   componentSizeMax;         // +0x60
    uint8* hintFragment;            // +0x64
    int   hintLength;               // +0x68
    short xmin;                     // +0x6c
    short ymin;                     // +0x6e
    short xmax;                     // +0x70
    short ymax;                     // +0x72
    char  dropOutControl;           // +0x74
    uint16 myGlyphIndex;            // +0x76
};
struct blueZone_tag { int minPix; int maxPix; int refPix; };
struct stemSnap_tag { int minPix; int maxPix; int refPix; };
struct hints_t {
    short* hint_array;   // +0x00
    short  num_hints_ml; // +0x04
    short  num_hints;    // +0x06
    int*   hint_pix;     // +0x08
    int*   offset_ptr;   // +0x0c
    short* IntOrus;      // +0x10
    int*   mult_ptr;     // +0x14
};
struct extraStroke_t {
    short* hint_array;   // +0x00
    short  num_hints_ml; // +0x04
    short  num_hints;    // +0x06
};
struct extraEdge_t {
    short* EdgeThresh;   // +0x00
    short* EdgeDelta;    // +0x04
    short* EdgeIndex;    // +0x08
    short  numEdges_ml;  // +0x0c
    short  numEdges;     // +0x0e
};
struct FFT1HintClass {                  // size 0x378
    tsiMemObject* mem;                  // +0x000
    int xPixelsPerEm;                   // +0x004
    int yPixelsPerEm;                   // +0x008
    int xScale;                         // +0x00c
    int yScale;                         // +0x010
    int xpos;                           // +0x014
    int ypos;                           // +0x018
    int upem;                           // +0x01c
    blueZone_tag pBlueZones[14];        // +0x020
    int bluevalues[14];                 // +0x0c8
    int numBlueValues;                  // +0x100
    int BlueFuzz;                       // +0x104
    int BlueScale;                      // +0x108
    int BlueShift;                      // +0x10c
    int BlueShiftPix;                   // +0x110
    stemSnap_tag pSnapV[12];            // +0x114
    stemSnap_tag pSnapH[12];            // +0x1a4
    int snapHWVals[12];                 // +0x234
    int snapVWVals[12];                 // +0x264
    int numSnapV;                       // +0x294
    int numSnapH;                       // +0x298
    int numSnapVZones;                  // +0x29c
    int numSnapHZones;                  // +0x2a0
    int StdHW;                          // +0x2a4
    int StdVW;                          // +0x2a8
    short numHintSets;                  // +0x2ac
    short* hintmarkers_x_ptr;           // +0x2b0
    short  hintmarkers_x_ml;            // +0x2b4
    short  num_hintmarkers_x;           // +0x2b6
    short* hintmarkers_y_ptr;           // +0x2b8
    short  hintmarkers_y_ml;            // +0x2bc
    short  num_hintmarkers_y;           // +0x2be
    short* xgcount_ptr;                 // +0x2c0
    short  xgcount_ml;                  // +0x2c4
    short  num_xgcount;                 // +0x2c6
    short* ygcount_ptr;                 // +0x2c8
    short  ygcount_ml;                  // +0x2cc
    short  num_ygcount;                 // +0x2ce
    short* xbgcount_ptr;                // +0x2d0
    short  xbgcount_ml;                 // +0x2d4
    short  numxbgcount;                 // +0x2d6
    short* ybgcount_ptr;                // +0x2d8
    short  ybgcount_ml;                 // +0x2dc
    short  numybgcount;                 // +0x2de
    short* xOrus_ptr;                   // +0x2e0
    short  xOrus_num_ml;                // +0x2e4
    short  numxOrus;                    // +0x2e6
    short* yOrus_ptr;                   // +0x2e8
    short  yOrus_num_ml;                // +0x2ec
    short  numyOrus;                    // +0x2ee
    short* nxIntOrus_ptr;               // +0x2f0
    short  xInt_num_ml;                 // +0x2f4
    short  numxIntOrus;                 // +0x2f6
    short* nyIntOrus_ptr;               // +0x2f8
    short  yInt_num_ml;                 // +0x2fc
    short  numyIntOrus;                 // +0x2fe
    hints_t* x_hints;                   // +0x300
    hints_t* y_hints;                   // +0x304
    extraStroke_t* x_strokes;           // +0x308
    extraStroke_t* y_strokes;           // +0x30c
    short num_x_hint_sets_ml;           // +0x310
    short num_y_hint_sets_ml;           // +0x312
    extraEdge_t* x_edges;               // +0x314
    extraEdge_t* y_edges;               // +0x318
    int onepix;                         // +0x31c
    int pixrnd;                         // +0x320
    int pixfix;                         // +0x324
    int suppressOvershoots;             // +0x328
    short* extraXStrokeOrus_ptr;        // +0x32c
    short  extraXStrokeOrus_ml;         // +0x330
    short  numextraXStroke;             // +0x332
    short* extraYStrokeOrus_ptr;        // +0x334
    short  extraYStrokeOrus_ml;         // +0x338
    short  numextraYStroke;             // +0x33a
    short* extraXStrokeGlyphCount_ptr;  // +0x33c
    short  extraXStrokeGlyphCount_ml;   // +0x340
    short  numextraXStrokeGlyphCount;   // +0x342
    short* extraYStrokeGlyphCount_ptr;  // +0x344
    short  extraYStrokeGlyphCount_ml;   // +0x348
    short  numextraYStrokeGlyphCount;   // +0x34a
    short num_tcb;                      // +0x34c
    short numextraXEdge;                // +0x34e
    short numextraYEdge;                // +0x350
    short extraEdgeX_ml;                // +0x352
    short extraEdgeY_ml;                // +0x354
    short* extraXEdgeThresh_ptr;        // +0x358
    short* extraYEdgeThresh_ptr;        // +0x35c
    short* extraXEdgeDelta_ptr;         // +0x360
    short* extraYEdgeDelta_ptr;         // +0x364
    short* extraXEdgeIndex_ptr;         // +0x368
    short* extraYEdgeIndex_ptr;         // +0x36c
    short* extraXEdgeGlyphCount_ptr;    // +0x370
    short* extraYEdgeGlyphCount_ptr;    // +0x374
};
extern "C" void* tsi_AllocMem(void* mem, unsigned size);          // 0x008d1260
// ---- items of slice s008a7400 end

// ---- items of slice s008a8280 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct tsiMemObject;
struct GlyphClass;
extern "C" void  tsi_DeAllocMem(tsiMemObject* mem, void* p);        // 0x008d1440
static void DoVStrokes(FFT1HintClass* h, int first, int count, short* hint_array, int* hint_pix, int nb);
void FlipContourDirection(GlyphClass* g, short dir);                // 0x008a77b0
static void DoHStrokes(FFT1HintClass* h, int first, int count, short* hint_array, int* hint_pix, int nb);
// ---- items of slice s008a8280 end

// ---- items of slice s008a9220 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define HINT_MARKER_END (-999)
extern "C" void* tsi_ReAllocMem(tsiMemObject* mem, void* p, uint32 size);  // 0x008d1330
// Start hint set `num` of one direction (h->x_hints or h->y_hints) empty, with room for 20 hints.
#define INIT_HINT_SET(hints, num)                                                   \
    do {                                                                            \
        (hints)[num].num_hints = 0;                                                 \
        (hints)[num].num_hints_ml = 20;                                             \
        (hints)[num].hint_array = (short*)tsi_AllocMem(h->mem, 20 * sizeof(short)); \
        (hints)[num].hint_pix   = (int*)  tsi_AllocMem(h->mem, 20 * sizeof(int));   \
        (hints)[num].offset_ptr = (int*)  tsi_AllocMem(h->mem, 20 * sizeof(int));   \
        (hints)[num].IntOrus    = (short*)tsi_AllocMem(h->mem, 20 * sizeof(short)); \
        (hints)[num].mult_ptr   = (int*)  tsi_AllocMem(h->mem, 20 * sizeof(int));   \
    } while (0)
template <hints_t* FFT1HintClass::*AH>
static __forceinline void AllocHintSetArrays(FFT1HintClass* h, int num)
{
    (h->*AH)[num].hint_array = (short*)tsi_AllocMem(h->mem, 20 * sizeof(short));
    (h->*AH)[num].hint_pix   = (int*)  tsi_AllocMem(h->mem, 20 * sizeof(int));
    (h->*AH)[num].offset_ptr = (int*)  tsi_AllocMem(h->mem, 20 * sizeof(int));
    (h->*AH)[num].IntOrus    = (short*)tsi_AllocMem(h->mem, 20 * sizeof(short));
    (h->*AH)[num].mult_ptr   = (int*)  tsi_AllocMem(h->mem, 20 * sizeof(int));
}
// Make room for 20 more hints in hint set `num` of one direction.
#define GROW_HINT_SET(hints, num)                                                                                                     \
    do {                                                                                                                              \
        (hints)[num].num_hints_ml += 20;                                                                                              \
        (hints)[num].hint_array = (short*)tsi_ReAllocMem(h->mem, (hints)[num].hint_array, (hints)[num].num_hints_ml * sizeof(short)); \
        (hints)[num].hint_pix = (int*)tsi_ReAllocMem(h->mem, (hints)[num].hint_pix, (hints)[num].num_hints_ml * sizeof(int));         \
        (hints)[num].offset_ptr = (int*)tsi_ReAllocMem(h->mem, (hints)[num].offset_ptr, (hints)[num].num_hints_ml * sizeof(int));     \
        (hints)[num].mult_ptr = (int*)tsi_ReAllocMem(h->mem, (hints)[num].mult_ptr, (hints)[num].num_hints_ml * sizeof(int));         \
        (hints)[num].IntOrus = (short*)tsi_ReAllocMem(h->mem, (hints)[num].IntOrus, (hints)[num].num_hints_ml * sizeof(short));       \
    } while (0)
template <hints_t* FFT1HintClass::*AH>
static __forceinline void FreeHintSet(FFT1HintClass* h, int num)
{
    tsi_DeAllocMem(h->mem, (h->*AH)[num].hint_array);
    tsi_DeAllocMem(h->mem, (h->*AH)[num].hint_pix);
    tsi_DeAllocMem(h->mem, (h->*AH)[num].offset_ptr);
    tsi_DeAllocMem(h->mem, (h->*AH)[num].IntOrus);
    tsi_DeAllocMem(h->mem, (h->*AH)[num].mult_ptr);
}
// The steps the x and y passes of SetupInput share. The members are template arguments so that every access is a
// direct member access of h.
template <short* FFT1HintClass::*A, short FFT1HintClass::*AML, short* FFT1HintClass::*B, short FFT1HintClass::*BML>
static __forceinline void GrowMarkers(FFT1HintClass* h, bool bUsesAml)
{
    h->*AML += 10;
    h->*A = (short*)tsi_ReAllocMem(h->mem, h->*A, h->*AML * sizeof(short));
    h->*BML += 10;
    h->*B = (short*)tsi_ReAllocMem(h->mem, h->*B, (bUsesAml ? h->*AML : h->*BML) * sizeof(short));
}
template <hints_t* FFT1HintClass::*AH, extraStroke_t* FFT1HintClass::*AS, extraEdge_t* FFT1HintClass::*AE,
          short FFT1HintClass::*AML, hints_t* FFT1HintClass::*BH, extraStroke_t* FFT1HintClass::*BS,
          extraEdge_t* FFT1HintClass::*BE, short FFT1HintClass::*BML>
static __forceinline void GrowHintSets(FFT1HintClass* h, bool bFromA)
{
    int old = h->*AML;
    h->*AML += 10;
    h->*AH = (hints_t*)      tsi_ReAllocMem(h->mem, h->*AH, h->*AML * sizeof(hints_t));
    h->*AS = (extraStroke_t*)tsi_ReAllocMem(h->mem, h->*AS, h->*AML * sizeof(extraStroke_t));
    h->*AE = (extraEdge_t*)  tsi_ReAllocMem(h->mem, h->*AE, h->*AML * sizeof(extraEdge_t));
    if (bFromA)
        h->*BML = h->*AML + 10;
    else
        h->*BML += 10;
    h->*BH = (hints_t*)      tsi_ReAllocMem(h->mem, h->*BH, h->*BML * sizeof(hints_t));
    h->*BS = (extraStroke_t*)tsi_ReAllocMem(h->mem, h->*BS, h->*BML * sizeof(extraStroke_t));
    h->*BE = (extraEdge_t*)  tsi_ReAllocMem(h->mem, h->*BE, h->*BML * sizeof(extraEdge_t));
    for (int i = old; i < h->*AML; i++) {
        (h->*AH)[i].hint_array = 0;
        (h->*AS)[i].num_hints = 0;
        (h->*AE)[i].numEdges = 0;
        (h->*BH)[i].hint_array = 0;
        (h->*BS)[i].num_hints = 0;
        (h->*BE)[i].numEdges = 0;
    }
}
template <short* FFT1HintClass::*A, short FFT1HintClass::*AML, short* FFT1HintClass::*B, short FFT1HintClass::*BML>
static __forceinline void GrowIntOrus(FFT1HintClass* h)
{
    h->*AML += 10;
    h->*A = (short*)tsi_ReAllocMem(h->mem, h->*A, h->*AML * sizeof(short));
    h->*BML += 10;
    h->*B = (short*)tsi_ReAllocMem(h->mem, h->*B, h->*BML * sizeof(short));
}
template <extraStroke_t* FFT1HintClass::*AS, short* FFT1HintClass::*MK, short* FFT1HintClass::*GCOUNT, short* FFT1HintClass::*ORUS,
          short FFT1HintClass::*COUNT>
static __forceinline void GroupExtraStrokes(FFT1HintClass* h, int& num, int& j, short& cur)
{
    j = 0;
    num = 0;
    cur = 0;

    (h->*AS)[0].hint_array = (short*)tsi_AllocMem(h->mem, 20 * sizeof(short));
    (h->*AS)[0].num_hints = 0;
    (h->*AS)[0].num_hints_ml = 20;
    while (j < h->*COUNT) {
        while (cur == (h->*GCOUNT)[j] && j < h->*COUNT) {
            (h->*AS)[num].hint_array[(h->*AS)[num].num_hints] = (h->*ORUS)[j];
            (h->*AS)[num].num_hints++;
            if ((h->*AS)[num].num_hints >= (h->*AS)[num].num_hints_ml) {
                (h->*AS)[num].num_hints_ml += 20;
                (h->*AS)[num].hint_array = (short*)tsi_ReAllocMem(h->mem, (h->*AS)[num].hint_array,
                                                        (h->*AS)[num].num_hints_ml * sizeof(short));
            }
            j++;
        }
        if ((h->*AS)[num].num_hints == 0)
            tsi_DeAllocMem(h->mem, (h->*AS)[num].hint_array);
        cur = (h->*MK)[num + 1];
        num++;
        (h->*AS)[num].hint_array = (short*)tsi_AllocMem(h->mem, 20 * sizeof(short));
        (h->*AS)[num].num_hints = 0;
        (h->*AS)[num].num_hints_ml = 20;
    }
    tsi_DeAllocMem(h->mem, (h->*AS)[num].hint_array);
}
template <extraEdge_t* FFT1HintClass::*AE, short* FFT1HintClass::*MK, short* FFT1HintClass::*GCOUNT, short* FFT1HintClass::*THRESH,
          short* FFT1HintClass::*DELTA, short* FFT1HintClass::*INDEX, short FFT1HintClass::*COUNT>
static __forceinline void GroupExtraEdges(FFT1HintClass* h, int& num, int& j, short& cur)
{
    j = 0;
    num = 0;
    cur = 0;

    (h->*AE)[0].EdgeThresh = (short*)tsi_AllocMem(h->mem, 20 * sizeof(short));
    (h->*AE)[0].EdgeDelta  = (short*)tsi_AllocMem(h->mem, 20 * sizeof(short));
    (h->*AE)[0].EdgeIndex  = (short*)tsi_AllocMem(h->mem, 20 * sizeof(short));
    (h->*AE)[0].numEdges = 0;
    (h->*AE)[0].numEdges_ml = 20;
    while (j < h->*COUNT) {
        while (cur == (h->*GCOUNT)[j] && j < h->*COUNT) {
            (h->*AE)[num].EdgeThresh[(h->*AE)[num].numEdges] = (h->*THRESH)[j];
            (h->*AE)[num].EdgeDelta[(h->*AE)[num].numEdges]  = (h->*DELTA)[j];
            (h->*AE)[num].EdgeIndex[(h->*AE)[num].numEdges]  = (h->*INDEX)[j];
            (h->*AE)[num].numEdges++;
            if ((h->*AE)[num].numEdges >= (h->*AE)[num].numEdges_ml) {
                (h->*AE)[num].numEdges_ml += 20;
                (h->*AE)[num].EdgeThresh = (short*)tsi_ReAllocMem(h->mem, (h->*AE)[num].EdgeThresh, (h->*AE)[num].numEdges_ml * sizeof(short));
                (h->*AE)[num].EdgeDelta  = (short*)tsi_ReAllocMem(h->mem, (h->*AE)[num].EdgeDelta,  (h->*AE)[num].numEdges_ml * sizeof(short));
                (h->*AE)[num].EdgeIndex  = (short*)tsi_ReAllocMem(h->mem, (h->*AE)[num].EdgeIndex,  (h->*AE)[num].numEdges_ml * sizeof(short));
            }
            j++;
        }
        if ((h->*AE)[num].numEdges == 0) {
            tsi_DeAllocMem(h->mem, (h->*AE)[num].EdgeThresh);
            tsi_DeAllocMem(h->mem, (h->*AE)[num].EdgeDelta);
            tsi_DeAllocMem(h->mem, (h->*AE)[num].EdgeIndex);
        }
        cur = (h->*MK)[num + 1];
        num++;
        (h->*AE)[num].EdgeThresh = (short*)tsi_AllocMem(h->mem, 20 * sizeof(short));
        (h->*AE)[num].EdgeDelta  = (short*)tsi_AllocMem(h->mem, 20 * sizeof(short));
        (h->*AE)[num].EdgeIndex  = (short*)tsi_AllocMem(h->mem, 20 * sizeof(short));
        (h->*AE)[num].numEdges = 0;
        (h->*AE)[num].numEdges_ml = 20;
    }
    tsi_DeAllocMem(h->mem, (h->*AE)[num].EdgeThresh);
    tsi_DeAllocMem(h->mem, (h->*AE)[num].EdgeDelta);
    tsi_DeAllocMem(h->mem, (h->*AE)[num].EdgeIndex);
}
template <hints_t* FFT1HintClass::*AH>
static __forceinline void SortStemPairs(FFT1HintClass* h, int num)
{
    if ((h->*AH)[num].num_hints > 0) {
        int swapped;
        do {
            swapped = 0;
            int pair = (h->*AH)[num].num_hints - 4;
            if (pair < 0)
                break;
            do {
                if ((h->*AH)[num].hint_array[pair] > (h->*AH)[num].hint_array[pair + 2]) {
                    swapped = 1;
                    short* a = (h->*AH)[num].hint_array;
                    short t = a[pair];
                    a[pair] = a[pair + 2];
                    (h->*AH)[num].hint_array[pair + 2] = t;

                    int* p = (h->*AH)[num].hint_pix;
                    int tp = p[pair];
                    p[pair] = p[pair + 2];
                    (h->*AH)[num].hint_pix[pair + 2] = tp;

                    a = (h->*AH)[num].hint_array;
                    t = a[pair + 1];
                    a[pair + 1] = a[pair + 3];
                    (h->*AH)[num].hint_array[pair + 3] = t;

                    p = (h->*AH)[num].hint_pix;
                    tp = p[pair + 1];
                    p[pair + 1] = p[pair + 3];
                    (h->*AH)[num].hint_pix[pair + 3] = tp;
                }
                pair -= 2;
            } while (pair >= 0);
        } while (swapped);
    }
}
// ---- items of slice s008a9220 end

// @ 0x008a77b0
void FlipContourDirection(GlyphClass* g, short dir)
{
    short* p0 = 0;
    short* p1 = 0;
    int*   q0 = 0;
    int*   q1 = 0;
    if (dir == 0) {
        p0 = g->oox;
        p1 = g->ooy;
    } else {
        q0 = g->x;
        q1 = g->y;
    }
    for (short i = 0; i < g->contourCount; i++) {
        short sp = g->sp[i];
        short ep = g->ep[i];
        short n = (short)((ep - sp) / 2);
        sp++;
        if (dir == 0) {
            for (short k = 0; k < n; k++) {
                short a = sp + k;
                short b = ep - k;
                short t0 = p0[a];
                short t1 = p1[a];
                p0[a] = p0[b];
                p1[a] = p1[b];
                p0[b] = t0;
                p1[b] = t1;
            }
        } else {
            for (short k = 0; k < n; k++) {
                short a = sp + k;
                short b = ep - k;
                int t0 = q0[a];
                int t1 = q1[a];
                q0[a] = q0[b];
                q1[a] = q1[b];
                q0[b] = t0;
                q1[b] = t1;
            }
        }
    }
}

// @ 0x008a7930
FFT1HintClass* New_FFT1HintClass(tsiMemObject* mem, short upem)
{
    FFT1HintClass* p = (FFT1HintClass*)tsi_AllocMem(mem, 0x378);
    p->upem = upem;
    p->xPixelsPerEm = -1;
    p->yPixelsPerEm = -1;
    p->xScale = -1;
    p->yScale = -1;
    p->numBlueValues = -1;
    p->BlueFuzz = -1;
    p->BlueShift = -1;
    p->StdHW = -1;
    p->StdVW = -1;
    p->mem = mem;
    p->BlueShiftPix = 0;
    p->numSnapV = 0;
    p->numSnapH = 0;
    p->numSnapVZones = 0;
    p->numSnapHZones = 0;
    p->numHintSets = 0;
    p->onepix = 0x40;
    p->pixrnd = 0x20;
    p->pixfix = -0x40;
    p->xpos = 0;
    p->ypos = 0;
    p->num_tcb = 0;
    p->suppressOvershoots = 1;
    p->numextraXStroke = 0;
    p->numextraYStroke = 0;
    p->numextraXEdge = 0;
    p->numextraYEdge = 0;

    int* z;
    z = (int*)tsi_AllocMem(p->mem, 0x28);
    p->xgcount_ptr  = (short*)z;
    p->xgcount_ml   = 0x14; p->num_xgcount = 0;
    memset(z, 0, 0x28);
    z = (int*)tsi_AllocMem(p->mem, 0x28);
    p->ygcount_ptr  = (short*)z;
    p->ygcount_ml   = 0x14; p->num_ygcount = 0;
    memset(z, 0, 0x28);
    p->xOrus_ptr    = (short*)tsi_AllocMem(p->mem, 0x28);
    p->xOrus_num_ml = 0x14; p->numxOrus = 0;
    p->yOrus_ptr    = (short*)tsi_AllocMem(p->mem, 0x28);
    p->yOrus_num_ml = 0x14; p->numyOrus = 0;
    z = (int*)tsi_AllocMem(p->mem, 0x28);
    p->xbgcount_ptr = (short*)z;
    p->xbgcount_ml  = 0x14; p->numxbgcount = 0;
    memset(z, 0, 0x28);
    z = (int*)tsi_AllocMem(p->mem, 0x28);
    p->ybgcount_ptr = (short*)z;
    p->ybgcount_ml  = 0x14; p->numybgcount = 0;
    memset(z, 0, 0x28);

    p->extraXStrokeOrus_ptr = (short*)tsi_AllocMem(p->mem, 0x28);
    p->extraXStrokeOrus_ml = 0x14; p->numextraXStroke = 0;
    p->extraYStrokeOrus_ptr = (short*)tsi_AllocMem(p->mem, 0x28);
    p->extraYStrokeOrus_ml = 0x14; p->numextraYStroke = 0;
    p->extraXStrokeGlyphCount_ptr = (short*)tsi_AllocMem(p->mem, 0x28);
    p->extraXStrokeGlyphCount_ml = 0x14; p->numextraXStrokeGlyphCount = 0;
    p->extraYStrokeGlyphCount_ptr = (short*)tsi_AllocMem(p->mem, 0x28);
    p->extraYStrokeGlyphCount_ml = 0x14; p->numextraYStrokeGlyphCount = 0;
    p->extraEdgeX_ml = 0x14;
    p->extraEdgeY_ml = 0x14;
    p->extraXEdgeThresh_ptr = (short*)tsi_AllocMem(p->mem, 0x28);
    p->extraYEdgeThresh_ptr = (short*)tsi_AllocMem(p->mem, 0x28);
    p->extraXEdgeDelta_ptr  = (short*)tsi_AllocMem(p->mem, 0x28);
    p->extraYEdgeDelta_ptr  = (short*)tsi_AllocMem(p->mem, 0x28);
    p->extraXEdgeIndex_ptr  = (short*)tsi_AllocMem(p->mem, 0x28);
    p->extraYEdgeIndex_ptr  = (short*)tsi_AllocMem(p->mem, 0x28);
    p->extraXEdgeGlyphCount_ptr = (short*)tsi_AllocMem(p->mem, 0x28);
    p->extraYEdgeGlyphCount_ptr = (short*)tsi_AllocMem(p->mem, 0x28);
    return p;
}

// @ 0x008a7c90
int* SetupStemWeights(FFT1HintClass* h, int scale, int* src, int count, int refWidth, int* out, int* pNum)
{
    struct Stem { int lo; int hi; int mid; };
    Stem* w = (Stem*)out;
    int n = *(volatile int*)&count;
    int i;
    for (i = 0; i < n; i++) {
        int mid = util_FixMul(src[i], scale);
        int lo = mid - 0x10;
        int hi = mid + 0x10;
        if (i > 0 && w[i - 1].hi > lo) {
            if (w[i - 1].hi > mid) w[i - 1].hi = mid;
            if (lo < w[i - 1].mid) lo = w[i - 1].mid;
            w[i - 1].hi = (w[i - 1].hi + lo) >> 1;
            lo = w[i - 1].hi;
        }
        w[i].hi = hi;
        w[i].lo = lo;
        w[i].mid = mid;
    }
    if (refWidth <= 0) {
        *pNum = n;
        return pNum;
    }
    i = util_FixMul(refWidth, scale);
    unsigned u2 = (unsigned)h->onepix;
    if (i >= (int)u2)
        u2 = (unsigned)(h->pixrnd + i) & (unsigned)h->pixfix;
    int lo = i - 0x17;
    int lo2 = (int)u2 - 0x2e;
    int a = lo > lo2 ? lo : lo2;
    if (a > i) a = i;
    int hi = i + 0x46;
    int hi2 = (int)u2 + 0x58;
    int b = hi < hi2 ? hi : hi2;
    if (b < i) b = i;
    count = 0;
    for (int j = 0; j < n; j++) {
        if (w[j].mid < a || w[j].mid > b) {
            w[count] = w[j];
            count++;
        } else {
            if (w[j].lo < a) a = w[j].lo;
            if (w[j].hi > b) b = w[j].hi;
        }
    }
    int k;
    for (k = count - 1; k >= 0; k--) {
        if (w[k].mid <= i) {
            if (k >= 0 && a < w[k].hi) a = w[k].hi;
            break;
        }
        w[k + 1] = w[k];
    }
    k++;
    if (k < count && b > w[k].lo)
        b = w[k].hi;
    w[k].mid = i;
    w[k].hi = b;
    w[k].lo = a;
    *pNum = count + 1;
    return pNum;
}

// @ 0x008a7e30
void SetInterpolation(FFT1HintClass* h)
{
    // For every hint set and both axes: turn the hinted coordinates into a table of
    // segments (IntOrus / mult / offset), pixel = orus * mult + offset.
    int scale = h->xScale;
    int pos = h->xpos;
    for (int set = 0; set < h->numHintSets; set++) {
        // the hints from numSorted on come from the extra strokes and edges, out of order
        short numSorted = h->x_hints[set].num_hints - h->x_strokes[set].num_hints - h->x_edges[set].numEdges;
        const hints_t* hints = &h->x_hints[set];
        short* orus = hints->IntOrus;
        short numHints = h->x_hints[set].num_hints;
        const short* hintOrus = hints->hint_array;
        const int* hintPix = hints->hint_pix;
        int isY = 0;
        int* mult = hints->mult_ptr;
        int* offset = hints->offset_ptr;
        unsigned short count;
        for (;;) {
            if (numHints == 0) {
                mult[0] = scale;
                offset[0] = pos;
                count = 0;
            } else {
                unsigned char needSort = numHints > numSorted;
                short lastOrus;
                int lastPix;
                if (needSort) {
                    // insertion sort of the indices; orus[] holds them until it is overwritten below
                    for (int i = 0; i < numSorted; i++)
                        orus[i] = (short)i;
                    for (int i = numSorted; i < numHints; i++) {
                        short v = hintOrus[i];
                        int j;
                        for (j = i; j > 0 && v < hintOrus[orus[j - 1]]; j--)
                            orus[j] = orus[j - 1];
                        orus[j] = (short)i;
                    }
                    int first = orus[0];
                    lastOrus = orus[0] = hintOrus[first];
                    lastPix = hintPix[first];
                } else {
                    lastOrus = orus[0] = hintOrus[0];
                    lastPix = hintPix[0];
                }
                mult[0] = scale;
                offset[0] = lastPix - util_FixMul(lastOrus, scale);
                int k = 1;
                for (int i = 1; i < numHints; i++) {
                    int idx = needSort ? orus[i] : i;
                    short delta = (short)(hintOrus[idx] - lastOrus);
                    if (delta > 0) {
                        orus[k] = hintOrus[idx];
                        lastOrus = orus[k];
                        mult[k] = util_FixDiv(hintPix[idx] - lastPix, delta);
                        lastPix = hintPix[idx];
                        offset[k] = lastPix - util_FixMul(lastOrus, mult[k]);
                        if (mult[k] == mult[k - 1] && offset[k] == offset[k - 1])
                            orus[k - 1] = lastOrus;  // same line: extend the previous segment
                        else
                            k++;
                    }
                }
                mult[k] = scale;
                offset[k] = lastPix - util_FixMul(lastOrus, scale);
                if (mult[k] == mult[k - 1] && offset[k] == offset[k - 1])
                    count = k - 1;
                else
                    count = k;
            }
            if (isY != 0)
                break;

            h->nxIntOrus_ptr[set] = count;
            isY = 1;
            scale = h->yScale;
            pos = h->ypos;
            numSorted = h->y_hints[set].num_hints - h->y_strokes[set].num_hints - h->y_edges[set].numEdges;
            hints = &h->y_hints[set];
            orus = hints->IntOrus;
            numHints = h->y_hints[set].num_hints;
            hintOrus = hints->hint_array;
            hintPix = hints->hint_pix;
            mult = hints->mult_ptr;
            offset = hints->offset_ptr;
        }
        h->nyIntOrus_ptr[set] = count;
        scale = h->xScale;  // pos keeps ypos for the next set, as in retail
    }
}

// @ 0x008a8180
static __declspec(noinline) void DoVStrokes(FFT1HintClass* h, int first, int count, short* hint_array, int* hint_pix, int nb)
{
    for (int i = first; i < count; i += 2) {
        short lo = hint_array[i];
        short hi = hint_array[i + 1];
        int w = util_FixMul(hi - lo, h->xScale);
        for (int k = 0; k < h->numSnapVZones; k++) {
            if (w < h->pSnapV[k].minPix) break;
            if (w <= h->pSnapV[k].maxPix) { w = h->pSnapV[k].refPix; break; }
        }
        int width = h->onepix;
        if (w >= width)
            width = (h->pixrnd + w) & h->pixfix;

        short mid;
        int   off;
        if (nb >= 0) {
            mid = (short)((lo - hint_array[nb + 1] - hint_array[nb] + hi) >> 1);
            off = (hint_pix[nb + 1] - width + hint_pix[nb]) >> 1;
        } else {
            mid = (short)((lo + hi + 1) >> 1);
            off = -width >> 1;
        }
        int left = util_FixMul(mid, h->xScale) + h->pixrnd;
        left = (left + off) & h->pixfix;
        hint_pix[i] = left;
        hint_pix[i + 1] = left + width;
    }
}

// Fits the stems of a glyph's vertical direction to whole pixels: edges that lie in one of the font's alignment zones
// snap to that zone, the others keep the stem's middle where it was, relative to a stem done before when there is one.
// @ 0x008a8280  (register args: edi = h, ecx = first)
static __declspec(noinline) void DoHStrokes(FFT1HintClass* h, int first, int count, short* hint_array, int* hint_pix, int nb)
{
    int edgeLo = 0;                  // fitted lower edge
    int edgeHi = 0;                  // fitted upper edge
    int zone;
    int half = h->numBlueValues >> 1;
    int nBottom, numZones, topZone;
    if (half <= 0) {
        nBottom = 0;
        numZones = 0;
        zone = 0;
        topZone = 0;
    } else {
        nBottom = 1;
        numZones = half;
        zone = 0;
        topZone = 1;
    }
    for (int i = first; i < count; i += 2) {
        short lo = hint_array[i];
        short hi = hint_array[i + 1];
        int hit = 0;                 // bit 0: the lower edge is in a zone, bit 1: the upper one
        int width;
        if (zone < nBottom) {
            int p = util_FixMul(lo, h->yScale);
            for (; zone < nBottom; zone++) {
                if (p <= h->pBlueZones[zone].maxPix)
                    break;
            }
            if (zone < nBottom && p >= h->pBlueZones[zone].minPix) {
                int over;
                hit = 1;
                over = h->suppressOvershoots ? 0 : ((h->pBlueZones[zone].refPix + h->pixrnd) - p) & h->pixfix;
                edgeLo = ((h->pBlueZones[zone].refPix + h->pixrnd) & h->pixfix) - over;
            }
        }
        if (topZone < numZones) {
            int p = util_FixMul(hi, h->yScale);
            for (; topZone < numZones; topZone++) {
                if (p <= h->pBlueZones[topZone].maxPix)
                    break;
            }
            if (topZone < numZones && p >= h->pBlueZones[topZone].minPix) {
                int over;
                hit |= 2;
                if (h->suppressOvershoots) {
                    over = 0;
                } else {
                    p -= h->pBlueZones[topZone].refPix;
                    if (p < h->pixrnd && p >= h->BlueShiftPix)
                        over = h->onepix;
                    else
                        over = (p + h->pixrnd) & h->pixfix;
                }
                edgeHi = ((h->pBlueZones[topZone].refPix + h->pixrnd) & h->pixfix) + over;
            }
        }
        if (hi == lo) {
            width = 0;
        } else {
            width = util_FixMul(hi - lo, h->yScale);
            for (int k = 0; k < h->numSnapHZones; k++) {
                if (width < h->pSnapH[k].minPix)
                    break;
                if (width <= h->pSnapH[k].maxPix) {
                    width = h->pSnapH[k].refPix;
                    break;
                }
            }
            width = width < h->onepix ? h->onepix : (width + h->pixrnd) & h->pixfix;
        }
        switch (hit) {
        case 0: {
            short mid;
            int off;
            if (nb >= 0) {
                mid = (short)((lo + hi - hint_array[nb + 1] - hint_array[nb]) >> 1);
                off = (hint_pix[nb] + hint_pix[nb + 1] - width) >> 1;
            } else {
                mid = (short)((hi + lo + 1) >> 1);
                off = (1 - width) >> 1;
            }
            int b = off + util_FixMul(mid, h->yScale) + h->pixrnd;
            b &= h->pixfix;
            hint_pix[i] = b;
            hint_pix[i + 1] = b + width;
            break;
        }
        case 1:
            hint_pix[i + 1] = edgeLo + width;
            hint_pix[i] = edgeLo;
            break;
        case 2:
            hint_pix[i] = edgeHi - width;
            hint_pix[i + 1] = edgeHi;
            break;
        case 3:
            hint_pix[i] = edgeLo;
            hint_pix[i + 1] = edgeHi;
            break;
        }
    }
}

// @ 0x008a8590
static __declspec(noinline) void DoExtraStrokes(FFT1HintClass* h, short* nxh, short* nyh, short* xhint, short* yhint, int* xpix, int* ypix, short* xs, short* ys, short* nxs, short* nys)
{
    short* arr = xhint;
    int* pix = xpix;
    short* ecnt = nxs;
    short* cnt = nxh;
    short* earr = xs;
    int second = 0;
    int cur = *cnt;
    int n = cur;
    for (;;) {
        int pos = 0;
        for (int k = 0; k < *ecnt; k += 2) {
            arr[cur] = earr[k];
            arr[cur + 1] = earr[k + 1];
            while (pos < n && arr[cur] > arr[pos + 1])
                pos += 2;
            if (!second)
                DoVStrokes(h, cur, cur + 2, arr, pix, (pos < n && arr[cur + 1] > arr[pos]) ? pos : 0);
            else
                DoHStrokes(h, cur, cur + 2, arr, pix, (pos < n && arr[cur + 1] > arr[pos]) ? pos : 0);
            cur += 2;
        }
        if (second)
            break;
        *cnt = (short)cur;
        second = 1;
        arr = yhint;
        pix = ypix;
        ecnt = nys;
        cnt = nyh;
        earr = ys;
        cur = *cnt;
        n = cur;
    }
    *cnt = (short)cur;
}

// @ 0x008a8700
static __declspec(noinline) void DoExtraEdges(FFT1HintClass* h, short* nxh, short* nyh, short* xhint, short* yhint, int* xpix, int* ypix, short* xDelta, short* yDelta, short* xIndex, short* yIndex, short* xThresh, short* yThresh, short* nxEdges, short* nyEdges)
{
    short* arr = xhint;
    int* pix = xpix;
    short* cnt = nxh;
    short* nEdges = nxEdges;
    short* thresh = xThresh;
    short* delta = xDelta;
    short* index = xIndex;
    int second = 0;
    int n = *cnt;
    for (;;) {
        for (int k = 0; k < *nEdges; k++) {
            arr[n] = (short)(arr[index[k]] + delta[k]);
            int v;
            if (!second)
                v = util_FixMul(delta[k], h->xScale);
            else
                v = util_FixMul(delta[k], h->yScale);
            int limit = thresh[k] * 4;
            if (v < limit && v > -limit)
                v = 0;
            else
                v = (h->pixrnd + v) & h->pixfix;
            pix[n] = pix[index[k]] + v;
            n++;
        }
        if (second)
            break;
        *cnt = (short)n;
        second = 1;
        arr = yhint;
        pix = ypix;
        cnt = nyh;
        nEdges = nyEdges;
        thresh = yThresh;
        delta = yDelta;
        index = yIndex;
        n = *cnt;
    }
    *cnt = (short)n;
}

// @ 0x008a8830
void SetScale_FFT1HintClass(FFT1HintClass* h, int xppem, int yppem)
{
    if (h == 0) return;
    if (h->xPixelsPerEm == xppem && h->yPixelsPerEm == yppem) return;
    int upem = h->upem;
    h->xPixelsPerEm = xppem;
    h->yPixelsPerEm = yppem;
    h->xScale = util_FixDiv(xppem << 6, upem);
    h->yScale = util_FixDiv(yppem << 6, upem);
}

// @ 0x008a8880
void ApplyHints_FFT1HintClass(FFT1HintClass* h, short start, short count, GlyphClass* g)
{
    int i, k, set;
    if (h == 0) return;
    FlipContourDirection(g, 0);
    int*   px  = g->x;
    int*   py  = g->y;
    short* ox  = g->oox;
    short* const& xMarkers = h->hintmarkers_x_ptr;
    short* oy  = g->ooy;
    int    s   = start;

    for (i = s; i < count + s; i++) {
        px[i] = util_FixMul(ox[i], h->xScale);
        py[i] = util_FixMul(oy[i], h->yScale);
    }
    if (h->numHintSets == 0) {
        for (i = 0; i < s; i++) {
            px[i] = util_FixMul(ox[i], h->xScale);
            py[i] = util_FixMul(oy[i], h->yScale);
        }
    } else {
        if (xMarkers[0] == -999) {
            xMarkers[0] = start;
            xMarkers[1] = start;
        } else {
            xMarkers[h->numHintSets] = start;
        }
        set = 0;
        for (i = 0; i < s; i++) {
            if (i < xMarkers[set + 1]) {
                if (h->nxIntOrus_ptr[set] > 0) {
                    for (k = 0; k < h->nxIntOrus_ptr[set]; k++) {
                        if (ox[i] <= h->x_hints[set].IntOrus[k])
                            break;
                    }
                    if (k != h->nxIntOrus_ptr[set])
                        px[i] = util_FixMul(ox[i], h->x_hints[set].mult_ptr[k]) + h->x_hints[set].offset_ptr[k];
                    else
                        px[i] = util_FixMul(ox[i], h->x_hints[set].mult_ptr[h->nxIntOrus_ptr[set]]) + h->x_hints[set].offset_ptr[h->nxIntOrus_ptr[set]];
                } else {
                    px[i] = util_FixMul(ox[i], h->xScale);
                }
            } else {
                set++;
                i--;
            }
        }
        if (h->hintmarkers_y_ptr[0] == -999) {
            h->hintmarkers_y_ptr[0] = start;
            h->hintmarkers_y_ptr[1] = start;
        } else {
            h->hintmarkers_y_ptr[h->numHintSets] = start;
        }
        set = 0;
        for (i = 0; i < s; i++) {
            if (i < h->hintmarkers_y_ptr[set + 1]) {
                if (h->nyIntOrus_ptr[set] > 0) {
                    for (k = 0; k < h->nyIntOrus_ptr[set]; k++) {
                        if (oy[i] <= h->y_hints[set].IntOrus[k])
                            break;
                    }
                    if (k != h->nyIntOrus_ptr[set])
                        py[i] = util_FixMul(oy[i], h->y_hints[set].mult_ptr[k]) + h->y_hints[set].offset_ptr[k];
                    else
                        py[i] = util_FixMul(oy[i], h->y_hints[set].mult_ptr[h->nyIntOrus_ptr[set]]) + h->y_hints[set].offset_ptr[h->nyIntOrus_ptr[set]];
                } else {
                    py[i] = util_FixMul(oy[i], h->yScale);
                }
            } else {
                set++;
                i--;
            }
        }
    }

    h->numSnapV = 0;
    h->numSnapH = 0;
    h->numSnapVZones = 0;
    h->numSnapHZones = 0;
    h->numxOrus = 0;
    h->numyOrus = 0;
    h->numxbgcount = 0;
    h->numybgcount = 0;
    h->num_tcb = 0;
    h->numextraXStroke = 0;
    h->numextraYStroke = 0;
    h->numextraXEdge = 0;
    h->numextraYEdge = 0;
    memset(h->ybgcount_ptr, 0, 10 * sizeof(int));
    memset(h->xbgcount_ptr, 0, 10 * sizeof(int));
    memset(h->ygcount_ptr, 0, 10 * sizeof(int));
    memset(h->xgcount_ptr, 0, 10 * sizeof(int));

    tsi_DeAllocMem(h->mem, h->hintmarkers_x_ptr);
    tsi_DeAllocMem(h->mem, h->hintmarkers_y_ptr);
    tsi_DeAllocMem(h->mem, h->nxIntOrus_ptr);
    tsi_DeAllocMem(h->mem, h->nyIntOrus_ptr);
    for (set = 0; set < h->numHintSets; set++) {
        tsi_DeAllocMem(h->mem, h->x_hints[set].hint_array);
        tsi_DeAllocMem(h->mem, h->x_hints[set].hint_pix);
        tsi_DeAllocMem(h->mem, h->x_hints[set].offset_ptr);
        tsi_DeAllocMem(h->mem, h->x_hints[set].IntOrus);
        tsi_DeAllocMem(h->mem, h->x_hints[set].mult_ptr);
        tsi_DeAllocMem(h->mem, h->y_hints[set].hint_array);
        tsi_DeAllocMem(h->mem, h->y_hints[set].hint_pix);
        tsi_DeAllocMem(h->mem, h->y_hints[set].offset_ptr);
        tsi_DeAllocMem(h->mem, h->y_hints[set].IntOrus);
        tsi_DeAllocMem(h->mem, h->y_hints[set].mult_ptr);
        if (h->x_strokes[set].num_hints != 0)
            tsi_DeAllocMem(h->mem, h->x_strokes[set].hint_array);
        if (h->y_strokes[set].num_hints != 0)
            tsi_DeAllocMem(h->mem, h->y_strokes[set].hint_array);
        if (h->x_edges[set].numEdges != 0) {
            tsi_DeAllocMem(h->mem, h->x_edges[set].EdgeThresh);
            tsi_DeAllocMem(h->mem, h->x_edges[set].EdgeDelta);
            tsi_DeAllocMem(h->mem, h->x_edges[set].EdgeIndex);
        }
        if (h->y_edges[set].numEdges != 0) {
            tsi_DeAllocMem(h->mem, h->y_edges[set].EdgeThresh);
            tsi_DeAllocMem(h->mem, h->y_edges[set].EdgeDelta);
            tsi_DeAllocMem(h->mem, h->y_edges[set].EdgeIndex);
        }
    }
    h->numHintSets = 0;
    tsi_DeAllocMem(h->mem, h->x_hints);
    tsi_DeAllocMem(h->mem, h->y_hints);
    tsi_DeAllocMem(h->mem, h->x_strokes);
    tsi_DeAllocMem(h->mem, h->y_strokes);
    tsi_DeAllocMem(h->mem, h->x_edges);
    tsi_DeAllocMem(h->mem, h->y_edges);
    FlipContourDirection(g, 1);
}

static __declspec(noinline) FFT1HintClass* FFT1HintClass_releaseMem_impl(FFT1HintClass* h)
{
    h->numSnapV = 0;
    h->numSnapH = 0;
    h->numSnapVZones = 0;
    h->numSnapHZones = 0;
    h->numxOrus = 0;
    h->numyOrus = 0;
    h->numxbgcount = 0;
    h->numybgcount = 0;
    h->num_tcb = 0;
    h->numextraXStroke = 0;
    h->numextraYStroke = 0;
    h->numextraXEdge = 0;
    h->numextraYEdge = 0;
    int* z;
    z = (int*)h->ybgcount_ptr; for (int i = 0; i < 10; i++) z[i] = 0;
    z = (int*)h->xbgcount_ptr; for (int i = 0; i < 10; i++) z[i] = 0;
    z = (int*)h->ygcount_ptr;  for (int i = 0; i < 10; i++) z[i] = 0;
    z = (int*)h->xgcount_ptr;  for (int i = 0; i < 10; i++) z[i] = 0;
    h->numHintSets = 0;
    return h;
}

// 0x008a8ff0: this hand-written wrapper is not byte-exact; the byte-exact version is FUN_008a8ff0 below.
void FFT1HintClass_releaseMem(FFT1HintClass* h)
{
    FFT1HintClass_releaseMem_impl(h);
}

// @ 0x008a8ff0
extern "C" int __cdecl FUN_008a8ff0(FFT1HintClass* h)
{
    h->numSnapV = 0;
    h->numSnapH = 0;
    h->numSnapVZones = 0;
    h->numSnapHZones = 0;
    h->numxOrus = 0;
    h->numyOrus = 0;
    h->numxbgcount = 0;
    h->numybgcount = 0;
    h->num_tcb = 0;
    h->numextraXStroke = 0;
    h->numextraYStroke = 0;
    h->numextraXEdge = 0;
    h->numextraYEdge = 0;
    int* p;
    p = (int*)h->ybgcount_ptr; for (int i = 0; i < 10; i++) p[i] = 0;
    p = (int*)h->xbgcount_ptr; for (int i = 0; i < 10; i++) p[i] = 0;
    p = (int*)h->ygcount_ptr;  for (int i = 0; i < 10; i++) p[i] = 0;
    p = (int*)h->xgcount_ptr;  for (int i = 0; i < 10; i++) p[i] = 0;
    h->numHintSets = 0;
    return (int)h;
}

// @ 0x008a90f0
void Delete_FFT1HintClass(FFT1HintClass* h)
{
    if (h == 0) return;
    tsi_DeAllocMem(h->mem, h->extraXStrokeOrus_ptr);
    tsi_DeAllocMem(h->mem, h->extraYStrokeOrus_ptr);
    tsi_DeAllocMem(h->mem, h->extraXStrokeGlyphCount_ptr);
    tsi_DeAllocMem(h->mem, h->extraYStrokeGlyphCount_ptr);
    tsi_DeAllocMem(h->mem, h->extraXEdgeThresh_ptr);
    tsi_DeAllocMem(h->mem, h->extraYEdgeThresh_ptr);
    tsi_DeAllocMem(h->mem, h->extraXEdgeDelta_ptr);
    tsi_DeAllocMem(h->mem, h->extraYEdgeDelta_ptr);
    tsi_DeAllocMem(h->mem, h->extraXEdgeIndex_ptr);
    tsi_DeAllocMem(h->mem, h->extraYEdgeIndex_ptr);
    tsi_DeAllocMem(h->mem, h->extraXEdgeGlyphCount_ptr);
    tsi_DeAllocMem(h->mem, h->extraYEdgeGlyphCount_ptr);
    tsi_DeAllocMem(h->mem, h->xgcount_ptr);
    tsi_DeAllocMem(h->mem, h->ygcount_ptr);
    tsi_DeAllocMem(h->mem, h->xbgcount_ptr);
    tsi_DeAllocMem(h->mem, h->ybgcount_ptr);
    tsi_DeAllocMem(h->mem, h->xOrus_ptr);
    tsi_DeAllocMem(h->mem, h->yOrus_ptr);
    tsi_DeAllocMem(h->mem, h);
}

// @ 0x008a9220
static void SetupInput(FFT1HintClass* h)
{
    int num;
    int m;
    int nonEmpty;
    int j;
    short cur;
    int k;
    int i;

    // --- initial tables: 10 hint markers / hint sets / IntOrus per direction -----------------
    h->hintmarkers_x_ptr = (short*)tsi_AllocMem(h->mem, 10 * sizeof(short));
    h->hintmarkers_x_ml = 10;
    h->num_hintmarkers_x = 0;
    memset(h->hintmarkers_x_ptr, 0, 10 * sizeof(short));
    h->num_x_hint_sets_ml = 10;
    h->x_hints   = (hints_t*)      tsi_AllocMem(h->mem, 10 * sizeof(hints_t));
    h->x_strokes = (extraStroke_t*)tsi_AllocMem(h->mem, 10 * sizeof(extraStroke_t));
    h->x_edges   = (extraEdge_t*)  tsi_AllocMem(h->mem, 10 * sizeof(extraEdge_t));
    h->nxIntOrus_ptr = (short*)tsi_AllocMem(h->mem, 10 * sizeof(short));
    h->xInt_num_ml = 10;
    h->numxIntOrus = 0;

    h->hintmarkers_y_ptr = (short*)tsi_AllocMem(h->mem, 10 * sizeof(short));
    h->hintmarkers_y_ml = 10;
    h->num_hintmarkers_y = 0;
    memset(h->hintmarkers_y_ptr, 0, 10 * sizeof(short));
    h->num_y_hint_sets_ml = 10;
    h->y_hints   = (hints_t*)      tsi_AllocMem(h->mem, 10 * sizeof(hints_t));
    h->y_strokes = (extraStroke_t*)tsi_AllocMem(h->mem, 10 * sizeof(extraStroke_t));
    h->y_edges   = (extraEdge_t*)  tsi_AllocMem(h->mem, 10 * sizeof(extraEdge_t));
    h->nyIntOrus_ptr = (short*)tsi_AllocMem(h->mem, 10 * sizeof(short));
    h->yInt_num_ml = 10;
    h->numyIntOrus = 0;

    for (i = 0; i < 10; i++) {
        h->x_hints[i].hint_array = 0;
        h->x_hints[i].num_hints = 0;
        h->x_hints[i].num_hints_ml = 20;
        h->y_hints[i].hint_array = 0;
        h->y_hints[i].num_hints = 0;
        h->y_hints[i].num_hints_ml = 20;
        h->x_strokes[i].hint_array = 0;
        h->x_strokes[i].num_hints = 0;
        h->y_strokes[i].hint_array = 0;
        h->y_strokes[i].num_hints = 0;
        h->x_edges[i].EdgeThresh = 0;
        h->x_edges[i].EdgeDelta = 0;
        h->x_edges[i].EdgeIndex = 0;
        h->x_edges[i].numEdges = 0;
        h->y_edges[i].EdgeThresh = 0;
        h->y_edges[i].EdgeDelta = 0;
        h->y_edges[i].EdgeIndex = 0;
        h->y_edges[i].numEdges = 0;
    }

    // --- X: group xOrus into hint sets -------------------------------------------------------
    j = 0;        // index into orus
    k = 0;        // index into gcount
    num = 0;      // current hint set
    m = 0;        // index into bgcount
    cur = 0;      // current group value

    INIT_HINT_SET(h->x_hints, 0);

    while (j < h->numxOrus) {
        nonEmpty = 0;
        while (cur == h->xgcount_ptr[k] && cur != HINT_MARKER_END && j < h->numxOrus) {
            h->x_hints[num].hint_array[h->x_hints[num].num_hints] = h->xOrus_ptr[j];
            h->x_hints[num].num_hints++;
            if (h->x_hints[num].num_hints >= h->x_hints[num].num_hints_ml)
                GROW_HINT_SET(h->x_hints, num);
            h->hintmarkers_x_ptr[num] = cur;
            j++;
            k++;
        }
        h->num_hintmarkers_x++;
        // cur is assigned on each branch: retail keeps the two grow sequences apart only this way
        short next = h->xgcount_ptr[k];
        if (next == HINT_MARKER_END) {
            if (h->x_hints[num].num_hints > 0) {
                nonEmpty = 1;
                num++;
            }
            if (h->num_hintmarkers_x >= h->hintmarkers_x_ml)
                GrowMarkers<&FFT1HintClass::hintmarkers_x_ptr, &FFT1HintClass::hintmarkers_x_ml, &FFT1HintClass::hintmarkers_y_ptr, &FFT1HintClass::hintmarkers_y_ml>(h, true);
            h->hintmarkers_x_ptr[num] = h->xbgcount_ptr[m];
            m++;
            k++;
            cur = h->xgcount_ptr[k];
            if (num >= h->num_x_hint_sets_ml)
                GrowHintSets<&FFT1HintClass::x_hints, &FFT1HintClass::x_strokes, &FFT1HintClass::x_edges, &FFT1HintClass::num_x_hint_sets_ml, &FFT1HintClass::y_hints, &FFT1HintClass::y_strokes, &FFT1HintClass::y_edges, &FFT1HintClass::num_y_hint_sets_ml>(h, true);
            if (num >= h->xInt_num_ml)
                GrowIntOrus<&FFT1HintClass::nxIntOrus_ptr, &FFT1HintClass::xInt_num_ml, &FFT1HintClass::nyIntOrus_ptr, &FFT1HintClass::yInt_num_ml>(h);
            if (nonEmpty)
                INIT_HINT_SET(h->x_hints, num);
            h->num_hintmarkers_x++;
            num++;
            if (h->num_hintmarkers_x >= h->hintmarkers_x_ml)
                GrowMarkers<&FFT1HintClass::hintmarkers_x_ptr, &FFT1HintClass::hintmarkers_x_ml, &FFT1HintClass::hintmarkers_y_ptr, &FFT1HintClass::hintmarkers_y_ml>(h, false);
            if (num >= h->num_x_hint_sets_ml)
                GrowHintSets<&FFT1HintClass::x_hints, &FFT1HintClass::x_strokes, &FFT1HintClass::x_edges, &FFT1HintClass::num_x_hint_sets_ml, &FFT1HintClass::y_hints, &FFT1HintClass::y_strokes, &FFT1HintClass::y_edges, &FFT1HintClass::num_y_hint_sets_ml>(h, false);
            if (num >= h->xInt_num_ml)
                GrowIntOrus<&FFT1HintClass::nxIntOrus_ptr, &FFT1HintClass::xInt_num_ml, &FFT1HintClass::nyIntOrus_ptr, &FFT1HintClass::yInt_num_ml>(h);
            INIT_HINT_SET(h->x_hints, num);
        } else {
            cur = next;
            num++;
            if (h->num_hintmarkers_x >= h->hintmarkers_x_ml)
                GrowMarkers<&FFT1HintClass::hintmarkers_x_ptr, &FFT1HintClass::hintmarkers_x_ml, &FFT1HintClass::hintmarkers_y_ptr, &FFT1HintClass::hintmarkers_y_ml>(h, false);
            if (num >= h->num_x_hint_sets_ml)
                GrowHintSets<&FFT1HintClass::x_hints, &FFT1HintClass::x_strokes, &FFT1HintClass::x_edges, &FFT1HintClass::num_x_hint_sets_ml, &FFT1HintClass::y_hints, &FFT1HintClass::y_strokes, &FFT1HintClass::y_edges, &FFT1HintClass::num_y_hint_sets_ml>(h, false);
            if (num >= h->xInt_num_ml)
                GrowIntOrus<&FFT1HintClass::nxIntOrus_ptr, &FFT1HintClass::xInt_num_ml, &FFT1HintClass::nyIntOrus_ptr, &FFT1HintClass::yInt_num_ml>(h);
            INIT_HINT_SET(h->x_hints, num);
        }
    }
    h->numHintSets = (short)num;
    FreeHintSet<&FFT1HintClass::x_hints>(h, num);
    h->x_hints[num].hint_array = 0;
    if (h->numHintSets == 1) {
        h->hintmarkers_x_ptr[0] = HINT_MARKER_END;
        h->numHintSets = 1;
    }

    // --- Y: group yOrus into hint sets -------------------------------------------------------
    j = 0;        // index into orus
    k = 0;        // index into gcount
    num = 0;      // current hint set
    m = 0;        // index into bgcount
    cur = 0;      // current group value

    INIT_HINT_SET(h->y_hints, 0);

    while (j < h->numyOrus) {
        nonEmpty = 0;
        while (cur == h->ygcount_ptr[k] && cur != HINT_MARKER_END && j < h->numyOrus) {
            h->y_hints[num].hint_array[h->y_hints[num].num_hints] = h->yOrus_ptr[j];
            h->y_hints[num].num_hints++;
            if (h->y_hints[num].num_hints >= h->y_hints[num].num_hints_ml)
                GROW_HINT_SET(h->y_hints, num);
            h->hintmarkers_y_ptr[num] = cur;
            j++;
            k++;
        }
        h->num_hintmarkers_y++;
        // cur is assigned on each branch: retail keeps the two grow sequences apart only this way
        short next = h->ygcount_ptr[k];
        if (next == HINT_MARKER_END) {
            if (h->y_hints[num].num_hints > 0) {
                nonEmpty = 1;
                num++;
            }
            if (h->num_hintmarkers_y >= h->hintmarkers_y_ml)
                GrowMarkers<&FFT1HintClass::hintmarkers_y_ptr, &FFT1HintClass::hintmarkers_y_ml, &FFT1HintClass::hintmarkers_x_ptr, &FFT1HintClass::hintmarkers_x_ml>(h, false);
            h->hintmarkers_y_ptr[num] = h->ybgcount_ptr[m];
            m++;
            k++;
            cur = h->ygcount_ptr[k];
            if (num >= h->num_y_hint_sets_ml)
                GrowHintSets<&FFT1HintClass::y_hints, &FFT1HintClass::y_strokes, &FFT1HintClass::y_edges, &FFT1HintClass::num_y_hint_sets_ml, &FFT1HintClass::x_hints, &FFT1HintClass::x_strokes, &FFT1HintClass::x_edges, &FFT1HintClass::num_x_hint_sets_ml>(h, false);
            if (num >= h->yInt_num_ml)
                GrowIntOrus<&FFT1HintClass::nyIntOrus_ptr, &FFT1HintClass::yInt_num_ml, &FFT1HintClass::nxIntOrus_ptr, &FFT1HintClass::xInt_num_ml>(h);
            if (nonEmpty)
                INIT_HINT_SET(h->y_hints, num);
            h->num_hintmarkers_y++;
            num++;
            if (h->num_hintmarkers_y >= h->hintmarkers_y_ml)
                GrowMarkers<&FFT1HintClass::hintmarkers_y_ptr, &FFT1HintClass::hintmarkers_y_ml, &FFT1HintClass::hintmarkers_x_ptr, &FFT1HintClass::hintmarkers_x_ml>(h, false);
            if (num >= h->num_y_hint_sets_ml)
                GrowHintSets<&FFT1HintClass::y_hints, &FFT1HintClass::y_strokes, &FFT1HintClass::y_edges, &FFT1HintClass::num_y_hint_sets_ml, &FFT1HintClass::x_hints, &FFT1HintClass::x_strokes, &FFT1HintClass::x_edges, &FFT1HintClass::num_x_hint_sets_ml>(h, false);
            if (num >= h->yInt_num_ml)
                GrowIntOrus<&FFT1HintClass::nyIntOrus_ptr, &FFT1HintClass::yInt_num_ml, &FFT1HintClass::nxIntOrus_ptr, &FFT1HintClass::xInt_num_ml>(h);
            INIT_HINT_SET(h->y_hints, num);
        } else {
            cur = next;
            num++;
            if (h->num_hintmarkers_y >= h->hintmarkers_y_ml)
                GrowMarkers<&FFT1HintClass::hintmarkers_y_ptr, &FFT1HintClass::hintmarkers_y_ml, &FFT1HintClass::hintmarkers_x_ptr, &FFT1HintClass::hintmarkers_x_ml>(h, true);
            if (num >= h->num_y_hint_sets_ml)
                GrowHintSets<&FFT1HintClass::y_hints, &FFT1HintClass::y_strokes, &FFT1HintClass::y_edges, &FFT1HintClass::num_y_hint_sets_ml, &FFT1HintClass::x_hints, &FFT1HintClass::x_strokes, &FFT1HintClass::x_edges, &FFT1HintClass::num_x_hint_sets_ml>(h, false);
            if (num >= h->yInt_num_ml)
                GrowIntOrus<&FFT1HintClass::nyIntOrus_ptr, &FFT1HintClass::yInt_num_ml, &FFT1HintClass::nxIntOrus_ptr, &FFT1HintClass::xInt_num_ml>(h);
            INIT_HINT_SET(h->y_hints, num);
        }
    }
    if (num > h->numHintSets)
        h->numHintSets = (short)num;
    FreeHintSet<&FFT1HintClass::y_hints>(h, num);
    h->y_hints[num].hint_array = 0;
    if (h->numHintSets == 1) {
        h->hintmarkers_y_ptr[0] = HINT_MARKER_END;
        h->numHintSets = 1;
    }

    // --- make sure every hint set has arrays in both directions ------------------------------
    for (i = 0; i < h->numHintSets; i++) {
        if (h->x_hints[i].hint_array == 0)
            AllocHintSetArrays<&FFT1HintClass::x_hints>(h, i);
        if (h->y_hints[i].hint_array == 0)
            AllocHintSetArrays<&FFT1HintClass::y_hints>(h, i);
    }

    // --- extra strokes and extra edges --------------------------------------------------------
    GroupExtraStrokes<&FFT1HintClass::x_strokes, &FFT1HintClass::hintmarkers_x_ptr, &FFT1HintClass::extraXStrokeGlyphCount_ptr,
                      &FFT1HintClass::extraXStrokeOrus_ptr, &FFT1HintClass::numextraXStroke>(h, num, j, cur);
    GroupExtraStrokes<&FFT1HintClass::y_strokes, &FFT1HintClass::hintmarkers_y_ptr, &FFT1HintClass::extraYStrokeGlyphCount_ptr,
                      &FFT1HintClass::extraYStrokeOrus_ptr, &FFT1HintClass::numextraYStroke>(h, num, j, cur);
    GroupExtraEdges<&FFT1HintClass::x_edges, &FFT1HintClass::hintmarkers_x_ptr, &FFT1HintClass::extraXEdgeGlyphCount_ptr,
                    &FFT1HintClass::extraXEdgeThresh_ptr, &FFT1HintClass::extraXEdgeDelta_ptr,
                    &FFT1HintClass::extraXEdgeIndex_ptr, &FFT1HintClass::numextraXEdge>(h, num, j, cur);
    GroupExtraEdges<&FFT1HintClass::y_edges, &FFT1HintClass::hintmarkers_y_ptr, &FFT1HintClass::extraYEdgeGlyphCount_ptr,
                    &FFT1HintClass::extraYEdgeThresh_ptr, &FFT1HintClass::extraYEdgeDelta_ptr,
                    &FFT1HintClass::extraYEdgeIndex_ptr, &FFT1HintClass::numextraYEdge>(h, num, j, cur);

    // --- sort each set's stem pairs -----------------------------------------------------------
    for (i = 0; i < h->numHintSets; i++) {
        SortStemPairs<&FFT1HintClass::x_hints>(h, i);
        SortStemPairs<&FFT1HintClass::y_hints>(h, i);
    }

    // --- fit strokes, merge extra strokes / edges --------------------------------------------
    for (i = 0; i < h->numHintSets; i++) {
        DoVStrokes(h, 0, h->x_hints[i].num_hints, h->x_hints[i].hint_array, h->x_hints[i].hint_pix, -1);
        DoHStrokes(h, 0, h->y_hints[i].num_hints, h->y_hints[i].hint_array, h->y_hints[i].hint_pix, -1);

        if (h->x_strokes[i].num_hints > 0 || h->y_strokes[i].num_hints > 0) {
            if (h->x_hints[i].num_hints + h->x_strokes[i].num_hints >= h->x_hints[i].num_hints_ml)
                GROW_HINT_SET(h->x_hints, i);
            if (h->y_hints[i].num_hints + h->y_strokes[i].num_hints >= h->y_hints[i].num_hints_ml)
                GROW_HINT_SET(h->y_hints, i);
            DoExtraStrokes(h, &h->x_hints[i].num_hints, &h->y_hints[i].num_hints, h->x_hints[i].hint_array, h->y_hints[i].hint_array, h->x_hints[i].hint_pix, h->y_hints[i].hint_pix, h->x_strokes[i].hint_array, h->y_strokes[i].hint_array, &h->x_strokes[i].num_hints, &h->y_strokes[i].num_hints);
        }

        if (h->x_edges[i].numEdges > 0 || h->y_edges[i].numEdges > 0) {
            if (h->x_hints[i].num_hints + h->x_edges[i].numEdges >= h->x_hints[i].num_hints_ml)
                GROW_HINT_SET(h->x_hints, i);
            if (h->y_hints[i].num_hints + h->y_edges[i].numEdges >= h->y_hints[i].num_hints_ml)
                GROW_HINT_SET(h->y_hints, i);
            DoExtraEdges(h,
                         &h->x_hints[i].num_hints, &h->y_hints[i].num_hints,
                         h->x_hints[i].hint_array, h->y_hints[i].hint_array,
                         h->x_hints[i].hint_pix, h->y_hints[i].hint_pix,
                         h->x_edges[i].EdgeDelta, h->y_edges[i].EdgeDelta, h->x_edges[i].EdgeIndex, h->y_edges[i].EdgeIndex,
                         h->x_edges[i].EdgeThresh, h->y_edges[i].EdgeThresh, &h->x_edges[i].numEdges, &h->y_edges[i].numEdges);
        }
    }

    SetInterpolation(h);
}

// @ 0x008abc50
void SetupGlobalHints(FFT1HintClass* h, int numBlueValues, int blueFuzz, int blueScale, int blueShift,
                      int* blueValues, int stdVW, int stdHW, int* stemSnapV, int* stemSnapH,
                      int numStemSnapV, int numStemSnapH)
{
    int i;
    int j;
    int n;
    int numZones;
    int swapped;

    h->numBlueValues = numBlueValues;
    h->BlueFuzz = blueFuzz;
    h->BlueScale = blueScale;
    h->BlueShift = blueShift;
    h->BlueShiftPix = util_FixMul(blueShift, h->yScale);

    for (i = 0; i < numBlueValues; i++)
        h->bluevalues[i] = blueValues[i];

    // Each pair of blue values is one zone; the first is the baseline zone, whose reference is 0.
    numZones = numBlueValues >> 1;
    for (j = 0, n = 0; j < numBlueValues; j += 2, n++) {
        short orus = (j == 0) ? 0 : (short)h->bluevalues[j];
        h->pBlueZones[n].refPix = util_FixMul(orus, h->yScale);
        orus = (short)(h->bluevalues[j] - h->BlueFuzz);
        h->pBlueZones[n].minPix = util_FixMul(orus, h->yScale);
        orus = (short)(h->bluevalues[j + 1] + h->BlueFuzz);
        h->pBlueZones[n].maxPix = util_FixMul(orus, h->yScale);
    }

    // Bubble-sort the zones by their lower edge.
    do {
        swapped = 0;
        for (j = numZones - 2; j >= 0; j--) {
            if (h->pBlueZones[j].minPix > h->pBlueZones[j + 1].minPix) {
                swapped = 1;
                blueZone_tag zone = h->pBlueZones[j];
                h->pBlueZones[j] = h->pBlueZones[j + 1];
                h->pBlueZones[j + 1] = zone;
            }
        }
    } while (swapped);

    // Widen the zones by up to a quarter pixel (26.6) without letting neighbours overlap.
    if (h->num_tcb > 0 && numZones > 0) {
        int limit = h->pBlueZones[0].refPix - 0x10;
        if (h->pBlueZones[0].minPix > limit)
            h->pBlueZones[0].minPix = limit;
        for (i = 1; i < numZones; i++) {
            int mid = (h->pBlueZones[i].minPix + h->pBlueZones[i - 1].maxPix) >> 1;
            int edge = h->pBlueZones[i - 1].refPix + 0x10;
            if (edge > mid)
                edge = mid;
            if (h->pBlueZones[i - 1].maxPix < edge)
                h->pBlueZones[i - 1].maxPix = edge;
            edge = h->pBlueZones[i].refPix - 0x10;
            if (edge < mid)
                edge = mid;
            if (h->pBlueZones[i].minPix > edge)
                h->pBlueZones[i].minPix = edge;
        }
        if (h->pBlueZones[numZones - 1].maxPix < h->pBlueZones[numZones - 1].refPix + 0x10)
            h->pBlueZones[numZones - 1].maxPix = h->pBlueZones[numZones - 1].refPix + 0x10;
    }

    // Sort again: the edges may have moved.
    do {
        swapped = 0;
        for (j = numZones - 2; j >= 0; j--) {
            if (h->pBlueZones[j].minPix > h->pBlueZones[j + 1].minPix) {
                swapped = 1;
                blueZone_tag zone = h->pBlueZones[j];
                h->pBlueZones[j] = h->pBlueZones[j + 1];
                h->pBlueZones[j + 1] = zone;
            }
        }
    } while (swapped);

    if (h->num_tcb > 0)
        h->suppressOvershoots = h->yPixelsPerEm < h->BlueScale;
    else
        h->suppressOvershoots = h->yPixelsPerEm < util_FixMul(h->BlueScale, h->upem);

    if (numStemSnapV > 0) {
        for (j = 0; j < numStemSnapV; j++)
            h->snapVWVals[j] = stemSnapV[j];
        h->numSnapV = numStemSnapV;
    } else {
        h->numSnapV = 0;
    }
    if (numStemSnapH > 0) {
        for (j = 0; j < numStemSnapH; j++)
            h->snapHWVals[j] = stemSnapH[j];
        h->numSnapH = numStemSnapH;
    } else {
        h->numSnapH = 0;
    }
    h->StdHW = stdHW;
    h->StdVW = stdVW;

    SetupStemWeights(h, h->xScale, h->snapVWVals, h->numSnapV, h->StdVW, (int*)h->pSnapV, &h->numSnapVZones);
    SetupStemWeights(h, h->yScale, h->snapHWVals, h->numSnapH, h->StdHW, (int*)h->pSnapH, &h->numSnapHZones);
    SetupInput(h);
}
