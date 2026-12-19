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

static char* GetNthNameFromEncodingVector(T1Class* ctx, int n);     // 0x008b7130

static char* GetNthNameFromEncodingVector(T1Class* ctx, int n)
{
    char* p = (char*)ctx->encoding;
    int count = (int16)ATOI((const uint8*)p);
    int i = 0;
    if (count > 0) {
        do {
            char* q = tsi_T1Find(ctx, "dup ", (int)(p - (char*)ctx->base), ctx->limit);
            if (q == 0)
                return 0;
            while (*q != '/')
                ++q;
            ++q;
            if (i == n)
                return q;
            p = q;
            ++i;
        } while (i < count);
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
            candidate = (const uint8*)GetNthNameFromEncodingVector(t, (uint16)code);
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
    uint8 decimal = (first >= '0' && first <= '9') ? 1 : 0;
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

    int16 count = (int16)ATOI(charStrings);
    t->numGlyphs = count;
    int glyphCount = (uint16)count;
    uint32 encodingCount = decimal ? (uint16)ATOI(t->encoding) : 0x100;

    t->glyphMap = static_cast<int16*>(tsi_AllocMem(t->mem, (uint32)glyphCount * 2));
    t->adobeCodes = static_cast<int16*>(tsi_AllocMem(t->mem, (uint32)glyphCount * 2));
    t->charStringOffsets = static_cast<uint32*>(tsi_AllocMem(t->mem, (uint32)glyphCount * 4));
    int* csTableRaw = New_hashClass((int)t->mem, glyphCount, (int)reinterpret_cast<void*>(T1stringsAreEqual), (int)t);
    T1CharStrings* csTable = reinterpret_cast<T1CharStrings*>(csTableRaw);
    t->hashClass = reinterpret_cast<T1Hash*>(csTable);

    for (int i = 0; i < glyphCount; ++i) {
        t->glyphMap[i] = -1;
        t->adobeCodes[i] = -1;
        t->charStringOffsets[i] = 0;
    }

    t->field218 = 0;
    t->field21a = 0x00ff;
    t->field214 = 0;
    if (csTable) {
        csTable->capacity = encodingCount;
        csTable->count = 0;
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
        int dataLen = ATOI(num);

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

        if (csTable)
            put_hashClass(csTable, (uint32)(name - base), (uint16)glyph, (uint16)dataLen);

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
