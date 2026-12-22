// src/game/UTFSpore_Win32/t1.cpp -- T2K Type 1 / CFF font parser and charstring interpreter.
// Object file: UTFSpore_Win32/t1.obj.

#include "game/types.h"
struct TsiHashClass;
void Delete_hashClass(TsiHashClass*);  // 0x008d1cb0
void tsi_Error(int, int);  // 0x008d10c0
struct GlyphClass;
void glyph_CloseContour(GlyphClass*);  // 0x008afde0
struct GlyphClass;
void glyph_AddPoint(GlyphClass*, int, int, unsigned char);  // 0x008b0320
struct GlyphClass;
void glyph_StartLine(GlyphClass*, int, int);  // 0x008b0440
int util_FixMul(int, int);  // 0x008d1590
int util_FixDiv(int, int);  // 0x008d16d0
struct GlyphClass;
struct GlyphClass;

typedef uint8_t uint8;
typedef int16_t int16;
typedef uint16_t uint16;
typedef int32_t int32;
typedef uint32_t uint32;

struct tsiMemObject;
struct T1Class;
struct T1CharStrings;

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern "C" {
int __cdecl strcmp(const char*, const char*);
#pragma intrinsic(strcmp)
__declspec(dllimport) int __cdecl strncmp(const char*, const char*, unsigned int);
extern "C" unsigned int __cdecl strlen(const char*);
#pragma intrinsic(strlen)

void* tsi_AllocMem(tsiMemObject* mem, uint32 size);                 // 0x008d1260
void* tsi_ReAllocMem(tsiMemObject* mem, void* p, uint32 size);      // 0x008d1330
void  tsi_DeAllocMem(tsiMemObject*, void*);                         // 0x008d1440
void  tsi_Error(void*, int);                                        // 0x008d10c0
extern "C" void  FF_SortMapRecords(void* pairs, int n) throw(...);                         // 0x008cfac0

extern "C" void  put_hashClass(T1CharStrings* table, uint32 name, uint16 code, uint16 length) throw(...); // 0x008d1c50
uint32 tsi_PSNameToAppleCode(uint8* name, uint16* code, uint16* a, uint16* b); // 0x008b6f90

int16 ReadInt16(void*);                                             // 0x008cc190
int   PeekInt16(void*, void*, int);                                 // 0x008cc220
void  Seek_InputStream(void*, int);                                 // 0x008cc580
int   Tell_InputStream(void*);                                      // 0x008cc5b0
void  PrimeT2KInputStream(void*);                                   // 0x008cc0b0

int   ATOFixed(const uint8*, int);                                  // 0x008b6a70
int   backwardsATOI(const uint8* p);                                // 0x008b6b50
char* tsi_T1Find(T1Class* blob, const char* needle, int start, int limit); // 0x008b6e90
int   tsi_T1GetGlyphIndexFromAdobeCode(T1Class* t, int16 code);     // 0x008b71a0
void* tsi_T1GetGlyphByIndex(T1Class* t, uint16 idx, int16* outX, int16* outW, int p5, int p6); // 0x008b8230
}

// These three are C++-linkage functions (C++ definitions in glyph.cpp / util.cpp).
void  Delete_GlyphClass(GlyphClass* g);                                        // 0x008b0280
int*  New_hashClass(int param_1, int param_2, int param_3, int param_4);        // 0x008d1a00
int   get_using_uint16_hashClass(int param_1, unsigned short param_2, unsigned short* out); // 0x008d1ac0

struct GlyphClass {
    uint8  mReserved00[0x34];
    int16  f34;                  // +0x34
    int16  compFlag;             // +0x36
    int16  contour;              // +0x38
    int16  mReserved3a;          // +0x3a
    int16* starts;               // +0x3c
    int16* ends;                 // +0x40
    int16* xPts;                 // +0x44
    int16* yPts;                 // +0x48
    uint8* flags;                // +0x4c
    uint8  mReserved50[0x8];     // +0x50
    int16* compData;             // +0x58
    int    compCount;            // +0x5c
    int    compCap;              // +0x60
};

extern "C" {
}

struct T1Outline {
    tsiMemObject* mem;           // +0x000
    uint8  mReserved004[0x2c0 - 4];
    int16* xAll;                 // +0x2c0
    int16  capXAll;              // +0x2c4
    int16  mReserved2c6;         // +0x2c6
    int16* yAll;                 // +0x2c8
    int16  capYAll;              // +0x2cc
    int16  mReserved2ce;         // +0x2ce
    uint8  mReserved2d0[0x10];   // +0x2d0
    int16* xPts;                 // +0x2e0
    int16  capXPts, cntXPts;     // +0x2e4, +0x2e6
    int16* yPts;                 // +0x2e8
    int16  capYPts, cntYPts;     // +0x2ec, +0x2ee
};

struct T1CharStringEntry {
    uint32 name;                 // +0x00
    uint16 code;                 // +0x04
    uint16 length;               // +0x06
};

struct T1CharStrings {
    uint8  mReserved00[0x24];
    T1CharStringEntry* entries;  // +0x24
    uint32 capacity;             // +0x28
    uint32 count;                // +0x2c
};

struct T1HashEntry {
    int32  mReserved00;          // +0x00
    int16  code;                 // +0x04
    int16  value;                // +0x06
};

struct T1Hash {
    uint8        mReserved00[0x24];
    T1HashEntry* table;          // +0x24
    int32        mReserved28;    // +0x28
    int32        count;          // +0x2c
};

struct T1Class {
    tsiMemObject* mem;           // +0x000
    uint8*  f04;                 // +0x004
    uint8*  base;                // +0x008
    int32   len;                 // +0x00c
    int32   off;                 // +0x010
    int32   limit;               // +0x014
    int32   curX;                // +0x018
    int32   curY;                // +0x01c
    int32   inFlex;              // +0x020
    int32   flexCount;           // +0x024
    int16   charBase;            // +0x028
    int16   mReserved2a;         // +0x02a
    uint8*  encoding;            // +0x02c
    int16   numGlyphs;           // +0x030
    int16   mReserved32;         // +0x032
    int16*  glyphMap;            // +0x034
    int16*  adobeCodes;          // +0x038
    uint32* charStringOffsets;   // +0x03c
    int16   numSubrs;            // +0x040
    int16   mReserved42;         // +0x042
    uint8** subrs;               // +0x044
    int16   sp;                  // +0x048
    int16   mReserved4a;         // +0x04a
    int32   stack[0x20];         // +0x04c
    int32   numMasters;          // +0x0cc
    int32   mReservedD0;         // +0x0d0
    int32   mReservedD4;         // +0x0d4
    int32   weights[16];         // +0x0d8
    int32   blueValues[14];      // +0x118
    int32   mReserved150[3];     // +0x150
    int32   stemSnapH[12];       // +0x15c
    int32   mReserved18c;        // +0x18c
    int32   stemSnapV[12];       // +0x190
    int32   mReserved1c0[3];     // +0x1c0
    GlyphClass* glyph;           // +0x1cc
    int32   sbx;                 // +0x1d0
    int32   sby;                 // +0x1d4
    int32   wx;                  // +0x1d8
    int32   wy;                  // +0x1dc
    int32   mReserved1e0[9];     // +0x1e0
    int32   m204;                // +0x204
    int32   m208;                // +0x208
    int32   m20c;                // +0x20c
    int32   m210;                // +0x210
    uint32  field214;            // +0x214
    uint16  field218;            // +0x218
    uint16  field21a;            // +0x21a
    T1Hash* hashClass;           // +0x21c
    int32   found;               // +0x220
};

struct KernPair {
    uint32 key;
    int16  value;
    int16  mReserved06;
};

struct kernSubTable0Data {
    tsiMemObject* mem;           // +0x00
    uint16 numPairs;             // +0x04
    uint16 mReserved06;          // +0x06
    uint16 mReserved08;          // +0x08
    uint16 mReserved0a;          // +0x0a
    KernPair* pairs;             // +0x0c
};

struct kernSubTable0 {
    tsiMemObject* mem;           // +0x00
    uint16 flags4;               // +0x04
    uint16 mReserved06;          // +0x06
    uint32 length;               // +0x08
    uint16 format;               // +0x0c
    uint16 mReserved0e;          // +0x0e
    kernSubTable0Data* data;     // +0x10
};

struct kernSubTable {
    tsiMemObject* mem;           // +0x00
    uint16 flags4;               // +0x04
    uint16 mReserved06;          // +0x06
    uint32 numTables;            // +0x08
    kernSubTable0** tables;      // +0x0c
};

struct T1NameEntry {
    const char* name;            // +0x00
    uint8       mReserved04[12];
};
extern "C" T1NameEntry g_t1NameTable[]; // 0x014338d4

struct TsiStream {
    uint8*  ptr;                 // +0x000
    int   (*fn)(int, uint8*, int, int); // +0x004
    int     arg;                 // +0x008
    uint8   byte;                // +0x00c
    uint8   mReserved00d[0x214 - 0x00d];
    uint32  size;                // +0x214
    int     primeBase;           // +0x218
    int     curpos;              // +0x21c
    uint8   mReserved220[0x22c - 0x220];
    tsiMemObject* errctx;        // +0x22c
    uint8   mReserved230[0x238 - 0x230];
    uint8   flag;                // +0x238
};

struct CFFIndex {
    tsiMemObject* mem;           // +0x00
    int     f04;                 // +0x04
    uint8   offSize;             // +0x08
    uint8   mReserved09[3];      // +0x09
    int*    offsets;             // +0x0c
    int16   count;               // +0x10
};

struct CFFTopDict {
    int16   f00, f02, f04, f06, f08;
    int32   f0c;
    int32   f10, f14, f18, f1c;
    int32   f20, f24;
    int32   f28, f2c;
    uint8   f30;
    uint8   mReserved31[3];
    int32   f34, f38, f3c;
    int32   f40, f44;
    int32   f48, f4c, f50, f54;
    union {
        int32 copy[65];
        struct { uint8 mReserved00[0x40]; int16 lo, hi; } v;
    } bbox;
    int32   f15c, f160, f164, f168;
    uint8   f16c;
};

struct CFFClass {
    tsiMemObject* mem;           // +0x000
    TsiStream* stream;           // +0x004
    int        baseOffset;       // +0x008
    uint8      mReserved0c[0x238 - 0x00c];
    int        nameIndex;        // +0x238
    uint8      mReserved23c[0x374 - 0x23c];
    CFFIndex*  nameIdx;          // +0x374
    uint8      mReserved378[0x3bc - 0x378];
    int        privateDictSize;  // +0x3bc
    int        privateDictOffset;// +0x3c0
    uint8      mReserved3c4[0x4ec - 0x3c4];
    CFFIndex*  stringIdx;        // +0x4ec
    uint8      mReserved4f0[0x4fc - 0x4f0];
    int        subrsOffset;      // +0x4fc
    int        subrsBase;        // +0x500
    int        defaultWidthX;    // +0x504
    int        nominalWidthX;    // +0x508
};

static uint8* FindString(uint8* hay, const char* needle, int n, int start); // 0x008b9390

static __forceinline uint8 ts_readByte(TsiStream* s)
{
    uint8* p;
    if (s->ptr != 0) {
        if (s->fn != 0) {
            if ((uint32)(s->curpos - s->primeBase + 1) > s->size)
                PrimeT2KInputStream(s);
            return s->ptr[s->curpos++ - s->primeBase];
        }
        return s->ptr[s->curpos++];
    }
    p = &s->byte;
    if (s->fn(s->arg, p, s->curpos++, 1) < 0) {
        tsi_Error(s->errctx, 0x2728);
        return 0;
    }
    return *p;
}

// the same read through an int, as the functions that build larger numbers do it
static __forceinline uint8 ts_readInt8(TsiStream* s)
{
    int v;
    if (s->ptr != 0) {
        if (s->fn != 0) {
            if ((uint32)(s->curpos - s->primeBase + 1) > s->size)
                PrimeT2KInputStream(s);
            v = s->ptr[s->curpos++ - s->primeBase];
        } else {
            v = s->ptr[s->curpos++];
        }
    } else {
        uint8* p = &s->byte;
        if (s->fn(s->arg, p, s->curpos++, 1) < 0) {
            tsi_Error(s->errctx, 0x2728);
            v = 0;
        } else {
            v = *p;
        }
    }
    return (uint8)v;
}

static int ATOI(const uint8* p);                                    // 0x008b6a20

static int ATOI(const uint8* p)
{
    uint16 v = 0;
    uint8 sign;
    for (;;) {
        sign = *p;
        if ((sign >= '0' && sign <= '9') || sign == '-')
            break;
        ++p;
    }
    if (sign == '-')
        ++p;
    uint8 c = *p;
    while (c >= '0' && c <= '9') {
        v = (uint16)(v * 10 + c - '0');
        c = *++p;
    }
    int r = (int16)v;
    if (sign == '-')
        r = -r;
    return r;
}

static inline unsigned HexDigitValue(uint8 c, unsigned dflt)
{
    if ((uint8)(c - '0') <= 9)
        return (uint16)((int16)(char)c - 0x30);
    if ((uint8)(c - 'A') <= 5)
        return (uint16)((int16)(char)c - 0x37);
    if ((uint8)(c - 'a') <= 5)
        return (uint16)((int16)(char)c - 0x57);
    return dflt;
}

static inline int ff_ishex(uint8 c)
{
    return (c >= '0' && c <= '9') || (c >= 'A' && c <= 'F') || (uint8)(c - 'a') < 6;
}

static inline uint8 ff_nib(uint8 c)
{
    return c <= '9' ? (uint8)(c - '0') : (c <= 'F' ? (uint8)(c - 0x37) : (uint8)(c - 0x57));
}

#define SKIP_CHAR(ch)  for (; *s == (ch) && n < limit; ++n) ++s;
#define COPY_TOKEN(buf, term)                \
    {                                        \
        uint8 c_ = *s;                       \
        int k_ = 0;                          \
        for (; c_ != (term) && k_ < 0x3f; ++k_) { \
            ++s;                             \
            (buf)[k_] = c_;                  \
            c_ = *s;                         \
        }                                    \
        (buf)[k_] = 0;                       \
    }
#define FIND_INDEX(out, tblp, count, val)            \
    {                                                \
        int ix_ = 0;                                 \
        for (; ix_ < (count); ++ix_)                 \
            if ((tblp)[ix_] == (int16)(val)) break;  \
        (out) = ix_;                                 \
    }
#define SKIP_TO_SPACE_COUNTING_PAIR()                                  \
    for (; *s != ' ' && (int)i < limit; ++i) ++s;
#define STORE_PAIR(hi, lo, val)                                       \
    {                                                                 \
        result->pairs[i].key = ((uint32)(uint16)(hi) << 16) | (uint16)(lo); \
        result->pairs[i].value = (val);                               \
    }

extern "C" uint32 ReadOfffset1(TsiStream*); // 0x008b9fa0
extern "C" uint32 ReadOfffset2(TsiStream*); // 0x008ba050
extern "C" uint32 ReadOfffset3(TsiStream*); // 0x008ba1c0
extern "C" int32  ReadOfffset4(TsiStream*); // 0x008ba3d0
extern "C" int    READ_REAL(TsiStream*);    // 0x008ba680
extern "C" uint32 READ_INTEGER(TsiStream*, int); // 0x008ba7c0

// @ 0x008b68c0
static int16 GetGlyphYMax(GlyphClass* g)
{
    int16* p = g->yPts;
    int n = g->contour;
    int16 m = p[0];
    int i = 1;
    if (n > 1) {
        do {
            int16 v = p[i];
            if (m < v)
                m = v;
            ++i;
        } while (i < n);
    }
    return m;
}

// @ 0x008b68f0
static int16 GetGlyphYMin(GlyphClass* g)
{
    int16* p = g->yPts;
    int n = g->contour;
    int16 m = p[0];
    int i = 1;
    if (n > 1) {
        do {
            int16 v = p[i];
            if (v < m)
                m = v;
            ++i;
        } while (i < n);
    }
    return m;
}

// @ 0x008b6920
extern "C" void FlipContourDirection(GlyphClass* d)
{
    int16* xPts = d->xPts;
    int16* yPts = d->yPts;
    uint8* flags = d->flags;
    for (int c = 0; c < d->compFlag; c++) {
        int16 start = d->starts[c];
        int16 end = d->ends[c];
        int16 n = (int16)((end - start) / 2);
        start++;
        for (int i = 0; i < n; i++) {
            int16 lo = (int16)(start + i);
            int16 hi = (int16)(end - i);
            int16 sx = xPts[lo];
            int16 sy = yPts[lo];
            uint8 sf = flags[lo];
            xPts[lo] = xPts[hi];
            yPts[lo] = yPts[hi];
            flags[lo] = flags[hi];
            xPts[hi] = sx;
            yPts[hi] = sy;
            flags[hi] = sf;
        }
    }
}

// @ 0x008b6a20
static int16 ATOI_s008b6a20(const uint8* p)
{
    uint16 v = 0;
    uint8 c;
    for (;;) {
        c = *p;
        if (c >= '0' && c <= '9')
            break;
        if (c == '-')
            break;
        ++p;
    }
    if (c == '-')
        ++p;
    uint8 d = *p;
    while (d >= '0' && d <= '9') {
        v = (uint16)(v * 10 + d - '0');
        d = *++p;
    }
    int r;
    if (c == '-')
        r = -(int16)v;
    else
        r = (int16)v;
    return r;
}

// @ 0x008b6a70
static __declspec(noinline) int ATOFixed_s008b6a70(const uint8* p, int exponent)
{
    int ipart = 0;
    uint8 c;
    for (;;) {
        c = *p;
        if (c >= '0' && c <= '9')
            break;
        if (c == '-')
            break;
        if (c == '.')
            break;
        ++p;
    }
    if (c == '-')
        ++p;
    uint8 d = *p;
    while (d >= '0' && d <= '9') {
        ipart = (d - '0') + ipart * 10;
        d = *++p;
    }
    int result = ipart << 16;
    if (*p == '.') {
        int frac = 0;
        int scale = 1;
        uint8 f = p[1];
        ++p;
        while (f >= '0' && f <= '9') {
            if (scale < 100000000) {
                scale *= 10;
                frac = (f - '0') + frac * 10;
            }
            f = p[1];
            ++p;
        }
        int e;
        if (*p == 'E' || *p == 'e')
            e = ATOI(p + 1);
        else
            e = 0;
        e += exponent;
        for (; e > 0; --e)
            frac *= 10;
        if (e < 0) {
            e = -e;
            do {
                scale *= 10;
                --e;
            } while (e != 0);
        }
        result += util_FixDiv(frac, scale);
    }
    if (c == '-')
        result = -result;
    return result;
}

// @ 0x008b6bb0
static int DecryptData(uint8* data, int len)
{
    uint16 r = 0xd971;
    uint16 r2 = 0;
    int16 count = 0;
    int i;
    uint8 X = 0, Y = 0, Z = 0;

    if (!ff_ishex(data[0]) || !ff_ishex(data[1]) || !ff_ishex(data[2]) || !ff_ishex(data[3])) {
        if (len <= 0)
            return len;
        for (i = 0; i < len; ++i) {
            uint8 Xp = X, Yp = Y, Zp = Z;
            uint8 b = data[i];
            uint8 dec = (uint8)(r >> 8) ^ b;
            uint16 sum = (uint16)(b + r);
            X = Yp;
            Z = Xp;
            r = (uint16)(0x58bf - sum * (uint16)0x3193);
            if (count == 0) {
                Y = dec;
                data[i] = dec;
                if (Zp == ' ' && dec == ' ') {
                    if ((Xp == 'R' && Yp == 'D') || (Xp == '-' && Yp == '|')) {
                        count = (int16)backwardsATOI(data + i - 4);
                        r2 = 0x10ea;
                    }
                }
            } else {
                uint8 dec2 = (uint8)(r2 >> 8) ^ dec;
                --count;
                r2 = (uint16)(0x58bf - (uint16)(dec + r2) * (uint16)0x3193);
                Y = dec2;
                data[i] = dec2;
            }
        }
        return len;
    }

    int out = 0;
    i = 0;
    while (i < len) {
        uint8 c1;
        do { c1 = data[i++]; } while (c1 == ' ' || c1 == '\n' || c1 == '\r' || c1 == '\t');
        uint8 c2;
        do { c2 = data[i++]; } while (c2 == ' ' || c2 == '\n' || c2 == '\r' || c2 == '\t');
        uint8 b = (uint8)((ff_nib(c1) << 4) | ff_nib(c2));
        uint8 Xp = X, Yp = Y, Zp = Z;
        uint8 dec = (uint8)(r >> 8) ^ b;
        uint16 sum = (uint16)(b + r);
        X = Yp;
        Z = Xp;
        r = (uint16)(0x58bf - sum * (uint16)0x3193);
        if (count == 0) {
            Y = dec;
            data[out] = dec;
            if (Zp == ' ' && dec == ' ') {
                if ((Xp == 'R' && Yp == 'D') || (Xp == '-' && Yp == '|')) {
                    count = (int16)backwardsATOI(data + out - 4);
                    r2 = 0x10ea;
                }
            }
        } else {
            uint8 dec2 = (uint8)(r2 >> 8) ^ dec;
            --count;
            r2 = (uint16)(0x58bf - (uint16)(dec + r2) * (uint16)0x3193);
            Y = dec2;
            data[out] = dec2;
        }
        ++out;
    }
    return i;
}

// @ 0x008b6e90
extern "C" char* tsi_T1Find(T1Class* blob, const char* needle, int start, int limit)
{
    const char* p = needle;
    while (*p++)
        ;
    int len = (int)(p - needle) - 1;
    if (limit <= start)
        return 0;
    char* base = reinterpret_cast<char*>(blob->base);
    do {
        char* hay = base + start;
        if (*needle == *hay) {
            int k = 1;
            if (len <= 1)
                return base + start + k;
            while (hay[k] == needle[k]) {
                ++k;
                if (len <= k)
                    return base + start + k;
            }
        }
        ++start;
        if (limit <= start)
            return 0;
    } while (1);
}

// @ 0x008b6f00
static int TransformData(T1Class* ctx, uint8* base, int length, int which)
{
    ctx->f04 = base;
    ctx->base = base;
    ctx->len = length;
    ctx->off = length;
    char* p = tsi_T1Find(ctx, "ntfile eexec", 0, length);
    if (p == 0) {
        if (base != 0) {
            tsi_DeAllocMem(ctx->mem, base);
            ctx->base = 0;
        }
        return 0xffff;
    }
    ctx->off = 0;
    while (*p == '\r' || *p == '\n')
        ++p;
    int skip = (int)(p - reinterpret_cast<char*>(base));
    ctx->off = skip;
    if (which == 0x14 && skip > 0) {
        ctx->len = DecryptData(base + skip, length - skip) + ctx->off;
    }
    return 0;
}

struct PSNameEntry_s008b6f90 {
    int16 code0;            // +0x00
    int16 code2;            // +0x02
    int16 code4;            // +0x04
    char  mReserved06[6];   // +0x06
    const char* mpszName;   // +0x0c
};
extern "C" PSNameEntry_s008b6f90 g_psNameTable[];    // 0x014338c8

// @ 0x008b6f90
__declspec(noinline) uint32 tsi_PSNameToAppleCode(uint8* name, uint16* code, uint16* a, uint16* b)
{
    uint16 r = 0xffff;
    *code = (int16)r;
    for (uint32 i = 0; i < 0x120; ++i) {
        if (strcmp(g_psNameTable[i].mpszName, reinterpret_cast<const char*>(name)) == 0) {
            const PSNameEntry_s008b6f90* e = &g_psNameTable[i];
            *code = e->code2;
            *a = e->code4;
            *b = (int16)i;
            return e->code0;
        }
    }
    return 0xffff;
}

// A "T1 blob" for the encoding-vector helpers: text cursor at +0x2c.
struct T1Blob {
    tsiMemObject* mem;          // +0x00
    int   f04;                  // +0x04
    uint8* base;                // +0x08
    int   limit;                // +0x0c
    int   off;                  // +0x10
    uint8  mReserved14[0x2c - 0x14];
    char* str;                  // +0x2c
};

static uint16 PSNameToCodeFromEncodingVector(T1Blob* t, const char* name, uint16* out)
{
    char* p = t->str;
    int count = ATOI_s008b6a20(reinterpret_cast<const uint8*>(p));
    char* ro = tsi_T1Find(reinterpret_cast<T1Class*>(t), "readonly", (int)(p - reinterpret_cast<char*>(t->base)), t->limit);
    int limit = (int)(ro - reinterpret_cast<char*>(t->base));
    int len = (int)strlen(name);
    int i;
    for (i = 0; i < count; i++) {
        p = tsi_T1Find(reinterpret_cast<T1Class*>(t), "dup ", (int)(p - reinterpret_cast<char*>(t->base)), limit);
        if (p == 0 || p >= ro)
            break;
        uint16 code = (uint16)ATOI_s008b6a20(reinterpret_cast<const uint8*>(p));
        while (*p != '/')
            ++p;
        ++p;
        int n = 0;
        while (static_cast<uint8>(p[n]) >= '!')
            ++n;
        if (n == len && strncmp(p, name, len) == 0) {
            *out = (uint16)i;
            return code;
        }
    }
    return 0xffff;
}

// @ 0x008b7030
extern "C" uint16 T1CodeOfName(T1Blob* t, const char* name)
{
    uint16 glyph = 0;
    uint16 code = PSNameToCodeFromEncodingVector(t, name, &glyph);
    return code != 0xffff ? glyph : code;
}

// @ 0x008b71a0
extern "C" int tsi_T1GetGlyphIndexFromAdobeCode(T1Class* t, int16 code)
{
    int n = t->numGlyphs;
    int16* codes = t->adobeCodes;
    int i = 0;
    if (n > 0) {
        do {
            if (codes[i] == code)
                return i;
            ++i;
        } while (i < n);
    }
    return i;
}

// @ 0x008b71c0
void Type1BuildChar(T1Class* t, uint8* data, int len, int depth, T1Outline* out, int flexLimit)
{
    int x = t->curX;
    int y = t->curY;
    int pos = 0;

    while (pos < len) {
        int op = data[pos++];
        if (op >= 0x20) {
            int v;
            if (op < 0xf7) {
                v = op - 0x8b;
            } else if (op < 0xfb) {
                v = op * 0x100 - 0xf694 + data[pos];
                pos += 1;
            } else if (op < 0xff) {
                v = (0xfa94 - op * 0x100) - data[pos];
                pos += 1;
            } else {
                v = (data[pos] << 24) | (data[pos + 1] << 16) | (data[pos + 2] << 8) | data[pos + 3];
                pos += 4;
            }
            if (t->sp < 0x20) {
                t->stack[t->sp] = v;
                t->sp++;
            }
            continue;
        }
        switch (op) {
        case 1: // hstem
            if (out) {
                if (out->capYPts <= out->cntYPts + 2) {
                    out->capYPts += 0x14;
                    out->yPts = static_cast<int16*>(tsi_ReAllocMem(out->mem, out->yPts, out->capYPts * 2));
                    out->capYAll += 0x14;
                    out->yAll = static_cast<int16*>(tsi_ReAllocMem(out->mem, out->yAll, out->capYAll * 2));
                }
                out->yPts[out->cntYPts] = (int16)t->stack[0];
                out->yPts[out->cntYPts] += (int16)t->sby;
                out->yAll[out->cntYPts] = t->glyph->contour;
                out->cntYPts++;
                out->yPts[out->cntYPts] = out->yPts[out->cntYPts - 1] + (int16)t->stack[1];
                out->yAll[out->cntYPts] = t->glyph->contour;
                if (out->yPts[out->cntYPts] < out->yPts[out->cntYPts - 1]) {
                    int16 tmp = out->yPts[out->cntYPts - 1];
                    out->yPts[out->cntYPts - 1] = out->yPts[out->cntYPts];
                    out->yPts[out->cntYPts] = tmp;
                }
                out->cntYPts++;
            }
            t->sp = 0;
            break;
        case 3: // vstem
            if (out) {
                if (out->capXPts <= out->cntXPts + 2) {
                    out->capXPts += 0x14;
                    out->xPts = static_cast<int16*>(tsi_ReAllocMem(out->mem, out->xPts, out->capXPts * 2));
                    out->capXAll += 0x14;
                    out->xAll = static_cast<int16*>(tsi_ReAllocMem(out->mem, out->xAll, out->capXAll * 2));
                }
                out->xPts[out->cntXPts] = (int16)t->stack[0];
                out->xPts[out->cntXPts] += (int16)t->sbx;
                out->xAll[out->cntXPts] = t->glyph->contour;
                out->cntXPts++;
                out->xPts[out->cntXPts] = out->xPts[out->cntXPts - 1] + (int16)t->stack[1];
                out->xAll[out->cntXPts] = t->glyph->contour;
                if (out->xPts[out->cntXPts] < out->xPts[out->cntXPts - 1]) {
                    int16 tmp = out->xPts[out->cntXPts - 1];
                    out->xPts[out->cntXPts - 1] = out->xPts[out->cntXPts];
                    out->xPts[out->cntXPts] = tmp;
                }
                out->cntXPts++;
            }
            t->sp = 0;
            break;
        case 4: // vmoveto
            y += t->stack[0];
            t->sp = 0;
            if (t->inFlex == 0) glyph_CloseContour(t->glyph);
            glyph_AddPoint(t->glyph, x, y, 1);
            break;
        case 5: // rlineto
            glyph_StartLine(t->glyph, x, y);
            x += t->stack[0];
            y += t->stack[1];
            glyph_AddPoint(t->glyph, x, y, 1);
            t->sp = 0;
            break;
        case 6: // hlineto
            glyph_StartLine(t->glyph, x, y);
            x += t->stack[0];
            glyph_AddPoint(t->glyph, x, y, 1);
            t->sp = 0;
            break;
        case 7: // vlineto
            glyph_StartLine(t->glyph, x, y);
            y += t->stack[0];
            glyph_AddPoint(t->glyph, x, y, 1);
            t->sp = 0;
            break;
        case 8: // rrcurveto
            glyph_StartLine(t->glyph, x, y);
            {
                int dy = t->stack[1];
                int dx = t->stack[0];
                glyph_AddPoint(t->glyph, x + dx, y + dy, 0);
                y = y + dy + t->stack[3];
                x = x + dx + t->stack[2];
                glyph_AddPoint(t->glyph, x, y, 0);
                x += t->stack[4];
                y += t->stack[5];
                glyph_AddPoint(t->glyph, x, y, 1);
            }
            t->sp = 0;
            break;
        case 9: // closepath
            glyph_CloseContour(t->glyph);
            t->sp = 0;
            break;
        case 10: // callsubr
            t->sp--;
            {
                int idx = t->stack[t->sp];
                if (idx >= 0 && idx < t->numSubrs) {
                    uint8** pp = &t->subrs[idx];
                    int n = (int16)backwardsATOI(*pp - 5);
                    if (n - t->charBase > 0 && depth < 10) {
                        t->curX = x;
                        t->curY = y;
                        Type1BuildChar(t, *pp + t->charBase, n - t->charBase, depth + 1, out, flexLimit);
                        x = t->curX;
                        y = t->curY;
                    }
                }
            }
            break;
        case 0xb: // return
            t->curY = y;
            t->curX = x;
            return;
        case 0xc: { // escape
            int sub = data[pos];
            pos += 1;
            switch (sub) {
            case 0: // dotsection
                t->sp = 0;
                break;
            case 1: // vstem3
                if (!out) { t->sp = 0; break; }
                if (out->capXPts <= out->cntXPts + 6) {
                    out->capXPts += 0x14;
                    out->xPts = static_cast<int16*>(tsi_ReAllocMem(out->mem, out->xPts, out->capXPts * 2));
                    out->capXAll += 0x14;
                    out->xAll = static_cast<int16*>(tsi_ReAllocMem(out->mem, out->xAll, out->capXAll * 2));
                }
                for (int i = 0; i < 3; i++) {
                    out->xPts[out->cntXPts] = (int16)t->stack[i * 2];
                    out->xPts[out->cntXPts] += (int16)t->sbx;
                    out->xAll[out->cntXPts] = t->glyph->contour;
                    out->cntXPts++;
                    out->xPts[out->cntXPts] = out->xPts[out->cntXPts - 1] + (int16)t->stack[i * 2 + 1];
                    out->xAll[out->cntXPts] = t->glyph->contour;
                    if (out->xPts[out->cntXPts] < out->xPts[out->cntXPts - 1]) {
                        int16 tmp = out->xPts[out->cntXPts - 1];
                        out->xPts[out->cntXPts - 1] = out->xPts[out->cntXPts];
                        out->xPts[out->cntXPts] = tmp;
                    }
                    out->cntXPts++;
                }
                t->sp = 0;
                break;
            case 2: // hstem3
                if (!out) { t->sp = 0; break; }
                if (out->capYPts <= out->cntYPts + 6) {
                    out->capYPts += 0x14;
                    out->yPts = static_cast<int16*>(tsi_ReAllocMem(out->mem, out->yPts, out->capYPts * 2));
                    out->capYAll += 0x14;
                    out->yAll = static_cast<int16*>(tsi_ReAllocMem(out->mem, out->yAll, out->capYAll * 2));
                }
                for (int i = 0; i < 3; i++) {
                    out->yPts[out->cntYPts] = (int16)t->stack[i * 2];
                    out->yPts[out->cntYPts] += (int16)t->sby;
                    out->yAll[out->cntYPts] = t->glyph->contour;
                    out->cntYPts++;
                    out->yPts[out->cntYPts] = out->yPts[out->cntYPts - 1] + (int16)t->stack[i * 2 + 1];
                    out->yAll[out->cntYPts] = t->glyph->contour;
                    if (out->yPts[out->cntYPts] < out->yPts[out->cntYPts - 1]) {
                        int16 tmp = out->yPts[out->cntYPts - 1];
                        out->yPts[out->cntYPts - 1] = out->yPts[out->cntYPts];
                        out->yPts[out->cntYPts] = tmp;
                    }
                    out->cntYPts++;
                }
                t->sp = 0;
                break;
            case 6: { // seac
                int adx = t->stack[1];
                int ady = t->stack[2];
                GlyphClass* savedGlyph = t->glyph;
                int accentIdx = tsi_T1GetGlyphIndexFromAdobeCode(t, (int16)t->stack[4]) & 0xffff;
                int baseIdx = tsi_T1GetGlyphIndexFromAdobeCode(t, (int16)t->stack[3]) & 0xffff;
                int off = 0;
                int16 dummy[2];
                void* g;
                if (accentIdx < t->numGlyphs &&
                    (g = tsi_T1GetGlyphByIndex(t, (uint16)accentIdx, dummy, reinterpret_cast<int16*>(&depth), 0, -1)) != 0) {
                    off = t->sbx;
                    Delete_GlyphClass(static_cast<GlyphClass*>(g));
                }
                if (baseIdx < t->numGlyphs &&
                    (g = tsi_T1GetGlyphByIndex(t, (uint16)baseIdx, dummy, reinterpret_cast<int16*>(&depth), 0, -1)) != 0) {
                    off = off - x;
                    Delete_GlyphClass(static_cast<GlyphClass*>(g));
                }
                t->glyph = savedGlyph;
                savedGlyph->compCap = 0x40;
                int16* buf = static_cast<int16*>(tsi_AllocMem(t->mem, 0x80));
                savedGlyph->compCount = 0;
                savedGlyph->compData = buf;
                buf[0] = 0x27;
                savedGlyph->compCount++;
                savedGlyph->compData[savedGlyph->compCount] = (int16)baseIdx;
                savedGlyph->compCount++;
                savedGlyph->compData[savedGlyph->compCount] = 0;
                savedGlyph->compCount++;
                savedGlyph->compData[savedGlyph->compCount] = 0;
                savedGlyph->compCount++;
                savedGlyph->compData[savedGlyph->compCount] = 7;
                savedGlyph->compCount++;
                savedGlyph->compData[savedGlyph->compCount] = (int16)accentIdx;
                savedGlyph->compCount++;
                savedGlyph->compData[savedGlyph->compCount] = (int16)adx - (int16)off;
                savedGlyph->compCount++;
                savedGlyph->compData[savedGlyph->compCount] = (int16)ady;
                savedGlyph->compCount++;
                savedGlyph->compFlag = -1;
                t->sp = 0;
                break;
            }
            case 7: // sbw
                x = t->stack[0];
                y = t->stack[1];
                t->sbx = x;
                t->sby = y;
                t->wx = t->stack[2];
                t->wy = t->stack[3];
                t->sp = 0;
                break;
            case 0xc: { // div
                int s = t->sp;
                t->stack[s - 2] = t->stack[s - 2] / t->stack[s - 1];
                t->sp--;
                break;
            }
            case 0x10: { // callothersubr
                t->sp--;
                int16 s0 = t->sp;
                int othr = t->stack[s0];
                int16 s1 = s0 - 1;
                t->sp = s1;
                int nargs = t->stack[s1];
                switch (othr) {
                case 0: { // end flex
                    t->inFlex = 0;
                    t->sp = s0 - 3;
                    if (out) {
                        GlyphClass* g = t->glyph;
                        int n = g->contour;
                        int16* arr;
                        if (g->xPts[n - 1] == g->xPts[n - 7]) {
                            arr = g->xPts;
                        } else {
                            if (g->yPts[n - 1] != g->yPts[n - 7]) break;
                            arr = g->yPts;
                        }
                        flexLimit = (arr[n - 1] - arr[n - 4]) * flexLimit;
                        if (flexLimit < 0) flexLimit = -flexLimit;
                        if (flexLimit < t->stack[0] * 10) {
                            GlyphClass* g2 = t->glyph;
                            int nn = g2->contour;
                            int px = g2->xPts[nn - 1];
                            int py = g2->yPts[nn - 1];
                            g2->contour -= 6;
                            glyph_AddPoint(t->glyph, px, py, 1);
                        }
                    }
                    break;
                }
                case 1: // begin flex
                    t->inFlex = 1;
                    t->flexCount = 0;
                    glyph_StartLine(t->glyph, x, y);
                    break;
                case 2: // flex point
                    if (t->inFlex) {
                        switch (t->flexCount) {
                        case 1: case 4:
                            glyph_AddPoint(t->glyph, x, y, 0);
                            t->flexCount++;
                            break;
                        case 2: case 5:
                            glyph_AddPoint(t->glyph, x, y, 0);
                            t->flexCount++;
                            break;
                        case 3: case 6:
                            glyph_AddPoint(t->glyph, x, y, 1);
                            // fallthrough
                        default:
                            t->flexCount++;
                        }
                    }
                    break;
                case 3: { // hint replacement
                    int16 c;
                    if (out &&
                        ((c = t->glyph->contour, c == out->yAll[out->cntYPts - 1]) ||
                         c == out->xAll[out->cntXPts - 1])) {
                        int i = out->cntXPts - 1;
                        if (out->xAll[i] == c) {
                            while (i >= 1) {
                                int j = i;
                                i--;
                                if (out->xAll[j - 1] != t->glyph->contour) break;
                            }
                        }
                        out->cntXPts = (i < 1) ? 0 : (int16)(i + 1);

                        i = out->cntYPts - 1;
                        if (out->yAll[out->cntYPts - 1] == t->glyph->contour) {
                            while (i >= 1) {
                                int j = i;
                                i--;
                                if (out->yAll[j - 1] != t->glyph->contour) break;
                            }
                        }
                        out->cntYPts = (i < 1) ? 0 : (int16)(i + 1);
                    }
                    t->sp = t->sp - (int16)nargs;
                    break;
                }
                default:
                    t->sp = s1 - (int16)nargs;
                    break;
                case 0xc: case 0xd:
                    t->sp = 0;
                    break;
                case 0xe: case 0xf: case 0x10: case 0x11: case 0x12: {
                    int n = (othr == 0x12) ? 6 : (othr - 0xd);
                    int16 sp2 = s1 - (int16)t->numMasters * (int16)n;
                    t->sp = sp2;
                    int* src = &t->stack[n + sp2];
                    for (int k = n; k > 0; k--) {
                        int acc = t->stack[t->sp];
                        int* w = t->weights;
                        for (int i = 1; i < t->numMasters; i++) {
                            acc += util_FixMul(*src, *w);
                            src++;
                            w++;
                        }
                        t->stack[t->sp] = acc;
                        t->sp++;
                    }
                    t->sp = t->sp - (int16)n;
                    break;
                }
                }
                if (t->sp < 0) t->sp = 0;
                break;
            }
            case 0x11: // pop
                t->sp++;
                break;
            case 0x21: // setcurrentpoint
                glyph_StartLine(t->glyph, x, y);
                t->sp = 0;
                break;
            }
            break;
        }
        case 0xd: // hsbw
            x = t->stack[0];
            y = 0;
            t->sbx = x;
            t->sby = 0;
            t->wx = t->stack[1];
            t->wy = 0;
            t->sp = 0;
            break;
        case 0xe: // endchar
            t->sp = 0;
            break;
        case 0x15: // rmoveto
            x += t->stack[0];
            y += t->stack[1];
            t->sp = 0;
            if (t->inFlex == 0) glyph_CloseContour(t->glyph);
            break;
        case 0x16: // hmoveto
            x += t->stack[0];
            t->sp = 0;
            if (t->inFlex == 0) glyph_CloseContour(t->glyph);
            glyph_AddPoint(t->glyph, x, y, 1);
            break;
        case 0x1e: // vhcurveto
            glyph_StartLine(t->glyph, x, y);
            {
                int d = t->stack[0];
                glyph_AddPoint(t->glyph, x, y + d, 0);
                y = y + d + t->stack[2];
                int d2 = t->stack[1];
                glyph_AddPoint(t->glyph, x + d2, y, 0);
                x = x + d2 + t->stack[3];
                glyph_AddPoint(t->glyph, x, y, 1);
            }
            t->sp = 0;
            break;
        case 0x1f: // hvcurveto
            glyph_StartLine(t->glyph, x, y);
            {
                int d = t->stack[0];
                glyph_AddPoint(t->glyph, x + d, y, 0);
                int e = t->stack[2];
                x = x + d + t->stack[1];
                glyph_AddPoint(t->glyph, x, y + e, 0);
                y = y + e + t->stack[3];
                glyph_AddPoint(t->glyph, x, y, 1);
            }
            t->sp = 0;
            break;
        default:
            break;
        }
    }
    t->curY = y;
    t->curX = x;
}

// @ 0x008b81a0
extern "C" uint16 tsi_T1CodeToGlyphIndex(T1Class* t, int16 code)
{
    int16* codes = t->glyphMap;
    int n = t->numGlyphs;
    int i;
    for (i = 0; i < n; ++i) {
        if (codes[i] == code)
            break;
    }
    t->found = (i < n);
    if (t->found)
        return (uint16)i;

    uint16 ret = 0;
    if (t->hashClass->count != 0) {
        for (i = 0; i < t->hashClass->count; ++i) {
            if (t->hashClass->table[i].code == code)
                break;
        }
        t->found = (i < t->hashClass->count);
        if (t->found)
            return (uint16)t->hashClass->table[i].value;
        return 0;
    }
    return ret;
}

extern "C" void* New_GlyphClass(tsiMemObject*, int, int, int, int);   // 0x008b0480

// @ 0x008b8230
__declspec(noinline) void* tsi_T1GetGlyphByIndex(T1Class* t, uint16 idx, int16* outX, int16* outW, int p5, int p6)
{
    int16 numGlyphs = t->numGlyphs;
    GlyphClass* g = static_cast<GlyphClass*>(New_GlyphClass(t->mem, 0, 0, 0, 0));
    t->glyph = g;
    g->f34 = 3;
    t->sp = 0;
    if (idx < static_cast<uint16>(numGlyphs)) {
        uint8* cs = reinterpret_cast<uint8*>(t->charStringOffsets[idx]);
        if (cs != 0) {
            int16 n = backwardsATOI(cs - 5);
            int16 cb = t->charBase;
            int len = static_cast<int>(n) - static_cast<int>(cb);
            t->curX = 0;
            t->curY = 0;
            t->inFlex = 0;
            if (p5 == 0) {
                p5 = 0;
                p6 = 0;
            }
            Type1BuildChar(t, cs + cb, len, 0, reinterpret_cast<T1Outline*>(p5), p6);
            glyph_CloseContour(t->glyph);
        }
    }
    g = t->glyph;
    int16* yPts = g->yPts;
    int16* xPts = g->xPts;
    int c = g->contour;
    yPts[c] = 0;
    xPts[c] = 0;
    yPts[c + 1] = static_cast<int16>(t->wy);
    xPts[c + 1] = static_cast<int16>(t->wx);
    *outX = static_cast<int16>(t->wx);
    int x0 = xPts[c];
    int x1 = xPts[c + 1];
    int mid = (x0 + x1) >> 1;
    int maxY = static_cast<uint16>(yPts[0]);
    int i = 1;
    if (c > 1) {
        do {
            int16 v = yPts[i];
            if (static_cast<int16>(maxY) < v)
                maxY = static_cast<uint16>(v);
            ++i;
        } while (i < c);
    }
    int16 em = static_cast<int16>(t->mReserved1e0[0]);
    yPts[c + 2] = static_cast<int16>(maxY + em / 10);
    xPts[c + 2] = static_cast<int16>(mid);
    yPts[c + 3] = static_cast<int16>(yPts[c + 2] - em);
    xPts[c + 3] = static_cast<int16>(mid);
    *outW = em;
    t->glyph = 0;
    FlipContourDirection(g);
    return g;
}

// @ 0x008b83d0
extern "C" int tsi_T1GetArray(T1Class* t, const char* name, int maxcount, int* out)
{
    char* s = tsi_T1Find(t, name, t->off, t->limit);
    if (s == 0)
        return 0;
    int i = 0;
    while (*s != '[' && i < 0x20) {
        ++s;
        ++i;
    }
    ++s;
    int n = 0;
    if (maxcount < 1)
        return 0;
    char c = *s;
    for (;;) {
        while (c == ' ' && i < 0x200) {
            ++s;
            ++i;
            c = *s;
        }
        if (*s == ']')
            return n;
        char* q = s;
        uint16 v = 0;
        char d = *q;
        while (d < '0' || d > '9') {
            if (d == '-')
                break;
            ++q;
            d = *q;
        }
        if (d == '-')
            ++q;
        char e = *q;
        while (e >= '0' && e <= '9') {
            v = (uint16)(v * 10 + e - '0');
            e = *++q;
        }
        int16 val = (int16)v;
        if (d == '-')
            val = (int16)-val;
        out[n] = val;
        ++n;
        c = *s;
        for (;;) {
            if (c == ' ' || i >= 0x200)
                break;
            ++i;
            if (c == ']')
                break;
            c = s[1];
            ++s;
        }
        if (n >= maxcount)
            return n;
    }
}

// @ 0x008b84d0
extern "C" int tsi_T1GetArray_2(T1Class* t, const char* name, int maxcount, int* out)
{
    int i, n = 0;
    char* s = tsi_T1Find(t, name, 0, t->limit);
    if (s != 0) {
        for (i = 0; *s != '{' && *s != '[' && i < 0x20; i++)
            s++;
        s++;
        for (n = 0; n < maxcount;) {
            for (; *s == ' ' && i < 0x200; i++)
                s++;
            if (*s == '}' || *s == ']')
                break;
            out[n++] = (int16)ATOI(reinterpret_cast<const uint8*>(s));
            while (*s != ' ' && i < 0x200) {
                i++;
                if (*s == ']' || *s == '}')
                    break;
                s++;
            }
        }
    }
    return n;
}

// @ 0x008b85e0
extern "C" int tsi_T1GetFixedArray(T1Class* t, const char* name, int maxcount, int* out)
{
    int i, n = 0;
    char* s = tsi_T1Find(t, name, 0, t->limit);
    if (s != 0) {
        for (i = 0; *s != '[' && i < 0x20; i++)
            s++;
        s++;
        for (n = 0; n < maxcount;) {
            for (; *s == ' ' && i < 0x200; i++)
                s++;
            if (*s == ']')
                break;
            out[n++] = ATOFixed(reinterpret_cast<const uint8*>(s), 0);
            for (; *s != ' ' && i < 0x200; i++)
                s++;
        }
    }
    return n;
}

// @ 0x008b8680
extern "C" void GetT1FontMatrix(T1Class* t)
{
    t->m204 = 0x10000;
    t->m210 = 0x10000;
    t->m208 = 0;
    t->m20c = 0;
    int i = 0;
    char* s = tsi_T1Find(t, "/FontMatrix ", 0, t->limit);
    if (s == 0)
        return;
    while (*s != '[' && i < 0x100) {
        ++s;
        ++i;
    }
    ++s;
    while (*s == ' ' && i < 0x100) {
        ++s;
        ++i;
    }
    if (i < 0x100)
        t->m204 = ATOFixed(reinterpret_cast<const uint8*>(s), 3);
    while (*s != ' ' && i < 0x100) {
        ++s;
        ++i;
    }
    while (*s == ' ' && i < 0x100) {
        ++s;
        ++i;
    }
    if (i < 0x100)
        t->m20c = ATOFixed(reinterpret_cast<const uint8*>(s), 3);
    while (*s != ' ' && i < 0x100) {
        ++s;
        ++i;
    }
    while (*s == ' ' && i < 0x100) {
        ++s;
        ++i;
    }
    if (i < 0x100)
        t->m208 = ATOFixed(reinterpret_cast<const uint8*>(s), 3);
    while (*s != ' ' && i < 0x100) {
        ++s;
        ++i;
    }
    while (*s == ' ' && i < 0x100) {
        ++s;
        ++i;
    }
    if (i < 0x100)
        t->m210 = ATOFixed(reinterpret_cast<const uint8*>(s), 3);
}

// @ 0x008b87e0
extern "C" char* GetT1NameProperty(T1Class* t, int unused, int16 kind)
{
    const char* name;
    if (kind == 3)
        name = "/FamilyName";
    else if (kind == 4)
        name = "/FullName";
    else
        return 0;
    char* s = tsi_T1Find(t, name, 0, t->limit);
    if (s == 0)
        return 0;
    if (*s != '(') {
        ++s;
        if (*s != '(') {
            ++s;
            if (*s != '(') {
                ++s;
                if (*s != '(')
                    return 0;
            }
        }
    }
    ++s;
    int n = 0;
    while (*s != ')' && n < 0x50) {
        ++n;
        if (s[n] == ')')
            break;
    }
    char* out = static_cast<char*>(tsi_AllocMem(t->mem, n + 1));
    int k = 0;
    if (n > 0) {
        char* dst = out;
        char* src = s;
        k = n;
        do {
            *dst = *src;
            ++dst;
            --n;
        } while (n != 0);
    }
    out[k] = 0;
    return out;
}

// @ 0x008b8890
__declspec(noinline) void BuildMetricsEtc(T1Class* t)
{
    int bbox[4];
    int16 s;
    int v;
    char* p;

    __declspec(noinline) int16 ATOI_s008b6a20(const uint8*);
    __declspec(noinline) int16 GetGlyphYMax(GlyphClass*);
    __declspec(noinline) int16 GetGlyphYMin(GlyphClass*);

    t->mReservedD0 = 0;
    t->numMasters = tsi_T1GetFixedArray(t, "/WeightVector", 0x10, &t->mReservedD4);
    *reinterpret_cast<int*>(reinterpret_cast<char*>(t) + 0x14c) = tsi_T1GetArray(t, "/BlueValues", 0xe, &t->weights[15]);

    s = 1;
    p = tsi_T1Find(t, "/BlueFuzz ", 0, t->limit);
    if (p != 0)
        s = ATOI_s008b6a20(reinterpret_cast<const uint8*>(p));
    t->mReserved150[0] = s;

    v = 0xb35;
    p = tsi_T1Find(t, "/BlueScale ", 0, t->limit);
    if (p != 0)
        v = ATOFixed(reinterpret_cast<const uint8*>(p), 0);
    t->mReserved150[2] = v;

    s = 7;
    p = tsi_T1Find(t, "/BlueShift ", 0, t->limit);
    if (p != 0)
        s = ATOI_s008b6a20(reinterpret_cast<const uint8*>(p));
    t->mReserved150[1] = s;

    t->mReserved18c = tsi_T1GetArray(t, "/StemSnapH", 0xc, t->stemSnapH);
    t->mReserved1c0[0] = tsi_T1GetArray(t, "/StemSnapV", 0xc, t->stemSnapV);

    s = 0;
    p = tsi_T1Find(t, "/StdHW ", 0, t->limit);
    if (p != 0)
        s = ATOI_s008b6a20(reinterpret_cast<const uint8*>(p));
    t->mReserved1c0[1] = s;

    s = 0;
    p = tsi_T1Find(t, "/StdVW ", 0, t->limit);
    if (p != 0)
        s = ATOI_s008b6a20(reinterpret_cast<const uint8*>(p));
    t->mReserved1c0[2] = s;

    v = 0x3e8;
    p = tsi_T1Find(t, "/em ", 0, t->limit);
    if (p != 0)
        v = ATOI_s008b6a20(reinterpret_cast<const uint8*>(p));
    t->mReserved1e0[0] = v;
    t->mReserved1e0[1] = 0;

    v = 0x7fff;
    p = tsi_T1Find(t, "/ascent ", 0, t->limit);
    if (p != 0)
        v = ATOI_s008b6a20(reinterpret_cast<const uint8*>(p));
    t->mReserved1e0[2] = v;

    v = -0x7fff;
    p = tsi_T1Find(t, "/descent ", 0, t->limit);
    if (p != 0)
        v = ATOI_s008b6a20(reinterpret_cast<const uint8*>(p));
    t->mReserved1e0[3] = -v;

    v = 0;
    p = tsi_T1Find(t, "/UnderlinePosition ", 0, t->limit);
    if (p != 0)
        v = ATOI_s008b6a20(reinterpret_cast<const uint8*>(p));
    t->mReserved1e0[7] = v;

    v = 0;
    p = tsi_T1Find(t, "/UnderlineThickness ", 0, t->limit);
    if (p != 0)
        v = ATOI_s008b6a20(reinterpret_cast<const uint8*>(p));
    t->mReserved1e0[8] = v;

    GetT1FontMatrix(t);

    v = 0;
    p = tsi_T1Find(t, "/ItalicAngle ", 0, t->limit);
    if (p != 0)
        v = ATOFixed(reinterpret_cast<const uint8*>(p), 0);
    t->mReserved1e0[6] = v;

    v = 0;
    p = tsi_T1Find(t, "/isFixedPitch ", 0, t->limit);
    if (p != 0)
        v = (*p == 't');
    t->field214 = v;

    if (t->mReserved1e0[2] == 0x7fff || t->mReserved1e0[3] == 0x7fff) {
        if (tsi_T1GetArray_2(t, "/FontBBox", 4, bbox) == 4) {
            if (t->mReserved1e0[2] == 0x7fff)
                t->mReserved1e0[2] = bbox[3];
            if (t->mReserved1e0[3] == 0x7fff)
                t->mReserved1e0[3] = bbox[1];
        }
    }

    if (t->mReserved1e0[2] == 0x7fff) {
        int16 code = static_cast<int16>(tsi_T1CodeToGlyphIndex(t, 0x66));
        if (code != 0) {
            int16 gx, gw;
            void* g = tsi_T1GetGlyphByIndex(t, static_cast<uint16>(code), &gx, &gw, 0, -1);
            if (g != 0) {
                t->mReserved1e0[2] = GetGlyphYMax(static_cast<GlyphClass*>(g));
                Delete_GlyphClass(static_cast<GlyphClass*>(g));
            }
        }
    }

    if (t->mReserved1e0[3] == 0x7fff) {
        int16 code = static_cast<int16>(tsi_T1CodeToGlyphIndex(t, 0x67));
        if (code != 0) {
            int16 gx, gw;
            void* g = tsi_T1GetGlyphByIndex(t, static_cast<uint16>(code), &gx, &gw, 0, -1);
            if (g != 0) {
                t->mReserved1e0[3] = GetGlyphYMin(static_cast<GlyphClass*>(g));
                Delete_GlyphClass(static_cast<GlyphClass*>(g));
            }
        }
    }

    t->mReserved1e0[5] = t->mReserved1e0[0];
    t->mReserved1e0[1] = 0x20;
    if (t->mReserved1e0[2] == 0x7fff)
        t->mReserved1e0[2] = 0x2ee;
    if (t->mReserved1e0[3] == 0x7fff)
        t->mReserved1e0[3] = 0xffffff06;
    v = t->mReserved1e0[0] - t->mReserved1e0[2] + t->mReserved1e0[3];
    t->mReserved1e0[4] = v;
    if (v < 0)
        t->mReserved1e0[4] = 0;
}

// @ 0x008b8c80
extern "C" short FF_GetAW_T1Class(T1Class* t, int16 idx)
{
    short result = 0;
    int16 outW;
    void* g = tsi_T1GetGlyphByIndex(t, (uint16)idx, (int16*)&t, &outW, 0, -1);
    if (g != 0) {
        result = *(int16*)&t;
        Delete_GlyphClass(static_cast<GlyphClass*>(g));
    }
    return result;
}

// @ 0x008b8cc0
extern "C" void BuildSubrs(T1Class* t)
{
    int i;
    int limit = t->len;
    t->numSubrs = 0;
    t->subrs = 0;
    char* s = tsi_T1Find(t, "/Subrs ", t->off, limit);
    if (s != 0) {
        t->numSubrs = (int16)ATOI(reinterpret_cast<const uint8*>(s));
        t->subrs = static_cast<uint8**>(tsi_AllocMem(t->mem, t->numSubrs * sizeof(uint8*)));
        for (i = 0; i < t->numSubrs; i++)
            t->subrs[i] = 0;
        char* p = s;
        for (i = 0; i < t->numSubrs; i++) {
            char* base = reinterpret_cast<char*>(t->base);
            char* q = tsi_T1Find(t, "dup ", (int)(p - base), limit);
            int index = (int16)ATOI(reinterpret_cast<const uint8*>(q));
            
            char* r = tsi_T1Find(t, "RD ", (int)(q - base), (int)(q - base) + 16);
            if (r == 0)
                r = tsi_T1Find(t, "-| ", (int)(q - base), (int)(q - base) + 16);
            int length = (int16)backwardsATOI(reinterpret_cast<const uint8*>(r) - 5);
            t->subrs[index] = reinterpret_cast<uint8*>(r);
            p = r + length;
        }
    }
}

static char* GetNthNameFromEncodingVector(T1Blob* ctx, int n);     // 0x008b7130

// @ 0x008b7130
static char* GetNthNameFromEncodingVector(T1Blob* ctx, int n)
{
    char* p = ctx->str;
    int count = ATOI_s008b6a20((const uint8*)p);
    for (int i = 0; i < count; ++i) {
        p = tsi_T1Find(reinterpret_cast<T1Class*>(ctx), "dup ", (int)(p - (char*)ctx->base), ctx->limit);
        if (p == 0)
            return 0;
        while (*p != '/')
            ++p;
        ++p;
        if (i == n)
            return p;
    }
    return 0;
}

// @ 0x008b8e20
extern "C" int T1stringsAreEqual(T1Class* t, const char* name, int code)
{
    uint8 len = 0;
    if ((uint16)code == 0xfffe)
        return 0;

    const uint8* candidate = 0;
    if (*t->encoding >= '0' && *t->encoding <= '9') {
        if ((int)(uint16)code < (int)(int16)ATOI(t->encoding)) {
            candidate = (const uint8*)GetNthNameFromEncodingVector((T1Blob*)t, (uint16)code);
            if (candidate != 0) {
                len = 0;
                if (candidate[0] >= 0x21) {
                    do {
                        ++len;
                    } while (candidate[len] >= 0x21);
                }
            }
        }
    } else if ((uint16)code < 0x120) {
        candidate = (const uint8*)g_t1NameTable[(uint16)code].name;
        if (candidate != 0) {
            len = (uint8)strlen((const char*)candidate);
        }
    }

    if (candidate == 0 && t->hashClass->table != 0) {
        unsigned short out = 0;
        return get_using_uint16_hashClass((int)t->hashClass, (unsigned short)code, &out);
    }

    int nl = (int)strlen(name);
    return (nl == (int)len && strncmp(name, (const char*)candidate, len) == 0) ? 1 : 0;
}

// @ 0x008b8f30
void ParseT1CharStrings(T1Class* t)
{
    uint8* base = t->base;
    uint32 size = (uint32)t->len;
    uint8* encoding = FindString(base, "/Encoding ", (int)size, 0);
    if (!encoding)
        return;
    t->encoding = encoding;

    uint8 first = *encoding;
    uint8 decimal = 0;
    if ((first >= '0') & (first <= '9'))
        decimal = 1;
    uint8 encodingKind = 0;
    if (!decimal) {
        if (first == 'S')
            encodingKind = 0;
        else if (first == 'I')
            encodingKind = 1;
    }

    uint8* charStrings = FindString(base, "/CharStrings ", (int)size, t->off);
    if (!charStrings) {
        tsi_Error(t->mem, 0x2729);
        return;
    }
    t->limit = (int32)(charStrings - base);

    int16 count = (int16)ATOI_s008b6a20(charStrings);
    t->numGlyphs = count;
    int glyphCount = (uint16)count;
    uint32 encodingCount = decimal ? (uint16)ATOI_s008b6a20(t->encoding) : 0x100;

    t->glyphMap = static_cast<int16*>(tsi_AllocMem(t->mem, (uint32)glyphCount * 2));
    t->adobeCodes = static_cast<int16*>(tsi_AllocMem(t->mem, (uint32)glyphCount * 2));
    t->charStringOffsets = static_cast<uint32*>(tsi_AllocMem(t->mem, (uint32)glyphCount * 4));
    t->hashClass = reinterpret_cast<T1Hash*>(New_hashClass((int)t->mem, glyphCount, (int)reinterpret_cast<void*>(T1stringsAreEqual), (int)t));

    for (int i = 0; i < glyphCount; ++i) {
        t->glyphMap[i] = -1;
        t->adobeCodes[i] = -1;
        t->charStringOffsets[i] = 0;
    }

    t->field218 = 0;
    t->field21a = 0x00ff;
    t->field214 = 0;
    if (t->hashClass) {
        reinterpret_cast<T1CharStrings*>(t->hashClass)->capacity = encodingCount;
        reinterpret_cast<T1CharStrings*>(t->hashClass)->count = 0;
    }

    uint8* limit = base + size;
    uint8* p = charStrings;
    int glyph = 0;
    while (p < limit && glyph < glyphCount) {
        uint8* slash = p;
        while (slash < limit && *slash != '/')
            ++slash;
        if (slash >= limit)
            break;

        uint8* name = slash + 1;
        uint8* q = name;
        int nameLen = 0;
        while (q < limit && *q > ' ' && nameLen < 0x3f) {
            ++q;
            ++nameLen;
        }

        uint8 nameBuf[64];
        for (int i = 0; i < nameLen; ++i)
            nameBuf[i] = name[i];
        nameBuf[nameLen] = 0;

        uint8* num = q;
        while (num < limit && (*num == ' ' || *num == '\t' || *num == '\r' || *num == '\n'))
            ++num;
        int dataLen = ATOI_s008b6a20(num);

        uint8* rd = num;
        while (rd + 1 < limit &&
               !(rd[0] == 'R' && rd[1] == 'D') &&
               !(rd[0] == '-' && rd[1] == '|'))
            ++rd;
        if (rd + 1 >= limit)
            break;

        uint8* data = rd + 2;
        while (data < limit && (*data == ' ' || *data == '\r' || *data == '\n'))
            ++data;

        t->charStringOffsets[glyph] = (uint32)(data - base);

        uint16 code = 0xffff;
        uint16 codeA = 0;
        uint16 codeB = 0;
        tsi_PSNameToAppleCode(nameBuf, &code, &codeA, &codeB);
        t->adobeCodes[glyph] = (int16)code;
        t->glyphMap[glyph] = (int16)glyph;

        if (t->hashClass)
            put_hashClass(reinterpret_cast<T1CharStrings*>(t->hashClass), (uint32)(name - base), (uint16)glyph, (uint16)dataLen);

        data += (uint16)dataLen;
        p = data;
        while (p + 1 < limit &&
               !(p[0] == 'N' && p[1] == 'D') &&
               !(p[0] == '|' && p[1] == '-'))
            ++p;
        if (p + 1 >= limit)
            break;
        p += 2;
        ++glyph;
    }

    (void)encodingKind;
}

// @ 0x008b9390
static uint8* FindString(uint8* hay, const char* needle, int n, int start)
{
    int len = 0;
    while (needle[len])
        ++len;
    for (int i = start; i < n; ++i) {
        if (hay[i] != (uint8)needle[0])
            continue;
        int k = 1;
        while (k < len) {
            if (hay[i + k] != (uint8)needle[k])
                break;
            ++k;
        }
        if (k >= len)
            return hay + i + k;
    }
    return 0;
}

// @ 0x008b9400
kernSubTable0Data* New_T1kernSubTable0Data(T1Class* t, tsiMemObject* mem, uint8* p, int length)
{
    uint8 buf1[64];
    uint8 buf2[64];
    uint16 codeOut = 0;
    uint32 v9c = 0;
    uint32 v88 = 0;
    int16 secondIdx = 0;
    uint16 unusedA = 0;
    uint16 unusedB = 0;
    int a8 = 0;
    int cnt;
    int n;
    int limit;
    uint8* s;
    uint8* cursor;
    bool found;
    uint16 i;
    int numPairsIn;

    kernSubTable0Data* result = static_cast<kernSubTable0Data*>(tsi_AllocMem(mem, 0x10));
    uint8* end = p + length;
    result->mem = mem;
    result->numPairs = 0;
    result->pairs = 0;

    cursor = FindString(p, "StartKernPairs", length, 0);
    if (cursor != 0) {
        int count = (int16)ATOI(cursor);
        result->mReserved06 = 0;
        result->numPairs = (uint16)count;
        result->mReserved08 = 0;
        result->mReserved0a = 0;
        numPairsIn = count;
        result->pairs = static_cast<KernPair*>(tsi_AllocMem(mem, (uint32)(uint16)count * 8));
        i = 0;
        if (0 < count) {
            do {
                if (cursor + 0x50 > end) {
                    limit = (int)(end - cursor);
                    if (limit <= 10)
                        break;
                } else {
                    limit = 0x50;
                }
                found = false;
                n = 0;

                // ---- "KP " name1 name2 x y
                s = FindString(cursor, "KP ", limit - 2, 0);
                if (s) {
                    found = true;
                    SKIP_CHAR(' ')
                    COPY_TOKEN(buf1, ' ')
                    tsi_PSNameToAppleCode(buf1, &codeOut, &unusedA, &unusedB);
                    cnt = t->numGlyphs;
                    int16* tbl = t->adobeCodes;
                    FIND_INDEX(a8, tbl, cnt, codeOut)
                    v88 = (uint16)a8;
                    SKIP_CHAR(' ')
                    COPY_TOKEN(buf2, ' ')
                    tsi_PSNameToAppleCode(buf2, &codeOut, &unusedA, &unusedB);
                    {
                        int ix;
                        FIND_INDEX(ix, tbl, cnt, codeOut)
                        secondIdx = (int16)ix;
                    }
                    SKIP_CHAR(' ')
                    {
                        int16 value = (int16)ATOI(s);
                        SKIP_TO_SPACE_COUNTING_PAIR()
                        STORE_PAIR(a8, secondIdx, value)
                    }
                    cursor = s;
                    if (s + 0x50 > end) {
                        limit = (int)(end - s);
                        if (limit <= 10)
                            break;
                    } else {
                        limit = 0x50;
                    }
                }

                // ---- "KPH" <hex> <hex> x y
                n = 0;
                s = FindString(cursor, "KPH", limit - 3, 0);
                if (s) {
                    unsigned hi, v1, v2;
                    int16* tbl;
                    found = true;
                    SKIP_CHAR(' ')
                    SKIP_CHAR('<')
                    COPY_TOKEN(buf1, '>')
                    hi = HexDigitValue(buf1[0], codeOut);
                    v9c = HexDigitValue(buf1[1], v9c);
                    v1 = (uint16)(((v9c & 0xf) | (hi << 4)));
                    tbl = t->adobeCodes;
                    cnt = t->numGlyphs;
                    FIND_INDEX(a8, tbl, cnt, v1)
                    v88 = (uint16)a8;
                    SKIP_CHAR('>')
                    SKIP_CHAR(' ')
                    SKIP_CHAR('<')
                    COPY_TOKEN(buf2, '>')
                    hi = HexDigitValue(buf2[0], v1);
                    v9c = HexDigitValue(buf2[1], v9c);
                    v2 = (uint16)(((v9c & 0xf) | (hi << 4)));
                    codeOut = (uint16)v2;
                    {
                        int ix;
                        FIND_INDEX(ix, tbl, cnt, v2)
                        secondIdx = (int16)ix;
                    }
                    SKIP_CHAR('>')
                    for (; *s == ' ' && (int)i < limit; ++i) ++s;
                    {
                        int16 value = (int16)ATOI(s);
                        SKIP_TO_SPACE_COUNTING_PAIR()
                        STORE_PAIR(a8, secondIdx, value)
                    }
                    cursor = s;
                    if (s + 0x50 > end) {
                        limit = (int)(end - s);
                        if (limit <= 10)
                            break;
                    } else {
                        limit = 0x50;
                    }
                }

                // ---- "KPX" name1 name2 x
                n = 0;
                s = FindString(cursor, "KPX", limit - 3, 0);
                if (s) {
                    found = true;
                    SKIP_CHAR(' ')
                    COPY_TOKEN(buf1, ' ')
                    tsi_PSNameToAppleCode(buf1, &codeOut, &unusedA, &unusedB);
                    cnt = t->numGlyphs;
                    int16* tbl = t->adobeCodes;
                    FIND_INDEX(a8, tbl, cnt, codeOut)
                    v88 = (uint16)a8;
                    SKIP_CHAR(' ')
                    COPY_TOKEN(buf2, ' ')
                    tsi_PSNameToAppleCode(buf2, &codeOut, &unusedA, &unusedB);
                    {
                        int ix;
                        FIND_INDEX(ix, tbl, cnt, codeOut)
                        secondIdx = (int16)ix;
                    }
                    SKIP_CHAR(' ')
                    {
                        int16 value = (int16)ATOI(s);
                        STORE_PAIR(a8, secondIdx, value)
                    }
                    cursor = s;
                    if (s + 0x50 > end) {
                        limit = (int)(end - s);
                        if (limit <= 10)
                            break;
                    } else {
                        limit = 0x50;
                    }
                }

                // ---- "KPY" name1 name2 y
                n = 0;
                s = FindString(cursor, "KPY", limit - 3, 0);
                if (s == 0) {
                    if (!found)
                        break;
                } else {
                    SKIP_CHAR(' ')
                    COPY_TOKEN(buf1, ' ')
                    SKIP_CHAR(' ')
                    COPY_TOKEN(buf2, ' ')
                    SKIP_CHAR(' ')
                    STORE_PAIR(v88, secondIdx, 0)
                    cursor = s;
                    if (s + 0x50 > end && (int)(end - s) <= 10)
                        break;
                }
                ++i;
            } while ((int)i < numPairsIn);

            if (i == 0)
                return result;
            result->numPairs = i;
            FF_SortMapRecords(result->pairs, i);
            return result;
        }
    }
    return result;
}

// @ 0x008b9d90
kernSubTable* New_T1kernSubTable(T1Class* t, tsiMemObject* mem, uint8* p, int length)
{
    kernSubTable0* table;
    kernSubTable* result = (kernSubTable*)tsi_AllocMem(mem, 0x10);
    result->mem = mem;
    result->flags4 = 0;
    result->numTables = 1;
    result->tables = (kernSubTable0**)tsi_AllocMem(mem, 4);

    table = (kernSubTable0*)tsi_AllocMem(mem, 0x14);
    table->mem = mem;
    table->flags4 = 0;
    table->length = 0x14;
    table->format = 1;
    table->data = 0;
    table->data = New_T1kernSubTable0Data(t, mem, p, length);
    result->tables[0] = table;
    return result;
}

struct T1Stream {
    uint8*  ptr;
    int   (*fn)(int, uint8*, int, int);
    int     arg;
    uint8   byte;
    char    pad00d[0x238 - 0x00d];
    uint8   flag;
};
extern "C" void* GetEntireStreamIntoMemory(void*) throw(...);                             // 0x008cc2c0
void  BuildMetricsEtc(T1Class*);                                    // 0x008b8890

// @ 0x008b9e10
extern "C" T1Class* tsi_NewT1Class(tsiMemObject* mem, T1Stream* stream, int size)
{
    T1Class* t = (T1Class*)tsi_AllocMem(mem, 0x224);
    t->mem = mem;
    t->glyph = 0;
    t->base = 0;
    t->len = 0;

    uint8* buf = (uint8*)GetEntireStreamIntoMemory(stream);
    if (stream->flag == 0) {
        if (TransformData(t, buf, size, 0x14) != 0) {
            tsi_DeAllocMem(mem, t);
            return 0;
        }
        if (stream->ptr == 0 ? stream->fn != 0 : stream->fn == 0)
            stream->flag = 1;
    } else {
        t->f04 = buf;
        t->base = buf;
        t->len = size;
        t->off = (int)(tsi_T1Find(t, "ntfile eexec", 0, size) - (char*)buf);
    }

    t->glyphMap = 0;
    t->adobeCodes = 0;
    t->charStringOffsets = 0;
    t->subrs = 0;
    t->limit = t->len;
    t->off = 0;

    ParseT1CharStrings(t);
    BuildSubrs(t);

    int16 lenIV = 4;
    char* p = tsi_T1Find(t, "/lenIV ", 0, t->limit);
    if (p != 0)
        lenIV = ATOI((const uint8*)p);
    t->charBase = lenIV;

    BuildMetricsEtc(t);
    return t;
}

// @ 0x008b9f20
extern "C" void tsi_DeleteT1Class(T1Class* t)
{
    if (t != 0) {
        Delete_GlyphClass(t->glyph);
        if (t->base != t->f04)
            tsi_DeAllocMem(t->mem, (void*)t->base);
        tsi_DeAllocMem(t->mem, t->glyphMap);
        tsi_DeAllocMem(t->mem, t->adobeCodes);
        tsi_DeAllocMem(t->mem, t->charStringOffsets);
        tsi_DeAllocMem(t->mem, t->subrs);
        Delete_hashClass((TsiHashClass*)t->hashClass);
        tsi_DeAllocMem(t->mem, t);
    }
}

// @ 0x008b9fa0
extern "C" uint32 ReadOfffset1(TsiStream* s)
{
    return ts_readInt8(s);
}

// @ 0x008ba050
extern "C" uint32 ReadOfffset2(TsiStream* s)
{
    uint32 v = ts_readInt8(s);
    v <<= 8;
    v |= ts_readInt8(s);
    return v;
}

// @ 0x008ba1c0
extern "C" uint32 ReadOfffset3(TsiStream* s)
{
    uint32 v = ts_readInt8(s);
    v <<= 8;
    v |= ts_readInt8(s);
    v <<= 8;
    v |= ts_readInt8(s);
    return v;
}

// @ 0x008ba3d0
extern "C" int32 ReadOfffset4(TsiStream* s)
{
    uint32 v = ts_readInt8(s);
    v <<= 8;
    v |= ts_readInt8(s);
    v <<= 8;
    v |= ts_readInt8(s);
    v <<= 8;
    v |= ts_readInt8(s);
    return (int32)v;
}

// @ 0x008ba680
extern "C" int READ_REAL(TsiStream* s)
{
    char out[68];
    uint8 nib[2];
    int n = 0;
    for (;;) {
        uint8 b = ts_readByte(s);
        nib[1] = (uint8)(b & 0xf);
        nib[0] = (uint8)(b >> 4);
        for (int k = 0; k < 2; k++) {
            uint8 c = nib[k];
            switch (c) {
            case 10:
                out[n++] = '.';
                break;
            case 11:
                out[n++] = 'E';
                break;
            case 12:
                out[n++] = 'E';
                out[n++] = '-';
                break;
            case 13:
                break;
            case 14:
                out[n++] = '-';
                break;
            case 15:
                out[n] = 0;
                return ATOFixed(reinterpret_cast<const uint8*>(out), 0);
            default:
                out[n++] = (char)(c + '0');
                break;
            }
        }
    }
}

// @ 0x008ba7c0
extern "C" uint32 READ_INTEGER(TsiStream* s, int tag)
{
    int v = 0;

    if (tag == 0x1c) {
        v = ts_readInt8(s);
        v <<= 8;
        v |= ts_readInt8(s);
    } else if (tag == 0x1d) {
        v = ts_readInt8(s);
        v <<= 8;
        v |= ts_readInt8(s);
        v <<= 8;
        v |= ts_readInt8(s);
        v <<= 8;
        v |= ts_readInt8(s);
    } else if (tag <= 0xf6) {
        v = tag - 0x8b;
    } else if (tag <= 0xfa) {
        v = (tag - 0xf7) * 0x100 + ts_readInt8(s) + 0x6c;
    } else if (tag <= 0xfe) {
        v = -(tag - 0xfb) * 0x100 - ts_readInt8(s) - 0x6c;
    }
    return v;
}

// @ 0x008bad10
extern "C" CFFIndex* tsi_NewCFFIndexClass(tsiMemObject* mem, TsiStream* s)
{
    int i;
    CFFIndex* ix = static_cast<CFFIndex*>(tsi_AllocMem(mem, sizeof(CFFIndex)));
    ix->mem = mem;
    ix->offsets = 0;
    ix->count = ReadInt16(s);
    if (ix->count != 0) {
        uint32 (*read)(TsiStream*);
        ix->offSize = ts_readInt8(s);
        ix->offsets = static_cast<int*>(tsi_AllocMem(mem, ((uint16)ix->count + 1) * sizeof(int)));
        if (ix->offSize == 1)
            read = ReadOfffset1;
        else if (ix->offSize == 2)
            read = ReadOfffset2;
        else if (ix->offSize == 3)
            read = ReadOfffset3;
        else
            read = reinterpret_cast<uint32 (*)(TsiStream*)>(ReadOfffset4);
        int count = (uint16)ix->count;
        for (i = 0; i <= count; i++)
            ix->offsets[i] = (int)read(s);
        ix->f04 = Tell_InputStream(s) - 1;
        Seek_InputStream(s, ix->f04 + ix->offsets[(uint16)ix->count]);
    }
    return ix;
}

// @ 0x008bae70
extern "C" { static uint8* tsi_GetCFFData(TsiStream* s, CFFIndex* ix, int index); }
__declspec(noinline) uint8* tsi_GetCFFData(TsiStream* s, CFFIndex* ix, int index)
{
    uint8* buf = 0;
    if (index >= 0 && index < (int)(uint16)ix->count) {
        int pos = Tell_InputStream(s);
        Seek_InputStream(s, ix->offsets[index] + ix->f04);

        int len = ix->offsets[index + 1] - ix->offsets[index];
        buf = static_cast<uint8*>(tsi_AllocMem(ix->mem, (uint32)(len + 2)));
        PeekInt16(s, buf, len);
        buf[len] = 0;
        buf[len + 1] = 0;
        Seek_InputStream(s, pos);
    }
    return buf;
}

// @ 0x008baee0
extern "C" uint8* GetT2NameProperty(CFFClass* t, int unused, int16 kind)
{
    if (kind == 4 && t->nameIdx != 0)
        return tsi_GetCFFData(t->stream, t->nameIdx, t->nameIndex);
    return 0;
}

// @ 0x008baf10
extern "C" void tsi_ParsePrivateDictData(CFFClass* cff)
{
    TsiStream* s = cff->stream;
    int st[64];
    int n = 0;

    int savepos = Tell_InputStream(s);
    cff->subrsOffset = 0;
    cff->subrsBase = 0;
    cff->defaultWidthX = 0;
    cff->nominalWidthX = 0;

    Seek_InputStream(s, cff->privateDictOffset + cff->baseOffset);
    int end = cff->privateDictSize + cff->privateDictOffset + cff->baseOffset;

    while ((uint32)Tell_InputStream(s) < (uint32)end) {
        uint8 b = ts_readByte(s);
        if (b <= 0x1b || b == 0x1f) {
            if (b != 0x0c) {
                switch (b) {
                case 0x13: cff->subrsOffset = st[0]; break;
                case 0x14: cff->defaultWidthX = st[0]; break;
                case 0x15: cff->nominalWidthX = st[0]; break;
                }
            }
            n = 0;
        } else if (b == 0x1e) {
            st[n++] = READ_REAL(s);
        } else {
            st[n++] = (int)READ_INTEGER(s, b);
        }
    }

    if (cff->subrsOffset != 0)
        cff->subrsBase = cff->privateDictOffset + cff->subrsOffset + cff->baseOffset;
    Seek_InputStream(s, savepos);
}

// @ 0x008bb0d0
extern "C" void tsi_ParseCFFTopDict(TsiStream* s, CFFIndex* ix, CFFTopDict* d, int index)
{
    TsiStream* in = s;
    int st[64];
    int n = 0;
    int k;

    int start = Tell_InputStream(s);

    d->f18 = 0; d->f10 = 0; d->f1c = 0; d->f14 = 0;
    d->f24 = 0;
    d->f160 = 0; d->f164 = 0;
    d->f34 = 0; d->f38 = 0; d->f40 = 0; d->f44 = 0;
    d->f48 = 0; d->f50 = 0; d->f54 = 0;
    d->f20 = 0;
    d->f16c = 0;
    d->f28 = -100;
    d->f2c = 50;
    d->f15c = 0x10000;
    d->f168 = 0x10000;
    d->f4c = 1;
    d->f30 = 2;

    Seek_InputStream(s, ix->offsets[index] + ix->f04);
    int end = ix->offsets[index + 1] + ix->f04;

    while ((uint32)Tell_InputStream(s) < (uint32)end) {
        uint8 b = ts_readByte(in);
        if (b <= 0x1b || b == 0x1f) {
            if (b == 0x0c) {
                uint8 op2 = ts_readByte(in);
                switch (op2) {
                case 1:  d->f20 = st[0]; break;
                case 2:  d->f24 = st[0]; break;
                case 3:  d->f28 = st[0]; break;
                case 4:  d->f2c = st[0]; break;
                case 6:  d->f30 = (uint8)st[0]; break;
                case 0x18:
                    d->f48 = n - 4;
                    d->f4c = st[0];
                    for (k = 0; k < d->f48; k++)
                        d->bbox.copy[k] = st[k + 1];
                    d->f50 = st[d->f48 + 1];
                    d->f54 = reinterpret_cast<int>(tsi_AllocMem(ix->mem, d->f50 * 4));
                    d->bbox.v.lo = (int16)st[d->f48 + 2];
                    d->bbox.v.hi = (int16)st[d->f48 + 3];
                    // the font matrix follows
                case 7:
                    d->f15c = util_FixMul(st[0], 0x3e80000);
                    d->f164 = util_FixMul(st[1], 0x3e80000);
                    d->f160 = util_FixMul(st[2], 0x3e80000);
                    d->f168 = util_FixMul(st[3], 0x3e80000);
                    break;
                case 0x1e:
                    d->f16c = 1;
                    break;
                default:
                    break;
                }
            } else {
                switch (b) {
                case 0:  d->f00 = (int16)st[0]; break;
                case 1:  d->f02 = (int16)st[0]; break;
                case 2:  d->f04 = (int16)st[0]; break;
                case 3:  d->f06 = (int16)st[0]; break;
                case 4:  d->f08 = (int16)st[0]; break;
                case 5:  d->f10 = st[0]; d->f14 = st[1]; d->f18 = st[2]; d->f1c = st[3]; break;
                case 13: d->f0c = st[0]; break;
                case 15: d->f34 = st[0]; break;
                case 16: d->f38 = st[0]; break;
                case 17: d->f3c = st[0]; break;
                case 18: d->f40 = st[0]; d->f44 = st[1]; break;
                default: break;
                }
            }
            n = 0;
        } else {
            st[n++] = b == 0x1e ? READ_REAL(s) : (int)READ_INTEGER(s, b);
        }
    }

    Seek_InputStream(s, start);
}

// @ 0x008bdab0
// Compares a glyph name with a CFF string id: the 391 standard strings, then the font's own string index.
extern "C" const char* g_cffStandardStrings[391];   // 0x01434ac8
extern "C" int tsi_CFFNameMatches(CFFClass* t, const char* name, uint16 sid)
{
    int same = 0;
    if (sid < 391)
        return strcmp(name, g_cffStandardStrings[sid]) == 0;
    TsiStream* stream = t->stream; char* text = (char*)tsi_GetCFFData(stream, t->stringIdx, sid - 391);
    if (text != 0) {
        same = strcmp(text, name) == 0;
        tsi_DeAllocMem(t->mem, text);
    }
    return same;
}

// ---- T2K / Font Fusion CFF structures (2008 dev-PDB layouts) -------------------------------
typedef int (*PF_READ_TO_RAM_s008bb550)(void* id, uint8* dest, uint32 offset, int32 n);

struct InputStream_s008bb550 {
    uint8* ptr;                  // +0x000
    PF_READ_TO_RAM_s008bb550 fn; // +0x004
    void*  arg;                  // +0x008
    uint8  byte;                 // +0x00c
    uint8  cache[512];           // +0x00d
    int32  bytesLeft;            // +0x210
    uint32 cacheCount;           // +0x214
    uint32 cachePos;             // +0x218
    uint32 pos;                  // +0x21c
    uint32 maxPos;               // +0x220
    uint32 posZero;              // +0x224
    char   ctorType;             // +0x228
    tsiMemObject* mem;           // +0x22c
    uint32 bitBufferIn;          // +0x230
    uint32 bitCountIn;           // +0x234
    uint8  decrypted;            // +0x238
};

struct CFFIndexClass_s008bb550 {
    tsiMemObject* mem;           // +0x00
    uint32  base;                // +0x04
    uint8   offSize;             // +0x08
    uint32* offsets;             // +0x0c
    uint16  count;               // +0x10
};

struct TopDictInfo_s008bb550 {
    uint16 version, Notice, FullName, FamilyName, Weight; // +0x00..+0x08
    int32  UniqueId;             // +0x0c
    int32  bbox[4];              // +0x10..+0x1c
    uint32 isFixedPitch;         // +0x20
    int32  italicAngle;          // +0x24
    int32  UnderlinePosition;    // +0x28
    int32  UnderlineThickness;   // +0x2c
    uint8  CharstringType;       // +0x30
    int32  charset;              // +0x34
    int32  Encoding;             // +0x38
    int32  Charstrings;          // +0x3c
    int32  PrivateDictSize;      // +0x40
    int32  PrivateDictOffset;    // +0x44
    int32  numAxes;              // +0x48
    int32  numMasters;           // +0x4c
    int32  lenBuildCharArray;    // +0x50
    int32* buildCharArray;       // +0x54
    int32  defaultWeight[16];    // +0x58
    uint16 NDV, CDV;             // +0x98,+0x9a
    int32  reg_WeightVector[16];        // +0x9c
    int32  reg_NormalizedDesignVector[16]; // +0xdc
    int32  reg_UserDesignVector[16];    // +0x11c
    int32  m00, m01, m10, m11;   // +0x15c
    uint8  isCIDKeyed;           // +0x16c
};

struct PrivateDictInfo_s008bb550 {
    int32 Subr;                  // +0x00
    int32 SubrOffset;            // +0x04
    int32 defaultWidthX;         // +0x08
    int32 nominalWidthX;         // +0x0c
};

struct sidCode_s008bb550 {
    uint16 sid;                  // +0x00
    uint16 glyphIndex;           // +0x02
};

struct GlyphClass_s008bb550 {
    tsiMemObject* mem;           // +0x00
    int16  contourCountMax;      // +0x04
    int32  pointCountMax;        // +0x08
    int32  colorPlaneCount;      // +0x0c
    int32  colorPlaneCountMax;   // +0x10
    int16  ctrBuffer[16];        // +0x14
    int16  curveType;            // +0x34
    int16  contourCount;         // +0x36
    int16  pointCount;           // +0x38
    int16* sp;                   // +0x3c
    int16* ep;                   // +0x40
    int16* oox;                  // +0x44
    int16* ooy;                  // +0x48
    uint8* onCurve;              // +0x4c
    int32* x;                    // +0x50
    int32* y;                    // +0x54
    int16* componentData;        // +0x58
    int32  componentSize;        // +0x5c
    int32  componentSizeMax;     // +0x60
    uint8* hintFragment;         // +0x64
    int32  hintLength;           // +0x68
    int16  xmin;                 // +0x6c
    int16  ymin;                 // +0x6e
    int16  xmax;                 // +0x70
    int16  ymax;                 // +0x72
    char   dropOutControl;       // +0x74
    uint16 myGlyphIndex;         // +0x76
};

struct CFFClass_s008bb550 {
    tsiMemObject* mem;           // +0x000
    InputStream_s008bb550* in;   // +0x004
    uint32  cffOffset;           // +0x008
    int32   NumCharStrings;      // +0x00c
    uint16  charCodeToSID[256];  // +0x010
    sidCode_s008bb550* T2_CMAPTable;    // +0x210
    void*   T2_StringsHash;      // +0x214
    void*   T2_SIDToCharCodeHash;// +0x218
    int32   upem;                // +0x21c
    int32   maxPointCount;       // +0x220
    int32   ascent;              // +0x224
    int32   descent;             // +0x228
    int32   lineGap;             // +0x22c
    int32   advanceWidthMax;     // +0x230
    int32   italicAngle;         // +0x234
    int32   fontNum;             // +0x238
    int32   gStackValues[64];    // +0x23c
    int32   gNumStackValues;     // +0x33c
    GlyphClass_s008bb550* glyph; // +0x340
    int32   x;                   // +0x344
    int32   y;                   // +0x348
    int32   awy;                 // +0x34c
    int32   awx;                 // +0x350
    int32   lsbx;                // +0x354
    int32   lsby;                // +0x358
    int32   numStemHints;        // +0x35c
    int32   pointAdded;          // +0x360
    int32   widthDone;           // +0x364
    int32   stkClrOpCalled;      // +0x368
    uint16  seed;                // +0x36c
    uint8   major, minor, hdrSize, offSize; // +0x36e..+0x371
    CFFIndexClass_s008bb550* name;      // +0x374
    CFFIndexClass_s008bb550* topDict;   // +0x378
    TopDictInfo_s008bb550 topDictData;  // +0x37c
    CFFIndexClass_s008bb550* string;    // +0x4ec
    CFFIndexClass_s008bb550* gSubr;     // +0x4f0
    int32   gSubrBias;           // +0x4f4
    CFFIndexClass_s008bb550* CharStrings; // +0x4f8
    PrivateDictInfo_s008bb550 privateDictData; // +0x4fc
    CFFIndexClass_s008bb550* lSubr;     // +0x50c
    int32   lSubrBias;           // +0x510
    uint32  isFixedPitch;        // +0x514
    uint16  firstCharCode;       // +0x518
    uint16  lastCharCode;        // +0x51a
    int32   glyphExists;         // +0x51c
};

extern "C" GlyphClass_s008bb550* New_EmptyGlyph(tsiMemObject*, int, int, int, int); // 0x008b0480

// @ 0x008bdb70
extern "C" void tsi_DeleteCFFClass(CFFClass_s008bb550* t)
{
    CFFIndexClass_s008bb550* p;
    if (t == 0)
        return;
    p = t->name;
    if (p != 0) {
        tsi_DeAllocMem(p->mem, p->offsets);
        tsi_DeAllocMem(p->mem, p);
    }
    tsi_DeAllocMem(t->mem, t->topDictData.buildCharArray);
    p = t->topDict;
    if (p != 0) {
        tsi_DeAllocMem(p->mem, p->offsets);
        tsi_DeAllocMem(p->mem, p);
    }
    p = t->string;
    if (p != 0) {
        tsi_DeAllocMem(p->mem, p->offsets);
        tsi_DeAllocMem(p->mem, p);
    }
    p = t->gSubr;
    if (p != 0) {
        tsi_DeAllocMem(p->mem, p->offsets);
        tsi_DeAllocMem(p->mem, p);
    }
    p = t->CharStrings;
    if (p != 0) {
        tsi_DeAllocMem(p->mem, p->offsets);
        tsi_DeAllocMem(p->mem, p);
    }
    p = t->lSubr;
    if (p != 0) {
        tsi_DeAllocMem(p->mem, p->offsets);
        tsi_DeAllocMem(p->mem, p);
    }
    Delete_hashClass(static_cast<TsiHashClass*>(t->T2_StringsHash));
    Delete_hashClass(static_cast<TsiHashClass*>(t->T2_SIDToCharCodeHash));
    tsi_DeAllocMem(t->mem, t->T2_CMAPTable);
    tsi_DeAllocMem(t->mem, t);
}

extern "C" void Type2BuildChar(CFFClass_s008bb550*, InputStream_s008bb550*, int32, int32); // 0x008bb550

// @ 0x008bdca0
__declspec(noinline) GlyphClass_s008bb550* tsi_T2GetGlyphByIndex(CFFClass_s008bb550* t, uint16 glyphIndex,
                                   uint16* outAwx, uint16* outSomething)
{
    int numCharStrings = t->CharStrings->count;
    GlyphClass_s008bb550* glyph = New_EmptyGlyph(t->mem, 0, 0, 0, 0);
    t->glyph = glyph;
    glyph->curveType = 3;
    t->gNumStackValues = 0;
    if (glyphIndex < (uint16)numCharStrings) {
        int16 mn;
        int16* oox;
        int32 i, len;
        uint32 off;
        t->awx = t->privateDictData.defaultWidthX;
        t->awy = 0;
        t->lsbx = 0;
        t->lsby = 0;
        t->x = 0;
        t->y = 0;
        t->numStemHints = 0;
        t->pointAdded = 0;
        t->widthDone = 0;
        t->stkClrOpCalled = 0;
        off = t->CharStrings->offsets[glyphIndex];
        len = t->CharStrings->offsets[glyphIndex + 1] - off;
        Seek_InputStream(t->in, t->CharStrings->base + off);
        Type2BuildChar(t, t->in, len, 0);
        glyph_CloseContour(reinterpret_cast<GlyphClass*>(t->glyph));
        oox = t->glyph->oox;
        mn = oox[0];
        for (i = 1; i < t->glyph->pointCount; i++)
            if (oox[i] < mn)
                mn = oox[i];
        t->lsbx = mn;
    }
    {
        GlyphClass_s008bb550* g = t->glyph;
        uint16 upem = (uint16)t->upem;
        uint16 maxy;
        int16 midx;
        int32 i;
        g->ooy[g->pointCount] = 0;
        g->oox[g->pointCount] = 0;
        g->ooy[g->pointCount + 1] = (int16)t->awy;
        g->oox[g->pointCount + 1] = (int16)t->awx;
        *outAwx = (uint16)t->awx;
        midx = (int16)((g->oox[g->pointCount] + g->oox[g->pointCount + 1]) >> 1);
        maxy = (uint16)g->ooy[0];
        for (i = 1; i < g->pointCount; i++)
            if (g->ooy[i] > (int16)maxy)
                maxy = g->ooy[i];
        g->ooy[g->pointCount + 2] = (int16)(maxy + upem / 10);
        g->oox[g->pointCount + 2] = midx;
        g->ooy[g->pointCount + 3] = (int16)(g->ooy[g->pointCount + 2] - upem);
        g->oox[g->pointCount + 3] = midx;
        *outSomething = upem;
        t->glyph = 0;
        FlipContourDirection(reinterpret_cast<GlyphClass*>(g));
        return g;
    }
}

// @ 0x008bdec0
static __declspec(noinline) void ShellSortT2Cmap(sidCode_s008bb550* base, long num)
{
    long m, i, j;
    for (m = num / 2; m > 0; m /= 2) {
        if (m >= num)
            continue;
        for (i = m; i < num; i++) {
            for (j = i - m; j >= 0; j -= m) {
                uint16 a, b;
                if (base[j].sid <= base[j + m].sid)
                    break;
                a = base[j].sid;
                b = base[j].glyphIndex;
                base[j].sid = base[j + m].sid;
                base[j].glyphIndex = base[j + m].glyphIndex;
                base[j + m].sid = a;
                base[j + m].glyphIndex = b;
            }
        }
    }
}

// @ 0x008bdf80
static __declspec(noinline) uint8 T2_FindSID(CFFClass_s008bb550* t, uint16 key, uint16* out)
{
    int32 lo = 0;
    int32 hi = t->NumCharStrings - 1;
    while (hi >= lo) {
        int32 mid = (lo + hi) / 2;
        uint16 sid = t->T2_CMAPTable[mid].sid;
        int16 c;
        if (key == sid) c = 0;
        else if (key < sid) c = -1;
        else c = 1;
        if (c < 0) {
            hi = mid - 1;
        } else {
            lo = mid + 1;
            if (c == 0) {
                *out = t->T2_CMAPTable[mid].glyphIndex;
                return 1;
            }
        }
    }
    return 0;
}

// @ 0x008bdfe0
__declspec(noinline) uint16 T2_CharCodeToGlyphIndex(CFFClass_s008bb550* t, uint16 code)
{
    uint16 out = 0;
    t->glyphExists = 1;
    if (t->topDictData.isCIDKeyed == 0) {
        if (code >= 0x100) {
            t->glyphExists = 0;
            return 0;
        }
        if (t->charCodeToSID[code] == 0)
            return 0;
        if (T2_FindSID(t, t->charCodeToSID[code], &out) != 0)
            return out;
    } else {
        if (code == 0)
            return 0;
        if (T2_FindSID(t, code, &out) != 0)
            return out;
    }
    t->glyphExists = 0;
    return 0;
}

static __declspec(noinline) int16 GlyphMaxY_s008be080(GlyphClass_s008bb550* g)
{
    int16* ooy = g->ooy;
    int32 n = g->pointCount;
    int16 mx = ooy[0];
    int32 i;
    for (i = 1; i < n; i++)
        if (ooy[i] > mx) mx = ooy[i];
    return mx;
}

static __declspec(noinline) int16 GlyphMinY_s008be080(GlyphClass_s008bb550* g)
{
    int16* ooy = g->ooy;
    int32 n = g->pointCount;
    int16 mn = ooy[0];
    int32 i;
    for (i = 1; i < n; i++)
        if (ooy[i] < mn) mn = ooy[i];
    return mn;
}

// @ 0x008be080
static __declspec(noinline) void BuildT2MetricsEtc(CFFClass_s008bb550* t)
{
    uint16 g1, g2;
    uint16 awx, tmp;
    int32 scale;
    t->NumCharStrings = t->CharStrings->count;
    t->upem = util_FixDiv(0x3e80000, t->topDictData.m00) >> 16;
    scale = t->topDictData.m00;
    t->topDictData.m00 = util_FixDiv(scale, scale);
    t->topDictData.m01 = util_FixDiv(t->topDictData.m01, scale);
    t->topDictData.m10 = util_FixDiv(t->topDictData.m10, scale);
    t->topDictData.m11 = util_FixDiv(t->topDictData.m11, scale);
    t->maxPointCount = 0;
    t->ascent = 0x7fff;
    t->descent = 0x7fff;
    t->italicAngle = t->topDictData.italicAngle;
    g1 = T2_CharCodeToGlyphIndex(t, 0x66);
    g2 = T2_CharCodeToGlyphIndex(t, 0x67);
    if (t->ascent == 0x7fff && g1 != 0) {
        GlyphClass_s008bb550* g = tsi_T2GetGlyphByIndex(t, g1, &awx, &tmp);
        if (g != 0) {
            t->ascent = GlyphMaxY_s008be080(g);
            Delete_GlyphClass(reinterpret_cast<GlyphClass*>(g));
        }
    }
    if (t->descent == 0x7fff && g2 != 0) {
        GlyphClass_s008bb550* g = tsi_T2GetGlyphByIndex(t, g2, &awx, &tmp);
        if (g != 0) {
            t->descent = GlyphMinY_s008be080(g);
            Delete_GlyphClass(reinterpret_cast<GlyphClass*>(g));
        }
    }
    t->advanceWidthMax = t->upem;
    t->maxPointCount = 0x20;
    if (t->ascent == 0x7fff) t->ascent = 0x2ee;
    if (t->descent == 0x7fff) t->descent = 0xffffff06;
    t->lineGap = t->upem - t->ascent + t->descent;
    if (t->lineGap < 0) t->lineGap = 0;
}

// @ 0x008be220
uint16 FF_GetAW_CFFClass(CFFClass_s008bb550* t, uint16 glyphIndex)
{
    uint16 awx = 0;
    uint16 tmp;
    GlyphClass_s008bb550* g = tsi_T2GetGlyphByIndex(t, glyphIndex, reinterpret_cast<uint16*>(&t), &tmp);
    if (g != 0) {
        awx = (uint16)(uint32)t;
        Delete_GlyphClass(reinterpret_cast<GlyphClass*>(g));
    }
    return awx;
}

extern "C" int32 tsi_NewCFFIndexClass_s008beca0(tsiMemObject*, InputStream_s008bb550*); // 0x008bad10
extern "C" void tsi_ParseCFFTopDict_s008beca0(InputStream_s008bb550*, CFFIndexClass_s008bb550*, TopDictInfo_s008bb550*, int); // 0x008bb0d0
extern "C" void tsi_ParsePrivateDictData_s008beca0(CFFClass_s008bb550*);  // 0x008baf10
extern "C" void BuildT2CMAP(CFFClass_s008bb550*);                          // 0x008be260
extern "C" void FUN_008bdab0();                                            // 0x008bdab0
extern "C" const char* g_cffStdSIDStrings[391];                            // 0x01434ac8

static __forceinline uint8 T2KReadByte_s008beca0(InputStream_s008bb550* s)
{
    if (s->ptr == 0) {
        uint32 pos = s->pos;
        s->pos = pos + 1;
        if (s->fn(s->arg, &s->byte, (int32)pos, 1) < 0) {
            tsi_Error(s->mem, 0x2728);
            return 0;
        }
        return s->byte;
    }
    if (s->fn == 0)
        return s->ptr[s->pos++];
    if ((uint32)(s->pos - s->cachePos + 1) > s->cacheCount)
        PrimeT2KInputStream(s);
    return s->ptr[s->pos++ - s->cachePos];
}

static int32 CFFIndexBias_s008beca0(uint16 count)
{
    if (count < 0x4d8)
        return 0x6b;
    return (count < 0x846c) ? 0x46b : 0x8000;
}

// @ 0x008beca0
static CFFClass_s008bb550* _tsi_NewCFFClass(InputStream_s008bb550* in, tsiMemObject* mem, int fontNum,
                                            int flag, uint32 pos)
{
    CFFClass_s008bb550* t;
    int major;
    int i;
    void* buf;
    int32 len, save;
    CFFIndexClass_s008bb550* ix;

    Seek_InputStream(in, (int)pos);
    major = T2KReadByte_s008beca0(in);
    if (major != 1)
        tsi_Error(mem, 0x2726);

    t = static_cast<CFFClass_s008bb550*>(tsi_AllocMem(mem, 0x520));
    t->mem = mem;
    t->major = (uint8)major;
    t->minor = T2KReadByte_s008beca0(in);
    t->hdrSize = T2KReadByte_s008beca0(in);
    t->offSize = T2KReadByte_s008beca0(in);
    t->fontNum = fontNum;
    t->cffOffset = pos;
    Seek_InputStream(in, (int)(pos + t->hdrSize));
    t->in = in;

    t->name = reinterpret_cast<CFFIndexClass_s008bb550*>(tsi_NewCFFIndexClass_s008beca0(mem, in));
    t->topDict = reinterpret_cast<CFFIndexClass_s008bb550*>(tsi_NewCFFIndexClass_s008beca0(mem, in));
    t->string = reinterpret_cast<CFFIndexClass_s008bb550*>(tsi_NewCFFIndexClass_s008beca0(mem, in));
    t->gSubr = reinterpret_cast<CFFIndexClass_s008bb550*>(tsi_NewCFFIndexClass_s008beca0(mem, in));
    t->gSubrBias = CFFIndexBias_s008beca0(t->gSubr->count);

    t->firstCharCode = 0;
    t->isFixedPitch = 0;
    t->lastCharCode = 0xffff;
    tsi_ParseCFFTopDict_s008beca0(in, t->topDict, &t->topDictData, fontNum);

    Seek_InputStream(in, (int)(t->topDictData.Charstrings + t->cffOffset));
    t->CharStrings = reinterpret_cast<CFFIndexClass_s008bb550*>(tsi_NewCFFIndexClass_s008beca0(mem, in));
    tsi_ParsePrivateDictData_s008beca0(t);

    t->lSubr = 0;
    t->lSubrBias = 0;
    if (t->privateDictData.Subr != 0) {
        Seek_InputStream(in, (int)t->privateDictData.SubrOffset);
        t->lSubr = reinterpret_cast<CFFIndexClass_s008bb550*>(tsi_NewCFFIndexClass_s008beca0(mem, in));
        t->lSubrBias = CFFIndexBias_s008beca0(t->lSubr->count);
    }

    BuildT2CMAP(t);
    BuildT2MetricsEtc(t);

    t->T2_StringsHash = 0;
    t->T2_SIDToCharCodeHash = 0;
    if (flag == 0) {
        t->T2_StringsHash = New_hashClass((int)mem, (int)(t->CharStrings->count + 0x187),
                                          (int)FUN_008bdab0, (int)t);
        for (i = 0; i < 0x187; i++)
            put_hashClass(reinterpret_cast<T1CharStrings*>(t->T2_StringsHash), (uint32)i,
                          (uint16)i, (uint16)(uint32)g_cffStdSIDStrings[i]);

        Seek_InputStream(in, (int)t->topDictData.charset);
        for (i = 0; i < (int)t->CharStrings->count; i++) {
            ix = t->string;
            if (i >= 0 && i < (int)ix->count) {
                save = Tell_InputStream(in);
                Seek_InputStream(in, (int)(ix->offsets[i] + ix->base));
                len = (int32)(ix->offsets[i + 1] - ix->offsets[i]);
                buf = tsi_AllocMem(ix->mem, (uint32)(len + 2));
                PeekInt16(in, buf, (int)len);
                reinterpret_cast<uint8*>(buf)[len] = 0;
                reinterpret_cast<uint8*>(buf)[len + 1] = 0;
                Seek_InputStream(in, (int)save);
                if (buf != 0) {
                    put_hashClass(reinterpret_cast<T1CharStrings*>(t->T2_StringsHash),
                                  (uint32)(i + 0x187), (uint16)(i + 0x187), (uint16)(uint32)buf);
                    tsi_DeAllocMem(t->mem, buf);
                }
            }
        }

        t->T2_SIDToCharCodeHash = New_hashClass((int)mem, 0x100, 0, (int)t);
        for (i = 0; i < 0x100; i++)
            put_hashClass(reinterpret_cast<T1CharStrings*>(t->T2_SIDToCharCodeHash),
                          t->charCodeToSID[i], (uint16)i, 0);

        t->upem = util_FixDiv(0x3e80000, (int)t->topDictData.m00) >> 16;
        t->maxPointCount = 0x20;
        t->NumCharStrings = t->CharStrings->count;
    }
    if (flag == 0x7fffffff)
        ShellSortT2Cmap(0, 0);
    return t;
}

// @ 0x008bf270
extern "C" void FUN_008bf270(tsiMemObject* mem, InputStream_s008bb550* in, int fontNum, uint32 pos)
{
    _tsi_NewCFFClass(in, mem, fontNum, 1, pos);
}

// @ 0x008bf290
extern "C" void FUN_008bf290(tsiMemObject* mem, InputStream_s008bb550* in, int fontNum)
{
    _tsi_NewCFFClass(in, mem, fontNum, 0, 0);
}

// ---- CFF Type 2 charstring interpreter -------------------------------------------------------
static __forceinline int ReadByteSlow_s008bb550(InputStream_s008bb550* in)
{
    if (in->fn(in->arg, &in->byte, (int32)in->pos++, 1) < 0) {
        tsi_Error(in->mem, 0x2728);
        return 0;
    }
    return in->byte;
}

#define RB(s) ((uint8)((s)->ptr != 0 ? ((s)->fn != 0 ? \
    ((((s)->pos - (s)->cachePos + 1 > (s)->cacheCount) ? PrimeT2KInputStream(s) : (void)0), \
     (int)(s)->ptr[(s)->pos++ - (s)->cachePos]) : (int)(s)->ptr[(s)->pos++]) : (int)ReadByteSlow_s008bb550(s)))
#define T2CW(cond)                                                                  \
    if (t->widthDone == 0 && (cond)) {                                              \
        t->widthDone = 1;                                                           \
        if (t->privateDictData.nominalWidthX != 0) {                                \
            t->awx = (int16)(t->gStackValues[0] >> 16) + t->privateDictData.nominalWidthX; \
            i = 1;                                                                  \
        }                                                                           \
    }
#define ABSX(x) ((x) < 0 ? -(x) : (x))

// @ 0x008bb550
void Type2BuildChar(CFFClass_s008bb550* t, InputStream_s008bb550* in, int32 byteCount, int32 recursionLevel)
{
    int32 v, i, j, n, num, r, rv, sv;
    int32 dx1, dy1, dx2, dy2, dx3, dy3, dx4, dy4, dx5, dy5, dx6, dy6, dx, dy, adx, ady;
    int32 k, m, count, regbank, N, J, length, numMasters, numBlends;
    int32 tmp, a, g, sum, w;
    CFFIndexClass_s008bb550* index;
    uint32 savePos;
    int32 x, y;
    int32* stack;
    uint32 limit;
    limit = (uint32)(Tell_InputStream(in) + byteCount);
    stack = t->gStackValues;
    x = t->x;
    y = t->y;
    n = t->gNumStackValues;
    while ((uint32)Tell_InputStream(in) < limit) {
        v = RB(in);
        if (v < 32) {
            switch (v) {
            case 1: case 3:
                i = 0;
                T2CW(n & 1);
                t->numStemHints += (n - i) / 2;
                t->stkClrOpCalled = 1;
                n = 0;
                break;
            case 4:
                i = 0;
                T2CW(n > 1);
                y += stack[i];
                t->stkClrOpCalled = 1;
                n = 0;
                if (t->pointAdded) glyph_CloseContour(reinterpret_cast<GlyphClass*>(t->glyph));
                break;
            case 5:
                glyph_StartLine(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16);
                for (i = 0; i < n;) {
                    x += stack[i++];
                    y += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 1);
                }
                t->pointAdded = 1;
                n = 0;
                break;
            case 6:
                glyph_StartLine(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16);
                for (i = 0; i < n;) {
                    x += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 1);
                    if (i >= n) break;
                    y += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 1);
                }
                t->pointAdded = 1;
                n = 0;
                break;
            case 7:
                glyph_StartLine(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16);
                for (i = 0; i < n;) {
                    y += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 1);
                    if (i >= n) break;
                    x += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 1);
                }
                t->pointAdded = 1;
                n = 0;
                break;
            case 8:
                glyph_StartLine(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16);
                for (i = 0; i < n;) {
                    x += stack[i++]; y += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += stack[i++]; y += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += stack[i++]; y += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 1);
                }
                t->pointAdded = 1;
                n = 0;
                break;
            case 10: case 29:
            {
                CFFIndexClass_s008bb550* index;
                n--;
                m = (int16)(stack[n] >> 16);
                if (v == 10) {
                    m += t->lSubrBias;
                    index = t->lSubr;
                } else {
                    m += t->gSubrBias;
                    index = t->gSubr;
                }
                if (index != 0 && m >= 0 && m < index->count) {
                    uint32 savePos = (uint32)Tell_InputStream(in);
                    Seek_InputStream(t->in, (int)(index->base + index->offsets[m]));
                    length = index->offsets[m + 1] - index->offsets[m];
                    if (length > 0 && recursionLevel < 10) {
                        t->x = x;
                        t->y = y;
                        t->gNumStackValues = n;
                        Type2BuildChar(t, in, length, recursionLevel + 1);
                        n = t->gNumStackValues;
                        x = t->x;
                        y = t->y;
                    }
                    Seek_InputStream(t->in, (int)savePos);
                }
                break;
            }
            case 11:
                t->x = x;
                t->y = y;
                t->gNumStackValues = n;
                return;
            case 12:
                v = RB(in);
                switch (v) {
                case 0: n = 0; break;
                case 3:
                    n -= 2;
                    stack[n] = (stack[n] != 0 && stack[n + 1] != 0) ? 0x10000 : 0;
                    n++;
                    break;
                case 4:
                    n -= 2;
                    stack[n] = (stack[n] != 0 || stack[n + 1] != 0) ? 0x10000 : 0;
                    n++;
                    break;
                case 5:
                    n -= 1;
                    stack[n] = stack[n] != 0 ? 0 : 0x10000;
                    n++;
                    break;
                case 8:
                {
                    int32 regbank, count, k;
                    n -= 4;
                    J = (int16)(stack[n + 1] >> 16);
                    j = (int16)(stack[n + 2] >> 16);
                    count = (int16)(stack[n + 3] >> 16);
                    regbank = (int16)(stack[n] >> 16);
                    switch (regbank) {
                    case 0:
                        for (k = 0; k < count; k++)
                            t->topDictData.reg_WeightVector[J + k] = t->topDictData.buildCharArray[j + k];
                        break;
                    case 1:
                        for (k = 0; k < count; k++)
                            t->topDictData.reg_NormalizedDesignVector[J + k] = t->topDictData.buildCharArray[j + k];
                        break;
                    case 2:
                        for (k = 0; k < count; k++)
                            t->topDictData.reg_UserDesignVector[J + k] = t->topDictData.buildCharArray[j + k];
                        break;
                    }
                    break;
                }
                case 9:
                    n -= 1;
                    v = stack[n];
                    if (v < 0) stack[n] = -v;
                    n++;
                    break;
                case 10:
                    n -= 2;
                    stack[n] += stack[n + 1];
                    n++;
                    break;
                case 11:
                    n -= 2;
                    stack[n] -= stack[n + 1];
                    n++;
                    break;
                case 12:
                    n -= 2;
                    stack[n] = util_FixDiv(stack[n], stack[n + 1]);
                    n++;
                    break;
                case 13:
                {
                    int32 regbank, count, k;
                    n -= 3;
                    N = (int16)(stack[n + 1] >> 16);
                    count = (int16)(stack[n + 2] >> 16);
                    regbank = (int16)(stack[n] >> 16);
                    switch (regbank) {
                    case 0:
                        for (k = 0; k < count; k++)
                            t->topDictData.buildCharArray[N + k] = t->topDictData.reg_WeightVector[k];
                        break;
                    case 1:
                        for (k = 0; k < count; k++)
                            t->topDictData.buildCharArray[N + k] = t->topDictData.reg_NormalizedDesignVector[k];
                        break;
                    case 2:
                        for (k = 0; k < count; k++)
                            t->topDictData.buildCharArray[N + k] = t->topDictData.reg_UserDesignVector[k];
                        break;
                    }
                    break;
                }
                case 14:
                    n -= 1;
                    stack[n] = -stack[n];
                    n++;
                    break;
                case 15:
                    n -= 2;
                    stack[n] = stack[n] == stack[n + 1] ? 0x10000 : 0;
                    n++;
                    break;
                case 18:
                    n--;
                    break;
                case 20:
                    n -= 2;
                    t->topDictData.buildCharArray[(int16)(stack[n + 1] >> 16)] = stack[n];
                    break;
                case 21:
                    n -= 1;
                    stack[n] = t->topDictData.buildCharArray[(int16)(stack[n] >> 16)];
                    n++;
                    break;
                case 22:
                    n -= 4;
                    stack[n] = stack[n + 2] <= stack[n + 3] ? stack[n] : stack[n + 1];
                    n++;
                    break;
                case 23:
                    rv = util_FixMul(stack[2], stack[3]);
                    rv ^= util_FixMul(stack[0], stack[1]);
                    rv ^= ~(n << 10) ^ stack[4];
                    t->seed = (uint16)(t->seed * 58653 + 13849);
                    rv = ((t->seed ^ rv) & 0xffff) + 1;
                    stack[n++] = rv;
                    break;
                case 24:
                    n -= 2;
                    stack[n] = util_FixMul(stack[n], stack[n + 1]);
                    n++;
                    break;
                case 26:
                {
                    int32 a, g, k;
                    n -= 1;
                    k = 0;
                    a = stack[n];
                    r = a;
                    do {
                        g = r;
                        r = (util_FixDiv(a, g) + 1 + g) >> 1;
                        if (g == r) break;
                    } while (k++ < 10);
                    stack[n] = r;
                    n++;
                    break;
                }
                case 27:
                    n -= 1;
                    stack[n + 1] = stack[n];
                    n += 2;
                    break;
                case 28:
                {
                    int32 sv;
                    n -= 2;
                    sv = stack[n];
                    stack[n] = stack[n + 1];
                    stack[n + 1] = sv;
                    n += 2;
                    break;
                }
                case 29:
                    i = (int16)(stack[n - 1] >> 16);
                    if (i < 0) i = 0;
                    else if (i > n - 2) i = n - 2;
                    stack[n - 1] = stack[n - 2 - i];
                    break;
                case 30:
                {
                    int32 N, J, k, m;
                    int32 tv;
                    n -= 2;
                    N = (int16)(stack[n] >> 16);
                    if (N < 0) N = 0;
                    J = (int16)(stack[n + 1] >> 16);
                    if (J >= 0) {
                        for (m = 0; m < J; m++) {
                            tv = stack[n - 1];
                            for (k = 1; k < N; k++) stack[n - k] = stack[n - k - 1];
                            stack[n - N] = tv;
                        }
                    } else {
                        J = -J;
                        for (m = 0; m < J; m++) {
                            tv = stack[n - N];
                            for (k = N - 1; k > 0; k--) stack[n - k - 1] = stack[n - k];
                            stack[n - 1] = tv;
                        }
                    }
                    break;
                }
                case 34:
                    n -= 7;
                    glyph_StartLine(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16);
                    dx1 = stack[n]; dy1 = 0;
                    dx2 = stack[n + 1]; dy2 = stack[n + 2];
                    dx3 = stack[n + 3]; dx4 = stack[n + 4];
                    dx5 = stack[n + 5]; dx6 = stack[n + 6];
                    x += dx1;
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += dx2; y += dy2;
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += dx3;
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 1);
                    x += dx4;
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += dx5; y -= dy2;
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += dx6;
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 1);
                    t->pointAdded = 1;
                    break;
                case 35:
                    n -= 13;
                    glyph_StartLine(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16);
                    dx1 = stack[n]; dy1 = stack[n + 1];
                    dx2 = stack[n + 2]; dy2 = stack[n + 3];
                    dx3 = stack[n + 4]; dy3 = stack[n + 5];
                    dx4 = stack[n + 6]; dy4 = stack[n + 7];
                    dx5 = stack[n + 8]; dy5 = stack[n + 9];
                    dx6 = stack[n + 10]; dy6 = stack[n + 11];
                    x += dx1; y += dy1;
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += dx2; y += dy2;
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += dx3; y += dy3;
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 1);
                    x += dx4; y += dy4;
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += dx5; y += dy5;
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += dx6; y += dy6;
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 1);
                    t->pointAdded = 1;
                    break;
                case 36:
                    n -= 9;
                    glyph_StartLine(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16);
                    dx1 = stack[n]; dy1 = stack[n + 1];
                    dx2 = stack[n + 2]; dy2 = stack[n + 3];
                    dx3 = stack[n + 4]; dx4 = stack[n + 5];
                    dx5 = stack[n + 6]; dy5 = stack[n + 7];
                    dx6 = stack[n + 8];
                    x += dx1; y += dy1;
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += dx2; y += dy2;
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += dx3;
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 1);
                    x += dx4;
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += dx5; y += dy5;
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += dx6; y -= dy1 + dy2 + dy5;
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 1);
                    t->pointAdded = 1;
                    break;
                case 37:
                    n -= 11;
                    glyph_StartLine(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16);
                    dx1 = stack[n]; dy1 = stack[n + 1];
                    dx2 = stack[n + 2]; dy2 = stack[n + 3];
                    dx3 = stack[n + 4]; dy3 = stack[n + 5];
                    dx4 = stack[n + 6]; dy4 = stack[n + 7];
                    dx5 = stack[n + 8]; dy5 = stack[n + 9];
                    dx = dx1 + dx2 + dx3 + dx4 + dx5;
                    dy = dy1 + dy2 + dy3 + dy4 + dy5;
                    adx = dx;
                    ady = dy;
                    adx = ABSX(adx);
                    ady = ABSX(ady);
                    if (adx > ady) {
                        dx6 = stack[n + 10];
                        dy6 = -dy;
                    } else {
                        dx6 = -dx;
                        dy6 = stack[n + 10];
                    }
                    x += dx1; y += dy1;
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += dx2; y += dy2;
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += dx3; y += dy3;
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 1);
                    x += dx4; y += dy4;
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += dx5; y += dy5;
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += dx6; y += dy6;
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 1);
                    t->pointAdded = 1;
                    break;
                default: break;
                }
                break;
            case 14:
                t->x = x;
                t->y = y;
                t->gNumStackValues = n;
                i = 0;
                T2CW(n > 0);
                t->stkClrOpCalled = 1;
                n = 0;
                break;
            case 16:
            {
                int32 numMasters = t->topDictData.numMasters;
                int32 numBlends, k;
                n--;
                numBlends = (int16)(stack[n] >> 16);
                n -= numBlends * numMasters;
                for (k = 0; k < numBlends; k++) {
                    int32 sum = stack[n + k];
                    for (j = 1; j < numMasters; j++) {
                        int32 w = t->topDictData.defaultWeight[j];
                        sum += util_FixMul(w, stack[n + k + j * numMasters]);
                    }
                    stack[n + k] = sum;
                }
                n += numBlends;
                break;
            }
            case 18: case 23:
                i = 0;
                T2CW(n & 1);
                t->numStemHints += (n - i) / 2;
                t->stkClrOpCalled = 1;
                n = 0;
                break;
            case 19: case 20:
                i = 0;
                if (t->stkClrOpCalled == 0 && t->widthDone == 0 && n > 0) {
                    t->widthDone = 1;
                    if (t->privateDictData.nominalWidthX != 0) {
                        t->awx = (int16)(t->gStackValues[0] >> 16) + t->privateDictData.nominalWidthX;
                        i = 1;
                    }
                }
                for (; i < n; i += 2) t->numStemHints++;
                k = (t->numStemHints + 7) >> 3;
                while (k > 0) {
                    k--;
                    Seek_InputStream(in, (int)(in->pos + 1));
                }
                t->stkClrOpCalled = 1;
                n = 0;
                break;
            case 21:
                i = 0;
                T2CW(n > 2);
                x += stack[i];
                y += stack[i + 1];
                t->stkClrOpCalled = 1;
                n = 0;
                if (t->pointAdded) glyph_CloseContour(reinterpret_cast<GlyphClass*>(t->glyph));
                break;
            case 22:
                i = 0;
                T2CW(n > 1);
                x += stack[i];
                t->stkClrOpCalled = 1;
                n = 0;
                if (t->pointAdded) glyph_CloseContour(reinterpret_cast<GlyphClass*>(t->glyph));
                break;
            case 24:
                glyph_StartLine(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16);
                for (i = 0; i + 6 <= n;) {
                    x += stack[i++]; y += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += stack[i++]; y += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += stack[i++]; y += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 1);
                }
                x += stack[i++]; y += stack[i++];
                glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 1);
                n = 0;
                t->pointAdded = 1;
                break;
            case 25:
                glyph_StartLine(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16);
                for (i = 0; i + 6 < n;) {
                    x += stack[i++]; y += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 1);
                }
                x += stack[i++]; y += stack[i++];
                glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                x += stack[i++]; y += stack[i++];
                glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                x += stack[i++]; y += stack[i++];
                glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 1);
                t->pointAdded = 1;
                n = 0;
                break;
            case 26:
                glyph_StartLine(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16);
                i = 0;
                if (n & 1) x += stack[i++];
                for (; i + 4 <= n;) {
                    y += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += stack[i++]; y += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    y += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 1);
                }
                t->pointAdded = 1;
                n = 0;
                break;
            case 27:
                glyph_StartLine(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16);
                i = 0;
                if (n & 1) y += stack[i++];
                for (; i + 4 <= n;) {
                    x += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += stack[i++]; y += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 1);
                }
                t->pointAdded = 1;
                n = 0;
                break;
            case 28:
                sv = RB(in);
                sv <<= 8;
                sv |= RB(in);
                if (n < 64) stack[n++] = sv << 16;
                break;
            case 30:
                glyph_StartLine(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16);
                for (i = 0; i + 4 <= n;) {
                    y += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += stack[i++]; y += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += stack[i++];
                    if (i + 1 == n) y += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 1);
                    if (i + 4 > n) break;
                    x += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += stack[i++]; y += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    y += stack[i++];
                    if (i + 1 == n) x += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 1);
                }
                t->pointAdded = 1;
                n = 0;
                break;
            case 31:
                glyph_StartLine(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16);
                for (i = 0; i + 4 <= n;) {
                    x += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += stack[i++]; y += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    y += stack[i++];
                    if (i + 1 == n) x += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 1);
                    if (i + 4 > n) break;
                    y += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += stack[i++]; y += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 0);
                    x += stack[i++];
                    if (i + 1 == n) y += stack[i++];
                    glyph_AddPoint(reinterpret_cast<GlyphClass*>(t->glyph), x >> 16, y >> 16, 1);
                }
                t->pointAdded = 1;
                n = 0;
                break;
            default: break;
            }
        } else {
            if (v <= 246) {
                num = (v - 139) << 16;
            } else if (v <= 250) {
                num = ((v - 247) * 256 + RB(in) + 108) << 16;
            } else if (v <= 254) {
                num = (-(v - 251) * 256 - RB(in) - 108) << 16;
            } else {
                num = RB(in);
                num <<= 8;
                num |= RB(in);
                num <<= 8;
                num |= RB(in);
                num <<= 8;
                num |= RB(in);
            }
            if (n < 64) stack[n++] = num;
        }
    }
    t->x = x;
    t->y = y;
    t->gNumStackValues = n;
}
