// src/game/mix/smixfilt.cpp -- migrated from slice(s) s01159630, s01156960 by tools/migrate/rewrite.py
// Object file: mix/smixfilt.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/audio/core/System.h"
#include "EA/Audio/System.h"
#include <math.h>
#include <string.h>
#include <xmmintrin.h>
#include <intrin.h>
extern "C" int* g_16e7fcc[];   // 0x016e7fcc player table (cmn/_at_01130000.cpp)
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }
int ReadBigEndian(unsigned char const *, int);
struct Row;
void NegateRows(Row *);
using EA::Audio::System;
namespace rw { namespace audio { namespace core { struct MpegListNode; } } }
namespace rw { namespace audio { namespace core { void MpegList_Insert(void**, rw::audio::core::MpegListNode*); } } }  // 0x011596d0

// unnamed retail callees and globals (address in the comment)
extern "C" void* g_mixvoices;     // 0x016e8174
extern "C" char g_strUserFilter[];// 0x014ce834

// ---- items of slice s01156960 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned short u16;
typedef unsigned int   u32;
extern "C" void* g_mixvoices;     // 0x016e8174
extern "C" char g_strUserFilter[];// 0x014ce834
// ---- items of slice s01156960 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s01159630 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace rw {
namespace audio {
namespace core {
struct MpegListNode {
    char          pad00[8];
    MpegListNode* child;        // +0x08
    char          pad0c[4];
    MpegListNode* parent;       // +0x10
    char          pad14[4];
    uint16_t      key;          // +0x18
    char          pad1a[2];
};
}
}
}
// ---- items of slice s01159630 end

// @ 0x01156b40
extern "C" void MIX_filteradd(int voice, int unused, int* desc)
{
    char* v = (char*)g_mixvoices + voice * 0x5c;
    char* st = (char*)((rw::audio::core::System*)rw::audio::core::gSystem)->Alloc(desc[1], g_strUserFilter, 0x10, 0);
    ((void (__cdecl*)(void*, int, int))desc[3])(st, desc[0], unused);
    *(u16*)(st + 0x18) = *(u16*)((char*)desc + 8);
    *(u32*)st = desc[4];
    *(u32*)(st + 4) = desc[5];
    st[0x1a] = 0;
    rw::audio::core::MpegList_Insert((void**)(v + 0x40), (rw::audio::core::MpegListNode*)st);
}

// Declarations the functions below use (from _at_01150000.cpp).

// ---------------------------------------------------------------------------
// ribbon emitter (0x011511f0 .. 0x01151e10)
// ---------------------------------------------------------------------------
typedef unsigned char  u8;


// ---------------------------------------------------------------------------
// EALayer3 decoder (0x01156bb0 .. 0x01157370), from slice s01156960
// ---------------------------------------------------------------------------
// @ 0x01156bb0
extern "C" int FUN_01156bb0(int* s)
{
    while (*(u8*)*s == 0xfc)
        *s = *s + 1;
    int v = *(u8*)*s;
    s[1] = (int)v;
    if (v == 0xff)
        return 0;
    *s = *s + 1;
    if (v != 0xfd && v != 0xfe) {
        u32 w = *(u8*)*s;
        s[4] = (int)w;
        if (w == 0xff) {
            s[4] = ReadBigEndian((const unsigned char *)((char*)*s + 1), 4);
            *s = *s + 4;
        }
        *s = *s + 1;
        s[3] = *s;
        if ((u32)s[4] <= 4)
            s[2] = ReadBigEndian((const unsigned char *)((void*)*s), s[4]);
        *s = *s + s[4];
    }
    return 1;
}

// Declarations the functions below use (from _at_01150000.cpp).
extern "C" void  SNDMEMI_alloc(void* p, int size);

int   F_0113fca0(void* p);

extern "C" signed short g_bandTable[];


// @ 0x01156c40
extern "C" void FUN_01156c40(void* self, int a, u8* b, char* c, int* d)
{
    char* v = (char*)c;
    SNDMEMI_alloc(b, 4);
    SNDMEMI_alloc(v, 100);
    SNDMEMI_alloc(d, 0x1c);
    F_0113fca0(v);

    int hdr[0x33];
    hdr[0] = a + 8;
    hdr[4] = 1;
    hdr[8] = 0xbb80;
    hdr[9] = 0;
    hdr[0x30] = 10;
    u8* packet = (u8*)hdr;

    if (FUN_01156bb0(hdr) != 0) {
        int* q = (int*)(v + 0x54);
        for (;;) {
            int t = hdr[3];
            if (t < 0x2b) {
                if (t == 0x14) {
                    q[-4] = hdr[5];
                    q[0] = hdr[6];
                    q += 1;
                }
            } else if ((u32)(t - 0x80) < 0x2e) {
                hdr[4 + (t - 0x80)] = hdr[5];
            } else if (t == 0xfe) {
                break;
            }
            if (FUN_01156bb0(hdr) == 0)
                break;
        }
    }
    b[2] = (u8)hdr[4];
    b[3] = (u8)hdr[0x30];
    *(u16*)b = (u16)hdr[8];
    *d = hdr[9];
    v[6] = 2;
    if (b[2] != 0) {
        u16* dst = (u16*)(v + 8);
        int i = 0;
        do {
            *dst = g_bandTable[i + (u32)b[2] * 6];
            i += 1;
            dst += 1;
        } while (i < (int)(u32)b[2]);
    }
}

// Declarations the functions below use (from _at_01150000.cpp).
// Layer III side information of one granule of one channel (field names from ISO 11172-3).
struct BandEntry_s01156960 {
    u16  mPart23Length;       // +0x00
    u16  mBigValues;          // +0x02
    u16  mScalefacCompress;   // +0x04
    u8   mGlobalGain;         // +0x06
    u8   mWindowSwitching;    // +0x07
    u8   mBlockType;          // +0x08
    u8   mMixedBlock;         // +0x09
    u8   mRegion0Count;       // +0x0a
    u8   mRegion1Count;       // +0x0b
    u8   mTableSelect[3];     // +0x0c
    u8   mCount1Table;        // +0x0f
    u8   mSubblockGain[3];    // +0x10
    u8   mPreflag;            // +0x13
    u32  mScalefacScale;      // +0x14
};

class Codec {
public:
    u8   m00[0x24];
    u8*  mRead;              // +0x24
    u8   m28[0x30 - 0x28];
    u32  mBits;              // +0x30
    int  mCnt;               // +0x34
    u8   m38[0x3b - 0x38];
    u8   mField3b;           // +0x3b
    u8   m3c[0x48 - 0x3c];
    u8   mBands;             // +0x48
    u8   m49[0x54 - 0x49];
    void* mpFlags;           // +0x54
    BandEntry_s01156960 mEntries[2][2];  // +0x58 [channel][granule]

    void Refill(int n)
    {
        while (mCnt < n) {
            u8 b = *mRead;
            mBits |= (u32)b << (0x18 - mCnt);
            mRead = mRead + 1;
            mCnt = mCnt + 8;
        }
    }
    void AlignBits();
    u32 ReadBits(int n);
    int  FUN_01156d70(int a, int b, int c);
    int  FUN_01156df0(int out, int n);
    int  FUN_01157430();
    bool FUN_01157460(int granule);
    int  FUN_01163dc0();
};

int FUN_01163dc0();

// @ 0x01156d70
int Codec::FUN_01156d70(int a, int b, int c)
{
    int f = *(int*)((char*)this + 0x1c4);
    if (f < 0) {
        if (*(int*)((char*)this + 0x1c0) > 0)
            return -1;
    } else if (f > 0) {
        return -1;
    }
    if (b < 10)
        return -2;
    *(int*)((char*)this + 0x1c0) = b;
    *(int*)((char*)this + 0x1c4) = c;
    *(int*)((char*)this + 0x1bc) = a;
    *(u32*)((char*)this + 0x1c8) = 0;
    return 0;
}

// @ 0x01157370
void Codec::AlignBits()
{
    while (mCnt < 0x18) {
        u8 b = *mRead;
        mBits |= (u32)b << (0x18 - mCnt);
        mRead = mRead + 1;
        mCnt = mCnt + 8;
    }
}

// @ 0x011573b0
u32 Codec::ReadBits(int n)
{
    while (mCnt < n) {
        u8 b = *mRead;
        mBits |= (u32)b << (0x18 - mCnt);
        mRead = mRead + 1;
        mCnt = mCnt + 8;
    }
    mCnt -= n;
    u32 result = mBits >> (0x20 - n);
    mBits <<= n;
    return result;
}

// Declarations the functions below use (from _at_01150000.cpp).
extern "C" char g_14ce868[];

extern "C" void (*g_free_016f16f4)(void*);

// @ 0x01157430
int Codec::FUN_01157430()
{
    void* p = *(void**)((char*)this + 0x1b8);
    *(void**)this = (void*)g_14ce868;
    if (p != 0)
        g_free_016f16f4(p);
    return FUN_01163dc0();
}

// @ 0x01157460
bool Codec::FUN_01157460(int granule)
{
    if (mField3b == 0) {
        if (granule == 1) {
            AlignBits();
            for (int i = 0; i < mBands; i++) {
                u8* flags = (u8*)mpFlags + 4 + i * 4;
                flags[0] = (u8)(mBits >> 0x1f);
                flags[1] = (u8)((mBits >> 0x1e) & 1);
                flags[2] = (u8)((mBits >> 0x1d) & 1);
                flags[3] = (u8)((mBits >> 0x1c) & 1);
                mBits <<= 4;
                mCnt -= 4;
            }
        }
        for (int i = 0; i < mBands; i++) {
            BandEntry_s01156960* entry = &mEntries[i][granule];
            entry->mPart23Length = (u16)ReadBits(0xc);
            Refill(0x18);
            entry->mBigValues = (u16)(mBits >> 0x17);
            entry->mGlobalGain = (u8)(mBits >> 0xf);
            entry->mScalefacCompress = (u16)((mBits >> 0xb) & 0xf);
            entry->mWindowSwitching = (u8)((mBits >> 10) & 1);
            mBits <<= 0x16;
            mCnt -= 0x16;
            Refill(0x18);
            if (entry->mWindowSwitching != 0) {
                entry->mBlockType = (u8)(mBits >> 0x1e);
                entry->mMixedBlock = (u8)((mBits >> 0x1d) & 1);
                entry->mTableSelect[0] = (u8)((mBits >> 0x18) & 0x1f);
                entry->mTableSelect[1] = (u8)((mBits >> 0x13) & 0x1f);
                entry->mSubblockGain[0] = (u8)((mBits >> 0x10) & 7);
                entry->mSubblockGain[1] = (u8)((mBits >> 0xd) & 7);
                entry->mSubblockGain[2] = (u8)((mBits >> 10) & 7);
                if (entry->mBlockType == 0)
                    return false;
                if (entry->mBlockType == 2 && entry->mMixedBlock == 0)
                    entry->mRegion0Count = 8;
                else
                    entry->mRegion0Count = 7;
                entry->mRegion1Count = 20 - entry->mRegion0Count;
            } else {
                entry->mTableSelect[0] = (u8)(mBits >> 0x1b);
                entry->mTableSelect[1] = (u8)((mBits >> 0x16) & 0x1f);
                entry->mTableSelect[2] = (u8)((mBits >> 0x11) & 0x1f);
                entry->mRegion0Count = (u8)((mBits >> 0xd) & 0xf);
                entry->mRegion1Count = (u8)((mBits >> 10) & 7);
                entry->mBlockType = 0;
            }
            entry->mPreflag = (u8)((mBits >> 9) & 1);
            entry->mScalefacScale = (mBits >> 8) & 1;
            entry->mCount1Table = (u8)((mBits >> 7) & 1);
            mBits <<= 0x19;
            mCnt -= 0x19;
        }
    } else {
        for (int i = 0; i < mBands; i++) {
            BandEntry_s01156960* entry = &mEntries[i][0];
            entry->mPart23Length = (u16)ReadBits(0xc);
            entry->mBigValues = (u16)ReadBits(9);
            entry->mGlobalGain = (u8)ReadBits(8);
            entry->mScalefacCompress = (u16)ReadBits(9);
            entry->mWindowSwitching = (u8)ReadBits(1);
            if (entry->mWindowSwitching != 0) {
                entry->mBlockType = (u8)ReadBits(2);
                entry->mMixedBlock = (u8)ReadBits(1);
                entry->mTableSelect[0] = (u8)ReadBits(5);
                entry->mTableSelect[1] = (u8)ReadBits(5);
                entry->mSubblockGain[0] = (u8)ReadBits(3);
                entry->mSubblockGain[1] = (u8)ReadBits(3);
                entry->mSubblockGain[2] = (u8)ReadBits(3);
                if (entry->mBlockType == 0)
                    return false;
                if (entry->mBlockType == 2 && entry->mMixedBlock == 0) {
                    entry->mRegion0Count = 8;
                } else {
                    entry->mRegion0Count = 7;
                    entry->mRegion1Count = 0xd;
                }
            } else {
                entry->mTableSelect[0] = (u8)ReadBits(5);
                entry->mTableSelect[1] = (u8)ReadBits(5);
                entry->mTableSelect[2] = (u8)ReadBits(5);
                entry->mRegion0Count = (u8)ReadBits(4);
                entry->mRegion1Count = (u8)ReadBits(3);
                entry->mBlockType = 0;
            }
            entry->mScalefacScale = ReadBits(1);
            entry->mCount1Table = (u8)ReadBits(1);
        }
    }
    return true;
}

// Declarations the functions below use (from _at_01150000.cpp).
struct BlockEntry_s011577d0 {
    uint16_t type0;    // +0
    uint16_t count;    // +2
    uint16_t type;     // +4 (width-table index)
    uint8_t b6;        // +6
    uint8_t split;     // +7
    uint8_t kind;      // +8
    uint8_t mode;      // +9
    uint8_t b0a;       // +0xa
    uint8_t b0b;       // +0xb
    uint8_t b0c;       // +0xc
    uint8_t b0d;       // +0xd
    uint8_t b0e;       // +0xe
    uint8_t b0f;       // +0xf
    uint8_t b10;       // +0x10
    uint8_t b11;       // +0x11
    uint8_t b12;       // +0x12
    uint8_t b13;       // +0x13
    uint8_t pad14[4];
};

struct CoefBlock_s011577d0 {
    uint16_t mCoef[0x3e];  // 0x7c bytes, indexed in 16-bit words
};

class BitDecoder_s011577d0 {
public:
    uint8_t pad0[4];
    uint32_t m4;               // +0x4
    uint32_t m8;               // +0x8
    uint32_t mC;               // +0xc
    uint32_t pad10;            // +0x10
    uint8_t pad14[4];          // +0x14
    uint8_t m18;               // +0x18
    uint8_t pad19[0xb];
    const uint8_t* mpRead;     // +0x24
    const uint8_t* mpBegin;    // +0x28
    const uint8_t* mp2c;       // +0x2c
    uint32_t mBuffer;          // +0x30
    int mBitCount;             // +0x34
    uint8_t m38;               // +0x38
    uint8_t m39;               // +0x39
    uint8_t m3a;               // +0x3a
    uint8_t m3b;               // +0x3b
    uint8_t m3c;               // +0x3c
    uint8_t pad3d;
    uint8_t m3e;               // +0x3e
    uint8_t pad3f;
    uint8_t pad40;
    uint8_t m41;               // +0x41
    uint8_t pad42;
    uint8_t m43;               // +0x43
    uint8_t m44;               // +0x44
    uint8_t pad45[2];
    uint8_t m47;               // +0x47
    uint8_t m48;               // +0x48
    uint8_t pad49[7];          // +0x49
    void* mp50;                // +0x50
    const uint8_t* mpFlags;    // +0x54: 4 bytes per block, starting at +4
    BlockEntry_s011577d0 mEntries[4];    // +0x58
    CoefBlock_s011577d0 mBlocks[2];      // +0xb8
    uint8_t pad1b0[8];
    void* mp1b8;               // +0x1b8

    __forceinline uint32_t ReadBits(int n) { return ((Codec*)this)->ReadBits(n); }  // 0x011573b0
    void ReadBlock(int block, int sub);   // 0x011577d0

    void FUN_01157de0(int block, int sub, uint8_t* out);
    void FUN_01158000(int block, int sub);
    void FUN_01158160(int block, int sub, float* out, int bits);
    int FUN_011585c0(uint32_t flags);
    int FUN_01158670(const uint8_t* data, int unused);

    __declspec(noinline) void FUN_01168130();   // 0x01168130
    __declspec(noinline) void FUN_011683d0();   // 0x011683d0
    void Refill();
};

// Shared tables of the coefficient / band decoder.
extern const uint8_t gCover[];

__forceinline void BitDecoder_s011577d0::Refill()
{
    while (mBitCount < 24) {
        mBuffer |= (uint32_t)*mpRead++ << (24 - mBitCount);
        mBitCount += 8;
    }
}

// @ 0x01157de0  BitDecoder::FUN_01157de0 -- 45 coefficient bytes of one block -> byte buffer
void BitDecoder_s011577d0::FUN_01157de0(int block, int sub, uint8_t* out)
{
    BlockEntry_s011577d0* e = &mEntries[sub + block * 2];
    uint32_t type = e->type0;
    int mode = 0;
    int groupMode = 0;
    uint32_t bits[4];

    if (e->kind == 2) {
        if (e->mode == 0)
            groupMode = 1;
        else
            groupMode = ((e->mode != 1) - 1) & 2;
    }
    if (!((m44 == 1 || m44 == 3) && block == 1)) {
        if (type < 400) {
            uint32_t q = type >> 4;
            bits[0] = q / 5;
            bits[1] = q % 5;
            e->b13 = 0;
            bits[2] = (type >> 2) & 3;
            bits[3] = type & 3;
            mode = 0;
        } else if (type < 500) {
            uint32_t t = (type - 400) >> 2;
            bits[0] = t / 5;
            bits[1] = t % 5;
            e->b13 = 0;
            bits[2] = type & 3;
            mode = 1;
            bits[3] = 0;
        } else if (type < 512) {
            uint32_t t = type - 500;
            bits[0] = t / 3;
            bits[1] = t % 3;
            bits[2] = 0;
            e->b13 = 1;
            mode = 2;
            bits[3] = 0;
        }
    }
    if ((m44 == 1 || m44 == 3) && block == 1) {
        uint32_t h = type >> 1;
        if (h < 255) {
            if (h < 180) {
                bits[0] = h / 0x24;
                uint32_t r = h % 0x24;
                bits[1] = r / 6;
                bits[2] = r % 6;
                mode = 3;
            } else if (h < 244) {
                bits[0] = ((h + 0xc) >> 4) & 3;
                bits[1] = ((h - 4) >> 2) & 3;
                bits[2] = h & 3;
                mode = 4;
            } else {
                bits[0] = (h - 0xf4) / 3;
                bits[1] = (h - 0xf4) % 3;
                bits[2] = 0;
                mode = 5;
            }
            bits[3] = 0;
            e->b13 = 0;
        }
    }
    memset(out, 0, 0x2d);
    const uint8_t* cover = &gCover[(groupMode + mode * 3) * 4];
    uint32_t n = 0;
    for (uint32_t i = 0; i < 4; i++)
        for (uint32_t k = 0; k < cover[i]; k++) {
            uint32_t v = bits[i];
            if (v != 0)
                v = ReadBits((int)v);
            out[n] = (uint8_t)v;
            n++;
        }
}

// @ 0x01158000  BitDecoder::FUN_01158000 -- spread the 45 bytes over one 0x7c-byte coefficient block
__declspec(noinline) void BitDecoder_s011577d0::FUN_01158000(int block, int sub)
{
    const BlockEntry_s011577d0* const entry = &mEntries[block * 2 + sub];
    uint16_t* const out = mBlocks[block].mCoef;
    uint8_t packed[0x38];

    FUN_01157de0(block, sub, packed);
    if (entry->split != 0 && entry->kind == 2)
    {
        if (entry->mode != 0)
        {
            for (uint32_t i = 0; i < 8; i++)
                out[i] = packed[i];
            int at = 8;
            for (int i = 0; i < 9; i++)
                for (int j = 0; j < 3; j++)
                    out[0x1a + i + j * 0xd] = packed[at++];
            for (uint32_t i = 0; i < 3; i++)
                out[i * 0xd + 0x23] = 0;
        }
        else
        {
            int at = 0;
            for (int i = 0; i < 12; i++)
                for (int j = 0; j < 3; j++)
                    out[0x17 + i + j * 0xd] = packed[at++];
            out[0x23] = 0;
            out[0x30] = 0;
            out[0x3d] = 0;
        }
    }
    else
    {
        for (uint32_t i = 0; i < 0x15; i++)
            out[i] = packed[i];
        out[0x15] = 0;
        out[0x16] = 0;
    }
}

// Declarations the functions below use (from _at_01150000.cpp).
struct TailCodebook_s011577d0 {    // 0x014d8e20, 8 bytes per entry
    const uint8_t* mpTable;    // +0
    uint8_t pad4[2];
    uint8_t shift;             // +6
    uint8_t pad7;
};

extern const int16_t gThr1[];

extern const int16_t gThr2[];

extern const float gScaleTab[];

extern const float gPowTab[];

extern const int16_t* gCodebook[];

extern const uint8_t gCodebookSize[];

extern const TailCodebook_s011577d0 gTailCb[];

// @ 0x01158160  BitDecoder::FUN_01158160 -- Huffman band of 16-bit values into a float spectrum
__declspec(noinline) void BitDecoder_s011577d0::FUN_01158160(int block, int sub, float* out, int bits)
{
    BlockEntry_s011577d0* e = &mEntries[sub + block * 2];
    int total = e->type0 + bits;
    int thr1;
    int thr2;

    if (e->split != 0 && e->kind == 2) {
        thr1 = 0x24;
        thr2 = 0x240;
    } else {
        int off = m3c * 30;
        thr1 = gThr1[off + e->b0a];
        thr2 = gThr2[off + e->b0a + e->b0b];
    }
    float scale = gScaleTab[-(int32_t)e->b6];
    float nscale = -scale;
    int n = e->count * 2;
    int j = 0;
    for (; j < n; j += 2) {
        int cb = j < thr1 ? e->b0c : (j < thr2 ? e->b0d : e->b0e);
        int sz = gCodebookSize[cb];
        const int16_t* p = gCodebook[cb];
        if (p == 0) {
            out[j] = 0.0f;
            out[j + 1] = 0.0f;
            continue;
        }
        Refill();
        int v = *p;
        while (v < 0) {
            p++;
            if ((int32_t)mBuffer < 0)
                p -= v;
            mBitCount--;
            mBuffer <<= 1;
            v = *p;
        }
        int v1 = v >> 4;
        int v2 = v & 0xf;
        if (v1 == 0xf) {
            if (sz != 0)
                v1 = (int)ReadBits(sz) + 15;
        }
        if (v1 == 0) {
            out[j] = 0.0f;
        } else {
            float f = gPowTab[v1];
            if ((int32_t)mBuffer < 0)
                out[j] = f * nscale;
            else
                out[j] = f * scale;
            mBitCount--;
            mBuffer <<= 1;
        }
        if (v2 == 0xf && sz != 0)
            v2 = (int)ReadBits(sz) + 15;
        if (v2 == 0) {
            out[j + 1] = 0.0f;
        } else {
            float f = gPowTab[v2];
            if ((int32_t)mBuffer < 0)
                out[j + 1] = f * nscale;
            else
                out[j + 1] = f * scale;
            mBitCount--;
            mBuffer <<= 1;
        }
    }
    const TailCodebook_s011577d0* tc = &gTailCb[e->b0f];
    int32_t used = (int32_t)(mpRead - mpBegin) * 8 - mBitCount;
    float* q = out + j;
    while (used < total) {
        if (j >= 0x240)
            break;
        Refill();
        const uint8_t* c = tc->mpTable + ((mBuffer >> tc->shift) << 1);
        mBitCount -= c[1];
        mBuffer <<= c[1];
        for (int k = 0; k < 4; k++) {
            if (c[0] & (8 >> k)) {
                if ((int32_t)mBuffer < 0)
                    q[k] = nscale;
                else
                    q[k] = scale;
                mBuffer <<= 1;
                mBitCount--;
            } else {
                q[k] = 0.0f;
            }
        }
        j += 4;
        q += 4;
        used = (int32_t)(mpRead - mpBegin) * 8 - mBitCount;
    }
    if (used > total) {
        uint32_t back = used + (mBitCount - total);
        mpRead -= back >> 3;
        mBitCount = back & 7;
        if (mBitCount != 0)
            mBuffer = (uint32_t)*(mpRead - 1) << (32 - mBitCount);
        j -= 4;
    }
    used = (int32_t)(mpRead - mpBegin) * 8 - mBitCount;
    if (used < total)
        ReadBits(total - used);
    if (j < 0x240)
        memset(out + j, 0, (0x240 - j) * 4);
}

// Declarations the functions below use (from _at_01150000.cpp).
extern const uint16_t gTab14d76e8[];

// @ 0x011585c0  BitDecoder::FUN_011585c0 -- block-type / channel setup from a 16-bit mode word
int BitDecoder_s011577d0::FUN_011585c0(uint32_t flags)
{
    uint32_t x = (flags >> 6) & 3;
    uint32_t z = (flags >> 4) & 3;
    uint8_t y = (uint8_t)((flags >> 2) & 3);
    m44 = (uint8_t)flags & 3;
    m3e = x & 1;
    uint8_t nz = (uint8_t)(x != 3);
    bool zero = x == 0;
    m43 = y;
    m18 = 3;
    m3b = nz;
    m3a = zero;
    if (zero) {
        m41 = (uint8_t)(z + 6);
        m3c = (uint8_t)(z + 6);
    } else {
        m41 = (uint8_t)(z + nz * 3);
        m3c = (uint8_t)(z + (nz ? 3 : 0));
    }
    m48 = (uint8_t)(y == 3 ? 1 : 2);
    uint16_t v = gTab14d76e8[m41];
    m8 = v;
    m4 = v;
    return 0;
}

// Declarations the functions below use (from _at_01150000.cpp).
extern "C" void* (*g_alloc_016f16ec)(uint32_t);

struct IDecoderVtbl_s011577d0 {       // the vtable used by FUN_01158670
    virtual void v0();
    virtual int v1(uint8_t b);
    virtual void v2();
    virtual void v3();
    virtual void v4();
};

// @ 0x01158670  BitDecoder::FUN_01158670 -- start decoding a new bit-stream
int BitDecoder_s011577d0::FUN_01158670(const uint8_t* data, int unused)
{
    if (m47 != 0)
        ((IDecoderVtbl_s011577d0*)this)->v3();
    m47 = 1;
    mpRead = data;
    mpBegin = data;
    int r = ((IDecoderVtbl_s011577d0*)this)->v1(data[0]);
    if (r == -1)
        return r;
    FUN_01168130();
    if (mp1b8 == 0) {
        uint32_t n = m48 * 0x900;
        mC = n;
        mp1b8 = g_alloc_016f16ec(n);
    }
    m38 = 1;
    m39 = 1;
    FUN_011683d0();
    return 0;
}

// Declarations the functions below use (from _at_01150000.cpp).
// ---------------------------------------------------------------------------
// EATech subband / requantizer decoder (slice s011586f0)
// ---------------------------------------------------------------------------
// 0x18-byte per-band descriptor at this+0x58.
struct BlockEntry_s011586f0 {
    u8     pad0[4];
    u16    type;   // +4
    u8     pad6;
    u8     split;  // +7
    u8     kind;   // +8
    u8     mode;   // +9
    u8     pad_a[14];
};

// this+0x838: an eastl-shaped vector of 4-byte elements (begin/end/capacity).
struct ScratchVec_s011586f0 {
    u32* begin;     // +0x00
    u32* end;       // +0x04
    u32* capacity;  // +0x08
};

// The object at decoder+8: its slot 0 is a cdecl function taking the object as its first argument.
struct SampleSource_s011586f0 {
    int (__cdecl** vtbl)(SampleSource_s011586f0* self, int n, void* out, void* scratch, int flag);
};

struct HELPER_Imdct12X4Implementation { void Transform(unsigned int ch, unsigned int block, float* out); };   // 0x011673e0
class cMixRamp {
public:
    void*       vftable;       // +0x00
    u8          pad04[0x08 - 0x04];
    SampleSource_s011586f0* mpSource;    // +0x08
    u8          pad0c[0x14 - 0x0c];
    int         mPos;          // +0x14 (bits used >> 3)
    u8          pad18[0x1a - 0x18];
    u8          mFlag1a;       // +0x1a
    u8          pad1b[0x1c - 0x1b];
    const u8*   mpQuantTable;  // +0x1c
    int         mAllocMode;    // +0x20
    union {
        struct { const u8* mpRead; const u8* mpStart; };   // +0x24 / +0x28 (bit reader)
        struct { float mScaleA; float mScaleB; };          // +0x24 / +0x28 (requantizer)
    };
    int         mBlockSize;    // +0x2c
    int         mBitsLeft;     // +0x30
    int         mBitCount;     // +0x34
    int         mField38;      // +0x38
    union {
        struct { u16 mField3cLo; u8 mInterleave; u8 pad3f0; };
        int mField3c;          // +0x3c
    };
    u8          pad3f[0x48 - 0x40];
    u8          mBands;        // +0x48
    u8          pad49[0x54 - 0x49];
    u8*         mpFlags;       // +0x54
    BlockEntry_s011586f0  mEntries[16];  // +0x58
    u8          pad1b8[0x838 - 0x58 - 16 * 0x18];
    ScratchVec_s011586f0  mScratch;      // +0x838
    u8          pad844[0x1828 - 0x844];
    u32*        mpAlloc;       // +0x1828
    int         mAllocSize;    // +0x182c
    int         mAllocCap;     // +0x1830

    __forceinline u32 ReadBits(int n) { return ((Codec*)this)->ReadBits(n); }                  // 0x011573b0
    __forceinline void FUN_01157460(int x) { ((Codec*)this)->FUN_01157460(x); }                // 0x01157460
    __forceinline void FUN_011577d0(int block, int sub)                                        // 0x011577d0
    { ((BitDecoder_s011577d0*)this)->ReadBlock(block, sub); }
    __forceinline void FUN_01158000(int block, int sub)                                        // 0x01158000
    { ((BitDecoder_s011577d0*)this)->FUN_01158000(block, sub); }
    __forceinline void FUN_01158160(int block, int sub, void* buf, int len)                    // 0x01158160
    { ((BitDecoder_s011577d0*)this)->FUN_01158160(block, sub, (float*)buf, len); }
    void ApplyWeights(int block, int sub, float *buf);           // 0x01163f50
    void FUN_01165820(int block, int sub, void* a, void* b);    // 0x01165820
    void FUN_01165d00(int block, int sub, void* p);             // 0x01165d00
    __forceinline void FUN_011673e0(int block, int sub, void* p)                               // 0x011673e0
    { ((HELPER_Imdct12X4Implementation*)this)->Transform(block, sub, (float*)p); }
    ~cMixRamp();                                                // 0x01163dc0
    void FUN_01164200(int sub, void* buf);                      // 0x01164200

    u32   FUN_011586f0(int dst);
    u32   FUN_01158880(int dst);
    void  FUN_01158a80();
    void* FUN_01158ad0(u8 flags);
    static int __cdecl FUN_01159130(cMixRamp* self, int n);                              // 0x01159130
    static int __cdecl FUN_011592c0(cMixRamp* self, int n, const void* a, void* b);      // 0x011592c0
    static int __cdecl FUN_01159500(cMixRamp* self, int n, void* a, void* b);            // 0x01159500

    int BitsUsed() const { return (int)((mpRead - mpStart) * 8 - mBitCount); }
};

// Helpers in other objects (conventions read off the call sites).
extern "C" void FUN_01165fa0(void* a, void* b);


extern "C" void FUN_01167cf0(const void* a, const void* b);

void FilterTransform(int band, void* dst, const void* src);

void PolySynth(int band, void* dst, const void* src);

extern "C" void FUN_0116ff30(const void* src, void* dst);

extern "C" int g_compactBlocks;                  // 0x016f1734
struct Reader { void FilterTransform(unsigned int ch, float* out, const float* in); };   // 0x0116b1c0

struct SubbandTransform_s011586f0
{
    __forceinline void FilterTransform(int channel, void* out, const float* in)   // 0x0116b1c0
    { ((Reader*)this)->FilterTransform(channel, (float*)out, in); }
    void PolySynth(int channel, void* out, const float* in);         // 0x01169370
};

// @ 0x011586f0
u32 cMixRamp::FUN_011586f0(int dst)
{
    u8    alloc[12];
    int   bits;
    float bufA[0x240];
    float bufB[0x240];
    int   band;
    int   i;
    float* pu7;
    float* pu5;

    mpFlags = alloc;
    pu7 = bufA;
    pu5 = bufB;
    band = (int)ReadBits(1);
    FUN_01157460(band);
    bits = BitsUsed();
    if (mInterleave == 1)
        FUN_011577d0(0, band);
    else
        FUN_01158000(0, band);
    FUN_01158160(0, band, bufA, bits);
    ApplyWeights(0, band, bufA);
    BlockEntry_s011586f0* e = &mEntries[band];
    if (e->split != 0 && e->kind == 2) {
        FUN_01165820(0, band, bufA, bufB);
        pu7 = bufB;
        pu5 = bufA;
    }
    FUN_01165d00(0, band, pu7);
    FUN_01165fa0(pu7, pu5);
    FUN_011673e0(0, band, pu5);
    NegateRows((Row *)pu5);
    if (g_compactBlocks == 0) {
        FUN_0116ff30(pu5, pu7);
        float* row = pu7;
        for (int i = 0; i < 0x12; i++)
        {
            ((SubbandTransform_s011586f0*)this)->FilterTransform(0, (void*)dst, row);
            dst += 0x80;
            row = (float*)((char*)row + 0x80);
        }
    } else {
        FUN_01167cf0(pu5, pu7);
        float* row = pu7;
        for (int i = 0; i < 0x12; i++)
        {
            ((SubbandTransform_s011586f0*)this)->PolySynth(0, (void*)dst, row);
            dst += 0x80;
            row = (float*)((char*)row + 0x40);
        }
        _mm_empty();
    }

    u32 rem = (u32)(-mBitCount) & 7;
    if (rem != 0)
        ReadBits(8 - (int)rem);
    mPos = (u32)BitsUsed() >> 3;
    return 0;
}

// @ 0x01158880
u32 cMixRamp::FUN_01158880(int dst)
{
    u8     alloc[12];
    float  buffers[3][0x240];
    mpFlags = alloc;
    float* slots[3] = { buffers[0], buffers[1], buffers[2] };
    int band = (int)ReadBits(1);
    FUN_01157460(band);
    for (u32 b = 0; b < mBands; b++) {
        int bits = BitsUsed();
        if (mInterleave == 1)
            FUN_011577d0((int)b, band);
        else
            FUN_01158000((int)b, band);
        FUN_01158160((int)b, band, slots[b], bits);
        ApplyWeights((int)b, band, slots[b]);
    }
    FUN_01164200(band, buffers[0]);
    for (u32 b = 0; b < mBands; b++) {
        const BlockEntry_s011586f0* entry = &mEntries[b * 2 + band];
        if (entry->split != 0 && entry->kind == 2) {
            FUN_01165820((int)b, band, slots[b], slots[2]);
        } else {
            float* swapped = slots[b];
            slots[b] = slots[2];
            slots[2] = swapped;
        }
        FUN_01165d00((int)b, band, slots[2]);
        FUN_01165fa0(slots[2], slots[b]);
        FUN_011673e0((int)b, band, slots[b]);
        NegateRows((Row *)slots[b]);
        if (g_compactBlocks == 0) {
            FUN_0116ff30(slots[b], slots[2]);
            float* row = slots[2];
            for (int i = 0; i < 0x12; i++) {
                ((SubbandTransform_s011586f0*)this)->FilterTransform((int)b, (void*)dst, row);
                dst += 0x80;
                row += 0x20;
            }
        } else {
            FUN_01167cf0(slots[b], slots[2]);
            float* row = slots[2];
            for (int i = 0; i < 0x12; i++) {
                ((SubbandTransform_s011586f0*)this)->PolySynth((int)b, (void*)dst, row);
                dst += 0x80;
                row += 0x10;
            }
            _mm_empty();
        }
    }
    u32 rem = (u32)(-mBitCount) & 7;
    if (rem != 0)
        ReadBits(8 - (int)rem);
    mPos = (u32)BitsUsed() >> 3;
    return 0;
}

// @ 0x01158a80
void cMixRamp::FUN_01158a80()
{
    void* v = vftable;
    mpStart = mpRead;
    u32 x = ReadBits(8);
    #pragma warning(push)
    #pragma warning(disable: 4234)
    ((void (__thiscall*)(cMixRamp*, u32))((void**)v)[1])(this, x);
    #pragma warning(pop)
    if (mBands == 1)
        FUN_011586f0(*(int*)((char*)this + 0x1b8));
    else
        FUN_01158880(*(int*)((char*)this + 0x1b8));
}

// @ 0x01158ad0
void* cMixRamp::FUN_01158ad0(u8 flags)
{
    void* p = *(void**)((char*)this + 0x1b8);
    vftable = (void*)g_14ce868;
    if (p != 0)
        g_free_016f16f4(p);
    this->~cMixRamp();
    if (flags & 1)
        operator delete(this);
    return this;
}

// Declarations the functions below use (from _at_01150000.cpp).
// 0x0112c820 / 0x0112c850: the audio system allocator. Both are __thiscall with the
// system singleton in ECX (loaded from 0x016e61a8 at every call site).


// @ 0x01158b10
void GrowScratch(void** dst, int* count, int needed, int stride)
{
    int n = *count;
    if (*count >= needed)
        return;
    if (*count == 0) {
        *count = needed;
    } else {
        while (*count < needed)
            *count *= 2;
    }
    int bytes = *count * stride;
    void* src = *dst;
    void* dstNew = rw::audio::core::gSystem->Alloc(bytes, 0, 0x10, 0);
    if (src != 0) {
        memcpy(dstNew, src, (size_t)n * stride);
        rw::audio::core::gSystem->Free(src, 0);
    }
    *dst = dstNew;
}

// Declarations the functions below use (from _at_01150000.cpp).
extern "C" int  FUN_01141150(int h);

extern u8 g_numStreams;


// @ 0x01158b90
int FindStream(int h)
{
    int i = 0;
    if (g_numStreams > 0) {
        do {
            void* e = ((void**)g_16e7fcc)[i];
            if (e != 0) {
                if (FUN_01141150(*(int*)e) == h)
                    return i;
            }
            ++i;
        } while (i < (int)g_numStreams);
    }
    return -1;
}

// @ 0x01158be0
void ScaleAccumX87(u32 n, float scale, const float* in, float* out)
{
    for (u32 i = 0; i < n; i++)
        out[i] += in[i] * scale;
}

// @ 0x01158c60
void ScaleAccumSSE(u32 n, float scale, const float* in, float* out)
{
    for (u32 i = 0; i < n; i++)
        out[i] += in[i] * scale;
}

// Declarations the functions below use (from _at_01150000.cpp).
typedef signed   short i16;

// @ 0x01158d00
void WidenI16(u32 n, const i16* in, float* out)
{
    for (u32 i = 0; i < n; i++)
        out[i] = (float)in[i];
}

// @ 0x01158d80
void Reconstruct(u32 a, int offset, const float* win, float* out, int n)
{
    const float* src = (const float*)a;
    float d, s;
    if (offset < 1) {
        d = 0.0f;
        s = 1.0f;
        offset = -offset;
    } else {
        s = -1.0f;
        d = 1.0f;
    }
    s = s / (float)n;

    int i = offset;
    if (offset < n) {
        if (3 < n - offset) {
            float* o = out + 1;
            int cnt = ((n - offset) - 4u >> 2) + 1;
            i = offset + cnt * 4;
            const float* w2 = src + 2 + offset;
            const float* w = src + 3;
            do {
                o[-1] = (1.0f - d) * w[-3] + w2[-2] * d;
                d += s;
                *o = (1.0f - d) * *(float*)((char*)o + ((char*)src - (char*)out)) + w2[-1] * d;
                d += s;
                o[1] = (1.0f - d) * w[-1] + *w2 * d;
                d += s;
                o[2] = (1.0f - d) * *w + w2[1] * d;
                w2 += 4;
                o += 4;
                w += 4;
                d += s;
            } while (--cnt);
        }
        if (i < n) {
            float* o = out + (i - offset);
            do {
                *o = (1.0f - d) * *(float*)((char*)o + ((char*)src - (char*)out)) + src[i] * d;
                ++i;
                ++o;
                d += s;
            } while (i < n);
        }
    }

    int j = 0;
    if (3 < offset) {
        const float* w2 = win + 2;
        const float* w = src + 3 + (n - offset);
        float* o = out + 1 + (n - offset);
        int cnt = ((offset - 4u) >> 2) + 1;
        j = cnt * 4;
        do {
            o[-1] = (1.0f - d) * w[-3] + w2[-2] * d;
            d += s;
            *o = (1.0f - d) * *(float*)((char*)o + ((char*)src - (char*)out)) + w2[-1] * d;
            d += s;
            o[1] = (1.0f - d) * w[-1] + *w2 * d;
            d += s;
            o[2] = (1.0f - d) * *w + w2[1] * d;
            w2 += 4;
            o += 4;
            w += 4;
            d += s;
        } while (--cnt);
    }
    if (j < offset) {
        float* o = out + ((j - offset) + n);
        do {
            *o = (1.0f - d) * *(float*)((char*)o + ((char*)src - (char*)out)) + win[j] * d;
            ++j;
            ++o;
            d += s;
        } while (j < offset);
    }
}

// @ 0x01159030
void FlushScratch2(cMixRamp* self, int count, int* out)
{
    void* pvVar2;
    void* _Src;
    if (self->mBitCount < 1) {
        _Src  = (void*)*out;
        pvVar2 = (void*)((char*)*out + self->mBlockSize * 4);
    } else {
        pvVar2 = (void*)*out;
        _Src  = (void*)((char*)self + 0x40);
    }

    if (count == 0) {
        memcpy((char*)self + 0x838, _Src, self->mBlockSize * 4);
        self->mBitsLeft -= self->mBlockSize;
        self->mField38 = self->mBlockSize;
        *out = (int)pvVar2;
        self->mBitCount = 0;
        self->mField3c = 0;
        return;
    }
    if (count > 0) {
        memcpy((char*)self + 0x838, _Src, count * 4);
        Reconstruct((u32)pvVar2, count, (const float*)((char*)self + 0x838 + count * 4),
                    (float*)_Src, self->mBlockSize);
        self->mBitsLeft -= self->mBlockSize;
        self->mField38 = self->mBlockSize + count;
        *out = (int)pvVar2;
        self->mBitCount = 0;
        self->mField3c = 0;
        return;
    }
    Reconstruct((u32)pvVar2, self->mBlockSize, (const float*)((char*)self + 0x838),
                (float*)_Src, self->mBlockSize);
    memcpy((char*)self + 0x838 + self->mBlockSize * 4,
           (const char*)pvVar2 + count * -4, (self->mBlockSize + count) * 4);
    self->mBitsLeft -= self->mBlockSize * 2;
    self->mField38 = self->mBlockSize * 2 + count;
    *out = (int)((char*)pvVar2 + self->mBlockSize * 4);
    self->mBitCount = 0;
    self->mField3c = 0;
}

// Retail takes the decoder as its first stack argument (cdecl), not in ecx.
// @ 0x01159130
int __cdecl cMixRamp::FUN_01159130(cMixRamp* self, int param_2)
{
    if (self->mField38 < param_2) {
        int iVar6 = self->mBitsLeft;
        int param_1 = 0;
        int iVar3 = 0;
        int iVar5 = 0;
        u8* pbVar7 = (u8*)self->mpQuantTable;
        float fVar11 = self->mScaleB;
        float fVar10 = fVar11;
        int rem = param_2 - self->mField38;
        if (0 < rem) {
            int iVar4 = self->mBlockSize;
            do {
                if (iVar6 < iVar4)
                    break;
                if (iVar6 < iVar4 * 2) {
                    iVar5 = self->mBlockSize;
                    iVar3 = 0;
                    fVar10 = fVar11;
                } else {
                    float fVar8 = self->mScaleA;
                    iVar3 = iVar4 / 2 + (int)*pbVar7;
                    bool bTake;   // the second candidate (b) won
                    if (1.0f <= fVar8) {
                        fVar8 = (float)iVar4 * fVar8;
                        fVar10 = ((float)iVar4 + fVar11) - fVar8;
                        fVar8 = ((float)(iVar3 + iVar4) + fVar11) - fVar8;
                        fVar11 = fVar10;
                        if (fVar10 < 0.0f)
                            fVar11 = -fVar10;
                        float fVar9 = fVar8;
                        if (fVar8 < 0.0f)
                            fVar9 = -fVar8;
                        ++pbVar7;
                        bTake = (fVar9 <= fVar11);
                        if (!bTake) {
                            iVar5 = self->mBlockSize;
                            iVar3 = 0;
                        }
                    } else {
                        fVar8 = (float)iVar4 * fVar8;
                        fVar10 = ((float)iVar4 + fVar11) - fVar8;
                        fVar8 = ((float)(iVar4 * 2 - iVar3) + fVar11) - fVar8 * 2.0f;
                        fVar11 = fVar10;
                        if (fVar10 < 0.0f)
                            fVar11 = -fVar10;
                        float fVar9 = fVar8;
                        if (fVar8 < 0.0f)
                            fVar9 = -fVar8;
                        bTake = (fVar9 <= fVar11);
                        if (bTake) {
                            pbVar7 += 2;
                            iVar3 = -iVar3;
                        } else {
                            iVar5 = self->mBlockSize;
                            ++pbVar7;
                            iVar3 = 0;
                        }
                    }
                    if (bTake) {
                        fVar10 = fVar8;
                        if (iVar3 < 0)
                            iVar5 = self->mBlockSize * 2;
                        else
                            iVar5 = self->mBlockSize;
                    }
                }
                param_1 += iVar5;
                iVar6 -= iVar5;
                iVar4 = self->mBlockSize;
                if (rem <= iVar5 + iVar3) {
                    rem = 0;
                    break;
                }
                rem -= iVar5 + iVar3;
                fVar11 = fVar10;
            } while (0 < rem);
            iVar5 = param_1;
            if (0 < iVar3)
                iVar5 = param_1 + iVar4;
            if (0 < rem) {
                if (iVar6 < rem)
                    iVar5 += iVar6;
                else
                    iVar5 += rem;
            }
        }
        if (self->mBitCount < iVar5)
            return iVar5 - self->mBitCount;
    }
    return 0;
}

// Retail takes the decoder as its first stack argument (cdecl), not in ecx.
// @ 0x011592c0
int __cdecl cMixRamp::FUN_011592c0(cMixRamp* self, int param_2, const void* param_3, void* param_4)
{
    int take = self->mField38;
    if (param_2 <= self->mField38)
        take = param_2;
    memcpy(param_4, (char*)self + 0x838 + self->mField3c * 4, take * 4);
    param_4 = (char*)param_4 + take * 4;
    self->mField3c += take;
    self->mField38 -= take;
    int iVar4 = param_2 - take;
    if (iVar4 == 0)
        return take;

    int param_1 = 0;
    int total = take;
    if (0 < iVar4) {
        do {
            int iVar3 = self->mBlockSize;
            if (self->mBitsLeft < iVar3)
                break;
            if (self->mBitsLeft < iVar3 * 2) {
                param_1 = 0;
            } else {
                u8* pbVar5 = (u8*)self->mpQuantTable;
                float fVar9 = self->mScaleA;
                float fVar8 = self->mScaleB;
                param_1 = iVar3 / 2 + (int)*pbVar5;
                float fVar7 = (float)iVar3;
                bool bSkipInc = false;
                if (1.0f <= fVar9) {
                    float fVar6 = (fVar8 + fVar7) - fVar7 * fVar9;
                    fVar8 = ((float)(param_1 + iVar3) + fVar8) - fVar7 * fVar9;
                    fVar9 = fVar6;
                    if (fVar6 < 0.0f)
                        fVar9 = -fVar6;
                    fVar7 = fVar8;
                    if (fVar8 < 0.0f)
                        fVar7 = -fVar8;
                    if (fVar7 <= fVar9) {
                        self->mScaleB = fVar8;
                    } else {
                        self->mScaleB = fVar6;
                        param_1 = 0;
                    }
                } else {
                    float fVar6 = (fVar8 + fVar7) - fVar7 * fVar9;
                    fVar8 = ((float)(iVar3 * 2 - param_1) + fVar8) - (fVar7 * fVar9) * 2.0f;
                    fVar9 = fVar6;
                    if (fVar6 < 0.0f)
                        fVar9 = -fVar6;
                    fVar7 = fVar8;
                    if (fVar8 < 0.0f)
                        fVar7 = -fVar8;
                    if (fVar9 < fVar7) {
                        self->mScaleB = fVar6;
                        param_1 = 0;
                    } else {
                        pbVar5 += 2;
                        param_1 = -param_1;
                        self->mScaleB = fVar8;
                        bSkipInc = true;
                    }
                }
                if (!bSkipInc)
                    ++pbVar5;
                self->mpQuantTable = pbVar5;
            }
            FlushScratch2(self, param_1, (int*)&param_3);
            int iVar3b = self->mField38;
            if (iVar4 <= self->mField38)
                iVar3b = iVar4;
            memcpy(param_4, (char*)self + 0x838 + self->mField3c * 4, iVar3b * 4);
            self->mField3c += iVar3b;
            self->mField38 -= iVar3b;
            total += iVar3b;
            param_4 = (char*)param_4 + iVar3b * 4;
            iVar4 -= iVar3b;
        } while (0 < iVar4);
        const void* pvVar2 = param_3;
        if (0 < param_1) {
            memcpy((char*)self + 0x40, param_3, self->mBlockSize * 4);
            self->mBitCount = self->mBlockSize;
            pvVar2 = (const char*)pvVar2 + self->mBlockSize * 4;
        }
        if (0 < iVar4) {
            if (self->mBitsLeft < iVar4)
                iVar4 = self->mBitsLeft;
            memcpy(param_4, pvVar2, iVar4 * 4);
            self->mBitsLeft -= iVar4;
            total += iVar4;
        }
    }
    return total;
}

// Declarations the functions below use (from _at_01150000.cpp).
extern "C" const float kInv4096;

// @ 0x011594e0
void FUN_011594e0(cMixRamp* self, int n)
{
    *(float*)((char*)self + 0x24) = (float)n * kInv4096;
}

// Declarations the functions below use (from _at_01150000.cpp).
int  F_0113f720(int mode);

// Retail takes the decoder as its first stack argument (cdecl) and calls slot 0 of the object at +8 with that
// object as the first stack argument (cdecl), not as `this`.
// @ 0x01159500
int __cdecl cMixRamp::FUN_01159500(cMixRamp* self, int n, void* a, void* b)
{
    if (self->mBitsLeft == 0)
        return (*self->mpSource->vtbl[0])(self->mpSource, 0xc8, b, a, (int)self->mFlag1a);
    int u = FUN_01159130(self, n);
    if (self->mAllocMode >= 0) {
        if (F_0113f720(self->mAllocMode) < u)
            return 0;
    }
    if (u > 0) {
        if ((u * 4) != self->mAllocCap && self->mAllocCap <= u * 4) {
            int need = (u & 0xffffffc0) + 0x40;
            if (self->mAllocSize < need)
                GrowScratch((void**)&self->mpAlloc, &self->mAllocSize, need, 4);
            a = (char*)self->mpAlloc + 8;
        }
        int r = (*self->mpSource->vtbl[0])(self->mpSource, u, b, a, (int)self->mFlag1a);
        if (r < 1)
            return r;
    }
    int got = FUN_011592c0(self, n, a, b);
    if (got < n)
        SNDMEMI_alloc((char*)b + got * 4, (n - got) * 4);
    return n;
}

// @ 0x011595f0
void FUN_011595f0(cMixRamp* self)
{
    void* p = self->mpAlloc;
    if (p != 0) {
        rw::audio::core::gSystem->Free(p, 0);
        self->mpAlloc = 0;
        self->mAllocSize = 0;
    }
}

// Declarations the functions below use (from _at_01150000.cpp).

void FUN_011595f0(cMixRamp* self);

// Decoder-state view used by MpegBase_Init (stores reach +0x1830).
struct MpegDecoderState_s01159630 {
    void** vftable;          // +0x0000
    void** vftableAlt;       // +0x0004
    char pad08[0x14];
    u8* mBufPtrBase;         // +0x001c
    u8* mBufPtrNext;         // +0x0020
    float mGain;             // +0x0024
    float mZero28;           // +0x0028
    u32 mBandOffset;         // +0x002c
    u32 mSampleTag30;        // +0x0030
    u32 mReserved34;         // +0x0034
    u32 mReserved38;         // +0x0038
    u32 mReserved3c;         // +0x003c
    char pad40[0x1828 - 0x40];
    u32 mReserved1828;       // +0x1828
    u32 mReserved182c;       // +0x182c
    u32 mSyncWord;           // +0x1830
};

int  F_01140a00(int v);

// @ 0x01159630
void* MpegBase_Init(MpegDecoderState_s01159630* st, int srcData, int srcIdx)
{
    st->vftable    = (void**)&cMixRamp::FUN_01159500;
    st->vftableAlt = (void**)&FUN_011595f0;
    if (srcIdx >= 0)
        st->mBufPtrNext = (u8*)FindStream(F_01140a00(srcIdx));
    else
        st->mBufPtrNext = (u8*)-1;
    st->mBufPtrBase   = (u8*)(srcData + 6);
    st->mGain         = 1.0f;
    st->mZero28       = 0.0f;
    st->mBandOffset   = (u32)((u8)((u8*)srcData)[1] * 2);
    u32 tag           = ReadBigEndian((const unsigned char *)((void*)(srcData + 2)), 4);
    st->mReserved34   = 0;
    st->mReserved38   = 0;
    st->mReserved3c   = 0;
    st->mReserved1828 = 0;
    st->mReserved182c = 0;
    st->mSampleTag30  = tag;
    st->mSyncWord     = 0x10bc;
    return 0;
}

// @ 0x011596d0
namespace rw { namespace audio { namespace core {
void MpegList_Insert(void** head, MpegListNode* node)
{
    MpegListNode* cur = (MpegListNode*)*head;
    MpegListNode* prev = 0;
    while (cur != 0 && cur->key < node->key) {
        prev = cur;
        cur = cur->child;
    }
    node->child = cur;
    if (cur != 0)
        cur->parent = node;
    if (prev == 0)
        *head = node;
    else {
        prev->child = node;
        node->parent = prev;
    }
}
}}}  // namespace rw::audio::core

// globals this file uses, with the values the game starts with
extern "C" char g_strUserFilter[] = "User Provided Filter State";  // 0x014ce834

// Globals this file owns
extern "C" const float kInv4096 = 0.00024414062f;   // 0x013f1ca8
