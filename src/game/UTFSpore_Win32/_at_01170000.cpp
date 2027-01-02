// src/game/UTFSpore_Win32/_at_01170000.cpp -- migrated from slices s01171ba0, s01172e10,
// s01173c10, s011746c0, s01175310 and s01176210.
// Function bodies keep the slice's code; stand-in structs and globals are local to this file.
// Each function keeps its '// @ 0xVA' marker.

#include "types.h"
#include <string.h>
#include <stddef.h>
struct LpcVoice;
void __stdcall LpcInit(unsigned char const *, LpcVoice *, int);

// ---------------------------------------------------------------- declarations
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;

// s01171ba0
static float sDctA[32];                    // 0x016f1848  the butterfly stages go back and forth between the two
static float sDctB[32];                    // 0x016f18c8

// s01172e10
extern "C" float g_14dcbb0[];              // 0x014dcbb0
extern "C" double MixCosPoly(float x);     // 0x01163c30
extern "C" double MixSinPoly(float x);     // 0x01163ce0
static const float PI = 3.1415927410125732f;
static const float PI_4 = 0.7853981852531433f;

struct cPolySynth {
    char pad000[0x2c];
    unsigned char mPhase[0x18];
    float* mBuf;
    void Window(int band, float* out, const float* in);
};

struct cSynthWindow {
    char pad000[0x20];
    float mWin[5];
    float mLow;
    float mHigh;
};
struct WindowRef { cSynthWindow* p; };      // the window, passed by value
void SetWindow(WindowRef ref, int type);
extern const float g_PiOver4;               // 0x014ce664

// s01173c10
extern const u32 g_bitMasks[];
struct HufEntry { int m_value; int m_bits; float m_fvalue; };
extern const u8       g_htab0[];
extern const HufEntry g_htab1[];
struct BitReader {
    u8* m_buf;
    u32 m_bits;
    int m_count;
};

// s011746c0 / s01175310 -- one LpcVoice layout, both sets of member names.
struct LpcVoice {
    union { const unsigned char* next; const unsigned char* p; };   // +0x000
    union { unsigned int buffer; unsigned int buf; };               // +0x004
    union { int bitCount; int cnt; };                               // +0x008
    union { int field0; int mode; };                                // +0x00c
    union { int field1; int thresh; };                              // +0x010
    union {
        struct { float base; float table[63]; };
        float gain[64];
    };                                                              // +0x014
    float refl[12];                                                 // +0x114
    float hist[12];                                                 // +0x144
    union {
        u32 pad174[(0x684 - 0x174) / 4];
        float ring[324];
    };                                                              // +0x174
    float out[432];                                                 // +0x684
};
extern unsigned int g_bitMask[];   // 0x015c4b78 / 0x015c4b74
extern float g_quantTab[];         // 0x015c4b98
extern "C" void* (__cdecl* _imp__memcpy)(void*, const void*, unsigned int); // IAT 0x015c3848

static void ReflectionToLpc(const float* r, float* a);
static void LpcSynthesize(LpcVoice* v, int offset, int numBlocks);

static __forceinline unsigned int LpcReadBits(LpcVoice* v, int n)
{
    unsigned int value = v->buffer & g_bitMask[n - 1];
    v->buffer >>= n;
    v->bitCount -= n;
    if (v->bitCount < 8) {
        v->buffer |= (unsigned int)*v->next++ << v->bitCount;
        v->bitCount += 8;
    }
    return value;
}

static __forceinline unsigned ReadBits(LpcVoice* v, int n)
{
    unsigned r = v->buf & g_bitMask[n];
    v->cnt -= n;
    int c = v->cnt;
    unsigned rest = v->buf >> n;
    v->buf = rest;
    if (c < 8) {
        const unsigned char* q = v->p;
        unsigned b = *q;
        v->p = q + 1;
        v->buf = (b << c) | rest;
        v->cnt = c + 8;
    }
    return r;
}

struct BitReader;
void FUN_011741c0(BitReader* br, int flag, float* out, int stride);

#define LPC_TAP(k, j) a[((k) + (j)) % 12] * v->hist[k]
#define LPC_STEP(j)                                                                        \
    {                                                                                      \
        float y = p[j] + LPC_TAP(0, j) + LPC_TAP(1, j) + LPC_TAP(2, j) + LPC_TAP(3, j)     \
                  + LPC_TAP(4, j) + LPC_TAP(5, j) + LPC_TAP(6, j) + LPC_TAP(7, j)          \
                  + LPC_TAP(8, j) + LPC_TAP(9, j) + LPC_TAP(10, j) + LPC_TAP(11, j);       \
        v->hist[11 - (j)] = y;                                                             \
        p[j] = y;                                                                          \
    }

#define DELTA6(k) { unsigned i = ReadBits(v, 6); d[k] = (g_quantTab[i] - v->refl[k]) * 0.25f; }
#define DELTA5(k) { unsigned i = ReadBits(v, 5); d[k] = (g_quantTab[16 + i] - v->refl[k]) * 0.25f; }
#define ADD6(k) { v->refl[(k) + 0] = d[(k) + 0] + v->refl[(k) + 0]; v->refl[(k) + 1] = d[(k) + 1] + v->refl[(k) + 1]; \
                  v->refl[(k) + 2] = d[(k) + 2] + v->refl[(k) + 2]; v->refl[(k) + 3] = d[(k) + 3] + v->refl[(k) + 3]; \
                  v->refl[(k) + 4] = d[(k) + 4] + v->refl[(k) + 4]; v->refl[(k) + 5] = d[(k) + 5] + v->refl[(k) + 5]; }

// s01175310 packet/feeder views
struct Be16 {
    union {
        short mValue;
        unsigned char mBytes[2];
    };
};
struct VoiceStream {
    const unsigned char* mpRead;
    unsigned int mBitBuf;
    int mBitCnt;
    unsigned char mCodec[0x684 - 0x0c];
    float mSamples[432];
    int mBuffered;
    const unsigned char* mpPacket;
    unsigned char* mpOut;
    Be16 mPacketSamples;
    Be16 mPacketOffset;
    int mBytesLeft;
    int mBytesTotal;
    int mCodecMode;
    int mSyncPending;
    int mStreaming;
    VoiceStream* ResetPacket();
    int StartPacket(const unsigned char* pData, int nTotal, int nBytes);
    void SetPositions(int* pState, int nFlags);
    int Read(int* ppOut, int nSamples);
};
struct SampleFeeder {
    void (__cdecl *mpfnFill)(int* pCount);
    int mPending;
    int mAvailable;
    int mMode;
    const float* mpSrc;
    unsigned char mPad14[0x24 - 0x14];
    float mGranule[28];
    int mFillCount;
    float mCoefA;
    float mCoefB;
    void* mpSource;
    float* mpDst;
    int Write(void* pSource, int nMode, int nAvailable);
    int Read(float** ppDst, int nSamples);
    void SetCoefs(const float* pCoefs);
};

// s01176210 block codec
typedef unsigned char uchar;
typedef unsigned int  uint;
typedef unsigned long ulong;
extern "C" unsigned int __cdecl strlen(const char*);
#pragma intrinsic(strlen)

struct CBlockCtx {
    int     n;
    float   f4;
    float   f8;
    uchar*  in;
    float*  out;
};
extern float g_cb_t1[];
extern float g_cb_t2[];
extern float g_cb_t3[];
extern int g_cb_mode;
#define CB_GET16(dst)                   \
    ((uchar*)&v)[0] = (dst)[1];         \
    ((uchar*)&v)[1] = (dst)[0]
#define CB_SAMPLE()                     \
    CB_GET16(c->in);                    \
    *c->out = (float)v;                 \
    c->in += 2;                         \
    c->out += 1;

// =============================================================== 0x01171ba0
// 32-point DCT of the MPEG audio synthesis filter bank, as butterflies.
// @ 0x01171ba0
static void Dct32(float* out1, float* out2, const float* in)
{
    // Sums and differences of the 32 inputs, mirrored.
    sDctA[0] = in[0] + in[31];
    sDctA[31] = (in[0] - in[31]) * 0.500603f;
    sDctA[1] = in[1] + in[30];
    sDctA[30] = (in[1] - in[30]) * 0.50547093f;
    sDctA[2] = in[2] + in[29];
    sDctA[29] = (in[2] - in[29]) * 0.5154473f;
    sDctA[3] = in[3] + in[28];
    sDctA[28] = (in[3] - in[28]) * 0.5310426f;
    sDctA[4] = in[4] + in[27];
    sDctA[27] = (in[4] - in[27]) * 0.5531039f;
    sDctA[5] = in[5] + in[26];
    sDctA[26] = (in[5] - in[26]) * 0.582935f;
    sDctA[6] = in[6] + in[25];
    sDctA[25] = (in[6] - in[25]) * 0.6225041f;
    sDctA[7] = in[7] + in[24];
    sDctA[24] = (in[7] - in[24]) * 0.6748083f;
    sDctA[8] = in[8] + in[23];
    sDctA[23] = (in[8] - in[23]) * 0.7445363f;
    sDctA[9] = in[9] + in[22];
    sDctA[22] = (in[9] - in[22]) * 0.8393496f;
    sDctA[10] = in[10] + in[21];
    sDctA[21] = (in[10] - in[21]) * 0.9725682f;
    sDctA[11] = in[11] + in[20];
    sDctA[20] = (in[11] - in[20]) * 1.1694399f;
    sDctA[12] = in[12] + in[19];
    sDctA[19] = (in[12] - in[19]) * 1.4841646f;
    sDctA[13] = in[13] + in[18];
    sDctA[18] = (in[13] - in[18]) * 2.057781f;
    sDctA[14] = in[14] + in[17];
    sDctA[17] = (in[14] - in[17]) * 3.4076085f;
    sDctA[15] = in[15] + in[16];
    sDctA[16] = (in[15] - in[16]) * 10.190008f;

    // Two groups of 16.
    sDctB[0] = sDctA[0] + sDctA[15];
    sDctB[15] = (sDctA[0] - sDctA[15]) * 0.5024193f;
    sDctB[1] = sDctA[1] + sDctA[14];
    sDctB[14] = (sDctA[1] - sDctA[14]) * 0.5224986f;
    sDctB[2] = sDctA[2] + sDctA[13];
    sDctB[13] = (sDctA[2] - sDctA[13]) * 0.56694406f;
    sDctB[3] = sDctA[3] + sDctA[12];
    sDctB[12] = (sDctA[3] - sDctA[12]) * 0.6468218f;
    sDctB[4] = sDctA[4] + sDctA[11];
    sDctB[11] = (sDctA[4] - sDctA[11]) * 0.7881546f;
    sDctB[5] = sDctA[5] + sDctA[10];
    sDctB[10] = (sDctA[5] - sDctA[10]) * 1.0606776f;
    sDctB[6] = sDctA[6] + sDctA[9];
    sDctB[9] = (sDctA[6] - sDctA[9]) * 1.7224472f;
    sDctB[7] = sDctA[7] + sDctA[8];
    sDctB[8] = (sDctA[7] - sDctA[8]) * 5.1011486f;
    sDctB[16] = sDctA[16] + sDctA[31];
    sDctB[31] = (sDctA[31] - sDctA[16]) * 0.5024193f;
    sDctB[17] = sDctA[17] + sDctA[30];
    sDctB[30] = (sDctA[30] - sDctA[17]) * 0.5224986f;
    sDctB[18] = sDctA[18] + sDctA[29];
    sDctB[29] = (sDctA[29] - sDctA[18]) * 0.56694406f;
    sDctB[19] = sDctA[19] + sDctA[28];
    sDctB[28] = (sDctA[28] - sDctA[19]) * 0.6468218f;
    sDctB[20] = sDctA[20] + sDctA[27];
    sDctB[27] = (sDctA[27] - sDctA[20]) * 0.7881546f;
    sDctB[21] = sDctA[21] + sDctA[26];
    sDctB[26] = (sDctA[26] - sDctA[21]) * 1.0606776f;
    sDctB[22] = sDctA[22] + sDctA[25];
    sDctB[25] = (sDctA[25] - sDctA[22]) * 1.7224472f;
    sDctB[23] = sDctA[23] + sDctA[24];
    sDctB[24] = (sDctA[24] - sDctA[23]) * 5.1011486f;

    // Four groups of 8.
    sDctA[0] = sDctB[0] + sDctB[7];
    sDctA[7] = (sDctB[0] - sDctB[7]) * 0.5097956f;
    sDctA[1] = sDctB[1] + sDctB[6];
    sDctA[6] = (sDctB[1] - sDctB[6]) * 0.6013449f;
    sDctA[2] = sDctB[2] + sDctB[5];
    sDctA[5] = (sDctB[2] - sDctB[5]) * 0.8999762f;
    sDctA[3] = sDctB[3] + sDctB[4];
    sDctA[4] = (sDctB[3] - sDctB[4]) * 2.5629156f;
    sDctA[8] = sDctB[8] + sDctB[15];
    sDctA[15] = (sDctB[15] - sDctB[8]) * 0.5097956f;
    sDctA[9] = sDctB[9] + sDctB[14];
    sDctA[14] = (sDctB[14] - sDctB[9]) * 0.6013449f;
    sDctA[10] = sDctB[10] + sDctB[13];
    sDctA[13] = (sDctB[13] - sDctB[10]) * 0.8999762f;
    sDctA[11] = sDctB[11] + sDctB[12];
    sDctA[12] = (sDctB[12] - sDctB[11]) * 2.5629156f;
    sDctA[16] = sDctB[16] + sDctB[23];
    sDctA[23] = (sDctB[16] - sDctB[23]) * 0.5097956f;
    sDctA[17] = sDctB[17] + sDctB[22];
    sDctA[22] = (sDctB[17] - sDctB[22]) * 0.6013449f;
    sDctA[18] = sDctB[18] + sDctB[21];
    sDctA[21] = (sDctB[18] - sDctB[21]) * 0.8999762f;
    sDctA[19] = sDctB[19] + sDctB[20];
    sDctA[20] = (sDctB[19] - sDctB[20]) * 2.5629156f;
    sDctA[24] = sDctB[24] + sDctB[31];
    sDctA[31] = (sDctB[31] - sDctB[24]) * 0.5097956f;
    sDctA[25] = sDctB[25] + sDctB[30];
    sDctA[30] = (sDctB[30] - sDctB[25]) * 0.6013449f;
    sDctA[26] = sDctB[26] + sDctB[29];
    sDctA[29] = (sDctB[29] - sDctB[26]) * 0.8999762f;
    sDctA[27] = sDctB[27] + sDctB[28];
    sDctA[28] = (sDctB[28] - sDctB[27]) * 2.5629156f;

    // Eight groups of 4.
    sDctB[0] = sDctA[0] + sDctA[3];
    sDctB[3] = (sDctA[0] - sDctA[3]) * 0.5411961f;
    sDctB[1] = sDctA[1] + sDctA[2];
    sDctB[2] = (sDctA[1] - sDctA[2]) * 1.306563f;
    sDctB[4] = sDctA[4] + sDctA[7];
    sDctB[7] = (sDctA[7] - sDctA[4]) * 0.5411961f;
    sDctB[5] = sDctA[5] + sDctA[6];
    sDctB[6] = (sDctA[6] - sDctA[5]) * 1.306563f;
    sDctB[8] = sDctA[8] + sDctA[11];
    sDctB[11] = (sDctA[8] - sDctA[11]) * 0.5411961f;
    sDctB[9] = sDctA[9] + sDctA[10];
    sDctB[10] = (sDctA[9] - sDctA[10]) * 1.306563f;
    sDctB[12] = sDctA[12] + sDctA[15];
    sDctB[15] = (sDctA[15] - sDctA[12]) * 0.5411961f;
    sDctB[13] = sDctA[13] + sDctA[14];
    sDctB[14] = (sDctA[14] - sDctA[13]) * 1.306563f;
    sDctB[16] = sDctA[16] + sDctA[19];
    sDctB[19] = (sDctA[16] - sDctA[19]) * 0.5411961f;
    sDctB[17] = sDctA[17] + sDctA[18];
    sDctB[18] = (sDctA[17] - sDctA[18]) * 1.306563f;
    sDctB[20] = sDctA[20] + sDctA[23];
    sDctB[23] = (sDctA[23] - sDctA[20]) * 0.5411961f;
    sDctB[21] = sDctA[21] + sDctA[22];
    sDctB[22] = (sDctA[22] - sDctA[21]) * 1.306563f;
    sDctB[24] = sDctA[24] + sDctA[27];
    sDctB[27] = (sDctA[24] - sDctA[27]) * 0.5411961f;
    sDctB[25] = sDctA[25] + sDctA[26];
    sDctB[26] = (sDctA[25] - sDctA[26]) * 1.306563f;
    sDctB[28] = sDctA[28] + sDctA[31];
    sDctB[31] = (sDctA[31] - sDctA[28]) * 0.5411961f;
    sDctB[29] = sDctA[29] + sDctA[30];
    sDctB[30] = (sDctA[30] - sDctA[29]) * 1.306563f;

    // Pairs, with the additions each group of 8 needs.
    sDctA[0] = sDctB[0] + sDctB[1];
    sDctA[1] = (sDctB[0] - sDctB[1]) * 0.70710677f;
    sDctA[2] = sDctB[2] + sDctB[3];
    sDctA[3] = (sDctB[3] - sDctB[2]) * 0.70710677f;
    sDctA[2] += sDctA[3];
    sDctA[4] = sDctB[4] + sDctB[5];
    sDctA[5] = (sDctB[4] - sDctB[5]) * 0.70710677f;
    sDctA[6] = sDctB[6] + sDctB[7];
    sDctA[7] = (sDctB[7] - sDctB[6]) * 0.70710677f;
    sDctA[6] += sDctA[7];
    sDctA[4] += sDctA[6];
    sDctA[6] += sDctA[5];
    sDctA[5] += sDctA[7];
    sDctA[8] = sDctB[8] + sDctB[9];
    sDctA[9] = (sDctB[8] - sDctB[9]) * 0.70710677f;
    sDctA[10] = sDctB[10] + sDctB[11];
    sDctA[11] = (sDctB[11] - sDctB[10]) * 0.70710677f;
    sDctA[10] += sDctA[11];
    sDctA[12] = sDctB[12] + sDctB[13];
    sDctA[13] = (sDctB[12] - sDctB[13]) * 0.70710677f;
    sDctA[14] = sDctB[14] + sDctB[15];
    sDctA[15] = (sDctB[15] - sDctB[14]) * 0.70710677f;
    sDctA[14] += sDctA[15];
    sDctA[12] += sDctA[14];
    sDctA[14] += sDctA[13];
    sDctA[13] += sDctA[15];
    sDctA[16] = sDctB[16] + sDctB[17];
    sDctA[17] = (sDctB[16] - sDctB[17]) * 0.70710677f;
    sDctA[18] = sDctB[18] + sDctB[19];
    sDctA[19] = (sDctB[19] - sDctB[18]) * 0.70710677f;
    sDctA[18] += sDctA[19];
    sDctA[20] = sDctB[20] + sDctB[21];
    sDctA[21] = (sDctB[20] - sDctB[21]) * 0.70710677f;
    sDctA[22] = sDctB[22] + sDctB[23];
    sDctA[23] = (sDctB[23] - sDctB[22]) * 0.70710677f;
    sDctA[22] += sDctA[23];
    sDctA[20] += sDctA[22];
    sDctA[22] += sDctA[21];
    sDctA[21] += sDctA[23];
    sDctA[24] = sDctB[24] + sDctB[25];
    sDctA[25] = (sDctB[24] - sDctB[25]) * 0.70710677f;
    sDctA[26] = sDctB[26] + sDctB[27];
    sDctA[27] = (sDctB[27] - sDctB[26]) * 0.70710677f;
    sDctA[26] += sDctA[27];
    sDctA[28] = sDctB[28] + sDctB[29];
    sDctA[29] = (sDctB[28] - sDctB[29]) * 0.70710677f;
    sDctA[30] = sDctB[30] + sDctB[31];
    sDctA[31] = (sDctB[31] - sDctB[30]) * 0.70710677f;
    sDctA[30] += sDctA[31];
    sDctA[28] += sDctA[30];
    sDctA[30] += sDctA[29];
    sDctA[29] += sDctA[31];

    // The output, one value every 16 floats: the even coefficients, then the odd ones.
    out1[256] = sDctA[0];
    out1[192] = sDctA[4];
    out1[128] = sDctA[2];
    out1[64] = sDctA[6];
    out1[0] = sDctA[1];
    out2[0] = sDctA[1];
    out2[64] = sDctA[5];
    out2[128] = sDctA[3];
    out2[192] = sDctA[7];
    sDctA[8] += sDctA[12];
    out1[224] = sDctA[8];
    sDctA[12] += sDctA[10];
    out1[160] = sDctA[12];
    sDctA[10] += sDctA[14];
    out1[96] = sDctA[10];
    sDctA[14] += sDctA[9];
    out1[32] = sDctA[14];
    sDctA[9] += sDctA[13];
    out2[32] = sDctA[9];
    sDctA[13] += sDctA[11];
    out2[96] = sDctA[13];
    sDctA[11] += sDctA[15];
    out2[160] = sDctA[11];
    out2[224] = sDctA[15];
    sDctA[24] += sDctA[28];
    out1[240] = sDctA[16] + sDctA[24];
    out1[208] = sDctA[20] + sDctA[24];
    sDctA[28] += sDctA[26];
    out1[176] = sDctA[20] + sDctA[28];
    out1[144] = sDctA[18] + sDctA[28];
    sDctA[26] += sDctA[30];
    out1[112] = sDctA[18] + sDctA[26];
    out1[80] = sDctA[22] + sDctA[26];
    sDctA[30] += sDctA[25];
    out1[48] = sDctA[22] + sDctA[30];
    out1[16] = sDctA[17] + sDctA[30];
    sDctA[25] += sDctA[29];
    out2[16] = sDctA[17] + sDctA[25];
    out2[48] = sDctA[21] + sDctA[25];
    sDctA[29] += sDctA[27];
    out2[80] = sDctA[21] + sDctA[29];
    out2[112] = sDctA[19] + sDctA[29];
    sDctA[27] += sDctA[31];
    out2[144] = sDctA[19] + sDctA[27];
    out2[176] = sDctA[23] + sDctA[27];
    out2[208] = sDctA[23] + sDctA[31];
    out2[240] = sDctA[31];
}

// =============================================================== 0x01172e10
// @ 0x01172e10
void cPolySynth::Window(int band, float* out, const float* in)
{
    unsigned char bo = mPhase[band] = (unsigned char)((mPhase[band] - 1) & 0xf);
    const int odd = bo & 1;
    const int even = odd ^ 1;
    const int bo1 = bo + even;
    float* buffs = mBuf + band * 0x240;
    const float* b0 = buffs + even * 0x120;
    Dct32(buffs + ((bo + odd) & 0xf) + odd * 0x120, (float*)b0 + bo1, in);

    const float* window = g_14dcbb0 - bo1;
    int j;
    for (j = 16; j; j--, b0 += 0x10, window += 0x20, out++) {
        float sum = window[0x0] * b0[0x0];
        sum -= window[0x1] * b0[0x1];
        sum += window[0x2] * b0[0x2];
        sum -= window[0x3] * b0[0x3];
        sum += window[0x4] * b0[0x4];
        sum -= window[0x5] * b0[0x5];
        sum += window[0x6] * b0[0x6];
        sum -= window[0x7] * b0[0x7];
        sum += window[0x8] * b0[0x8];
        sum -= window[0x9] * b0[0x9];
        sum += window[0xA] * b0[0xA];
        sum -= window[0xB] * b0[0xB];
        sum += window[0xC] * b0[0xC];
        sum -= window[0xD] * b0[0xD];
        sum += window[0xE] * b0[0xE];
        sum -= window[0xF] * b0[0xF];
        *out = sum;
    }
    {
        float sum = window[0x0] * b0[0x0];
        sum += window[0x2] * b0[0x2];
        sum += window[0x4] * b0[0x4];
        sum += window[0x6] * b0[0x6];
        sum += window[0x8] * b0[0x8];
        sum += window[0xA] * b0[0xA];
        sum += window[0xC] * b0[0xC];
        sum += window[0xE] * b0[0xE];
        *out = sum;
        b0 -= 0x10, window -= 0x20, out++;
    }
    window += bo1 << 1;
    for (j = 15; j; j--, b0 -= 0x10, window -= 0x20, out++) {
        float sum = -window[-0x1] * b0[0x0];
        sum -= window[-0x2] * b0[0x1];
        sum -= window[-0x3] * b0[0x2];
        sum -= window[-0x4] * b0[0x3];
        sum -= window[-0x5] * b0[0x4];
        sum -= window[-0x6] * b0[0x5];
        sum -= window[-0x7] * b0[0x6];
        sum -= window[-0x8] * b0[0x7];
        sum -= window[-0x9] * b0[0x8];
        sum -= window[-0xA] * b0[0x9];
        sum -= window[-0xB] * b0[0xA];
        sum -= window[-0xC] * b0[0xB];
        sum -= window[-0xD] * b0[0xC];
        sum -= window[-0xE] * b0[0xD];
        sum -= window[-0xF] * b0[0xE];
        sum -= window[-0x0] * b0[0xF];
        *out = sum;
    }
}

// =============================================================== 0x01173130
// @ 0x01173130
void ResampleFir(float* c, int n, const float* in, float* out)
{
    const float* src = in;
    float* dst = out;
    int i;
    for (i = 0; i < n; i++) {
        dst[i] = (c[7] + src[i]) * c[8] + (c[0] + c[6]) * c[9] + (c[5] + c[1]) * c[10] + (c[4] + c[2]) * c[11] + c[3] * c[12];
        c[7] = c[6]; c[6] = c[5]; c[5] = c[4]; c[4] = c[3];
        c[3] = c[2]; c[2] = c[1]; c[1] = c[0]; c[0] = src[i];
    }
}

// =============================================================== 0x01173460
// Retail used the two polynomials' results as floats (they are defined returning double).
typedef float (*PolyFn)(float);

// @ 0x01173460
void SetWindow(WindowRef ref, int type) { cSynthWindow* p = ref.p;
    int i;
    float ph, s;
    if ((type == 3 || type == 4) && p->mLow > 0.8f) p->mLow = 0.8f;

    switch (type) {
    case 2:
        p->mWin[4] = p->mHigh;
        for (i = 1; i <= 4; i++) {
            ph = (float)i * PI;
            p->mWin[4 - i] = (float)(((PolyFn)MixSinPoly)(p->mHigh * ph) / ph);
        }
        break;
    case 3:
        p->mWin[4] = p->mLow;
        for (i = 1; i <= 4; i++) {
            ph = (float)i * PI;
            p->mWin[4 - i] = (float)(((PolyFn)MixSinPoly)(p->mLow * ph) / ph);
        }
        break;
    case 4:
        p->mWin[4] = p->mHigh - p->mLow;
        for (i = 1; i <= 4; i++) {
            ph = (float)i * PI;
            s = (float)(((PolyFn)MixSinPoly)((p->mHigh - p->mLow) * ph * 0.5f) / ph);
            const float v = s * ((PolyFn)MixCosPoly)((p->mHigh + p->mLow) * ph * 0.5f);
            p->mWin[4 - i] = v + v;
        }
        break;
    }

    float sum = 0.0f;
    for (i = 0; i <= 4; i++) {
        const float step = g_PiOver4;
        if (type == 2 || type == 4) {
            p->mWin[i] = (float)((0.54f - 0.46f * ((PolyFn)MixCosPoly)((float)i * step)) * p->mWin[i]); sum += p->mWin[i];
        }
        else if (type == 3) {
            const float v = -(p->mWin[i] * (0.54f - 0.46f * ((PolyFn)MixCosPoly)((float)i * step)));
            p->mWin[i] = v;
            if ((i & 1) == 0) sum += v; else sum -= v;
        }
    }

    if (type == 3) {
        p->mWin[4] = p->mWin[4] + 1.0f;
        sum = sum + 1.0f;
    }

    sum = sum * 2.0f - p->mWin[4];
    if (sum < 0.0f) sum *= -1.0f;
    for (i = 0; i <= 4; i++)
        p->mWin[i] /= sum;
}

// =============================================================== 0x01173730
// @ 0x01173730
void OnePole(float* state, int n, const float* in, float* out)
{
    float y = state[0];
    int i = 0;
    do {
        y = y * state[1] + state[2] * in[i];
        out[i] = y;
    } while (++i < n);
    state[0] = y;
}

// =============================================================== 0x01173770
// @ 0x01173770
void Interpolate(int n, const float* in, float* out, int* pos, unsigned* frac,
                 int stepLo, int stepHi)
{
    *frac = *frac >> 16;
    const unsigned step = ((unsigned)stepLo << 16) | ((unsigned)stepHi >> 16);
    for (int i = 0; i < n; i++) {
        const float t = (float)*frac * 1.52579996e-05f;
        const int idx = *pos;
        const float c3 = ((in[idx] - in[idx + 1]) * 3.0f - in[idx - 1] + in[idx + 2]) * 0.5f;
        const float c2 = in[idx - 1] + in[idx + 1] * 2.0f - (in[idx] * 5.0f + in[idx + 2]) * 0.5f;
        const float c1 = (in[idx + 1] - in[idx - 1]) * 0.5f;
        out[i] = c3 * (t * t * t) + c2 * (t * t) + c1 * t + in[idx];
        *frac += step;
        *pos += *frac >> 16;
        *(unsigned short*)((char*)frac + 2) = 0;
    }
    *frac = *frac << 16;
}

// =============================================================== 0x011741c0
// Drop nBits from the reader and take in the next byte when fewer than eight are left.
static __forceinline void SkipBits(BitReader* br, int nBits)
{
    br->m_bits >>= nBits;
    br->m_count -= nBits;
    if (br->m_count < 8) {
        br->m_bits |= *br->m_buf++ << br->m_count;
        br->m_count += 8;
    }
}
static __forceinline u32 GetBits(BitReader* br, int nBits)
{
    u32 value = br->m_bits & g_bitMasks[nBits];
    SkipBits(br, nBits);
    return value;
}
// @ 0x011741c0
__declspec(noinline) void FUN_011741c0(BitReader* br, int flag, float* out, int stride)
{
    if (flag != 0) {
        int row = 0;
        int idx = 0;
        do {
            int sym = g_htab0[row * 0x100 + (br->m_bits & 0xff)];
            row = g_htab1[sym].m_value;
            SkipBits(br, g_htab1[sym].m_bits);
            if (sym > 3) {
                out[idx] = g_htab1[sym].m_fvalue;
                idx += stride;
            } else if (sym > 1) {
                int n = GetBits(br, 6) + 7;
                if (n * stride + idx > 0x6c)
                    n = (0x6c - idx) / stride;
                for (int i = 0; i < n; i++) {
                    out[idx] = 0.0f;
                    idx += stride;
                }
            } else {
                int mag = 7;
                while (GetBits(br, 1) == 1)
                    mag++;
                if (GetBits(br, 1) == 1)
                    out[idx] = (float)mag;
                else
                    out[idx] = (float)-mag;
                idx += stride;
            }
        } while (idx < 0x6c);
    } else {
        int idx = 0;
        do {
            if ((br->m_bits & 3) == 1) {
                out[idx] = -2.0f;
                SkipBits(br, 2);
            } else if ((br->m_bits & 3) == 3) {
                out[idx] = 2.0f;
                SkipBits(br, 2);
            } else {
                out[idx] = 0.0f;
                SkipBits(br, 1);
            }
            idx += stride;
        } while (idx < 0x6c);
    }
}

// =============================================================== 0x01174420
// @ 0x01174420 (refl in ECX, a in EDI)
// Step-up recursion done by running the lattice: T holds the backward lattice state, U the
// successive lattice outputs, a[] the resulting predictor coefficients.
static void ReflectionToLpc(const float* r, float* a)
{
    float T[12];
    float U[12];
    for (int k = 10; k >= 0; k--) T[k + 1] = r[k];
    T[0] = 1.0f;
    for (int i = 0; i < 12; i++) {
        float e = -(r[11] * T[11]);
        for (int k = 10; k >= 0; k--) {
            e -= r[k] * T[k];
            T[k + 1] = r[k] * e + T[k];
        }
        T[0] = e;
        U[i] = e;
        for (int j = 0; j < i; j++) e -= a[j] * U[i - 1 - j];
        a[i] = e;
    }
}

static void LpcSynthesize(LpcVoice* v, int offset, int numBlocks)
{
    float a[12];
    float* p = &v->out[offset];
    ReflectionToLpc(v->refl, a);
    for (int i = 0; i < numBlocks; i++) {
        LPC_STEP(0) LPC_STEP(1) LPC_STEP(2) LPC_STEP(3) LPC_STEP(4) LPC_STEP(5)
        LPC_STEP(6) LPC_STEP(7) LPC_STEP(8) LPC_STEP(9) LPC_STEP(10) LPC_STEP(11)
        p += 12;
    }
}

// =============================================================== 0x011746c0
// @ 0x011746c0
static void LpcSynthesize_entry(LpcVoice* v, int offset, int numBlocks)
{
    LpcSynthesize(v, offset, numBlocks);
}

// =============================================================== 0x01175170
// @ 0x01175170
void __stdcall LpcInit(const unsigned char* data, LpcVoice* v, int flag)
{
    v->bitCount = 8;
    v->next = ++data;
    v->buffer = data[-1];
    if (flag == 0)
        return;

    v->field0 = LpcReadBits(v, 1);
    v->field1 = 0x20 - LpcReadBits(v, 4);
    unsigned int i = LpcReadBits(v, 4) + 1;
    v->base = (float)i * 8.0f;
    unsigned int f3 = LpcReadBits(v, 6);
    float factor = (float)f3 * 0.001f + 1.04f;

    float* p = v->table;
    for (int j = 0; j < 7; j++) {
        float val = p[-1];
        for (int k = 0; k < 9; k++) {
            val = val * factor;
            *p++ = val;
        }
    }

    for (int k = 0; k < 12; k++) {
        v->refl[k] = 0.0f;
        v->hist[k] = 0.0f;
    }
    for (int k = 0; k < 0x144; k++)
        v->pad174[k] = 0;
}

// =============================================================== 0x01175310
namespace SpeechCodec { void DecodeFrame(LpcVoice* v);
// @ 0x01175310
void DecodeFrame(LpcVoice* v)
{
    float d[12];
    int sparseSel;
    {
        unsigned i0 = ReadBits(v, 6);
        sparseSel = (int)i0 < v->thresh;
        d[0] = (g_quantTab[i0] - v->refl[0]) * 0.25f;
    }
    DELTA6(1) DELTA6(2) DELTA6(3)
    DELTA5(4) DELTA5(5) DELTA5(6) DELTA5(7) DELTA5(8) DELTA5(9) DELTA5(10) DELTA5(11)

    const float c1 = 0.018032679f, c2 = 0.11459156f, c3 = 0.59738594f;
    float work[5 + 108 + 5];
    float* buf = work + 5;
    float* dst = v->out;

    for (int pos = 0xd8; pos < 0x288; pos += 0x6c) {
        int base = pos - (int)ReadBits(v, 8);
        float mix = (float)ReadBits(v, 4) * 0.06666667f;
        float gain = v->gain[ReadBits(v, 6)];

        if (v->mode == 0) {
            FUN_011741c0((BitReader*)v, sparseSel, buf, 1);
        } else {
            unsigned off = ReadBits(v, 1);
            unsigned zero = ReadBits(v, 1);
            FUN_011741c0((BitReader*)v, sparseSel, buf + off, 2);
            if (zero == 0) {
                for (int k = 0; k < 5; k++) { work[k] = 0.0f; work[113 + k] = 0.0f; }
                float* q = buf + (6 - off);
                for (int n = 0x36; n != 0; n--) {
                    q[-5] = ((q[-10] + q[0]) * c1 - (q[-8] + q[-2]) * c2) + (q[-6] + q[-4]) * c3;
                    q += 2;
                }
                gain = gain * 0.5f;
            } else {
                float* q = buf + (1 - off);
                for (int n = 0x36; n != 0; n--) { *q = 0.0f; q += 2; }
            }
        }

        const float* src = v->ring + base;
        for (int j = 0; j < 0x6c; j += 9) {
            dst[0] = buf[j + 0] * gain + src[j + 0] * mix;
            dst[1] = buf[j + 1] * gain + src[j + 1] * mix;
            dst[2] = buf[j + 2] * gain + src[j + 2] * mix;
            dst[3] = buf[j + 3] * gain + src[j + 3] * mix;
            dst[4] = buf[j + 4] * gain + src[j + 4] * mix;
            dst[5] = buf[j + 5] * gain + src[j + 5] * mix;
            dst[6] = buf[j + 6] * gain + src[j + 6] * mix;
            dst[7] = buf[j + 7] * gain + src[j + 7] * mix;
            dst[8] = buf[j + 8] * gain + src[j + 8] * mix;
            dst += 9;
        }
    }

    _imp__memcpy(v->ring, &v->out[108], 0x510);
    for (int k = 0; k < 12; k += 6) ADD6(k)
    LpcSynthesize(v, 0, 1);
    for (int k = 0; k < 12; k += 6) ADD6(k)
    LpcSynthesize(v, 12, 1);
    for (int k = 0; k < 12; k += 6) ADD6(k)
    LpcSynthesize(v, 24, 1);
    for (int k = 0; k < 12; k += 6) ADD6(k)
    LpcSynthesize(v, 36, 0x21);
}
} // namespace SpeechCodec

// =============================================================== 0x01175ca0
// @ 0x01175ca0
VoiceStream* VoiceStream::ResetPacket()
{
    mBuffered = 0;
    mBytesLeft = 0;
    mBytesTotal = 0;
    mPacketSamples.mValue = 0;
    mPacketOffset.mValue = 0;
    mCodecMode = 0;
    mSyncPending = 0;
    mStreaming = 1;
    return this;
}

// =============================================================== 0x01175ce0
// @ 0x01175ce0
int VoiceStream::StartPacket(const unsigned char* pData, int nTotal, int nBytes)
{
    if (pData == 0)
        return -1;
    if (mBytesLeft != 0)
        return -1;
    mBytesLeft = nBytes;
    mBytesTotal = nTotal;
    mBuffered = 0;
    mpPacket = pData;
    if (mStreaming == 1) {
        mSyncPending = (*pData == 0xee);
        pData++;
    }
    LpcInit(pData, (LpcVoice *)this, mCodecMode);
    return 0;
}

// =============================================================== 0x01175d70
// @ 0x01175d70
void VoiceStream::SetPositions(int* pState, int nFlags)
{
    mBitBuf = pState[0];
    mCodecMode = pState[2];
    mBuffered = pState[1];
}

// =============================================================== 0x01175da0
// Copy a big-endian 16-bit value into the bytes at q.
static __forceinline void ReadBe16(unsigned char* q, const unsigned char* p)
{
    q[0] = p[1];
    q[1] = p[0];
}
// @ 0x01175da0
int VoiceStream::Read(int* ppOut, int nSamples)
{
    int buffered = mBuffered;
    if (mBytesLeft == 0)
        return 0;
    mpOut = (unsigned char*)*ppOut;
    const int taken = nSamples < mBytesLeft ? nSamples : mBytesLeft;
    nSamples = taken;
    while (nSamples > 0) {
        if (nSamples < buffered)
            buffered = nSamples;
        _imp__memcpy(mpOut, &mSamples[432 - mBuffered], buffered << 2);
        mBuffered -= buffered;
        mpOut += buffered * 4;
        nSamples -= buffered;
        if (nSamples <= 0)
            break;
        SpeechCodec::DecodeFrame((LpcVoice*)this);
        buffered = 432;
        mBuffered = buffered;
        if (mStreaming == 1) {
            mpPacket = mpRead - 1;
            if (mSyncPending != 0) {
                const unsigned char* p = mpPacket;
                ReadBe16(mPacketOffset.mBytes, p);
                p += 2;
                ReadBe16(mPacketSamples.mBytes, p);
                p += 2;
                mpRead = mpPacket + mPacketSamples.mValue * 2 + 4;
                mpPacket = mpRead++;
                float* pSlot = &mSamples[mPacketOffset.mValue];
                for (short i = 0; i < mPacketSamples.mValue; i++) {
                    union { short mValue; unsigned char mBytes[8]; } sample;
                    ReadBe16(sample.mBytes, p);
                    *pSlot++ = (float)sample.mValue;
                    p += 2;
                }
                mSyncPending = 0;
            }
            if (*mpPacket == 0xee)
                mSyncPending = 1;
            mBitCnt = 8;
            mBitBuf = *mpRead++;
        }
    }
    mBytesLeft -= taken;
    return taken;
}

// =============================================================== 0x01175f50
// @ 0x01175f50
int SampleFeeder::Write(void* pSource, int nMode, int nAvailable)
{
    if (pSource == 0)
        return -1;
    if (mAvailable != 0)
        return -1;
    mAvailable = nAvailable;
    mMode = nMode;
    mpSource = pSource;
    return 0;
}

// =============================================================== 0x01175f80
// @ 0x01175f80
int SampleFeeder::Read(float** ppDst, int nSamples)
{
    int done = 0;
    mpDst = *ppDst;
    if (mAvailable == 0)
        return 0;
    if (nSamples >= mAvailable)
        nSamples = mAvailable;
    if (mPending != 0) {
        int n = mPending;
        if (n > nSamples)
            n = nSamples;
        for (int i = 0; i < n; i++) {
            *mpDst++ = *mpSrc++;
        }
        mAvailable -= n;
        mPending -= n;
        nSamples -= n;
        done = n;
    }
    int whole = nSamples / 28 * 28;
    mFillCount = whole;
    int rest = nSamples - whole;
    if (whole > 0) {
        mpfnFill(&mFillCount);
        mAvailable -= whole;
        done += whole;
    }
    if (rest > 0) {
        float* pOld = mpDst;
        mpDst = mGranule;
        mFillCount = rest;
        mpfnFill(&mFillCount);
        mAvailable -= rest;
        mpSrc = mpDst + mFillCount;
        mPending = -mFillCount;
        mpDst -= 28;
        for (int k = 0; k < rest; k++)
            pOld[k] = mpDst[k];
        done += rest;
    }
    if (mAvailable <= 0)
        mPending = 0;
    return done;
}

// =============================================================== 0x011761f0
// @ 0x011761f0
void SampleFeeder::SetCoefs(const float* pCoefs)
{
    mCoefA = pCoefs[0];
    mCoefB = pCoefs[1];
}

// =============================================================== 0x01176210
// @ 0x01176210
void __cdecl sub_01176210(CBlockCtx* c)
{
    __int16 v;
    if (*c->in != 0xee)
        return;
    c->in++;
    CB_GET16(c->in);
    c->f4 = (float)v;
    c->in += 2;
    CB_GET16(c->in);
    c->f8 = (float)v;
    c->in += 2;
    for (int i = 0; i < 4; i++)
        for (int k = 0; k < 7; k++) {
            CB_GET16(c->in);
            *c->out++ = (float)v;
            c->in += 2;
        }
}

// =============================================================== 0x011763b0
// @ 0x011763b0
void __cdecl dec_block_a(CBlockCtx* c)
{
    uchar* in = c->in;
    float* out = c->out;
    float x2 = c->f4;
    float x3 = c->f8;
    float x4 = x2;
    while (c->n > 0) {
        c->n -= 0x1c;
        if (*in == 0xee) {
            sub_01176210(c);
            x2 = c->f4;
            x3 = c->f8;
            x4 = x2;
            in = c->in;
            out = c->out;
        } else {
            int idx = *in >> 4;
            int coef = (*in & 0xf) << 6;
            float t1 = g_cb_t1[idx];
            float t2 = g_cb_t2[idx];
            uchar* p = in + 15;
            out += 0x1c;
            for (int k = -0xe; k < 0; k++) {
                x4 = x4 * t1 + g_cb_t3[coef + (p[k] >> 4)] + x3 * t2;
                out[k * 2] = x4;
                x3 = x4;
                x4 = x4 * t1 + g_cb_t3[coef + (p[k] & 0xf)] + x2 * t2;
                x2 = x4;
                out[k * 2 + 1] = x4;
            }
            c->f4 = x2;
            c->f8 = x3;
            c->out = out;
            c->in = p;
            in = p;
        }
    }
}

// =============================================================== 0x011764b0
// @ 0x011764b0
void __cdecl dec_block_b(CBlockCtx* c)
{
    float* out = c->out;
    uchar* in = c->in;
    out[-1] = c->f4;
    out[-2] = c->f8;
    while (c->n > 0) {
        c->n -= 0x1c;
        if (*in == 0xee) {
            sub_01176210(c);
            out = c->out;
            out[-1] = c->f4;
            out[-2] = c->f8;
            in = c->in;
        } else {
            int idx = *in >> 4;
            int coef = (*in & 0xf) << 6;
            float t1 = g_cb_t1[idx];
            float t2 = g_cb_t2[idx];
            uchar* p = in + 15;
            out += 0x1c;
            for (int k = 0; k < 14; k++) {
                float s0 = out[k * 2 - 2] * t1 + g_cb_t3[coef + (p[k] >> 4)] + out[k * 2 - 1] * t2;
                out[k * 2] = s0;
                float s1 = s0 * t1 + g_cb_t3[coef + (p[k] & 0xf)] + out[k * 2 - 1] * t2;
                out[k * 2 + 1] = s1;
            }
            c->f4 = out[27];
            c->f8 = out[26];
            c->out = out;
            c->in = p;
            in = p;
        }
    }
}

// =============================================================== 0x011765b0
// @ 0x011765b0
CBlockCtx* __fastcall cblock_ctx_init(CBlockCtx* c)
{
    c->in = 0;
    *(int*)&c->f8 = 0;
    *(int*)&c->f4 = 0;
    ((float*)c)[0x26] = 0.0f;
    ((float*)c)[0x27] = 0.0f;
    if (g_cb_mode & 2)
        *(void**)c = (void*)dec_block_a;
    else
        *(void**)c = (void*)dec_block_b;
    return c;
}
