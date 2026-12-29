// src/game/UTFSpore_Win32/pfrread.cpp
// Object file: UTFSpore_Win32/pfrread.obj.

#include "game/types.h"
#include <string.h>
namespace s008cef90 { struct Rec; }
namespace s008cef90 { void FF_SortMapRecords(s008cef90::Rec *, int); }
int util_FixDiv(unsigned int, unsigned int);
struct GlyphClass;
void glyph_CloseContour(GlyphClass*);  // 0x008afde0
struct GlyphClass;
void glyph_AddPoint(GlyphClass*, int, int, unsigned char);  // 0x008b0320
struct GlyphClass;
void Delete_GlyphClass(GlyphClass*);  // 0x008b0280
int util_FixMul(int, int);  // 0x008d1590
struct GlyphClass;
struct GlyphClass;

typedef uint8_t  uint8;
typedef int8_t   int8;
typedef uint16_t uint16;
typedef int16_t  int16;
typedef uint32_t uint32;
typedef int32_t  int32;
typedef unsigned int uint;

struct tsiMemObject;

struct bmapStrike_tag { // 0x00c
    uint16 xppm;        // +0x00
    uint16 yppm;        // +0x02
    int32  nBmapChars;  // +0x04
    void*  bmapDir;     // +0x08
};

struct pfrGlyphInfoData_tag { // 0x048
    uint16 glyphIndex;        // +0x00
    uint8  greyScaleLevel;    // +0x02
    uint8  invertFlag;        // +0x03
    uint16 ppemX;             // +0x04
    uint16 ppemY;             // +0x06
    int32  width;             // +0x08
    int32  height;            // +0x0c
    int32  horiBearingX;      // +0x10
    int32  horiBearingY;      // +0x14
    int32  horiAdvance;       // +0x18
    int32  vertBearingX;      // +0x1c
    int32  vertBearingY;      // +0x20
    int32  vertAdvance;       // +0x24
    int32  bytesPerRow;       // +0x28
    uint8  invertBitmap;      // +0x2c
    uint8* gpsPtr;            // +0x30
    uint16 gpsSize;           // +0x34
    uint32 gpsOffset;         // +0x38
    uint8* baseAddr;          // +0x3c
    uint8* tempBuffer;        // +0x40
    uint8* dst;               // +0x44
};

struct GlyphClass { // 0x078
    tsiMemObject* mem;               // +0x00
    int16         contourCountMax;   // +0x04
    int32         pointCountMax;     // +0x08
    int32         colorPlaneCount;   // +0x0c
    int32         colorPlaneCountMax;// +0x10
    int16         ctrBuffer[16];     // +0x14 .. +0x33
    int16         curveType;         // +0x34
    int16         contourCount;      // +0x36
    int16         pointCount;        // +0x38
    int16*        sp;                // +0x3c
    int16*        ep;                // +0x40
    int16*        oox;               // +0x44
    int16*        ooy;               // +0x48
    uint8*        onCurve;           // +0x4c
    int32*        x;                 // +0x50
    int32*        y;                 // +0x54
    int16*        componentData;     // +0x58
    int32         componentSize;     // +0x5c
    int32         componentSizeMax;  // +0x60
    uint8*        hintFragment;      // +0x64
    int32         hintLength;        // +0x68
    int16         xmin;              // +0x6c
    int16         ymin;              // +0x6e
    int16         xmax;              // +0x70
    int16         ymax;              // +0x72
    int8          dropOutControl;    // +0x74
    uint16        myGlyphIndex;      // +0x76
};

struct HRec {
    int FetchRecord(void* ctx, int id, int16* a, int16* b, int16* c); // 0x008b19e0
};

struct InputStream;
typedef int (*PF_READ_TO_RAM)(void* id, uint8* dst, uint32 pos, uint32 n);

struct InputStream {
    uint8*         privateBase; // +0x000
    PF_READ_TO_RAM readToRam;   // +0x004
    void*          nonRamID;    // +0x008
    uint8          tmp_ch;      // +0x00c
    uint8          reserved_00d[0x210 - 0x00d];
    uint32         bytesLeft;   // +0x210
    uint32         cacheCount;  // +0x214
    uint32         posZero;     // +0x218
    uint32         pos;         // +0x21c
    uint32         maxPos;      // +0x220
    uint32         posZero2;    // +0x224
    int            ctorType;    // +0x228
    tsiMemObject*  mem;         // +0x22c
};

struct PFRClass { // 0x1f0
    tsiMemObject*        mem;                // +0x000
    InputStream*         in;                 // +0x004
    uint8                pfrType;            // +0x008
    void*                charMap;            // +0x00c
    uint32               directoryCount;     // +0x010
    uint16               fontNumber;         // +0x014
    uint16               physFontNumber;     // +0x016
    uint16               outlineRes;         // +0x018
    uint16               metricsRes;         // +0x01a
    int8                 verticalEscapement; // +0x01c
    HRec*                pAuxData;           // +0x020
    void*                nAuxBytes;          // +0x024
    int32                xyScale;            // +0x028
    int32                firstGpsOffset;     // +0x02c
    int32                totalGpsSize;       // +0x030
    uint8                contourOpen;        // +0x034
    uint8                shortScaleFactors;  // +0x035
    uint8                bmapFlags;          // +0x036
    uint16               nBmapStrikes;       // +0x038
    bmapStrike_tag*      bmapStrikes;        // +0x03c
    pfrGlyphInfoData_tag gInfo;              // +0x040
    int32                lsbx;               // +0x088
    int32                lsby;               // +0x08c
    int32                awx;                // +0x090
    int32                awy;                // +0x094
    int16                xmin;               // +0x098
    int16                ymin;               // +0x09a
    int16                xmax;               // +0x09c
    int16                ymax;               // +0x09e
    int16                strokeThickness;    // +0x0a0
    uint16               headerSize;         // +0x0a2
    uint16               version;            // +0x0a4
    int16                boldThickness;      // +0x0a6
    void*                sfntClassPtr;       // +0x0a8
    uint8                pluggedIn;          // +0x0ac
    uint8                rendering;          // +0x0ad
    int32                fontMatrix[6];      // +0x0b0 (tcb_t; [1]=shear, [2]=hmtxScale)
    int32                outputMatrix[6];    // +0x0c8 (tcb_t)
    int32                tcb[6];             // +0x0e0 (tcb_t; m0..m3, tx, ty)
    uint8*               fontID;             // +0x0f8
    GlyphClass*          glyph;              // +0x0fc
    void*                hmtx;               // +0x100
    void*                noDelete_hmtx;      // +0x104
    int16                NumCharStrings;     // +0x108
    int32                upem;               // +0x10c
    int32                maxPointCount;      // +0x110
    int32                ascent;             // +0x114
    int32                descent;            // +0x118
    int32                lineGap;            // +0x11c
    int32                advanceWidthMax;    // +0x120
    int32                italicAngle;        // +0x124
    void*                kern;               // +0x128
    int32                BlueValues[14];     // +0x12c .. +0x163
    int32                numBlueValues;      // +0x164
    int32                BlueFuzz;           // +0x168
    int32                BlueScale;          // +0x16c
    int32                BlueShift;          // +0x170
    int32                StdVW;              // +0x174
    int32                StdHW;              // +0x178
    int32                nStemSnapV;         // +0x17c
    int32                nStemSnapH;         // +0x180
    int32                StemSnapH[12];      // +0x184 .. +0x1b3
    int32                StemSnapV[12];      // +0x1b4 .. +0x1e3
    uint32               isFixedPitch;       // +0x1e4
    uint16               firstCharCode;      // +0x1e8
    uint16               lastCharCode;       // +0x1ea
    int32                glyphExists;        // +0x1ec .. +0x1ef
};

struct PFROutline {
    tsiMemObject* mem;           // +0x000
    uint8         reserved_04[0xf8];
    GlyphClass*   glyph;         // +0x0fc
    uint8         reserved_100[4];
    int16         mwCurStrokeX;  // +0x104
    int16         mwCurStrokeY;  // +0x106
    int16         mwPrevStrokeX; // +0x108
    int16         mwPrevStrokeY; // +0x10a
    uint8         reserved_10c[0x2c0 - 0x10c];
    int16*        xAll;          // +0x2c0
    int16         capXAll;       // +0x2c4
    int16         reserved_2c6;
    int16*        yAll;          // +0x2c8
    int16         capYAll;       // +0x2cc
    int16         reserved_2ce;
    int16*        xSetArr;       // +0x2d0
    int16         capXSet;       // +0x2d4
    int16         cntXSet;       // +0x2d6
    int16*        ySetArr;       // +0x2d8
    int16         capYSet;       // +0x2dc
    int16         cntYSet;       // +0x2de
    int16*        xPts;          // +0x2e0
    int16         capXPts;       // +0x2e4
    int16         cntXPts;       // +0x2e6
    int16*        yPts;          // +0x2e8
    int16         capYPts;       // +0x2ec
    int16         cntYPts;       // +0x2ee
    uint8         reserved_2f0[0x32c - 0x2f0];
    int16*        mpStrokeX0;    // +0x32c
    uint16        mwCapStrokeX0; // +0x330
    int16         mwCountY;      // +0x332
    int16*        mpStrokeX1;    // +0x334
    uint16        mwCapStrokeX1; // +0x338
    int16         mwCountY1;     // +0x33a
    int16*        mpStrokeX0Out; // +0x33c
    uint16        mwCapStrokeY0; // +0x340
    int16*        mpStrokeX1Out; // +0x344
    uint16        mwCapStrokeY1; // +0x348
    int16         reserved_34a;
    int16         numChars;      // +0x34c
    int16         cntEdges;      // +0x34e
    int16         cntEdges1;     // +0x350
    uint16        capEdges;      // +0x352
    uint16        capEdges1;     // +0x354
    int16         reserved_356;
    int16*        edgeXAll;      // +0x358
    int16*        edgeXPts;      // +0x35c
    int16*        edgeXSetArr;   // +0x360
    int16*        edgeXExtra;    // +0x364
    int16*        edgeYAll;      // +0x368
    int16*        edgeYPts;      // +0x36c
    int16*        edgeYSetArr;   // +0x370
    int16*        edgeYExtra;    // +0x374
};

struct T2KSbitsHmtx {
    uint8     reserved_00[0x10];
    uint16*   advanceWidths; // +0x10
};

struct T2KSbitsFontHolder {
    uint8     reserved_00[0x28];
    PFRClass* pfr; // +0x28
    uint8     reserved_2c[0x3c];
    T2KSbitsHmtx* hmtx; // +0x68
};

struct T2KSbitsCtx {
    uint8               reserved_00[4];
    tsiMemObject*       mem;            // +0x04
    uint8               reserved_08[0x14];
    int                 hasSbits;       // +0x1c
    void*               allocatorOwner; // +0x20
    void*             (*allocate)(void* owner, uint32 size); // +0x24
    int                 hasAllocator;   // +0x28
    uint8               reserved_2c[4];
    int                 ownsBitmap;     // +0x30
    uint8               reserved_34[0x98];
    int                 hasHoriMetrics; // +0xcc
    int                 horiBearingX;   // +0xd0
    int                 horiBearingY;   // +0xd4
    int                 horiBearingX2;  // +0xd8
    int                 horiBearingY2;  // +0xdc
    int                 horiAdvanceY;   // +0xe0
    int                 horiAdvanceX;   // +0xe4
    int                 hasVertMetrics; // +0xe8
    int                 vertBearingX;   // +0xec
    int                 vertBearingY;   // +0xf0
    int                 vertBearingX2;  // +0xf4
    int                 vertBearingY2;  // +0xf8
    int                 vertAdvanceY;   // +0xfc
    int                 vertAdvanceX;   // +0x100
    uint8               reserved_104[8];
    int                 width;          // +0x10c
    int                 height;         // +0x110
    int                 bytesPerRow;    // +0x114
    void*               bitmapData;     // +0x118
    uint8               reserved_11c[0xc];
    int                 xPixelsPerEm;   // +0x128
    int                 yPixelsPerEm;   // +0x12c
    uint8               reserved_130[0x1c];
    int                 xScale;         // +0x14c
    uint8               reserved_150[0x10];
    int                 yScale;         // +0x160
    uint8               reserved_164[0x20];
    T2KSbitsFontHolder* fontHolder;     // +0x184
};

struct PFRHmtx {
    uint8  reserved_00[0x0c];
    int16* widths; // +0x0c
};

struct T2KPointSet {
    uint16 nx;       // +0x00
    int16  xs[0x40]; // +0x02
    uint16 ny;       // +0x82
    int16  ys[0x40]; // +0x84
    int16  curX;     // +0x104
    int16  curY;     // +0x106
    uint16 out1;     // +0x108
    uint16 out0;     // +0x10a
    uint8* outCursor;// +0x10c
};

struct NibSrcTC {
    uint8* cur;   // +0x00
    uint16 half;  // +0x04
    uint8 ReadHi(); // 0x008b1040
};

class cNibbleReader {
public:
    const uint8_t* mpCursor; // +0x00
    uint16_t       mHalf;    // +0x04

    uint16_t ReadPacked();   // 0x008b2b30
};

struct PFRKernSubTable {
    tsiMemObject* mem;     // +0x00
    uint16        count;   // +0x04
    uint16        f06;     // +0x06
    uint16        f08;     // +0x08
    uint16        f0a;     // +0x0a
    uint32*       entries; // +0x0c
};

struct PFRState {
    uint8* cur;
    int16  flag;
};

struct PFRRec {
    int    v[4];
    int    offset;
    uint32 size;
};

extern "C" void*  tsi_AllocMem(tsiMemObject* mem, uint32 size);                          // 0x008d1260
extern "C" void   tsi_DeAllocMem(tsiMemObject* mem, void* p);                            // 0x008d1440
extern "C" void*  tsi_ReAllocMem(tsiMemObject* mem, void* p, uint32 size);               // 0x008d1330
extern "C" void   tsi_Error(tsiMemObject* mem, int32 code);                              // 0x008d10c0
extern "C" void   PrimeT2KInputStream(InputStream* in);                                  // 0x008cc0b0
extern "C" void   Seek_InputStream(InputStream* in, int pos);                            // 0x008cc580
extern "C" void   PeekInt16(InputStream* in, void* dst, int n);                          // 0x008cc220
static __declspec(noinline) void SetupTrans(PFRClass* p, int c, int d, int b, int a); // 0x008b1db0
// @ 0x008b1db0 (retail: this in esi, a in eax, b in ecx, c / d on the stack)
static __declspec(noinline) void SetupTrans(PFRClass* p, int c, int d, int b, int a)
{
    p->tcb[4] += util_FixMul(p->tcb[0], b) + util_FixMul(p->tcb[2], a);
    p->tcb[5] += util_FixMul(p->tcb[3], a) + util_FixMul(p->tcb[1], b);
    p->tcb[0] = util_FixMul(p->tcb[0], c);
    p->tcb[2] = util_FixMul(p->tcb[2], d);
    p->tcb[1] = util_FixMul(p->tcb[1], c);
    p->tcb[3] = util_FixMul(p->tcb[3], d);
}
// @ 0x008b1e60 (retail: this in esi, x in eax, y / outx / outy on the stack)
static __declspec(noinline) void TransformPoint(PFRClass* p, int x, int y, int* ox, int* oy)
{
    int a = util_FixMul(x, p->tcb[0]) + util_FixMul(y, p->tcb[2]);
    int b = util_FixMul(x, p->tcb[1]) + util_FixMul(y, p->tcb[3]);
    *ox = p->tcb[4] + a;
    *oy = p->tcb[5] + b;
}
static __declspec(noinline) unsigned char BSearchCTbl(PFRClass* t, uint16 key, int16* out);
extern "C" void   ReadPFRPointSet(PFRClass* pfr, uint8 flags, uint8** cur, T2KPointSet* pts); // 0x008b0920
static void ReadGpsSegment(T2KPointSet* pts, PFRState* st, int16* out, int16* type);     // 0x008b3680
struct DecState_s008b1ed0;
static bool DecodeBitmapRuns(DecState_s008b1ed0* run);                                   // 0x008b1ed0
extern "C" int    tsi_PFRGetGlyphByIndex(PFRClass* o, uint16 idx, int16* outW, uint16* outH, int reserved); // 0x008b4cc0


uint16 cNibbleReader_ReadPacked(NibSrcTC* reader);                                       // 0x008b2b30
static int16 FindCoordIndex(T2KPointSet* pts, int16 dirHint, int16 useY);                     // 0x008b10a0
static void PFR_ExtractBitMap(pfrGlyphInfoData_tag* info, T2KSbitsCtx* ctx, PFRClass* pfr, char metricsOnly, int bufferMode); // 0x008b2250
extern "C" void   PFR_ExtractStrokes(PFRClass* pfr, uint8** ppCursor, PFRRec* rec, int* offsetHint); // 0x008b2630
static void cNibbleReader_ReadXY(uint16 mode, PFROutline* outline, NibSrcTC* reader, int16* out); // 0x008b2be0
static void ProcessExtraStrokes(PFROutline* outline, PFRClass* pfr, uint8* runs);                   // 0x008b2da0
static void ProcessExtraEdgesHints(PFROutline* outline, PFRClass* pfr, uint8* data);                // 0x008b3040
void ProcessExtraHints(PFROutline* self, PFRClass* pfr, uint8** cursor);          // 0x008b3390
extern "C" uint16 tsi_PFRGetGlyphIndex(PFRClass* obj, uint key);                         // 0x008b3400

static __forceinline void TransformPfrCoordFixed(PFRClass* c, int x16, int y16, int* ox, int* oy)
{
    int a = util_FixMul(y16, c->tcb[2]) + util_FixMul(x16, c->tcb[0]);
    int b = util_FixMul(x16, c->tcb[1]) + util_FixMul(y16, c->tcb[3]);
    *ox = c->tcb[4] + a;
    *oy = c->tcb[5] + b;
}

static __forceinline void TransformPfrCoordFixed_yx_xy(PFRClass* c, int y16, int x16, int* ox, int* oy)
{
    int a = util_FixMul(x16, c->tcb[0]) + util_FixMul(y16, c->tcb[2]);
    int b = util_FixMul(x16, c->tcb[1]);
    b += util_FixMul(y16, c->tcb[3]);
    *ox = c->tcb[4] + a;
    *oy = c->tcb[5] + b;
}

static __forceinline void TransformPfrCoordFixed_yx_yx(PFRClass* c, int y16, int x16, int* ox, int* oy)
{
    int a = util_FixMul(x16, c->tcb[0]) + util_FixMul(y16, c->tcb[2]);
    int b = util_FixMul(x16, c->tcb[1]) + util_FixMul(y16, c->tcb[3]);
    *ox = c->tcb[4] + a;
    *oy = c->tcb[5] + b;
}

static __forceinline void TransformPfrCoord_yx_xy(PFRClass* c, int x, int y, int* ox, int* oy)
{
    TransformPfrCoordFixed_yx_xy(c, y << 16, x << 16, ox, oy);
}

static __forceinline void TransformPfrCoord_yx_yx(PFRClass* c, int x, int y, int* ox, int* oy)
{
    TransformPfrCoordFixed_yx_yx(c, y << 16, x << 16, ox, oy);
}

static __forceinline void TransformPointInline(PFRClass* p, int x, int y, int* ox, int* oy)
{
    int a = util_FixMul(x, p->tcb[0]) + util_FixMul(y, p->tcb[2]);
    int b = util_FixMul(x, p->tcb[1]) + util_FixMul(y, p->tcb[3]);
    *ox = p->tcb[4] + a;
    *oy = p->tcb[5] + b;
}

static __forceinline void TransformPfrCoord(PFRClass* c, int x, int y, int* ox, int* oy)
{
    TransformPfrCoordFixed(c, x << 16, y << 16, ox, oy);
}

static inline uint8* SkipItems(uint8* cur)
{
    uint16 n = *cur++;
    if ((int16)0 < (int16)n) {
        uint32 c = n;
        do {
            cur += *cur + 2;
        } while (--c != 0);
    }
    return cur;
}

// @ 0x008b0920
// Decode one glyph descriptor into the x/y coordinate sets of T2KPointSet.
extern "C" void ReadPFRPointSet(PFRClass* pfr, uint8 flags, uint8** cur, T2KPointSet* pts)
{
    GlyphClass* g = reinterpret_cast<GlyphClass*>(pfr);
    uint8* c = *cur;
    if (g->pointCountMax == 0) {
        // Header of a composite sub-glyph.
        uint32 nx, ny;
        switch (flags & 3) {
        case 0:
            nx = 0;
            ny = 0;
            break;
        case 1: {
            uint8 b = *c;
            nx = b & 0xf;
            ny = b >> 4;
            c++;
            break;
        }
        case 2: {
            uint8 b = *c++;
            nx = b;
            ny = *c++;
            break;
        }
        default: {
            uint8 b = *c++;
            nx = b;
            ny = *c++;
            break;
        }
        }

        int16 nX = (int16)nx;
        int16 nY = (int16)ny;
        int iX = 0;
        int iY = 0;
        int32 acc = 0;
        uint8 pairByte = 0;
        int left = 0;
        int16 lastIn = 0;
        int tableFlag = flags & 1;
        do {
            bool refill = false;
            if (iX < nX) {
                lastIn = (int16)iX;
                iX++;
                if (lastIn == 0) {
                    pairByte = (uint8)g->ymin;
                    acc = 0;
                    tableFlag = flags & 1;
                } else {
                    refill = true;
                }
            } else {
                if (iY >= nY)
                    break;
                lastIn = (int16)iY;
                iY++;
                if (lastIn == 0) {
                    pairByte = (uint8)g->xmin;
                    acc = 0;
                    tableFlag = flags & 1;
                } else {
                    refill = true;
                }
            }
            if (refill) {
                if ((flags & 0x40) == 0) {
                    pairByte = 0;
                } else if (left != 0) {
                    pairByte >>= 1;
                    left--;
                } else if (tableFlag != 0) {
                    pairByte = *c >> 4;
                    left = 3;
                    tableFlag = 1;
                } else {
                    pairByte = *c++ & 0xf;
                    left = 3;
                    tableFlag = 0;
                }
            }
            // The pair byte can yield up to four 2-bit fields; each field selects
            // the encoding of one coordinate delta.
            for (int k = 0; k < 4; k++) {
                if (k != 0)
                    pairByte >>= 1;
                int16 v;
                if (k == 0) {
                    if ((pairByte & 1) == 0) {
                        if (left & 1) {
                            if (tableFlag) {
                                uint8 b0 = *c++;
                                v = (int16)((int16)(int8)b0 * 0x100 + *c);
                                c++;
                            } else {
                                uint8 b0 = *c;
                                uint8 b1 = c[1];
                                c += 2;
                                v = (int16)((int16)(int8)(b0 << 4) * 0x10 + (b1 >> 4));
                                tableFlag = 0;
                            }
                        } else {
                            int8 b0 = (int8)*c++;
                            v = (int16)((int16)b0 * 0x10 + (*c >> 4));
                        }
                    } else if (left & 2) {
                        if (tableFlag) {
                            uint8 b0 = *c;
                            c++;
                            uint8 b1 = *c++;
                            v = (int16)((int16)(int8)(b0 << 4) * 0x100 + (b1 << 4) + (*c >> 4));
                        } else {
                            int8 b0 = (int8)*c++;
                            v = (int16)((int16)b0 * 0x100 + *c++);
                        }
                    } else if (tableFlag) {
                        uint8 b0 = *c++;
                        v = (int16)((int16)(int8)b0 * 0x100 + *c++);
                    } else {
                        uint8 b0 = *c++;
                        v = (int16)((int16)(int8)(b0 << 4) * 0x10 + (*c >> 4));
                        tableFlag = 1;
                    }
                } else {
                    // Succeeding fields always accumulate into the same coordinate.
                    if (iX < nX) {
                        if (pairByte & 1) {
                            v = (int16)(*c * 0x100 + c[1]);
                            c += 2;
                        } else {
                            v = (int16)((int16)(int8)*c + acc);
                            c++;
                        }
                        acc += v;
                        pts->xs[iX] = (int16)acc;
                        iX++;
                    } else {
                        if (pairByte & 1) {
                            v = (int16)(*c * 0x100 + c[1]);
                            c += 2;
                        } else {
                            v = (int16)((int16)(int8)*c + acc);
                            c++;
                        }
                        acc += v;
                        pts->ys[iY] = (int16)acc;
                        iY++;
                    }
                }
                if (iX >= nX && iY >= nY)
                    break;
            }
        } while (iX + iY < nX + nY);

        pts->out1 = (uint16)nx;
        pts->out0 = (uint16)ny;
        pts->outCursor = c;
        return;
    }

    // Header of a real glyph.
    uint16 nX = 0;
    uint16 nY = 0;
    uint8 extended = 0;
    switch (flags & 3) {
    case 0:
        break;
    case 1: {
        uint8 b = *c;
        nX = b & 0xf;
        nY = b >> 4;
        c++;
        break;
    }
    case 2: {
        uint8 b = *c++;
        nX = b;
        nY = *c++;
        break;
    }
    default: {
        extended = 1;
        uint8 b = *c++;
        nX = b;
        nY = *c++;
        break;
    }
    }

    int iX = 0;
    int iY = 0;
    int16* dst = pts->xs;
    uint32 acc = 0;
    int left = 0;
    uint8 pairByte = 0;
    for (;;) {
        int sel;
        if (iX < (int16)nX) {
            sel = iX;
            iX++;
            if (sel != 0) {
                if (flags & 0x40) {
                    if (left != 0) {
                        pairByte >>= 1;
                        left--;
                    } else if (extended != 0) {
                        pairByte = *c++ & 0xf;
                        left = 3;
                        extended = 0;
                    } else {
                        pairByte = *c >> 4;
                        left = 3;
                        extended = 1;
                    }
                } else {
                    pairByte = 0;
                }
            } else {
                dst = pts->xs;
                pairByte = (flags >> 4) & 1;
            }
        } else if (iY < (int16)nY) {
            sel = iY;
            iY++;
            if (sel != 0) {
                if (flags & 0x40) {
                    if (left != 0) {
                        pairByte >>= 1;
                        left--;
                    } else if (extended != 0) {
                        pairByte = *c++ & 0xf;
                        left = 3;
                        extended = 0;
                    } else {
                        pairByte = *c >> 4;
                        left = 3;
                        extended = 1;
                    }
                } else {
                    pairByte = 0;
                }
            } else {
                dst = pts->ys;
                pairByte = (flags >> 5) & 1;
            }
        } else {
            break;
        }
        int16 v;
        if ((pairByte & 1) == 0) {
            if (extended) {
                uint8 b0 = *c++;
                v = (int16)((int16)(int8)(b0 << 4) * 0x10 + (*c >> 4));
            } else {
                v = (int16)*c++;
            }
        } else if (nY & 2) {
            if (extended) {
                uint8 b0 = *c;
                uint8 b1 = c[1];
                c += 2;
                v = (int16)((int16)(int8)(b0 << 4) * 0x100 + b1 * 0x10 + (*c >> 4));
            } else {
                int8 b0 = (int8)*c++;
                v = (int16)((int16)b0 * 0x100 + *c++);
            }
        } else if (extended) {
            uint8 b0 = *c;
            uint8 b1 = c[1];
            c += 2;
            v = (int16)((int16)(int8)(b0 << 4) * 0x10 + b1);
            extended = 0;
        } else {
            uint8 b0 = *c;
            uint8 b1 = c[1];
            c += 1;
            v = (int16)((int16)(int8)(b0 << 4) * 0x10 + (b1 >> 4));
            extended = 1;
        }
        acc += (uint16)v;
        dst[sel] = (int16)acc;
    }

    if (flags & 4) {
        int i = (int16)(nY - 1);
        for (; i >= 0; i--)
            pts->ys[i + 1] = pts->ys[i];
        nY++;
    }
    if (nY & 1) {
        int i = (int16)nY;
        nY++;
        pts->ys[i + 1] = pts->ys[i];
    }
    pts->out1 = nX;
    pts->out0 = nY;
    pts->outCursor = c;
}

// @ 0x008b0f10
extern "C" void tsi_ReadGlyphCoord(uint8** cursor, uint8 sel, T2KPointSet* pts, int16* outA, int16* outB)
{
    uint8* cur = *cursor;
    switch (sel & 3) {
    case 0: *outA = pts->xs[*cur]; cur++; break;
    case 1: cur += 2; *outA = (int16)(((int16)cur[-2] << 8) + cur[-1]); break;
    case 2: *outA = (int16)((int16)(int8)*cur + pts->curX); cur++; break;
    case 3: *outA = pts->curX; break;
    }
    pts->curX = *outA;
    switch ((sel >> 2) & 3) {
    case 0: *outB = pts->ys[*cur]; cur++; break;
    case 1: cur += 2; *outB = (int16)(((int16)cur[-2] << 8) + cur[-1]); break;
    case 2: *outB = (int16)((int16)(int8)*cur + pts->curY); cur++; break;
    case 3: *outB = pts->curY; break;
    }
    pts->curY = *outB;
    *cursor = cur;
}

// @ 0x008b1040
uint8 NibSrcTC::ReadHi()
{
    if (half == 0) {
        half = 1;
        return *cur >> 4;
    }
    half = 0;
    uint8 v = (uint8)(*cur & 0xf);
    cur = cur + 1;
    return v;
}

// @ 0x008b1070
int8 __fastcall ReadNibbleLo(int dummy, NibSrcTC* s)
{
    (void)dummy;
    if (s->half == 0) {
        uint8* p = s->cur;
        uint8 v = *p;
        s->cur = p + 1;
        return (int8)v;
    }
    uint8* p = s->cur;
    int low = static_cast<uint8>(*p << 4);
    s->cur = ++p;
    int high = *p;
    return static_cast<int8>((high >> 4) + low);
}

// @ 0x008b10a0
static int16 FindCoordIndex(T2KPointSet* pts, int16 dirHint, int16 useY)
{
    int16* arr;
    int16 count;
    int16 ref;
    int16 acc;
    if (useY == 0) {
        arr = pts->xs;
        count = pts->nx;
        ref = pts->out1;
        acc = pts->curX;
    } else {
        arr = pts->ys;
        count = pts->ny;
        ref = pts->out0;
        acc = pts->curY;
    }

    if (dirHint == 0) {
        if (acc > ref)
            dirHint = 1;
        else if (acc < ref)
            dirHint = -1;
        else
            return acc;
    }

    if (dirHint > 0) {
        for (int i = 0; i < count; i++) {
            if (arr[i] > acc) {
                i += dirHint - 1;
                if (i >= count)
                    i = count - 1;
                return arr[i];
            }
        }
    } else {
        for (int i = count - 1; i >= 0; i--) {
            if (arr[i] < acc) {
                i += dirHint + 1;
                if (i < 0)
                    i = 0;
                return arr[i];
            }
        }
    }
    return acc;
}

extern "C" uint32 Tell_InputStream(InputStream* in);   // 0x008cc5b0

// The stream byte reader as SkipExtraStreamItems (0x008b1160) has it inlined.
static __forceinline int ReadByteSlow_008b1160(InputStream* in)
{
    int error = in->readToRam(in->nonRamID, &in->tmp_ch, in->pos++, 1);
    if (error < 0) {
        tsi_Error(in->mem, 10024);
        return 0;
    }
    return in->tmp_ch;
}
static __forceinline uint8 ReadByte_008b1160(InputStream* in)
{
    int b;
    if (in->privateBase != 0) {
        if (in->readToRam != 0) {
            if (in->pos - in->posZero + 1 > in->cacheCount)
                PrimeT2KInputStream(in);
            b = in->privateBase[in->pos++ - in->posZero];
        } else {
            b = in->privateBase[in->pos++];
        }
    } else {
        b = ReadByteSlow_008b1160(in);
    }
    return b;
}

// @ 0x008b1160
// Reads a count byte, then skips that many items, each a length byte and one more byte than its length.
void SkipExtraStreamItems(InputStream* in)
{
    int16 count = ReadByte_008b1160(in);
    for (int16 i = 0; i < count; i++) {
        uint8 length = ReadByte_008b1160(in);
        Seek_InputStream(in, Tell_InputStream(in) + length + 1);
    }
}

// One kerning pair of a PFR kern sub-table.
struct PFRKernPair_s008b14b0 {
    uint32 leftRight;       // 0x00
    uint16 value;           // 0x04
    uint16 pad06;
};
struct PFRKernData_s008b14b0 {
    tsiMemObject* mem;              // 0x00
    uint16 numPairs;                // 0x04
    uint16 f06;                     // 0x06
    uint16 f08;                     // 0x08
    uint16 f0a;                     // 0x0a
    PFRKernPair_s008b14b0* pairs;   // 0x0c
};

// @ 0x008b12e0
static __declspec(noinline) PFRKernData_s008b14b0* New_pfrkernSubTable0Data(tsiMemObject* mem, uint8* p, uint16 size)
{
    uint16 numPairs = 0;
    uint16 start = 0;
    PFRKernData_s008b14b0* t = (PFRKernData_s008b14b0*)tsi_AllocMem(mem, sizeof(PFRKernData_s008b14b0));

    uint8* item = p;
    uint16 itemSize = size;
    uint16 type;
    do {
        numPairs += *p;
        p += (int16)itemSize;
        itemSize = *p++;
        type = *p++;
    } while (type == 4);

    p = item;
    t->mem = mem;
    t->pairs = (PFRKernPair_s008b14b0*)tsi_AllocMem(mem, numPairs * sizeof(PFRKernPair_s008b14b0));
    t->numPairs = numPairs;
    itemSize = size;
    do {
        numPairs = *p++;
        t->f06 = 0;
        t->f08 = 0;
        t->f0a = 0;
        p += 2;
        uint16 base = p[-2] * 256 + p[-1];
        uint8 flags = *p++;
        for (int i = start; i < start + numPairs; i++) {
            uint16 left, right;
            if (flags & 1) {
                p += 2;
                left = p[-2] * 256 + p[-1];
                p += 2;
                right = p[-2] * 256 + p[-1];
                t->pairs[i].leftRight = ((uint32)left << 16) | right;
            } else {
                left = *p++;
                right = *p++;
                t->pairs[i].leftRight = ((uint32)left << 16) | right;
            }
            if (flags & 2) {
                p += 2;
                uint16 value = p[-2] * 256 + p[-1];
                t->pairs[i].value = value + base;
            } else {
                uint16 value = *p++;
                t->pairs[i].value = value + base;
            }
        }
        p = item + (int16)itemSize;
        start += numPairs;
        itemSize = *p++;
        type = *p++;
        item = p;
    } while (type == 4);
    return t;
}

struct PFRKernSub_s008b14b0 {
    tsiMemObject* mem;              // 0x00
    uint16 f04;                     // 0x04
    uint16 pad06;
    int    f08;                     // 0x08
    uint16 f0c;                     // 0x0c
    uint16 pad0e;
    PFRKernData_s008b14b0* data;    // 0x10
};
struct PFRKern_s008b14b0 {
    tsiMemObject* mem;              // 0x00
    uint16 f04;                     // 0x04
    uint16 pad06;
    int    f08;                     // 0x08
    PFRKernSub_s008b14b0** sub;     // 0x0c
};

// @ 0x008b14b0
static __declspec(noinline) PFRKern_s008b14b0* New_pfrkernClass(tsiMemObject* mem, uint8* data, uint32 size)
{
    PFRKern_s008b14b0* k = (PFRKern_s008b14b0*)tsi_AllocMem(mem, sizeof(PFRKern_s008b14b0));
    k->mem = mem;
    k->f04 = 0;
    k->f08 = 1;
    k->sub = (PFRKernSub_s008b14b0**)tsi_AllocMem(mem, sizeof(PFRKernSub_s008b14b0*));

    PFRKernSub_s008b14b0* s = (PFRKernSub_s008b14b0*)tsi_AllocMem(mem, sizeof(PFRKernSub_s008b14b0));
    s->mem = mem;
    s->f04 = 0;
    s->f08 = 0x14;
    s->f0c = 1;
    s->data = 0;
    s->data = New_pfrkernSubTable0Data(mem, data, size);
    k->sub[0] = s;
    return k;
}

// @ 0x008b1520
void tsi_DeletePFRClass(PFRClass* p)
{
    if (p == 0)
        return;
    tsi_DeAllocMem(p->mem, p->charMap);

    int cnt = (int)(uint16)p->nBmapStrikes;
    if (cnt > 0) {
        do {
            tsi_DeAllocMem(p->mem, p->bmapStrikes[cnt - 1].bmapDir);
            cnt--;
        } while (cnt > 0);
    }
    if (p->nBmapStrikes != 0 && p->bmapStrikes != 0)
        tsi_DeAllocMem(p->mem, p->bmapStrikes);
    tsi_DeAllocMem(p->mem, p->fontID);
    tsi_DeAllocMem(p->mem, p);
}

// One character of the font: its code, and the size and place of its glyph program.
struct PFRCharRecord {
    uint16 charCode;   // +0x00
    uint16 gpsSize;    // +0x02
    int32  gpsOffset;  // +0x04
};
struct PFRHmtx_s008b15b0 {
    uint8   reserved_00[0x10];
    uint16* aw;        // +0x10
};
extern "C" struct hmtxClass* New_hmtxEmptyClass(tsiMemObject* mem, int32 n, int32 n2);   // 0x008cda00

static __forceinline uint16 ReadWord_s008b15b0(uint8*& s)
{
    s += 2;
    return (uint16)((uint16)s[-2] * 256 + s[-1]);
}
static __forceinline int32 ReadInt16_s008b15b0(uint8*& s)
{
    s += 2;
    return (s[-2] << 8) + s[-1];
}
static __forceinline int32 ReadInt24_s008b15b0(uint8*& s)
{
    s += 3;
    return (((s[-3] << 8) + s[-2]) << 8) + s[-1];
}

// Reads the font's character records: each character's code, advance width, and the size and offset of its glyph program.
// @ 0x008b15b0
static void BuildPFRCMAP(PFRClass* p, uint8** cursor, uint8 flags, int16 standardAdvance)
{
    uint8* s = *cursor;
    int32 nextCode, advance;
    p->charMap = tsi_AllocMem(p->mem, p->NumCharStrings * sizeof(PFRCharRecord));
    for (int i = 0; i < p->NumCharStrings; i++) {
        static_cast<PFRCharRecord*>(p->charMap)[i].charCode = 0xffff;
        static_cast<PFRCharRecord*>(p->charMap)[i].gpsSize = 0;
        static_cast<PFRCharRecord*>(p->charMap)[i].gpsOffset = 0;
    }
    p->firstCharCode = 0xffff;
    p->lastCharCode = 0;
    p->hmtx = New_hmtxEmptyClass(p->mem, p->NumCharStrings, p->NumCharStrings);
    p->noDelete_hmtx = p->hmtx;

    advance = nextCode = 0;
    int nextOffset = 0;
    for (int i = 0; i < p->NumCharStrings; i++) {
        if (p->pfrType > 0) {
            uint8 format = *s++;
            switch (format & 3) {
            case 0:
                static_cast<PFRCharRecord*>(p->charMap)[i].charCode = (uint16)nextCode;
                break;
            case 1:
                static_cast<PFRCharRecord*>(p->charMap)[i].charCode = (uint16)(*s++ + nextCode);
                break;
            case 2:
                static_cast<PFRCharRecord*>(p->charMap)[i].charCode = (uint16)(ReadWord_s008b15b0(s) + nextCode);
                break;
            }
            nextCode = (uint16)(static_cast<PFRCharRecord*>(p->charMap)[i].charCode + 1);
            switch ((format >> 2) & 3) {
            case 0:
                static_cast<PFRHmtx_s008b15b0*>(p->hmtx)->aw[i] = advance;
                break;
            case 1:
                static_cast<PFRHmtx_s008b15b0*>(p->hmtx)->aw[i] = (uint16)(*s++ + advance);
                break;
            case 2:
                static_cast<PFRHmtx_s008b15b0*>(p->hmtx)->aw[i] = (uint16)(advance - *s++);
                break;
            case 3:
                static_cast<PFRHmtx_s008b15b0*>(p->hmtx)->aw[i] = ReadWord_s008b15b0(s);
                break;
            }
            advance = static_cast<PFRHmtx_s008b15b0*>(p->hmtx)->aw[i];
            switch ((format >> 4) & 3) {
            case 0:
                static_cast<PFRCharRecord*>(p->charMap)[i].gpsSize = *s++;
                break;
            case 1:
                static_cast<PFRCharRecord*>(p->charMap)[i].gpsSize = (uint16)(*s++ + 0x100);
                break;
            case 2:
                static_cast<PFRCharRecord*>(p->charMap)[i].gpsSize = (uint16)(*s++ + 0x200);
                break;
            case 3:
                static_cast<PFRCharRecord*>(p->charMap)[i].gpsSize = ReadWord_s008b15b0(s);
                break;
            }
            switch (format >> 6) {
            case 0:
                static_cast<PFRCharRecord*>(p->charMap)[i].gpsOffset = nextOffset;
                break;
            case 1:
                static_cast<PFRCharRecord*>(p->charMap)[i].gpsOffset = *s++ + nextOffset;
                break;
            case 2:
                static_cast<PFRCharRecord*>(p->charMap)[i].gpsOffset = ReadInt16_s008b15b0(s);
                break;
            case 3:
                static_cast<PFRCharRecord*>(p->charMap)[i].gpsOffset = ReadInt24_s008b15b0(s);
                break;
            }
            nextOffset = static_cast<PFRCharRecord*>(p->charMap)[i].gpsSize + static_cast<PFRCharRecord*>(p->charMap)[i].gpsOffset;
        } else {
            int32 value;
            if (flags & 2)
                value = ReadInt16_s008b15b0(s);
            else
                value = *s++;
            static_cast<PFRCharRecord*>(p->charMap)[i].charCode = (uint16)value;
            if (flags & 4)
                value = ReadInt16_s008b15b0(s);
            else
                value = standardAdvance;
            static_cast<PFRHmtx_s008b15b0*>(p->hmtx)->aw[i] = (uint16)value;
            advance = static_cast<PFRHmtx_s008b15b0*>(p->hmtx)->aw[i];
            if (flags & 8)
                s++;
            if (flags & 0x10)
                value = ReadInt16_s008b15b0(s);
            else
                value = *s++;
            static_cast<PFRCharRecord*>(p->charMap)[i].gpsSize = (uint16)value;
            if (flags & 0x20)
                value = ReadInt24_s008b15b0(s);
            else
                value = ReadWord_s008b15b0(s);
            static_cast<PFRCharRecord*>(p->charMap)[i].gpsOffset = value;
        }
        if ((int16)advance > p->advanceWidthMax)
            p->advanceWidthMax = (int16)advance;
        if (static_cast<PFRCharRecord*>(p->charMap)[i].charCode < p->firstCharCode)
            p->firstCharCode = static_cast<PFRCharRecord*>(p->charMap)[i].charCode;
        if (static_cast<PFRCharRecord*>(p->charMap)[i].charCode > p->lastCharCode)
            p->lastCharCode = static_cast<PFRCharRecord*>(p->charMap)[i].charCode;
    }
    *cursor = s;
}

// @ 0x008b1980
char* GetPFRNameProperty(PFRClass* p)
{
    char* name = (char*)p->fontID;
    if (name == 0)
        return 0;
    int len = (int)strlen(name);
    char* out = (char*)tsi_AllocMem(p->mem, len + 1);
    strcpy(out, name);
    out[len] = 0;
    return out;
}

static __forceinline uint16 ReadWord(const uint8* p) { return (uint16)((uint16)p[0] * 256 + p[1]); }

// Looks for the record of one kind (2 or 7) in the font's extra data and reads the font's vertical measures from it.
// Returns 0 when it was there.
// @ 0x008b19e0  (register args: ecx = p, eax = lineGap, edi = isFixedPitch)
static int ReadKerningEntry(const uint8* p, uint32 size, int16 key, int16* ascent, int16* descent, int16* lineGap,
                            int16* advance, int* isFixedPitch)
{
    int result = 1;
    if (size > 0) {
        bool found;
        do {
            uint16 length = ReadWord(p);
            if (length == 0)
                break;
            uint16 kind = ReadWord(p + 2);
            found = (kind == (uint16)key);
            if (kind == 1) {
            } else if (kind == 2) {
                if (found) {
                    *ascent = (int16)ReadWord(p + 0xe);
                    *descent = (int16)ReadWord(p + 0x10);
                    *lineGap = (int16)ReadWord(p + 0x16);
                    *advance = (int16)ReadWord(p + 0x1a);
                    *isFixedPitch = ~(signed char)p[0x20] & 1;
                    result = 0;
                }
            } else if (kind == 3) {
            } else if (kind == 4) {
            } else if (kind == 5) {
            } else if (kind == 6) {
            } else if (kind == 7) {
                if (found) {
                    *ascent = (int16)ReadWord(p + 4);
                    *descent = (int16)ReadWord(p + 0xc);
                    *lineGap = (int16)ReadWord(p + 0xe);
                    *advance = (int16)ReadWord(p + 6);
                    *isFixedPitch = p[0x15];
                    result = 0;
                }
            }
            p += length;
        } while (!found);
    }
    return result;
}

// @ 0x008b1b80
// Reverse the point order of every contour, keeping each contour's first point.
extern "C" void FUN_008b1b80(GlyphClass* g)
{
    int16* x = g->oox;
    int16* y = g->ooy;
    uint8* onCurve = g->onCurve;

    for (int16 i = 0; i < g->contourCount; i++) {
        int16 start = g->sp[i];
        int16 end = g->ep[i];
        int16 n = (int16)((end - start) / 2);
        start++;
        for (int16 j = 0; j < n; j++) {
            int16 lo = (int16)(start + j);
            int16 hi = (int16)(end - j);
            int16 sa = x[lo];
            int16 sb = y[lo];
            uint8 sc = onCurve[lo];
            x[lo] = x[hi];
            y[lo] = y[hi];
            onCurve[lo] = onCurve[hi];
            x[hi] = sa;
            y[hi] = sb;
            onCurve[hi] = sc;
        }
    }
}

struct CMapEntry_008b3400 { uint16 w0; uint16 w1; int rest; };

// @ 0x008b1c70
static __declspec(noinline) unsigned char BSearchCTbl(PFRClass* t, uint16 key, int16* out)
{
    long lo = 0;
    long hi = t->NumCharStrings - 1;
    while (hi >= lo) {
        long mid = (lo + hi) / 2;
        uint16 sid = ((CMapEntry_008b3400*)t->charMap)[mid].w0;
        short c;
        if (key == sid)
            c = 0;
        else if (key < sid)
            c = -1;
        else
            c = 1;
        if (c < 0) {
            hi = mid - 1;
        } else {
            lo = mid + 1;
            if (c == 0) {
                *out = mid;
                return 1;
            }
        }
    }
    return 0;
}

// @ 0x008b1cd0
static __declspec(noinline) void SetupTCB(PFRClass* p)
{
    p->tcb[0] = util_FixMul(p->outputMatrix[2], p->fontMatrix[1]) + util_FixMul(p->outputMatrix[0], p->fontMatrix[0]);
    p->tcb[1] = util_FixMul(p->outputMatrix[3], p->fontMatrix[1]) + util_FixMul(p->outputMatrix[1], p->fontMatrix[0]);
    p->tcb[2] = util_FixMul(p->outputMatrix[2], p->fontMatrix[3]) + util_FixMul(p->outputMatrix[0], p->fontMatrix[2]);
    p->tcb[3] = util_FixMul(p->outputMatrix[3], p->fontMatrix[3]) + util_FixMul(p->outputMatrix[1], p->fontMatrix[2]);
    p->tcb[4] = 0;
    p->tcb[5] = 0;
}

struct DecState_s008b1ed0 {
    uint8  mask;            // 0x00
    uint8  xorFlag;         // 0x01
    uint8  reserved_02[2];
    uint8* cur;             // 0x04
    int    remaining;       // 0x08
    int   f0c;
    int   f10;
    void  (*cb)(DecState_s008b1ed0*);
    uint16 f18;
    uint16 f1a;
    uint16 f1c;
    uint16 f1e;
    int16  f20;
    int16  f22;
};

// @ 0x008b1ed0
static bool DecodeBitmapRuns(DecState_s008b1ed0* p)
{
    int t1001;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    bool t1019;
    int t1021;
    bool t1023;
    bool t1026;
    if ((int)*(int*)((char*)((int)p) + 16) == (int)0) {
        t1001 = (int)(*(int*)((char*)((int)p) + 20));
        ((void (__cdecl*)(int))(t1001))((int)((int)p));
    }
    t1006 = (int)(*(short*)((char*)((int)p) + 30));
    t1007 = (int)(t1006 + (int)*(int*)((char*)((int)p) + 12));
    t1009 = (int)(*(unsigned short*)((char*)((int)p) + 24));
    t1010 = (int)((short)(t1009));
    *(int*)((char*)((int)p) + 12) = (int)((int)0);
    if (t1007 >= t1010) {
        t1012 = (int)(*(unsigned short*)((char*)((int)p) + 34));
        t1013 = (int)(*(unsigned short*)((char*)((int)p) + 32));
        do {
            t1007 = (int)(t1007 - t1010);
            t1013 = (int)(t1013 + t1012);
        } while (t1007 >= t1010);
        *(unsigned short*)((char*)((int)p) + 32) = (unsigned short)((unsigned short)(t1013));
    }
    t1014 = (int)(*(int*)((char*)((int)p) + 16));
    t1015 = (int)(t1014 + t1007);
    *(unsigned short*)((char*)((int)p) + 28) = (unsigned short)((unsigned short)(t1007));
    if (t1015 >= t1010) {
        t1016 = (int)(t1014 - t1010);
        t1017 = (int)(t1016 + t1007);
        *(unsigned short*)((char*)((int)p) + 30) = (unsigned short)((unsigned short)(t1009));
        *(int*)((char*)((int)p) + 16) = (int)(t1017);
        t1019 = true;
        return (bool)(t1019);
    }
    if (t1014 > (int)0) {
        t1021 = (int)(t1014 + t1007);
        *(unsigned short*)((char*)((int)p) + 30) = (unsigned short)((unsigned short)(t1021));
        *(int*)((char*)((int)p) + 16) = (int)((int)0);
        t1023 = true;
        return (bool)(t1023);
    }
    t1026 = false;
    return (bool)(t1026);
}

// @ 0x008b1f50
void FUN_008b1f50(DecState_s008b1ed0* p)
{
    int count1 = 0;
    int count0 = 0;
    uint8 mask = p->mask;
    uint8 inv  = p->xorFlag;
    int remaining = p->remaining;
    if (remaining > 0) {
        uint8 v = *p->cur ^ inv;
        while ((mask & v) != 0) {
            count0++;
            remaining--;
            if (remaining <= 0)
                break;
            mask >>= 1;
            if (mask == 0) {
                p->cur++;
                mask = 0x80;
                v = *p->cur ^ inv;
            }
        }
        if (remaining > 0) {
            v = *p->cur ^ (uint8)~inv;
            while ((mask & v) != 0) {
                remaining--;
                count1++;
                if (remaining <= 0)
                    break;
                mask >>= 1;
                if (mask == 0) {
                    p->cur++;
                    mask = 0x80;
                    v = *p->cur ^ (uint8)~inv;
                }
            }
        }
    }
    p->remaining = remaining;
    p->f10 = count1;
    p->f0c = count0;
    p->mask = mask;
}

// @ 0x008b1ff0
void FUN_008b1ff0(DecState_s008b1ed0* p)
{
    p->f0c = 0;
    p->f10 = 0;
    if (p->remaining <= 0)
        return;
    uint8 lo;
    uint8* next;
    int rem;
    do {
        uint8* cur = p->cur;
        uint8 v = *cur;
        next = cur + 1;
        uint8 hi = v >> 4;
        lo = v & 0xf;
        p->remaining -= (int)hi + (int)lo;
        p->f10 += lo;
        p->f0c += hi;
        rem = p->remaining;
        p->cur = next;
    } while (rem > 0 && (lo == 0 || *next == 0));
}

// @ 0x008b2050
void FUN_008b2050(DecState_s008b1ed0* p)
{
    p->f0c = 0;
    p->f10 = 0;
    if (p->remaining <= 0)
        return;
    uint8 v1;
    uint8* next;
    do {
        uint8* cur = p->cur;
        uint8 v0 = *cur;
        cur++;
        p->f0c += v0;
        static_cast<DecState_s008b1ed0 volatile*>(p)->cur = cur;
        v1 = *cur;
        next = cur + 1;
        p->f10 += v1;
        p->remaining -= (int)v0 + (int)v1;
        if (p->remaining <= 0) {
            p->cur = next;
            break;
        }
        p->cur = next;
    } while (v1 == 0 || next[0] == 0);
}

struct bmapChar_s008b20b0 {     // an entry of bmapStrike_tag::bmapDir
    uint16 charCode;            // +0x00
    uint16 pad02;
    uint16 gpsSize;             // +0x04
    uint16 pad06;
    uint32 gpsOffset;           // +0x08
};

// @ 0x008b20b0
// Finds the bitmap of a character in the strike of the given size and notes where it is stored. File-static in retail: cl
// passes the first parameter in ecx.
static __declspec(noinline) int FindBitmapChar(pfrGlyphInfoData_tag* info, PFRClass* p, uint16 key, uint8 greyScaleLevel, int16 xppm, int16 yppm)
{
    int found = 0;
    bmapStrike_tag* strike = 0;
    uint8 hit = 0;
    int i;
    const uint xSize = (uint16)xppm;
    const uint ySize = (uint16)yppm;

    if (greyScaleLevel != 0)
        return found;

    i = 0;
    const int nStrikes = p->nBmapStrikes;
    for (; !hit && i < nStrikes; i++) {
        hit = 0;
        if (p->bmapStrikes[i].xppm == xSize && p->bmapStrikes[i].yppm == ySize) {
            hit = 1;
            strike = p->bmapStrikes + i;
        }
    }
    if (hit) {
        for (i = 0, hit = 0; !hit && i < strike->nBmapChars; i++) {
            hit = 0;
            if (((bmapChar_s008b20b0*)strike->bmapDir)[i].charCode == key) {
                hit = 1;
                info->glyphIndex = key;
                info->greyScaleLevel = 0;
                info->ppemX = xppm;
                info->ppemY = yppm;
                info->gpsSize = ((bmapChar_s008b20b0*)strike->bmapDir)[i].gpsSize;
                info->gpsOffset = ((bmapChar_s008b20b0*)strike->bmapDir)[i].gpsOffset;
                info->gpsPtr = 0;
                found = 1;
            }
        }
    }
    return found;
}

extern const uint8 g_bitMaskHi[8];   // 0x01432784
extern const uint8 g_bitMaskLo[8];   // 0x01432790

// @ 0x008b21a0
// Set the pixels [x0, x1) of row y in the glyph's one-bit bitmap.
static __declspec(noinline) void FUN_008b21a0(int16 y, int16 x0, int16 x1, pfrGlyphInfoData_tag* info)
{
    if (x0 >= x1)
        return;
    int i = x0 >> 3;
    int j = x1 >> 3;
    int off;
    if (info->invertBitmap != 0)
        off = y * info->bytesPerRow;
    else
        off = (info->height - y - 1) * info->bytesPerRow;
    uint8* dst = info->dst + off + i;
    if (i == j) {
        uint8 m = g_bitMaskHi[x1 & 7] & g_bitMaskLo[x0 & 7];
        *dst = (uint8)((*dst & ~m) + m);
    } else {
        uint8 m = g_bitMaskLo[x0 & 7];
        *dst = (uint8)((*dst & ~m) + m);
        dst++;
        for (int k = i + 1; k < j; k++)
            *dst++ = 0xff;
        m = g_bitMaskHi[x1 & 7];
        *dst = (uint8)((*dst & ~m) + m);
    }
}

void FUN_008b1f50(DecState_s008b1ed0* p);   // 0x008b1f50
void FUN_008b1ff0(DecState_s008b1ed0* p);   // 0x008b1ff0
void FUN_008b2050(DecState_s008b1ed0* p);   // 0x008b2050

// The run readers of the three bitmap formats, indexed by the top two bits of the format byte.
typedef void (*BitmapRunReader)(DecState_s008b1ed0*);
static BitmapRunReader g_bitmapRunReaders[3] = { FUN_008b1f50, FUN_008b1ff0, FUN_008b2050 };   // 0x01432700

static __forceinline int16 ReadInt16_s008b2250(uint8*& p)
{
    p += 2;
    return (int16)((uint16)p[-2] * 256 + p[-1]);
}

static __forceinline int32 ReadInt24_s008b2250(uint8*& p)
{
    p += 3;
    return ((int32)p[-3] << 16) + ((int32)p[-2] << 8) + p[-1];
}

// @ 0x008b2250
static __declspec(noinline) void PFR_ExtractBitMap(pfrGlyphInfoData_tag* info, T2KSbitsCtx* ctx, PFRClass* pfr, char metricsOnly, int bufferMode)
{
    int32  advance;
    int32  y, x;
    y = x = 0;
    advance = 0;
    uint16 width = 0;
    uint16 height = 0;
    int32  advanceY;
    int32  advanceX;
    uint8* p = info->gpsPtr;
    const uint8 format = *p++;

    switch (format & 3) {
    case 0: {
        int8 nibbles = (int8)*p++;
        x = (nibbles >> 4) << 16;
        nibbles <<= 4;
        y = (nibbles >> 4) << 16;
        break;
    }
    case 1:
        x = (int32)(int8)*p++ << 16;
        y = (int32)(int8)*p++ << 16;
        break;
    case 2:
        x = ReadInt16_s008b2250(p);
        x <<= 8;
        y = (int32)ReadInt16_s008b2250(p) << 8;
        break;
    case 3:
        x = ReadInt24_s008b2250(p) << 16;
        y = ReadInt24_s008b2250(p) << 16;
        break;
    }

    switch ((format >> 2) & 3) {
    case 0:
        width = height = 0;
        break;
    case 1: {
        const uint8 nibbles = *p++;
        width = (uint16)(uint8)(nibbles >> 4);
        height = (uint16)(uint8)(nibbles & 0xf);
        break;
    }
    case 2:
        width = *p++;
        height = *p++;
        break;
    case 3:
        width = (uint16)ReadInt16_s008b2250(p);
        height = (uint16)ReadInt16_s008b2250(p);
        break;
    }

    advanceX = 0;
    advanceY = 0;
    switch ((format >> 4) & 3) {
    case 0: {
        const int16 units = (int16)ctx->fontHolder->hmtx->advanceWidths[info->glyphIndex];
        if (pfr->verticalEscapement)
            advance = util_FixMul(ctx->yScale, units) << 10;
        else
            advance = util_FixMul(ctx->xScale, units) << 10;
        if (bufferMode != 0)
            advance = util_FixMul(advance, 0x40000);
        break;
    }
    case 1:
        advance = (int32)(int8)*p++ << 16;
        break;
    case 2:
        advance = (int32)ReadInt16_s008b2250(p) << 8;
        break;
    case 3:
        advance = ReadInt24_s008b2250(p) << 8;
        break;
    }
    if (pfr->verticalEscapement)
        advanceY = advance;
    else
        advanceX = advance;

    info->width = (uint16)width;
    info->height = (uint16)height;
    if (metricsOnly)
        return;

    uint16 rowBytes = (uint16)((info->width + 7) / 8);
    const int32 top = y + (info->height << 16);
    const int32 left = x;
    rowBytes = (uint16)rowBytes;   // the original narrows the row size a second time
    info->bytesPerRow = rowBytes;
    info->greyScaleLevel = 0;
    info->horiAdvance = advanceX;
    info->vertAdvance = advanceY;
    const uint32 nBytes = (uint16)info->height * rowBytes;
    info->horiBearingX = info->vertBearingX = left;
    info->horiBearingY = info->vertBearingY = top;

    if (bufferMode == 1) {
        info->dst = info->tempBuffer;
    } else {
        info->baseAddr = 0;
        ctx->ownsBitmap = 0;
        if (ctx->hasAllocator)
            info->baseAddr = (uint8*)ctx->allocate(ctx->allocatorOwner, nBytes);
        if (info->baseAddr == 0) {
            info->baseAddr = (uint8*)tsi_AllocMem(ctx->mem, nBytes);
            ctx->ownsBitmap = 1;
        }
        info->dst = info->baseAddr;
    }
    memset(info->dst, 0, nBytes);

    DecState_s008b1ed0 run;
    run.f18 = (uint16)info->width;
    run.f1a = (uint16)info->height;
    run.remaining = (int16)run.f18 * (int16)run.f1a;
    if (run.remaining <= 0)
        return;
    run.mask = 0x80;
    run.cur = p;
    run.f0c = 0;
    run.f10 = 0;
    run.cb = g_bitmapRunReaders[format >> 6];
    run.f1c = 0;
    run.f1e = 0;
    if (pfr->bmapFlags & 2) {
        run.f20 = run.f1a - 1;
        run.f22 = -1;
        info->invertBitmap = 1;
    } else {
        run.f20 = 0;
        run.f22 = 1;
        info->invertBitmap = 0;
    }
    run.xorFlag = (pfr->bmapFlags & 1) ? 0xff : 0;
    while (DecodeBitmapRuns(&run))
        FUN_008b21a0((int16)run.f20, (int16)run.f1c, (int16)run.f1e, info);
}

// The point set tsi_ReadGlyphCoord works on, up to where T2KPointSet's outCursor starts.
struct GlyphCoordSet {
    int16 nx;
    int16 xs[0x40];
    int16 ny;
    int16 ys[0x40];
    int16 curX;
    int16 curY;
    uint16 out1;
    uint16 out0;
};

// Reads one element record of a compound glyph: scale and position (rec->v), then size and offset of its outline.
// @ 0x008b2630
extern "C" __declspec(noinline) void PFR_ExtractStrokes(PFRClass* pfr, uint8** ppCursor, PFRRec* rec, int* offsetHint)
{
    uint8* p = *ppCursor;
    int offset = 0;
    uint16 size = 0;
    uint16 scale = 0;
    int16 pos = 0;

    // Copies a byte of the output record onto itself: no code comes from it, but the reference makes the compiler
    // keep `rec` in a register from the start, as the original does.
    *(uint8*)&rec->offset = *(uint8*)&rec->offset;
    if (pfr->pfrType > 0) {
        uint8 format = *p++;
        int16 second = 0;
        for (;;) {
            const int form = format % 6;
            format /= 6;
            switch (form) {
            case 0:
                scale = 0x1000;
                pos = 0;
                break;
            case 1:
                scale = 0x1000;
                pos = (int8)*p++;
                break;
            case 2:
                scale = 0x1000;
                p += 2;
                pos = (uint16)p[-2] * 256 + p[-1];
                break;
            case 3:
                if (pfr->shortScaleFactors) {
                    scale = (*p++ + 1) << 5;
                } else {
                    p += 2;
                    scale = (uint16)p[-2] * 256 + p[-1];
                }
                pos = (int8)*p++;
                break;
            case 4:
                if (pfr->shortScaleFactors) {
                    scale = (*p++ + 1) << 5;
                } else {
                    p += 2;
                    scale = (uint16)p[-2] * 256 + p[-1];
                }
                p += 2;
                pos = (uint16)p[-2] * 256 + p[-1];
                break;
            case 5:
                scale = 0;
                pos = 0;
                break;
            }
            if (second == 0) {
                rec->v[0] = (int16)scale << 4;
                second = 1;
                rec->v[1] = pos << 16;
                continue;
            }
            rec->v[2] = (int16)scale << 4;
            rec->v[3] = pos << 16;
            break;
        }
        switch (format) {
        case 0:
            size = *p++;
            *offsetHint = offset = *offsetHint - size;
            break;
        case 1:
            size = *p++ + 256;
            *offsetHint = offset = *offsetHint - size;
            break;
        case 2:
            p += 2;
            size = (uint16)p[-2] * 256 + p[-1];
            *offsetHint = offset = *offsetHint - size;
            break;
        case 3: {
            p += 3;
            uint32 v = (((p[-3] << 8) + p[-2]) << 8) + p[-1];
            size = v >> 15;
            offset = *offsetHint - (v & 0x7fff);
            break;
        }
        case 4:
            p += 3;
            offset = (((p[-3] << 8) + p[-2]) << 8) + p[-1];
            size = (uint32)offset >> 15;
            offset &= 0x7fff;
            break;
        case 5:
            p += 4;
            offset = ((((((uint32)p[-4] << 8) + p[-3]) << 8) + p[-2]) << 8) + p[-1];
            size = (uint32)offset >> 23;
            offset &= 0x7fffff;
            break;
        case 6:
            p += 2;
            size = (uint16)p[-2] * 256 + p[-1];
            p += 3;
            offset = (((p[-3] << 8) + p[-2]) << 8) + p[-1];
            break;
        }
        *(uint16*)&rec->size = size;
        rec->offset = offset;
        *ppCursor = p;
    } else {
        uint8* cur = p;
        uint8 flags = *cur++;
        uint16 sx, sy;
        int16 x, y;
        GlyphCoordSet pts;
        if (flags & 0x10) {
            cur += 2;
            sx = (uint16)cur[-2] * 256 + cur[-1];
        } else {
            sx = 0x1000;
        }
        if (flags & 0x20) {
            cur += 2;
            sy = (uint16)cur[-2] * 256 + cur[-1];
        } else {
            sy = 0x1000;
        }
        rec->v[0] = (int16)sx << 4;
        rec->v[2] = (int16)sy << 4;
        pts.nx = 0;
        pts.ny = 0;
        pts.curX = 0;
        pts.curY = 0;
        tsi_ReadGlyphCoord(&cur, flags, (T2KPointSet*)&pts, &x, &y);
        rec->v[1] = x << 16;
        rec->v[3] = y << 16;
        int n;
        if (flags & 0x40) {
            cur += 2;
            n = (cur[-2] << 8) + cur[-1];
        } else {
            n = *cur++;
        }
        *(uint16*)&rec->size = n;
        if (flags & 0x80) {
            cur += 3;
            offset = (((cur[-3] << 8) + cur[-2]) << 8) + cur[-1];
        } else {
            cur += 2;
            offset = (uint16)((uint16)cur[-2] * 256 + cur[-1]);
        }
        rec->offset = offset;
        *ppCursor = cur;
    }
}

static inline uint8_t ReadByte_s008b2b30(cNibbleReader* r)
{
    if (r->mHalf == 0)
        return *r->mpCursor++;
    uint8_t b = (uint8_t)(*r->mpCursor++ << 4);
    b += (uint8_t)(*r->mpCursor >> 4);
    return b;
}

static inline uint8_t ReadNibble_s008b2b30(cNibbleReader* r)
{
    if (r->mHalf == 0) {
        r->mHalf = 1;
        return (uint8_t)(*r->mpCursor >> 4);
    }
    r->mHalf = 0;
    return (uint8_t)(*r->mpCursor++ & 0xf);
}

// @ 0x008b2b30
uint16_t cNibbleReader::ReadPacked()
{
    uint16_t v = (int8_t)ReadByte_s008b2b30(this);
    v = v * 16 + ReadNibble_s008b2b30(this);
    if ((int16_t)v >= -128 && (int16_t)v <= 127)
        v = v * 256 + (int8_t)ReadByte_s008b2b30(this);
    return v;
}

// @ 0x008b2be0
static void cNibbleReader_ReadXY(uint16 mode, PFROutline* outline, NibSrcTC* reader, int16* out)
{
    switch (mode & 3) {
    case 1: {
        uint16 v = reader->ReadHi();
        out[0] = (int16)(v + outline->mwCurStrokeX - 8);
        break;
    }
    case 2: {
        uint8 b;
        if (reader->half == 0) {
            b = *reader->cur++;
        } else {
            uint8* q = reader->cur;
            uint8 hi = (uint8)(*q++ << 4);
            reader->cur = q;
            b = (uint8)(hi + (*q >> 4));
        }
        uint16 c = (uint16)(int16)(int8)b;
        if ((uint16)(c + 8) <= 0xf)
            out[0] = (int16)FindCoordIndex(reinterpret_cast<T2KPointSet*>(outline), (int16)c >= 0 ? (int16)c + 1 : (int16)c, 0);
        else
            out[0] = (int16)(outline->mwCurStrokeX + c);
        break;
    }
    case 3:
        out[0] = (int16)(reinterpret_cast<cNibbleReader*>(reader)->ReadPacked() + outline->mwCurStrokeX);
        break;
    }

    outline->mwPrevStrokeX = outline->mwCurStrokeX;
    outline->mwCurStrokeX  = out[0];

    switch ((mode >> 2) & 3) {
    case 1: {
        uint16 v = reader->ReadHi();
        out[1] = (int16)(v + outline->mwCurStrokeY - 8);
        break;
    }
    case 2: {
        uint8 b;
        if (reader->half == 0) {
            b = *reader->cur++;
        } else {
            uint8* q = reader->cur;
            uint8 hi = (uint8)(*q++ << 4);
            reader->cur = q;
            b = (uint8)(hi + (*q >> 4));
        }
        uint16 c = (uint16)(int16)(int8)b;
        if ((uint16)(c + 8) <= 0xf)
            out[1] = (int16)FindCoordIndex(reinterpret_cast<T2KPointSet*>(outline), (int16)c >= 0 ? (int16)c + 1 : (int16)c, 1);
        else
            out[1] = (int16)(outline->mwCurStrokeY + c);
        break;
    }
    case 3:
        out[1] = (int16)(reinterpret_cast<cNibbleReader*>(reader)->ReadPacked() + outline->mwCurStrokeY);
        break;
    }

    outline->mwPrevStrokeY = outline->mwCurStrokeY;
    outline->mwCurStrokeY  = out[1];
}

// @ 0x008b2da0
static void ProcessExtraStrokes(PFROutline* outline, PFRClass* pfr, uint8* runs)
{
    int16* arrA   = outline->mpStrokeX0 + outline->mwCountY;
    int16* arrB   = outline->mpStrokeX0Out + outline->mwCountY;
    int32  setIdx = 0;
    int32  nAdv;

    for (;;) {
        nAdv = 0;
        int nRun = *runs++;

        if (arrA != 0) {
            if (setIdx == 0) {
                if (outline->mwCountY + nRun >= (int16)outline->mwCapStrokeX0) {
                    outline->mwCapStrokeX0 += 0x14;
                    outline->mpStrokeX0 = static_cast<int16*>(tsi_ReAllocMem(outline->mem, outline->mpStrokeX0, (int16)outline->mwCapStrokeX0 * 2));
                    outline->mwCapStrokeY0 += 0x14;
                    outline->mpStrokeX0Out = static_cast<int16*>(tsi_ReAllocMem(outline->mem, outline->mpStrokeX0Out, (int16)outline->mwCapStrokeY0 * 2));
                }
            } else {
                if (outline->mwCountY1 + nRun >= (int16)outline->mwCapStrokeX1) {
                    outline->mwCapStrokeX1 += 0x14;
                    outline->mpStrokeX1 = static_cast<int16*>(tsi_ReAllocMem(outline->mem, outline->mpStrokeX1, (int16)outline->mwCapStrokeX1 * 2));
                    outline->mwCapStrokeY1 += 0x14;
                    outline->mpStrokeX1Out = static_cast<int16*>(tsi_ReAllocMem(outline->mem, outline->mpStrokeX1Out, (int16)outline->mwCapStrokeY1 * 2));
                }
            }

            for (int i = 0; i < nRun; ++i) {
                runs += 2;
                int s0 = (arrA[i * 2] = (int16)((uint16)runs[-2] * 0x100 + runs[-1]));
                int ox, oy;
                if (setIdx == 0) {
                    TransformPoint(pfr, s0 << 16, 1, &ox, &oy);
                    arrA[i * 2] = (int16)(ox >> 16);
                } else {
                    TransformPoint(pfr, 1, s0 << 16, &ox, &oy);
                    arrA[i * 2] = (int16)(oy >> 16);
                }
                arrB[nAdv] = pfr->glyph->pointCount;

                runs += 2;
                int s1 = (arrA[i * 2 + 1] = (int16)((uint16)runs[-2] * 0x100 + runs[-1]));
                if (setIdx == 0) {
                    TransformPoint(pfr, s1 << 16, 1, &ox, &oy);
                    arrA[i * 2 + 1] = (int16)(ox >> 16);
                } else {
                    TransformPoint(pfr, 1, s1 << 16, &ox, &oy);
                    arrA[i * 2 + 1] = (int16)(oy >> 16);
                }
                nAdv += 2;
                arrB[i * 2 + 1] = pfr->glyph->pointCount;
            }
        } else {
            runs += nRun * 4;
        }

        if (setIdx != 0)
            break;
        outline->mwCountY += (int16)nAdv;
        if ((uintptr_t)outline & 0x100)
            arrA = outline->mpStrokeX1 + outline->mwCountY1;
        else if ((uintptr_t)outline & 0x200)
            arrA = outline->mpStrokeX1 + outline->mwCountY1;
        else if ((uintptr_t)outline & 0x400)
            arrA = outline->mpStrokeX1 + outline->mwCountY1;
        else if ((uintptr_t)outline & 0x800)
            arrA = outline->mpStrokeX1 + outline->mwCountY1;
        else if ((uintptr_t)outline & 0x1000)
            arrA = outline->mpStrokeX1 + outline->mwCountY1;
        else
            arrA = outline->mpStrokeX1 + outline->mwCountY1;
        arrB = outline->mpStrokeX1Out + outline->mwCountY1;
        setIdx = 1;
    }

    outline->mwCountY1 += (int16)nAdv;
}

// @ 0x008b3040
static void ProcessExtraEdgesHints(PFROutline* outline, PFRClass* pfr, uint8* data)
{
    int    added  = 0;
    int16* a = outline->edgeXAll + outline->cntEdges;
    int16* b = outline->edgeXSetArr + outline->cntEdges;
    int16* c = outline->edgeYAll + outline->cntEdges;
    int16* d = outline->edgeYSetArr + outline->cntEdges;
    int    second = 0;

    for (;;) {
        int tag = 0;
        int count = *data++;

        if (second == 0) {
            if (outline->cntEdges + count >= (int16)outline->capEdges) {
                outline->capEdges += 0x14;
                outline->edgeXAll = static_cast<int16*>(tsi_ReAllocMem(outline->mem, outline->edgeXAll, (int16)outline->capEdges * 2));
                outline->edgeXSetArr = static_cast<int16*>(tsi_ReAllocMem(outline->mem, outline->edgeXSetArr, (int16)outline->capEdges * 2));
                outline->edgeYAll = static_cast<int16*>(tsi_ReAllocMem(outline->mem, outline->edgeYAll, (int16)outline->capEdges * 2));
                outline->edgeYSetArr = static_cast<int16*>(tsi_ReAllocMem(outline->mem, outline->edgeYSetArr, (int16)outline->capEdges * 2));
            }
        } else {
            if (outline->cntEdges1 + count >= (int16)outline->capEdges1) {
                outline->capEdges1 += 0x14;
                outline->edgeXPts = static_cast<int16*>(tsi_ReAllocMem(outline->mem, outline->edgeXPts, (int16)outline->capEdges1 * 2));
                outline->edgeXExtra = static_cast<int16*>(tsi_ReAllocMem(outline->mem, outline->edgeXExtra, (int16)outline->capEdges1 * 2));
                outline->edgeYPts = static_cast<int16*>(tsi_ReAllocMem(outline->mem, outline->edgeYPts, (int16)outline->capEdges1 * 2));
                outline->edgeYExtra = static_cast<int16*>(tsi_ReAllocMem(outline->mem, outline->edgeYExtra, (int16)outline->capEdges1 * 2));
            }
        }

        for (int i = 0; i < count; ++i) {
            ++added;
                uint8 v = *data++;
                if ((v & 0x80) == 0) {
                    tag += v >> 4;
                    a[i] = 0x10;
                    b[i] = (int16)((int8)(v << 4) >> 4);
                } else {
                    tag = (v & 0x3f) - 1;
                    if (tag < 0)
                        tag = *data++;
                    if (v & 0x40)
                        a[i] = 0x10;
                    else
                        a[i] = *data++;
                    b[i] = (int8)*data++;
                    if (b[i] == 0) {
                        data += 2;
                        b[i] = (int16)((uint16)data[-2] * 0x100 + data[-1]);
                    }
                }

                int ox, oy;
                if (second == 0) {
                    TransformPoint(pfr, b[i] << 16, 1, &ox, &oy);
                    b[i] = (int16)(ox >> 16);
                } else {
                    TransformPoint(pfr, 1, b[i] << 16, &ox, &oy);
                    b[i] = (int16)(oy >> 16);
                }
                c[i] = (int16)tag;
                d[i] = pfr->glyph->pointCount;
        }

        if (second != 0)
            break;
        outline->cntEdges += (int16)added;
        if ((uintptr_t)outline & 0x100) {
            a = outline->edgeXPts + outline->cntEdges1;
            b = outline->edgeXExtra + outline->cntEdges1;
            c = outline->edgeYPts + outline->cntEdges1;
        } else if ((uintptr_t)outline & 0x200) {
            a = outline->edgeXPts + outline->cntEdges1;
            b = outline->edgeXExtra + outline->cntEdges1;
            c = outline->edgeYPts + outline->cntEdges1;
        } else {
            a = outline->edgeXPts + outline->cntEdges1;
            b = outline->edgeXExtra + outline->cntEdges1;
            c = outline->edgeYPts + outline->cntEdges1;
        }
        d = outline->edgeYExtra + outline->cntEdges1;
        second = 1;
        added = 0;
    }
    outline->cntEdges1 += (int16)added;
}

// @ 0x008b3390
void ProcessExtraHints(PFROutline* self, PFRClass* pfr, uint8** cursor)
{
    uint8* p = *cursor;
    uint16 n = *p++;
    for (int16 i = 0; i < (int16)n; i++) {
        uint16 len = *p++;
        int type = *p++;
        switch (type) {
        case 1:
            ProcessExtraStrokes(self, pfr, p);
            break;
        case 2:
            ProcessExtraEdgesHints(self, pfr, p);
            break;
        }
        p += (int16)len;
    }
    *cursor = p;
}

static __declspec(noinline) uint8 FUN_008b1c70(PFRClass* p, uint key, int* out) // 0x008b1c70
{
    int lo = 0;
    int hi = (int)(int16)p->NumCharStrings - 1;
    if (hi < 0)
        return 0;
    while (lo <= hi) {
        int mid = (lo + hi) >> 1;
        uint v = ((CMapEntry_008b3400*)p->charMap)[mid].w0;
        if (key == v) {
            *out = mid;
            return 1;
        }
        if (key < v)
            hi = mid - 1;
        else
            lo = mid + 1;
    }
    return 0;
}

// @ 0x008b3400
extern "C" uint16 tsi_PFRGetGlyphIndex(PFRClass* obj, uint key)
{
    int glyphIdx = 0;
    uint8 r = FUN_008b1c70(obj, key, &glyphIdx);
    obj->glyphExists = r;
    return (uint16)glyphIdx;
}

// @ 0x008b3440
extern "C" int PFR_GetSbits(T2KSbitsCtx* ctx, uint key, uint8 greyScaleLevel, uint8 flags)
{
    uint result = 0;
    if (greyScaleLevel != 0)
        return 0;

    if (ctx->hasSbits != 0) {
        const uint16 xppm = (uint16)ctx->xPixelsPerEm;
        const uint16 yppm = (uint16)ctx->yPixelsPerEm;
        pfrGlyphInfoData_tag* info = &ctx->fontHolder->pfr->gInfo;
        uint16 glyphIndex;

        if (flags & 8)
            glyphIndex = (uint16)key;
        else
            glyphIndex = tsi_PFRGetGlyphIndex(ctx->fontHolder->pfr, key);

        result = info->glyphIndex == glyphIndex && xppm == info->ppemX && yppm == info->ppemY;
        if (!result) {
            FindBitmapChar(info, ctx->fontHolder->pfr, glyphIndex, 0, xppm, yppm);
            result = info->glyphIndex == glyphIndex && xppm == info->ppemX && yppm == info->ppemY;
        }
        if (result) {
            info->gpsPtr = (uint8*)tsi_AllocMem(ctx->fontHolder->pfr->mem, info->gpsSize);
            if (info->gpsPtr == 0)
                return 0;

            Seek_InputStream(ctx->fontHolder->pfr->in, ctx->fontHolder->pfr->firstGpsOffset + info->gpsOffset);
            PeekInt16(ctx->fontHolder->pfr->in, info->gpsPtr, info->gpsSize);
            PFR_ExtractBitMap(info, ctx, ctx->fontHolder->pfr, 0, 0);
            tsi_DeAllocMem(ctx->fontHolder->pfr->mem, info->gpsPtr);
            info->gpsPtr = 0;
            if (flags & 0x20) {
                tsi_DeAllocMem(ctx->fontHolder->pfr->mem, info->baseAddr);
                info->baseAddr = 0;
            }

            ctx->bitmapData = info->baseAddr;
            info->baseAddr = 0;
            ctx->horiBearingX = info->horiAdvance;
            ctx->horiBearingY = 0;
            ctx->bytesPerRow = info->bytesPerRow;
            info->bytesPerRow = 0;
            ctx->width = info->width;
            ctx->height = info->height;

            const int valid = 1;
            ctx->hasHoriMetrics = valid;
            ctx->horiAdvanceX = info->horiBearingX >> 10;
            ctx->horiAdvanceY = info->horiBearingY >> 10;
            ctx->horiBearingX2 = ctx->horiBearingX = info->horiAdvance;
            ctx->horiBearingY2 = ctx->horiBearingY = info->vertAdvance;

            ctx->hasVertMetrics = valid;
            ctx->vertAdvanceX = info->vertBearingX >> 10;
            ctx->vertAdvanceY = info->vertBearingY >> 10;
            ctx->vertBearingY2 = ctx->vertBearingY = info->vertAdvance;
            ctx->vertBearingX2 = ctx->vertBearingX = info->horiAdvance;

            if (ctx->fontHolder->pfr->verticalEscapement)
                ctx->hasHoriMetrics = 0;
            else
                ctx->hasVertMetrics = 0;
        }
    }
    return result;
}

extern "C" const uint16 g_gpsTblC[16]; // 0x0143270c
extern "C" const uint16 g_gpsTblA[16]; // 0x0143272c
extern "C" const uint16 g_gpsTblB[16]; // 0x0143274c
extern "C" const uint16 g_gpsTblD[8];  // 0x0143276c
extern "C" const uint16 g_gpsTblE[4];  // 0x0143277c

// @ 0x008b3680
static void ReadGpsSegment(T2KPointSet* pts, PFRState* st, int16* out, int16* type)
{
    NibSrcTC* rd = reinterpret_cast<NibSrcTC*>(st);
    PFROutline* ol = reinterpret_cast<PFROutline*>(pts);
    uint8 cmd;
    uint16 tmp = 0;
    int kind = 0;

    out[0] = pts->curX;
    out[1] = pts->curY;
    if (*type >= 0) {
        if (st->flag == 0) {
            st->flag = 1;
            cmd = *st->cur >> 4;
        } else {
            st->flag = 0;
            uint8* c = st->cur;
            cmd = *c & 0xf;
            st->cur = c + 1;
        }
    } else {
        cmd = 6;
    }

    switch (cmd) {
    case 0: {
        *type = 1;
        uint16 v = rd->ReadHi();
        int16 hint = (v & 4) ? (int16)((v & 7) - 8) : (int16)((v & 7) + 1);
        if (v & 8)
            out[1] = (int16)FindCoordIndex(pts, hint, 1);
        else
            out[0] = (int16)FindCoordIndex(pts, hint, 0);
        break;
    }
    case 1:
        *type = 1;
        out[0] = (int16)((int8)ReadNibbleLo(0, rd) + pts->curX);
        break;
    case 2:
        *type = 1;
        out[1] = (int16)((int8)ReadNibbleLo(0, rd) + pts->curY);
        break;
    case 3:
        *type = 1;
        out[0] = (int16)(reinterpret_cast<cNibbleReader*>(rd)->ReadPacked() + pts->curX);
        break;
    case 4:
        *type = 1;
        out[1] = (int16)(reinterpret_cast<cNibbleReader*>(rd)->ReadPacked() + pts->curY);
        break;
    case 5:
        *type = 1;
        cNibbleReader_ReadXY((uint16)(uint8)rd->ReadHi(), ol, rd, out);
        return;
    case 6:
        *type = 0;
        cNibbleReader_ReadXY((uint16)(uint8)rd->ReadHi(), ol, rd, out);
        return;
    case 7: tmp = 0x8a2; kind = 1; break;
    case 8: tmp = 0x2a8; kind = 2; break;
    case 9: tmp = g_gpsTblA[rd->ReadHi()]; kind = 1; break;
    case 10: tmp = g_gpsTblB[rd->ReadHi()]; kind = 2; break;
    case 11: {
        uint16 b = (uint8)ReadNibbleLo(0, rd);
        tmp = (uint16)((b & 3) + ((b & 0x3c) << 2) + ((b & 0xc0) << 4));
        kind = 1;
        break;
    }
    case 12: {
        uint16 b = (uint8)ReadNibbleLo(0, rd);
        tmp = (uint16)(b + b);
        tmp = (uint16)(tmp + tmp);
        kind = 2;
        break;
    }
    case 13: tmp = g_gpsTblC[rd->ReadHi()]; kind = 3; break;
    case 14: {
        uint16 b = (uint8)ReadNibbleLo(0, rd);
        uint16 d = g_gpsTblD[(b >> 5) & 7];
        d = (uint16)(d << 4);
        d = (uint16)(d + g_gpsTblE[(b >> 3) & 3]);
        d = (uint16)(d << 4);
        d = (uint16)(d + g_gpsTblD[b & 7]);
        tmp = d;
        kind = 3;
        break;
    }
    case 15: {
        uint16 hi = (uint8)rd->ReadHi();
        uint16 lo = (uint8)ReadNibbleLo(0, rd);
        tmp = (uint16)(lo + (hi << 8));
        kind = 3;
        break;
    }
    default:
        return;
    }

    if (kind == 0) {
        pts->out1 = pts->curX;
        pts->out0 = pts->curY;
        pts->curX = out[0];
        pts->curY = out[1];
        return;
    }

    *type = 2;
    if (kind == 1) {
        cNibbleReader_ReadXY(tmp, ol, rd, out);
        out[2] = (int16)FindCoordIndex(pts, 0, 0);
        out[3] = out[1];
        cNibbleReader_ReadXY((uint16)(tmp >> 4), ol, rd, out + 2);
        out[4] = out[2];
        out[5] = (int16)FindCoordIndex(pts, 0, 1);
        cNibbleReader_ReadXY((uint16)(tmp >> 8), ol, rd, out + 4);
    } else if (kind == 2) {
        cNibbleReader_ReadXY(tmp, ol, rd, out);
        out[2] = out[0];
        out[3] = (int16)FindCoordIndex(pts, 0, 1);
        cNibbleReader_ReadXY((uint16)(tmp >> 4), ol, rd, out + 2);
        out[4] = (int16)FindCoordIndex(pts, 0, 0);
        out[5] = out[3];
        cNibbleReader_ReadXY((uint16)(tmp >> 8), ol, rd, out + 4);
    } else {
        out[0] = (int16)(out[0] + (uint16)(pts->curX - pts->out1));
        out[1] = (int16)(out[1] + (uint16)(pts->curY - pts->out0));
        cNibbleReader_ReadXY(tmp, ol, rd, out);
        out[2] = out[0];
        out[3] = out[1];
        cNibbleReader_ReadXY((uint16)(tmp >> 4), ol, rd, out + 2);
        out[4] = out[2];
        out[5] = out[3];
        cNibbleReader_ReadXY((uint16)(tmp >> 8), ol, rd, out + 4);
    }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct PFRPt6Scalars {
    int16 p0, p1, p2, p3, p4, p5;
};

// @ 0x008b3ae0
extern "C" void PFRBuildChar(PFRClass* pfr, uint8* data, int offsetHint, uint16 dataLen, int sx, int sy, int tx, int ty, PFROutline* out)
{
    uint8 flags = *data;
    uint8* cur = data + 1;
    PFRRec rec;
    struct Int16Box { int16 v; };
    struct T2KPointSetNoGS {
        int16 nx;
        Int16Box xs[0x40];
        int16 ny;
        Int16Box ys[0x40];
        int16 curX;
        int16 curY;
        uint16 out1;
        uint16 out0;
    } pts;

    if ((flags & 0x80) != 0) {
        uint16 n;
        if (flags & 0x40) {
            cur = SkipItems(cur);
            flags &= 0x3f;
            n = flags;
        } else {
            flags &= 0x3f;
            n = flags;
        }
        int k = (int16)(int)n;
        if (k > 0) {
            int count = k;
            do {
                PFR_ExtractStrokes(pfr, &cur, &rec, &offsetHint);
                int off = rec.offset;
                Seek_InputStream(pfr->in, pfr->firstGpsOffset + off);
                uint32 sz = rec.size & 0xffff;
                uint8* buf = static_cast<uint8*>(tsi_AllocMem(pfr->mem, sz));
                PeekInt16(pfr->in, buf, sz);
                PFRBuildChar(pfr, buf, off, (uint16)rec.size, rec.v[0], rec.v[2], rec.v[1], rec.v[3], out);
                tsi_DeAllocMem(pfr->mem, buf);
            } while (--count != 0);
        }
        return;
    }

    GlyphClass* g = pfr->glyph;
    pts.ny = 0; pts.curX = 0; pts.nx = 0; pts.curY = 0;
    ReadPFRPointSet(pfr, flags, &cur, (T2KPointSet*)&pts);

    uint8* extra = 0;
    if (flags & 8) {
        extra = cur;
        cur = SkipItems(cur);
    }

    rec.v[0] = pfr->tcb[0]; rec.v[1] = pfr->tcb[1]; rec.v[2] = pfr->tcb[2]; rec.v[3] = pfr->tcb[3];
    rec.offset = pfr->tcb[4]; rec.size = pfr->tcb[5];
    SetupTrans(pfr, sx, sy, tx, ty);

    if (out != 0) {
        int ox, oy;
        if (extra != 0)
            ProcessExtraHints(out, pfr, &extra);

        PFROutline* o1 = out; PFROutline* o2 = out; PFROutline* o3 = out;
        PFROutline* o4 = out; PFROutline* o5 = out; PFROutline* o6 = out;
        if (o1 != 0 && o2 != 0 && o3 != 0 && o4 != 0 && o5 != 0 && o6 != 0 &&
            o1 != 0 && o2 != 0 && o3 != 0 && o4 != 0 && o5 != 0 && o6 != 0) {
        if (pts.nx > 0) {
            int add = pts.nx;
            if (out->cntXPts + add >= out->capXPts) {
                out->capXPts += (pts.nx < 0x14) ? 0x14 : add;
                out->xPts = static_cast<int16*>(tsi_ReAllocMem(out->mem, out->xPts, out->capXPts * 2));
            }
            if (out->cntXPts + (out->cntXSet + add) >= out->capXAll) {
                if (pts.nx < 0x14)
                    add = 0x14;
                out->capXAll += (uint16)out->cntXSet + add;
                out->xAll = static_cast<int16*>(tsi_ReAllocMem(out->mem, out->xAll, out->capXAll * 2));
            }
            _ReadWriteBarrier();
            int nx = pts.nx;
            _ReadWriteBarrier();
            int i = 0;
            if (nx > 0) {
                do {
                    TransformPoint(pfr, pts.xs[i].v << 16, 1, &ox, &oy);
                    out->xPts[out->cntXPts + i] = (int16)(ox >> 16);
                    out->xAll[out->cntXSet + out->cntXPts + i] = pfr->glyph->pointCount;
                    i++;
                } while (i < pts.nx);
            }
        } else {
            out->xAll[out->cntXPts + out->cntXSet] = -999;
            if (out->cntXSet + 1 >= out->capXSet) {
                int16* arr = out->xSetArr;
                out->capXSet += 0x14;
                out->xSetArr = static_cast<int16*>(tsi_ReAllocMem(out->mem, arr, out->capXSet * 2));
            }
            out->xSetArr[out->cntXSet] = pfr->glyph->pointCount;
            out->cntXSet++;
        }
        out->cntXPts += pts.nx;

        if (pts.ny > 0) {
            int add = pts.ny;
            if (out->cntYPts + add >= out->capYPts) {
                out->capYPts += (pts.ny < 0x14) ? 0x14 : add;
                out->yPts = static_cast<int16*>(tsi_ReAllocMem(out->mem, out->yPts, out->capYPts * 2));
            }
            if (out->cntYPts + (out->cntYSet + add) >= out->capYAll) {
                if (pts.ny < 0x14)
                    add = 0x14;
                out->capYAll += (uint16)out->cntYSet + add;
                out->yAll = static_cast<int16*>(tsi_ReAllocMem(out->mem, out->yAll, out->capYAll * 2));
            }
            _ReadWriteBarrier();
            int ny = pts.ny;
            _ReadWriteBarrier();
            int i = 0;
            if (ny > 0) {
                do {
                    TransformPoint(pfr, 1, pts.ys[i].v << 16, &ox, &oy);
                    out->yPts[out->cntYPts + i] = (int16)(oy >> 16);
                    out->yAll[out->cntYSet + out->cntYPts + i] = pfr->glyph->pointCount;
                    i++;
                } while (i < pts.ny);
            }
        } else {
            out->yAll[out->cntYPts + out->cntYSet] = -999;
            if (out->cntYSet + 1 >= out->capYSet) {
                out->capYSet += 0x14;
                out->ySetArr = static_cast<int16*>(tsi_ReAllocMem(out->mem, out->ySetArr, out->capYSet * 2));
            }
            out->ySetArr[out->cntYSet] = pfr->glyph->pointCount;
            out->cntYSet++;
        }
        out->cntYPts += pts.ny;
        out->numChars++;
        }
    }

    int a1, b1, a2, b2, a3, b3;
    int x1, y1;
    bool finishType1 = false;
    if (pfr->pfrType > 0) {
        uint8* end = data + (dataLen - 1);
        PFRState st;
        PFRPt6Scalars ptStorage;
        int16* pt = &ptStorage.p0;
        pts.out1 = 0; pts.out0 = 0; pts.curX = 0; pts.curY = 0;
        st.cur = cur;
        st.flag = 0;
        int16 type = -1;
        pfr->contourOpen = 0;
        while (st.cur < end || (st.cur == end && st.flag == 0)) {
            ReadGpsSegment((T2KPointSet*)&pts, &st, pt, &type);
            switch (type) {
            case 0: {
                if (pfr->contourOpen)
                    glyph_CloseContour(g);
                int x, y;
                TransformPfrCoord_yx_xy(pfr, pt[0], pt[1], &x, &y);
                a1 = (uint16)(x >> 16);
                b1 = (uint16)(y >> 16);
                glyph_AddPoint(g, (int16)a1, (int16)b1, 1);
                pfr->contourOpen = 1;
                break;
            }
            case 1: {
                int px = util_FixMul(sx, pt[0] << 16);
                px += tx;
                y1 = util_FixMul(sy, pt[1] << 16) + ty;
                px += util_FixMul(y1, pfr->fontMatrix[1]);
                util_FixMul(px, pfr->xyScale);
                util_FixMul(y1, pfr->xyScale);
                TransformPfrCoordFixed_yx_xy(pfr, pt[1] << 16, pt[0] << 16, &x1, &y1);
                a1 = (uint16)(x1 >> 16);
                b1 = (uint16)(y1 >> 16);
                glyph_AddPoint(g, (int16)a1, (int16)b1, 1);
                break;
            }
            case 2: {
                int x1, y1, x2, y2, x3, y3;
                TransformPfrCoord_yx_yx(pfr, pt[0], pt[1], &x1, &y1);
                a1 = (uint16)(x1 >> 16);
                b1 = (uint16)(y1 >> 16);
                TransformPfrCoord(pfr, pt[2], pt[3], &x2, &y2);
                a2 = (uint16)(x2 >> 16);
                b2 = (uint16)(y2 >> 16);
                TransformPfrCoord(pfr, pt[4], pt[5], &x3, &y3);
                a3 = (uint16)(x3 >> 16);
                b3 = (uint16)(y3 >> 16);
                glyph_AddPoint(g, (int16)a1, (int16)b1, 0);
                glyph_AddPoint(g, (int16)a2, (int16)b2, 0);
                glyph_AddPoint(g, (int16)a3, (int16)b3, 1);
                break;
            }
            }
        }
        finishType1 = true;
    } else {
        int x2, y2, x3, y3;
        pfr->contourOpen = 0;
        for (bool run = true; run; ) {
            flags = *cur++;
            switch (flags >> 4) {
            case 0:
                if (pfr->contourOpen) {
                    glyph_CloseContour(g);
                    pfr->contourOpen = 0;
                }
                pfr->tcb[0] = rec.v[0]; pfr->tcb[1] = rec.v[1]; pfr->tcb[2] = rec.v[2]; pfr->tcb[3] = rec.v[3];
                pfr->tcb[4] = rec.offset; pfr->tcb[5] = rec.size;
                run = false;
                break;
            case 1:
                tsi_ReadGlyphCoord(&cur, flags, (T2KPointSet*)&pts, (int16*)&a1, (int16*)&b1);
                TransformPoint(pfr, (int16)a1 << 16, (int16)b1 << 16, &x1, &y1);
                a1 = (uint16)(x1 >> 16);
                b1 = (uint16)(y1 >> 16);
                glyph_AddPoint(g, (int16)a1, (int16)b1, 1);
                break;
            case 2:
                a1 = (uint16)pts.xs[flags & 0xf].v;
                pts.curX = (int16)a1;
                TransformPoint(pfr, (int16)a1 << 16, pts.curY << 16, &x1, &y1);
                a1 = (uint16)(x1 >> 16);
                b1 = (uint16)(y1 >> 16);
                glyph_AddPoint(g, (int16)a1, (int16)b1, 1);
                break;
            case 3:
                b1 = (uint16)pts.ys[flags & 0xf].v;
                pts.curY = (int16)b1;
                TransformPoint(pfr, pts.curX << 16, (int16)b1 << 16, &x1, &y1);
                a1 = (uint16)(x1 >> 16);
                b1 = (uint16)(y1 >> 16);
                glyph_AddPoint(g, (int16)a1, (int16)b1, 1);
                break;
            case 4:
                tsi_ReadGlyphCoord(&cur, flags, (T2KPointSet*)&pts, (int16*)&a1, (int16*)&b1);
                if (pfr->contourOpen)
                    glyph_CloseContour(g);
                TransformPoint(pfr, (int16)a1 << 16, (int16)b1 << 16, &x1, &y1);
                a1 = (uint16)(x1 >> 16);
                b1 = (uint16)(y1 >> 16);
                glyph_AddPoint(g, (int16)a1, (int16)b1, 1);
                pfr->contourOpen = 1;
                break;
            case 5:
                tsi_ReadGlyphCoord(&cur, flags, (T2KPointSet*)&pts, (int16*)&a1, (int16*)&b1);
                if (pfr->contourOpen)
                    glyph_CloseContour(g);
                TransformPoint(pfr, (int16)a1 << 16, (int16)b1 << 16, &x1, &y1);
                a1 = (uint16)(x1 >> 16);
                b1 = (uint16)(y1 >> 16);
                glyph_AddPoint(g, (int16)a1, (int16)b1, 1);
                pfr->contourOpen = 1;
                break;
            case 6:
                tsi_ReadGlyphCoord(&cur, 0xe, (T2KPointSet*)&pts, (int16*)&a1, (int16*)&b1);
                tsi_ReadGlyphCoord(&cur, 8, (T2KPointSet*)&pts, (int16*)&a2, (int16*)&b2);
                tsi_ReadGlyphCoord(&cur, 0xb, (T2KPointSet*)&pts, (int16*)&a3, (int16*)&b3);
                TransformPoint(pfr, (int16)a1 << 16, (int16)b1 << 16, &x1, &y1);
                a1 = (uint16)(x1 >> 16);
                b1 = (uint16)(y1 >> 16);
                TransformPoint(pfr, (int16)a2 << 16, (int16)b2 << 16, &x2, &y2);
                a2 = (uint16)(x2 >> 16);
                b2 = (uint16)(y2 >> 16);
                TransformPoint(pfr, (int16)a3 << 16, (int16)b3 << 16, &x3, &y3);
                a3 = (uint16)(x3 >> 16);
                b3 = (uint16)(y3 >> 16);
                glyph_AddPoint(g, (int16)a1, (int16)b1, 0);
                glyph_AddPoint(g, (int16)a2, (int16)b2, 0);
                glyph_AddPoint(g, (int16)a3, (int16)b3, 1);
                break;
            case 7:
                tsi_ReadGlyphCoord(&cur, 0xb, (T2KPointSet*)&pts, (int16*)&a1, (int16*)&b1);
                tsi_ReadGlyphCoord(&cur, 2, (T2KPointSet*)&pts, (int16*)&a2, (int16*)&b2);
                tsi_ReadGlyphCoord(&cur, 0xe, (T2KPointSet*)&pts, (int16*)&a3, (int16*)&b3);
                TransformPoint(pfr, (int16)a1 << 16, (int16)b1 << 16, &x1, &y1);
                a1 = (uint16)(x1 >> 16);
                b1 = (uint16)(y1 >> 16);
                TransformPoint(pfr, (int16)a2 << 16, (int16)b2 << 16, &x2, &y2);
                a2 = (uint16)(x2 >> 16);
                b2 = (uint16)(y2 >> 16);
                TransformPoint(pfr, (int16)a3 << 16, (int16)b3 << 16, &x3, &y3);
                a3 = (uint16)(x3 >> 16);
                b3 = (uint16)(y3 >> 16);
                glyph_AddPoint(g, (int16)a1, (int16)b1, 0);
                glyph_AddPoint(g, (int16)a2, (int16)b2, 0);
                glyph_AddPoint(g, (int16)a3, (int16)b3, 1);
                break;
            default:
                tsi_ReadGlyphCoord(&cur, flags, (T2KPointSet*)&pts, (int16*)&a1, (int16*)&b1);
                flags = *cur++;
                tsi_ReadGlyphCoord(&cur, flags, (T2KPointSet*)&pts, (int16*)&a2, (int16*)&b2);
                tsi_ReadGlyphCoord(&cur, (uint8)(flags >> 4), (T2KPointSet*)&pts, (int16*)&a3, (int16*)&b3);
                TransformPointInline(pfr, (int16)a1 << 16, (int16)b1 << 16, &x1, &y1);
                a1 = (uint16)(x1 >> 16);
                b1 = (uint16)(y1 >> 16);
                TransformPointInline(pfr, (int16)a2 << 16, (int16)b2 << 16, &x2, &y2);
                a2 = (uint16)(x2 >> 16);
                b2 = (uint16)(y2 >> 16);
                TransformPointInline(pfr, (int16)a3 << 16, (int16)b3 << 16, &x3, &y3);
                a3 = (uint16)(x3 >> 16);
                b3 = (uint16)(y3 >> 16);
                glyph_AddPoint(g, (int16)a1, (int16)b1, 0);
                glyph_AddPoint(g, (int16)a2, (int16)b2, 0);
                glyph_AddPoint(g, (int16)a3, (int16)b3, 1);
                break;
            }
        }
    }
    if (finishType1) {
        pfr->tcb[0] = rec.v[0]; pfr->tcb[1] = rec.v[1]; pfr->tcb[2] = rec.v[2]; pfr->tcb[3] = rec.v[3];
        pfr->tcb[4] = rec.offset; pfr->tcb[5] = rec.size;
        if (pfr->contourOpen) {
            glyph_CloseContour(g);
            pfr->contourOpen = 0;
        }
    }
}
struct GlyphClass;
void glyph_CloseContour(GlyphClass *);

struct PFRCharEntry_s008b4cc0 {
    uint16 code;
    uint16 size;
    int    offset;
};

struct PFRHmtx_s008b4cc0 {
    uint8 reserved_00[0x10];
    int16* widths;
};

extern "C" GlyphClass* New_EmptyGlyph(tsiMemObject* mem, int, int, int, int); // 0x008b0480

struct S6_008b4cc0;
struct S1_008b4cc0 {
    unsigned short f_0;
};
struct S3_008b4cc0 {
    int f_0;
    int f_4;
    char pad_8[4];
    int f_c;
    char pad_10[12];
    unsigned char f_1c;
    char pad_1d[15];
    int f_2c;
    char pad_30[4];
    unsigned char f_34;
    char pad_35[91];
    unsigned short f_90;
    char pad_92[2];
    int f_94;
    char pad_98[14];
    unsigned short f_a6;
    char pad_a8[4];
    unsigned char f_ac;
    unsigned char f_ad;
    char pad_ae[78];
    int f_fc;
    char pad_100[4];
    S6_008b4cc0* f_104;
    unsigned short f_108;
    char pad_10a[2];
    unsigned short f_10c;
};
struct S4_008b4cc0 {
    char pad_0[56];
    short f_38;
    char pad_3a[10];
    int f_44;
    unsigned short* f_48;
};
struct S6_008b4cc0 {
    char pad_0[16];
    unsigned short* f_10;
};
// @ 0x008b4cc0
// Build the glyph for a character index and return it, writing the advance
// width and height through the two output pointers.
extern "C" int tsi_PFRGetGlyphByIndex(PFRClass* o, uint16 idx, int16* outW, uint16* outH, int reserved)
{
    int n1 = (*(S3_008b4cc0**)&o)->f_108;
    if ((*(S3_008b4cc0**)&o)->f_a6 != 0) {
        if ((*(S3_008b4cc0**)&o)->f_ad != 0) {
            if ((*(S3_008b4cc0**)&o)->f_ac == 0) {
                (*(S3_008b4cc0**)&o)->f_ac = 1;
            }
        }
    }
    int r1 = (int)New_EmptyGlyph((tsiMemObject*)((*(S3_008b4cc0**)&o)->f_0), 0, 0, 0, 0);
    int n2 = (unsigned short)idx;
    int n3 = 3;
    (*(S3_008b4cc0**)&o)->f_fc = r1;
    *(unsigned short*)((char*)r1 + 0x34) = n3;
    if (n2 < (short)n1) {
        int n4 = *(unsigned short*)((char*)(*(S3_008b4cc0**)&o)->f_c + n2 * 8 + 2);
        Seek_InputStream((InputStream*)((*(S3_008b4cc0**)&o)->f_4), (int)(*(int*)((char*)(*(S3_008b4cc0**)&o)->f_c + n2 * 8 + 4) + (*(S3_008b4cc0**)&o)->f_2c));
        int r2 = (int)tsi_AllocMem((tsiMemObject*)((*(S3_008b4cc0**)&o)->f_0), (uint32)n4);
        if (r2 != 0) {
            PeekInt16((InputStream*)((*(S3_008b4cc0**)&o)->f_4), (void*)r2, (int)n4);
            PFRBuildChar((PFRClass*)(*(S3_008b4cc0**)&o), (uint8*)r2, *(int*)((char*)(*(S3_008b4cc0**)&o)->f_c + n2 * 8 + 4), (uint16)n4, 65536, 65536, 0, 0, (PFROutline*)reserved);
            if ((*(S3_008b4cc0**)&o)->f_1c != 0) {
                *(int*)&(*(S3_008b4cc0**)&o)->f_90 = 0;
                (*(S3_008b4cc0**)&o)->f_94 = (*(S3_008b4cc0**)&o)->f_104->f_10[n2];
            } else {
                *(int*)&(*(S3_008b4cc0**)&o)->f_90 = (*(S3_008b4cc0**)&o)->f_104->f_10[n2];
                (*(S3_008b4cc0**)&o)->f_94 = 0;
            }
            if (*(unsigned short*)((char*)(*(S3_008b4cc0**)&o)->f_fc + 0x36) == 0 || (*(S3_008b4cc0**)&o)->f_34 != 0) {
                glyph_CloseContour((GlyphClass *)((*(S3_008b4cc0**)&o)->f_fc));
                (*(S3_008b4cc0**)&o)->f_34 = 0;
            }
            tsi_DeAllocMem((tsiMemObject*)((*(S3_008b4cc0**)&o)->f_0), (void*)r2);
        }
    }
    S4_008b4cc0* obj1 = (S4_008b4cc0*)(*(S3_008b4cc0**)&o)->f_fc;
    int n5 = 0;
    obj1->f_48[obj1->f_38] = n5;
    *(unsigned short*)((char*)obj1->f_44 + obj1->f_38 * 2) = n5;
    *(unsigned short*)((char*)obj1->f_48 + obj1->f_38 * 2 + 2) = *(unsigned short*)&(*(S3_008b4cc0**)&o)->f_94;
    *(unsigned short*)((char*)obj1->f_44 + obj1->f_38 * 2 + 2) = (*(S3_008b4cc0**)&o)->f_90;
    ((S1_008b4cc0*)outW)->f_0 = (*(S3_008b4cc0**)&o)->f_90;
    int n6 = obj1->f_38;
    int n7 = (*(short*)((char*)obj1->f_44 + n6 * 2 + 2) + *(short*)((char*)obj1->f_44 + n6 * 2)) >> 1;
    S1_008b4cc0* obj2 = (S1_008b4cc0*)obj1->f_48;
    *&idx = obj2->f_0;
    int t1073 = 1;
    if (n6 > t1073) {
        do {
            if ((short)*(unsigned short*)((char*)obj2 + t1073 * 2) > (short)idx) {
                *&idx = *(unsigned short*)((char*)obj2 + t1073 * 2);
            }
            ++t1073;
        } while (t1073 < n6);
    }
    int n8 = (*(S3_008b4cc0**)&o)->f_10c;
    *(unsigned short*)((char*)obj2 + obj1->f_38 * 2 + 4) = (unsigned short)n8 / 10 + idx;
    *(unsigned short*)((char*)obj1->f_44 + obj1->f_38 * 2 + 4) = n7;
    *(unsigned short*)((char*)obj2 + obj1->f_38 * 2 + 6) = *(unsigned short*)((char*)obj2 + obj1->f_38 * 2 + 4) - (unsigned short)n8;
    *(unsigned short*)((char*)obj1->f_44 + obj1->f_38 * 2 + 6) = n7;
    ((S1_008b4cc0*)outH)->f_0 = n8;
    (*(S3_008b4cc0**)&o)->f_fc = 0;
    ((void(__cdecl*)(...))&FUN_008b1b80)(obj1);
    return (int)obj1;
}

// @ 0x008b4f00
static __declspec(noinline) void BuildPFRMetricsEtc(PFRClass* o)
{
    int16 asc, desc, gap, adv;

    o->maxPointCount = 0;
    o->ascent = 0x7fff;
    o->descent = -0x7fff;
    o->lineGap = 0x7fff;

    int err = ReadKerningEntry((const uint8*)o->pAuxData, (uint32)o->nAuxBytes, 2, &asc, &desc, &gap, &adv, (int*)&o->isFixedPitch);
    if (err)
        err = ReadKerningEntry((const uint8*)o->pAuxData, (uint32)o->nAuxBytes, 7, &asc, &desc, &gap, &adv, (int*)&o->isFixedPitch);
    if (!err) {
        o->ascent = asc;
        o->descent = -desc;
        o->lineGap = gap;
        o->advanceWidthMax = adv;
    }

    o->italicAngle = o->fontMatrix[2];

    for (uint16 i = 0; i < o->NumCharStrings; i++)
        static_cast<PFRHmtx*>(o->hmtx)->widths[i] = 0;

    if (o->ascent == 0x7fff) {
        int16 foundA = 0;
        o->glyphExists = BSearchCTbl(o, 0x66, &foundA);
        if ((uint16)foundA > 0) {
            int16 w; uint16 h;
            GlyphClass* g = reinterpret_cast<GlyphClass*>(tsi_PFRGetGlyphByIndex(o, foundA, &w, &h, 0));
            if (g != 0) {
                int n = g->pointCount;
                int16* y = g->ooy;
                int16 best = y[0];
                for (int i = 1; i < n; i++) {
                    if (y[i] > best)
                        best = y[i];
                }
                o->ascent = best;
                Delete_GlyphClass(g);
            }
        }
    }

    if (o->descent == -0x7fff) {
        int16 foundB = 0;
        o->glyphExists = BSearchCTbl(o, 0x67, &foundB);
        if ((uint16)foundB > 0) {
            int16 w; uint16 h;
            GlyphClass* g = reinterpret_cast<GlyphClass*>(tsi_PFRGetGlyphByIndex(o, foundB, &w, &h, 0));
            if (g != 0) {
                int n = g->pointCount;
                int16* y = g->ooy;
                int16 best = y[0];
                for (int i = 1; i < n; i++) {
                    if (y[i] < best)
                        best = y[i];
                }
                o->descent = best;
                Delete_GlyphClass(g);
            }
        }
    }

    o->maxPointCount = 0x20;
    if (o->ascent == 0x7fff)
        o->ascent = o->upem * 3 / 4;
    if (o->descent == -0x7fff)
        o->descent = -(o->upem / 4);
    if (o->lineGap == 0x7fff)
        o->lineGap = o->upem - o->ascent + o->descent;
    if (o->lineGap < 0)
        o->lineGap = 0;
}

// Declarations used by tsi_NewPFRClass (0x008b5190).
struct PFRKern_s008b5190;
extern "C" uint16 ReadInt16(InputStream* in);                                     // 0x008cc190

struct KernEntry_s008b5190 { uint16 w0, w1; int rest; };            // 8 bytes
struct KernTable_s008b5190 {
    char pad0[4];
    uint16 count;                 // +0x04
    char pad6[6];
    KernEntry_s008b5190* entries; // +0x0c
    char pad10[4];
};
struct KernInner_s008b5190 { char pad[0x10]; KernTable_s008b5190* table; }; // +0x10
struct PFRKern_s008b5190 { char pad[0xc]; KernInner_s008b5190** inner; };   // +0x0c
struct PFRSub_s008b5190  { uint16 z0; uint16 w1; uint16 w2; uint16 pad6; int w3; };  // 12 bytes
struct PFRItem_s008b5190 { uint16 a; uint16 b; int count; PFRSub_s008b5190* subs; }; // 12 bytes

static inline uint32 be16_s008b5190(const uint8* p) { return (uint32)(uint16)(p[0] * 0x100 + p[1]); }
static inline uint32 be24_s008b5190(const uint8* p) { return ((uint32)p[0] << 16) | ((uint32)p[1] << 8) | p[2]; }

// Transform a 16.16 value through the font matrix; the discarded FixMul calls mirror the original.
static inline int XformX_s008b5190(PFRClass* c, int v)
{
    util_FixMul(v, c->tcb[2]);
    util_FixMul(1, c->tcb[0]);
    int a = util_FixMul(v, c->tcb[3]);
    int b = util_FixMul(1, c->tcb[1]);
    return (c->tcb[5] + a + b) >> 16;
}
static inline int XformY_s008b5190(PFRClass* c, int v)
{
    int a = util_FixMul(v, c->tcb[0]);
    int b = util_FixMul(1, c->tcb[2]);
    util_FixMul(v, c->tcb[1]);
    util_FixMul(1, c->tcb[3]);
    return (c->tcb[4] + a + b) >> 16;
}

// @ 0x008b5190
// T2K (Type 2000) PFR font loader: tsi_NewPFRClass. Callees use custom register conventions
// in the original and the stream reads are inlined macros, so this source is behaviour-complete
// but not byte-exact.
PFRClass* tsi_NewPFRClass(tsiMemObject* mem, InputStream* in, int fontIndex)
{
    uint8   hdr[10];
    uint8   hdr2[0x2b];
    uint8   tmp3[3];
    uint8*  data = 0;
    uint32  flags = 0;
    uint32  extra = 0;
    int     i;

    PFRClass* pfr = static_cast<PFRClass*>(tsi_AllocMem(mem, sizeof(PFRClass)));
    pfr->mem = mem;
    pfr->fontNumber = (int16)fontIndex;
    pfr->rendering = 0;
    pfr->pluggedIn = 0;
    pfr->fontID = 0;
    pfr->in = in;
    pfr->totalGpsSize = 0;
    pfr->advanceWidthMax = 0;

    Seek_InputStream(in, 0);
    PeekInt16(in, hdr, 10);
    if (hdr[0] == 'P' && hdr[1] == 'F' && hdr[2] == 'R') {
        pfr->headerSize = (uint16)(hdr[8] * 0x100 + hdr[9]);
        pfr->version = (uint16)(hdr[4] * 0x100 + hdr[5]);
        pfr->pfrType = (uint8)(hdr[3] - '0');

        Seek_InputStream(in, 0);
        PeekInt16(in, hdr2, 0x2b);
        pfr->bmapFlags = hdr2[0x2a];
        int dataSize = (int)(((uint32)hdr2[0x29] << 16) | (uint16)(hdr2[0x16] * 0x100 + hdr2[0x17]));
        pfr->firstGpsOffset = (int)be24_s008b5190(hdr2 + 0x23);
        pfr->totalGpsSize = (int)be24_s008b5190(hdr2 + 0x20);

        Seek_InputStream(in, (uint16)(hdr2[0x0c] * 0x100 + hdr2[0x0d]));
        uint16 cnt = ReadInt16(in);
        int p0 = (int)Tell_InputStream(in);
        Seek_InputStream(in, p0 + fontIndex * 5);
        p0 = (int)Tell_InputStream(in);
        Seek_InputStream(in, p0 + 2);
        PeekInt16(in, tmp3, 3);
        int blockPos = (int)be24_s008b5190(tmp3);
        pfr->directoryCount = cnt;
        Seek_InputStream(in, blockPos);

        // Four signed 24-bit values << 8.
        PeekInt16(in, tmp3, 3);
        pfr->fontMatrix[0] = ((int)(int8)tmp3[0] * 0x100 + tmp3[1]) * 0x100 + tmp3[2];
        pfr->fontMatrix[0] <<= 8;
        PeekInt16(in, tmp3, 3);
        pfr->fontMatrix[1] = (((int)(int8)tmp3[0] * 0x100 + tmp3[1]) * 0x100 + tmp3[2]) << 8;
        PeekInt16(in, tmp3, 3);
        pfr->fontMatrix[2] = (((int)(int8)tmp3[0] * 0x100 + tmp3[1]) * 0x100 + tmp3[2]) << 8;
        PeekInt16(in, tmp3, 3);
        pfr->fontMatrix[3] = (((int)(int8)tmp3[0] * 0x100 + tmp3[1]) * 0x100 + tmp3[2]) << 8;
        if (pfr->fontMatrix[3] < 0)
            pfr->fontMatrix[3] = -pfr->fontMatrix[3];

        // Normalise by the smaller of the two largest-magnitude pairs.
        pfr->fontMatrix[4] = 0;
        pfr->fontMatrix[5] = 0;
        int m0 = pfr->fontMatrix[0];
        int a0 = m0 < 0 ? -m0 : m0;
        int m1 = pfr->fontMatrix[1];
        int a1 = m1 < 0 ? -m1 : m1;
        int big0;
        if (a1 < a0) big0 = m0 < 0 ? -m0 : m0;
        else         big0 = m1 < 0 ? -m1 : m1;
        int m2 = pfr->fontMatrix[2];
        int a2 = m2 < 0 ? -m2 : m2;
        int m3 = pfr->fontMatrix[3];
        int a3 = m3 < 0 ? -m3 : m3;
        int big1;
        if (a3 < a2) big1 = m2 < 0 ? -m2 : m2;
        else         big1 = m3 < 0 ? -m3 : m3;
        int div = big0;
        if (big1 <= big0) div = big1;
        pfr->fontMatrix[0] = util_FixDiv(pfr->fontMatrix[0], div);
        pfr->fontMatrix[1] = util_FixDiv(pfr->fontMatrix[1], div);
        pfr->fontMatrix[2] = util_FixDiv(pfr->fontMatrix[2], div);
        pfr->fontMatrix[3] = util_FixDiv(pfr->fontMatrix[3], div);

        Seek_InputStream(in, blockPos + 0xc);
        flags = ReadByte_008b1160(in);

        uint32 v;
        if (flags & 4) {
            if (!(flags & 8)) v = ReadByte_008b1160(in);
            else              v = ReadInt16(in);
            pfr->strokeThickness = (uint16)v;
            v = 0;
        } else {
            if (!(flags & 0x10)) v = 0;
            else if (!(flags & 0x20)) v = ReadByte_008b1160(in);
            else                      v = ReadInt16(in);
        }
        pfr->boldThickness = (uint16)v;
        pfr->pluggedIn = 0;
        pfr->rendering = 0;
        if (flags & 0x40)
            SkipExtraStreamItems(in);

        uint32 size = ReadInt16(in) & 0xffff;
        uint32 dataLen = size;
        PeekInt16(in, tmp3, 3);
        int dataPos = (int)be24_s008b5190(tmp3);
        if (dataSize > 0xffff) {
            size += (uint32)ReadByte_008b1160(in) * 0x10000;
            dataLen = size;
        }
        data = static_cast<uint8*>(tsi_AllocMem(mem, size));
        if (data == 0)
            return 0;
        Seek_InputStream(in, dataPos);
        PeekInt16(in, data, dataLen);

        pfr->physFontNumber = (uint16)be16_s008b5190(data);
        pfr->outlineRes = (uint16)be16_s008b5190(data + 2);
        pfr->metricsRes = (uint16)be16_s008b5190(data + 4);
        pfr->shortScaleFactors = (pfr->pfrType < 2 || pfr->outlineRes > 0xff) ? 0 : 1;
        int r = util_FixDiv((uint32)pfr->metricsRes << 16, (uint32)pfr->outlineRes << 16);
        pfr->xyScale = r;
        pfr->outputMatrix[0] = r;
        pfr->outputMatrix[1] = 0;
        pfr->outputMatrix[2] = 0;
        pfr->outputMatrix[3] = r;
        pfr->outputMatrix[4] = 0;
        pfr->outputMatrix[5] = 0;
        SetupTCB(pfr);
        pfr->upem = pfr->metricsRes;
        pfr->xmin = (uint16)be16_s008b5190(data + 6);
        pfr->ymin = (uint16)be16_s008b5190(data + 8);
        pfr->xmax = (uint16)be16_s008b5190(data + 10);
        pfr->ymax = (uint16)be16_s008b5190(data + 12);

        uint8 flags2 = data[14];
        uint8* cur = data + 15;
        flags = flags2;
        pfr->verticalEscapement = flags2 & 1;
        if (!(flags2 & 4)) {
            extra = be16_s008b5190(cur);
            cur += 2;
        }
        pfr->kern = 0;
        pfr->nBmapStrikes = 0;

        if ((int8)flags2 < 0) {
            int nItems = *cur++;
            int itemsDone = 0;
            if (nItems != 0) {
                for (int it = 0; it < nItems; it++) {
                    uint32 itemSize = cur[0];
                    uint8 type = cur[1];
                    uint8* body = cur + 2;
                    if (type == 2) {
                        uint8* e = body;
                        uint8 c;
                        do { c = *e++; } while (c != 0);
                        uint8* name = static_cast<uint8*>(tsi_AllocMem(mem, (uint32)(e + 1 - (cur + 3))));
                        pfr->fontID = name;
                        cur = body;
                        if (name != 0) {
                            do {
                                c = *cur;
                                *name = c;
                                name++;
                                cur++;
                            } while (c != 0);
                        }
                    } else if (type == 3) {
                        uint8 b = *body;
                        uint8* q = cur + 3;
                        int nx = b >> 4;
                        pfr->nStemSnapV = nx;
                        pfr->nStemSnapH = b & 0xf;
                        int ox, oy;
                        if (nx != 0) {
                            int k = 0, idx = 0;
                            do {
                                pfr->StemSnapV[idx] = (int)be16_s008b5190(q);
                                q += 2;
                                TransformPoint(pfr, pfr->StemSnapV[idx] << 16, 1, &ox, &oy);
                                pfr->StemSnapV[idx] = ox >> 16;
                                k++;
                                idx = (int16)k;
                            } while (idx < pfr->nStemSnapV);
                        }
                        if (pfr->nStemSnapH > 0) {
                            int k = 0, idx = 0;
                            do {
                                pfr->StemSnapH[idx] = (int)be16_s008b5190(q);
                                q += 2;
                                TransformPoint(pfr, 1, pfr->StemSnapH[idx] << 16, &ox, &oy);
                                pfr->StemSnapH[idx] = oy >> 16;
                                k++;
                                idx = (int16)k;
                            } while (idx < pfr->nStemSnapH);
                        }
                    } else if (type == 4) {
                        if (pfr->kern == 0)
                            pfr->kern = New_pfrkernClass(mem, body, itemSize);
                    } else if (type == 1) {
                        uint8 kflags = cur[5];
                        int base = dataPos + (int)size;
                        int nk = (int16)(uint16)cur[6];
                        cur += 7;
                        pfr->bmapStrikes = reinterpret_cast<bmapStrike_tag*>(tsi_AllocMem(mem, nk * 12));
                        if (pfr->bmapStrikes != 0 && nk > 0) {
                            uint8 f2 = kflags & 2, f4 = kflags & 4, f8 = kflags & 8, f10 = kflags & 0x10;
                            int rec = itemsDone * 12;
                            uint8 f1 = kflags & 1;
                            for (int k = 0; k < nk; k++) {
                                uint16 va;
                                uint8* t;
                                if (f1 == 0) { va = *cur; t = cur + 1; }
                                else         { t = cur + 2; va = (uint16)be16_s008b5190(cur); }
                                uint32 vb;
                                if (f2 == 0) { vb = *t; cur = t + 1; }
                                else         { cur = t + 2; vb = be16_s008b5190(t); }
                                uint8 sflags = *cur;
                                uint32 vlen;
                                if (f4 == 0) { t = cur + 3; vlen = be16_s008b5190(cur + 1); }
                                else         { t = cur + 4; vlen = be24_s008b5190(cur + 1); }
                                uint32 voff;
                                uint8* t2;
                                if (f8 == 0) { t2 = t + 2; voff = be16_s008b5190(t); }
                                else         { t2 = t + 3; voff = be24_s008b5190(t); }
                                int vcount;
                                if (f10 == 0) { vcount = *t2; cur = t2 + 1; }
                                else          { cur = t2 + 2; vcount = (int)be16_s008b5190(t2); }

                                PFRItem_s008b5190* item = (PFRItem_s008b5190*)((char*)pfr->bmapStrikes + rec);
                                item->a = va;
                                item->b = (uint16)vb;
                                item->count = vcount;
                                item->subs = static_cast<PFRSub_s008b5190*>(tsi_AllocMem(mem, vcount * 12));
                                uint8* sbuf = static_cast<uint8*>(tsi_AllocMem(mem, vlen));
                                if (sbuf == 0)
                                    return 0;
                                Seek_InputStream(in, voff + base);
                                PeekInt16(in, sbuf, vlen);
                                if (vcount > 0) {
                                    uint8 g2 = sflags & 2, g4 = sflags & 4;
                                    uint8 g1 = sflags & 1;
                                    int off = 0;
                                    int n = vcount;
                                    uint8* s = sbuf;
                                    do {
                                        uint16 sa;
                                        uint8* s1;
                                        if (g1 == 0) { sa = *s; s1 = s + 1; }
                                        else         { s1 = s + 2; sa = (uint16)be16_s008b5190(s); }
                                        uint16 sb;
                                        uint8* s2;
                                        if (g2 == 0) { sb = *s1; s2 = s1 + 1; }
                                        else         { s2 = s1 + 2; sb = (uint16)be16_s008b5190(s1); }
                                        uint32 sc;
                                        if (g4 == 0) { sc = be16_s008b5190(s2); s = s2 + 2; }
                                        else         { sc = be24_s008b5190(s2); s = s2 + 3; }
                                        PFRSub_s008b5190* sub = (PFRSub_s008b5190*)((char*)item->subs + off);
                                        sub->z0 = 0;
                                        sub->w1 = sa;
                                        sub->w2 = sb;
                                        sub->w3 = (int)sc;
                                        off += 12;
                                        n--;
                                    } while (n != 0);
                                }
                                tsi_DeAllocMem(mem, sbuf);
                                itemsDone++;
                                rec += 12;
                            }
                        }
                        pfr->nBmapStrikes = (uint16)itemsDone;
                    }
                    cur = body + (int16)itemSize;
                }
            }
        }

        // Glyph data block.
        uint8* blk = cur + 3;
        uint32 blkLen = be24_s008b5190(cur);
        pfr->nAuxBytes = reinterpret_cast<void*>(static_cast<uintptr_t>(blkLen));
        if (blkLen == 0) {
            pfr->pAuxData = 0;
        } else {
            pfr->pAuxData = reinterpret_cast<HRec*>(tsi_AllocMem(mem, blkLen));
            memcpy(pfr->pAuxData, blk, blkLen);
        }
        int nc = (int16)(uint16)blk[blkLen];
        blk += blkLen + 1;
        pfr->numBlueValues = nc;
        if (nc != 0) {
            int* dst = pfr->BlueValues;
            int left = nc;
            do {
                int v16 = (int)be16_s008b5190(blk);
                blk += 2;
                *dst = v16;
                *dst = XformX_s008b5190(pfr, v16 << 16);
                dst++;
                left--;
            } while (left != 0);
        }
        pfr->BlueFuzz = blk[0];
        pfr->BlueFuzz = XformX_s008b5190(pfr, (int)blk[0] << 16);
        pfr->BlueScale = blk[1];
        {
            int xv = XformX_s008b5190(pfr, (int)blk[1] << 16);
            pfr->BlueShift = (int)(((uint32)pfr->outlineRes * 0x1cb + 0x8000)) >> 16;
            pfr->BlueScale = xv;
        }
        pfr->StdVW = (uint16)be16_s008b5190(blk + 2);
        pfr->StdVW = XformY_s008b5190(pfr, pfr->StdVW << 16);
        pfr->StdHW = (uint16)be16_s008b5190(blk + 4);
        {
            int xv = XformX_s008b5190(pfr, pfr->StdHW << 16);
            uint8* rest = blk + 8;
            pfr->StdHW = xv;
            pfr->NumCharStrings = (uint16)be16_s008b5190(blk + 6);
            uint8* c2 = rest;
            BuildPFRCMAP(pfr, &c2, (uint8)flags, (int16)extra);
        }

        for (int k = 0; k < (int)pfr->nBmapStrikes; k++) {
            PFRItem_s008b5190* item = &((PFRItem_s008b5190*)pfr->bmapStrikes)[k];
            for (int j = 0; j < item->count; j++) {
                int out = 0;
                uint8 r2 = FUN_008b1c70(pfr, item->subs[j].w1, &out);
                pfr->glyphExists = r2;
                item->subs[j].z0 = (uint16)out;
            }
        }
        if (pfr->kern != 0) {
            PFRKern_s008b5190* kern = static_cast<PFRKern_s008b5190*>(pfr->kern);
            KernTable_s008b5190* t = (*kern->inner)->table;
            for (i = 0; i < t->count; i++) {
                KernEntry_s008b5190* e = &t->entries[i];
                uint16 w0 = e->w0;
                int outHi = 0;
                pfr->glyphExists = FUN_008b1c70(pfr, e->w1, &outHi);
                int outLo = 0;
                pfr->glyphExists = FUN_008b1c70(pfr, w0, &outLo);
                *(uint32*)e = ((uint32)(uint16)outHi << 16) | (uint16)outLo;
            }
            s008cef90::FF_SortMapRecords((s008cef90::Rec *)t->entries, t->count);
        }
        BuildPFRMetricsEtc(pfr);
        tsi_DeAllocMem(mem, pfr->pAuxData);
        tsi_DeAllocMem(mem, data);
    }
    pfr->rendering = 1;
    return pfr;
}
