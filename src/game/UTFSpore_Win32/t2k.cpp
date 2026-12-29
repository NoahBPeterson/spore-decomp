// src/game/UTFSpore_Win32/t2k.cpp -- Font Fusion / T2K scaler and glyph renderer
// Object file: UTFSpore_Win32/t2k.obj.

#include "game/types.h"
#include <setjmp.h>
#include <string.h>

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

namespace s008cef90 { struct Metrics; }
namespace s008cef90 { struct sfntClass; }
namespace s008cef90 { void GetFontWideOutlineMetrics(s008cef90::sfntClass *, s008cef90::Metrics *, s008cef90::Metrics *); }
namespace s008ce020 { struct TTFont; }
namespace s008ce020 { void GetTTNameProperty(s008ce020::TTFont *, short, short, char **, char **); }
namespace s008cfd50 { struct sfntClass; }
namespace s008cfd50 { unsigned short GetUPEM(s008cfd50::sfntClass *); }
namespace s008cfd50 { struct sfntClass; }
namespace s008cfd50 { int IsFigure(s008cfd50::sfntClass *, unsigned short); }
namespace s008cc770 { void setT2KScaleFactors(int, int, unsigned char *); }
void tsi_FreeFastMemBlocks(int);
namespace s008cef90 { struct sfntClass; }
namespace s008cef90 { int GetNumGlyphs_sfntClass(s008cef90::sfntClass *); }
struct T2K;
void T2K_RenderGlyphInternal(T2K *, int, unsigned int, char, char, unsigned char, unsigned int);
struct tsiScanConv;
void tsi_DeleteScanConv(tsiScanConv*);  // 0x008c9a70
struct T2KTTClass;
void SetScale_T2KTTClass(T2KTTClass*, int, int);  // 0x008ccbb0
struct FFT1HintClass;
void SetScale_FFT1HintClass(FFT1HintClass*, int, int);  // 0x008a8830
struct GlyphClass;
void Add_GlyphClass(GlyphClass**, GlyphClass*, unsigned int, int, int);  // 0x008afee0
struct FontWideMetrics;
struct sfntClass;
struct Metrics;
void GetFontWideSbitMetrics(void*, void*, int, int, FontWideMetrics*, FontWideMetrics*);  // 0x008c4f40
int util_FixDiv(unsigned int, unsigned int);  // 0x008d16d0
int util_EuclidianDistance(int, int);  // 0x008d17d0
int util_FixMul(int, int);  // 0x008d1590

struct tsiMemObject {
    unsigned long stamp1;       // +0x00
    long numPointers;           // +0x04
    long maxPointers;           // +0x08
    void** base;                // +0x0c
    jmp_buf env;                // +0x10
    void* fast_base[7];         // +0x50
    unsigned long fast_size[7]; // +0x6c
    int fast_free[7];           // +0x88
    unsigned long ii;           // +0xa4
    unsigned long state;        // +0xa8
    unsigned long stamp2;       // +0xac
};

struct DropoutAdaptation {
    tsiMemObject* mem;       // +0x00
    int xppem;               // +0x04
    int yppem;               // +0x08
    int byteSize;            // +0x0c
    unsigned char* dropX;    // +0x10
    unsigned char* dropY;    // +0x14
};

struct T2KScaleFactor {
    short nScale;            // +0x00
    short dShift;            // +0x02
    int dScale;              // +0x04
    int dScaleDiv2;          // +0x08
    int fixedScale;          // +0x0c
    short scaleType;         // +0x10
};

struct FontWideMetrics {
    int valid;                      // +0x00
    short ascender;                 // +0x04  (T2K 26.6 values)
    short descender;                // +0x06
    short lineGap;                  // +0x08
    unsigned short maxAdvanceWidth; // +0x0a
    int caretDx;                    // +0x0c
    int caretDy;                    // +0x10
    short underlinePosition;        // +0x14
    short underlineThickness;       // +0x16
};

struct T1Font {
    int headerData[0x45];    // +0x000
    int blueValues[14];      // +0x114
    int blueScale;           // +0x14c
    int blueShift;           // +0x150
    int blueFuzz;            // +0x154
    int stdHW;               // +0x158
    int stemSnapH[12];       // +0x15c
    int numStemSnapH;        // +0x18c
    int stemSnapV[12];       // +0x190
    int numStemSnapV;        // +0x1c0
    int forceBold;           // +0x1c4
    int languageGroup;       // +0x1c8
    int extraMetrics[14];    // +0x1cc
    int m00;                 // +0x204
    int m10;                 // +0x208
    int m01;                 // +0x20c
    int m11;                 // +0x210
};

struct CFFFont {
    int fontDictData[0x136]; // +0x000
    int m00;                 // +0x4d8
    int m10;                 // +0x4dc
    int m01;                 // +0x4e0
    int m11;                 // +0x4e4
};

struct PFRFont {
    int headerData[14];      // +0x000
    short hasBitmaps;        // +0x038
    short headerFlags;       // +0x03a
    int tableData[0x3c];     // +0x03c
    int blueValues[14];      // +0x12c
    int blueScale;           // +0x164
    int blueShift;           // +0x168
    int stdHW;               // +0x16c
    int blueFuzz;            // +0x170
    int languageGroup;       // +0x174
    int forceBold;           // +0x178
    int numStemSnapV;        // +0x17c
    int numStemSnapH;        // +0x180
    int stemSnapH[12];       // +0x184
    int stemSnapV[12];       // +0x1b4
};

struct T2KTTState {
    int stateWords[0x1f];    // +0x00
    unsigned int scanControl;// +0x7c
};

struct TTHeadTable {
    int headerWords[12];           // +0x00
    unsigned short macStyle;       // +0x30
    unsigned short lowestRecPPEM;  // +0x32
    short indexToLocFormat;        // +0x34
    short glyphDataFormat;         // +0x36
    short unitsPerEmFlag;          // +0x38
};

struct EBSC;
struct InputStream;
struct bigGlyphMetrics {
    unsigned short height;        // +0x00
    unsigned short width;         // +0x02
    short horiBearingX;           // +0x04
    short horiBearingY;           // +0x06
    unsigned short horiAdvance;   // +0x08
    short vertBearingX;           // +0x0a
    short vertBearingY;           // +0x0c
    unsigned short vertAdvance;   // +0x0e
};
struct SbitGlyphInfo {
    unsigned int dataOffset;          // +0x00
    unsigned short glyphIndex;        // +0x04
    unsigned short ppemX;             // +0x06
    unsigned short ppemY;             // +0x08
    unsigned short substitutePpemX;   // +0x0a
    unsigned short substitutePpemY;   // +0x0c
    unsigned char substituteBitDepth; // +0x0e
    unsigned char bitDepth;           // +0x0f
    unsigned char flags;              // +0x10
    unsigned char pad11;              // +0x11
    unsigned short imageFormat;       // +0x12
    bigGlyphMetrics bigM;             // +0x14
    int smallMetricsUsed;             // +0x24
    unsigned int rowBytes;            // +0x28
    unsigned char* baseAddr;          // +0x2c
    unsigned int bitmapSize;          // +0x30
};
struct blocClass {
    tsiMemObject* mem;                // +0x00
    unsigned int startOffset;         // +0x04
    int fontIsSbitOnly;               // +0x08
    unsigned int requestedBitDepth;   // +0x0c
    SbitGlyphInfo gInfo;              // +0x10  the glyph found last
};
int FindGlyph_blocClass(blocClass* self, EBSC* ebsc, void* in, unsigned short code, unsigned short ppemX,
                        unsigned short ppemY, SbitGlyphInfo* gi);                              // 0x008c5320
void ExtractBitMap(blocClass* font, EBSC* ebsc, SbitGlyphInfo* gi, InputStream* in, int imgOffset,
                   unsigned char mode, int level, int maxLevel, unsigned int flags);           // 0x008c6990

struct SfntFont {
    int headerWords[8];      // +0x00
    T1Font* t1;              // +0x20
    CFFFont* cff;            // +0x24
    PFRFont* pfr;            // +0x28
    void* type42;            // +0x2c
    void* spd;               // +0x30
    void* stroke;            // +0x34
    blocClass* bloc;         // +0x38
    EBSC* ebsc;              // +0x3c
    int bdatOffset;          // +0x40
    T2KTTState* tt;          // +0x44
    void* fft1Hint;          // +0x48
    void* maxp;              // +0x4c
    TTHeadTable* head;       // +0x50
    int tables[9];           // +0x54
    int noHinting;           // +0x78
    int metricsInfo[4];      // +0x7c
    short underlinePosition; // +0x8c
    short underlineThickness;// +0x8e
    int glyphCounts[3];      // +0x90
    int xppem;               // +0x9c
    int yppem;               // +0xa0
    int scaleCache[7];       // +0xa4
    int xScaleFixed;         // +0xc0
    int yScaleFixed;         // +0xc4
    int hintFlags[5];        // +0xc8
    InputStream* in;         // +0xdc
};

struct GlyphData {
    tsiMemObject* mem;             // +0x00
    unsigned short contourCapacity;// +0x04
    int pointCapacity;             // +0x08
    int colorPlaneCount;           // +0x0c
    int myGlyph;                   // +0x10
    unsigned char inlineContours[0x20]; // +0x14
    char curveType;                // +0x34
    short contourCount;            // +0x36
    short pointCount;              // +0x38
    unsigned short* sp;            // +0x3c
    short* ep;                     // +0x40
    short* oox;                    // +0x44
    short* ooy;                    // +0x48
    unsigned char* onCurve;        // +0x4c
    int* x;                        // +0x50
    int* y;                        // +0x54
    unsigned short* componentData; // +0x58
    int componentSize;             // +0x5c
    int componentMax;              // +0x60
    void* hintFragment;            // +0x64
    int* hintLength;               // +0x68
    int hintMax;                   // +0x6c
    int xmin;                      // +0x70
    char dropOutControl;           // +0x74
    short myGlyphIndex;            // +0x76
};

struct ScanConv {
    tsiMemObject* mem;       // +0x0000
    int weAlloc;             // +0x0004
    int left;                // +0x0008
    int right;               // +0x000c
    int top;                 // +0x0010
    int bottom;              // +0x0014
    int fTop26Dot6;          // +0x0018
    int fLeft26Dot6;         // +0x001c
    int rowBytes;            // +0x0020
    void* baseAddr;          // +0x0024
    int internalBaseAddr;    // +0x0028
    int scanStorage[0x87a];  // +0x002c
    int dropoutX;            // +0x2214
    int dropoutY;            // +0x2218
};

struct T2K {
    int stamp1;                      // +0x000
    tsiMemObject* mem;               // +0x004
    int t00;                         // +0x008
    int t01;                         // +0x00c
    int t10;                         // +0x010
    int t11;                         // +0x014
    DropoutAdaptation* dropout;      // +0x018
    int isIdentity;                  // +0x01c
    int filterParam0;                // +0x020
    int filterParam1;                // +0x024
    int useFilter;                   // +0x028
    int bitRange255;                 // +0x02c
    int ownsBaseAddr;                // +0x030
    int ownsBaseARGB;                // +0x034
    int strokeParams[4];             // +0x038
    int lcdMode;                     // +0x048
    int lcdFilter;                   // +0x04c
    int extraState[5];               // +0x050
    int horizontalFontMetricsAreValid; // +0x064
    int xAscender;                   // +0x068
    int yAscender;                   // +0x06c
    int xDescender;                  // +0x070
    int yDescender;                  // +0x074
    int xLineGap;                    // +0x078
    int yLineGap;                    // +0x07c
    int xMaxLinearAdvanceWidth;      // +0x080
    int yMaxLinearAdvanceWidth;      // +0x084
    int caretDx;                     // +0x088
    int caretDy;                     // +0x08c
    int xUnderlinePosition;          // +0x090
    int yUnderlinePosition;          // +0x094
    int xUnderlineThickness;         // +0x098
    int yUnderlineThickness;         // +0x09c
    int verticalFontMetricsAreValid; // +0x0a0
    int vert_xAscender;              // +0x0a4
    int vert_yAscender;              // +0x0a8
    int vert_xDescender;             // +0x0ac
    int vert_yDescender;             // +0x0b0
    int vert_xLineGap;               // +0x0b4
    int vert_yLineGap;               // +0x0b8
    int vert_xMaxLinearAdvanceWidth; // +0x0bc
    int vert_yMaxLinearAdvanceWidth; // +0x0c0
    int vert_caretDx;                // +0x0c4
    int vert_caretDy;                // +0x0c8
    int vert_metricsExtra;           // +0x0cc
    int xAdvanceWidth16Dot16;        // +0x0d0
    int yAdvanceWidth16Dot16;        // +0x0d4
    int xLinearAdvanceWidth16Dot16;  // +0x0d8
    int yLinearAdvanceWidth16Dot16;  // +0x0dc
    int fTop26Dot6;                  // +0x0e0
    int fLeft26Dot6;                 // +0x0e4
    int fExtra26Dot6;                // +0x0e8
    int vert_xAdvanceWidth16Dot16;   // +0x0ec
    int vert_yAdvanceWidth16Dot16;   // +0x0f0
    int vert_xLinearAdvanceWidth16Dot16; // +0x0f4
    int vert_yLinearAdvanceWidth16Dot16; // +0x0f8
    int vert_fTop26Dot6;             // +0x0fc
    int vert_fLeft26Dot6;            // +0x100
    GlyphData* glyph;                // +0x104
    unsigned short glyphIndex;       // +0x108
    int width;                       // +0x10c
    int height;                      // +0x110
    int rowBytes;                    // +0x114
    void* baseAddr;                  // +0x118
    void* baseARGB;                  // +0x11c
    int embeddedBitmapWasUsed;       // +0x120
    char greyScaleLevel;             // +0x124
    int xPixelsPerEm;                // +0x128
    int yPixelsPerEm;                // +0x12c
    int xPixelsPerEm16Dot16;         // +0x130
    int yPixelsPerEm16Dot16;         // +0x134
    int xMul;                        // +0x138
    int yMul;                        // +0x13c
    T2KScaleFactor xScale;           // +0x140
    T2KScaleFactor yScale;           // +0x154
    int oneHalfFUnit;                // +0x168
    int ag_xPixelsPerEm;             // +0x16c
    int ag_yPixelsPerEm;             // +0x170
    char ag_valid;                   // +0x174
    int fontCategory;                // +0x178
    int enableSbits;                 // +0x17c
    unsigned short upem;             // +0x180
    SfntFont* font;                  // +0x184
    int stamp2;                      // +0x188
    int subpixelX;                   // +0x18c
    int subpixelY;                   // +0x190
    int scanMode;                    // +0x194
};

// External T2K / Font Fusion helpers (retail VA in comments)
extern "C" void tsi_Error(tsiMemObject* mem, int code);                                                        // 0x008d10c0
extern "C" void tsi_EmergencyShutDown(tsiMemObject* mem);                                                      // 0x008d1210
extern "C" void* tsi_AllocMem(tsiMemObject* mem, int size);                                                    // 0x008d1260
extern "C" void tsi_DeAllocMem(tsiMemObject* mem, void* p);                                                    // 0x008d1440
void GridOutline_T2KTTClass(T2KTTClass* tt, GlyphClass* glyph);                                                 // 0x008cceb0
extern "C" void T2K_TransformXFunits(T2K* t, short units, int* outScaled, int* outRounded);                    // 0x008bfdb0
extern "C" void T2K_TransformYFunits(T2K* t, short units, int* outScaled, int* outRounded);                    // 0x008bfe10
void Delete_GlyphClass(GlyphClass* glyph);                                                                     // 0x008b0280
namespace s008cfd50 { unsigned short GetSfntClassGlyphIndex(sfntClass* t, int code); }  // 0x008d0b00
inline unsigned short GetSfntClassGlyphIndex(SfntFont* sfnt, int ch)
{ return s008cfd50::GetSfntClassGlyphIndex((s008cfd50::sfntClass*)sfnt, ch); }
namespace s008cef90 { struct GlyphClass; GlyphClass* GetGlyphByIndex(sfntClass* t, int glyph, unsigned int flag, unsigned short* outAW, unsigned short* outVAW); }  // 0x008cefe0
inline GlyphData* GetGlyphByIndex(SfntFont* sfnt, int idx, unsigned flag, unsigned short* advX, unsigned short* advY)
{ return (GlyphData*)s008cef90::GetGlyphByIndex((s008cef90::sfntClass*)sfnt, idx, flag, advX, advY); }
extern "C" void SetupGlobalHints(void* hint, int blueScale, int blueShift, int stdHW, int blueFuzz,
                                 int* blueValues, int langGroup, int forceBold, int* stemSnapV,
                                 int* stemSnapH, int numStemSnapV, int numStemSnapH);                          // 0x008abc50
void ApplyHints_FFT1HintClass(FFT1HintClass* hint, short n, short four, GlyphClass* glyph);                    // 0x008a8880
tsiScanConv* tsi_NewScanConv(tsiMemObject* mem, short contourCount, short* sp, short* ep, long* x, long* y, char* onCurve,
                             unsigned char greyScaleLevel, char curveType, char xDropOutControl, char yDropOutControl,
                             int smartDropout, int includeStubs, int maxError, int forceXEdges);                                          // 0x008c8c30
inline ScanConv* tsi_NewScanConv(tsiMemObject* mem, unsigned short numContours, unsigned short* sp, short* ep,
                                 int* xs, int* ys, unsigned char* onCurve, int greyScaleLevel, char curveType,
                                 int doDropX, int doDropY, int doDropCtrl, int hintFallback,
                                 int oneHalfFUnit, int scanMode)
{
    return (ScanConv*)tsi_NewScanConv(mem, (short)numContours, (short*)sp, ep, (long*)xs, (long*)ys, (char*)onCurve,
                                      (unsigned char)greyScaleLevel, curveType, (char)doDropX, (char)doDropY, doDropCtrl,
                                      hintFallback, oneHalfFUnit, scanMode);
}
typedef unsigned char* (*FF_GetCacheMemoryPtr)(void* theCache, long size);
void MakeBits(tsiScanConv* t, char xWeightIsOne, char omitBitMap, FF_GetCacheMemoryPtr funcptr, void* theCache,
              int bitRange255, unsigned char* remapBits, int emboldenDir);                                    // 0x008c9000
inline void MakeBits(ScanConv* bmp, int doGridFit, int doFlip, int filterB, int filterA,
                     int lcdMode, int lcdFilter, int subpixelMode)
{
    MakeBits((tsiScanConv*)bmp, (char)doGridFit, (char)doFlip, (FF_GetCacheMemoryPtr)filterB, (void*)filterA,
             lcdMode, (unsigned char*)lcdFilter, subpixelMode);
}

// Raw-offset accessors used by the T2K top-level API (addresses below are the slice's).
#define I32(p, o) (*(int*)((char*)(p) + (o)))
#define U32(p, o) (*(unsigned*)((char*)(p) + (o)))
#define I16(p, o) (*(short*)((char*)(p) + (o)))
#define U16(p, o) (*(unsigned short*)((char*)(p) + (o)))
#define I8(p, o) (*(char*)((char*)(p) + (o)))
#define U8(p, o) (*(unsigned char*)((char*)(p) + (o)))
#define PTR(p, o) (*(char**)((char*)(p) + (o)))

// Callees of the T2K top-level API (retail VA in comments).
extern "C" int _setjmp(int* env);                                                              // intrinsic -> _setjmp3
extern "C" void* GetT1NameProperty(void* t1, void* a, void* b);                                // 0x008b87e0
extern "C" void* GetT2NameProperty(void* t2, void* a, void* b);                                // 0x008baee0
extern "C" void* GetPFRNameProperty(void* pfr, void* a, void* b);                              // 0x008b1980
extern "C" int PFR_GetSbits(char* ctx, int key, unsigned int noLoad, unsigned int flags);   // 0x008b3440
void FUN_008c39a0(int self, unsigned short mode);                                             // 0x008c39a0
extern "C" void FUN_008c3580(char* p, unsigned v);                                             // 0x008c3580
void FUN_008c3570(int self);                                                                   // 0x008c3570

// Scales a glyph's coordinates from font units to pixels: by a shift, by a rounded division, or by a fixed-point factor.
// @ 0x008bfc70  (register args: eax = scale, edi = count)
static __declspec(noinline) void scalePoints(const T2KScaleFactor* scale, int count, const short* in, int* out)
{
    int i;
    const short mul = scale->nScale;
    int round = scale->dScaleDiv2;
    switch (scale->scaleType) {
    case 0: {
        const short shift = scale->dShift;
        for (i = 0; i < count; i++)
            out[i] = (in[i] * mul + round) >> shift;
        break;
    }
    case 1: {
        const int denom = scale->dScale;
        for (i = 0; i < count; i++) {
            int v = in[i] * mul;
            if (v >= 0)
                v = (v + round) / denom;
            else
                v = -((round - v) / denom);
            out[i] = v;
        }
        break;
    }
    case 2: {
        const int factor = scale->fixedScale;
        for (i = 0; i < count; i++)
            out[i] = util_FixMul(factor, in[i]);
        break;
    }
    }
}

// @ 0x008bf2b0  (register args: eax = glyph count, edi = memory context)
static DropoutAdaptation* New_dropoutAdaptationClass(int n, tsiMemObject* mem)
{
    DropoutAdaptation* da = static_cast<DropoutAdaptation*>(tsi_AllocMem(mem, sizeof(DropoutAdaptation)));
    unsigned char* buf;
    da->mem = mem;
    da->yppem = -1;
    da->xppem = -1;
    if (n > 0x800)
        n = 0x800;
    da->byteSize = ((n + 7) >> 3) * 2;
    buf = static_cast<unsigned char*>(tsi_AllocMem(mem, da->byteSize));
    da->dropX = buf;
    da->dropY = buf + (da->byteSize >> 1);
    return da;
}

// Stand-ins for the NewT2K object graph (named with the _s<address> suffix so they
// never collide with the real classes defined by the generated headers).
struct T2KMemHeader_s008bfac0 {
    unsigned char pad00[0x10];
    jmp_buf jmpBuf;                       /* +0x10 */
};

struct T2KOwner_s008bfac0 {
    unsigned char pad00[0xa8];
    int field0xa8;                       /* +0xa8 */
};

struct T2KConfig_s008bfac0 {
    unsigned char pad00[0x28];
    T2KOwner_s008bfac0* owner;           /* +0x28 */
    unsigned char pad2c[0x88 - 0x2c];
    unsigned short w88;                  /* +0x88 */
    unsigned short w8a;                  /* +0x8a */
    unsigned char pad8c[0x90 - 0x8c];
    int field90;                         /* +0x90 */
    unsigned short w94;                  /* +0x94 */
    unsigned short w96;                  /* +0x96 */
    unsigned char pad98[0xf4 - 0x98];
    int fieldf4;                         /* +0xf4 */
};

struct T2K_s008bfac0 {                   /* size 0xa34 */
    unsigned int magic;                  /* +0x00 (0x5a1234a5) */
    tsiMemObject* mem;                   /* +0x04 */
    unsigned char pad08[0x18 - 0x08];
    unsigned int field18;                /* +0x18 */
    unsigned char pad1c[0x20 - 0x1c];
    unsigned int field20;                /* +0x20 */
    unsigned int field24;                /* +0x24 */
    unsigned char pad28[0x30 - 0x28];
    unsigned int field30;                /* +0x30 */
    unsigned int field34;                /* +0x34 */
    unsigned int field38;                /* +0x38 */
    unsigned int field3c;                /* +0x3c */
    unsigned int field40;                /* +0x40 */
    unsigned int field44;                /* +0x44 */
    unsigned int field48;                /* +0x48 */
    unsigned int field4c;                /* +0x4c */
    unsigned int field50;                /* +0x50 */
    unsigned int field54;                /* +0x54 */
    int field58;                         /* +0x58 */
    int field5c;                         /* +0x5c */
    unsigned short w60;                  /* +0x60 */
    unsigned short w62;                  /* +0x62 */
    unsigned char pad64[0x104 - 0x64];
    unsigned int field104;               /* +0x104 */
    unsigned short w108;                 /* +0x108 */
    unsigned char pad10a[0x118 - 0x10a];
    unsigned int field118;               /* +0x118 */
    unsigned int field11c;               /* +0x11c */
    unsigned char pad120[0x16c - 0x120];
    unsigned int field16c;               /* +0x16c */
    unsigned int field170;               /* +0x170 */
    unsigned char pad174[0x184 - 0x174];
    T2KConfig_s008bfac0* config;         /* +0x184 */
    unsigned int field188;               /* +0x188 */
    unsigned int field18c;               /* +0x18c */
    unsigned int field190;               /* +0x190 */
    unsigned int field194;               /* +0x194 */
    unsigned char table[0xa30 - 0x198];  /* +0x198 (13x13x13 lookup) */
    unsigned int fielda30;               /* +0xa30 (0xa5fedc5a) */
};

// 13x13x13 byte lookup table filler (table pointer arrives in EAX: static register convention)
static __declspec(noinline) void FillTable_s008bfac0(uint8_t* t)
{
    unsigned short uVar1;
    unsigned short uVar2;
    unsigned uVar3;
    uint8_t* puVar4;
    int iVar5, iVar6, iVar7, local_c, local_4;
    local_c = 0;
    uVar1 = 0;
    local_4 = 0;
    do {
        iVar7 = 0;
        uVar2 = 0;
        iVar5 = local_4;
        do {
            uVar3 = ((iVar5 >> 1) + iVar7 + 2 + local_c) & 0xffff;
            puVar4 = t + (unsigned)uVar2 + (unsigned)uVar1;
            iVar6 = 13;
            do {
                *puVar4 = (uint8_t)((int)uVar3 >> 2);
                uVar3 = uVar3 + 1;
                puVar4 = puVar4 + 1;
                iVar6 = iVar6 - 1;
            } while (iVar6 != 0);
            uVar2 = uVar2 + 13;
            iVar7 = iVar7 + 1;
            iVar5 = iVar5 + 1;
        } while ((unsigned short)iVar7 < 13);
        uVar1 = uVar1 + 0xa9;
        local_c = local_c + 1;
        local_4 = local_4 + 1;
    } while ((unsigned short)local_c < 13);
    t[0] = 0; t[0xb7] = 1; t[0x16e] = 2; t[0x225] = 3; t[0x2dc] = 4; t[0x393] = 5; t[0x44a] = 6;
    t[0x501] = 7; t[0x5b8] = 8; t[0x66f] = 9; t[0x726] = 0xa; t[0x7dd] = 0xb; t[0x894] = 0xc;
    t[1] = 0xd; t[2] = 0xe; t[3] = 0xf; t[0x10] = 0x10; t[0xa9] = 0x11; t[0xb6] = 0x12; t[0xb8] = 0x13;
    t[0xb9] = 0x14; t[0xc7] = 0x15; t[0xc8] = 0x16; t[0x15f] = 0x17; t[0x16c] = 0x18; t[0x16d] = 0x19;
    t[0x16f] = 0x1a; t[0x170] = 0x1b; t[0x17d] = 0x1c; t[0x17e] = 0x1d; t[0x17f] = 0x1e;
    t[0x215] = 0x1f; t[0x216] = 0x20; t[0x222] = 0x21; t[0x223] = 0x22; t[0x224] = 0x23;
    t[0x226] = 0x24; t[0x227] = 0x25; t[0x228] = 0x26; t[0x234] = 0x27; t[0x235] = 0x28;
    t[0x236] = 0x29; t[0x237] = 0x2a; t[0x2cc] = 0x2b; t[0x2cd] = 0x2c; t[0x2da] = 0x2d;
    t[0x2db] = 0x2e; t[0x2dd] = 0x2f; t[0x2de] = 0x30; t[0x2ec] = 0x31; t[0x2ed] = 0x32;
    t[0x375] = 0x33; t[0x382] = 0x34; t[0x383] = 0x35; t[0x384] = 0x36; t[0x391] = 0x37;
    t[0x392] = 0x38; t[0x394] = 0x39; t[0x395] = 0x3a; t[0x3a0] = 0x3b; t[0x3a1] = 0x3c;
    t[0x3a2] = 0x3d; t[0x3a3] = 0x3e; t[0x3a4] = 0x3f; t[0x3a5] = 0x40; t[0x3b0] = 0x41;
    t[0x3b1] = 0x42; t[0x3b2] = 0x43; t[0x439] = 0x44; t[0x43a] = 0x45; t[0x43b] = 0x46;
    t[0x447] = 0x47; t[0x448] = 0x48; t[0x449] = 0x49; t[0x44b] = 0x4a; t[0x457] = 0x4b;
    t[0x458] = 0x4c; t[0x459] = 0x4d; t[0x468] = 0x4e; t[0x4f0] = 0x4f; t[0x4f1] = 0x50;
    t[0x4f2] = 0x51; t[0x4fe] = 0x52; t[0x4ff] = 0x53; t[0x500] = 0x54; t[0x502] = 0x55;
    t[0x50e] = 0x57; t[0x50f] = 0x58; t[0x510] = 0x59; t[0x5a6] = 0x5a; t[0x5a7] = 0x5b;
    t[0x5a8] = 0x5c; t[0x5a9] = 0x5d; t[0x5b4] = 0x5e; t[0x5b5] = 0x5f; t[0x503] = 0x56;
    t[0x5b6] = 0x60; t[0x5b7] = 0x61; t[0x5b9] = 0x62; t[0x5c3] = 0x63; t[0x5c5] = 0x64;
    t[0x5c6] = 0x65; t[0x5c7] = 0x66; t[0x660] = 0x67; t[0x66d] = 0x68; t[0x66e] = 0x69;
    t[0x670] = 0x6a; t[0x67a] = 0x6b; t[0x67c] = 0x6c; t[0x68c] = 0x6d; t[0x717] = 0x6e;
    t[0x724] = 0x6f; t[0x725] = 0x70; t[0x727] = 0x71; t[0x728] = 0x72; t[0x735] = 0x73;
    t[0x7db] = 0x74; t[0x7dc] = 0x75; t[0x7de] = 0x76; t[0x7eb] = 0x77; t[0x892] = 0x78;
    t[0x893] = 0x79;
    t[0xf] = 0xe; t[0x11] = 0x10; t[0xab] = 0xe; t[0xac] = 0xf; t[0xba] = 0x14; t[0xc6] = 0x14;
    t[0x162] = 0x14; t[0x163] = 0x1b; t[0x171] = 0x1b; t[0x18a] = 0x1c; t[0x219] = 0x1b;
    t[0x229] = 0x26; t[0x231] = 0x23; t[0x2bf] = 0x20; t[0x2c0] = 0x2c; t[0x2cb] = 0x21;
    t[0x2d0] = 0x25; t[0x2d1] = 0x26; t[0x2d9] = 0x2d; t[0x2df] = 0x30; t[0x2e0] = 0x3a;
    t[0x2e7] = 0x2d; t[0x2e8] = 0x2e; t[0x2eb] = 0x30; t[0x2ee] = 0x32; t[0x2f6] = 0x38;
    t[0x2f7] = 0x3b; t[0x2f8] = 0x3c; t[0x2f9] = 0x31; t[0x376] = 0x2c; t[0x377] = 0x36;
    t[0x387] = 0x30; t[0x388] = 0x3a; t[0x389] = 0x3a; t[0x390] = 0x37; t[0x396] = 0x3a;
    t[0x397] = 0x3a; t[0x39d] = 0x37; t[0x39e] = 0x37; t[0x39f] = 0x38; t[0x3ad] = 0x3b;
    t[0x3ae] = 0x3c; t[0x3af] = 0x3d; t[0x42b] = 0x34; t[0x42c] = 0x35; t[0x42d] = 0x36;
    t[0x42e] = 0x46; t[0x43e] = 0x3a; t[0x43f] = 0x3a; t[0x44c] = 0x4a; t[0x44d] = 0x56;
    t[0x44e] = 0x56; t[0x454] = 0x47; t[0x455] = 0x48; t[0x456] = 0x49; t[0x45a] = 0x4d;
    t[0x45b] = 0x40; t[0x45c] = 0x40; t[0x464] = 0x4b; t[0x465] = 0x4c; t[0x466] = 0x4d;
    t[0x467] = 0x4e; t[0x469] = 0x4e; t[0x4e2] = 0x44; t[0x4e3] = 0x45; t[0x4e4] = 0x46;
    t[0x4e5] = 0x51; t[0x4f5] = 0x55; t[0x4fd] = 0x52; t[0x504] = 0x56; t[0x505] = 0x56;
    t[0x50b] = 0x52; t[0x50c] = 0x53; t[0x50d] = 0x54; t[0x511] = 0x59; t[0x512] = 0x66;
    t[0x513] = 0x66; t[0x51c] = 0x58; t[0x51d] = 0x59; t[0x51e] = 0x66; t[0x51f] = 0x66;
    t[0x520] = 0x66; t[0x599] = 0x4f; t[0x59a] = 0x50; t[0x59b] = 0x51; t[0x59c] = 0x5d;
    t[0x5ac] = 0x56; t[0x5ad] = 0x56; t[0x5ba] = 0x62; t[0x5bb] = 0x6a; t[0x5c2] = 0x5f;
    t[0x5c4] = 0x61; t[0x5c8] = 0x66; t[0x5c9] = 0x66; t[0x5d3] = 0x65; t[0x5d4] = 0x66;
    t[0x5d5] = 0x66; t[0x5d6] = 0x6d; t[0x650] = 0x5b; t[0x651] = 0x5c; t[0x652] = 0x5d;
    t[0x653] = 0x67; t[0x65d] = 0x5e; t[0x65e] = 0x5f; t[0x65f] = 0x60; t[0x663] = 0x6a;
    t[0x66b] = 0x5f; t[0x66c] = 0x68; t[0x671] = 0x6a; t[0x672] = 0x72; t[0x679] = 0x6b;
    t[0x67b] = 0x69; t[0x67e] = 0x71; t[0x67f] = 0x72; t[0x68b] = 0x6d; t[0x707] = 0x5f;
    t[0x708] = 0x67; t[0x709] = 0x67; t[0x70a] = 0x6e; t[0x714] = 0x5f; t[0x715] = 0x68;
    t[0x716] = 0x68; t[0x71a] = 0x71; t[0x71b] = 0x72; t[0x722] = 0x68; t[0x723] = 0x6f;
    t[0x730] = 0x6b; t[0x7bf] = 0x6e; t[0x7c0] = 0x6e; t[0x7c1] = 0x6e; t[0x7cb] = 0x6f;
    t[0x7cc] = 0x6f; t[0x7cd] = 0x6f; t[0x7ce] = 0x70; t[0x7d1] = 0x72; t[0x7d9] = 0x6f;
    t[0x7da] = 0x74; t[0x7e9] = 0x75; t[0x876] = 0x74; t[0x877] = 0x74; t[0x883] = 0x74;
    t[0x884] = 0x74; t[0x885] = 0x75; t[0x891] = 0x78;
}

// @ 0x008bfac0
extern "C" T2K_s008bfac0* NewT2K(tsiMemObject* mem, T2KConfig_s008bfac0* cfg, int* err)
{
    T2K_s008bfac0* t;
    T2KOwner_s008bfac0* owner;
    int created;

    if (mem == 0) {
        *err = 0x2710;
        return 0;
    }

    created = setjmp(((T2KMemHeader_s008bfac0*)mem)->jmpBuf);
    *err = created;
    if (created == 0) {
        t = (T2K_s008bfac0*)tsi_AllocMem(mem, 0xa34);
        t->config = cfg;
        t->mem = mem;
        t->magic = 0x5a1234a5;
        t->field58 = cfg->fieldf4;
        t->w108 = 0;
        t->field170 = 0xffffffff;
        t->field16c = 0xffffffff;
        t->fielda30 = 0xa5fedc5a;
        t->field104 = 0;
        t->field188 = 0;
        t->field118 = 0;
        t->field11c = 0;
        t->field30 = 0;
        t->field34 = 0;
        t->field50 = 0;
        t->field54 = 0;
        t->field20 = 0;
        t->field24 = 0;
        t->field38 = 0;
        t->field3c = 0;
        t->field40 = 0;
        t->field44 = 0;
        t->field48 = 0;
        t->field4c = 0;
        t->field5c = cfg->field90;
        t->w60 = cfg->w94;
        t->w62 = cfg->w96;
        cfg->w88 = 0xffff;
        t->config->w8a = 0xffff;
        owner = t->config->owner;
        if (owner != 0)
            owner->field0xa8 = (int)cfg;
        t->field18 = 0;
        t->field18c = 0;
        t->field190 = 0;
        t->field194 = 0;
        FillTable_s008bfac0(t->table);
        return t;
    }
    tsi_EmergencyShutDown(mem);
    return 0;
}

// @ 0x008bfc10
static __declspec(noinline) void T2KDoGriddingSetUp(T2K* t)
{
    int x = t->xPixelsPerEm;
    if (t->ag_xPixelsPerEm != x || t->ag_yPixelsPerEm != t->yPixelsPerEm) {
        SfntFont* sfnt = t->font;
        if (sfnt->tt != 0) {
            t->ag_valid = 0;
            SetScale_T2KTTClass((T2KTTClass*)sfnt->tt, t->xPixelsPerEm, t->yPixelsPerEm);
        }
        t->ag_xPixelsPerEm = t->xPixelsPerEm;
        t->ag_yPixelsPerEm = t->yPixelsPerEm;
    }
}

// @ 0x008bfd50
static void T2K_NewTransformationInternal(T2K* t, const int* m, int doGridSetup, int x, int y)
{
    t->t00 = m[0];
    t->t01 = m[1];
    t->t10 = m[2];
    t->t11 = m[3];
    t->isIdentity = (t->t00 == 0x10000 && t->t01 == 0 && t->t10 == 0 && t->t11 == 0x10000) ? 1 : 0;
    t->xPixelsPerEm = x;
    t->yPixelsPerEm = y;
    if (doGridSetup != 0)
        T2KDoGriddingSetUp(t);
}

// @ 0x008bfdb0
void T2K_TransformXFunits(T2K* t, short units, int* outScaled, int* outRounded)
{
    int x, y = 0;
    x = util_FixMul(units << 16, t->xMul);
    if (t->isIdentity == 0) {
        y = x;
        x = util_FixMul(t->t00, x);
        y = util_FixMul(t->t10, y);
    }
    *outScaled = x;
    *outRounded = y;
}

// @ 0x008bfe10
void T2K_TransformYFunits(T2K* t, short units, int* outScaled, int* outRounded)
{
    int x = 0, y;
    y = util_FixMul(units << 16, t->yMul);
    if (t->isIdentity == 0) {
        x = util_FixMul(t->t01, y);
        y = util_FixMul(t->t11, y);
    }
    *outScaled = x;
    *outRounded = y;
}

// @ 0x008bfe80
static void ConcatFontMatrix(int* m, SfntFont* sfnt)
{
    if (sfnt->t1 != 0) {
        m[0] = util_FixMul(sfnt->t1->m01, m[1]) + util_FixMul(sfnt->t1->m00, m[0]);
        m[2] = util_FixMul(sfnt->t1->m01, m[3]) + util_FixMul(sfnt->t1->m00, m[2]);
        int sum = util_FixMul(sfnt->t1->m10, m[0]);
        sum += util_FixMul(sfnt->t1->m11, m[1]);
        _ReadWriteBarrier();
        m[1] = sum;
        m[3] = util_FixMul(sfnt->t1->m11, m[3]) + util_FixMul(sfnt->t1->m10, m[2]);
    }
    if (sfnt->cff != 0) {
        m[0] = util_FixMul(sfnt->cff->m01, m[1]) + util_FixMul(sfnt->cff->m00, m[0]);
        m[2] = util_FixMul(sfnt->cff->m01, m[3]) + util_FixMul(sfnt->cff->m00, m[2]);
        m[1] = util_FixMul(sfnt->cff->m11, m[1]) + util_FixMul(sfnt->cff->m10, m[0]);
        m[3] = util_FixMul(sfnt->cff->m11, m[3]) + util_FixMul(sfnt->cff->m10, m[2]);
    }
}

// @ 0x008c0000
void T2K_NewTransformation(T2K* t, int doGridSetup, int ptSizeX, int ptSizeY, const int* matrixIn, int wantSbit, int* errOut)
{
    int mat[4];
    int* m = mat;
    int sx, sy; // matrix scale (|column| lengths)

    *errOut = setjmp(t->mem->env);
    if (*errOut == 0) {
        if (matrixIn == 0)
            tsi_Error(t->mem, 0x2711);
        if (ptSizeX <= 0 || ptSizeY <= 0)
            tsi_Error(t->mem, 0x2712);

        m[0] = matrixIn[0];
        m[1] = matrixIn[1];
        m[2] = matrixIn[2];
        m[3] = matrixIn[3];
        ConcatFontMatrix(m, t->font);
        unsigned short upem16 = s008cfd50::GetUPEM((s008cfd50::sfntClass *)t->font);
        t->upem = upem16;
        if (m[2] != 0 && m[1] != 0) {
            sx = util_EuclidianDistance(m[0], m[2]);
            sy = util_EuclidianDistance(m[1], m[3]);
        } else {
            sx = m[0];
            if (sx < 0)
                sx = -sx;
            sy = m[3];
            if (sy < 0)
                sy = -sy;
        }
        // 16.16 pixels per em here, rounded to whole pixels below
        int xPixels = util_FixMul(sx, (ptSizeX << 16) / 72);
        int yPixels = util_FixMul(sy, (ptSizeY << 16) / 72);
        int upem = upem16;
        int upemFixed = upem << 16;
        t->xPixelsPerEm16Dot16 = xPixels;
        t->yPixelsPerEm16Dot16 = yPixels;
        t->xMul = util_FixDiv(xPixels, upemFixed);
        t->yMul = util_FixDiv(t->yPixelsPerEm16Dot16, upemFixed);
        xPixels = (xPixels + 0x8000) >> 16;
        yPixels = (yPixels + 0x8000) >> 16;
        if (xPixels > 0 && yPixels > 0) {
            m[0] = util_FixDiv(m[0], sx);
            m[2] = util_FixDiv(m[2], sx);
            m[3] = util_FixDiv(m[3], sy);
            m[1] = util_FixDiv(m[1], sy);
        } else {
            m[0] = 0;
            m[2] = 0;
            m[3] = 0;
            m[1] = 0;
        }
        if (t->font != 0) {
            t->font->xppem = xPixels;
            t->font->yppem = yPixels;
        }
        T2K_NewTransformationInternal(t, m, doGridSetup, xPixels, yPixels);
        s008cc770::setT2KScaleFactors(xPixels, upem, (unsigned char *)&t->xScale);
        s008cc770::setT2KScaleFactors(yPixels, upem, (unsigned char *)&t->yScale);
        if (t->dropout == 0) {
            int n = s008cef90::GetNumGlyphs_sfntClass((s008cef90::sfntClass *)((sfntClass*)t->font));
            t->dropout = New_dropoutAdaptationClass(n, t->mem);
        }
        DropoutAdaptation* cache = t->dropout;
        if (cache->xppem != xPixels || cache->yppem != xPixels) {
            int size = cache->byteSize;
            unsigned char* dropX = cache->dropX;
            cache->xppem = xPixels;
            cache->yppem = xPixels;
            for (int i = 0; i < size; i++)
                dropX[i] = 0;
        }
        int minppem = xPixels;
        if (yPixels < minppem)
            minppem = yPixels;
        t->oneHalfFUnit = (minppem << 6) / (upem * 2);
        t->horizontalFontMetricsAreValid = 0;
        t->verticalFontMetricsAreValid = 0;

        SfntFont* sfnt = t->font;
        if (sfnt->pfr != 0)
            t->enableSbits = (wantSbit != 0 && sfnt->pfr->hasBitmaps != 0 && t->isIdentity != 0) ? 1 : 0;
        else
            t->enableSbits = (wantSbit != 0 && sfnt->bloc != 0 && t->isIdentity != 0) ? 1 : 0;
        FontWideMetrics hor = { 0 };
        FontWideMetrics ver = { 0 };
        int computed = 0;
        if (t->enableSbits != 0 && sfnt->pfr == 0) {
            hor.underlinePosition = sfnt->underlinePosition;
            hor.underlineThickness = sfnt->underlinePosition;
            ver.underlinePosition = 0;
            ver.underlineThickness = 0;
            GetFontWideSbitMetrics(sfnt->bloc, sfnt->ebsc, xPixels, yPixels, &hor, &ver);
            t->horizontalFontMetricsAreValid = hor.valid;
            t->verticalFontMetricsAreValid = ver.valid;
        }
        if (t->horizontalFontMetricsAreValid == 0 && t->verticalFontMetricsAreValid == 0) {
            s008cef90::GetFontWideOutlineMetrics((s008cef90::sfntClass *)((sfntClass*)t->font), (s008cef90::Metrics *)((Metrics*)&hor), (s008cef90::Metrics *)((Metrics*)&ver));
            computed = 1;
        }
        if (hor.valid != 0) {
            t->yAscender = hor.ascender << 16;
            t->xAscender = 0;
            t->yDescender = hor.descender << 16;
            t->xDescender = 0;
            t->yLineGap = hor.lineGap << 16;
            t->xLineGap = 0;
            t->xMaxLinearAdvanceWidth = static_cast<unsigned>(hor.maxAdvanceWidth) << 16;
            t->yMaxLinearAdvanceWidth = 0;
            t->caretDx = hor.caretDx;
            t->caretDy = hor.caretDy;
            t->yUnderlinePosition = hor.underlinePosition;
            t->yUnderlineThickness = hor.underlineThickness;
            t->horizontalFontMetricsAreValid = 1;
            if (computed) {
                if (t->isIdentity == 0) {
                    int e = hor.caretDx, f = hor.caretDy;
                    t->caretDx = util_FixMul(t->t00, e) + util_FixMul(t->t01, f);
                    t->caretDy = util_FixMul(t->t11, f) + util_FixMul(t->t10, e);
                }
                T2K_TransformYFunits(t, hor.ascender, &t->xAscender, &t->yAscender);
                T2K_TransformYFunits(t, hor.descender, &t->xDescender, &t->yDescender);
                T2K_TransformYFunits(t, hor.lineGap, &t->xLineGap, &t->yLineGap);
                T2K_TransformXFunits(t, hor.maxAdvanceWidth, &t->xMaxLinearAdvanceWidth, &t->yMaxLinearAdvanceWidth);
                T2K_TransformYFunits(t, hor.underlinePosition, &t->xUnderlinePosition, &t->yUnderlinePosition);
                T2K_TransformYFunits(t, hor.underlineThickness, &t->xUnderlineThickness, &t->yUnderlineThickness);
            }
        }
        if (ver.valid != 0) {
            t->vert_xAscender = ver.ascender << 16;
            t->vert_yAscender = 0;
            t->vert_xDescender = ver.descender << 16;
            t->vert_yDescender = 0;
            t->vert_xLineGap = ver.lineGap << 16;
            t->vert_yLineGap = 0;
            t->vert_yMaxLinearAdvanceWidth = static_cast<unsigned>(ver.maxAdvanceWidth) << 16;
            t->vert_xMaxLinearAdvanceWidth = 0;
            t->vert_caretDx = ver.caretDx;
            t->vert_caretDy = ver.caretDy;
            t->xUnderlinePosition = ver.underlinePosition;
            t->xUnderlineThickness = ver.underlineThickness;
            t->verticalFontMetricsAreValid = 1;
            if (computed) {
                if (t->isIdentity == 0) {
                    int e = ver.caretDx, f = ver.caretDy;
                    t->vert_caretDx = util_FixMul(t->t00, e) + util_FixMul(t->t01, f);
                    t->vert_caretDy = util_FixMul(t->t11, f) + util_FixMul(t->t10, e);
                }
                T2K_TransformXFunits(t, ver.ascender, &t->vert_xAscender, &t->vert_yAscender);
                T2K_TransformXFunits(t, ver.descender, &t->vert_xDescender, &t->vert_yDescender);
                T2K_TransformXFunits(t, ver.lineGap, &t->vert_xLineGap, &t->vert_yLineGap);
                T2K_TransformYFunits(t, ver.maxAdvanceWidth, &t->vert_xMaxLinearAdvanceWidth, &t->vert_yMaxLinearAdvanceWidth);
            }
        }
    } else {
        tsi_EmergencyShutDown(t->mem);
    }
}

// @ 0x008c0650
static void T2K_PurgeMemoryInternal(T2K* t, int level)
{
    Delete_GlyphClass((GlyphClass*)t->glyph);
    t->glyph = 0;
    if (level > 0) {
        void* p = t->baseAddr;
        if (p != 0 && t->ownsBaseAddr != 0) {
            if (p == t->mem->fast_base[5])
                t->mem->fast_free[5] = 1;
            else
                tsi_DeAllocMem(t->mem, p);
            t->baseAddr = 0;
            if (level > 99 && t->mem->fast_size[5] > 0x100) {
                tsi_DeAllocMem(t->mem, t->mem->fast_base[5]);
                t->mem->fast_base[5] = 0;
                t->mem->fast_size[5] = 0;
                t->mem->fast_free[5] = 1;
            }
        }
        if (t->baseARGB != 0 && t->ownsBaseARGB != 0) {
            tsi_DeAllocMem(t->mem, t->baseARGB);
            t->baseARGB = 0;
        }
    }
}

// @ 0x008c0710
void T2K_PurgeMemory(T2K* t, int level, int* errOut)
{
    *errOut = setjmp(t->mem->env);
    if (*errOut == 0) {
        T2K_PurgeMemoryInternal(t, level);
        return;
    }
    tsi_EmergencyShutDown(t->mem);
}

// @ 0x008c0760
void T2K_RenderGlyphInternal(T2K* t, int ch, unsigned depth, char xOffset, char yOffset, unsigned char greyScaleLevel, unsigned flags)
{
    unsigned short advX;
    unsigned short advY[2];
    SfntFont* sfnt;
    GlyphData* g;
    int pointCount;
    int* pX;
    int* pY;
    int upemVal;
    int invScaleY;
    int doDropY = 0;
    int doDropX = 0;
    int hintFallback = 0;
    int hasTtHints = 0;
    unsigned hasT1Hints = 0;
    unsigned hasPfrHints = 0;
    unsigned useGridFit = flags & 0x80;
    unsigned doDropCtrl = 1;
    unsigned newFlags = flags;

    if (useGridFit != 0) {
        SfntFont* curSfnt = t->font;
        TTHeadTable* head = curSfnt->head;
        if (head == 0 || ((1999 < head->unitsPerEmFlag && head->unitsPerEmFlag < 0x7d3) || (hasTtHints = 1, curSfnt->noHinting != 0))) {
            hasTtHints = 0;
        }
        hasT1Hints = curSfnt->t1 != 0;
        hasPfrHints = curSfnt->pfr != 0;
        newFlags = flags & 0xfffe;
        if (hasTtHints == 0) {
            if (hasT1Hints != 0 || hasPfrHints != 0) {
                hintFallback = 1;
            } else {
                useGridFit = 0;
                newFlags = flags & 0xff7e;
            }
        } else if (t->xPixelsPerEm < head->lowestRecPPEM || t->yPixelsPerEm < head->lowestRecPPEM) {
            useGridFit = 0;
            newFlags = flags & 0xff7e;
            hintFallback = 1;
        }
    }
    flags = newFlags;
    if (5 < greyScaleLevel) {
        tsi_Error(t->mem, 0x2713);
    }
    upemVal = t->upem;
    Delete_GlyphClass((GlyphClass*)t->glyph);
    void* oldBaseAddr = t->baseAddr;
    t->glyph = 0;
    if (oldBaseAddr != 0 && t->ownsBaseAddr != 0) {
        tsiMemObject* mem = t->mem;
        if (oldBaseAddr == mem->fast_base[5]) {
            mem->fast_free[5] = 1;
        } else {
            tsi_DeAllocMem(mem, oldBaseAddr);
        }
        t->baseAddr = 0;
    }
    if (t->baseARGB != 0 && t->ownsBaseARGB != 0) {
        tsi_DeAllocMem(t->mem, t->baseARGB);
        t->baseARGB = 0;
    }
    sfnt = t->font;
    sfnt->xScaleFixed = t->xScale.fixedScale;
    t->font->yScaleFixed = t->yScale.fixedScale;
    if ((flags & 8) == 0) {
        g = GetGlyphByIndex(t->font, GetSfntClassGlyphIndex(t->font, ch), useGridFit, &advX, advY);
        if (depth == 0) {
            t->glyphIndex = g->myGlyphIndex;
            if (greyScaleLevel == 0) {
                t->greyScaleLevel = 1;
            } else {
                t->greyScaleLevel = (t->lcdMode != 0) + 7;
            }
        }
    } else {
        g = GetGlyphByIndex(t->font, ch, useGridFit, &advX, advY);
        s008cfd50::IsFigure((s008cfd50::sfntClass *)t->font, ch);
        if (depth == 0) {
            t->glyphIndex = static_cast<unsigned short>(ch);
            if (greyScaleLevel == 0) {
                t->greyScaleLevel = 1;
            } else {
                t->greyScaleLevel = (t->lcdMode != 0) + 7;
            }
        }
    }
    if (g == 0) {
        tsi_Error(t->mem, 0x2715);
    }
    t->glyph = g;
    if (g->contourCount < 0) {
        // composite glyph
        void* savedHintFrag = g->hintFragment;
        int* savedHintLen = g->hintLength;
        unsigned short* comp = g->componentData;
        g->componentData = 0;
        g->hintFragment = 0;
        g->hintLength = 0;
        int savedT00 = t->t00;
        int savedT10 = t->t10;
        int savedXppem = t->xPixelsPerEm;
        int savedT01 = t->t01;
        int savedT11 = t->t11;
        int savedYppem = t->yPixelsPerEm;
        unsigned recFlags = (static_cast<unsigned char>(flags) & 0x9d) | 0xc;
        GlyphData* newGlyph = 0;
        unsigned accCompFlags = 0;
        if (t->fontCategory == 2) {
            recFlags &= 0xfdfe;
        }
        unsigned subDepth = depth + 1;
        unsigned short* compBase = comp;
        unsigned curCompFlags;
        do {
            unsigned short cf = *comp;
            curCompFlags = cf;
            int compGlyphIdx = comp[1];
            accCompFlags |= curCompFlags;
            int arg1 = static_cast<short>(comp[2]);
            int arg2;
            unsigned short* nextComp = comp + 3;
            if ((cf & 1) == 0) {
                if ((cf & 2) == 0) {
                    arg2 = arg1 & 0xff;
                    arg1 = (arg1 >> 8) & 0xff;
                    comp = nextComp;
                } else {
                    arg2 = static_cast<char>(comp[2]);
                    arg1 = arg1 >> 8;
                    comp = nextComp;
                }
            } else {
                arg2 = static_cast<short>(*nextComp);
                comp = comp + 4;
            }
            if ((cf & 2) != 0) {
                short upemShort = static_cast<short>(t->upem);
                arg1 = (t->xPixelsPerEm * arg1 * 0x40 + (upemShort >> 1)) / upemShort;
                arg2 = (t->yPixelsPerEm * arg2 * 0x40 + (upemShort >> 1)) / upemShort;
            }
            int m00, m01, m10, m11;
            if ((cf & 8) != 0) {
                m00 = static_cast<short>(*comp) * 4;
                comp = comp + 1;
                m10 = 0;
                m01 = 0;
                m11 = m00;
            } else if ((cf & 0x40) != 0) {
                m00 = static_cast<short>(comp[0]) * 4;
                m01 = 0;
                m10 = 0;
                m11 = static_cast<short>(comp[1]) * 4;
                comp = comp + 2;
            } else if (static_cast<char>(cf) < 0) {
                m00 = static_cast<short>(comp[0]) * 4;
                m10 = static_cast<short>(comp[1]) * 4;
                m01 = static_cast<short>(comp[2]) * 4;
                m11 = static_cast<short>(comp[3]) * 4;
                comp = comp + 4;
            } else {
                m00 = 0x10000;
                m10 = 0;
                m01 = 0;
                m11 = m00;
            }
            t->t00 = m00;
            t->t01 = m01;
            t->t10 = m10;
            t->t11 = m11;
            t->isIdentity = (m00 == 0x10000 && m01 == 0 && m10 == 0 && m11 == 0x10000) ? 1 : 0;
            T2K_RenderGlyphInternal(t, compGlyphIdx, subDepth, xOffset, yOffset, 0, recFlags);
            t->t00 = savedT00;
            t->t01 = savedT01;
            t->t10 = savedT10;
            t->t11 = savedT11;
            t->isIdentity = (savedT00 == 0x10000 && savedT01 == 0 && savedT10 == 0 && savedT11 == 0x10000) ? 1 : 0;
            t->xPixelsPerEm = savedXppem;
            t->yPixelsPerEm = savedYppem;
            Add_GlyphClass((GlyphClass**)&newGlyph, (GlyphClass*)t->glyph, curCompFlags, arg1, arg2);
            if (newGlyph != t->glyph) {
                Delete_GlyphClass((GlyphClass*)t->glyph);
            }
            g = newGlyph;
            t->glyph = 0;
        } while ((curCompFlags & 0x20) != 0);
        tsiMemObject* mem = t->mem;
        t->glyph = newGlyph;
        void* curHint = newGlyph->hintFragment;
        if (curHint == mem->fast_base[3]) {
            mem->fast_free[3] = 1;
        } else {
            tsi_DeAllocMem(mem, curHint);
        }
        newGlyph->hintFragment = savedHintFrag;
        g->hintLength = savedHintLen;
        tsi_DeAllocMem(t->mem, compBase);
        pX = g->x;
        pY = g->y;
        pointCount = g->pointCount;
        if ((accCompFlags & 0x200) == 0) {
            g->oox[pointCount] = 0;
            g->oox[g->pointCount + 1] = g->oox[t->glyph->pointCount] + static_cast<short>(advX);
            short upemShort = static_cast<short>(t->upem);
            g->x[g->pointCount + 1] =
                (g->oox[g->pointCount + 1] * t->xPixelsPerEm * 0x40 + (upemShort >> 1)) / upemShort;
            if ((flags & 0x81) != 0) {
                int& advPt = g->x[g->pointCount + 1];
                advPt = (advPt + 0x20) & ~0x3f;
            }
            g->x[g->pointCount] = 0;
        }
        if ((flags & 0x80) != 0) {
            unsigned upemU = upemVal & 0xffff;
            int invScaleX = util_FixDiv(upemU, t->xPixelsPerEm << 6);
            invScaleY = util_FixDiv(upemU, t->yPixelsPerEm << 6);
            pointCount = g->pointCount;
            for (int i = 0; i < pointCount + 4; i++) {
                int sx = util_FixMul(pX[i], invScaleX);
                short sy = static_cast<short>(util_FixMul(pY[i], invScaleY));
                g->oox[i] = static_cast<short>(sx);
                g->ooy[i] = sy;
            }
            if (useGridFit != 0 && hasTtHints != 0) {
                GridOutline_T2KTTClass((T2KTTClass*)t->font->tt, (GlyphClass*)g);
            }
        }
    } else {
        pX = g->x;
        pY = g->y;
        pointCount = g->pointCount;
        if (useGridFit == 0 || (flags & 0x10) != 0 || pointCount < 1) {
            scalePoints(&t->xScale, pointCount + 4, g->oox, pX);
            scalePoints(&t->yScale, pointCount + 4, g->ooy, pY);
            if ((flags & 0x10) != 0) {
                if (xOffset != 0) {
                    for (int i = 0; i < pointCount; i++) {
                        pX[i] += xOffset;
                    }
                }
                if (yOffset != 0) {
                    for (int i = 0; i < pointCount; i++) {
                        pY[i] -= yOffset;
                    }
                }
            }
        } else {
            if (hasTtHints != 0) {
                scalePoints(&t->xScale, pointCount + 4, g->oox, pX);
                scalePoints(&t->yScale, pointCount + 4, g->ooy, pY);
                GridOutline_T2KTTClass((T2KTTClass*)t->font->tt, (GlyphClass*)g);
            }
            if (hasT1Hints != 0) {
                SetScale_FFT1HintClass((FFT1HintClass*)t->font->fft1Hint, t->xPixelsPerEm, t->yPixelsPerEm);
                T1Font* t1 = t->font->t1;
                SetupGlobalHints(t->font->fft1Hint, t1->blueScale, t1->blueShift, t1->stdHW,
                                 t1->blueFuzz, t1->blueValues, t1->languageGroup, t1->forceBold,
                                 t1->stemSnapV, t1->stemSnapH, t1->numStemSnapV, t1->numStemSnapH);
                ApplyHints_FFT1HintClass((FFT1HintClass*)t->font->fft1Hint, (short)pointCount, 4, (GlyphClass*)g);
            }
            if (hasPfrHints != 0) {
                SetScale_FFT1HintClass((FFT1HintClass*)t->font->fft1Hint, t->xPixelsPerEm, t->yPixelsPerEm);
                PFRFont* pfr = t->font->pfr;
                SetupGlobalHints(t->font->fft1Hint, pfr->blueScale, pfr->blueShift, pfr->stdHW,
                                 pfr->blueFuzz, pfr->blueValues, pfr->languageGroup, pfr->forceBold,
                                 pfr->stemSnapV, pfr->stemSnapH, pfr->numStemSnapV, pfr->numStemSnapH);
                ApplyHints_FFT1HintClass((FFT1HintClass*)t->font->fft1Hint, (short)pointCount, 4, (GlyphClass*)g);
            }
        }
    }

    t->xLinearAdvanceWidth16Dot16 = advX << 16;
    t->yLinearAdvanceWidth16Dot16 = 0;
    t->vert_yLinearAdvanceWidth16Dot16 = advY[0] << 16;
    t->vert_xLinearAdvanceWidth16Dot16 = 0;
    if (depth == 0) {
        int centre = ((flags & 0x140) != 0 && useGridFit == 0) ? 1 : 0;
        int shiftX = pX[pointCount];
        if (shiftX != 0) {
            for (int i = 0; i < pointCount + 4; i++) {
                pX[i] -= shiftX;
            }
        }
        int shiftY = pY[pointCount];
        if (shiftY != 0) {
            for (int i = 0; i < pointCount + 4; i++) {
                pY[i] -= shiftY;
            }
        }
        if ((flags & 0x10) == 0) {
            int lsb = pX[pointCount];
            int adv = pX[pointCount + 1];
            int roundedLsb = (lsb + 0x20) & ~0x3f;
            int widthRounded = (((adv - lsb) + 0x20) & ~0x3f) + roundedLsb;
            pX[pointCount] = roundedLsb;
            pX[pointCount + 1] = widthRounded;
            if (centre != 0 && 0 < pointCount) {
                int sft = ((widthRounded - adv) - lsb + roundedLsb) >> 1;
                if (sft != 0) {
                    for (int i = 0; i < pointCount; i++) {
                        pX[i] += sft;
                    }
                }
            }
        }
    }
    t->xLinearAdvanceWidth16Dot16 = util_FixMul(t->xLinearAdvanceWidth16Dot16, t->xMul);
    t->vert_yLinearAdvanceWidth16Dot16 = util_FixMul(t->vert_yLinearAdvanceWidth16Dot16, t->yMul);
    pX[pointCount] <<= 10;
    pY[pointCount] <<= 10;
    pX[pointCount + 1] <<= 10;
    pY[pointCount + 1] <<= 10;
    pX[pointCount + 2] <<= 10;
    pY[pointCount + 2] <<= 10;
    pX[pointCount + 3] <<= 10;
    pY[pointCount + 3] <<= 10;
    if (t->isIdentity == 0) {
        int m00 = t->t00;
        int m01 = t->t01;
        int m11 = t->t11;
        int m10 = t->t10;
        if (m01 == 0 && m10 == 0) {
            for (int i = 0; i < pointCount + 4; i++) {
                pX[i] = util_FixMul(m00, pX[i]);
                pY[i] = util_FixMul(m11, pY[i]);
            }
        } else {
            for (int i = 0; i < pointCount + 4; i++) {
                int px = pX[i];
                int py = pY[i];
                pX[i] = util_FixMul(m01, py) + util_FixMul(m00, px);
                pY[i] = util_FixMul(m11, py) + util_FixMul(m10, px);
            }
        }
        int linAdvX = t->xLinearAdvanceWidth16Dot16;
        t->xLinearAdvanceWidth16Dot16 = util_FixMul(m00, linAdvX);
        t->yLinearAdvanceWidth16Dot16 = util_FixMul(m10, linAdvX);
        int linAdvY = t->vert_yLinearAdvanceWidth16Dot16;
        t->vert_xLinearAdvanceWidth16Dot16 = util_FixMul(m01, linAdvY);
        t->vert_yLinearAdvanceWidth16Dot16 = util_FixMul(m11, linAdvY);
    }
    t->xAdvanceWidth16Dot16 = pX[pointCount + 1] - pX[pointCount];
    unsigned dropoutThreshold = 0xff;
    t->yAdvanceWidth16Dot16 = pY[pointCount + 1] - pY[pointCount];
    t->vert_xAdvanceWidth16Dot16 = pX[pointCount + 2] - pX[pointCount + 3];
    t->vert_yAdvanceWidth16Dot16 = pY[pointCount + 2] - pY[pointCount + 3];
    pX[pointCount] >>= 10;
    pY[pointCount] >>= 10;
    pX[pointCount + 1] >>= 10;
    pY[pointCount + 1] >>= 10;
    pX[pointCount + 2] >>= 10;
    pY[pointCount + 2] >>= 10;
    pX[pointCount + 3] >>= 10;
    pY[pointCount + 3] >>= 10;
    t->baseARGB = 0;
    t->baseAddr = 0;
    t->rowBytes = 0;
    t->width = 0;
    t->height = 0;
    t->fTop26Dot6 = 0;
    t->fLeft26Dot6 = 0;
    t->vert_fTop26Dot6 = 0;
    t->vert_fLeft26Dot6 = 0;
    g->dropOutControl = 1;
    if (useGridFit != 0 && hasTtHints != 0) {
        if (t->isIdentity != 0) {
            unsigned scanCtrl = t->font->tt->scanControl;
            unsigned lo = scanCtrl & 0xff;
            if (lo != 0xff) {
                dropoutThreshold = lo;
            }
            if ((scanCtrl & 0x2000) != 0) {
                dropoutThreshold = 0;
            }
        }
        unsigned scanCtrl = t->font->tt->scanControl;
        doDropCtrl = (scanCtrl >> 17) & 1;
        hintFallback = (scanCtrl >> 18) & 1;
        g->dropOutControl = static_cast<char>((scanCtrl >> 16) & 1);
    }
    if (static_cast<int>(dropoutThreshold) < t->xPixelsPerEm) {
        g->dropOutControl = 0;
    }
    if ((flags & 2) != 0 && g->pointCount >= 1) {
        ScanConv* bmp = 0;
        int doGridFit = 0;
        if (t->ag_valid != 0 && (flags & 1) != 0 && t->ag_xPixelsPerEm <= 0x18) {
            doGridFit = 1;
        }
        if (g->colorPlaneCount < 1) {
            unsigned short gid = t->glyphIndex;
            unsigned char vis = static_cast<unsigned char>(g->dropOutControl);
            doDropY = vis;
            doDropX = vis;
            if (greyScaleLevel == 0 && t->isIdentity != 0 && vis != 0 && gid < 0x800) {
                unsigned char bit = static_cast<unsigned char>(1 << (gid & 7));
                if ((t->dropout->dropX[gid >> 3] & bit) != 0) {
                    doDropX = 0;
                }
                if ((t->dropout->dropY[gid >> 3] & bit) != 0) {
                    doDropY = 0;
                }
            }
            int subpixelMode = 0;
            if ((flags & 0xc000) != 0) {
                subpixelMode = 2;
            } else if ((flags & 0x100) != 0) {
                subpixelMode = 1;
            }
            if ((flags & 0x3000) == 0) {
                if ((flags & 0xc000) != 0) {
                    int cnt = g->ep[g->contourCount - 1] + 1;
                    for (int i = 0; i < cnt; i++) {
                        pY[i] *= 3;
                    }
                    t->fTop26Dot6 *= 3;
                    t->vert_fTop26Dot6 *= 3;
                }
            } else {
                int cnt = g->ep[g->contourCount - 1] + 1;
                for (int i = 0; i < cnt; i++) {
                    pX[i] *= 3;
                }
                t->fLeft26Dot6 *= 3;
                t->vert_fLeft26Dot6 *= 3;
            }
            if (t->subpixelX == 1) {
                int cnt = g->ep[g->contourCount - 1] + 1;
                for (int i = 0; i < cnt; i++) {
                    pX[i] *= 3;
                }
            } else if (t->subpixelY == 1) {
                int cnt = g->ep[g->contourCount - 1] + 1;
                for (int i = 0; i < cnt; i++) {
                    pY[i] *= 3;
                }
            }
            bmp = tsi_NewScanConv(t->mem, static_cast<unsigned short>(g->contourCount), g->sp, g->ep, pX, pY,
                                  g->onCurve, greyScaleLevel, g->curveType, doDropX, doDropY, doDropCtrl,
                                  hintFallback, t->oneHalfFUnit, t->scanMode);
            int filterA = (t->useFilter != 0) ? t->filterParam0 : 0;
            int filterB = (t->useFilter != 0) ? t->filterParam1 : 0;
            MakeBits(bmp, doGridFit, static_cast<unsigned char>(flags) & 0x20, filterB, filterA,
                     t->lcdMode, t->lcdFilter, subpixelMode);
            t->ownsBaseAddr = bmp->internalBaseAddr;
            t->width = bmp->right - bmp->left;
            t->height = bmp->bottom - bmp->top;
            t->fTop26Dot6 = bmp->fTop26Dot6;
            t->fLeft26Dot6 = bmp->fLeft26Dot6;
            t->vert_fTop26Dot6 = bmp->fTop26Dot6;
            t->vert_fLeft26Dot6 = bmp->fLeft26Dot6;
            t->rowBytes = bmp->rowBytes;
            if (greyScaleLevel == 0 && t->isIdentity != 0 && (flags & 0x20) == 0 && gid < 0x800) {
                unsigned char bit = static_cast<unsigned char>(1 << (gid & 7));
                if (bmp->dropoutX == 0) {
                    t->dropout->dropX[gid >> 3] |= bit;
                }
                if (bmp->dropoutY == 0) {
                    t->dropout->dropY[gid >> 3] |= bit;
                }
            }
        }
        t->vert_fLeft26Dot6 -= pX[pointCount + 2];
        t->vert_fTop26Dot6 -= pY[pointCount + 2];
        if (g->colorPlaneCount < 1) {
            t->baseAddr = bmp->baseAddr;
            bmp->baseAddr = 0;
            t->baseARGB = 0;
        }
        if (pX[pointCount] != 0) {
            t->fLeft26Dot6 -= pX[pointCount];
        }
        if (pY[pointCount] != 0) {
            t->fTop26Dot6 -= pY[pointCount];
        }
        t->fLeft26Dot6 &= ~0x3f;
        t->fTop26Dot6 &= ~0x3f;
        tsi_DeleteScanConv((tsiScanConv*)bmp);
    }
    if ((static_cast<unsigned char>(flags) & 4) == 0) {
        Delete_GlyphClass((GlyphClass*)t->glyph);
        t->glyph = 0;
    }
}

// @ 0x008c1910
static __declspec(noinline) int FUN_008c1910(T2K* t, unsigned code, unsigned char greyScaleLevel, unsigned flags)
{
    int found = 0;
    EBSC* ebsc = t->font->ebsc;
    blocClass* bloc = t->font->bloc;
    if (t->isIdentity != 0 && bloc != 0 && t->font->bdatOffset != 0) {
        unsigned short ppemX = (unsigned short)t->xPixelsPerEm;
        unsigned short ppemY = (unsigned short)t->yPixelsPerEm;
        SbitGlyphInfo* gi = &bloc->gInfo;
        unsigned short glyph;
        unsigned char bitDepth;
        if ((flags & 8) != 0)
            glyph = (unsigned short)code;
        else
            glyph = GetSfntClassGlyphIndex(t->font, code);
        if (bloc->requestedBitDepth != 0)
            bitDepth = (unsigned char)bloc->requestedBitDepth;
        else if (greyScaleLevel == 0)
            bitDepth = 1;
        else
            bitDepth = (unsigned char)((t->lcdMode != 0) + 7);
        if (gi->glyphIndex == glyph && gi->ppemX == ppemX && gi->ppemY == ppemY && gi->substitutePpemX == ppemX &&
            gi->substitutePpemY == ppemY && gi->substituteBitDepth == bitDepth && gi->dataOffset != 0) {
            found = 1;
        } else {
            FindGlyph_blocClass(bloc, ebsc, t->font->in, glyph, ppemX, ppemY, gi);
            if (gi->glyphIndex == glyph && ppemX == gi->ppemX && ppemY == gi->ppemY && gi->dataOffset != 0)
                found = 1;
            else
                found = 0;
        }
        if (bloc->requestedBitDepth != 0 && bloc->requestedBitDepth != gi->bitDepth) {
            found = 0;
        } else if (found) {
            unsigned char mode = greyScaleLevel;
            unsigned char maxLevel;
            if (bloc->requestedBitDepth != 0) {
                mode = 0xff;
                maxLevel = (unsigned char)((1 << bloc->requestedBitDepth) - 1);
            } else if (greyScaleLevel == 0) {
                maxLevel = 1;
            } else {
                maxLevel = t->lcdMode != 0 ? 0xff : 0x7e;
            }
            unsigned short cmd = (unsigned short)flags;
            if (cmd & 0x20)
                maxLevel = 0;
            ExtractBitMap(bloc, ebsc, gi, t->font->in, t->font->bdatOffset, mode, 0, maxLevel, flags);
            if (gi->baseAddr != 0) {
                t->baseAddr = gi->baseAddr;
                gi->baseAddr = 0;
                t->ownsBaseAddr = 1;
            } else {
                t->ownsBaseAddr = 0;
            }
            t->glyphIndex = glyph;
            t->greyScaleLevel = gi->bitDepth;
            if ((cmd & 0x20) == 0 && t->ownsBaseAddr != 0 && t->useFilter != 0) {
                unsigned char* bits = ((FF_GetCacheMemoryPtr)t->filterParam1)((void*)t->filterParam0, gi->bitmapSize);
                if (bits != 0) {
                    unsigned int n = gi->bitmapSize;
                    for (unsigned int i = 0; i < n; i++)
                        bits[i] = ((unsigned char*)t->baseAddr)[i];
                    tsi_DeAllocMem(t->mem, t->baseAddr);
                    t->baseAddr = bits;
                    t->ownsBaseAddr = 0;
                }
            }
        }
        t->xAdvanceWidth16Dot16 = gi->bigM.horiAdvance;
        t->yAdvanceWidth16Dot16 = 0;
        t->rowBytes = gi->rowBytes;
        gi->rowBytes = 0;
        t->width = gi->bigM.width;
        t->height = gi->bigM.height;
        t->vert_metricsExtra = 1;
        t->fLeft26Dot6 = gi->bigM.horiBearingX << 6;
        t->fTop26Dot6 = gi->bigM.horiBearingY << 6;
        t->xLinearAdvanceWidth16Dot16 = t->xAdvanceWidth16Dot16 = gi->bigM.horiAdvance << 16;
        t->yLinearAdvanceWidth16Dot16 = 0;
        t->yAdvanceWidth16Dot16 = 0;
        t->fExtra26Dot6 = 1;
        t->vert_fLeft26Dot6 = gi->bigM.vertBearingX << 6;
        t->vert_fTop26Dot6 = gi->bigM.vertBearingY << 6;
        t->vert_yLinearAdvanceWidth16Dot16 = t->vert_yAdvanceWidth16Dot16 = gi->bigM.vertAdvance << 16;
        t->vert_xLinearAdvanceWidth16Dot16 = 0;
        t->vert_xAdvanceWidth16Dot16 = 0;
        if (gi->smallMetricsUsed != 0) {
            if ((gi->flags & 1) == 0)
                t->vert_metricsExtra = 0;
            if ((gi->flags & 2) == 0)
                t->fExtra26Dot6 = 0;
        }
    }
    return found;
}

// @ 0x008c1c30
// `uVar3` is homed (declared and initialised before _setjmp) so cl keeps it in memory across the
// setjmp exactly as the original does; and the longjmp handler is written last so it lands out-of-line.
extern "C" void T2K_RenderGlyph(char* p, int a2, int a3, int a4, unsigned a5, unsigned short a6,
                                int* out)
{
    unsigned uVar3 = a6;
    int r = _setjmp((int*)(PTR(p, 4) + 0x10));
    *out = r;
    if (r == 0) {
        if (I32(PTR(p, 4), 0xa8) != (int)0xaa005501)
            tsi_Error((tsiMemObject*)PTR(p, 4), 0x2723);
        I32(PTR(p, 0x184), 0xc8) = uVar3 & 0x80;
        I32(PTR(p, 0x184), 0xcc) = 1;
        I32(PTR(p, 0x184), 0xd0) = (unsigned char)a5;
        uVar3 &= 0xfffe;
        int uVar2;
        if (I32(p, 0x24) == 0 || I32(p, 0x40) != 0 || (uVar3 & 0x100) != 0)
            uVar2 = 0;
        else
            uVar2 = 1;
        I32(p, 0x28) = uVar2;
        I32(p, 0x2c) = (int)(~(uVar3 >> 8) & 1);
        do {
            if (I32(PTR(p, 0x184), 0x28) != 0 && I32(p, 0x17c) != 0 && (uVar3 & 2) != 0) {
                if (PFR_GetSbits(p, a2, a5, uVar3) != 0) {
                    I32(p, 0x120) = 1;
                    break;
                }
            }
            if (I32(p, 0x17c) != 0 && (uVar3 & 2) != 0) {
                if (FUN_008c1910((T2K*)p, a2, (unsigned char)a5, uVar3) != 0) {
                    I32(p, 0x120) = 1;
                    break;
                }
            }
            I32(p, 0x120) = 0;
            T2KDoGriddingSetUp((T2K *)p);
            T2K_RenderGlyphInternal((T2K *)p, a2, 0, a3, a4, a5, uVar3);
            I32(p, 0xcc) = 1;
            I32(p, 0xe8) = 0;
        } while (0);
        if (PTR(p, 0x40) != 0)
            ((void (*)(char*, void*))PTR(p, 0x40))(p, PTR(p, 0x44));
        unsigned short uVar4 = (unsigned short)(uVar3 & 0x1000);
        if (uVar4 == 0x1000 || (uVar3 & 0x2000) != 0)
            FUN_008c3580(p, uVar3);
        else if ((uVar3 & 0xc000) != 0)
            FUN_008c39a0((int)p, uVar3);
        if (uVar4 != 0x1000 && (uVar3 & 0xe000) == 0 && (uVar3 & 0x100) != 0)
            FUN_008c3570((int)p);
        return;
    }
    tsi_EmergencyShutDown((tsiMemObject*)PTR(p, 4));
}

// @ 0x008c1e20
extern "C" void T2K_SetNameString(char* p, void* a2, void* a3, int* out)
{
    void* sfnt = PTR(p, 0x184);
    int r = _setjmp((int*)(PTR(p, 4) + 0x10));
    *out = r;
    if (r == 0) {
        tsi_DeAllocMem((tsiMemObject*)PTR(p, 4), PTR(p, 0x50));
        PTR(p, 0x50) = 0;
        tsi_DeAllocMem((tsiMemObject*)PTR(p, 4), PTR(p, 0x54));
        PTR(p, 0x54) = 0;
        if (I32(sfnt, 0x20) != 0) {
            PTR(p, 0x50) = (char*)GetT1NameProperty(PTR(sfnt, 0x20), a2, a3);
            return;
        }
        if (I32(sfnt, 0x24) != 0 && I32(sfnt, 0x7c) == 0) {
            PTR(p, 0x50) = (char*)GetT2NameProperty(PTR(sfnt, 0x24), a2, a3);
            return;
        }
        if (I32(sfnt, 0x28) != 0) {
            PTR(p, 0x50) = (char*)GetPFRNameProperty(PTR(sfnt, 0x28), a2, a3);
            return;
        }
        s008ce020::GetTTNameProperty((s008ce020::TTFont *)sfnt, (short)a2, (short)a3, (char **)((void**)(p + 0x50)), (char **)((void**)(p + 0x54)));
        return;
    }
    tsi_EmergencyShutDown((tsiMemObject*)PTR(p, 4));
}

// @ 0x008c1f20
extern "C" void DeleteT2K(char* p, int* out)
{
    int r = _setjmp((int*)(PTR(p, 4) + 0x10));
    *out = r;
    if (r == 0) {
        if (I32(p, 0) != (int)0x5a1234a5 || I32(p, 0xa30) != (int)0xa5fedc5a)
            tsi_Error((tsiMemObject*)PTR(p, 4), 0x2717);
        Delete_GlyphClass((GlyphClass*)I32(p, 0x104));
        int bits = I32(p, 0x118);
        I32(p, 0x104) = 0;
        if (bits != 0 && I32(p, 0x30) != 0) {
            char* mem = PTR(p, 4);
            if (bits == I32(mem, 0x64))
                I32(mem, 0x9c) = 1;
            else
                tsi_DeAllocMem((tsiMemObject*)mem, (void*)bits);
            I32(p, 0x118) = 0;
        }
        if (I32(p, 0x11c) != 0 && I32(p, 0x34) != 0) {
            tsi_DeAllocMem((tsiMemObject*)PTR(p, 4), (void*)I32(p, 0x11c));
            I32(p, 0x11c) = 0;
        }
        tsi_DeAllocMem((tsiMemObject*)PTR(p, 4), (void*)I32(PTR(p, 0x184), 0xa4));
        I32(PTR(p, 0x184), 0xa4) = 0;
        tsi_DeAllocMem((tsiMemObject*)PTR(p, 4), PTR(p, 0x50));
        tsi_DeAllocMem((tsiMemObject*)PTR(p, 4), PTR(p, 0x54));
        char* blk = PTR(p, 0x18);
        if (blk != 0) {
            tsi_DeAllocMem((tsiMemObject*)PTR(blk, 0), PTR(blk, 0x10));
            tsi_DeAllocMem((tsiMemObject*)PTR(blk, 0), blk);
        }
        tsi_FreeFastMemBlocks((int)(PTR(p, 4)));
        tsi_DeAllocMem((tsiMemObject*)PTR(p, 4), p);
        return;
    }
    tsi_EmergencyShutDown((tsiMemObject*)PTR(p, 4));
}

// @ 0x008c2070
extern "C" unsigned short T2K_GetGlyphIndex(char* p, int ch, int* out)
{
    int r = _setjmp((int*)(PTR(p, 4) + 0x10));
    *out = r;
    if (r == 0)
        return s008cfd50::GetSfntClassGlyphIndex((s008cfd50::sfntClass*)I32(p, 0x184), ch);
    tsi_EmergencyShutDown((tsiMemObject*)PTR(p, 4));
    return 0;
}

// @ 0x008c20d0
extern "C" int FF_GlyphExists(char* p, int ch, unsigned flags, int* out)
{
    int result = 0;
    short s = 0;
    *out = 0;
    if ((flags & 8) != 0) {
        if (ch < I32(PTR(p, 0x184), 0xf0)) {
            s = (short)ch;
            result = 1;
        }
    } else {
        int r = _setjmp((int*)(PTR(p, 4) + 0x10));
        *out = r;
        if (r == 0) {
            s = (short)(unsigned short)s008cfd50::GetSfntClassGlyphIndex((s008cfd50::sfntClass*)I32(p, 0x184), ch);
            if (s != 0) {
                I16(p, 0x108) = s;
                return 1;
            }
            char* sfnt = PTR(p, 0x184);
            result = 0;
            if (I32(sfnt, 0x20) != 0)
                result = I32(PTR(sfnt, 0x20), 0x220);
            if (I32(sfnt, 0x24) != 0 && I32(sfnt, 0x7c) == 0)
                result = I32(PTR(sfnt, 0x24), 0x51c);
            if (I32(sfnt, 0x28) != 0) {
                result = I32(PTR(sfnt, 0x28), 0x1ec);
                I16(p, 0x108) = s;
                return result;
            }
        } else {
            tsi_EmergencyShutDown((tsiMemObject*)PTR(p, 4));
        }
    }
    I16(p, 0x108) = s;
    return result;
}
