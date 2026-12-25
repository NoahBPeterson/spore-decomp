// src/game/UTFSpore_Win32/t2kstrk1.cpp -- migrated from slice(s) s008caba0, s008c9e00, s008c9000 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/t2kstrk1.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
namespace s008cfd50 { struct sfntClass; }
namespace s008cfd50 { struct sfnt_DirectoryEntry; }
namespace s008cfd50 { s008cfd50::sfnt_DirectoryEntry * GetTableDirEntry_sfntClass(s008cfd50::sfntClass *, int); }
namespace s008cfd50 { struct sfntClass; }
namespace s008cfd50 { unsigned short GetUPEM(s008cfd50::sfntClass *); }
struct InputStream;
unsigned int ReadDeltaXYValue(InputStream *, short *, short *);
struct GlyphClass;
void glyph_AllocContours(GlyphClass *, short);
struct GlyphClass;
void AllocGlyphPointMemory(GlyphClass*, int);  // 0x008b0230
struct Glyph;
struct TPath;
void glyph_MergePathIntoGlyph(Glyph*, TPath*, int);  // 0x008ca980
void* tsi_ReAllocMem(int, char*, int);  // 0x008d1330
int util_FixDiv(unsigned int, unsigned int);  // 0x008d16d0
int util_FixMul(int, int);  // 0x008d1590

// unnamed retail callees and globals (address in the comment)

// ---- items of slice s008c9000 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct tsiMemObject;
struct T2KInterSectType {          // size 0x8
    long coordinate25Dot6_flag1;   // 2 * coordinate (26.6) + direction flag
    T2KInterSectType* next;
};
struct tsiScanConv {               // size 0x2238 (dev PDB)
    long prevX0;                   // +0x0
    long prevY0;                   // +0x4
    long left;                     // +0x8
    long right;                    // +0xc
    long top;                      // +0x10
    long bottom;                   // +0x14
    long fTop26Dot6;               // +0x18
    long fLeft26Dot6;              // +0x1c
    long rowBytes;                 // +0x20
    unsigned char* baseAddr;       // +0x24
    int internal_baseAddr;         // +0x28
    int scanBBoxIsComputed;        // +0x2c
    long xminSC;                   // +0x30
    long xmaxSC;                   // +0x34
    long yminSC;                   // +0x38
    long ymaxSC;                   // +0x3c
    long outlineXMin;              // +0x40
    long outlineXMax;              // +0x44
    long outlineYMin;              // +0x48
    long outlineYMax;              // +0x4c
    int couldOverflowIntegerMath;  // +0x50
    T2KInterSectType* yBaseBuffer[32];      // +0x54
    T2KInterSectType** yEdgeHead;  // +0xd4
    T2KInterSectType** yBase;      // +0xd8
    long minYIndex;                // +0xdc
    long maxYIndex;                // +0xe0
    T2KInterSectType* xBaseBuffer[32];      // +0xe4
    T2KInterSectType** xEdgeHead;  // +0x164
    T2KInterSectType** xBase;      // +0x168
    long minXIndex;                // +0x16c
    long maxXIndex;                // +0x170
    T2KInterSectType* free;        // +0x174
    T2KInterSectType* freeEnd;     // +0x178
    T2KInterSectType firstMemBlockBuffer[1024];   // +0x17c
    T2KInterSectType* freeMemBlocksBuffer[32];    // +0x217c
    T2KInterSectType** freeMemBlocks;       // +0x21fc
    long freeMemBlockMaxCount;     // +0x2200
    long freeMemBlockN;            // +0x2204
    long maxError;                 // +0x2208
    unsigned char greyScaleLevel;  // +0x220c
    char xDropOutControl;          // +0x220d
    char yDropOutControl;          // +0x220e
    char includeStubs;             // +0x220f
    char smartDropout;             // +0x2210
    char doXEdges;                 // +0x2211
    int weDidXDropouts;            // +0x2214
    int weDidYDropouts;            // +0x2218
    short* startPoint;             // +0x221c
    short* endPoint;               // +0x2220
    short numberOfContours;        // +0x2224
    long* x;                       // +0x2228
    long* y;                       // +0x222c
    char* onCurve;                 // +0x2230
    tsiMemObject* mem;             // +0x2234
};
struct tsiMemObject {
    uint32_t pad00[0x18];           // +0x00
    tsiScanConv* currentScanConv;   // +0x60 scan converter owning the cached bitmap
    void* cachedBitmap;             // +0x64
    uint32_t pad18[0x0c];           // +0x68
    int scanConvKept;               // +0x98 scan converter was cached, do not free it
    int bitmapKept;                 // +0x9c bitmap was cached, do not free it
};
struct StrokeState {
    tsiMemObject* mem;              // +0x00
    int nA;                         // +0x04 number of shorts in list A
    int capA;                       // +0x08
    short* ptsA;                    // +0x0c
    int nB;                         // +0x10 number of shorts in list B
    int capB;                       // +0x14
    short* ptsB;                    // +0x18
};
extern "C" void* tsi_ReAllocMem(tsiMemObject* mem, void* p, int bytes);      // 0x008d1330
static __declspec(noinline) void FUN_008c9b70(StrokeState* st, short x1, short y1, short on1,
                                              short x2, short y2, short on2);
static __declspec(noinline) int FUN_008c9c40(int dy, int dx);
static __declspec(noinline) int IsIntersection(short x1, short y1, short x2, short y2,
                                               short x3, short y3, short x4, short y4,
                                               short* ox, short* oy);
// ---- items of slice s008c9000 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" void* tsi_ReAllocMem(tsiMemObject* mem, void* p, int bytes);      // 0x008d1330

// ---- items of slice s008c9e00 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void util_ComputeIntersection(short x1, short y1, short x2, short y2, short x3, short y3,
short x4, short y4, short* ox, short* oy);   // 0x008d1890
struct StrokeState_s008c_9e00 {
    tsiMemObject* mem;      // +0x00
    int nA;                 // +0x04 shorts in list A
    int capA;               // +0x08
    short* ptsA;            // +0x0c
    int nB;                 // +0x10
    int capB;               // +0x14
    short* ptsB;            // +0x18
    int offX;               // +0x1c cached normal offset of the previous segment
    int offY;               // +0x20
    int lastIndex;          // +0x24 segment counter + 1 of the cached offset
};
struct StrokeState;
void addPointA(StrokeState* st, short x, short y, short on);                      // 0x008c9b10 (cdecl)
void addPointB(StrokeState* st, short x, short y, short on);                      // 0x008c9be0 (cdecl)
static __declspec(noinline) void FUN_008c9b70_s008c_9e00(StrokeState_s008c_9e00* st, int x1, int y1, int on1,
                                                int x2, int y2, int on2)   // @ 0x008c9b70
{
    int n = st->nA;
    st->nA = n + 6;
    if (st->nA > st->capA) {
        st->capA = (n >> 1) + n + 0x10;
        st->ptsA = (short*)tsi_ReAllocMem(st->mem, st->ptsA, st->capA * 2);
    }
    short* p = st->ptsA + n;
    p[0] = (short)x1;
    p[1] = (short)y1;
    p[2] = (short)on1;
    p[3] = (short)x2;
    p[4] = (short)y2;
    p[5] = (short)on2;
}
static __declspec(noinline) int FUN_008c9c40_s008c_9e00(int dy, int dx)                // @ 0x008c9c40
{
    if (dx == 0) {
        if (dy < 0)
            dy = -dy;
        return dy;
    }
    if (dy == 0) {
        if (dx < 0)
            dx = -dx;
        return dx;
    }
    if (dy < 0)
        dy = -dy;
    if (dx < 0)
        dx = -dx;
    int est;
    if (dy > dx)
        est = (dx >> 1) + dy;
    else
        est = (dy >> 1) + dx;
    int sq = dy * dy + dx * dx;
    est = (sq / est + est + 1) >> 1;
    return (sq / est + est + 1) >> 1;
}
static __declspec(noinline) int FUN_008c9ca0(short x1, short y1, short x2, short y2, short x3, short y3,
                                                short x4, short y4, short* ox, short* oy)   // @ 0x008c9ca0
{
    int result = 0;
    int dx34 = x4 - x3;
    int dy34 = y4 - y3;
    int dx12 = x2 - x1;
    int dy12 = y2 - y1;
    int p1 = dx34 * dy12;
    int p2 = dy34 * dx12;
    int det = p1 - p2;
    if (det == 0) {
        *ox = (short)((x2 + x3) / 2);
        *oy = (short)((y2 + y4) / 2);
        return result;
    }
    unsigned t = util_FixDiv((y3 - y1) * dx12 - (x3 - x1) * dy12, det);
    if (t <= 0x10000 && p2 - p1 != 0) {
        unsigned u = util_FixDiv((y1 - y3) * dx34 - (x1 - x3) * dy34, p2 - p1);
        result = u <= 0x10000 ? 1 : 0;
    }
    *ox = (short)(x3 + ((util_FixMul(dx34 * 4, t) + 2) >> 2));
    *oy = (short)(y3 + ((util_FixMul(dy34 * 4, t) + 2) >> 2));
    return result;
}
static __inline int ApproxLen(int a, int b)
{
    if (a < 0)
        a = -a;
    if (b < 0)
        b = -b;
    if (a < b)
        return (a >> 1) + b;
    return (b >> 1) + a;
}
static __inline int ScaleTo(int w8, int v, int len)
{
    int half = len >> 1;
    if (v < 0)
        return -((half - w8 * v) / len);
    return (w8 * v + half) / len;
}
typedef void (*AddPointFn)(StrokeState_s008c_9e00*, int, int, int);
// ---- items of slice s008c9e00 end

// ---- items of slice s008c9e00_g7 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void tsi_DeAllocMem(void* obj, void* p);                            // 0x008d1440
struct StrokeState_s008c_9e00__g7 {
    tsiMemObject* mem;      // +0x00
    int nA;                 // +0x04
    int capA;               // +0x08
    short* ptsA;            // +0x0c  list A: 3 shorts per point (x, y, on-curve)
    int nB;                 // +0x10
    int capB;               // +0x14
    short* ptsB;            // +0x18
    int offX;               // +0x1c
    int offY;               // +0x20
    int lastIndex;          // +0x24
};
struct Glyph {
    struct tsiMemObject_s008c_aba0* owner;   // +0x00 memory owner (tsiMemObject)
    uint8_t pad04[4];
    int maxPoints;          // +0x08
    uint8_t pad0c[0x36 - 0x0c];
    short nPoints;          // +0x36
    short lastIndex;        // +0x38
    short* tp;              // +0x3c  tags / contour endpoints
    short* contour;         // +0x40
    short* xcoords;         // +0x44  x coordinates
    short* ycoords;         // +0x48  y coordinates
    uint8_t* tags;          // +0x4c  on-curve flags
    short* oldC;            // +0x50
    short cap54;            // +0x54
    uint8_t pad56[0x8c - 0x56];
    int flag8c;             // +0x8c
};
struct TPath {
    uint8_t pad00[4];
    int n;                  // +0x04
    uint8_t pad08[4];
    short* pts;             // +0x0c  3 shorts per point
    int n2;                 // +0x10
    uint8_t pad14[4];
    short* ptsR;            // +0x18
};
static __declspec(noinline) void FUN_008c9b70_s008c_9e00__g7(StrokeState_s008c_9e00__g7* st, int x1, int y1, int on1,
                                                int x2, int y2, int on2)   // @ 0x008c9b70
{
    int n = st->nA;
    st->nA = n + 6;
    if (st->nA > st->capA) {
        st->capA = (n >> 1) + n + 0x10;
        st->ptsA = (short*)tsi_ReAllocMem(st->mem, st->ptsA, st->capA * 2);
    }
    short* p = st->ptsA + n;
    p[0] = (short)x1;
    p[1] = (short)y1;
    p[2] = (short)on1;
    p[3] = (short)x2;
    p[4] = (short)y2;
    p[5] = (short)on2;
}
static __declspec(noinline) int FUN_008c9c40_s008c_9e00__g7(int dy, int dx)                // @ 0x008c9c40
{
    if (dx == 0) {
        if (dy < 0)
            dy = -dy;
        return dy;
    }
    if (dy == 0) {
        if (dx < 0)
            dx = -dx;
        return dx;
    }
    if (dy < 0)
        dy = -dy;
    if (dx < 0)
        dx = -dx;
    int est;
    if (dy > dx)
        est = (dx >> 1) + dy;
    else
        est = (dy >> 1) + dx;
    int sq = dy * dy + dx * dx;
    est = (sq / est + est + 1) >> 1;
    return (sq / est + est + 1) >> 1;
}
static void AddTwoPointsA(StrokeState_s008c_9e00__g7* st, int x1, int y1, int on1, int x2, int y2, int on2)
{
    FUN_008c9b70_s008c_9e00__g7(st, x1, y1, on1, x2, y2, on2);
}
static int OverAbs(int v)
{
    return v < 0 ? -v : v;
}
// ---- items of slice s008c9e00_g7 end

// ---- items of slice s008caba0 begin (TODO(rewrite): local stubs, replace by canonical classes)
/* Slice s008caba0 -- T2K / Font Fusion (module "EA-UTF"): glyph stroking + hint application.
 *
 * COMPILE AS C: "/O2 /MD /Gy /TC /GS-"   (T2K is C, like s008bb550 / s008bdb70 / s008be260).
 * The retail binary was built with LTCG, so several of these routines take arguments in
 * caller-saved registers rather than on the stack; they are written here with those values as
 * ordinary leading/extra parameters and cannot be byte-exact from a single /O2 TU (see
 * nonmatching.txt).
 *
 * 008caba0 glyph_StrokeCtr            stroke one contour of a glyph (source glyph arrives in EDI)
 * 008cae30 ApplyHintsToStrokeGlyph    snap the x then y coordinates to the pixel grid (5th arg in EAX)
 * 008cb070 ff_glyph_StrokeGlyph       stroke a whole glyph into a freshly allocated GlyphClass
 * 008cb1b0 ff_Read2Numbers            bit-packed 2-number stream decoder
 * 008cb2e0 ff_Read4Numbers            bit-packed 4-number stream decoder
 * 008cb450 ReadLowUnsignedNumber      0xf0-prefixed 4-bits-per-byte variable-length number
 * 008cb520 AllocatePointSpaceIfNeeded grow the point arrays and copy the old points (glyph in ECX, count in EAX)
 * 008cb5e0 GetGlyphStream             open a sub-stream over one glyph's data (font in ESI)
 * 008cb6b0 Read_PreferredMappingTable decode the "preferred mapping" cmap sub-table
 * 008cb790 MapCodeToGlyph             binary search of a decoded mapping table
 */

typedef unsigned char uint8;
typedef unsigned short uint16;
typedef short int16;
typedef unsigned int uint32;
typedef int int32;
typedef struct tsiMemObject_s008c_aba0 {
    uint8 pad00[0x54];
    void* base54;           // +0x54
    uint8 pad58[0x8c - 0x58];
    int32 flag8c;           // +0x8c
} tsiMemObject_s008c_aba0;
typedef int (*PF_READ_TO_RAM)(void* id, uint8* dest, int32 offset, int32 numBytes);
typedef struct InputStream {
    uint8* privateBase;            // +0x000
    PF_READ_TO_RAM ReadToRamFunc;  // +0x004
    void* nonRamID;                // +0x008
    uint8 tmp_ch[0x208];           // +0x00c
    uint32 cacheCount;             // +0x214
    uint32 posZero;                // +0x218
    uint32 pos;                    // +0x21c
    uint32 pad220[3];              // +0x220
    tsiMemObject_s008c_aba0* mem;             // +0x22c
} InputStream;
typedef struct GlyphClass {
    tsiMemObject_s008c_aba0* mem;      // +0x00
    int16 contourCount;     // +0x04
    int16 pad06;
    int32 pointCount32;     // +0x08
    int32 x0c;              // +0x0c
    int32 x10;              // +0x10
    int16 spBuffer[16];     // +0x14
    int16 x34;              // +0x34
    int16 contourCountMax;  // +0x36
    int16 pointCount;       // +0x38
    int16 pad3a;
    int16* sp;              // +0x3c
    int16* ep;              // +0x40
    int16* oox;             // +0x44
    int16* ooy;             // +0x48
    uint8* onCurve;         // +0x4c
    void* x50;              // +0x50
    void* x54;              // +0x54
    int16* componentData;   // +0x58
    int32 componentSize;    // +0x5c
    int32 componentSizeMax; // +0x60
    uint8* hintFragment;    // +0x64
    int32 hintLength;       // +0x68
    int16 xmin;             // +0x6c
    int16 ymin;             // +0x6e
    int16 xmax;             // +0x70
    int16 ymax;             // +0x72
    int32 x74;              // +0x74
} GlyphClass;
struct HeadLike {                      // font->head (+0x30)
    uint8 pad00[0x0a];
    int16 yMinLike;                    // +0x0a
    int16 yMaxLike;                    // +0x0c
};
struct MaxLimits {                     // font->limits (+0x54)
    uint8 pad00[0x0a];
    uint16 maxPoints;                  // +0x0a
    uint16 maxContours;                // +0x0c
};
typedef struct T2KSFont {
    uint8 pad00[4];
    uint16 (*GetAdvance)(void* userData, int glyphIndex);   // +0x04
    void* userData;                    // +0x08
    uint8 pad0c[0x2c - 0x0c];
    void* sloc;                        // +0x2c
    HeadLike* head;                    // +0x30
    uint8 pad34[0x54 - 0x34];
    MaxLimits* limits;                 // +0x54
    uint8 pad58[0xc0 - 0x58];
    int32 xScale;                      // +0xc0
    int32 yScale;                      // +0xc4
    int useNativeHints;                // +0xc8
    int strokeGlyph;                   // +0xcc
    int greyScaleLevel;                // +0xd0
    int32 currentCoordinate;           // +0xd4
    uint32 padd8;                      // +0xd8
    InputStream* in;                   // +0xdc
    uint32 pade0[2];                   // +0xe0
    tsiMemObject_s008c_aba0* mem;      // +0xe8
    uint32 padec;                      // +0xec
    int32 numGlyphs;                   // +0xf0
} T2KSFont;
typedef struct StrokeState_s008c_aba0 {
    tsiMemObject_s008c_aba0* mem;   // +0x00
    int nA;              // +0x04
    int capA;            // +0x08
    int16* ptsA;         // +0x0c
    int nB;              // +0x10
    int capB;            // +0x14
    int16* ptsB;         // +0x18
    int offX;            // +0x1c
    int offY;            // +0x20
    int lastIndex;       // +0x24
} StrokeState_s008c_aba0;
extern "C" void* tsi_AllocMem(tsiMemObject_s008c_aba0* mem, int32 size) throw(...);                     // 0x008d1260
extern "C" void tsi_Error(tsiMemObject_s008c_aba0* mem, int32 errCode) throw(...);                      // 0x008d10c0
extern "C" void PrimeT2KInputStream(InputStream* in) throw(...);                            // 0x008cc0b0
extern InputStream* New_InputStream2(tsiMemObject_s008c_aba0* mem, InputStream* in, uint32 offset,
                                     uint32 length, int32 unused, int* errCode); // 0x008cc330
extern "C" void Seek_InputStream(InputStream* in, uint32 pos) throw(...);                   // 0x008cc580
extern "C" uint32 Tell_InputStream(InputStream* in) throw(...);                             // 0x008cc5b0
extern "C" int32 FF_SLOC_MapIndexToOffset(void* sloc, InputStream* in, int32 index); // 0x008cdec0
extern "C" GlyphClass* New_EmptyGlyph(tsiMemObject_s008c_aba0* mem, int a, int b, int c, int d) throw(...); // 0x008b0480
extern void Delete_GlyphClass(GlyphClass* g);                                // 0x008b0280
extern void lineJoin(StrokeState_s008c_aba0* st, int joinType, int x0, int y0, int x1, int y1,
                     int outer, int index, int x2, int y2, int w);
extern "C" void EndCap(StrokeState_s008c_9e00__g7* st, int xdir, int ydir, int joinType, int cx, int cy, int w) throw(...);
extern "C" void Delete_InputStream(InputStream* in, int* errCode);            // 0x008cc5d0
#define T2K_ERR_TRANS_FAIL 10024
static __inline uint8 ReadUnsignedByteSlow(InputStream* in)
{
    int error = in->ReadToRamFunc(in->nonRamID, in->tmp_ch, in->pos++, 1);
    if (error < 0) {
        tsi_Error(in->mem, T2K_ERR_TRANS_FAIL);
        return 0;
    }
    return in->tmp_ch[0];
}
#define ReadUnsignedByteMacro2(stream) \
    ((int)(((stream)->pos - (stream)->posZero + 1 > (stream)->cacheCount ? PrimeT2KInputStream(stream) : (void)0), \
             (stream)->privateBase[(stream)->pos++ - (stream)->posZero]))
#define ReadUnsignedByteMacro(stream) \
    ((uint8)((stream)->privateBase != 0 \
                 ? ((stream)->ReadToRamFunc != 0 ? ReadUnsignedByteMacro2(stream) \
                                                 : (stream)->privateBase[(stream)->pos++]) \
                 : ReadUnsignedByteSlow(stream)))
// ---- items of slice s008caba0 end

// @ 0x008c9b10
__declspec(noinline) void addPointA(StrokeState* st, short x, short y, short on)
{
    int n = st->nA;
    st->nA = n + 3;
    if (st->nA > st->capA) {
        st->capA = (n >> 1) + n + 0x10;
        st->ptsA = (short*)tsi_ReAllocMem(st->mem, st->ptsA, st->capA * 2);
    }
    short* p = st->ptsA + n;
    p[0] = x;
    p[1] = y;
    p[2] = on;
}

// @ 0x008c9b70
static void FUN_008c9b70(StrokeState* st, short x1, short y1, short on1, short x2, short y2, short on2)
{
    int n = st->nA;
    st->nA = n + 6;
    if (st->nA > st->capA) {
        st->capA = (n >> 1) + n + 0x10;
        st->ptsA = (short*)tsi_ReAllocMem(st->mem, st->ptsA, st->capA * 2);
    }
    short* p = st->ptsA + n;
    p[0] = x1;
    p[1] = y1;
    p[2] = on1;
    p[3] = x2;
    p[4] = y2;
    p[5] = on2;
}

// @ 0x008c9be0
__declspec(noinline) void addPointB(StrokeState* st, short x, short y, short on)
{
    int n = st->nB;
    st->nB = n + 3;
    if (st->nB > st->capB) {
        st->capB = (n >> 1) + n + 0x10;
        st->ptsB = (short*)tsi_ReAllocMem(st->mem, st->ptsB, st->capB * 2);
    }
    short* p = st->ptsB + n;
    p[0] = x;
    p[1] = y;
    p[2] = on;
}

// @ 0x008c9c40
static int FUN_008c9c40(int dy, int dx)
{
    if (dx == 0) {
        if (dy < 0)
            dy = -dy;
        return dy;
    }
    if (dy == 0) {
        if (dx < 0)
            dx = -dx;
        return dx;
    }
    if (dy < 0)
        dy = -dy;
    if (dx < 0)
        dx = -dx;
    int est;
    if (dy > dx)
        est = (dx >> 1) + dy;
    else
        est = (dy >> 1) + dx;
    int sq = dy * dy + dx * dx;
    est = (sq / est + est + 1) >> 1;
    return (sq / est + est + 1) >> 1;
}

// @ 0x008c9ca0
static int IsIntersection(short x1, short y1, short x2, short y2, short x3, short y3, short x4, short y4, short* ox, short* oy)
{
    int result = 0;
    int dx34 = x4 - x3;
    int dy34 = y4 - y3;
    int dx12 = x2 - x1;
    int dy12 = y2 - y1;
    int p1 = dx34 * dy12;
    int p2 = dy34 * dx12;
    int det = p1 - p2;
    if (det == 0) {
        *ox = (short)((x2 + x3) / 2);
        *oy = (short)((y2 + y3) / 2);
        return result;
    }
    unsigned t = util_FixDiv((y3 - y1) * dx12 - (x3 - x1) * dy12, det);
    if (t <= 0x10000 && p2 - p1 != 0) {
        unsigned u = util_FixDiv((y1 - y3) * dx34 - (x1 - x3) * dy34, p2 - p1);
        result = u <= 0x10000 ? 1 : 0;
    }
    *ox = (short)(x3 + ((util_FixMul(dx34 * 4, t) + 2) >> 2));
    *oy = (short)(y3 + ((util_FixMul(dy34 * 4, t) + 2) >> 2));
    return result;
}

// @ 0x008c9e00
void lineJoin(StrokeState_s008c_9e00* st, int joinType, int x0, int y0, int x1, int y1, int outer, int index, int x2, int y2, int w)
{
    int w2 = w * 2;
    int dy1 = y1 - y0;
    int dx1 = x1 - x0;
    int len1 = ApproxLen(dy1, dx1);
    int dy2 = y2 - y1;
    int dx2 = x2 - x1;
    int len2 = ApproxLen(dy2, dx2);
    int cross = dy2 * dx1 - dx2 * dy1;
    int acr = cross;
    if (acr < 0)
        acr = -acr;
    int dot = dx2 * dx1 + dy2 * dy1;
    int lenProd = len2 * len1;
    int s, o1x, o1y, o2x, o2y;

    if ((acr < (lenProd >> 3) && 0 < dot) || (outer == 0 && acr < (lenProd >> 2) && dot < 0)) {
        // nearly straight (or a hairpin turn on the inner side): a plain bevel across the corner
        int d = FUN_008c9c40_s008c_9e00(2 * (y0 - y2), 2 * (x2 - x0));
        if (d == 0)
            s = 0x10000;
        else
            s = util_FixDiv(w2, d);
        int ny = util_FixMul(y0 - y2, s);
        int nx = util_FixMul(x2 - x0, s);
        int dd = FUN_008c9c40_s008c_9e00(8 * ny, 8 * nx);
        if (0 < dd) {
            int w8 = w * 8;
            ny = ScaleTo(w8, ny, dd);
            nx = ScaleTo(w8, nx, dd);
        }
        addPointA((StrokeState*)st, x1 + ny, nx + y1, outer);
        addPointB((StrokeState*)st, x1 - ny, y1 - nx, outer);
        return;
    }

    if (index == st->lastIndex) {
        o1x = st->offX;
        o1y = st->offY;
    } else {
        int d = FUN_008c9c40_s008c_9e00(2 * (y0 - y1), 2 * dx1);
        if (d == 0)
            s = 0x10000;
        else
            s = util_FixDiv(w2, d);
        o1x = util_FixMul(y0 - y1, s);
        o1y = util_FixMul(dx1, s);
        int dd = FUN_008c9c40_s008c_9e00(8 * o1x, 8 * o1y);
        if (0 < dd) {
            int w8 = w * 8;
            o1x = ScaleTo(w8, o1x, dd);
            o1y = ScaleTo(w8, o1y, dd);
        }
    }
    {
        int d = FUN_008c9c40_s008c_9e00(2 * (y1 - y2), 2 * dx2);
        if (d == 0)
            s = 0x10000;
        else
            s = util_FixDiv(w2, d);
        o2x = util_FixMul(y1 - y2, s);
        o2y = util_FixMul(dx2, s);
        int dd = FUN_008c9c40_s008c_9e00(8 * o2x, 8 * o2y);
        if (0 < dd) {
            int w8 = w * 8;
            o2x = ScaleTo(w8, o2x, dd);
            o2y = ScaleTo(w8, o2y, dd);
        }
    }
    st->lastIndex = index + 1;
    st->offX = o2x;
    st->offY = o2y;

    uint32_t ixA, iyA, ixB, iyB;
    int hitA = FUN_008c9ca0(x0 + o1x, y0 + o1y, x1 + o1x, y1 + o1y, x1 + o2x, y1 + o2y,
                              x2 + o2x, y2 + o2y, (short*)&ixA, (short*)&iyA);
    int bx1 = x1 - o2x;
    int by1 = y1 - o1y;
    int by2 = y1 - o2y;
    int bx0 = x1 - o1x;
    int hitB = FUN_008c9ca0(x0 - o1x, y0 - o1y, bx0, by1, bx1, by2, x2 - o2x, y2 - o2y,
                              (short*)&ixB, (short*)&iyB);

    uint32_t px, py;
    AddPointFn add;
    if (cross > 0) {
        px = ixB & 0xffff;
        py = iyB & 0xffff;
        if (hitA == 0 && outer != 0) {
            FUN_008c9b70_s008c_9e00(st, x1 + o1x, y1 + o1y, outer, x1 + o2x, y1 + o2y, outer);
        } else {
            addPointA((StrokeState*)st, ixA, iyA, outer);
        }
        add = (AddPointFn)addPointB;
        o2y = -o2y;
        o2x = -o2x;
        o1y = -o1y;
        o1x = -o1x;
    } else {
        px = ixA & 0xffff;
        py = iyA & 0xffff;
        if (hitB == 0 && outer != 0) {
            addPointB((StrokeState*)st, bx0, by1, outer);
            addPointB((StrokeState*)st, bx1, by2, outer);
        } else {
            addPointB((StrokeState*)st, ixB, iyB, outer);
        }
        add = (AddPointFn)addPointA;
    }

    if (joinType == 0 || outer == 0) {
        int d = FUN_008c9c40_s008c_9e00((short)px - x1, (short)py - y1);
        if (d <= w2 || outer == 0) {
            add(st, px, py, outer);
            return;
        }
    } else {
        if (joinType == 1) {
            // round-ish join: a short extension along the miter direction closes the corner
            int ey = (short)((short)py - (short)y1);
            int ex = (short)((short)px - (short)x1);
            int d = FUN_008c9c40_s008c_9e00(ex, ey);
            if (d == 0)
                s = 0x10000;
            else
                s = util_FixDiv(w, d);
            uint32_t vx = util_FixMul(ex, s) & 0xffff;
            uint32_t vy = util_FixMul(ey, s) & 0xffff;
            uint32_t cx = x1 + vx & 0xffff;
            uint32_t cy = vy + y1 & 0xffff;
            uint32_t nvy = -(int)vy & 0xffff;
            int c2y = vx + cy;
            int c2x = nvy + cx;
            int l0y = o1y + y1;
            int l0x = o1x + x1;
            short ox1, oy1, ox2, oy2;
            util_ComputeIntersection(x0 + o1x, y0 + o1y, l0x, l0y, cx, cy, c2x, c2y, &ox1, &oy1);
            util_ComputeIntersection(x1 + o2x, y1 + o2y, x2 + o2x, y2 + o2y, cx, cy, c2x, c2y, &ox2, &oy2);
            add(st, l0x, l0y, 1);
            add(st, ox1, oy1, 0);
            add(st, ox2, oy2, 0);
            add(st, x1 + o2x, y1 + o2y, 1);
            return;
        }
        if (joinType != 2)
            return;
    }
    add(st, x1 + o1x, o1y + y1, 1);
    add(st, o2x + x1, o2y + y1, 1);
}

// @ 0x008ca5b0
extern "C" void EndCap(StrokeState_s008c_9e00__g7* st, int xdir, int ydir, int joinType, int cx, int cy, int w) throw(...)
{
    int len = FUN_008c9c40_s008c_9e00__g7(2 * ydir, 2 * xdir);
    int s = (len == 0) ? 0x10000 : util_FixDiv(2 * w, len);
    int a = util_FixMul(ydir, s);
    int b = util_FixMul(xdir, s);
    int dd = FUN_008c9c40_s008c_9e00__g7(8 * b, 8 * a);
    if (0 < dd) {
        int w8 = w * 8;
        a = ScaleTo(w8, a, dd);
        b = ScaleTo(w8, b, dd);
    }
    int py = b + cy;                 // iVar4 = iVar3 + param_5
    int px = cx + a;                 // iVar6 = param_4 + iVar1
    int ny = -b;                     // iVar7 = -iVar3
    int u, v;
    if (joinType == 3) {
        v = py - a;
        u = px + b;
        AddTwoPointsA(st, px + ny, a + py, 1, u, v, 1);
        return;
    }
    if (joinType == 0) {
        AddTwoPointsA(st, cx + ny, a + cy, 1, cx + b, cy - a, 1);
        return;
    }
    if (joinType == 1) {
        px = (a + 1) >> 1;
        py = (b + 1) >> 1;
    } else if (joinType != 4) {
        if (joinType == 2) {
            AddTwoPointsA(st, cx + ny, a + cy, 1, px + ny, py + a, 0);
            AddTwoPointsA(st, px + b, py - a, 0, cx + b, cy - a, 1);
        }
        return;
    } else {
        px = (a + 2) >> 2;
        py = (b + 2) >> 2;
    }
    px = px + cx;
    py = py + cy;
    v = py - a;
    AddTwoPointsA(st, px + ny, a + py, 1, px + b, v, 1);
}

// @ 0x008ca760
static __declspec(noinline) void glyph_EnsureSpaceForNPoints(Glyph* g, int count)
{
    if (count <= g->maxPoints)
        return;
    short* oldC = g->oldC;
    uint8_t* oldT = g->tags;
    short* oldY = g->ycoords;
    short* oldX = g->xcoords;
    AllocGlyphPointMemory((GlyphClass*)g, count + 4);
    short* nx = g->xcoords;
    short* ny = g->ycoords;
    uint8_t* nt = g->tags;
    int n = g->lastIndex + 4;
    if (0 < n) {
        for (int i = 0; i < n; i++) {
            nx[i] = oldX[i];
            ny[i] = oldY[i];
            nt[i] = oldT[i];
        }
    }
    tsiMemObject_s008c_aba0* owner = g->owner;
    if ((void*)oldC == owner->base54) {
        owner->flag8c = 1;
        return;
    }
    tsi_DeAllocMem(owner, oldC);
}

static inline int RoundToTriple(int v)
{
    return (v * 2 + 3) / 6 * 3;
}
static inline int PointDistance(const TPath* p, int i, int j)
{
    int a = p->pts[i] - p->ptsR[j];
    int b = p->pts[i + 1] - p->ptsR[j + 1];
    a = OverAbs(a);
    b = OverAbs(b);
    return b + a;
}

// @ 0x008ca820
static bool IsOverExtended(TPath* p)
{
    int n = p->n;
    int rounding = n >> 1;
    int sum = 0;
    int sumOpposite = 0;
    int half = RoundToTriple((p->n2 + 1) / 2);
    for (int i = 0; i < n; i += 3) {
        int idx = RoundToTriple((i * p->n2 + rounding) / n);
        if (idx >= p->n2)
            idx = p->n2 - 3;
        sum += PointDistance(p, i, idx);
        idx += half;
        if (idx >= p->n2)
            idx -= p->n2;
        sumOpposite += PointDistance(p, i, idx);
    }
    return sumOpposite <= sum;
}

// @ 0x008ca980
void glyph_MergePathIntoGlyph(Glyph* g, TPath* p, int reverse)
{
    short start = g->nPoints;
    g->nPoints = start + 1;
    g->tp[start] = g->lastIndex;
    glyph_EnsureSpaceForNPoints(g, (p->n + p->n2) / 3 + g->lastIndex);

    short* cx = g->xcoords;
    short* cy = g->ycoords;
    uint8_t* ct = g->tags;
    int idx = g->tp[start];
    uint8_t* src = (uint8_t*)p->pts;

    int n = p->n;
    if (0 < n) {
        for (int i = 0; i < n; i += 3) {
            cx[idx] = *(short*)(src + i * 2);
            cy[idx] = *(short*)(src + i * 2 + 2);
            ct[idx] = src[(i + 2) * 2];
            idx++;
        }
    }

    uint8_t* srcR = (uint8_t*)p->ptsR;
    int n2 = p->n2;
    if (reverse == 0) {
        if (!IsOverExtended(p)) {
            for (int k = n2 - 1; k >= 0; k -= 3) {
                ct[idx] = srcR[k * 2];
                cx[idx] = *(short*)(srcR + (k - 1) * 2);
                cy[idx] = *(short*)(srcR + (k - 2) * 2);
                idx++;
            }
        } else {
            for (int k = 0; k < n2; k += 3) {
                cx[idx] = *(short*)(srcR + k * 2);
                cy[idx] = *(short*)(srcR + k * 2 + 2);
                ct[idx] = srcR[(k + 2) * 2];
                idx++;
            }
        }
    } else {
        for (int k = n2 - 1; k >= 0; k -= 3) {
            ct[idx] = srcR[k * 2];
            cx[idx] = *(short*)(srcR + (k - 1) * 2);
            cy[idx] = *(short*)(srcR + (k - 2) * 2);
            idx++;
        }
    }

    int last = idx - 1;
    g->contour[start] = (short)last;
    g->lastIndex = (short)idx;
    g->contour[start] = (short)last;
}

// @ 0x008caba0
void FUN_008caba0(int contourIndex, GlyphClass* dst, int a, int b, int c, int d, GlyphClass* g)
{
    tsiMemObject_s008c_aba0* mem = g->mem;
    int flag = d;
    int closed = 0;
    StrokeState_s008c_aba0* st;
    int start, end, count, x0, y0, x1, y1, i;
    st = (StrokeState_s008c_aba0*)tsi_AllocMem(mem, 0x28);
    st->mem = mem;
    st->nA = 0;
    st->capA = 0x100;
    st->nB = 0;
    st->capB = 0x100;
    st->ptsA = (int16*)tsi_AllocMem(mem, 0x200);
    st->ptsB = (int16*)tsi_AllocMem(mem, st->capB * 2);
    st->lastIndex = -1;
    start = g->sp[contourIndex];
    end = g->ep[contourIndex];
    count = end - start + 1;
    if (count > 1) {
        x0 = g->oox[start];
        y0 = g->ooy[start];
        if (flag != 0) {
            int last = start + count - 1;
            if (x0 == g->oox[last] && y0 == g->ooy[last]) {
                flag = 0;
                closed = 1;
            }
        }
        x1 = g->oox[start + 1];
        y1 = g->ooy[start + 1];
        i = start + 2;
        if (flag == 0) {
            end -= closed;
            lineJoin(st, b, g->oox[end], g->ooy[end], x0, y0, g->onCurve[start], start, x1, y1, a);
        } else {
            EndCap((StrokeState_s008c_9e00__g7*)st, x0 - x1, y0 - y1, c, x0, y0, a);
        }
        while (i <= g->ep[contourIndex]) {
            int prevX = x1;
            int px = g->oox[i];
            int py = g->ooy[i];
            lineJoin(st, b, x0, y0, prevX, y1, g->onCurve[i - 1], i - 1, px, py, a);
            y0 = y1;
            i++;
            x0 = prevX;
            y1 = py;
            x1 = px;
        }
        if (flag == 0) {
            int e = g->ep[contourIndex];
            int first = g->sp[contourIndex] + closed;
            lineJoin(st, b, x0, y0, x1, y1, g->onCurve[e], e, g->oox[first], g->ooy[first], a);
        } else {
            EndCap((StrokeState_s008c_9e00__g7*)st, x1 - x0, y1 - y0, c, x1, y1, a);
        }
        glyph_MergePathIntoGlyph((Glyph*)st, (TPath*)dst, flag);
    }
    tsi_DeAllocMem(mem, st->ptsA);
    tsi_DeAllocMem(mem, st->ptsB);
    tsi_DeAllocMem(mem, st);
}

// @ 0x008cae30
void ApplyHintsToStrokeGlyph(GlyphClass* g, int32 xScale, int32 yScale, int flag, int32 v)
{
    uint8 used[128];
    for (int pass = 0; pass < 2; pass++) {
        int32 scale;
        int32 m;
        int16 s;
        int16* coords;
        if (pass == 0) {
            scale = yScale;
            m = util_FixMul(v * 2, scale);
            s = (int16)util_FixDiv(0x40, scale);
            coords = g->ooy;
        } else {
            scale = xScale;
            m = util_FixMul(v * 2, scale);
            s = (int16)util_FixDiv(0x40, scale);
            coords = g->oox;
        }
        int32 rounded = m + 0x20;
        if (rounded < 0x40)
            rounded = 0x40;
        uint32 phase = ((uint32)rounded >> 1) & 0x20;
        if (flag == 0) {
            uint32* words = (uint32*)used;
            for (int k = 0; k < 32;) {
                words[k++] = 0;
                words[k++] = 0;
                words[k++] = 0;
                words[k++] = 0;
            }
        }
        for (int contour = 0; contour < g->contourCountMax; contour++) {
            int end = g->ep[contour];
            int start = g->sp[contour];
            int last = start;
            int16 prev = coords[last];
            for (int i = start + 1; i <= end; i++) {
                int16 cur = coords[i];
                int16 delta = (int16)(prev - cur);
                if (delta >= -1 && delta <= 1) {
                    int32 a = util_FixMul(prev, scale);
                    int32 b;
                    if (phase == 0)
                        b = (a + 0x20) & ~0x3f;
                    else
                        b = (a & ~0x3f) + 0x20;
                    int32 idx = b >> 6;
                    if (flag != 0 || (used[idx & 0x7f] == 0 && used[(idx - 1) & 0x7f] == 0 && used[(idx + 1) & 0x7f] == 0)) {
                        int16 d = (int16)(b - a);
                        if (d >= 0) {
                            prev = (int16)(prev + ((d * s + 0x20) >> 6));
                        } else {
                            prev = (int16)(prev - ((0x20 - d * s) >> 6));
                        }
                        coords[last] = prev;
                        coords[i] = prev;
                    }
                    used[idx & 0x7f] = 1;
                }
                last = i;
                prev = cur;
            }
        }
    }
}

// @ 0x008cb070
GlyphClass* ff_glyph_StrokeGlyph(GlyphClass* g, int32 a, int b, int c, int d)
{
    GlyphClass* ng = New_EmptyGlyph(g->mem, 0, 0, 0, 0);
    int16 n = g->contourCountMax * 2;
    int i, gp, np;
    ng->contourCount = n;
    if (n <= 8) {
        ng->sp = ng->spBuffer;
        ng->ep = ng->spBuffer + 8;
    } else {
        int16* arr = (int16*)tsi_AllocMem(ng->mem, n * 4);
        ng->sp = arr;
        ng->ep = arr + n;
    }
    ng->ep[0] = 0;
    ng->sp[0] = 0;
    ng->contourCountMax = 0;
    for (i = 0; i < g->contourCountMax; i++)
        FUN_008caba0(i, ng, a, b, c, d, g);
    gp = g->pointCount;
    np = ng->pointCount;
    ng->ooy[np] = g->ooy[gp];
    ng->oox[np] = g->oox[gp];
    ng->ooy[np + 1] = g->ooy[gp + 1];
    ng->oox[np + 1] = g->oox[gp + 1];
    ng->ooy[np + 2] = g->ooy[gp + 2];
    ng->oox[np + 2] = g->oox[gp + 2];
    ng->ooy[np + 3] = g->ooy[gp + 3];
    ng->oox[np + 3] = g->oox[gp + 3];
    Delete_GlyphClass(g);
    return ng;
}

// @ 0x008cb1b0
void ff_Read2Numbers(InputStream* in, uint16* out)
{
    uint8 buf[8];
    uint8 b;
    int count;
    int idx;
    int i;
    out[0] = 0;
    out[1] = 0;
    count = 0;
    idx = 0;
    do {
        if (in->privateBase != 0) {
            if (in->ReadToRamFunc != 0) {
                if (in->pos - in->posZero + 1 > in->cacheCount) PrimeT2KInputStream(in);
                uint32 off = in->pos - in->posZero;
                b = *(off + in->privateBase);
                in->pos++;
            } else b = in->privateBase[in->pos++];
        } else b = ReadUnsignedByteSlow(in);
        buf[idx] = b >> 1;
        count++;
        if ((b & 1) == 0)
            break;
        idx++;
    } while (idx < 8);
    for (i = count - 1; i >= 0; i--) {
        out[1] <<= 3;
        out[1] |= buf[i] & 7;
        buf[i] >>= 3;
        out[0] <<= 4;
        out[0] |= buf[i] & 0xf;
        buf[i] >>= 4;
    }
}

// @ 0x008cb2e0
void ff_Read4Numbers(InputStream* in, uint16* out)
{
    uint8 buf[8];
    uint8 b;
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    out[3] = 0;
    int count = 0;
    int idx = 0;
    do {
        b = ReadUnsignedByteMacro(in);
        buf[idx] = b >> 1;
        count++;
        if ((b & 1) == 0)
            break;
        idx++;
    } while (idx < 8);
    for (int i = count - 1; i >= 0; i--) {
        out[3] <<= 3;
        out[3] |= buf[i] & 7;
        buf[i] >>= 3;
        out[2] <<= 2;
        out[2] |= buf[i] & 3;
        buf[i] >>= 2;
        out[1] <<= 1;
        out[1] |= buf[i] & 1;
        buf[i] >>= 1;
        out[0] <<= 1;
        out[0] |= buf[i] & 1;
        buf[i] >>= 1;
    }
}

// The stream byte reader as ReadLowUnsignedNumber (0x008cb450) has it inlined.
static __forceinline uint8 ReadByteSlow_008cb450(InputStream* in)
{
    int error = in->ReadToRamFunc(in->nonRamID, in->tmp_ch, in->pos++, 1);
    if (error < 0) {
        tsi_Error(in->mem, T2K_ERR_TRANS_FAIL);
        return 0;
    }
    return in->tmp_ch[0];
}
static __forceinline uint8 ReadByte_008cb450(InputStream* in)
{
    uint8 b;
    if (in->privateBase != 0) {
        if (in->ReadToRamFunc != 0) {
            if (in->pos - in->posZero + 1 > in->cacheCount)
                PrimeT2KInputStream(in);
            uint32 pos = in->pos;
            uint32 index = pos - in->posZero;
            b = in->privateBase[index];
            in->pos = pos + 1;
        } else {
            b = in->privateBase[in->pos++];
        }
    } else {
        b = ReadByteSlow_008cb450(in);
    }
    return b;
}

// @ 0x008cb450
uint32 ReadLowUnsignedNumber(InputStream* in)
{
    uint32 acc = 0;
    int shift = 0;
    uint8 b;
    for (;;) {
        b = ReadByte_008cb450(in);
        if (b < 0xf0)
            break;
        acc |= (uint32)(b - 0xf0) << shift;
        shift += 4;
    }
    return acc | ((uint32)b << shift);
}

// @ 0x008cb520
// Grow the point arrays so that `count` points fit, copying the existing points.
static __declspec(noinline) void AllocatePointSpaceIfNeeded(GlyphClass* g, int32 count)
{
    if (count > g->pointCount32) {
        void* oldBase = g->x50;
        int16* oldOox = g->oox;
        int16* oldOoy = g->ooy;
        uint8* oldOn = g->onCurve;
        int n;
        int16* newOox;
        int16* newOoy;
        uint8* newOn;
        tsiMemObject_s008c_aba0* mem;
        int i;
        AllocGlyphPointMemory(g, count + 0x20);
        n = g->pointCount + 4;
        newOox = g->oox;
        newOoy = g->ooy;
        newOn = g->onCurve;
        for (i = 0; i < n; i++) {
            newOox[i] = oldOox[i];
            newOoy[i] = oldOoy[i];
            newOn[i] = oldOn[i];
        }
        mem = g->mem;
        if (oldBase == mem->base54)
            mem->flag8c = 1;
        else
            tsi_DeAllocMem(mem, oldBase);
    }
}

// @ 0x008cb5e0
InputStream* GetGlyphStream(T2KSFont* font, int glyphIndex, int* len)
{
    InputStream* stream = 0;
    int length = 0;
    uint8* dir = (uint8 *)(s008cfd50::GetTableDirEntry_sfntClass((s008cfd50::sfntClass *)font, 0x676c7966));   // 'glyf'
    void* sloc = font->sloc;
    if (dir != 0 && sloc != 0 && glyphIndex >= 0 && glyphIndex < font->numGlyphs) {
        uint32 savedPos = Tell_InputStream(font->in);
        int32 start = FF_SLOC_MapIndexToOffset(sloc, font->in, glyphIndex);
        int32 end = FF_SLOC_MapIndexToOffset(sloc, font->in, glyphIndex + 1);
        length = end - start;
        Seek_InputStream(font->in, savedPos);
        stream = New_InputStream2(font->mem, font->in, *(uint32*)(dir + 8) + start, length, 2, 0);
    }
    *len = length;
    return stream;
}

// ---- declarations needed by the preferred-mapping table functions (0x008cb6b0, 0x008cb790)
typedef struct MappingTable {
    tsiMemObject_s008c_aba0* mem;   // +0x00
    uint32 version;      // +0x04
    int32 count;         // +0x08
    uint16 field0c;      // +0x0c
    uint16 field0e;      // +0x0e
    uint16* keys;        // +0x10
    uint16* values;      // +0x14
} MappingTable;
extern "C" int32 ReadInt32(InputStream* in);                                     // 0x008cc0f0
extern "C" int16 ReadInt16(InputStream* in);                                     // 0x008cc190

// @ 0x008cb6b0
// T2K is C (the slice compiles /TC), so the definition keeps C linkage: manifest symbol _FF_New_ffhmClass.
extern "C" MappingTable* FF_New_ffhmClass(tsiMemObject_s008c_aba0* mem, InputStream* in)
{
    int n = 0;
    MappingTable* t = 0;
    uint32 version = ReadInt32(in);
    int i;
    if (version - 0x10000 <= 0xffff) {
        t = (MappingTable*)tsi_AllocMem(mem, 0x18);
        t->mem = mem;
        t->version = version;
        n = ReadInt32(in);
        t->count = n;
        t->keys = (uint16*)tsi_AllocMem(mem, n * 4);
        t->values = t->keys + n;
        t->field0c = ReadInt16(in);
        t->field0e = ReadInt16(in);
        for (i = 0; i < n; i++)
            t->keys[i] = ReadInt16(in);
        for (i = 0; i < n; i++)
            t->values[i] = ReadInt16(in);
    }
    t->field0c = (uint16)(t->field0c << 3);
    for (i = 0; i < n; i++)
        t->values[i] = (uint16)(t->values[i] << 3);
    return t;
}

// @ 0x008cb790
// T2K is C (the slice compiles /TC), so the definition keeps C linkage: manifest symbol _FUN_008cb790.
extern "C" uint16 FUN_008cb790(MappingTable* t, uint16 code)
{
    uint16 def = t->field0c;
    int lo = 0;
    int hi = t->count - 1;
    do {
        int mid = (hi + lo) >> 1;
        uint16 v = t->keys[mid];
        if (code > v) {
            lo = mid + 1;
        } else if (code >= v) {
            def = t->values[mid];
            break;
        } else {
            hi = mid - 1;
        }
    } while (hi >= lo);
    return def;
}

// @ 0x008cb7f0
GlyphClass* BuildGlyphT2KS(T2KSFont* font, GlyphClass* g, int glyphIndex, uint16* advanceOut, int16* upemOut,
                           int arg6, int depth)
{
    tsiMemObject_s008c_aba0* mem = font->mem;
    int16* ooy = 0;
    int16* oox = 0;
    int np = 0;
    int streamLen;
    InputStream* in = GetGlyphStream(font, glyphIndex, &streamLen);

    if (streamLen == 0) {
        if (g == 0) {
            g = New_EmptyGlyph(mem, 0, 0, 0, 0);
            ooy = g->ooy;
            oox = g->oox;
        }
    } else {
        uint16 nums[4];
        ff_Read4Numbers(in, nums);
        uint32 countC = nums[2];
        uint32 countB = nums[1];
        uint32 countA = nums[0];
        if (depth > 0 && (nums[0] != 0 || nums[1] != 0 || nums[2] != 0)) {
            countC = 0;
            countB = 0;
            countA = 0;
        }

        if (countA != 0) {
            int nextDepth = depth + 1;
            do {
                uint16 aw;
                int16 upem;
                uint32 id = ReadLowUnsignedNumber(in);
                g = BuildGlyphT2KS(font, g, id, &aw, &upem, arg6, nextDepth);
                countA--;
            } while (countA != 0);
        }

        if ((countB & 0xffff) != 0) {
            int nextDepth = depth + 1;
            countB &= 0xffff;
            do {
                int16 dy;
                int16 dx;
                int r = ReadDeltaXYValue(in, &dx, &dy);
                dx = (int16)(r + dx * 2);
                int base = (g == 0) ? 0 : (int)g->pointCount;
                uint16 aw;
                int16 upem;
                uint32 id = ReadLowUnsignedNumber(in);
                g = BuildGlyphT2KS(font, g, id, &aw, &upem, arg6, nextDepth);
                int16* ox = g->oox;
                int16* oy = g->ooy;
                if (base < g->pointCount) {
                    int16* py = oy + base;
                    int16* px = ox + base;
                    int n = g->pointCount - base;
                    do {
                        *px = (int16)(*px + (int16)dx);
                        *py = (int16)(*py + (int16)dy);
                        px++;
                        py++;
                        n--;
                    } while (n != 0);
                }
                countB--;
            } while (countB != 0);
        }

        if ((countC & 0xffff) != 0) {
            int nextDepth = depth + 1;
            countC &= 0xffff;
            do {
                int16 sx;
                int16 tx;
                int r1 = ReadDeltaXYValue(in, &tx, &sx);
                tx = (int16)(r1 + tx * 2);
                int16 sy;
                int16 ty;
                int r2 = ReadDeltaXYValue(in, &ty, &sy);
                ty = (int16)(r2 + ty * 2);
                int32 fx = util_FixDiv((int16)ty + 0x100, 0x100);
                int32 fy = util_FixDiv((int16)sy + 0x100, 0x100);
                int base = (g == 0) ? 0 : (int)g->pointCount;
                uint16 aw;
                int16 upem;
                uint32 id = ReadLowUnsignedNumber(in);
                g = BuildGlyphT2KS(font, g, id, &aw, &upem, arg6, nextDepth);
                if (base < g->pointCount) {
                    int16* px = g->oox + base;
                    int16* py = g->ooy + base;
                    int n = g->pointCount - base;
                    int mulX = (int16)((fx + 8) >> 4);
                    int mulY = (int16)((fy + 8) >> 4);
                    do {
                        *px = (int16)((*px * mulX + 0x800) >> 12) + (int16)tx;
                        *py = (int16)((*py * mulY + 0x800) >> 12) + (int16)sx;
                        px++;
                        py++;
                        n--;
                    } while (n != 0);
                }
                countC--;
            } while (countC != 0);
        }

        if (g == 0)
            g = New_EmptyGlyph(mem, 0, 0, 0, 0);
        oox = g->oox;
        ooy = g->ooy;
        glyph_AllocContours(g, (uint16)(g->contourCountMax + nums[3]));
        int contours = nums[3];
        int16 pos = g->pointCount;
        int k = 0;
        if (contours != 0) {
            do {
                uint16 pair[2];
                ff_Read2Numbers(in, pair);
                g->sp[g->contourCountMax] = pos;
                g->ep[g->contourCountMax] = pair[0] + pos;
                pos = g->ep[g->contourCountMax] + 1;
                g->contourCountMax++;
                if (contours <= k + 1)
                    break;
                g->sp[g->contourCountMax] = pos;
                g->ep[g->contourCountMax] = pair[1] + pos;
                pos = g->ep[g->contourCountMax] + 1;
                k += 2;
                g->contourCountMax++;
            } while (k < contours);
        }

        np = g->pointCount;
        int remaining = pos - np;
        if (remaining > 0) {
            AllocatePointSpaceIfNeeded(g, remaining + np);
            uint8* onCurve = g->onCurve;
            oox = g->oox;
            ooy = g->ooy;
            uint32 xAcc = 0, yAcc = 0;
            g->hintLength = 0;
            uint32 minX = 0x7fff;
            uint32 maxY = 0xffff8001;
            int16* oyp = ooy + np;
            int oxDelta = (int)oox - (int)ooy;
            do {
                int16 a, b;
                uint8 flag = (uint8)ReadDeltaXYValue(in, &a, &b);
                xAcc += b;
                yAcc += a;
                onCurve[np] = flag;
                if ((int16)xAcc < (int16)minX)
                    minX = xAcc & 0xffff;
                if ((int16)maxY < (int16)yAcc)
                    maxY = yAcc & 0xffff;
                *(int16*)((int)oyp + oxDelta) = (int16)xAcc;
                np++;
                *oyp = (int16)yAcc;
                oyp++;
                remaining--;
            } while (remaining != 0);
            g->xmin = (int16)minX;
            g->ymax = (int16)maxY;
        }
    }

    if (depth == 0) {
        g->xmin = g->xmin << 3;
        g->ymax = g->ymax << 3;
    }

    int upem = s008cfd50::GetUPEM((s008cfd50::sfntClass *)font) & 0xffff;
    uint16 aw = font->GetAdvance(font->userData, glyphIndex);
    int16 ymaxSaved = g->ymax;
    int16 xminSaved = g->xmin;
    ooy[np] = 0;
    oox[np] = g->xmin - xminSaved;
    ooy[np + 1] = 0;
    int16 left = oox[np];
    int16 right = (int16)(aw + left);
    oox[np + 1] = right;
    ooy[np + 2] = g->ymax + ((int16)upem - ymaxSaved);
    int16 mid = (int16)((right + left) >> 1);
    oox[np + 2] = mid;
    ooy[np + 3] = ooy[np + 2] - (int16)upem;
    oox[np + 3] = mid;
    *advanceOut = aw;
    *upemOut = (int16)upem;

    if (depth == 0 && np >= 0) {
        int16* py = ooy;
        int16* px = oox;
        int n = np + 1;
        do {
            *px = *px << 3;
            *py = *py << 3;
            py++;
            px++;
            n--;
        } while (n != 0);
    }

    g->pointCount = (int16)np;
    Delete_InputStream(in, 0);

    if (depth == 0) {
        int32 v = util_FixMul(font->currentCoordinate, (int)font->head->yMaxLike - (int)font->head->yMinLike);
        v = v + font->head->yMinLike;
        if (font->greyScaleLevel == 0 && font->yScale > 0) {
            v = util_FixMul(v * 2, font->yScale);
            uint32 target = (v + 0x20) & 0xffffffc0;
            if ((int)target < 0x40)
                target = 0x40;
            v = util_FixDiv((int)target / 2, font->yScale);
            int32 got = util_FixMul(v * 2, font->yScale);
            while (got < (int)target) {
                v++;
                got = util_FixMul(v * 2, font->yScale);
            }
        }
        int16* yy = g->ooy;
        if (g->contourCountMax > 0) {
            int last = g->ep[g->contourCountMax - 1];
            int i = 0;
            if (last >= 0) {
                do {
                    yy[i] = yy[i] + (int16)v;
                    i++;
                } while (i <= last);
            }
        }
        if (font->useNativeHints != 0)
            ApplyHintsToStrokeGlyph(g, font->xScale, font->yScale, font->greyScaleLevel == 0, v);
        if (font->strokeGlyph != 0)
            g = ff_glyph_StrokeGlyph(g, v, 0, 1, 1);
        if ((int)font->limits->maxPoints < (int)g->pointCount)
            font->limits->maxPoints = g->pointCount;
        if ((int)font->limits->maxContours < (int)g->contourCountMax)
            font->limits->maxContours = g->contourCountMax;
    }
    return g;
}
