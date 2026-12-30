// src/game/UTFSpore_Win32/t2ktt.cpp
// TrueType "TT" scaler tables (t2k/fnt): object construction, scale selection and outline gridding.

#include "game/types.h"
#include <intrin.h>
namespace s008cfd50 { struct sfntClass; }
namespace s008cfd50 { struct sfnt_DirectoryEntry; }
namespace s008cfd50 { s008cfd50::sfnt_DirectoryEntry * GetTableDirEntry_sfntClass(s008cfd50::sfntClass *, int); }
namespace s008cfd50 { struct sfntClass; }
namespace s008cfd50 { unsigned short GetUPEM(s008cfd50::sfntClass *); }
namespace s008cc770 { void setT2KScaleFactors(int, int, unsigned char *); }
int util_FixDiv(unsigned int, unsigned int);  // 0x008d16d0
#pragma intrinsic(_ReadWriteBarrier)

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
typedef signed short   s16;
typedef int            i32;

struct InputStream {
    u8*  privateBase;              // +0x000
    void* ReadToRamFunc;           // +0x004
    void* nonRamID;                // +0x008
    u8   tmp_ch[0x204];            // +0x00c
    u32  pendingCount;             // +0x210
    u32  cacheCount;               // +0x214
    u32  posZero;                  // +0x218
    u32  pos;                      // +0x21c
    u32  streamEnd;                // +0x220
    u32  baseOffset;               // +0x224
    u8   kind;                     // +0x228
    void* mem;                     // +0x22c
};

struct sfnt_DirectoryEntry {
    u32 tag;                       // +0x00
    u32 checkSum;                  // +0x04
    u32 offset;                    // +0x08
    u32 length;                    // +0x0c
};

struct maxpClass {
    void* mem;                     // +0x00
    i32   version;                 // +0x04
    u16   numGlyphs;               // +0x08
    u16   maxPoints;               // +0x0a
    u16   maxContours;             // +0x0c
    u16   maxCompositePoints;      // +0x0e
    u16   maxCompositeContours;    // +0x10
    u16   maxZones;                // +0x12
    u16   maxTwilightPoints;       // +0x14
    u16   maxStorage;              // +0x16
    u16   maxFunctionDefs;         // +0x18
    u16   maxInstructionDefs;      // +0x1a
    u16   maxStackElements;        // +0x1c
    u16   maxSizeOfInstructions;   // +0x1e
};

struct sfntClass {
    void*      mem;                // +0x00
    void*      offsetTable;        // +0x04
    void*      head;               // +0x08
    void*      hhea;               // +0x0c
    void*      vhea;               // +0x10
    u16        maxTwilightPoints;  // +0x14
    u16        flags;              // +0x16
    void*      tablePtrs[15];      // +0x18
    maxpClass* maxp;               // +0x54
};

struct GlyphClass {
    void* mem;                     // +0x00
    u16   contourCapacity;         // +0x04
    i32   pointCapacity;           // +0x08
    i32   componentSize;           // +0x0c
    i32   componentCount;          // +0x10
    u8    inlineContours[0x20];    // +0x14
    u16   glyphIndex;              // +0x34
    u16   contourCount;            // +0x36
    s16   pointCount;              // +0x38
    u16*  sp;                      // +0x3c
    u16*  ep;                      // +0x40
    s16*  oox;                     // +0x44
    s16*  ooy;                     // +0x48
    u8*   onCurve;                 // +0x4c
    i32*  x;                       // +0x50
    i32*  y;                       // +0x54
    void* componentData;           // +0x58
    void* hintData;                // +0x5c
    i32   hintMaxLength;           // +0x60
    u8*   hintFragment;            // +0x64
    i32   hintLength;              // +0x68
};

struct T2KScaleFactor {
    s16 nScale;                    // +0x00
    s16 dShift;                    // +0x02
    i32 dScale;                    // +0x04
    i32 dScaleDiv2;                // +0x08
    i32 fixedScale;                // +0x0c
    s16 scaleType;                 // +0x10
};

struct fnt_ElementType {
    i32* x;                        // +0x00
    i32* y;                        // +0x04
    i32* ox;                       // +0x08
    i32* oy;                       // +0x0c
    s16* oox;                      // +0x10
    s16* ooy;                      // +0x14
    u8*  onCurve;                  // +0x18
    u16  nc;                       // +0x1c
    u16  sc;                       // +0x1e
    u16* sp;                       // +0x20
    u16* ep;                       // +0x24
    u8*  f;                        // +0x28
};

struct fnt_ParameterBlock {
    u32 wTCI_00;                   // +0x00
    u32 wTCI_04;                   // +0x04
    u32 wTCI_08;                   // +0x08
    u32 wTCI_0c;                   // +0x0c
    u32 wTCI_10;                   // +0x10
    u32 engine0;                   // +0x14
    i32 (*roundValue)(void);       // +0x18
    u32 wTCI_1c;                   // +0x1c
    u32 wTCI_20;                   // +0x20
    u32 wTCI;                      // +0x24
    u16 sWCI;                      // +0x28
    u16 deltaBase;                 // +0x2a
    u16 deltaShift;                // +0x2c
    u16 angleWeight;               // +0x2e
    u16 scanControl;               // +0x30
    u8  instructControl;           // +0x32
    u8  pad33;                     // +0x33
};

struct fnt_GlobalGraphicStateType {
    union {
        i32* stackBase;            // +0x00 (T2KTTClass +0x18)
        u32  stackBaseRaw;
    };
    i32* store;                    // +0x04 (+0x1c)
    i32* controlValueTable;        // +0x08 (+0x20)
    union {
        struct {
            u16 pixelsPerEm;       // +0x0c (+0x24)
            u16 pointSize;         // +0x0e (+0x26)
        };
        u32 ppemRaw;
    };
    u32  fpem;                     // +0x10 (+0x28)
    u32  engine0;                  // +0x14 (+0x2c)
    union {
        u32 engine1;               // +0x18 (+0x30)
        i32 (*roundValue)(void);
    };
    u32  engine2;                  // +0x1c (+0x34)
    u32  engine3;                  // +0x20 (+0x38)
    fnt_ParameterBlock defaultParBlock; // +0x24 (+0x3c)
    fnt_ParameterBlock localParBlock;   // +0x58 (+0x70)
    u32  maxFunctionDefs;          // +0x8c (+0xa4)
    void* func;                    // +0x90 (+0xa8)
    void* instrDef;                // +0x94 (+0xac)
    void* scaleFunc;               // +0x98 (+0xb0)
    u8*   pgmList[2];              // +0x9c (+0xb4)
    i32   scaleFix;                // +0xa4 (+0xbc)
    i32   scaleMul;                // +0xa8 (+0xc0)
    i32   scaleDiv;                // +0xac (+0xc4)
    i32   scaleRound;              // +0xb0 (+0xc8)
    union {
        u16 scaleShiftWord;        // +0xb4 (+0xcc)
        u8  scaleShift;            // +0xb4 (+0xcc)
    };
    u8    identity;                // +0xb6 (+0xce)
    i32   xStretch;                // +0xb8 (+0xd0)
    i32   yStretch;                // +0xbc (+0xd4)
    u32   instrFlags0;             // +0xc0 (+0xd8)
    u32   instrFlags1;             // +0xc4 (+0xdc)
    u8    init;                    // +0xc8 (+0xe0)
    u8    pgmIndex;                // +0xc9 (+0xe1)
    u16   unkCa;                   // +0xca (+0xe2)
    u32   cvtSize;                 // +0xcc (+0xe4)
    maxpClass* maxp;               // +0xd0 (+0xe8)
};

struct T2KTTClass {
    void*                      mem;               // +0x000
    i32                        xPixelsPerEm;      // +0x004
    i32                        yPixelsPerEm;      // +0x008
    s16*                       origCvt;           // +0x00c
    u32                        cvtCount;          // +0x010
    i32*                       glyphWorkBuf;      // +0x014
    fnt_GlobalGraphicStateType globalGS;          // +0x018 (size 0xd4)
    u16                        upem;              // +0x0ec
    s16                        maxTwilightPoints; // +0x0ee
    u32                        pgmSize[2];        // +0x0f0
    u8                         ownsPgm;           // +0x0f8
    u8                         pgmLoaded;         // +0x0f9
    u16                        twilightStartPoint;// +0x0fa
    u16                        twilightEndPoint;  // +0x0fc
    fnt_ElementType            element[2];        // +0x100 (size 0x58)
};

extern "C" void* tsi_AllocMem(void* mem, u32 size) throw(...);                                         // 0x8d1260
extern "C" void  tsi_DeAllocMem(void* mem, void* ptr) throw(...);                                      // 0x8d1440
extern "C" s16   ReadInt16(InputStream* s) throw(...);                                                 // 0x8cc190
extern "C" void  PeekInt16(InputStream* s, void* dst, u32 n) throw(...);                               // 0x8cc220
extern "C" void  Seek_InputStream(InputStream* s, u32 off) throw(...);                                 // 0x8cc580
extern "C" void  Delete_InputStream(InputStream* s, int flags) throw(...);                             // 0x8cc5d0
extern "C" InputStream* New_InputStream2(void* mem, InputStream* file, u32 off, u32 size, int a, int b) throw(...); // 0x8cc330
i32   util_FixMul(i32 a, i32 b);                                                 // 0x8d1590
void  fnt_Init(fnt_GlobalGraphicStateType* gs);                                  // 0x8af5e0
// fnt.cpp defines fnt_Execute as a C++ function with these types (global-namespace structs).
// Forward declarations here give the same decorated name as the definition.
struct TTZone;
struct TTGraphicsState;
struct TTExecCtx;
int fnt_Execute(TTZone* ctx, unsigned char* ip, unsigned char* end, TTGraphicsState* env, void (*interp)(TTExecCtx*)); // 0x8ac600
extern "C" i32   fnt_RoundToGrid(void) throw(...);                                                     // 0x8ac040

// @ 0x008cc770
extern "C" T2KTTClass* New_T2KTTClass(void* mem, InputStream* file, sfntClass* face)
{
    T2KTTClass* t = (T2KTTClass*)tsi_AllocMem(mem, sizeof(T2KTTClass));
    maxpClass* maxp = face->maxp;
    fnt_GlobalGraphicStateType* gs = &t->globalGS;

    gs->maxp = maxp;
    t->mem = mem;
    t->upem = s008cfd50::GetUPEM((s008cfd50::sfntClass *)face);
    t->xPixelsPerEm = -1;
    t->yPixelsPerEm = 0x7fffa55a;
    fnt_Init(gs);

    gs->stackBase = (i32*)tsi_AllocMem(mem, maxp->maxStackElements * 4);
    gs->store = (i32*)tsi_AllocMem(mem, maxp->maxStorage * 4);
    i32 nStorage = maxp->maxStorage;
    for (i32 i = 0; i < nStorage; ++i)
        gs->store[i] = 0;

    i32 maxPts = maxp->maxPoints;
    if (maxp->maxCompositePoints > maxPts)
        maxPts = maxp->maxCompositePoints;
    t->glyphWorkBuf = (i32*)tsi_AllocMem(t->mem, maxPts * 9 + 0x24);
    gs->controlValueTable = 0;
    t->origCvt = 0;
    t->cvtCount = 0;

    sfnt_DirectoryEntry* cvtEntry = (sfnt_DirectoryEntry *)(s008cfd50::GetTableDirEntry_sfntClass((s008cfd50::sfntClass *)face, 0x63767420)); // 'cvt '
    if (cvtEntry) {
        InputStream* s = New_InputStream2(t->mem, file, cvtEntry->offset, cvtEntry->length, 0, 0);
        i32 cnt = (i32)(cvtEntry->length >> 1);
        gs->cvtSize = cnt;
        gs->controlValueTable = (i32*)tsi_AllocMem(mem, cnt * 4);
        s16* dst = (s16*)tsi_AllocMem(mem, cnt * 2);
        t->origCvt = dst;
        t->cvtCount = cnt;
        while (cnt > 0) {
            *dst++ = ReadInt16(s);
            --cnt;
        }
        Delete_InputStream(s, 0);
    }

    gs->func = tsi_AllocMem(mem, maxp->maxFunctionDefs * 8);
    gs->instrDef = tsi_AllocMem(mem, maxp->maxInstructionDefs * 8);

    for (i32 i = 0; i < 2; ++i) {
        gs->pgmList[i] = 0;
        u32 tag = (i != 0) ? 0x6670676du : 0x70726570u; // 'fpgm' : 'prep'
        sfnt_DirectoryEntry* pgmEntry = (sfnt_DirectoryEntry *)(s008cfd50::GetTableDirEntry_sfntClass((s008cfd50::sfntClass *)face, tag));
        if (pgmEntry) {
            if ((file->kind == 5) | (file->nonRamID != 0)) {
                Seek_InputStream(file, pgmEntry->offset);
                u32 n = pgmEntry->length;
                t->pgmSize[i] = n;
                u8* buf = (u8*)tsi_AllocMem(mem, n);
                _ReadWriteBarrier();
                gs->pgmList[i] = buf;
                PeekInt16(file, buf, t->pgmSize[i]);
                t->ownsPgm = 1;
            } else {
                t->pgmSize[i] = pgmEntry->length;
                gs->pgmList[i] = file->privateBase + pgmEntry->offset;
                t->ownsPgm = 0;
            }
        }
    }

    fnt_ParameterBlock* defPar = &gs->defaultParBlock;
    defPar->scanControl = 0;
    defPar->roundValue = &fnt_RoundToGrid;
    defPar->wTCI_04 = 0;
    defPar->deltaBase = 9;
    defPar->deltaShift = 3;
    defPar->angleWeight = 0x80;
    defPar->wTCI_10 = 0;
    defPar->engine0 = 0x40;
    defPar->wTCI_00 = 0x44;
    defPar->instructControl = 1;
    defPar->wTCI_0c = 0x307c0;

    i32 nTwilight = (s16)maxp->maxTwilightPoints;
    t->maxTwilightPoints = (s16)maxp->maxTwilightPoints;
    u8* cur = (u8*)tsi_AllocMem(mem, nTwilight * 0x16);
    u32 stride4 = nTwilight * 4;
    t->element[0].x = (i32*)cur;
    cur += stride4;
    t->element[0].y = (i32*)cur;
    cur += stride4;
    t->element[0].ox = (i32*)cur;
    cur += stride4;
    t->element[0].oy = (i32*)cur;
    cur += stride4;
    u32 stride2 = nTwilight * 2;
    t->element[0].oox = (s16*)cur;
    cur += stride2;
    t->element[0].ooy = (s16*)cur;
    cur += stride2;
    t->element[0].onCurve = cur;
    cur += nTwilight;
    t->element[0].f = cur;

    t->twilightStartPoint = 0;
    t->twilightEndPoint = 0;
    t->element[0].nc = 1;
    t->element[0].sc = 0;
    t->element[0].ep = &t->twilightEndPoint;
    t->element[0].sp = &t->twilightStartPoint;

    gs->localParBlock = gs->defaultParBlock;

    if (gs->pgmList[1] != 0) {
        gs->pgmIndex = 1;
        gs->init = 1;
        _ReadWriteBarrier();
        fnt_Execute((TTZone*)t->element, gs->pgmList[1], gs->pgmList[1] + t->pgmSize[1], (TTGraphicsState*)gs, 0);
    }
    return t;
}

// @ 0x008ccb20
// Scale one x/y coordinate by the fixed-point pair scaleMul/scaleRound, then shift down by
// scaleShift (round toward negative infinity).
i32 fnt_ScaleShift(fnt_GlobalGraphicStateType* gs, i32 x)
{
    return (gs->scaleMul * x + gs->scaleRound) >> gs->scaleShift;
}

// @ 0x008ccb40
// Same scaling as fnt_ScaleShift but divides by scaleDiv instead of shifting,
// truncating toward zero for both signs.
i32 fnt_ScaleDiv(fnt_GlobalGraphicStateType* gs, i32 x)
{
    if (x > -1)
        return (gs->scaleMul * x + gs->scaleRound) / gs->scaleDiv;
    return -((gs->scaleRound - gs->scaleMul * x) / gs->scaleDiv);
}

// @ 0x008ccb90
// Rounds a coordinate through the fixed 16.16 multiplier scaleFix.
void fnt_FixRound(fnt_GlobalGraphicStateType* gs, i32 v)
{
    util_FixMul(v, gs->scaleFix);
}

// @ 0x008ccbb0
void SetScale_T2KTTClass(T2KTTClass* t, i32 xScale, i32 yScale)
{
    if (t == 0) return;
    if (t->xPixelsPerEm == xScale && t->yPixelsPerEm == yScale) return;

    fnt_GlobalGraphicStateType* gs = &t->globalGS;
    t->xPixelsPerEm = xScale;
    t->yPixelsPerEm = yScale;
    gs->xStretch = 0x10000;
    gs->yStretch = 0x10000;
    if (xScale == yScale) {
        gs->identity = 1;
        gs->pixelsPerEm = (u16)xScale;
    } else if (xScale > yScale) {
        gs->identity = 0;
        gs->pixelsPerEm = (u16)xScale;
        gs->yStretch = util_FixDiv(yScale, xScale);
    } else {
        gs->identity = 0;
        gs->pixelsPerEm = (u16)yScale;
        gs->xStretch = util_FixDiv(xScale, yScale);
    }
    u16 ppem = gs->pixelsPerEm;
    gs->fpem = (u32)ppem << 16;
    gs->pointSize = ppem;
    gs->engine0 = 0;
    gs->engine1 = 0;
    gs->engine2 = 0;
    gs->engine3 = 0;

    T2KScaleFactor scale;
    s008cc770::setT2KScaleFactors(ppem, t->upem, (unsigned char *)&scale);

    i32 n = (i32)t->cvtCount;
    s16 mul = scale.nScale;
    s16 sh = scale.dShift;
    i32 denom = scale.dScale;
    i32 round = scale.dScaleDiv2;
    i32 fix = scale.fixedScale;

    switch (scale.scaleType) {
    case 0:
        gs->scaleFunc = &fnt_ScaleShift;
        for (i32 i = 0; i < n; ++i) {
            i32 v = t->origCvt[i];
            gs->controlValueTable[i] = (v * mul + round) >> sh;
        }
        break;
    case 1:
        gs->scaleFunc = &fnt_ScaleDiv;
        for (i32 i = 0; i < n; ++i) {
            i32 v = t->origCvt[i];
            i32 r;
            if (v > -1) r = (mul * v + round) / denom;
            else        r = -((round - mul * v) / denom);
            gs->controlValueTable[i] = r;
        }
        break;
    case 2:
        gs->scaleFunc = &fnt_FixRound;
        for (i32 i = 0; i < n; ++i) {
            gs->controlValueTable[i] = util_FixMul(t->origCvt[i], fix);
        }
        break;
    }

    gs->scaleMul = mul;
    gs->scaleShiftWord = (u16)sh;
    gs->scaleDiv = denom;
    gs->scaleFix = fix;
    gs->scaleRound = round;

    fnt_ElementType* twilight = &t->element[0];
    i32 nTwilight = t->maxTwilightPoints;
    for (i32 i = 0; i < nTwilight; ++i) {
        twilight->x[i] = 0;
        twilight->y[i] = 0;
        twilight->ox[i] = 0;
        twilight->oy[i] = 0;
        twilight->oox[i] = 0;
        twilight->ooy[i] = 0;
        twilight->onCurve[i] = 0;
        twilight->f[i] = 0;
    }

    if (gs->pgmList[0] != 0) {
        gs->localParBlock = gs->defaultParBlock;
        _ReadWriteBarrier();
        gs->pgmIndex = 0;
        gs->init = 1;
        gs->unkCa = 0;
        fnt_Execute((TTZone*)t->element, gs->pgmList[gs->pgmIndex],
                    gs->pgmList[gs->pgmIndex] + t->pgmSize[0], (TTGraphicsState*)gs, 0);
        gs->defaultParBlock = gs->localParBlock;
    }
}

// @ 0x008cceb0
void GridOutline_T2KTTClass(T2KTTClass* t, GlyphClass* src)
{
    if (t == 0) return;
    if (src->hintFragment == 0) return;
    if (src->hintLength <= 0) return;

    i32 n = src->pointCount + 4;
    fnt_ElementType* glyph = &t->element[1];

    u8* p = (u8*)t->glyphWorkBuf;
    glyph->x = src->x;
    glyph->y = src->y;
    i32 n4 = n * 4;
    glyph->ox = (i32*)p;
    p += n4;
    glyph->oy = (i32*)p;
    glyph->oox = src->oox;
    glyph->ooy = src->ooy;
    glyph->onCurve = src->onCurve;
    glyph->nc = src->contourCount;
    glyph->sc = 0;
    glyph->sp = src->sp;
    glyph->ep = src->ep;
    u8* f = p + n4;
    i32* ox = glyph->ox;
    glyph->f = f;

    {
        i32* sx = src->x;
        for (i32 i = 0; i < n; ++i) {
            ox[i] = sx[i];
            f[i] = 0;
        }
    }
    {
        i32* oy = glyph->oy;
        i32* sy = src->y;
        for (i32 i = 0; i < n; ++i) oy[i] = sy[i];
    }

    i32 stretch = t->globalGS.yStretch;
    if (stretch != 0x10000) {
        s16* ooy = glyph->ooy;
        for (i32 i = 0; i < n; ++i)
            ooy[i] = (s16)util_FixMul(ooy[i], stretch);
    }
    stretch = t->globalGS.xStretch;
    if (stretch != 0x10000) {
        s16* oox = glyph->oox;
        for (i32 i = 0; i < n; ++i)
            oox[i] = (s16)util_FixMul(oox[i], stretch);
    }

    {
        i32* xs = src->x;
        i32 lo = xs[src->pointCount];
        i32 dx = xs[src->pointCount + 1] - lo;
        xs[src->pointCount] = lo + 0x20;
        xs[src->pointCount] &= ~0x3f;
        i32* px = &xs[src->pointCount];
        i32 rdx = (dx + 0x20) & ~0x3f;
        px[1] = *(volatile i32*)px + rdx;
    }
    {
        i32* ys = src->y;
        i32 lo = ys[src->pointCount + 2];
        i32 dy = ys[src->pointCount + 3] - lo;
        ys[src->pointCount + 2] = lo + 0x20;
        ys[src->pointCount + 2] &= ~0x3f;
        i32 idx = src->pointCount;
        i32 rdy = (dy + 0x20) & ~0x3f;
        ys[idx + 3] = *(volatile i32*)&ys[idx + 2] + rdy;
    }

    fnt_GlobalGraphicStateType* gs = &t->globalGS;
    gs->pgmIndex = 0;
    gs->init = 0;
    gs->localParBlock = gs->defaultParBlock;

    fnt_Execute((TTZone*)t->element, src->hintFragment, src->hintFragment + src->hintLength,
                (TTGraphicsState*)gs, 0);
}

// @ 0x008cd0f0
// Releases every allocation owned by a T2KTTClass object, then the object itself.
extern "C" void Delete_T2KTTClass(T2KTTClass* t)
{
    if (t == 0) return;
    tsi_DeAllocMem(t->mem, t->globalGS.stackBase);
    tsi_DeAllocMem(t->mem, t->globalGS.store);
    tsi_DeAllocMem(t->mem, t->globalGS.controlValueTable);
    tsi_DeAllocMem(t->mem, t->globalGS.func);
    tsi_DeAllocMem(t->mem, t->globalGS.instrDef);
    if (t->ownsPgm) {
        u8** pgm = t->globalGS.pgmList;
        i32 n = 2;
        do {
            tsi_DeAllocMem(t->mem, *pgm);
            pgm++;
        } while (--n != 0);
    }
    tsi_DeAllocMem(t->mem, t->glyphWorkBuf);
    tsi_DeAllocMem(t->mem, t->origCvt);
    tsi_DeAllocMem(t->mem, t->element[0].x);
    tsi_DeAllocMem(t->mem, t);
}
