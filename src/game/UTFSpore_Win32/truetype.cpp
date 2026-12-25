// src/game/UTFSpore_Win32/truetype.cpp -- migrated from slices s008cc770, s008cd6f0,
// s008ce020, s008cfd50, s008cef90 and s008d0c10 (T2K / TrueType font scaler).
// Each slice's stand-ins live in their own namespace: a namespace changes only C++ symbol
// names, never the generated code, so the byte-identical bodies are kept verbatim.
#include "types.h"
#include <stddef.h>
struct FFT1HintClass;
struct tsiMemObject;
FFT1HintClass* New_FFT1HintClass(tsiMemObject* mem, short upem);
void Delete_blocClass(int *);
int util_FixDiv(unsigned int, unsigned int);
int util_FixMul(int, int);
int util_FixSin(int);
namespace s008cef90 { struct hmtxClass; }
namespace s008cef90 { unsigned short Get_HMTX_AW(s008cef90::hmtxClass *, unsigned short); }
struct T2KMemHeader;
void Delete_T2KMemHeader(T2KMemHeader *);
struct CFFClass_s008bb550;
unsigned short FF_GetAW_CFFClass(CFFClass_s008bb550 *, unsigned short);

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
typedef signed char    s8;
typedef signed short   s16;
typedef int            i32;
typedef uint8_t uint8;
typedef int16_t int16;
typedef uint16_t uint16;
typedef uint32_t uint32;
typedef int32_t int32;

// Imported helpers. All of these are cdecl with 32-bit integer/pointer arguments, so variadic
// declarations give the same argument pushes as the slices' typed declarations; the few with a
// non-default register ABI are declared separately below.
extern "C" {
void*   tsi_AllocMem(...);
void    tsi_DeAllocMem(...);
void    tsi_Error(...);
void    tsi_EmergencyShutDown(...);
void*   tsi_FastAllocN(...);
void*   tsi_ReAllocMem(...);
int16   ReadInt16(...);
int32   ReadInt32(...);
void    Rewind_InputStream(...);
void    Seek_InputStream(...);
int32   Tell_InputStream(...);
void    PrimeT2KInputStream(...);
void    Delete_InputStream(...);
void*   New_InputStream2(...);
void    PeekInt16(...);
int32   GetStreamLength(...);
void*   AllocGlyphPointMemory(...);
int     setjmp3(...);
void    longjmp(...);
int     _setjmp(...);
void*   tsi_T1GetGlyphByIndex(...);
void*   tsi_PFRGetGlyphByIndex(...);
extern "C" void*   New_EmptyGlyph(...);
void*   New_kernSubTable(...);
void*   New_kernSubTable0Data(...);
void    Delete_kernClass(...);
void    Delete_cmapClass(...);
void    Delete_sfnt_OffsetTable(...);
void    Delete_T2KTTClass(...);
void*   New_sfnt_OffsetTable(...);
void*   New_locaClass(...);
void*   New_hmtxEmptyClass(...);
void*   FF_New_slocClass(...);
void*   FF_New_ffstClass(...);
void*   FF_New_ffhmClass(...);
void    FF_Delete_ffhmClass(...);
void*   New_blocClass(...);
void*   New_ebscClass(...);
void    Delete_ebscClass(...);
void*   New_T2KTTClass(...);
void*   GetTableDirEntry_sfntClass(...);
void*   New_GlyphClass(...);
uint16  tsi_T1CodeToGlyphIndex(...);
uint16  T2_CharCodeToGlyphIndex(...);
uint16  tsi_PFRGetGlyphIndex(...);
void    tsi_DeleteT1Class(...);
void    tsi_DeleteCFFClass(...);
void    tsi_DeletePFRClass(...);
void*   ff_malloc(...);
void    ff_free(...);
void*   ff_realloc(...);
int     FF_SetStyleCallbacks(...);
void*   tsi_NewT1Class(...);
void*   GetEntireStreamIntoMemory(...);
void*   New_T1kernSubTable(...);
void*   FUN_008bf290(...);
void*   FUN_008bf270(...);
uint16  GetUPEM(...);
extern "C" void    FF_GetAW_T1Class(...);
uint16  Get_Cached_AW(...);
uint16  FF_GetUPEM(...);
void*   FUN_008cb790(...);
}
// Defined with C++ linkage in the file that owns each one.
struct FFT1HintClass; struct CFFClass_s008bb550; struct GlyphClass_s008bb550;
struct T2KSFont; struct GlyphClass; struct InputStream; struct PFRClass;
void FFT1HintClass_releaseMem(FFT1HintClass* h);                                    // fft1hint.cpp
void Delete_FFT1HintClass(FFT1HintClass* h);                                        // fft1hint.cpp
GlyphClass_s008bb550* tsi_T2GetGlyphByIndex(CFFClass_s008bb550* t, uint16 idx, uint16* aw, uint16* lsb); // t1.cpp
GlyphClass* BuildGlyphT2KS(T2KSFont* font, GlyphClass* g, int glyphIndex, uint16* aw, int16* upem, int a6, int depth); // t2kstrk1.cpp
PFRClass* tsi_NewPFRClass(tsiMemObject* mem, InputStream* in, int fontIndex);      // pfrread.cpp
// __fastcall here matters: the argument registers are part of the byte pattern at each call site.
extern "C" int     __fastcall FUN_008d1960(unsigned n);                                 // 0x008d1960

// @ 0x008cd610 -- kept at global scope so its mangled symbol matches the retail name.
struct KernRec { u32 key; u16 value; };
struct KernSubTable0 {
    u32    mMem;      // +0x00
    u16    mCount;    // +0x04
    u16    mPad06;    // +0x06
    u16    mPad08;    // +0x08
    u16    mPad0a;    // +0x0a
    KernRec* mRec;    // +0x0c
};
static __declspec(noinline) u32 GetKernSubTable0Value(KernSubTable0* t, u16 keyhi, i32 keylo)
{
    u32 res = 0;
    i32 lo = 0;
    KernRec* rec = t->mRec;
    u32 want = ((u32)keyhi << 0x10) | (u32)(u16)keylo;
    i32 hi = (i32)t->mCount - 1;
    do {
        i32 mid = (hi + lo) >> 1;
        u32 v = rec[mid].key;
        if (want > v)      lo = mid + 1;
        else if (want < v) hi = mid - 1;
        else {
            res = rec[mid].value;
            break;
        }
    } while (hi >= lo);
    return res;
}

// ============================================================================
// s008cc770: cmap/kern helpers and the T2K scale-factor setup
// ============================================================================
namespace s008cc770 {

struct Stream;

// Local declarations from the slice (C++ linkage, cdecl) so the helper bodies below compile.
void  fnt_Execute(void* a, i32 b, i32 c, void* d, i32 e); // 0x8ac600
void  setT2KScaleFactors(i32 a, i32 b, u8* out);         // 0x8cd1b0

struct T2K {
    void*  mMem;                 // 0x00
    i32    mXScale;              // 0x04
    i32    mYScale;              // 0x08
    u32    pad0c;                // 0x0c
    u32    pad10;                // 0x10
    void*  mAlloc;               // 0x14
    u8     pad18[0x158 - 0x18];  // 0x18 .. 0x158
};
struct TTFace { u8 pad00[0x158]; };

// @ 0x008ccb20
i32 FUN_008ccb20(u8* o, i32 x)
{
    u8 sh = *(u8*)(o + 0xb4);
    return (*(i32*)(o + 0xa8) * x + *(i32*)(o + 0xb0)) >> sh;
}

// @ 0x008ccb40
i32 FUN_008ccb40(u8* o, i32 x)
{
    if (x > -1)
        return (*(i32*)(o + 0xa8) * x + *(i32*)(o + 0xb0)) / *(i32*)(o + 0xac);
    return -((*(i32*)(o + 0xb0) - *(i32*)(o + 0xa8) * x) / *(i32*)(o + 0xac));
}

// @ 0x008ccb90
void fnt_FixRound(u8* o, i32 v)
{
    util_FixMul(v, *(i32*)(o + 0xa4));
}

// @ 0x008ccbb0
void FUN_008ccbb0(u8* o, i32 xScale, i32 yScale)
{
    if (o == 0) return;
    if (*(i32*)(o + 4) == xScale && *(i32*)(o + 8) == yScale) return;

    u8* e = o + 0x18;
    *(i32*)(o + 4) = xScale;
    *(i32*)(o + 8) = yScale;
    *(i32*)(e + 0xb8) = 0x10000;
    *(i32*)(e + 0xbc) = 0x10000;
    if (xScale == yScale) {
        *(u8*)(e + 0xb6) = 1;
        *(u16*)(e + 0x0c) = (u16)xScale;
    } else {
        *(u8*)(e + 0xb6) = 0;
        if (xScale > yScale) {
            *(u16*)(e + 0x0c) = (u16)xScale;
            *(i32*)(e + 0xbc) = util_FixDiv(yScale, xScale);
        } else {
            *(u16*)(e + 0x0c) = (u16)yScale;
            *(i32*)(e + 0xb8) = util_FixDiv(xScale, yScale);
        }
    }
    u16 s = *(u16*)(e + 0x0c);
    *(u16*)(e + 0x0e) = s;
    *(u32*)(e + 0x10) = (u32)s << 16;
    *(u32*)(e + 0x14) = 0;
    *(u32*)(e + 0x18) = 0;
    *(u32*)(e + 0x1c) = 0;
    *(u32*)(e + 0x20) = 0;

    u8 loc[0x1c];
    setT2KScaleFactors(s, *(u16*)(o + 0xec), loc);

    i32 n = *(i32*)(o + 0x10);
    i32 mode = *(s16*)(loc + 0x18);
    i32 c   = *(i32*)(loc + 0x14);
    i32 d   = *(i32*)(loc + 0x10);
    s16 a   = *(s16*)(loc + 0x00);
    s16 b   = *(s16*)(loc + 0x02);
    u8  sh  = *(u8*)(loc + 0x04);

    if (mode == 0) {
        *(u32*)(e + 0x98) = (u32)&FUN_008ccb20;
        for (i32 i = 0; i < n; ++i) {
            i32 v = *(s16*)((u8*)*(u32*)(o + 0x0c) + i * 2);
            ((i32*)*(u32*)(e + 0x08))[i] = (v * a + c) >> sh;
        }
    } else if (mode == 1) {
        *(u32*)(e + 0x98) = (u32)&FUN_008ccb40;
        for (i32 i = 0; i < n; ++i) {
            i32 v = *(s16*)((u8*)*(u32*)(o + 0x0c) + i * 2);
            i32 r;
            if (v > -1) r = (a * v + c) / d;
            else        r = -((c - a * v) / d);
            ((i32*)*(u32*)(e + 0x08))[i] = r;
        }
    } else if (mode == 2) {
        *(u32*)(e + 0x98) = (u32)&fnt_FixRound;
        for (i32 i = 0; i < n; ++i) {
            i32 v = *(s16*)((u8*)*(u32*)(o + 0x0c) + i * 2);
            ((i32*)*(u32*)(e + 0x08))[i] = util_FixMul(v, b);
        }
    }

    *(i32*)(o + 0xc0) = a;
    *(u16*)(o + 0xcc) = *(u16*)(loc + 0x02);
    *(i32*)(o + 0xc4) = d;
    *(i32*)(o + 0xbc) = b;
    *(i32*)(o + 0xc8) = c;

    i32 ng = *(s16*)(o + 0xee);
    for (i32 i = 0; i < ng; ++i) {
        ((u32*)*(u32*)(o + 0x100))[i] = 0;
        ((u32*)*(u32*)(o + 0x104))[i] = 0;
        ((u32*)*(u32*)(o + 0x108))[i] = 0;
        ((u32*)*(u32*)(o + 0x10c))[i] = 0;
        ((u16*)*(u32*)(o + 0x110))[i] = 0;
        ((u16*)*(u32*)(o + 0x114))[i] = 0;
        ((u8*)*(u32*)(o + 0x118))[i] = 0;
        ((u8*)*(u32*)(o + 0x128))[i] = 0;
    }

    if (*(i32*)(o + 0xb4) != 0) {
        u32* s1 = (u32*)(o + 0x3c);
        u32* d1 = (u32*)(o + 0x70);
        for (i32 i = 0; i < 13; ++i) d1[i] = s1[i];
        *(u16*)(o + 0xca) = 0;
        *(u8*)(o + 0xc9) = 0;
        *(u8*)(o + 0xc8) = 1;
        fnt_Execute(o + 0x100, *(i32*)(o + 0xb4), *(i32*)(o + 0xf0) + *(i32*)(o + 0xb4),
                    o + 0x18, 0);
        u32* s2 = (u32*)(o + 0x70);
        u32* d2 = (u32*)(o + 0x3c);
        for (i32 i = 0; i < 13; ++i) d2[i] = s2[i];
    }
}

// @ 0x008cceb0
void FUN_008cceb0(u8* o, u8* src)
{
    if (o == 0) return;
    if (*(i32*)(src + 0x64) == 0) return;
    if (*(i32*)(src + 0x68) <= 0) return;

    i32 n = (i32)*(s16*)(src + 0x38) + 4;

    *(u32*)(o + 0x12c) = *(u32*)(src + 0x50);
    *(u32*)(o + 0x130) = *(u32*)(src + 0x54);
    *(u32*)(o + 0x134) = *(u32*)(o + 0x14);
    i32 base = *(i32*)(o + 0x14);
    *(u32*)(o + 0x138) = base + n * 4;
    *(u32*)(o + 0x13c) = *(u32*)(src + 0x44);
    *(u32*)(o + 0x140) = *(u32*)(src + 0x48);
    *(u32*)(o + 0x144) = *(u32*)(src + 0x4c);
    *(u16*)(o + 0x148) = *(u16*)(src + 0x36);
    *(u16*)(o + 0x14a) = 0;
    *(u32*)(o + 0x14c) = *(u32*)(src + 0x3c);
    *(u32*)(o + 0x150) = *(u32*)(src + 0x40);
    i32 dst2 = *(i32*)(o + 0x138) + n * 4;
    *(u32*)(o + 0x154) = dst2;

    {
        i32 off = *(i32*)(src + 0x50) - base;
        i32* p = (i32*)base;
        for (i32 i = 0; i < n; ++i) {
            p[i] = *(i32*)(off + (i32)&p[i]);
            *(u8*)(dst2 + i) = 0;
        }
    }
    {
        i32* p = (i32*)*(u32*)(o + 0x138);
        i32 off = *(i32*)(src + 0x54) - (i32)p;
        for (i32 i = 0; i < n; ++i) p[i] = *(i32*)((i32)&p[i] + off);
    }

    i32 sc = *(i32*)(o + 0xd4);
    if (sc != 0x10000) {
        i32 addr = *(i32*)(o + 0x140);
        s16* p = (s16*)addr;
        for (i32 i = 0; i < n; ++i) p[i] = (s16)util_FixMul(p[i], sc);
    }
    sc = *(i32*)(o + 0xd0);
    if (sc != 0x10000) {
        i32 addr = *(i32*)(o + 0x13c);
        s16* p = (s16*)addr;
        for (i32 i = 0; i < n; ++i) p[i] = (s16)util_FixMul(p[i], sc);
    }

    {
        i32 arr = *(i32*)(src + 0x50);
        i32 idx = (s16)*(u16*)(src + 0x38);
        i32 lo = *(i32*)(arr + idx * 4);
        i32 hi = *(i32*)(arr + idx * 4 + 4);
        *(i32*)(arr + idx * 4) = lo + 0x20;
        *(i32*)(arr + idx * 4) &= ~0x3f;
        i32 cur = *(i32*)(arr + idx * 4);
        *(i32*)(arr + idx * 4 + 4) = cur + (((hi - lo) + 0x20) & ~0x3f);
    }
    {
        i32 arr = *(i32*)(src + 0x54);
        i32 idx = (s16)*(u16*)(src + 0x38);
        i32 lo = *(i32*)(arr + idx * 4 + 8);
        i32 hi = *(i32*)(arr + idx * 4 + 0xc);
        *(i32*)(arr + idx * 4 + 8) = lo + 0x20;
        *(i32*)(arr + idx * 4 + 8) &= ~0x3f;
        i32 cur = *(i32*)(arr + idx * 4 + 8);
        *(i32*)(arr + idx * 4 + 0xc) = cur + (((hi - lo) + 0x20) & ~0x3f);
    }

    o[0xe1] = 0;
    o[0xe0] = 0;
    {
        u32* s1 = (u32*)(o + 0x3c);
        u32* d1 = (u32*)(o + 0x70);
        for (i32 i = 0; i < 13; ++i) d1[i] = s1[i];
    }
    fnt_Execute(o + 0x100, *(i32*)(src + 0x64), *(i32*)(src + 0x68) + *(i32*)(src + 0x64),
                o + 0x18, 0);
}

// @ 0x008cd0f0
void FUN_008cd0f0(u8* p)
{
    if (p == 0) return;
    tsi_DeAllocMem(*(void**)p, *(void**)(p + 0x18));
    tsi_DeAllocMem(*(void**)p, *(void**)(p + 0x1c));
    tsi_DeAllocMem(*(void**)p, *(void**)(p + 0x20));
    tsi_DeAllocMem(*(void**)p, *(void**)(p + 0xa8));
    tsi_DeAllocMem(*(void**)p, *(void**)(p + 0xac));
    if (*(u8*)(p + 0xf8) != 0) {
        void** q = (void**)(p + 0xb4);
        i32 n = 2;
        do {
            tsi_DeAllocMem(*(void**)p, *q);
            q++;
        } while (--n != 0);
    }
    tsi_DeAllocMem(*(void**)p, *(void**)(p + 0x14));
    tsi_DeAllocMem(*(void**)p, *(void**)(p + 0x0c));
    tsi_DeAllocMem(*(void**)p, *(void**)(p + 0x100));
    tsi_DeAllocMem(*(void**)p, p);
}

// The scale (pixels * 64) / upem as a reduced fraction.
struct ScaleRecord {           // size 0x14
    int16 numer;               // +0x00
    int16 shift;               // +0x02  trailing zero bits of denom
    i32   denom;               // +0x04
    i32   half;                // +0x08  denom / 2, for rounding
    i32   ratio;               // +0x0c  numer / denom, 16.16
    int16 method;              // +0x10  0: denom is a power of two, 1: it is not, 2: numer needs more than 16 bits
};

// @ 0x008cd1b0
void setT2KScaleFactors(i32 a, i32 b, u8* out)
{
    ScaleRecord* rec = (ScaleRecord*)out;
    i32 numer = a << 6;
    i32 denom = b;
    while (((numer | denom) & 1) == 0) { numer >>= 1; denom >>= 1; }

    i32 half = denom >> 1;
    rec->method = 2;
    rec->ratio = util_FixDiv(numer, denom);

    if (numer < 32768 && numer > -32768) {
        int16 shift = 0;
        rec->numer = (int16)numer;
        while (((denom >> shift) & 1) == 0) { ++shift; }
        if ((denom >> shift) == 1)
            rec->method = 0;
        else
            rec->method = 1;
        rec->shift = shift;
        rec->denom = denom;
        rec->half = half;
    }
}

// @ 0x008cd520
static __declspec(noinline) void Delete_cmapClass(u8* p)
{
    if (p == 0) return;
    for (i32 i = 0; i < (i32)*(s16*)(p + 6); ++i)
        tsi_DeAllocMem(*(void**)p, *(void**)(*(u32*)(p + 0xc) + i * 4));
    tsi_DeAllocMem(*(void**)p, *(void**)(p + 0xc));
    tsi_DeAllocMem(*(void**)p, *(void**)(p + 0x10));
    tsi_DeAllocMem(*(void**)p, p);
}

void Keep_008cd520(u8* p)
{
    Delete_cmapClass(p);
}

// @ 0x008cd580
static u8* New_kernSubTable0Data(void* mem, Stream* s)
{
    u8* p = (u8*)tsi_AllocMem(mem, 0x10);
    *(u32*)p = (u32)mem;
    *(u16*)(p + 4) = (u16)ReadInt16(s);
    *(u16*)(p + 6) = (u16)ReadInt16(s);
    *(u16*)(p + 8) = (u16)ReadInt16(s);
    *(u16*)(p + 0xa) = (u16)ReadInt16(s);
    *(u32*)(p + 0xc) = (u32)tsi_AllocMem(mem, *(u16*)(p + 4) * 8);
    for (i32 i = 0; i < (i32)*(u16*)(p + 4); ++i) {
        *(u32*)(*(u32*)(p + 0xc) + i * 8) = (u32)ReadInt32(s);
        *(u16*)(*(u32*)(p + 0xc) + i * 8 + 4) = (u16)ReadInt16(s);
    }
    return p;
}

u32 Keep_008cd610(KernSubTable0* t, u16 keyhi, i32 keylo)
{
    return GetKernSubTable0Value(t, keyhi, keylo);
}

// @ 0x008cd660
static __declspec(noinline) u8* New_kernSubTable(void* mem, i32 flag, Stream* in)
{
    u8* p = (u8*)tsi_AllocMem(mem, 0x14);
    *(u32*)p = (u32)mem;
    *(u32*)(p + 0x10) = 0;
    if (flag != 0) {
        *(u32*)(p + 8) = (u32)ReadInt32(in);
        *(u16*)(p + 0xc) = (u16)ReadInt16(in);
        ReadInt16(in);
        *(u16*)(p + 4) = *(u16*)(p + 0xc) & 0xff;
    } else {
        *(u16*)(p + 4) = (u16)ReadInt16(in);
        *(u32*)(p + 8) = (u32)(u16)ReadInt16(in);
        *(u16*)(p + 0xc) = (u16)ReadInt16(in);
    }
    if (*(u16*)(p + 4) == 0 && *(i32*)(p + 8) > 0)
        *(u32*)(p + 0x10) = (u32)New_kernSubTable0Data(mem, in);
    return p;
}

u8* New_kernSubTable_caller(void* mem, i32 flag, Stream* in)
{
    return New_kernSubTable(mem, flag, in);
}

} // namespace s008cc770

// ============================================================================
// s008cd6f0: sfnt sub-table readers and sloc helpers
// ============================================================================
namespace s008cd6f0 {

struct tsiMemObject;
typedef int (*PF_READ_TO_RAM)(void* id, uint8* dest, int32 offset, int32 numBytes);
struct InputStream {
    uint8* privateBase;            // +0x000
    PF_READ_TO_RAM ReadToRamFunc;  // +0x004
    void* nonRamID;                // +0x008
    uint8 tmp_ch[0x208];           // +0x00c
    uint32 cacheCount;             // +0x214
    uint32 posZero;                // +0x218
    uint32 pos;                    // +0x21c
    uint32 f220;                   // +0x220
    uint32 pad224[2];              // +0x224
    tsiMemObject* mem;             // +0x22c
};
struct sfnt_DirectoryEntry { uint32 tag, checkSum, offset, length; };
struct sfnt_OffsetTable {
    tsiMemObject* mem;           // +0x00
    int32 version;               // +0x04
    uint16 numOffsets;           // +0x08
    uint16 searchRange;          // +0x0a
    uint16 entrySelector;        // +0x0c
    uint16 rangeShift;           // +0x0e
    sfnt_DirectoryEntry* table;  // +0x10
};
struct kernSubEntry { uint32 key; uint16 value; uint16 pad06; };
struct kernSub10 {
    tsiMemObject* mem;       // +0x00
    uint16 count;            // +0x04
    uint16 pad06;            // +0x06
    int32 pad08;             // +0x08
    kernSubEntry* f0c;       // +0x0c
};
struct kernSubTable {
    tsiMemObject* mem;  // +0x00
    int16 version;      // +0x04
    int16 pad06;
    int32 pad08;        // +0x08
    int32 pad0c;        // +0x0c
    kernSub10* f10;     // +0x10
};
struct kernClass {
    tsiMemObject* mem;       // +0x00
    int16 version;           // +0x04
    int16 pad06;
    int32 nTables;           // +0x08
    kernSubTable** tables;   // +0x0c
};
struct sfntClass { uint8 pad00[0x74]; kernClass* kern; };
struct hheaClass {
    tsiMemObject* mem;           // +0x00
    int32 version;               // +0x04
    int16 Ascender;              // +0x08
    int16 Descender;             // +0x0a
    int16 LineGap;               // +0x0c
    uint16 advanceWidthMax;      // +0x0e
    int16 minLeftSideBearing;    // +0x10
    int16 minRightSideBearing;   // +0x12
    int16 xMaxExtent;            // +0x14
    int16 caretSlopeRise;        // +0x16
    int16 caretSlopeRun;         // +0x18
    int16 caretOffset;           // +0x1a
    int16 reserved2;             // +0x1c
    int16 reserved3;             // +0x1e
    int16 reserved4;             // +0x20
    int16 reserved5;             // +0x22
    int16 metricDataFormat;      // +0x24
    uint16 numberOfHMetrics;     // +0x26
};
struct hmtxClass {
    tsiMemObject* mem;   // +0x00
    int32 f04;           // +0x04
    int32 f08;           // +0x08
    uint16* f0c;         // +0x0c
    uint16* f10;         // +0x10
};
struct ttcfClass {
    tsiMemObject* mem;      // +0x0
    uint32 version;         // +0x4
    uint32 directoryCount;  // +0x8
    uint32* tableOffsets;   // +0xc
};
struct headClass {
    tsiMemObject* mem;       // +0x00
    int32 version;           // +0x04
    int32 fontRevision;      // +0x08
    uint32 checkSumAdjust;   // +0x0c
    uint32 magicNumber;      // +0x10
    uint16 flags;            // +0x14
    uint16 unitsPerEm;       // +0x16
    int32 created[2];        // +0x18
    int32 modified[2];       // +0x20
    int16 xMin;              // +0x28
    int16 yMin;              // +0x2a
    int16 xMax;              // +0x2c
    int16 yMax;              // +0x2e
    int16 macStyle;          // +0x30
    int16 lowestRecPPEM;     // +0x32
    int16 fontDirectionHint; // +0x34
    int16 indexToLocFormat;  // +0x36
    int16 glyphDataFormat;   // +0x38
};
struct maxpClass {
    tsiMemObject* mem;       // +0x00
    int32 version;           // +0x04
    uint16 numGlyphs;        // +0x08
    uint16 maxPoints;        // +0x0a
    uint16 maxContours;      // +0x0c
    uint16 maxCompositePoints;   // +0x0e
    uint16 maxCompositeContours; // +0x10
    uint16 maxZones;         // +0x12
    uint16 maxTwilightPoints;    // +0x14
    uint16 maxStorage;       // +0x16
    uint16 maxFunctionDefs;  // +0x18
    uint16 maxInstructionDefs;   // +0x1a
    uint16 maxStackElements; // +0x1c
    uint16 maxSizeOfInstructions; // +0x1e
    uint16 maxComponentElements;  // +0x20
    uint16 maxComponentDepth;     // +0x22
};
struct locaClass {
    tsiMemObject* mem;   // +0x00
    uint32* offsets;     // +0x04
    int32 n;             // +0x08
    int16 format;        // +0x0c
};
struct slocRecord { uint16 first; uint16 f2; int32 offset; };
struct slocClass {
    tsiMemObject* mem;      // +0x00
    int32 f04;              // +0x04
    uint16 count;           // +0x08
    int16 pad0a;
    slocRecord* records;    // +0x0c
    int32 f10;              // +0x10
    int32 f14;              // +0x14
};

// @ 0x008cd790
extern "C" void Delete_kernClass(kernClass* k)
{
    if (k != NULL) {
        for (int32 i = 0; i < k->nTables; i++) {
            kernSubTable* t = k->tables[i];
            if (t->version == 0) {
                kernSub10* s = t->f10;
                if (s != NULL) {
                    if (s->f0c != NULL) tsi_DeAllocMem(s->mem, s->f0c);
                    tsi_DeAllocMem(s->mem, s);
                }
            }
            tsi_DeAllocMem(t->mem, t);
        }
        tsi_DeAllocMem(k->mem, k->tables);
        tsi_DeAllocMem(k->mem, k);
    }
}

// 0x008cd610 (byte-exact in s008cc770; this copy gives GetSfntClassKernValue its callee)
static __declspec(noinline) uint16 GetKernSubTable0Value(kernSub10* t, uint16 hi, uint16 lo)
{
    kernSubEntry* rec = t->f0c;
    uint16 value = 0;
    uint32 key = ((uint32)hi << 16) | lo;
    int32 low = 0;
    int32 high = t->count;
    high--;
    do {
        int32 mid = (low + high) >> 1;
        uint32 k = rec[mid].key;
        if (key > k) {
            low = mid + 1;
        } else if (key < k) {
            high = mid - 1;
        } else {
            value = rec[mid].value;
            break;
        }
    } while (high >= low);
    return value;
}

// @ 0x008cd810
void GetSfntClassKernValue(sfntClass* sfnt, int32 a2, int32 a3, uint16* out1, uint16* out2)
{
    *out1 = 0;
    *out2 = 0;
    uint16 v = 0;
    kernClass* k = sfnt->kern;
    if (k != NULL) {
        if (k->nTables > 0 && k->tables[0]->version == 0)
            v = GetKernSubTable0Value(k->tables[0]->f10, (uint16)a2, (uint16)a3);
        *out1 = v;
    }
}

// @ 0x008cd860
extern "C" sfnt_OffsetTable* New_sfnt_OffsetTable(tsiMemObject* mem, InputStream* in)
{    sfnt_OffsetTable* t = (sfnt_OffsetTable*)tsi_AllocMem(mem, 0x14);
    t->mem = mem;
    t->version = ReadInt32(in);
    t->numOffsets = ReadInt16(in);
    t->searchRange = ReadInt16(in);
    t->entrySelector = ReadInt16(in);
    t->rangeShift = ReadInt16(in);
    t->table = (sfnt_DirectoryEntry*)tsi_AllocMem(mem, (uint32)t->numOffsets << 4);
    uint32* e = (uint32*)t->table;
    for (int32 i = 0; i < (int32)(uint32)t->numOffsets; i++) {
        *e = ReadInt32(in);
        e++;
        *e = ReadInt32(in);
        e++;
        *e = ReadInt32(in);
        e++;
        *e = ReadInt32(in);
        e++;
    }
    return t;}

// @ 0x008cd910
void Delete_sfnt_OffsetTable(sfnt_OffsetTable* t)
{
    if (t != NULL) {
        tsi_DeAllocMem(t->mem, t->table);
        tsi_DeAllocMem(t->mem, t);
    }
}

// @ 0x008cd940
static hheaClass* New_hheaClass(tsiMemObject* mem, InputStream* in)
{
    hheaClass* h = (hheaClass*)tsi_AllocMem(mem, 0x28);
    h->mem = mem;
    h->version = ReadInt32(in);
    h->Ascender = ReadInt16(in);
    h->Descender = ReadInt16(in);
    h->LineGap = ReadInt16(in);
    h->advanceWidthMax = ReadInt16(in);
    h->minLeftSideBearing = ReadInt16(in);
    h->minRightSideBearing = ReadInt16(in);
    h->xMaxExtent = ReadInt16(in);
    h->caretSlopeRise = ReadInt16(in);
    h->caretSlopeRun = ReadInt16(in);
    h->caretOffset = ReadInt16(in);
    h->reserved2 = ReadInt16(in);
    h->reserved3 = ReadInt16(in);
    h->reserved4 = ReadInt16(in);
    h->reserved5 = ReadInt16(in);
    h->metricDataFormat = ReadInt16(in);
    h->numberOfHMetrics = ReadInt16(in);
    return h;
}

// @ 0x008cda00
extern "C" hmtxClass* New_hmtxEmptyClass(tsiMemObject* mem, int32 n, int32 n2)
{
    hmtxClass* h = (hmtxClass*)tsi_AllocMem(mem, 0x14);
    h->mem = mem;
    h->f04 = n;
    h->f08 = n2;
    if (n2 <= 0) tsi_Error(mem, 0x2729);
    if (n <= 0) tsi_Error(mem, 0x2729);
    h->f0c = (uint16*)tsi_AllocMem(mem, n * 2);
    h->f10 = (uint16*)tsi_AllocMem(mem, n * 2);
    return h;
}

// @ 0x008cda70
static hmtxClass* New_hmtxClass(tsiMemObject* mem, InputStream* in, int32 count, int32 count2)
{
    int32 n = count;
    if (n > count2) n = count2;
    hmtxClass* h = New_hmtxEmptyClass(mem, count2, n);
    int32 i = 0;
    if (n > 0) {
        for (; i < n; i++) {
            h->f10[i] = ReadInt16(in);
            h->f0c[i] = ReadInt16(in);
        }
        if (i >= 1) {
            uint16 last = h->f10[i - 1];
            for (; i < count2; i++) {
                h->f10[i] = last;
                h->f0c[i] = ReadInt16(in);
            }
        }
    }
    return h;
}

// @ 0x008cdb00
static ttcfClass* New_ttcfClass(tsiMemObject* mem, InputStream* in)
{
    ttcfClass* t = NULL;
    Rewind_InputStream(in);
    if (ReadInt32(in) == 0x74746366) {
        t = (ttcfClass*)tsi_AllocMem(mem, 0x10);
        t->mem = mem;
        t->version = ReadInt32(in);
        t->directoryCount = ReadInt32(in);
        t->tableOffsets = (uint32*)tsi_AllocMem(mem, t->directoryCount * 4);
        for (int32 i = 0; i < (int32)t->directoryCount; i++) {
            t->tableOffsets[i] = ReadInt32(in);
        }
    }
    Rewind_InputStream(in);
    return t;
}

// @ 0x008cdb80
static headClass* New_headClass(tsiMemObject* mem, InputStream* in)
{
    headClass* h = (headClass*)tsi_AllocMem(mem, 0x3c);
    h->mem = mem;
    h->version = ReadInt32(in);
    h->fontRevision = ReadInt32(in);
    h->checkSumAdjust = ReadInt32(in);
    h->magicNumber = ReadInt32(in);
    h->flags = ReadInt16(in);
    h->unitsPerEm = ReadInt16(in);
    h->created[0] = ReadInt32(in);
    h->created[1] = ReadInt32(in);
    h->modified[0] = ReadInt32(in);
    h->modified[1] = ReadInt32(in);
    h->xMin = ReadInt16(in);
    h->yMin = ReadInt16(in);
    h->xMax = ReadInt16(in);
    h->yMax = ReadInt16(in);
    h->macStyle = ReadInt16(in);
    h->lowestRecPPEM = ReadInt16(in);
    h->fontDirectionHint = ReadInt16(in);
    h->indexToLocFormat = ReadInt16(in);
    h->glyphDataFormat = ReadInt16(in);
    return h;
}

// @ 0x008cdc50
static maxpClass* New_maxpClass(tsiMemObject* mem, InputStream* in)
{
    maxpClass* m = (maxpClass*)tsi_AllocMem(mem, 0x24);
    m->mem = mem;
    m->version = ReadInt32(in);
    m->numGlyphs = ReadInt16(in);
    if (m->version == 0x10000) {
        m->maxPoints = ReadInt16(in);
        m->maxContours = ReadInt16(in);
        m->maxCompositePoints = ReadInt16(in);
        m->maxCompositeContours = ReadInt16(in);
        m->maxZones = ReadInt16(in);
        m->maxTwilightPoints = ReadInt16(in);
        m->maxStorage = ReadInt16(in);
        m->maxFunctionDefs = ReadInt16(in);
        m->maxInstructionDefs = ReadInt16(in);
        m->maxStackElements = ReadInt16(in);
        m->maxSizeOfInstructions = ReadInt16(in);
        m->maxComponentElements = ReadInt16(in);
        m->maxComponentDepth = ReadInt16(in);
    } else {
        m->maxPoints = 4;
        m->maxContours = 0;
        m->maxCompositePoints = 0;
        m->maxCompositeContours = 0;
        m->maxZones = 1;
        m->maxTwilightPoints = 0;
        m->maxStorage = 0;
        m->maxFunctionDefs = 1;
        m->maxInstructionDefs = 0;
        m->maxStackElements = 1;
        m->maxSizeOfInstructions = 0;
        m->maxComponentElements = 0;
        m->maxComponentDepth = 0;
    }
    return m;
}

// @ 0x008cdd60
extern "C" locaClass* New_locaClass(tsiMemObject* mem, InputStream* in, int16 format, int32 numGlyphs)
{
    locaClass* l = (locaClass*)tsi_AllocMem(mem, 0x10);
    int32 n = numGlyphs >> (format + 1);
    l->format = format;
    l->mem = mem;
    l->n = n;
    l->offsets = (uint32*)tsi_AllocMem(mem, n * 4);
    if (in != NULL) {
        if (format == 1) {
            for (int32 i = 0; i < n; i++) {
                l->offsets[i] = ReadInt32(in);
            }
        } else if (format == 0) {
            for (int32 i = 0; i < n; i++) {
                int32 v = (uint16)ReadInt16(in);
                l->offsets[i] = (uint32)v * 2;
            }
        } else {
            tsi_Error(mem, 0x2729);
        }
    }
    return l;
}

// @ 0x008cde20
extern "C" slocClass* FF_New_slocClass(tsiMemObject* mem, InputStream* in)
{
    slocClass* s = (slocClass*)tsi_AllocMem(mem, sizeof(slocClass));
    s->mem = mem;
    s->f04 = ReadInt32(in);
    s->count = ReadInt16(in);
    slocRecord* records = (slocRecord*)tsi_AllocMem(mem, (uint32)s->count * sizeof(slocRecord));
    s->records = records;
    for (int32 i = 0; i < (int32)s->count; ++i) {
        records[i].first = ReadInt16(in);
        records[i].f2 = ReadInt16(in);
        records[i].offset = ReadInt32(in);
    }
    s->f10 = ReadInt32(in);
    s->f14 = Tell_InputStream(in);
    return s;
}

// @ 0x008cdec0
extern "C" int32 FF_SLOC_MapIndexToOffset(slocClass* s, InputStream* in, int32 index)
{
    slocRecord* rec = s->records;
    uint16 a = 0, c = 0;
    uint8 b;
    int32 lo, hi, mid;

    Seek_InputStream(in, s->f14 + index);
    if (in->pos < in->f220) {
        if (in->privateBase != NULL) {
            if (in->ReadToRamFunc == NULL) {
                b = in->privateBase[in->pos];
                in->pos++;
            } else {
                if ((in->pos - in->posZero) + 1 > in->cacheCount) PrimeT2KInputStream(in);
                b = in->privateBase[in->pos - in->posZero];
                in->pos++;
            }
        } else {
            uint8* p = in->tmp_ch;
            in->pos++;
            if (in->ReadToRamFunc(in->nonRamID, p, in->pos - 1, 1) < 0) {
                tsi_Error(in->mem, 0x2728);
                b = 0;
            } else {
                b = *p;
            }
        }
    } else {
        b = 0xff;
    }

    hi = (int32)s->count - 2;
    lo = 0;
    mid = 0;
    if (hi >= 0) {
        do {
            mid = (hi + lo + 1) >> 1;
            a = rec[mid].first;
            c = rec[mid + 1].first;
            if (index < (int32)a) {
                hi = mid - 1;
            } else {
                if (index < (int32)c) break;
                if (index < (int32)a) hi = mid - 1;
                else lo = mid + 1;
            }
        } while (lo <= hi);
    }
    return ((index - (int32)a) * (int32)rec[mid].f2) / ((int32)(uint16)(c - 1) - (int32)a)
           + rec[mid].offset - (int32)b;
}

// Stand-in callers keep the TU-local helpers referenced so cl emits them.
void* s008cd6f0_hhea(tsiMemObject* mem, InputStream* in) { return New_hheaClass(mem, in); }
void* s008cd6f0_hmtx(tsiMemObject* mem, InputStream* in, int32 count, int32 count2) { return New_hmtxClass(mem, in, count, count2); }
void* s008cd6f0_ttcf(tsiMemObject* mem, InputStream* in) { return New_ttcfClass(mem, in); }
void* s008cd6f0_head(tsiMemObject* mem, InputStream* in) { return New_headClass(mem, in); }
void* s008cd6f0_maxp(tsiMemObject* mem, InputStream* in) { return New_maxpClass(mem, in); }
void* s008cd6f0_loca(tsiMemObject* mem, InputStream* in, int16 format, int32 numGlyphs) { return New_locaClass(mem, in, format, numGlyphs); }

} // namespace s008cd6f0

// ============================================================================
// s008ce020: New_GlyphClass and the 'name' table property reader
// ============================================================================
namespace s008ce020 {

struct tsiMemObject;
typedef int (*PF_READ_TO_RAM2)(void* id, uint8* dest, int32 offset, int32 numBytes);
struct InputStream2 {
    uint8* privateBase;            // +0x000
    PF_READ_TO_RAM2 ReadToRamFunc; // +0x004
    void* nonRamID;                // +0x008
    uint8 tmp_ch[0x208];           // +0x00c
    uint32 cacheCount;             // +0x214
    uint32 posZero;                // +0x218
    uint32 pos;                    // +0x21c
    uint32 pad220[3];              // +0x220
    tsiMemObject* mem;             // +0x22c
};
struct GlyphClass {
    tsiMemObject* mem;      // +0x00
    int16 contourCount;     // +0x04
    int16 pad06;
    int32 pointCount32;     // +0x08
    int32 x0c;              // +0x0c
    int32 x10;              // +0x10
    int16 spBuffer[16];     // +0x14 (sp[8] + ep[8] for small glyphs)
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
};

static __inline int ReadUnsignedByteSlow(InputStream2* in)
{
    int error = in->ReadToRamFunc(in->nonRamID, in->tmp_ch, in->pos++, 1);
    if (error < 0) {
        tsi_Error(in->mem, 10024);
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

#define ARG_1_AND_2_ARE_WORDS 0x0001
#define WE_HAVE_A_SCALE 0x0008
#define MORE_COMPONENTS 0x0020
#define WE_HAVE_AN_X_AND_Y_SCALE 0x0040
#define WE_HAVE_A_TWO_BY_TWO 0x0080
#define WE_HAVE_INSTRUCTIONS 0x0100
#define ONCURVE 0x01
#define XSHORT 0x02
#define YSHORT 0x04
#define REPEAT_FLAGS 0x08
#define SHORT_X_IS_POS 0x10
#define NEXT_X_IS_ZERO 0x10
#define SHORT_Y_IS_POS 0x20
#define NEXT_Y_IS_ZERO 0x20
#define T2K_FB_HINTS 3

// @ 0x008ce020
static GlyphClass* New_GlyphClass(tsiMemObject* mem, InputStream2* in, char readHints, int16 lsb, uint16 aw,
                                  int16 tsb, uint16 ah)
{
    int i, k;
    int numberOfContours;
    int pointCount;
    int16* oox;
    int16* ooy;
    GlyphClass* t = (GlyphClass*)tsi_FastAllocN(mem, sizeof(GlyphClass), 0);

    t->mem = mem;
    t->ep = 0;
    t->sp = 0;
    t->componentData = 0;
    t->x54 = 0;
    t->x50 = 0;

    numberOfContours = ReadInt16(in);
    t->contourCountMax = (int16)numberOfContours;
    t->xmin = ReadInt16(in);
    t->ymin = ReadInt16(in);
    t->xmax = ReadInt16(in);
    t->ymax = ReadInt16(in);

    pointCount = 0;
    t->componentSize = 0;
    t->hintLength = 0;
    t->hintFragment = 0;
    t->x0c = 0;
    t->x10 = 0;
    t->x34 = 2;
    t->contourCount = 0;
    t->pointCount32 = 0;

    if (numberOfContours < 0) {
        int16 flags;
        int weHaveInstructions;
        int16* componentData;
        k = 0;
        t->componentSizeMax = 1024;
        componentData = (int16*)tsi_AllocMem(t->mem, 1024 * sizeof(int16));
        do {
            if (k >= t->componentSizeMax - 10) {
                t->componentSizeMax += t->componentSizeMax / 2;
                componentData = (int16*)tsi_ReAllocMem(t->mem, componentData, t->componentSizeMax * sizeof(int16));
            }
            flags = ReadInt16(in);
            weHaveInstructions = (flags & WE_HAVE_INSTRUCTIONS) != 0;
            componentData[k++] = flags;
            componentData[k++] = ReadInt16(in); // glyphIndex
            if (flags & ARG_1_AND_2_ARE_WORDS) {
                componentData[k++] = ReadInt16(in);
                componentData[k++] = ReadInt16(in);
            } else {
                componentData[k++] = ReadInt16(in);
            }
            if (flags & WE_HAVE_A_SCALE) {
                componentData[k++] = ReadInt16(in);
            } else if (flags & WE_HAVE_AN_X_AND_Y_SCALE) {
                componentData[k++] = ReadInt16(in);
                componentData[k++] = ReadInt16(in);
            } else if (flags & WE_HAVE_A_TWO_BY_TWO) {
                componentData[k++] = ReadInt16(in);
                componentData[k++] = ReadInt16(in);
                componentData[k++] = ReadInt16(in);
                componentData[k++] = ReadInt16(in);
            }
        } while (flags & MORE_COMPONENTS);

        t->hintLength = 0;
        if (weHaveInstructions) {
            t->hintLength = ReadInt16(in);
            if (readHints) {
                if (t->hintLength > 0) {
                    t->hintFragment = (uint8*)tsi_FastAllocN(t->mem, t->hintLength, T2K_FB_HINTS);
                    PeekInt16(in, t->hintFragment, t->hintLength);
                }
            } else {
                Seek_InputStream(in, Tell_InputStream(in) + t->hintLength);
                t->hintLength = 0;
            }
        }
        AllocGlyphPointMemory(t, 0);
        oox = t->oox;
        ooy = t->ooy;
        t->componentSize = k;
        t->componentData = componentData;
    } else if (numberOfContours > 0) {
        uint8* flags;
        uint8 flag;
        uint16 val;
        val = 0;
        if (numberOfContours <= 8) {
            t->sp = t->spBuffer;
            t->ep = t->sp + 8;
        } else {
            t->sp = (int16*)tsi_AllocMem(t->mem, numberOfContours * 2 * sizeof(int16));
            t->ep = t->sp + numberOfContours;
        }
        for (i = 0; i < numberOfContours; i++) {
            t->sp[i] = val;
            t->ep[i] = val = ReadInt16(in);
            val++;
        }
        pointCount = (int16)val;

        t->hintLength = ReadInt16(in);
        if (readHints) {
            if (t->hintLength > 0) {
                t->hintFragment = (uint8*)tsi_FastAllocN(t->mem, t->hintLength, T2K_FB_HINTS);
                PeekInt16(in, t->hintFragment, t->hintLength);
            }
        } else {
            Seek_InputStream(in, Tell_InputStream(in) + t->hintLength);
            t->hintLength = 0;
        }

        AllocGlyphPointMemory(t, pointCount);
        oox = t->oox;
        ooy = t->ooy;
        flags = t->onCurve;
        t->contourCount = numberOfContours;
        t->pointCount32 = (int16)pointCount;

        for (i = 0; i < pointCount;) {
            flags[i++] = flag = ReadUnsignedByteMacro(in);
            if (flag & REPEAT_FLAGS) {
                int count = ReadUnsignedByteMacro(in);
                while (count-- > 0) {
                    if (i >= pointCount) break;
                    flags[i++] = flag;
                }
            }
        }

        val = 0;
        for (i = 0; i < pointCount; i++) {
            flag = flags[i];
            if (flag & XSHORT) {
                if (flag & SHORT_X_IS_POS) {
                    val = val + ReadUnsignedByteMacro(in);
                } else {
                    val = val - ReadUnsignedByteMacro(in);
                }
            } else if (!(flag & NEXT_X_IS_ZERO)) {
                int16 stmp = (int16)(ReadUnsignedByteMacro(in) << 8);
                stmp = stmp | ReadUnsignedByteMacro(in);
                val = val + stmp;
            }
            oox[i] = val;
        }

        val = 0;
        for (i = 0; i < pointCount; i++) {
            flag = flags[i];
            flags[i] = (uint8)(flag & ONCURVE);
            if (flag & YSHORT) {
                if (flag & SHORT_Y_IS_POS) {
                    val = val + ReadUnsignedByteMacro(in);
                } else {
                    val = val - ReadUnsignedByteMacro(in);
                }
            } else if (!(flag & NEXT_Y_IS_ZERO)) {
                int16 stmp = (int16)(ReadUnsignedByteMacro(in) << 8);
                stmp = stmp | ReadUnsignedByteMacro(in);
                val = val + stmp;
            }
            ooy[i] = val;
        }
    } else {
        t->pointCount = 0;
        return t;
    }

    // phantom points: left side bearing, advance width, top side bearing, advance height
    ooy[pointCount] = 0;
    oox[pointCount] = (int16)(t->xmin - lsb);
    ooy[pointCount + 1] = 0;
    oox[pointCount + 1] = (int16)(oox[pointCount] + aw);
    {
        int mid = (oox[pointCount] + oox[pointCount + 1]) >> 1;
        ooy[pointCount + 2] = (int16)(t->ymax + tsb);
        oox[pointCount + 2] = (int16)mid;
        ooy[pointCount + 3] = (int16)(ooy[pointCount + 2] - ah);
        oox[pointCount + 3] = (int16)mid;
    }
    t->pointCount = (int16)pointCount;
    return t;
}

#define TT_TAG_name 0x6e616d65u

struct TTSfntRecord {
    uint32 tag;              // +0x00
    uint32 checksum;         // +0x04
    uint32 offset;           // +0x08
    uint32 length;           // +0x0c
};
struct TTSfntTable {
    uint32 pad00[2];         // +0x00
    uint16 numTables;        // +0x08
    uint16 pad0a;            // +0x0a
    uint32 pad0c;            // +0x0c
    TTSfntRecord* records;   // +0x10
};
struct TTFont {
    TTSfntTable* mpSfnt;     // +0x00
    uint32 pad04[(0x88 - 0x04) / 4];
    uint16 mPlatformID;      // +0x88
    uint16 mEncodingID;      // +0x8a
    uint32 pad8c[(0xdc - 0x8c) / 4];
    int32 mFileID;           // +0xdc
    uint32 padE0[(0xe8 - 0xe0) / 4];
    tsiMemObject* mpMem;     // +0xe8
};

// @ 0x008CEC20
void GetTTNameProperty(TTFont* font, int16 languageID, int16 nameID, char** outAscii, char** outUnicode)
{
    int16 platformID = (int16)font->mPlatformID;
    int16 encodingID = (int16)font->mEncodingID;
    int32 fileID = font->mFileID;
    TTSfntTable* sfnt = font->mpSfnt;
    int32 index;

    *outAscii = 0;
    *outUnicode = 0;

    int32 tableCount = sfnt->numTables;
    for (index = 0; index < tableCount; ++index) {
        if (sfnt->records[index].tag == TT_TAG_name)
            break;
    }
    if (index >= tableCount)
        return;
    TTSfntRecord* rec = &sfnt->records[index];
    if (rec == 0)
        return;

    int32 namedShort = 0;
    InputStream2* in = (InputStream2*)New_InputStream2(font->mpMem, fileID, rec->offset, rec->length, 0, 0);

    ReadInt16(in);                                    // format
    int32 nameCount = (uint16)ReadInt16(in);
    uint16 stringOffset = (uint16)ReadInt16(in);

    uint32 recordPos;
    int32 r;
    for (r = 0; r < nameCount; ++r) {
        recordPos = Tell_InputStream(in);
        if (ReadInt16(in) == platformID && ReadInt16(in) == encodingID && ReadInt16(in) == languageID &&
            ReadInt16(in) == nameID)
            break;
        Seek_InputStream(in, recordPos + 0xc);
    }
    if (r == nameCount) {
        Delete_InputStream(in, 0);
        return;
    }

    uint16 nameLength = (uint16)ReadInt16(in);
    uint16 nameOffset = (uint16)ReadInt16(in);
    Seek_InputStream(in, stringOffset + nameOffset);
    uint8* buffer = (uint8*)tsi_AllocMem(font->mpMem, nameLength + 2);

    if ((nameLength & 1) == 0) {
        int32 n = nameLength > 10 ? 10 : (int32)nameLength;
        while (n > 0) {
            --n;
            if (ReadUnsignedByteMacro(in) == 0) {
                namedShort = 1;
                break;
            }
        }
        Seek_InputStream(in, stringOffset + nameOffset);
    }

    int32 len;
    if (namedShort) {
        *outUnicode = (char*)buffer;
        len = 0;
        if (nameLength > 0) {
            int32 chars = (((int32)nameLength - 1) >> 1) + 1;
            len = chars * 2;
            int16* p = (int16*)buffer;
            do {
                *p++ = ReadInt16(in);
            } while (--chars != 0);
        }
    } else {
        *outAscii = (char*)buffer;
        len = 0;
        if (nameLength > 0) {
            do {
                buffer[len] = ReadUnsignedByteMacro(in);
                ++len;
            } while (len < (int32)nameLength);
        }
    }
    buffer[len] = 0;
    buffer[len + 1] = 0;

    Delete_InputStream(in, 0);
}

// Stand-in for the only caller, GetGlyphByIndex (0x008cefe0), so cl emits New_GlyphClass with the
// same register convention (mem in ECX, stream in EAX).
extern "C" GlyphClass* s008ce020_NewGlyphCaller(tsiMemObject* mem, InputStream2* in, char readHints, int16 lsb,
                                                uint16 aw, int16 tsb, uint16 ah)
{
    return New_GlyphClass(mem, in, readHints, lsb, aw, tsb, ah);
}

} // namespace s008ce020

// ============================================================================
// s008cfd50: the sfnt table-cache loader and the cmap glyph-index helpers
// ============================================================================
namespace s008cfd50 {

struct tsiMemObject;
struct InputStream;

#define tag_TTCHeader       0x74746366 /* 'ttcf' */
#define tag_FontHeader      0x68656164 /* 'head' */
#define tag_BFontHeader     0x62686564 /* 'bhed' */
#define tag_HoriHeader      0x68686561 /* 'hhea' */
#define tag_VertHeader      0x76686561 /* 'vhea' */
#define tag_MaxProfile      0x6d617870 /* 'maxp' */
#define tag_IndexToLoc      0x6c6f6361 /* 'loca' */
#define tag_CFF             0x43464620 /* 'CFF ' */
#define tag_DSIG            0x44534947 /* 'DSIG' */
#define tag_sloc            0x736c6f63 /* 'sloc' */
#define tag_ffst            0x66667374 /* 'ffst' */
#define tag_ffhm            0x6666686d /* 'ffhm' */
#define tag_HorizontalMetrics 0x686d7478 /* 'hmtx' */
#define tag_VerticalMetrics 0x766d7478 /* 'vmtx' */
#define tag_Kerning         0x6b65726e /* 'kern' */
#define tag_fvar            0x66766172 /* 'fvar' */
#define tag_EBLC            0x45424c43 /* 'EBLC' */
#define tag_bloc            0x626c6f63 /* 'bloc' */
#define tag_EBDT            0x45424454 /* 'EBDT' */
#define tag_bdat            0x62646174 /* 'bdat' */
#define tag_EBSC            0x45425343 /* 'EBSC' */
#define tag_PostScript      0x706f7374 /* 'post' */
#define tag_OS_2            0x4f532f32 /* 'OS/2' */
#define tag_cmap            0x636d6170 /* 'cmap' */
#define T2K_ERR_BAD_HMTX    10025

struct sfnt_DirectoryEntry {
    uint32 tag;           // +0x0
    uint32 checkSum;      // +0x4
    uint32 offset;        // +0x8
    uint32 length;        // +0xc
};
struct sfnt_OffsetTable {
    tsiMemObject* mem;           // +0x00
    int32 version;               // +0x04
    uint16 numOffsets;           // +0x08
    uint16 searchRange;          // +0x0a
    uint16 entrySelector;        // +0x0c
    uint16 rangeShift;           // +0x0e
    sfnt_DirectoryEntry* table;  // +0x10
};
struct ttcfClass {
    tsiMemObject* mem;      // +0x0
    uint32 version;         // +0x4
    uint32 directoryCount;  // +0x8
    uint32* tableOffsets;   // +0xc
};
struct headClass {
    tsiMemObject* mem;          // +0x00
    int32 version;              // +0x04
    int32 fontRevision;         // +0x08
    uint32 checkSumAdjustment;  // +0x0c
    uint32 magicNumber;         // +0x10
    uint16 flags;               // +0x14
    uint16 unitsPerEm;          // +0x16
    int32 created_bc;           // +0x18
    int32 created_ad;           // +0x1c
    int32 modified_bc;          // +0x20
    int32 modified_ad;          // +0x24
    int16 xMin;                 // +0x28
    int16 yMin;                 // +0x2a
    int16 xMax;                 // +0x2c
    int16 yMax;                 // +0x2e
    uint16 macStyle;            // +0x30
    uint16 lowestRecPPEM;       // +0x32
    int16 fontDirectionHint;    // +0x34
    int16 indexToLocFormat;     // +0x36
    int16 glyphDataFormat;      // +0x38
};
struct hheaClass {
    tsiMemObject* mem;           // +0x00
    int32 version;               // +0x04
    int16 Ascender;              // +0x08
    int16 Descender;             // +0x0a
    int16 LineGap;               // +0x0c
    uint16 advanceWidthMax;      // +0x0e
    int16 minLeftSideBearing;    // +0x10
    int16 minRightSideBearing;   // +0x12
    int16 xMaxExtent;            // +0x14
    int16 caretSlopeRise;        // +0x16
    int16 caretSlopeRun;         // +0x18
    int16 caretOffset;           // +0x1a
    int16 reserved2;             // +0x1c
    int16 reserved3;             // +0x1e
    int16 reserved4;             // +0x20
    int16 reserved5;             // +0x22
    int16 metricDataFormat;      // +0x24
    uint16 numberOfHMetrics;     // +0x26
};
struct maxpClass {
    tsiMemObject* mem;              // +0x00
    int32 version;                  // +0x04
    uint16 numGlyphs;               // +0x08
    uint16 maxPoints;               // +0x0a
    uint16 maxContours;             // +0x0c
    uint16 maxCompositePoints;      // +0x0e
    uint16 maxCompositeContours;    // +0x10
    uint16 maxElements;             // +0x12
    uint16 maxTwilightPoints;       // +0x14
    uint16 maxStorage;              // +0x16
    uint16 maxFunctionDefs;         // +0x18
    uint16 maxInstructionDefs;      // +0x1a
    uint16 maxStackElements;        // +0x1c
    uint16 maxSizeOfInstructions;   // +0x1e
    uint16 maxComponentElements;    // +0x20
    uint16 maxComponentDepth;       // +0x22
};
struct hmtxClass {
    tsiMemObject* mem;       // +0x00
    int32 numGlyphs;         // +0x04
    int32 numberOfHMetrics;  // +0x08
    int16* lsb;              // +0x0c
    uint16* aw;              // +0x10
};
struct locaClass {
    tsiMemObject* mem;       // +0x0
    uint32* offsets;         // +0x4
    int32 n;                 // +0x8
    int16 indexToLocFormat;  // +0xc
};
struct T2K_sloc_entry;
struct slocClass {
    tsiMemObject* mem;           // +0x00
    uint32 version;              // +0x04
    uint16 num_sloc_entries;     // +0x08
    T2K_sloc_entry* sloc;        // +0x0c
    uint32 numCorrections;       // +0x10
    uint32 correctionOffset;     // +0x14
};
struct kernPair0Struct {
    uint32 leftRightIndex;   // +0x0
    int16 value;             // +0x4
};
struct kernSubTable0Data {
    tsiMemObject* mem;           // +0x0
    uint16 nPairs;               // +0x4
    uint16 searchRange;          // +0x6
    uint16 entrySelector;        // +0x8
    uint16 rangeShift;           // +0xa
    kernPair0Struct* pairs;      // +0xc
};
struct kernSubTable {
    tsiMemObject* mem;           // +0x00
    uint16 version;              // +0x04
    int32 length;                // +0x08
    uint16 coverage;             // +0x0c
    void* kernData;              // +0x10
};
struct kernClass {
    tsiMemObject* mem;          // +0x0
    uint16 version;             // +0x4
    int32 nTables;              // +0x8
    kernSubTable** table;       // +0xc
};
struct T1Class {
    uint32_t pad00[0x30 / 4];
    int16 NumCharStrings;      // +0x030
    uint16 pad32;              // +0x032
    int16* codes;              // +0x034
    int16* adobeCodes;         // +0x038
    uint32_t pad3c[(0x1e0 - 0x3c) / 4];
    int32 upem;                // +0x1e0
};
struct CFFClass {
    uint32_t pad00[0xc / 4];
    int32 NumCharStrings;      // +0x00c
    uint16 charCodeToSID[256]; // +0x010
    uint32_t pad210[(0x21c - 0x210) / 4];
    int32 upem;                // +0x21c
};
struct PFR_CmapEntry {
    uint16 code;             // +0x0
    uint16 f02;              // +0x2
    uint32 rest;             // +0x4
};
struct PFRClass {
    uint32_t pad00[0xc / 4];
    PFR_CmapEntry* cmap;       // +0x00c
    uint32_t pad10[(0x108 - 0x10) / 4];
    int16 NumCharStrings;      // +0x108
    uint16 pad10a;             // +0x10a
    int32 upem;                // +0x10c
};
struct CMap2_SubTable {
    uint16 platformID;   // +0x0
    uint16 encodingID;   // +0x2
    uint32 offset;       // +0x4
};
struct CMap2 {
    tsiMemObject* mem;             // +0x00
    uint16 version;                // +0x04
    int16 nTables;                 // +0x06
    int32 numGlyphs;               // +0x08
    CMap2_SubTable** table;        // +0x0c
    uint8* data;                   // +0x10
    int32 length;                  // +0x14
    int16 selected;                // +0x18
    uint16 format;                 // +0x1a
    uint16 platformID;             // +0x1c
    uint16 encodingID;             // +0x1e
    uint16 f20;                    // +0x20
    uint16 charIndex[10];          // +0x22
};
struct ffstClass;
struct ffhmClass;
struct blocClass;
struct ebscClass;
struct T2KTTClass;
struct CFF_Class {
    uint32 offset;   // +0x0
    uint32 length;   // +0x4
};
struct DSIGClass {
    uint32 offset;   // +0x0
    uint32 length;   // +0x4
};
typedef void (*StyleMetricsFuncPtr)(hmtxClass* hmtx, tsiMemObject* mem, uint16 UPEM, int32* params);
struct sfntClass {
    sfnt_OffsetTable* offsetTable0;      // +0x00
    void* GetAWFuncPtr1;                 // +0x04
    void* GetAWParam1;                   // +0x08
    void* GetAWFuncPtr2;                 // +0x0c
    void* GetAWParam2;                   // +0x10
    uint16* awCache_hashKey;             // +0x14
    uint16* awCache_aw;                  // +0x18
    uint16 upem;                         // +0x1c
    T1Class* T1;                         // +0x20
    CFFClass* T2;                        // +0x24
    PFRClass* PFR;                       // +0x28
    slocClass* sloc;                     // +0x2c
    ffstClass* ffst;                     // +0x30
    ffhmClass* ffhm;                     // +0x34
    blocClass* bloc;                     // +0x38
    ebscClass* ebsc;                     // +0x3c
    uint32 bdatOffset;                   // +0x40
    T2KTTClass* t2kTT;                   // +0x44
    void* ffhint;                        // +0x48
    ttcfClass* ttcf;                     // +0x4c
    headClass* head;                     // +0x50
    maxpClass* maxp;                     // +0x54
    locaClass* loca;                     // +0x58
    void* gasp;                          // +0x5c
    hheaClass* hhea;                     // +0x60
    hheaClass* vhea;                     // +0x64
    hmtxClass* hmtx;                     // +0x68
    hmtxClass* vmtx;                     // +0x6c
    CMap2* cmap;                         // +0x70
    kernClass* kern;                     // +0x74
    CFF_Class CFF;                       // +0x78
    DSIGClass DSIG;                      // +0x80
    uint16 preferedPlatformID;           // +0x88
    uint16 preferedPlatformSpecificID;   // +0x8a
    int16 post_underlinePosition;        // +0x8c
    int16 post_underlineThickness;       // +0x8e
    uint32 isFixedPitch;                 // +0x90
    uint16 firstCharCode;                // +0x94
    uint16 lastCharCode;                 // +0x96
    uint16 hintsAvailable;               // +0x98
    int32 xPPEm;                         // +0x9c
    int32 yPPEm;                         // +0xa0
    void* globalHintsCache;              // +0xa4
    void* StyleFunc;                     // +0xa8
    StyleMetricsFuncPtr StyleMetricsFunc; // +0xac
    int32 params[4];                     // +0xb0
    int32 xScale;                        // +0xc0
    int32 yScale;                        // +0xc4
    int useNativeHints;                  // +0xc8
    int strokeGlyph;                     // +0xcc
    int greyScaleLevel;                  // +0xd0
    int32 currentCoordinate[2];          // +0xd4
    InputStream* in;                     // +0xdc
    InputStream* in2;                    // +0xe0
    void* out;                           // +0xe4
    tsiMemObject* mem;                   // +0xe8
    void* model;                         // +0xec
    int32 numGlyphs;                     // +0xf0
    int32 numberOfLogicalFonts;          // +0xf4
};

// ---------------------------------------------------------------- static table readers
static void Delete_sfnt_OffsetTable(sfnt_OffsetTable* t)
{
    if (t != NULL) {
        tsi_DeAllocMem(t->mem, t->table);
        tsi_DeAllocMem(t->mem, t);
    }
}
static ttcfClass* New_ttcfClass(tsiMemObject* mem, InputStream* in)
{
    ttcfClass* t = NULL;
    int i;
    Rewind_InputStream(in);
    if (ReadInt32(in) == tag_TTCHeader) {
        t = (ttcfClass*)tsi_AllocMem(mem, sizeof(ttcfClass));
        t->mem = mem;
        t->version = ReadInt32(in);
        t->directoryCount = ReadInt32(in);
        t->tableOffsets = (uint32*)tsi_AllocMem(mem, t->directoryCount * sizeof(uint32));
        for (i = 0; i < (int32)t->directoryCount; i++) {
            t->tableOffsets[i] = ReadInt32(in);
        }
    }
    Rewind_InputStream(in);
    return t;
}
static void Delete_ttcfClass(ttcfClass* t)
{
    if (t != NULL) {
        tsi_DeAllocMem(t->mem, t->tableOffsets);
        tsi_DeAllocMem(t->mem, t);
    }
}
static headClass* New_headClass(tsiMemObject* mem, InputStream* in)
{
    headClass* t = (headClass*)tsi_AllocMem(mem, sizeof(headClass));
    t->mem = mem;
    t->version = ReadInt32(in);
    t->fontRevision = ReadInt32(in);
    t->checkSumAdjustment = ReadInt32(in);
    t->magicNumber = ReadInt32(in);
    t->flags = ReadInt16(in);
    t->unitsPerEm = ReadInt16(in);
    t->created_bc = ReadInt32(in);
    t->created_ad = ReadInt32(in);
    t->modified_bc = ReadInt32(in);
    t->modified_ad = ReadInt32(in);
    t->xMin = ReadInt16(in);
    t->yMin = ReadInt16(in);
    t->xMax = ReadInt16(in);
    t->yMax = ReadInt16(in);
    t->macStyle = ReadInt16(in);
    t->lowestRecPPEM = ReadInt16(in);
    t->fontDirectionHint = ReadInt16(in);
    t->indexToLocFormat = ReadInt16(in);
    t->glyphDataFormat = ReadInt16(in);
    return t;
}
static void Delete_headClass(headClass* t)
{
    if (t != NULL) tsi_DeAllocMem(t->mem, t);
}
static hheaClass* New_hheaClass(tsiMemObject* mem, InputStream* in)
{
    hheaClass* t = (hheaClass*)tsi_AllocMem(mem, sizeof(hheaClass));
    t->mem = mem;
    t->version = ReadInt32(in);
    t->Ascender = ReadInt16(in);
    t->Descender = ReadInt16(in);
    t->LineGap = ReadInt16(in);
    t->advanceWidthMax = ReadInt16(in);
    t->minLeftSideBearing = ReadInt16(in);
    t->minRightSideBearing = ReadInt16(in);
    t->xMaxExtent = ReadInt16(in);
    t->caretSlopeRise = ReadInt16(in);
    t->caretSlopeRun = ReadInt16(in);
    t->caretOffset = ReadInt16(in);
    t->reserved2 = ReadInt16(in);
    t->reserved3 = ReadInt16(in);
    t->reserved4 = ReadInt16(in);
    t->reserved5 = ReadInt16(in);
    t->metricDataFormat = ReadInt16(in);
    t->numberOfHMetrics = ReadInt16(in);
    return t;
}
static void Delete_hheaClass(hheaClass* t)
{
    if (t != NULL) tsi_DeAllocMem(t->mem, t);
}
static hmtxClass* New_hmtxClass(tsiMemObject* mem, InputStream* in, int32 numGlyphs, int32 numberOfHMetrics)
{
    int i;
    hmtxClass* t;
    numberOfHMetrics = numberOfHMetrics > numGlyphs ? numGlyphs : numberOfHMetrics;
    t = (hmtxClass*)New_hmtxEmptyClass(mem, numGlyphs, numberOfHMetrics);
    for (i = 0; i < numberOfHMetrics; i++) {
        t->aw[i] = ReadInt16(in);
        t->lsb[i] = ReadInt16(in);
    }
    if (i >= 1) {
        uint16 lastAW = t->aw[i - 1];
        for (; i < numGlyphs; i++) {
            t->aw[i] = lastAW;
            t->lsb[i] = ReadInt16(in);
        }
    }
    return t;
}
static void Delete_hmtxClass(hmtxClass* t)
{
    if (t != NULL) {
        tsi_DeAllocMem(t->mem, t->lsb);
        tsi_DeAllocMem(t->mem, t->aw);
        tsi_DeAllocMem(t->mem, t);
    }
}
static maxpClass* New_maxpClass(tsiMemObject* mem, InputStream* in)
{
    maxpClass* t = (maxpClass*)tsi_AllocMem(mem, sizeof(maxpClass));
    t->mem = mem;
    t->version = ReadInt32(in);
    t->numGlyphs = ReadInt16(in);
    if (t->version == 0x00010000) {
        t->maxPoints = ReadInt16(in);
        t->maxContours = ReadInt16(in);
        t->maxCompositePoints = ReadInt16(in);
        t->maxCompositeContours = ReadInt16(in);
        t->maxElements = ReadInt16(in);
        t->maxTwilightPoints = ReadInt16(in);
        t->maxStorage = ReadInt16(in);
        t->maxFunctionDefs = ReadInt16(in);
        t->maxInstructionDefs = ReadInt16(in);
        t->maxStackElements = ReadInt16(in);
        t->maxSizeOfInstructions = ReadInt16(in);
        t->maxComponentElements = ReadInt16(in);
        t->maxComponentDepth = ReadInt16(in);
    } else {
        t->maxPoints = 4;
        t->maxContours = 0;
        t->maxCompositePoints = 0;
        t->maxCompositeContours = 0;
        t->maxElements = 1;
        t->maxTwilightPoints = 0;
        t->maxStorage = 0;
        t->maxFunctionDefs = 1;
        t->maxInstructionDefs = 0;
        t->maxStackElements = 1;
        t->maxSizeOfInstructions = 0;
        t->maxComponentElements = 0;
        t->maxComponentDepth = 0;
    }
    return t;
}
static void Delete_maxpClass(maxpClass* t)
{
    if (t != NULL) tsi_DeAllocMem(t->mem, t);
}
static void Delete_locaClass(locaClass* t)
{
    if (t != NULL) {
        tsi_DeAllocMem(t->mem, t->offsets);
        tsi_DeAllocMem(t->mem, t);
    }
}
static void FF_Delete_slocClass(slocClass* t)
{
    if (t != NULL) {
        tsi_DeAllocMem(t->mem, t->sloc);
        tsi_DeAllocMem(t->mem, t);
    }
}
static kernSubTable0Data* New_kernSubTable0Data(tsiMemObject* mem, InputStream* in)
{
    int i;
    kernSubTable0Data* t = (kernSubTable0Data*)tsi_AllocMem(mem, sizeof(kernSubTable0Data));
    t->mem = mem;
    t->nPairs = ReadInt16(in);
    t->searchRange = ReadInt16(in);
    t->entrySelector = ReadInt16(in);
    t->rangeShift = ReadInt16(in);
    t->pairs = (kernPair0Struct*)tsi_AllocMem(mem, t->nPairs * sizeof(kernPair0Struct));
    for (i = 0; i < t->nPairs; i++) {
        t->pairs[i].leftRightIndex = ReadInt32(in);
        t->pairs[i].value = ReadInt16(in);
    }
    return t;
}
static kernSubTable* New_kernSubTable(tsiMemObject* mem, int appleFormat, InputStream* in)
{
    kernSubTable* t = (kernSubTable*)tsi_AllocMem(mem, sizeof(kernSubTable));
    t->mem = mem;
    t->kernData = NULL;
    if (appleFormat) {
        t->length = ReadInt32(in);
        t->coverage = ReadInt16(in);
        ReadInt16(in);  // tupleIndex
        t->version = t->coverage & 0xff;
    } else {
        t->version = ReadInt16(in);
        t->length = (uint16)ReadInt16(in);
        t->coverage = ReadInt16(in);
    }
    if (t->version == 0 && t->length > 0) {
        t->kernData = New_kernSubTable0Data(mem, in);
    }
    return t;
}
// @ 0x008cd6f0
static kernClass* New_kernClass(tsiMemObject* mem, InputStream* in)
{
    int i;
    int appleFormat = 0;
    kernClass* t = (kernClass*)tsi_AllocMem(mem, sizeof(kernClass));
    t->mem = mem;
    t->version = ReadInt16(in);
    t->nTables = ReadInt16(in);
    if (t->version == 1 && t->nTables == 0) {
        t->nTables = ReadInt32(in);
        appleFormat = 1;
    }
    t->table = (kernSubTable**)tsi_AllocMem(mem, t->nTables * sizeof(kernSubTable*));
    for (i = 0; i < t->nTables; i++) {
        t->table[i] = New_kernSubTable(mem, appleFormat, in);
    }
    return t;
}

// @ 0x008ceb70
uint16 GetUPEM(sfntClass* t)
{
    if (t->upem == 0) {
        uint16 upem = 2048;
        if (t->T1 != NULL) {
            upem = (uint16)t->T1->upem;
        } else if (t->T2 != NULL) {
            upem = (uint16)t->T2->upem;
        } else if (t->PFR != NULL) {
            upem = (uint16)t->PFR->upem;
        } else if (t->sloc == NULL && t->head != NULL) {
            upem = t->head->unitsPerEm;
        }
        t->upem = upem;
    }
    return t->upem;
}

// @ 0x008cef90 (not in this slice)
int32 GetNumGlyphs_sfntClass(sfntClass* t)
{
    int32 n;
    if (t->T1 != NULL) return t->T1->NumCharStrings;
    if (t->T2 != NULL) return t->T2->NumCharStrings;
    if (t->PFR != NULL) return t->PFR->NumCharStrings;
    n = t->maxp->numGlyphs;
    if (t->loca != NULL && t->loca->n <= n) n = t->loca->n - 1;
    return n;
}

// Inlined at most call sites in the original TU.
// @ 0x008cebe0
sfnt_DirectoryEntry* GetTableDirEntry_sfntClass(sfntClass* t, int32 tag)
{
    int i;
    for (i = 0; i < t->offsetTable0->numOffsets; i++) {
        if (t->offsetTable0->table[i].tag == (uint32)tag) {
            return &t->offsetTable0->table[i];
        }
    }
    return NULL;
}

// Typed declarations matching the slice (the global ones at the top are variadic).
extern "C" {
int32 ReadInt32(InputStream* in);                                                  // 0x008cc0f0
int16 ReadInt16(InputStream* in);                                                  // 0x008cc190
void Rewind_InputStream(InputStream* in);                                          // 0x008cc550
void Seek_InputStream(InputStream* in, uint32 offset);
InputStream* New_InputStream2(tsiMemObject* mem, InputStream* in, uint32 offset, uint32 length,
                              int32 unused, int* errCode);
void Delete_InputStream(InputStream* t, int* errCode);
sfnt_OffsetTable* New_sfnt_OffsetTable(tsiMemObject* mem, InputStream* in);       // 0x008cd860
locaClass* New_locaClass(tsiMemObject* mem, InputStream* in, int16 indexToLocFormat, int32 length); // 0x008cdd60
void Delete_kernClass(kernClass* t);                                               // 0x008cd790
slocClass* FF_New_slocClass(tsiMemObject* mem, InputStream* in);                   // 0x008cde20
ffstClass* FF_New_ffstClass(tsiMemObject* mem, InputStream* in, int32 length);     // 0x008cbf10
ffhmClass* FF_New_ffhmClass(tsiMemObject* mem, InputStream* in);                   // 0x008cb6b0
void FF_Delete_ffhmClass(ffhmClass* t);                                            // 0x008cd910 (ICF)
blocClass* New_blocClass(tsiMemObject* mem, int fontIsSbitOnly, InputStream* in);  // 0x008c75f0
ebscClass* New_ebscClass(tsiMemObject* mem, InputStream* in);                      // 0x008c4030
void Delete_ebscClass(ebscClass* t);                                               // 0x008cd910 (ICF)
T2KTTClass* New_T2KTTClass(tsiMemObject* mem, InputStream* in, sfntClass* font);   // 0x008cc770
}

// ---------------------------------------------------------------- CacheKeyTables_sfntClass
// static: t in ESI
// @ 0x008cffd0
static int CacheKeyTables_sfntClass(sfntClass* t, InputStream* in, int32 logicalFontNumber)
{
    sfnt_DirectoryEntry* dirEntry;
    InputStream* in2;

    Delete_sfnt_OffsetTable(t->offsetTable0);  t->offsetTable0 = NULL;
    Delete_ttcfClass(t->ttcf);                 t->ttcf = NULL;
    Delete_headClass(t->head);                 t->head = NULL;
    Delete_hheaClass(t->hhea);                 t->hhea = NULL;
    Delete_hheaClass(t->vhea);                 t->vhea = NULL;
    Delete_hmtxClass(t->hmtx);                 t->hmtx = NULL;
    Delete_hmtxClass(t->vmtx);                 t->vmtx = NULL;
    Delete_maxpClass(t->maxp);                 t->maxp = NULL;
    Delete_locaClass(t->loca);                 t->loca = NULL;
    FF_Delete_slocClass(t->sloc);              t->sloc = NULL;
    Delete_T2KMemHeader((T2KMemHeader *)t->ffst);              t->ffst = NULL;
    FF_Delete_ffhmClass(t->ffhm);              t->ffhm = NULL;
    Delete_kernClass(t->kern);                 t->kern = NULL;
    Delete_blocClass((int *)t->bloc);                 t->bloc = NULL;
    Delete_ebscClass(t->ebsc);                 t->ebsc = NULL;
    t->CFF.offset = 0;
    t->CFF.length = 0;
    t->DSIG.offset = 0;
    t->DSIG.length = 0;

    t->ttcf = (ttcfClass*)New_ttcfClass(t->mem, in);
    if (t->ttcf != NULL) {
        t->numberOfLogicalFonts = t->ttcf->directoryCount;
        Seek_InputStream(in, t->ttcf->tableOffsets[logicalFontNumber]);
    }
    t->offsetTable0 = (sfnt_OffsetTable*)New_sfnt_OffsetTable(t->mem, in);

    dirEntry = GetTableDirEntry_sfntClass(t, tag_FontHeader);
    if (dirEntry == NULL) dirEntry = GetTableDirEntry_sfntClass(t, tag_BFontHeader);
    if (dirEntry != NULL) {
        in2 = (InputStream*)New_InputStream2(t->mem, in, dirEntry->offset, dirEntry->length, 0, NULL);
        t->head = New_headClass(t->mem, in2);
        Delete_InputStream(in2, NULL);
    }
    dirEntry = GetTableDirEntry_sfntClass(t, tag_HoriHeader);
    if (dirEntry != NULL) {
        in2 = (InputStream*)New_InputStream2(t->mem, in, dirEntry->offset, dirEntry->length, 0, NULL);
        t->hhea = New_hheaClass(t->mem, in2);
        Delete_InputStream(in2, NULL);
    }
    dirEntry = GetTableDirEntry_sfntClass(t, tag_VertHeader);
    if (dirEntry != NULL) {
        in2 = (InputStream*)New_InputStream2(t->mem, in, dirEntry->offset, dirEntry->length, 0, NULL);
        t->vhea = New_hheaClass(t->mem, in2);
        Delete_InputStream(in2, NULL);
    }
    if (t->head != NULL && t->head->glyphDataFormat == 2002) {
        if (t->hhea != NULL) {
            t->hhea->Ascender <<= 3;
            t->hhea->Descender <<= 3;
            t->hhea->LineGap <<= 3;
            t->hhea->advanceWidthMax <<= 3;
            t->hhea->minLeftSideBearing <<= 3;
            t->hhea->minRightSideBearing <<= 3;
            t->hhea->xMaxExtent <<= 3;
        }
        if (t->vhea != NULL) {
            t->vhea->Ascender <<= 3;
            t->vhea->Descender <<= 3;
            t->vhea->LineGap <<= 3;
            t->vhea->advanceWidthMax <<= 3;
            t->vhea->minLeftSideBearing <<= 3;
            t->vhea->minRightSideBearing <<= 3;
            t->vhea->xMaxExtent <<= 3;
        }
    }
    dirEntry = GetTableDirEntry_sfntClass(t, tag_MaxProfile);
    if (dirEntry != NULL) {
        in2 = (InputStream*)New_InputStream2(t->mem, in, dirEntry->offset, dirEntry->length, 0, NULL);
        t->maxp = New_maxpClass(t->mem, in2);
        Delete_InputStream(in2, NULL);
    }
    dirEntry = GetTableDirEntry_sfntClass(t, tag_IndexToLoc);
    if (dirEntry != NULL) {
        in2 = (InputStream*)New_InputStream2(t->mem, in, dirEntry->offset, dirEntry->length, 0, NULL);
        t->loca = (locaClass*)New_locaClass(t->mem, in2, t->head->indexToLocFormat, dirEntry->length);
        Delete_InputStream(in2, NULL);
    }
    dirEntry = GetTableDirEntry_sfntClass(t, tag_CFF);
    if (dirEntry != NULL) {
        t->CFF.offset = dirEntry->offset;
        t->CFF.length = dirEntry->length;
    }
    dirEntry = GetTableDirEntry_sfntClass(t, tag_DSIG);
    if (dirEntry != NULL) {
        t->DSIG.offset = dirEntry->offset;
        t->DSIG.length = dirEntry->length;
    }
    dirEntry = GetTableDirEntry_sfntClass(t, tag_sloc);
    if (dirEntry != NULL) {
        Seek_InputStream(in, dirEntry->offset);
        t->sloc = (slocClass*)FF_New_slocClass(t->mem, in);
    }
    dirEntry = GetTableDirEntry_sfntClass(t, tag_ffst);
    if (dirEntry != NULL) {
        in2 = (InputStream*)New_InputStream2(t->mem, in, dirEntry->offset, dirEntry->length, 0, NULL);
        t->ffst = (ffstClass*)FF_New_ffstClass(t->mem, in2, dirEntry->length);
        Delete_InputStream(in2, NULL);
    } else if (t->CFF.offset == 0) {
        t->ffst = (ffstClass*)FF_New_ffstClass(t->mem, NULL, 0);
    }
    dirEntry = GetTableDirEntry_sfntClass(t, tag_ffhm);
    if (dirEntry != NULL) {
        in2 = (InputStream*)New_InputStream2(t->mem, in, dirEntry->offset, dirEntry->length, 0, NULL);
        t->ffhm = (ffhmClass*)FF_New_ffhmClass(t->mem, in2);
        Delete_InputStream(in2, NULL);
    }
    dirEntry = GetTableDirEntry_sfntClass(t, tag_HorizontalMetrics);
    if (dirEntry != NULL && t->hhea != NULL && t->maxp != NULL) {
        in2 = (InputStream*)New_InputStream2(t->mem, in, dirEntry->offset, dirEntry->length, 0, NULL);
        t->hmtx = New_hmtxClass(t->mem, in2, GetNumGlyphs_sfntClass(t), t->hhea->numberOfHMetrics);
        Delete_InputStream(in2, NULL);
        if (t->StyleMetricsFunc != NULL) {
            t->StyleMetricsFunc(t->hmtx, t->mem, GetUPEM(t), t->params);
        }
    }
    dirEntry = GetTableDirEntry_sfntClass(t, tag_VerticalMetrics);
    if (dirEntry != NULL && t->vhea != NULL && t->maxp != NULL) {
        in2 = (InputStream*)New_InputStream2(t->mem, in, dirEntry->offset, dirEntry->length, 0, NULL);
        t->vmtx = New_hmtxClass(t->mem, in2, GetNumGlyphs_sfntClass(t), t->vhea->numberOfHMetrics);
        Delete_InputStream(in2, NULL);
    }
    dirEntry = GetTableDirEntry_sfntClass(t, tag_Kerning);
    if (dirEntry != NULL && GetTableDirEntry_sfntClass(t, tag_fvar) != NULL) {
        dirEntry = NULL;  // no kerning for variation fonts
    }
    t->kern = NULL;
    if (dirEntry != NULL && dirEntry->length > 8) {
        in2 = (InputStream*)New_InputStream2(t->mem, in, dirEntry->offset, dirEntry->length, 0, NULL);
        t->kern = New_kernClass(t->mem, in2);
        Delete_InputStream(in2, NULL);
    }

    t->bdatOffset = 0;
    t->bloc = NULL;
    t->ebsc = NULL;
    dirEntry = GetTableDirEntry_sfntClass(t, tag_EBLC);
    if (dirEntry == NULL) dirEntry = GetTableDirEntry_sfntClass(t, tag_bloc);
    if (dirEntry != NULL) {
        Seek_InputStream(in, dirEntry->offset);
        t->bloc = (blocClass*)New_blocClass(t->mem, t->loca == NULL, in);
        dirEntry = GetTableDirEntry_sfntClass(t, tag_EBDT);
        if (dirEntry == NULL) dirEntry = GetTableDirEntry_sfntClass(t, tag_bdat);
        if (dirEntry != NULL) {
            uint32 version;
            Seek_InputStream(in, dirEntry->offset);
            version = ReadInt32(in);
            if (version >= 0x00020000 && version < 0x00030000) {
                t->bdatOffset = dirEntry->offset;
            }
        }
    }
    dirEntry = GetTableDirEntry_sfntClass(t, tag_EBSC);
    if (dirEntry != NULL) {
        in2 = (InputStream*)New_InputStream2(t->mem, in, dirEntry->offset, dirEntry->length, 0, NULL);
        t->ebsc = (ebscClass*)New_ebscClass(t->mem, in2);
        Delete_InputStream(in2, NULL);
    }

    if (t->head != NULL && (t->head->glyphDataFormat < 2000 || t->head->glyphDataFormat > 2002)
        && t->CFF.offset == 0) {
        t->t2kTT = (T2KTTClass*)New_T2KTTClass(t->mem, in, t);
    }

    dirEntry = GetTableDirEntry_sfntClass(t, tag_PostScript);
    if (dirEntry != NULL) {
        Seek_InputStream(in, dirEntry->offset + 8);
        t->post_underlinePosition = ReadInt16(in);
        t->post_underlineThickness = ReadInt16(in);
        t->isFixedPitch = ReadInt32(in);
    } else {
        t->post_underlinePosition = 0;
        t->post_underlineThickness = 0;
        t->isFixedPitch = 0;
    }
    dirEntry = GetTableDirEntry_sfntClass(t, tag_OS_2);
    if (dirEntry != NULL) {
        Seek_InputStream(in, dirEntry->offset + 64);  // usFirstCharIndex
        t->firstCharCode = ReadInt16(in);
        t->lastCharCode = ReadInt16(in);
    } else {
        t->firstCharCode = 0;
        t->lastCharCode = 0xffff;
    }
    return 1;
}

// ---------------------------------------------------------------- cmap
// The five sub-table lookups and their dispatcher. All are static: the compiler picks the argument registers of
// functions local to the file, and retail's callers pass theirs that way.
// f20 is the number of text bytes the code took: 2, or 1 for a one-byte code of a format 2 table.

// @ 0x008cd350
// Format 4: segments with a delta. A binary search narrows the end codes down to a few, a linear one finds the
// segment; startCode, idDelta and idRangeOffset follow at steps of segCountX2.
static uint16 FUN_008cd350(CMap2* cmap, uint16 code)
{
    uint8* p = cmap->data + cmap->table[cmap->selected]->offset + 6;
    uint16 segCountX2 = *p++;
    segCountX2 <<= 8;
    segCountX2 |= *p;
    p += 7;                  // past searchRange, entrySelector and rangeShift, to endCode[]
    if (segCountX2 > 14) {
        uint16 lo = 0;
        uint16 hi = segCountX2 - 2;
        do {
            uint16 mid = ((lo + hi) >> 1) & 0xfffe;
            uint16 end = p[mid];
            end <<= 8;
            end |= p[mid + 1];
            if (code > end) lo = mid + 2;
            else            hi = mid;
        } while (hi - lo > 12);
        p += lo;
    }
    uint16 endCode;
    do {
        endCode = *p++;
        endCode <<= 8;
        endCode |= *p++;
    } while (code > endCode);
    p += segCountX2;         // the pad word after endCode[] makes up for the step past the match
    uint16 startCode = p[0];
    startCode <<= 8;
    startCode |= p[1];
    uint16 glyph = 0;
    if (code >= startCode) {
        uint16 index = code - startCode;
        p += segCountX2;
        uint16 idDelta = p[0];
        idDelta <<= 8;
        idDelta |= p[1];
        p += segCountX2;
        uint16 idRangeOffset = p[0];
        idRangeOffset <<= 8;
        idRangeOffset |= p[1];
        if (idRangeOffset == 0) {
            glyph = idDelta + code;
        } else {
            p += idRangeOffset;
            p += index;      // two bytes per glyph index
            p += index;
            if (p >= cmap->data + cmap->length) return 0;
            glyph = p[0];
            glyph <<= 8;
            glyph |= p[1];
            glyph += idDelta;
        }
    }
    if (glyph >= cmap->numGlyphs) return 0;
    return glyph;
}

// @ 0x008cd4b0
// Format 6 (trimmed table): first code, entry count, then one big-endian glyph index per code.
static uint16 FUN_008cd4b0(CMap2* cmap, uint16 code)
{
    uint8* p = cmap->data + cmap->table[cmap->selected]->offset + 6;
    uint16 first = *p++;
    first <<= 8;
    first |= *p++;
    code -= first;
    uint16 count = *p++;
    count <<= 8;
    count |= *p++;
    uint16 glyph = 0;
    if (code < count) {
        p += code * 2;
        glyph = p[0];
        glyph <<= 8;
        glyph |= p[1];
    }
    return glyph;
}

// @ 0x008cd260
// Format 9999: a first-glyph index per high byte, then a 256-bit presence map per high byte. The glyph is the
// first index plus the number of codes present before this one (0xe994 holds the bit counts of 0..7).
static uint16 FUN_008cd260(CMap2* cmap, uint16 code)
{
    uint16 result = 0;
    int32 hi = (uint8)(code >> 8);
    uint8 lo = (uint8)code;
    uint8* p = cmap->data + cmap->table[cmap->selected]->offset + 6;
    uint16 glyph = p[hi * 2];
    glyph <<= 8;
    glyph |= p[hi * 2 + 1];
    p += 0x200;              // the presence maps follow the 256 first-glyph indices
    p += hi * 0x100 / 8;     // 32 bytes per high byte
    int32 n = lo >> 3;
    if (p[n] & (1 << (lo & 7))) {
        int32 sum = 0;
        for (int32 i = 0; i < n; ++i) {
            uint8 v = *p++;
            sum += (v & 1) + ((0xe994 >> (v & 0xe)) & 3);
            v >>= 4;
            sum += (v & 1) + ((0xe994 >> (v & 0xe)) & 3);
        }
        uint8 v = *p;
        for (int32 j = 0; j <= (lo & 7); ++j) {
            sum += v & 1;
            v >>= 1;
        }
        result = sum + glyph;
    }
    return result;
}

// Format 0: one byte per code. Inlined into the dispatcher.
static inline uint16 GetFormat0GlyphIndex(CMap2* cmap, uint16 code)
{
    uint16 glyph = 0;
    uint8* p = cmap->data + cmap->table[cmap->selected]->offset + 6;
    if (code < 0x100) glyph = p[code];
    return glyph;
}

// @ 0x008cfb70
// Format 2 (mixed one and two byte codes): 256 offsets of sub-headers by high byte, then the sub-headers (firstCode,
// entryCount, idDelta, idRangeOffset), then the glyph indices.
static uint16 cmap2_char_index(CMap2* cmap, uint16 code)
{
    uint16 glyph = 0;
    uint16 hi = code >> 8;
    uint16 lo = code & 0xff;
    uint8* keys = cmap->data + cmap->table[cmap->selected]->offset + 6;
    uint8* p = keys;
    p += hi;                 // two bytes per key
    p += hi;
    int16 key = p[0] * 0x100 + p[1];
    uint8* subHeader = keys + 0x200 + key;
    int16 firstCode = subHeader[0] * 0x100 + subHeader[1];
    if (lo < firstCode) {
        cmap->f20 = 2;
        return 0;
    }
    if (*(uint16*)p == 0) {  // sub-header 0: a one-byte code
        cmap->f20 = 1;
        if (code > 0xff) return 0;
        if (*(uint16*)(keys + lo * 2) != 0) return 0;
    }
    uint16 index = (uint8)(lo - subHeader[1]);
    int16 entryCount = subHeader[2] * 0x100 + subHeader[3];
    if (index < entryCount) {
        cmap->f20 = 2;
        p = subHeader + 6;
        int16 idRangeOffset = p[0] * 0x100 + p[1];
        p += idRangeOffset;
        p += index;
        p += index;
        if (*(uint16*)p != 0) {
            uint8* idDelta = subHeader + 4;
            glyph = p[0] * 0x100 + p[1];
            glyph += idDelta[0] * 0x100 + idDelta[1];
        }
    }
    return glyph;
}

// @ 0x008cfcb0
static uint16 cmap_char_index(CMap2* cmap, uint16 code)
{
    uint16 format = cmap->format;
    uint16 glyph = 0;
    cmap->f20 = 2;
    if (format == 0)         glyph = GetFormat0GlyphIndex(cmap, code);
    else if (format == 2)    glyph = cmap2_char_index(cmap, code);
    else if (format == 4)    glyph = FUN_008cd350(cmap, code);
    else if (format == 6)    glyph = FUN_008cd4b0(cmap, code);
    else if (format == 9999) glyph = FUN_008cd260(cmap, code);
    return glyph;
}

// @ 0x008cfd50
static CMap2* New_cmapClass(tsiMemObject* mem, InputStream* in, uint16 platformID,
                            uint16 platformSpecificID)
{
    CMap2* t;
    int32 i;
    int32 j;
    uint8 c;

    t = (CMap2*)tsi_AllocMem(mem, sizeof(CMap2));
    t->mem = mem;
    t->version = (uint16)ReadInt16(in);
    t->nTables = ReadInt16(in);
    t->numGlyphs = 0xffffff;
    t->table = (CMap2_SubTable**)tsi_AllocMem(mem, t->nTables * 4);
    for (i = 0; i < t->nTables; i++) {
        t->table[i] = (CMap2_SubTable*)tsi_AllocMem(mem, 8);
        t->table[i]->platformID = (uint16)ReadInt16(in);
        t->table[i]->encodingID = (uint16)ReadInt16(in);
        t->table[i]->offset = (uint32)ReadInt32(in);
    }
    Rewind_InputStream(in);
    t->length = GetStreamLength(in);
    t->data = (uint8*)tsi_AllocMem(mem, t->length);
    PeekInt16(in, t->data, t->length);
    t->selected = 0;
    for (i = 0; i <= 4; i++) {
        for (j = 0; j < t->nTables; j++) {
            CMap2_SubTable* entry = t->table[j];
            uint16 fmt = (uint16)((t->data[entry->offset] << 8)
                                  | t->data[entry->offset + 1]);
            if (i == 0) {
                if (fmt != 0 && fmt != 2 && fmt != 4 && fmt != 6 && fmt != 9999)
                    continue;
                bool platformMatch = entry->platformID == platformID;
                bool encodingMatch = entry->encodingID == platformSpecificID;
                if (platformMatch) {
                    if (encodingMatch || platformSpecificID == 0xffff) {
                        t->selected = (int16)j;
                        i = 999;
                        break;
                    }
                } else if (encodingMatch && platformID == 0xffff) {
                    t->selected = (int16)j;
                    i = 999;
                    break;
                }
            } else if (i == 1) {
                if (fmt != 0) continue;
                t->selected = 0;
                i = 999;
                break;
            } else if (i == 2) {
                if (fmt != 2) continue;
                t->selected = 0;
                i = 999;
                break;
            } else if (i == 3) {
                if (fmt != 4) continue;
                t->selected = 0;
                i = 999;
                break;
            } else {
                if (fmt != 6 && fmt != 9999) continue;
                t->selected = 0;
                i = 999;
                break;
            }
        }
    }
    i = t->selected;
    t->format = (uint16)((t->data[t->table[i]->offset] << 8)
                         | t->data[t->table[i]->offset + 1]);
    t->platformID = t->table[i]->platformID;
    t->encodingID = t->table[i]->encodingID;
    if (t->format != 0 && t->format != 2 && t->format != 4 && t->format != 6
        && t->format != 9999) {
        tsi_Error(mem, 0x2725);
    }
    uint16* charIndex = t->charIndex;
    for (c = '0'; c <= '9'; c++) {
        uint16 index = cmap_char_index(t, c);
        *charIndex = index;
        if (index == 0)
            *charIndex = 0xffff;
        charIndex++;
    }
    return t;
}

// @ 0x008d0a80
void ff_LoadCMAP(sfntClass* t)
{
    sfnt_DirectoryEntry* dirEntry;
    InputStream* in2;
    if (t->cmap != NULL)
        return;
    dirEntry = GetTableDirEntry_sfntClass(t, tag_cmap);
    if (dirEntry == NULL)
        return;
    in2 = (InputStream*)New_InputStream2(t->mem, t->in, dirEntry->offset, dirEntry->length, 0, NULL);
    t->cmap = New_cmapClass(t->mem, in2, t->preferedPlatformID, t->preferedPlatformSpecificID);
    t->cmap->numGlyphs = t->numGlyphs;
    Delete_InputStream(in2, NULL);
}

// Local declarations matching the slice's typed externs (the global ones above are variadic).
extern "C" uint16 tsi_T1CodeToGlyphIndex(T1Class* t, int16 code);    // 0x008b81a0
extern "C" uint16 T2_CharCodeToGlyphIndex(CFFClass* t, uint16 code); // 0x008bdfe0
extern "C" uint16 tsi_PFRGetGlyphIndex(PFRClass* obj, int16 key);            // 0x008b3400

// @ 0x008d0b00
uint16 GetSfntClassGlyphIndex(sfntClass* t, int32 code)
{
    if (t->T1 != NULL)
        return tsi_T1CodeToGlyphIndex(t->T1, (int16)code);
    if (t->T2 != NULL && t->CFF.length == 0)
        return T2_CharCodeToGlyphIndex(t->T2, (uint16)code);
    if (t->PFR != NULL)
        return tsi_PFRGetGlyphIndex(t->PFR, (int16)code);
    ff_LoadCMAP(t);
    if (t->cmap != NULL)
        return cmap_char_index(t->cmap, (uint16)code);
    return 0;
}

// @ 0x008d0b60
int IsFigure(sfntClass* t, uint16 code)
{
    uint16 i;
    int32 n;
    if (t->T1 != NULL) {
        uint16 c = t->T1->codes[code];
        return c >= '0' && c <= '9';
    }
    if (t->T2 != NULL && t->CFF.length == 0) {
        for (i = 0x30; i < 0x3a; i++) {
            if (t->T2->charCodeToSID[i] == code)
                return 1;
        }
        return 0;
    }
    if (t->PFR != NULL) {
        uint16 c = t->PFR->cmap[code].code;
        return c >= '0' && c <= '9';
    }
    ff_LoadCMAP(t);
    if (t->cmap != NULL) {
        for (n = 0; n < 10; n++) {
            if (t->cmap->charIndex[n] == code)
                return 1;
        }
    }
    return 0;
}

// Stand-in for New_sfntClassLogical's two calls (0x008d0d39, 0x008d101a): makes cl emit
// CacheKeyTables_sfntClass with t in ESI like the original.
int s008cfd50_CacheKeyTablesCaller(sfntClass* t, int32 logicalFontNumber, int* errCode)
{
    if (!CacheKeyTables_sfntClass(t, t->in, logicalFontNumber)) {
        *errCode = T2K_ERR_BAD_HMTX;
        return 0;
    }
    if (!CacheKeyTables_sfntClass(t, t->in, logicalFontNumber + 1)) {
        *errCode = T2K_ERR_BAD_HMTX;
        return 0;
    }
    return 1;
}

} // namespace s008cfd50

// ----------------------------------------------------------------------------
// sfnt stand-ins with the same layouts as the ones in the s008cef90 slice.
// The global-scope functions once kept in the _at_008cef90 placeholder are not
// redefined here (their symbols belong to that object); see namespace
// s008cef90 below for byte-exact copies of the two functions.
struct tsiMemObject;
struct InputStream;
struct GlyphClass;
struct hmtxClass;

struct sfnt_DirectoryEntry {
    uint32 tag;           // +0x0
    uint32 checkSum;      // +0x4
    uint32 offset;        // +0x8
    uint32 length;        // +0xc
};

struct sfnt_OffsetTable {
    tsiMemObject* mem;           // +0x00
    int32 version;               // +0x04
    uint16 numOffsets;           // +0x08
    uint16 searchRange;          // +0x0a
    uint16 entrySelector;        // +0x0c
    uint16 rangeShift;           // +0x0e
    sfnt_DirectoryEntry* table;  // +0x10
};

struct ttcfClass {
    tsiMemObject* mem;      // +0x0
    uint32 version;         // +0x4
    uint32 directoryCount;  // +0x8
    uint32* tableOffsets;   // +0xc
};

struct headClass {
    tsiMemObject* mem;      // +0x00
    uint32 pad04[(0x38 - 4) / 4];
    int16 glyphDataFormat;  // +0x38 (2000 == 'T2K' scaler)
};

struct hheaClass {
    tsiMemObject* mem;           // +0x00
    int32 version;               // +0x04
    int16 Ascender;              // +0x08
    int16 Descender;             // +0x0a
    int16 LineGap;               // +0x0c
    uint16 advanceWidthMax;      // +0x0e
    int16 minLeftSideBearing;    // +0x10
    int16 minRightSideBearing;   // +0x12
    int16 xMaxExtent;            // +0x14
    int16 caretSlopeRise;        // +0x16
    int16 caretSlopeRun;         // +0x18
    int16 caretOffset;           // +0x1a
    int16 reserved2;             // +0x1c
    int16 reserved3;             // +0x1e
    int16 reserved4;             // +0x20
    int16 reserved5;             // +0x22
    int16 metricDataFormat;      // +0x24
    uint16 numberOfHMetrics;     // +0x26
};

struct maxpClass {
    tsiMemObject* mem;   // +0x00
    int32 version;       // +0x04
    uint16 numGlyphs;    // +0x08
};

struct hmtxClass {
    tsiMemObject* mem;       // +0x00
    int32 numGlyphs;         // +0x04
    int32 numberOfHMetrics;  // +0x08
    int16* lsb;              // +0x0c
    uint16* aw;              // +0x10
};

struct locaClass {
    tsiMemObject* mem;       // +0x0
    uint32* offsets;         // +0x4
    int32 n;                 // +0x8
    int16 indexToLocFormat;  // +0xc
};

struct slocClass {
    tsiMemObject* mem;       // +0x00
    uint32 pad04[2];
    void* sloc;              // +0x0c
};

struct T1Class {
    uint32 pad00[0xc];       // 0x00..0x2f
    int16 NumCharStrings;    // +0x30
    uint16 pad32;
    uint32 pad34[(0x1e8 - 0x34) / 4];
    uint16 m1e8;             // +0x1e8
    uint16 pad1ea;
    uint16 m1ec;             // +0x1ec
    uint16 pad1ee;
    uint16 m1f0;             // +0x1f0
    uint16 pad1f2;
    uint16 m1f4;             // +0x1f4
    uint16 pad1f6;
    int32 m1f8;              // +0x1f8
    uint16 m1fc;             // +0x1fc
    uint16 pad1fe;
    uint16 m200;             // +0x200
};

struct CFFClass {
    uint32 pad00[3];         // 0x00..0x0b
    int32 NumCharStrings;    // +0x0c
    uint32 pad10[(0x224 - 0x10) / 4];
    uint16 m224;             // +0x224
    uint16 pad226;
    uint16 m228;             // +0x228
    uint16 pad22a;
    uint16 m22c;             // +0x22c
    uint16 pad22e;
    uint16 m230;             // +0x230
    uint16 pad232;
    int32 m234;              // +0x234
    uint32 pad238[(0x3a4 - 0x238) / 4];
    uint16 m3a4;             // +0x3a4
    uint16 pad3a6;
    uint16 m3a8;             // +0x3a8
};

struct PFRClass {
    uint32 pad00[0x108 / 4]; // 0x00..0x107
    int16 NumCharStrings;    // +0x108
    uint16 pad10a;
    uint32 pad10c[2];
    uint16 m114;             // +0x114
    uint16 pad116;
    uint16 m118;             // +0x118
    uint16 pad11a;
    uint16 m11c;             // +0x11c
    uint16 pad11e;
    uint16 m120;             // +0x120
    uint16 pad122;
    int32 m124;              // +0x124
};

struct GlyphClass {
    uint32 pad00[0x38 / 4];
    int16 pointCount;    // +0x38
    uint16 pad3a;
    uint32 pad3c[14];    // 0x3c..0x73
    uint16 f74;          // +0x74
    uint16 f76;          // +0x76
};

typedef void (*StyleMetricsFuncPtr)(hmtxClass* hmtx, tsiMemObject* mem, uint16 UPEM, int32* params);

struct sfntClass {
    sfnt_OffsetTable* offsetTable0;       // +0x00
    void* GetAWFuncPtr1;                  // +0x04
    void* GetAWParam1;                    // +0x08
    void* GetAWFuncPtr2;                  // +0x0c
    void* GetAWParam2;                    // +0x10
    uint16* awCache_hashKey;              // +0x14
    uint16* awCache_aw;                   // +0x18
    uint16 upem;                          // +0x1c
    T1Class* T1;                          // +0x20
    CFFClass* T2;                         // +0x24
    PFRClass* PFR;                        // +0x28
    slocClass* sloc;                      // +0x2c
    void* ffst;                           // +0x30
    void* ffhm;                           // +0x34
    void* bloc;                           // +0x38
    void* ebsc;                           // +0x3c
    uint32 bdatOffset;                    // +0x40
    void* t2kTT;                          // +0x44
    void* ffhint;                         // +0x48
    ttcfClass* ttcf;                      // +0x4c
    headClass* head;                      // +0x50
    maxpClass* maxp;                      // +0x54
    locaClass* loca;                      // +0x58
    void* gasp;                           // +0x5c
    hheaClass* hhea;                      // +0x60
    hheaClass* vhea;                      // +0x64
    hmtxClass* hmtx;                      // +0x68
    hmtxClass* vmtx;                      // +0x6c
    void* cmap;                           // +0x70
    void* kern;                           // +0x74
    uint32 CFF_offset;                    // +0x78
    uint32 CFF_length;                    // +0x7c
    uint32 DSIG_offset;                   // +0x80
    uint32 DSIG_length;                   // +0x84
    uint16 preferedPlatformID;            // +0x88
    uint16 preferedPlatformSpecificID;    // +0x8a
    int16 post_underlinePosition;         // +0x8c
    int16 post_underlineThickness;        // +0x8e
    uint32 isFixedPitch;                  // +0x90
    uint16 firstCharCode;                 // +0x94
    uint16 lastCharCode;                  // +0x96
    uint16 hintsAvailable;                // +0x98
    int32 xPPEm;                          // +0x9c
    int32 yPPEm;                          // +0xa0
    void* globalHintsCache;               // +0xa4
    void* StyleFunc;                      // +0xa8
    StyleMetricsFuncPtr StyleMetricsFunc; // +0xac
    int32 params[4];                      // +0xb0
    int32 xScale;                         // +0xc0
    int32 yScale;                         // +0xc4
    int useNativeHints;                   // +0xc8
    int strokeGlyph;                      // +0xcc
    int greyScaleLevel;                   // +0xd0
    int32 currentCoordinate[2];           // +0xd4
    InputStream* in;                      // +0xdc
    InputStream* in2;                     // +0xe0
    void* out;                            // +0xe4
    tsiMemObject* mem;                    // +0xe8
    void* model;                          // +0xec
    int32 numGlyphs;                      // +0xf0
    int32 numberOfLogicalFonts;           // +0xf4
};

struct Rec {
    uint32 key;    // +0x0
    uint16 v;      // +0x4
    uint16 pad;    // +0x6
};

// The byte-exact copies of 0x008cef90 (GetNumGlyphs_sfntClass) and 0x008cfac0
// (FF_SortMapRecords) are defined inside namespace s008cef90 below.  They are
// intentionally not defined at global scope here: those global symbols belong
// to the _at_008cef90 object, and defining them again in this object breaks the
// link.  The namespace copies have identical bodies and the same layouts.

// ============================================================================
// s008cef90: glyph counting/loading and the small sfnt accessors
// ============================================================================
namespace s008cef90 {

struct tsiMemObject;
struct InputStream;
struct GlyphClass;
struct hmtxClass;

struct sfnt_DirectoryEntry {
    uint32 tag;           // +0x0
    uint32 checkSum;      // +0x4
    uint32 offset;        // +0x8
    uint32 length;        // +0xc
};

struct sfnt_OffsetTable {
    tsiMemObject* mem;           // +0x00
    int32 version;               // +0x04
    uint16 numOffsets;           // +0x08
    uint16 searchRange;          // +0x0a
    uint16 entrySelector;        // +0x0c
    uint16 rangeShift;           // +0x0e
    sfnt_DirectoryEntry* table;  // +0x10
};

struct ttcfClass {
    tsiMemObject* mem;      // +0x0
    uint32 version;         // +0x4
    uint32 directoryCount;  // +0x8
    uint32* tableOffsets;   // +0xc
};

struct headClass {
    tsiMemObject* mem;      // +0x00
    uint32 pad04[(0x38 - 4) / 4];
    int16 glyphDataFormat;  // +0x38 (2000 == 'T2K' scaler)
};

struct hheaClass {
    tsiMemObject* mem;           // +0x00
    int32 version;               // +0x04
    int16 Ascender;              // +0x08
    int16 Descender;             // +0x0a
    int16 LineGap;               // +0x0c
    uint16 advanceWidthMax;      // +0x0e
    int16 minLeftSideBearing;    // +0x10
    int16 minRightSideBearing;   // +0x12
    int16 xMaxExtent;            // +0x14
    int16 caretSlopeRise;        // +0x16
    int16 caretSlopeRun;         // +0x18
    int16 caretOffset;           // +0x1a
    int16 reserved2;             // +0x1c
    int16 reserved3;             // +0x1e
    int16 reserved4;             // +0x20
    int16 reserved5;             // +0x22
    int16 metricDataFormat;      // +0x24
    uint16 numberOfHMetrics;     // +0x26
};

struct maxpClass {
    tsiMemObject* mem;   // +0x00
    int32 version;       // +0x04
    uint16 numGlyphs;    // +0x08
};

struct hmtxClass {
    tsiMemObject* mem;       // +0x00
    int32 numGlyphs;         // +0x04
    int32 numberOfHMetrics;  // +0x08
    int16* lsb;              // +0x0c
    uint16* aw;              // +0x10
};

struct locaClass {
    tsiMemObject* mem;       // +0x0
    uint32* offsets;         // +0x4
    int32 n;                 // +0x8
    int16 indexToLocFormat;  // +0xc
};

struct slocClass {
    tsiMemObject* mem;       // +0x00
    uint32 pad04[2];
    void* sloc;              // +0x0c
};

struct T1Class {
    uint32 pad00[0xc];       // 0x00..0x2f
    int16 NumCharStrings;    // +0x30
    uint16 pad32;
    uint32 pad34[(0x1e8 - 0x34) / 4];
    uint16 m1e8;             // +0x1e8
    uint16 pad1ea;
    uint16 m1ec;             // +0x1ec
    uint16 pad1ee;
    uint16 m1f0;             // +0x1f0
    uint16 pad1f2;
    uint16 m1f4;             // +0x1f4
    uint16 pad1f6;
    int32 m1f8;              // +0x1f8
    uint16 m1fc;             // +0x1fc
    uint16 pad1fe;
    uint16 m200;             // +0x200
};

struct CFFClass {
    uint32 pad00[3];         // 0x00..0x0b
    int32 NumCharStrings;    // +0x0c
    uint32 pad10[(0x224 - 0x10) / 4];
    uint16 m224;             // +0x224
    uint16 pad226;
    uint16 m228;             // +0x228
    uint16 pad22a;
    uint16 m22c;             // +0x22c
    uint16 pad22e;
    uint16 m230;             // +0x230
    uint16 pad232;
    int32 m234;              // +0x234
    uint32 pad238[(0x3a4 - 0x238) / 4];
    uint16 m3a4;             // +0x3a4
    uint16 pad3a6;
    uint16 m3a8;             // +0x3a8
};

struct PFRClass {
    uint32 pad00[0x108 / 4]; // 0x00..0x107
    int16 NumCharStrings;    // +0x108
    uint16 pad10a;
    uint32 pad10c[2];
    uint16 m114;             // +0x114
    uint16 pad116;
    uint16 m118;             // +0x118
    uint16 pad11a;
    uint16 m11c;             // +0x11c
    uint16 pad11e;
    uint16 m120;             // +0x120
    uint16 pad122;
    int32 m124;              // +0x124
};

struct GlyphClass {
    uint32 pad00[0x38 / 4];
    int16 pointCount;    // +0x38
    uint16 pad3a;
    uint32 pad3c[14];    // 0x3c..0x73
    uint16 f74;          // +0x74
    uint16 f76;          // +0x76
};

typedef void (*StyleMetricsFuncPtr)(hmtxClass* hmtx, tsiMemObject* mem, uint16 UPEM, int32* params);

struct sfntClass {
    sfnt_OffsetTable* offsetTable0;       // +0x00
    void* GetAWFuncPtr1;                  // +0x04
    void* GetAWParam1;                    // +0x08
    void* GetAWFuncPtr2;                  // +0x0c
    void* GetAWParam2;                    // +0x10
    uint16* awCache_hashKey;              // +0x14
    uint16* awCache_aw;                   // +0x18
    uint16 upem;                          // +0x1c
    T1Class* T1;                          // +0x20
    CFFClass* T2;                         // +0x24
    PFRClass* PFR;                        // +0x28
    slocClass* sloc;                      // +0x2c
    void* ffst;                           // +0x30
    void* ffhm;                           // +0x34
    void* bloc;                           // +0x38
    void* ebsc;                           // +0x3c
    uint32 bdatOffset;                    // +0x40
    void* t2kTT;                          // +0x44
    void* ffhint;                         // +0x48
    ttcfClass* ttcf;                      // +0x4c
    headClass* head;                      // +0x50
    maxpClass* maxp;                      // +0x54
    locaClass* loca;                      // +0x58
    void* gasp;                           // +0x5c
    hheaClass* hhea;                      // +0x60
    hheaClass* vhea;                      // +0x64
    hmtxClass* hmtx;                      // +0x68
    hmtxClass* vmtx;                      // +0x6c
    void* cmap;                           // +0x70
    void* kern;                           // +0x74
    uint32 CFF_offset;                    // +0x78
    uint32 CFF_length;                    // +0x7c
    uint32 DSIG_offset;                   // +0x80
    uint32 DSIG_length;                   // +0x84
    uint16 preferedPlatformID;            // +0x88
    uint16 preferedPlatformSpecificID;    // +0x8a
    int16 post_underlinePosition;         // +0x8c
    int16 post_underlineThickness;        // +0x8e
    uint32 isFixedPitch;                  // +0x90
    uint16 firstCharCode;                 // +0x94
    uint16 lastCharCode;                  // +0x96
    uint16 hintsAvailable;                // +0x98
    int32 xPPEm;                          // +0x9c
    int32 yPPEm;                          // +0xa0
    void* globalHintsCache;               // +0xa4
    void* StyleFunc;                      // +0xa8
    StyleMetricsFuncPtr StyleMetricsFunc; // +0xac
    int32 params[4];                      // +0xb0
    int32 xScale;                         // +0xc0
    int32 yScale;                         // +0xc4
    int useNativeHints;                   // +0xc8
    int strokeGlyph;                      // +0xcc
    int greyScaleLevel;                   // +0xd0
    int32 currentCoordinate[2];           // +0xd4
    InputStream* in;                      // +0xdc
    InputStream* in2;                     // +0xe0
    void* out;                            // +0xe4
    tsiMemObject* mem;                    // +0xe8
    void* model;                          // +0xec
    int32 numGlyphs;                      // +0xf0
    int32 numberOfLogicalFonts;           // +0xf4
};

struct Metrics {
    int32 flag;    // +0x00
    uint16 f04;    // +0x04
    uint16 f06;    // +0x06
    uint16 f08;    // +0x08
    uint16 f0a;    // +0x0a
    int32 f0c;     // +0x0c
    int32 f10;     // +0x10
    uint16 f14;    // +0x14
    uint16 f16;    // +0x16
};

struct Rec {
    uint32 key;    // +0x0
    uint16 v;      // +0x4
    uint16 pad;    // +0x6
};

// Imported helpers (global variadic declarations at the top of this file cover these calls).
extern "C" void* New_GlyphClassT2K(tsiMemObject* mem, InputStream* in, int32 flag, int32 lsb, int32 aw,
                   int32 tsb, int32 ah, void* model);                              // 0x008b0560

// @ 0x008cef90
int32 GetNumGlyphs_sfntClass(sfntClass* t)
{
    int32 n;
    if (t->T1 != NULL) return t->T1->NumCharStrings;
    if (t->T2 != NULL) return t->T2->NumCharStrings;
    if (t->PFR != NULL) return t->PFR->NumCharStrings;
    n = t->maxp->numGlyphs;
    if (t->loca != NULL && t->loca->n <= n) n = t->loca->n - 1;
    return n;
}

// @ 0x008cefe0
GlyphClass* GetGlyphByIndex(sfntClass* t, int32 glyph, uint32 flag, uint16* outAW, uint16* outVAW)
{
    GlyphClass* g;
    sfnt_DirectoryEntry* de;
    InputStream* in;
    int32 m, lsb, aw, vlsb, vaw;
    uint32 lo, hi;

    *outAW = 0;
    *outVAW = 0;

    if (t->T1 != NULL) {
        m = 0;
        if (t->xPPEm != -1 && t->yPPEm != -1) {
            m = t->xPPEm;
            if (t->yPPEm <= t->xPPEm) m = t->yPPEm;
        }
        if ((uint8)flag == 0) {
            g = (GlyphClass*)tsi_T1GetGlyphByIndex(t->T1, (uint16)glyph, (int16*)outAW,
                                                   (int16*)outVAW, NULL, -1);
        } else {
            g = (GlyphClass*)tsi_T1GetGlyphByIndex(t->T1, (uint16)glyph, (int16*)outAW,
                                                   (int16*)outVAW, t->ffhint, m);
            if (g->pointCount == 0) {
                FFT1HintClass_releaseMem((::FFT1HintClass*)t->ffhint);
            }
        }
        g->f76 = (uint16)glyph;
        return g;
    }
    if (t->T2 != NULL) {
        g = (GlyphClass*)tsi_T2GetGlyphByIndex((::CFFClass_s008bb550*)t->T2, (uint16)glyph, outAW, (uint16*)outVAW);
        g->f76 = (uint16)glyph;
        return g;
    }
    if (t->PFR != NULL) {
        if ((uint8)flag == 0) {
            g = (GlyphClass*)tsi_PFRGetGlyphByIndex(t->PFR, (uint16)glyph, (int16*)outAW, outVAW, NULL);
        } else {
            g = (GlyphClass*)tsi_PFRGetGlyphByIndex(t->PFR, (uint16)glyph, (int16*)outAW, outVAW, t->ffhint);
            if (g->pointCount == 0) {
                FFT1HintClass_releaseMem((::FFT1HintClass*)t->ffhint);
            }
        }
        g->f76 = (uint16)glyph;
        return g;
    }
    if (t->head->glyphDataFormat == 2002) {
        g = (GlyphClass*)BuildGlyphT2KS((::T2KSFont*)t, NULL, glyph, outAW, (int16*)outVAW, 0, 0);
        g->f76 = (uint16)glyph;
        return g;
    }
    de = (sfnt_DirectoryEntry*)s008cfd50::GetTableDirEntry_sfntClass((s008cfd50::sfntClass*)t, 0x676c7966);
    if (de != NULL && t->loca != NULL && (t->hmtx != NULL || t->vmtx != NULL)
        && glyph >= 0 && glyph < t->numGlyphs) {
        lo = t->loca->offsets[glyph];
        hi = t->loca->offsets[glyph + 1];
        if (t->hmtx != NULL) {
            aw = t->hmtx->aw[glyph];
            lsb = (uint16)t->hmtx->lsb[glyph];
        } else {
            aw = 0x800;
            lsb = 0;
        }
        if (t->vmtx != NULL) {
            vaw = t->vmtx->aw[glyph];
            vlsb = (uint16)t->vmtx->lsb[glyph];
        } else {
            vaw = 0;
            vlsb = 0;
            if (t->hhea != NULL) {
                vaw = (uint16)(t->hhea->LineGap - t->hhea->Descender + t->hhea->Ascender);
                vlsb = vaw / 10;
            }
        }
        if (lo < hi) {
            in = (InputStream*)New_InputStream2(t->mem, t->in, de->offset + lo, hi - lo, 2, NULL);
            if (t->head->glyphDataFormat == 2000) {
                g = (GlyphClass*)New_GlyphClassT2K(t->mem, in, (int32)flag, lsb, aw, vlsb, vaw, t->model);
            } else {
                g = (GlyphClass*)s008ce020::New_GlyphClass((s008ce020::tsiMemObject*)t->mem, (s008ce020::InputStream2*)in, (char)flag, lsb, aw, vlsb, vaw);
            }
            Delete_InputStream(in, NULL);
        } else {
            g = (GlyphClass*)New_EmptyGlyph(t->mem, lsb, aw, vlsb, vaw);
        }
        *outAW = (uint16)aw;
        *outVAW = (uint16)vaw;
        g->f76 = (uint16)glyph;
        return g;
    }
    g = (GlyphClass*)New_EmptyGlyph(t->mem, 0, 0, 0, 0);
    g->f76 = (uint16)glyph;
    return g;
}

// @ 0x008cf330
extern "C" void FF_SetStyleCallbacks(sfntClass* t, uint32* src)
{
    if (src != NULL) {
        t->StyleFunc = (void*)src[0];
        t->StyleMetricsFunc = (StyleMetricsFuncPtr)src[1];
        t->params[0] = (int32)src[2];
        t->params[1] = (int32)src[3];
        t->params[2] = (int32)src[4];
        t->params[3] = (int32)src[5];
    } else {
        t->StyleFunc = NULL;
        t->StyleMetricsFunc = NULL;
    }
}

// @ 0x008cf390
uint16 Get_HMTX_AW(hmtxClass* h, uint16 i)
{
    return h->aw[i];
}

// @ 0x008cf3b0
extern "C" uint16 Get_Cached_AW(sfntClass* t, uint32 code)
{
    uint16 idx = (uint16)((uint16)code % 251);
    uint16 r;

    if (t->awCache_hashKey == NULL) {
        uint16* p = (uint16*)tsi_AllocMem(t->mem, 0x3ec);
        int32 i;
        t->awCache_aw = p + 251;
        t->awCache_hashKey = p;
        for (i = 0; i < 251; i++) p[i] = 0xffff;
    } else {
        uint32 off = idx * 2;
        if (*(uint16*)((char*)t->awCache_hashKey + off) == (uint16)code) {
            return *(uint16*)((char*)t->awCache_aw + off);
        }
    }
    r = ((uint16 (__cdecl*)(void*, uint32))t->GetAWFuncPtr2)(t->GetAWParam2, code);
    t->awCache_hashKey[idx] = (uint16)code;
    t->awCache_aw[idx] = r;
    return r;
}

// @ 0x008cf450
extern "C" uint16 FF_GetUPEM(sfntClass* t)
{
    return t->upem;
}

// @ 0x008cf460
void GetFontWideOutlineMetrics(sfntClass* t, Metrics* a, Metrics* b)
{
    int32 v;
    int32 i;

    b->flag = 0;
    a->flag = 0;
    a->f14 = 0;
    a->f16 = 0;
    b->f14 = 0;
    b->f16 = 0;

    if (t->T1 != NULL) {
        a->flag = 1;
        a->f04 = t->T1->m1e8;
        a->f06 = t->T1->m1ec;
        a->f08 = t->T1->m1f0;
        a->f0a = t->T1->m1f4;
        v = t->T1->m1f8;
        a->f0c = 0;
        a->f10 = 0x10000;
        if (v != 0) {
            if (v < 0) v = -v;
            a->f0c = util_FixSin(v);
            a->f10 = util_FixSin(0x5a0000 - v);
        }
        a->f14 = t->T1->m1fc;
        a->f16 = t->T1->m200;
        return;
    }
    if (t->T2 != NULL) {
        a->flag = 1;
        a->f04 = t->T2->m224;
        a->f06 = t->T2->m228;
        a->f08 = t->T2->m22c;
        a->f0a = t->T2->m230;
        v = t->T2->m234;
        a->f0c = 0;
        a->f10 = 0x10000;
        if (v != 0) {
            if (v < 0) v = -v;
            a->f0c = util_FixSin(v);
            a->f10 = util_FixSin(0x5a0000 - v);
        }
        a->f14 = t->T2->m3a4;
        a->f16 = t->T2->m3a8;
        return;
    }
    if (t->PFR != NULL) {
        a->flag = 1;
        a->f04 = t->PFR->m114;
        a->f06 = t->PFR->m118;
        a->f08 = t->PFR->m11c;
        a->f0a = t->PFR->m120;
        v = t->PFR->m124;
        a->f0c = 0;
        a->f10 = 0x10000;
        if (v != 0) {
            if (v < 0) v = -v;
            a->f0c = util_FixSin(v);
            a->f10 = util_FixSin(0x5a0000 - v);
        }
        return;
    }
    a->f14 = t->post_underlinePosition;
    a->f16 = t->post_underlineThickness;
    if (t->hhea != NULL) {
        a->flag = 1;
        a->f04 = t->hhea->Ascender;
        a->f06 = t->hhea->Descender;
        a->f08 = t->hhea->LineGap;
        a->f0a = t->hhea->advanceWidthMax;
        a->f0c = t->hhea->caretSlopeRun;
        a->f10 = t->hhea->caretSlopeRise;
        for (i = 0; i < 16; i++) {
            if (a->f0c >= 0x10000 || a->f0c <= -0x10000
                || a->f10 >= 0x10000 || a->f10 <= -0x10000) break;
            a->f0c *= 2;
            a->f10 *= 2;
        }
    }
    if (t->vhea != NULL) {
        b->flag = 1;
        b->f04 = t->vhea->Ascender;
        b->f06 = t->vhea->Descender;
        b->f08 = t->vhea->LineGap;
        b->f0a = t->vhea->advanceWidthMax;
        b->f0c = t->vhea->caretSlopeRun;
        b->f10 = t->vhea->caretSlopeRise;
        for (i = 0; i < 16; i++) {
            if (b->f0c >= 0x10000 || b->f0c <= -0x10000
                || b->f10 >= 0x10000 || b->f10 <= -0x10000) break;
            b->f0c *= 2;
            b->f10 *= 2;
        }
    }
}

// @ 0x008cf8d0
void FF_Delete_sfntClass(sfntClass* t, int* jmpbuf)
{
    tsiMemObject* mem;
    ttcfClass* ttcf;
    sfnt_OffsetTable* ot;
    slocClass* sloc;

    if (jmpbuf != NULL) {
        int r;
        mem = t->mem;
        r = setjmp3((char*)mem + 0x10, 0);
        *jmpbuf = r;
        if (r != 0) {
            tsi_EmergencyShutDown(mem);
            return;
        }
    }
    mem = t->mem;

    ttcf = t->ttcf;
    if (ttcf != NULL) {
        tsi_DeAllocMem(ttcf->mem, ttcf->tableOffsets);
        tsi_DeAllocMem(ttcf->mem, ttcf);
    }
    ot = t->offsetTable0;
    if (ot != NULL) {
        tsi_DeAllocMem(ot->mem, ot->table);
        tsi_DeAllocMem(ot->mem, ot);
    }
    if (t->head != NULL) tsi_DeAllocMem(t->head->mem, t->head);
    if (t->hhea != NULL) tsi_DeAllocMem(t->hhea->mem, t->hhea);
    if (t->vhea != NULL) tsi_DeAllocMem(t->vhea->mem, t->vhea);
    if (t->hmtx != NULL) {
        tsi_DeAllocMem(t->hmtx->mem, t->hmtx->lsb);
        tsi_DeAllocMem(t->hmtx->mem, t->hmtx->aw);
        tsi_DeAllocMem(t->hmtx->mem, t->hmtx);
    }
    if (t->vmtx != NULL) {
        tsi_DeAllocMem(t->vmtx->mem, t->vmtx->lsb);
        tsi_DeAllocMem(t->vmtx->mem, t->vmtx->aw);
        tsi_DeAllocMem(t->vmtx->mem, t->vmtx);
    }
    if (t->maxp != NULL) tsi_DeAllocMem(t->maxp->mem, t->maxp);
    if (t->loca != NULL) {
        tsi_DeAllocMem(t->loca->mem, t->loca->offsets);
        tsi_DeAllocMem(t->loca->mem, t->loca);
    }
    sloc = t->sloc;
    if (sloc != NULL) {
        tsi_DeAllocMem(sloc->mem, sloc->sloc);
        tsi_DeAllocMem(sloc->mem, sloc);
    }

    Delete_T2KMemHeader((T2KMemHeader *)t->ffst);
    s008cd6f0::Delete_sfnt_OffsetTable((s008cd6f0::sfnt_OffsetTable*)t->ffhm);
    s008cc770::Delete_cmapClass((u8*)t->cmap);
    Delete_kernClass(t->kern);
    tsi_DeleteT1Class(t->T1);
    tsi_DeleteCFFClass(t->T2);
    tsi_DeletePFRClass(t->PFR);
    Delete_blocClass((int *)t->bloc);
    s008cd6f0::Delete_sfnt_OffsetTable((s008cd6f0::sfnt_OffsetTable*)t->ebsc);
    Delete_T2KTTClass(t->t2kTT);
    Delete_FFT1HintClass((::FFT1HintClass*)t->ffhint);

    tsi_DeAllocMem(mem, t->awCache_hashKey);
    tsi_DeAllocMem(mem, t);
}

// @ 0x008cfac0
void FF_SortMapRecords(Rec* base, int32 n)
{
    int32 gap;
    for (gap = n / 2; gap > 0; gap /= 2) {
        int32 i;
        for (i = gap; i < n; i++) {
            int32 j;
            for (j = i - gap; j >= 0; j -= gap) {
                uint32 a = base[j].key;
                uint32 b = base[j + gap].key;
                if (a <= b) break;
                uint16 va = base[j].v;
                base[j].key = b;
                base[j].v = base[j + gap].v;
                base[j + gap].v = va;
                base[j + gap].key = a;
            }
        }
    }
}

} // namespace s008cef90

// ============================================================================
// s008d0c10: the sfnt class factory
// ============================================================================
namespace s008d0c10 {

struct tsiMemObject;
struct hmtxClass; // keep PFRClass::hmtx in this namespace, not the global stand-in above
struct sfntClass;
struct T1Class;
struct CFFClass;
struct PFRClass;
struct kernSubTable;
struct hashEntry;

struct tsiMemHeader {          // 16-byte header in front of every user block
    unsigned long stamp1;      // +0x00  0xaa53c5aa
    unsigned long size;        // +0x04  user byte count
    long index;                // +0x08  slot in tsiMemObject::base
    unsigned long pad_0c;      // +0x0c
    unsigned char data[1];     // +0x10  user bytes, then 'Z', 0xf0 guard
};

struct tsiMemObject {          // size 0xb0
    unsigned long stamp1;      // +0x00
    long numPointers;          // +0x04
    long maxPointers;          // +0x08
    void** base;               // +0x0c
    int env[16];               // +0x10  setjmp buffer
    void* fast_base[7];        // +0x50
    unsigned long fast_size[7];// +0x6c
    int fast_free[7];          // +0x88
    unsigned long ii;          // +0xa4
    unsigned long state;       // +0xa8
    unsigned long stamp2;      // +0xac
};

struct hashEntry {             // size 0x4
    unsigned short key;        // +0x0
    unsigned short value;      // +0x2
};

struct hashClass {             // size 0x30
    tsiMemObject* mem;         // +0x00
    long x;                    // +0x04
    long numItems;             // +0x08
    long maxItems;             // +0x0c
    long enum_x;               // +0x10
    long m;                    // +0x14
    void* stringsAreEqual;     // +0x18
    void* privPtr;             // +0x1c
    hashEntry* hash;           // +0x20
    hashEntry* UE_hash;        // +0x24
    long first_UE_code;        // +0x28
    long num_UE_codes;         // +0x2c
};

struct CFF_Class {             // size 0x8
    unsigned long offset;      // +0x0
    unsigned long length;      // +0x4
};

struct DSIGClass {             // size 0x8
    unsigned long offset;      // +0x0
    unsigned long length;      // +0x4
};

struct kernSubTable {          // size 0x14
    tsiMemObject* mem;         // +0x00
    unsigned short version;    // +0x04
    long length;               // +0x08
    unsigned short coverage;   // +0x0c
    void* kernData;            // +0x10
};

struct kernData_t {            // kernData points at a format-0 header
    long field_0;              // +0x0
    unsigned short field_4;    // +0x4
};

struct kernClass {             // size 0x10
    tsiMemObject* mem;         // +0x00
    unsigned short version;    // +0x04
    long nTables;              // +0x08
    kernSubTable** table;      // +0x0c
};

struct headClass {             // size 0x3c
    tsiMemObject* mem;         // +0x00
    long version;              // +0x04
    long fontRevision;         // +0x08
    unsigned long checkSumAdjustment; // +0x0c
    unsigned long magicNumber; // +0x10
    unsigned short flags;      // +0x14
    unsigned short unitsPerEm; // +0x16
    long created_bc;           // +0x18
    long created_ad;           // +0x1c
    long modified_bc;          // +0x20
    long modified_ad;          // +0x24
    short xMin;                // +0x28
    short yMin;                // +0x2a
    short xMax;                // +0x2c
    short yMax;                // +0x2e
    unsigned short macStyle;   // +0x30
    unsigned short lowestRecPPEM; // +0x32
    short fontDirectionHint;   // +0x34
    short indexToLocFormat;    // +0x36
    short glyphDataFormat;     // +0x38
};

struct T1Class {               // size 0x224
    tsiMemObject* mem;         // +0x000
    unsigned char* dataInPtr;  // +0x004
    unsigned char* decryptedData; // +0x008
    long dataLen;              // +0x00c
    long eexecGO;              // +0x010
    long charstringsGO;        // +0x014
    long x;                    // +0x018
    long y;                    // +0x01c
    long flexOn;               // +0x020
    long flexCount;            // +0x024
    short lenIV;               // +0x028
    unsigned char* encoding;   // +0x02c
    short NumCharStrings;      // +0x030
    unsigned short* charCode;  // +0x034
    unsigned short* adobeCode; // +0x038
    unsigned char** charData;  // +0x03c
    short numSubrs;            // +0x040
    unsigned char** subrsData; // +0x044
    short gNumStackValues;     // +0x048
    long gStackValues[32];     // +0x04c
    unsigned char pad_0cc[0x210 - 0x0cc];
    long m11;                  // +0x210
    unsigned long isFixedPitch;// +0x214
    unsigned short firstCharCode; // +0x218
    unsigned short lastCharCode;  // +0x21a
};

struct CFFClass {              // size 0x520
    tsiMemObject* mem;         // +0x000
    void* in;                  // +0x004
    unsigned long cffOffset;   // +0x008
    long NumCharStrings;       // +0x00c
    unsigned short charCodeToSID[256]; // +0x010
    void* T2_CMAPTable;        // +0x210
    void* T2_StringsHash;      // +0x214
    void* T2_SIDToCharCodeHash;// +0x218
    long upem;                 // +0x21c
    unsigned char pad_220[0x510 - 0x220];
    long lSubrBias;            // +0x510
    unsigned long isFixedPitch;// +0x514
    unsigned short firstCharCode; // +0x518
    unsigned short lastCharCode;  // +0x51a
};

struct PFRClass {              // size 0x1f0
    tsiMemObject* mem;         // +0x000
    void* in;                  // +0x004
    unsigned char pfrType;     // +0x008
    void* charMap;             // +0x00c
    unsigned long directoryCount; // +0x010
    unsigned short fontNumber; // +0x014
    unsigned short physFontNumber; // +0x016
    unsigned short outlineRes; // +0x018
    unsigned short metricsRes; // +0x01a
    char verticalEscapement;   // +0x01c
    unsigned char pad_01d[3];  // +0x01d
    unsigned char* pAuxData;   // +0x020
    long nAuxBytes;            // +0x024
    long xyScale;              // +0x028
    long firstGpsOffset;       // +0x02c
    long totalGpsSize;         // +0x030
    unsigned char contourOpen; // +0x034
    unsigned char shortScaleFactors; // +0x035
    unsigned char bmapFlags;   // +0x036
    unsigned char pad_037;     // +0x037
    unsigned short nBmapStrikes; // +0x038
    unsigned char pad_03a[2];  // +0x03a
    void* bmapStrikes;         // +0x03c
    unsigned char pad_040[0x100 - 0x040];
    struct hmtxClass* hmtx;    // +0x100
    struct hmtxClass* noDelete_hmtx; // +0x104
    short NumCharStrings;      // +0x108
    long upem;                 // +0x10c
    unsigned char pad_110[0x128 - 0x110];
    kernClass* kern;           // +0x128
    unsigned char pad_12c[0x1e4 - 0x12c];
    unsigned long isFixedPitch;// +0x1e4
    unsigned short firstCharCode; // +0x1e8
    unsigned short lastCharCode;  // +0x1ea
    int glyphExists;           // +0x1ec
};

struct hmtxClass {             // size 0x14
    tsiMemObject* mem;         // +0x00
    long numGlyphs;            // +0x04
    long numberOfHMetrics;     // +0x08
    short* lsb;                // +0x0c
    unsigned short* aw;        // +0x10
};

using ::FFT1HintClass;        // opaque here

struct sfntClass {             // size 0xf8
    void* offsetTable0;        // +0x00
    void* GetAWFuncPtr1;       // +0x04
    void* GetAWParam1;         // +0x08
    void* GetAWFuncPtr2;       // +0x0c
    void* GetAWParam2;         // +0x10
    unsigned short* awCache_hashKey; // +0x14
    unsigned short* awCache_aw;// +0x18
    unsigned short upem;       // +0x1c
    T1Class* T1;               // +0x20
    CFFClass* T2;              // +0x24
    PFRClass* PFR;             // +0x28
    void* sloc;                // +0x2c
    void* ffst;                // +0x30
    void* ffhm;                // +0x34
    void* bloc;                // +0x38
    void* ebsc;                // +0x3c
    unsigned long bdatOffset;  // +0x40
    void* t2kTT;               // +0x44
    FFT1HintClass* ffhint;     // +0x48
    void* ttcf;                // +0x4c
    headClass* head;           // +0x50
    void* maxp;                // +0x54
    void* loca;                // +0x58
    void* gasp;                // +0x5c
    void* hhea;                // +0x60
    void* vhea;                // +0x64
    hmtxClass* hmtx;           // +0x68
    hmtxClass* vmtx;           // +0x6c
    void* cmap;                // +0x70
    kernClass* kern;           // +0x74
    CFF_Class CFF;             // +0x78
    DSIGClass DSIG;            // +0x80
    unsigned short preferedPlatformID; // +0x88
    unsigned short preferedPlatformSpecificID; // +0x8a
    short post_underlinePosition;    // +0x8c
    short post_underlineThickness;   // +0x8e
    unsigned long isFixedPitch;// +0x90
    unsigned short firstCharCode; // +0x94
    unsigned short lastCharCode;  // +0x96
    unsigned short hintsAvailable;// +0x98
    long xPPEm;                // +0x9c
    long yPPEm;                // +0xa0
    void* globalHintsCache;    // +0xa4
    void* StyleFunc;           // +0xa8
    void* StyleMetricsFunc;    // +0xac
    long params[4];            // +0xb0
    long xScale;               // +0xc0
    long yScale;               // +0xc4
    int useNativeHints;        // +0xc8
    int strokeGlyph;           // +0xcc
    int greyScaleLevel;        // +0xd0
    long currentCoordinate[2]; // +0xd4
    void* in;                  // +0xdc
    void* in2;                 // +0xe0
    void* out;                 // +0xe4
    tsiMemObject* mem;         // +0xe8
    void* model;               // +0xec
    long numGlyphs;            // +0xf0
    long numberOfLogicalFonts; // +0xf4
};

// Calls the style-metrics callback the caller installed (retail: StyleMetricsFunc(hmtx, mem, upem, params)).
static __forceinline void CallStyleMetrics(sfntClass* o)
{
    if (o->StyleMetricsFunc != 0) {
        ((void (__cdecl*)(void*, void*, int, long*))o->StyleMetricsFunc)(
            o->hmtx, o->mem, s008cfd50::GetUPEM((s008cfd50::sfntClass*)o), &o->params[0]);
    }
}

// @ 0x008d0c10
void* FF_New_sfntClass(int param_1, short params, int param_3, int param_4,
                       int param_5, int param_6, int* out_err)
{
    sfntClass* o;
    // `break` leaves for the shared failure exit below: the outlines could not be loaded.
    do {
        if (out_err != 0 && (*out_err = _setjmp((int*)((char*)param_1 + 0x10))) == 0) {
            o = (sfntClass*)tsi_AllocMem(param_1, 0xf8);
            o->in = (void*)param_4;
            o->mem = (tsiMemObject*)param_1;
            o->in2 = (void*)param_5;
            o->out = 0;
            o->GetAWFuncPtr1 = 0;
            o->GetAWParam1 = 0;
            o->GetAWFuncPtr2 = 0;
            o->GetAWParam2 = 0;
            o->awCache_hashKey = 0;
            o->awCache_aw = 0;
            o->numberOfLogicalFonts = 1;
            o->offsetTable0 = 0;
            o->head = 0;
            o->hhea = 0;
            o->vhea = 0;
            o->hmtx = 0;
            o->vmtx = 0;
            o->maxp = 0;
            o->loca = 0;
            o->sloc = 0;
            o->ffst = 0;
            o->ffhm = 0;
            o->cmap = 0;
            o->kern = 0;
            o->gasp = 0;
            o->model = 0;
            o->bloc = 0;
            o->ebsc = 0;
            o->upem = 0;
            FF_SetStyleCallbacks(o, (void*)param_6);
            o->xPPEm = -1;
            o->yPPEm = -1;
            o->hintsAvailable = 0;
            o->globalHintsCache = 0;
            o->T1 = 0;
            o->T2 = 0;
            o->PFR = 0;
            o->t2kTT = 0;
            o->ffhint = 0;
            o->ttcf = 0;
            o->xScale = 0;
            o->yScale = 0;
            o->useNativeHints = 0;
            o->CFF.offset = 0;
            o->CFF.length = 0;
            o->DSIG.offset = 0;
            o->DSIG.length = 0;

            if (params == 7) {
                if (s008cfd50::CacheKeyTables_sfntClass((s008cfd50::sfntClass*)o,
                                                        (s008cfd50::InputStream*)o->in, param_3) == 0) {
                    *out_err = 0x2729;
                    return 0;
                }
            }

            if (params == 2 || params == 5 || (params == 7 && o->CFF.length == 0)) {
                if (params != 7 &&
                    s008cfd50::CacheKeyTables_sfntClass((s008cfd50::sfntClass*)o,
                                                        (s008cfd50::InputStream*)o->in, param_3) == 0) {
                    *out_err = 0x2729;
                    return 0;
                }
            } else if (params == 1) {
                o->T1 = (T1Class*)tsi_NewT1Class(param_1, param_4, GetStreamLength(param_4));
                if (o->T1 == 0)
                    break;
                o->ffhint = (FFT1HintClass*)New_FFT1HintClass((::tsiMemObject*)param_1, (short)s008cfd50::GetUPEM((s008cfd50::sfntClass*)o));
                if (param_5 != 0) {
                    o->kern = (kernClass*)New_T1kernSubTable(o->T1, param_1, GetEntireStreamIntoMemory(param_5),
                                                             GetStreamLength(param_5));
                    if (((kernData_t*)o->kern->table[0]->kernData)->field_4 == 0) {
                        Delete_kernClass(o->kern);
                        o->kern = 0;
                    }
                }
                o->GetAWFuncPtr2 = (void*)&FF_GetAW_T1Class;
                o->GetAWParam2 = o->T1;
                CallStyleMetrics(o);
                o->isFixedPitch = o->T1->isFixedPitch;
                o->firstCharCode = o->T1->firstCharCode;
                o->lastCharCode = o->T1->lastCharCode;
            } else if (params == 0x16 || (params == 7 && o->CFF.offset != 0)) {
                if (o->CFF.offset == 0)
                    o->T2 = (CFFClass*)FUN_008bf290(param_1, o->in, param_3);
                else
                    o->T2 = (CFFClass*)FUN_008bf270(param_1, o->in, param_3, (int)o->CFF.offset);
                o->GetAWFuncPtr2 = (void*)&FF_GetAW_CFFClass;
                o->GetAWParam2 = o->T2;
                CallStyleMetrics(o);
                o->isFixedPitch = o->T2->isFixedPitch;
                o->firstCharCode = o->T2->firstCharCode;
                o->lastCharCode = o->T2->lastCharCode;
            } else if (params == 3) {
                o->PFR = (PFRClass*)tsi_NewPFRClass((::tsiMemObject*)param_1, (::InputStream*)o->in, param_3);
                o->kern = o->PFR->kern;
                o->hmtx = o->PFR->hmtx;
                o->PFR->hmtx = 0;
                o->numberOfLogicalFonts = o->PFR->directoryCount;
                o->firstCharCode = o->PFR->firstCharCode;
                o->lastCharCode = o->PFR->lastCharCode;
                o->isFixedPitch = o->PFR->isFixedPitch;
                CallStyleMetrics(o);
                if (o->ffhint == 0)
                    o->ffhint = (FFT1HintClass*)New_FFT1HintClass((::tsiMemObject*)param_1, (short)s008cfd50::GetUPEM((s008cfd50::sfntClass*)o));
            } else {
                break;
            }

            hmtxClass* hmtx = o->hmtx;
            if (hmtx != 0) {
                o->GetAWFuncPtr1 = (void*)&s008cef90::Get_HMTX_AW;
                o->GetAWParam1 = hmtx;
            } else {
                o->GetAWFuncPtr1 = (void*)&Get_Cached_AW;
                o->GetAWParam1 = o;
            }

            o->numGlyphs = s008cef90::GetNumGlyphs_sfntClass((s008cef90::sfntClass*)o);
            if (o->head != 0 && o->head->glyphDataFormat == 0x7d2) {
                if (o->ffhm != 0) {
                    o->GetAWFuncPtr2 = (void*)&FUN_008cb790;
                    o->GetAWParam2 = o->ffhm;
                } else if (o->GetAWFuncPtr2 == 0 && hmtx != 0) {
                    o->GetAWFuncPtr1 = (void*)&FF_GetUPEM;
                    o->GetAWParam1 = o;
                }
            }
            o->currentCoordinate[0] = 0x8000;
            o->currentCoordinate[1] = 0x8000;
        } else {
            tsi_EmergencyShutDown(param_1);
            o = 0;
        }
        return o;
    } while (0);

    tsi_DeAllocMem(param_1, (char*)o);
    *out_err = 0x2729;
    return 0;
}

} // namespace s008d0c10

// APPEND_HERE
