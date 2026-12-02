// src/game/UTFSpore_Win32/t2k.cpp -- Font Fusion / T2K scaler and glyph renderer
// Object file: UTFSpore_Win32/t2k.obj.

#include "game/types.h"
#include <setjmp.h>
#include <string.h>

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

struct SfntFont {
    int headerWords[8];      // +0x00
    T1Font* t1;              // +0x20
    CFFFont* cff;            // +0x24
    PFRFont* pfr;            // +0x28
    void* type42;            // +0x2c
    void* spd;               // +0x30
    void* stroke;            // +0x34
    void* bloc;              // +0x38
    void* bdat;              // +0x3c
    void* hmtx;              // +0x40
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
extern "C" int util_FixMul(int a, int b);                                                                      // 0x008d1590
extern "C" int util_FixDiv(int a, int b);                                                                      // 0x008d16d0
extern "C" int util_EuclidianDistance(int a, int b);                                                           // 0x008d17d0
extern "C" unsigned short GetUPEM(SfntFont* sfnt);                                                             // 0x008ceb70
extern "C" int GetNumGlyphs_sfntClass(SfntFont* sfnt);                                                         // 0x008cef90
extern "C" void setT2KScaleFactors(int ppem, int upem, T2KScaleFactor* out);                                   // 0x008cd1b0
extern "C" void GetFontWideSbitMetrics(void* bloc, void* bdat, int xppem, int yppem, FontWideMetrics* hor, FontWideMetrics* ver); // 0x008c4f40
extern "C" void GetFontWideOutlineMetrics(SfntFont* sfnt, FontWideMetrics* hor, FontWideMetrics* ver);         // 0x008cf460
extern "C" void SetScale_T2KTTClass(T2KTTState* tt, int xppem, int yppem);                                     // 0x008ccbb0
extern "C" void GridOutline_T2KTTClass(T2KTTState* tt, GlyphData* glyph);                                      // 0x008cceb0
extern "C" void T2K_TransformXFunits(T2K* t, short units, int* outScaled, int* outRounded);                    // 0x008bfdb0
extern "C" void T2K_TransformYFunits(T2K* t, short units, int* outScaled, int* outRounded);                    // 0x008bfe10
extern "C" void Delete_GlyphClass(GlyphData* glyph);                                                           // 0x008b0280
extern "C" unsigned short GetSfntClassGlyphIndex(SfntFont* sfnt, int ch);                                      // 0x008d0b00
extern "C" GlyphData* GetGlyphByIndex(SfntFont* sfnt, int idx, unsigned flag, unsigned short* advX, unsigned short* advY); // 0x008cefe0
extern "C" int IsFigure(SfntFont* sfnt, int ch);                                                               // 0x008d0b60
extern "C" void Add_GlyphClass(GlyphData** outGlyph, GlyphData* glyph, unsigned flags, int x, int y);          // 0x008afee0
extern "C" void SetScale_FFT1HintClass(void* hint, int sx, int sy);                                            // 0x008a8830
extern "C" void SetupGlobalHints(void* hint, int blueScale, int blueShift, int stdHW, int blueFuzz,
                                 int* blueValues, int langGroup, int forceBold, int* stemSnapV,
                                 int* stemSnapH, int numStemSnapV, int numStemSnapH);                          // 0x008abc50
extern "C" void ApplyHints_FFT1HintClass(void* hint, int n, int four, GlyphData* glyph);                       // 0x008a8880
extern "C" ScanConv* tsi_NewScanConv(tsiMemObject* mem, unsigned short numContours, unsigned short* sp, short* ep,
                                     int* xs, int* ys, unsigned char* onCurve, int greyScaleLevel, char curveType,
                                     int doDropX, int doDropY, int doDropCtrl, int hintFallback,
                                     int oneHalfFUnit, int scanMode);                                          // 0x008c8c30
extern "C" void MakeBits(ScanConv* bmp, int doGridFit, int doFlip, int filterB, int filterA,
                         int lcdMode, int lcdFilter, int subpixelMode);                                        // 0x008c9000
extern "C" void tsi_DeleteScanConv(ScanConv* bmp);                                                             // 0x008c9a70

static __declspec(noinline) void scalePoints(const short* src, int* dst, const T2KScaleFactor* scale, int count)
{
    short mode = scale->scaleType;
    short mul = scale->nScale;
    int round = scale->dScaleDiv2;
    int i;
    if (mode == 0) {
        short shift = scale->dShift;
        for (i = 0; i < count; i++)
            dst[i] = (src[i] * mul + round) >> (shift & 0x1f);
    } else if (mode == 1) {
        int denom = scale->dScale;
        for (i = 0; i < count; i++) {
            int v = src[i] * mul;
            if (v >= 0)
                dst[i] = (v + round) / denom;
            else
                dst[i] = -((round - v) / denom);
        }
    } else if (mode == 2) {
        int m = scale->fixedScale;
        for (i = 0; i < count; i++)
            dst[i] = util_FixMul(m, src[i]);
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

// @ 0x008bfc10
static void T2KDoGriddingSetUp(T2K* t)
{
    int x = t->xPixelsPerEm;
    if (t->ag_xPixelsPerEm != x || t->ag_yPixelsPerEm != t->yPixelsPerEm) {
        SfntFont* sfnt = t->font;
        if (sfnt->tt != 0) {
            t->ag_valid = 0;
            SetScale_T2KTTClass(sfnt->tt, t->xPixelsPerEm, t->yPixelsPerEm);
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
        int t1 = util_FixMul(sfnt->t1->m10, m[0]);
        m[1] = t1 + util_FixMul(sfnt->t1->m11, m[1]);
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
        unsigned short upem16 = GetUPEM(t->font);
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
        int fx = util_FixMul(sx, (ptSizeX << 16) / 72);
        int fy = util_FixMul(sy, (ptSizeY << 16) / 72);
        int upem = upem16;
        int upemFixed = upem << 16;
        t->xPixelsPerEm16Dot16 = fx;
        t->yPixelsPerEm16Dot16 = fy;
        t->xMul = util_FixDiv(fx, upemFixed);
        t->yMul = util_FixDiv(t->yPixelsPerEm16Dot16, upemFixed);
        int xppem = (fx + 0x8000) >> 16;
        int yppem = (fy + 0x8000) >> 16;
        if (xppem > 0 && yppem > 0) {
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
            t->font->xppem = xppem;
            t->font->yppem = yppem;
        }
        T2K_NewTransformationInternal(t, m, doGridSetup, xppem, yppem);
        setT2KScaleFactors(xppem, upem, &t->xScale);
        setT2KScaleFactors(yppem, upem, &t->yScale);
        if (t->dropout == 0) {
            int n = GetNumGlyphs_sfntClass(t->font);
            t->dropout = New_dropoutAdaptationClass(n, t->mem);
        }
        DropoutAdaptation* cache = t->dropout;
        if (cache->xppem != xppem || cache->yppem != xppem) {
            cache->xppem = xppem;
            cache->yppem = xppem;
            if (cache->byteSize > 0)
                memset(cache->dropX, 0, cache->byteSize);
        }
        int minppem = xppem;
        if (yppem < minppem)
            minppem = yppem;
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
            GetFontWideSbitMetrics(sfnt->bloc, sfnt->bdat, xppem, yppem, &hor, &ver);
            t->horizontalFontMetricsAreValid = hor.valid;
            t->verticalFontMetricsAreValid = ver.valid;
        }
        if (t->horizontalFontMetricsAreValid == 0 && t->verticalFontMetricsAreValid == 0) {
            GetFontWideOutlineMetrics(t->font, &hor, &ver);
            computed = 1;
        }
        if (hor.valid != 0) {
            t->yAscender = hor.ascender << 16;
            t->yDescender = hor.descender << 16;
            t->yUnderlinePosition = hor.underlinePosition;
            t->yLineGap = hor.lineGap << 16;
            t->xMaxLinearAdvanceWidth = static_cast<unsigned>(hor.maxAdvanceWidth) << 16;
            t->xAscender = 0;
            t->xDescender = 0;
            t->xLineGap = 0;
            t->yMaxLinearAdvanceWidth = 0;
            t->caretDx = hor.caretDx;
            t->caretDy = hor.caretDy;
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
            t->vert_xDescender = ver.descender << 16;
            t->xUnderlinePosition = ver.underlinePosition;
            t->vert_xLineGap = ver.lineGap << 16;
            t->vert_yMaxLinearAdvanceWidth = static_cast<unsigned>(ver.maxAdvanceWidth) << 16;
            t->vert_yAscender = 0;
            t->vert_yDescender = 0;
            t->vert_yLineGap = 0;
            t->vert_xMaxLinearAdvanceWidth = 0;
            t->vert_caretDx = ver.caretDx;
            t->vert_caretDy = ver.caretDy;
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
    Delete_GlyphClass(t->glyph);
    t->glyph = 0;
    if (level > 0) {
        void* p = t->baseAddr;
        if (p != 0 && t->ownsBaseAddr != 0) {
            tsiMemObject* mem = t->mem;
            if (p == mem->fast_base[5])
                mem->fast_free[5] = 1;
            else
                tsi_DeAllocMem(mem, p);
            t->baseAddr = 0;
            if (level > 99 && mem->fast_size[5] > 0x100) {
                tsi_DeAllocMem(mem, mem->fast_base[5]);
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
    int err = setjmp(t->mem->env);
    if (err == 0) {
        *errOut = err;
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
    Delete_GlyphClass(t->glyph);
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
        IsFigure(t->font, ch);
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
            Add_GlyphClass(&newGlyph, t->glyph, curCompFlags, arg1, arg2);
            if (newGlyph != t->glyph) {
                Delete_GlyphClass(t->glyph);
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
                GridOutline_T2KTTClass(t->font->tt, g);
            }
        }
    } else {
        pX = g->x;
        pY = g->y;
        pointCount = g->pointCount;
        if (useGridFit == 0 || (flags & 0x10) != 0 || pointCount < 1) {
            scalePoints(g->oox, pX, &t->xScale, pointCount + 4);
            scalePoints(g->ooy, pY, &t->yScale, pointCount + 4);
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
                scalePoints(g->oox, pX, &t->xScale, pointCount + 4);
                scalePoints(g->ooy, pY, &t->yScale, pointCount + 4);
                GridOutline_T2KTTClass(t->font->tt, g);
            }
            if (hasT1Hints != 0) {
                SetScale_FFT1HintClass(t->font->fft1Hint, t->xPixelsPerEm, t->yPixelsPerEm);
                T1Font* t1 = t->font->t1;
                SetupGlobalHints(t->font->fft1Hint, t1->blueScale, t1->blueShift, t1->stdHW,
                                 t1->blueFuzz, t1->blueValues, t1->languageGroup, t1->forceBold,
                                 t1->stemSnapV, t1->stemSnapH, t1->numStemSnapV, t1->numStemSnapH);
                ApplyHints_FFT1HintClass(t->font->fft1Hint, pointCount, 4, g);
            }
            if (hasPfrHints != 0) {
                SetScale_FFT1HintClass(t->font->fft1Hint, t->xPixelsPerEm, t->yPixelsPerEm);
                PFRFont* pfr = t->font->pfr;
                SetupGlobalHints(t->font->fft1Hint, pfr->blueScale, pfr->blueShift, pfr->stdHW,
                                 pfr->blueFuzz, pfr->blueValues, pfr->languageGroup, pfr->forceBold,
                                 pfr->stemSnapV, pfr->stemSnapH, pfr->numStemSnapV, pfr->numStemSnapH);
                ApplyHints_FFT1HintClass(t->font->fft1Hint, pointCount, 4, g);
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
        tsi_DeleteScanConv(bmp);
    }
    if ((static_cast<unsigned char>(flags) & 4) == 0) {
        Delete_GlyphClass(t->glyph);
        t->glyph = 0;
    }
}
