// src/game/UTFSpore_Win32/_at_01170000.cpp -- migrated from slices s01171ba0, s01172e10,
// s01173c10, s011746c0, s01175310, s01176210, s01177a10 and s01179f60.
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
static float T_s01171ba0[64]; // @ 0x016f1848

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
void SetWindow(cSynthWindow* p, int type);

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

static void ReflectionToLpcLattice(const float* r, float* a);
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

// s01176210 block codec / OpenSSL BIO stand-ins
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

struct bio_st_s01176210;
struct bio_method_st_s01176210;
typedef long (*bio_info_cb_s01176210)(bio_st_s01176210*, int, const char*, int, long, long);
struct bio_method_st_s01176210 {
    int type;
    const char* name;
    int (*bwrite)(bio_st_s01176210*, const char*, int);
    int (*bread)(bio_st_s01176210*, char*, int);
    int (*bputs)(bio_st_s01176210*, const char*);
    int (*bgets)(bio_st_s01176210*, char*, int);
    long (*ctrl)(bio_st_s01176210*, int, long, void*);
    int (*create)(bio_st_s01176210*);
    int (*destroy)(bio_st_s01176210*);
    long (*callback_ctrl)(bio_st_s01176210*, int, bio_info_cb_s01176210*);
};
struct bio_st_s01176210 {
    bio_method_st_s01176210* method;
    bio_info_cb_s01176210 callback;
    char* cb_arg;
    int init;
    int shutdown;
    int flags;
    int retry_reason;
    int num;
    void* ptr;
    bio_st_s01176210* next_bio;
    bio_st_s01176210* prev_bio;
    int references;
    ulong num_read;
    ulong num_write;
    void* ex_data;
    int ex_data_dummy;
};
struct buf_mem_st_s01176210 { int length; char* data; int max; };
extern bio_method_st_s01176210 BIO_s_mem_object;
extern "C" void ERR_put_error(int lib, int func, int reason, const char* file, int line);
extern "C" void OpenSSLDie(const char* file, int line, const char* assertion);
extern "C" void* CRYPTO_malloc(int num, const char* file, int line);
extern "C" void CRYPTO_free(void* p);
extern "C" int BIO_set(bio_st_s01176210* b, bio_method_st_s01176210* type);
extern "C" void BIO_clear_flags(void* b, int flags);
extern "C" void BIO_set_flags(void* b, int flags);
extern "C" int BUF_MEM_grow_clean(buf_mem_st_s01176210* str, int len);
extern "C" void* memcpy(void* dst, const void* src, uint n);
extern "C" int mem_read(bio_st_s01176210* b, char* out, int size);
int __cdecl BIO_read(bio_st_s01176210* b, void* data, int len);
int __cdecl BIO_write(bio_st_s01176210* b, const void* data, int len);
int __cdecl BIO_puts(bio_st_s01176210* b, const char* buf);
int __cdecl BIO_gets(bio_st_s01176210* b, char* buf, int size);
long __cdecl BIO_callback_ctrl(bio_st_s01176210* b, int cmd, bio_info_cb_s01176210* fp);
bio_st_s01176210* __cdecl BIO_new_mem_buf(void* buf, int len);
int __cdecl mem_write(bio_st_s01176210* b, const char* in, int inl);
int __cdecl mem_gets(bio_st_s01176210* b, char* buf, int size);
int __cdecl cb_write_str(bio_st_s01176210* b, const char* str);
bio_st_s01176210* __cdecl BIO_new(bio_method_st_s01176210* type);

// s01177a10 / s01179f60 OpenSSL callees
void* __cdecl CRYPTO_malloc(int num, const char* file, int line);
void  __cdecl CRYPTO_free(void* p);
int   __cdecl CRYPTO_new_ex_data(int class_id, void* obj, void* ad);
int   __cdecl CRYPTO_free_ex_data(int class_id, void* obj, void* ad);
int   __cdecl FUN_011861a0();
void* __cdecl FUN_011874c0();
int   __cdecl FUN_011836c0(int p);
void  __cdecl FUN_011835c0(void* p);
void* __cdecl FUN_011874d0(void* p);
void  __cdecl FUN_01183740(void* p);
void  __cdecl BIO_clear_flags(void* b, int flags);
void  __cdecl BIO_copy_next_retry(void* b);
int   __cdecl BIO_test_flags(void* b, int flags);
void  __cdecl EVP_EncodeInit(void* ctx);
int   __cdecl EVP_EncodeBlock(unsigned char* out, const unsigned char* in, int inlen);
void  __cdecl EVP_EncodeUpdate(void* ctx, unsigned char* out, int* outl, const unsigned char* in, int inl);
int   __cdecl EVP_DecodeInit(void* ctx);
int   __cdecl EVP_DecodeUpdate(void* ctx, unsigned char* out, int* outl, const unsigned char* in, int inl);
int   __cdecl EVP_DecodeBlock(unsigned char* out, const unsigned char* in, int inlen);
int   __cdecl FUN_01177070(void* b, void* out, int len);
void* __cdecl FUN_01187a80();
void  __cdecl FUN_01187b00();
int   __cdecl FUN_01187b90(void* ctx);
void* __cdecl FUN_01187ad0();
int   __cdecl rsa_get_public_exp(void* a, void* b, void* c);
int   __cdecl RAND_status();
void  __cdecl RAND_add(const void* buf, int num, double entropy);
int   __cdecl FUN_011875c0(int a, void* b, void* c, void* d, void* e, void* f);
void* __cdecl CRYPTO_thread_id();
void  __cdecl FUN_011875b0(void* p, void* id);
void  __cdecl BN_BLINDING_set_thread_id(void* p, void* id);
void  __cdecl BN_CTX_end(void* ctx);
void  __cdecl BN_CTX_free(void* ctx);
void  __cdecl BN_free(void* p);
extern int DAT_016f1950;
int __cdecl AES_set_decrypt_key(const void* userKey, int bits, void* key);
int __cdecl FUN_01178710(const unsigned char* userKey, int bits, void* key);
void* __cdecl FUN_011799f0(int param_1);

void* __cdecl bn_expand2(void* a, int words);
int   __cdecl BN_copy(void* a, void* b);
void  __cdecl BN_set_word(void* a, unsigned int w);
int   __cdecl BN_mul_word(void* a, unsigned int w);
int   __cdecl BN_add_word(void* a, unsigned int w);
unsigned int __cdecl BN_div_word(void* a, unsigned int w);
int   __cdecl BN_num_bits(void* a);
void  __cdecl OPENSSL_cleanse(void* p, int n);
int   __cdecl RSA_size(void* r);
int   __cdecl RSA_private_encrypt(int flen, int from, int to, void* rsa, int padding);
int   __cdecl RSA_public_decrypt(int flen, int from, int to, void* rsa, int padding);
void* __cdecl FUN_0117f770(int a);
int   __cdecl FUN_011895b0(int** a, ...);
int*  __cdecl FUN_01189590(int a, int* b, int c);
void  __cdecl FUN_011895d0(int* a);
int   __cdecl FUN_01190020(void* fn, const char* name, int a, int b, int c, int d);
int   __cdecl FUN_01193a90(int a, void* b, void* c, void* d);
int   __cdecl FUN_01196970(void);
void* __cdecl FUN_01177470(int a);
void* __cdecl FUN_0117df20(void);
int   __cdecl BIO_snprintf(char* buf, char* lim, const char* fmt, ...);
extern char DAT_014dfcc4[];
struct RSA { char pad0[8]; void* meth; };

void __fastcall Dct32(float* out1, float* out2, const float* in);

// =============================================================== 0x01171ba0
// @ 0x01171ba0
void __fastcall Dct32(float* param_1, float* param_2, const float* in)
{
  float fVar1 = (in[0] - in[0x1f]) * 0.500603f;
  float fVar2 = (in[1] - in[0x1e]) * 0.50547093f;
  float fVar3 = (in[2] - in[0x1d]) * 0.5154473f;
  float fVar4 = (in[3] - in[0x1c]) * 0.5310426f;
  float fVar5 = (in[4] - in[0x1b]) * 0.5531039f;
  float fVar7 = (in[5] - in[0x1a]) * 0.582935f;
  float fVar18 = (in[6] - in[0x19]) * 0.6225041f;
  float fVar19 = (in[7] - in[0x18]) * 0.6748083f;
  float fVar20 = (in[8] - in[0x17]) * 0.7445363f;
  float fVar21 = (in[9] - in[0x16]) * 0.8393496f;
  float fVar22 = (in[10] - in[0x15]) * 0.9725682f;
  float fVar23 = (in[0xb] - in[0x14]) * 1.1694399f;
  float fVar24 = (in[0xc] - in[0x13]) * 1.4841646f;
  float fVar25 = (in[0xd] - in[0x12]) * 2.057781f;
  float fVar26 = (in[0xe] - in[0x11]) * 3.4076085f;
  float fVar27 = (in[0xf] - in[0x10]) * 10.190008f;
  float fVar28 = (in[0xf] + in[0x10]) + (in[0] + in[0x1f]);
  float fVar9 = ((in[0] + in[0x1f]) - (in[0xf] + in[0x10])) * 0.5024193f;
  float fVar29 = (in[0x11] + in[0xe]) + (in[1] + in[0x1e]);
  float fVar10 = ((in[1] + in[0x1e]) - (in[0x11] + in[0xe])) * 0.5224986f;
  float fVar30 = (in[0xd] + in[0x12]) + (in[0x1d] + in[2]);
  float fVar11 = ((in[0x1d] + in[2]) - (in[0xd] + in[0x12])) * 0.56694406f;
  float fVar31 = (in[0x13] + in[0xc]) + (in[3] + in[0x1c]);
  float fVar12 = ((in[3] + in[0x1c]) - (in[0x13] + in[0xc])) * 0.6468218f;
  float fVar32 = (in[0xb] + in[0x14]) + (in[0x1b] + in[4]);
  float fVar13 = ((in[0x1b] + in[4]) - (in[0xb] + in[0x14])) * 0.7881546f;
  float fVar33 = (in[0x15] + in[10]) + (in[5] + in[0x1a]);
  float fVar14 = ((in[5] + in[0x1a]) - (in[0x15] + in[10])) * 1.0606776f;
  float fVar34 = (in[9] + in[0x16]) + (in[0x19] + in[6]);
  float fVar15 = ((in[0x19] + in[6]) - (in[9] + in[0x16])) * 1.7224472f;
  float fVar35 = (in[0x17] + in[8]) + (in[7] + in[0x18]);
  float fVar16 = ((in[7] + in[0x18]) - (in[0x17] + in[8])) * 5.1011486f;
  float fVar17 = fVar27 + fVar1;
  fVar1 = (fVar1 - fVar27) * 0.5024193f;
  float fVar36 = fVar26 + fVar2;
  fVar26 = (fVar2 - fVar26) * 0.5224986f;
  fVar2 = fVar25 + fVar3;
  fVar27 = (fVar3 - fVar25) * 0.56694406f;
  fVar25 = fVar24 + fVar4;
  fVar24 = (fVar4 - fVar24) * 0.6468218f;
  fVar4 = fVar23 + fVar5;
  float fVar6 = (fVar5 - fVar23) * 0.7881546f;
  fVar3 = fVar22 + fVar7;
  float fVar8 = (fVar7 - fVar22) * 1.0606776f;
  fVar5 = fVar21 + fVar18;
  fVar7 = (fVar18 - fVar21) * 1.7224472f;
  fVar21 = fVar20 + fVar19;
  fVar18 = (fVar19 - fVar20) * 5.1011486f;
  fVar19 = fVar35 + fVar28;
  fVar20 = (fVar28 - fVar35) * 0.5097956f;
  fVar35 = fVar34 + fVar29;
  fVar22 = (fVar29 - fVar34) * 0.6013449f;
  fVar29 = fVar33 + fVar30;
  fVar23 = (fVar30 - fVar33) * 0.8999762f;
  fVar30 = fVar32 + fVar31;
  fVar28 = (fVar31 - fVar32) * 2.5629156f;
  fVar31 = fVar16 + fVar9;
  fVar9 = (fVar9 - fVar16) * 0.5097956f;
  fVar16 = fVar15 + fVar10;
  fVar10 = (fVar10 - fVar15) * 0.6013449f;
  fVar15 = fVar14 + fVar11;
  fVar11 = (fVar11 - fVar14) * 0.8999762f;
  fVar14 = fVar13 + fVar12;
  fVar12 = (fVar12 - fVar13) * 2.5629156f;
  T_s01171ba0[48] = fVar21 + fVar17;
  fVar13 = (fVar17 - fVar21) * 0.5097956f;
  fVar17 = fVar5 + fVar36;
  fVar32 = (fVar36 - fVar5) * 0.6013449f;
  fVar21 = fVar3 + fVar2;
  fVar2 = (fVar2 - fVar3) * 0.8999762f;
  fVar3 = fVar4 + fVar25;
  fVar4 = (fVar25 - fVar4) * 2.5629156f;
  fVar5 = fVar18 + fVar1;
  fVar1 = (fVar1 - fVar18) * 0.5097956f;
  fVar25 = fVar7 + fVar26;
  fVar26 = (fVar26 - fVar7) * 0.6013449f;
  fVar18 = fVar8 + fVar27;
  fVar27 = (fVar27 - fVar8) * 0.8999762f;
  fVar8 = fVar6 + fVar24;
  fVar7 = (fVar24 - fVar6) * 2.5629156f;
  T_s01171ba0[32] = fVar30 + fVar19;
  T_s01171ba0[35] = (fVar19 - fVar30) * 0.5411961f;
  T_s01171ba0[33] = fVar29 + fVar35;
  T_s01171ba0[34] = (fVar35 - fVar29) * 1.306563f;
  T_s01171ba0[36] = fVar20 + fVar28;
  T_s01171ba0[39] = (fVar20 - fVar28) * 0.5411961f;
  T_s01171ba0[37] = fVar22 + fVar23;
  T_s01171ba0[38] = (fVar22 - fVar23) * 1.306563f;
  T_s01171ba0[40] = fVar14 + fVar31;
  T_s01171ba0[43] = (fVar31 - fVar14) * 0.5411961f;
  T_s01171ba0[41] = fVar15 + fVar16;
  T_s01171ba0[42] = (fVar16 - fVar15) * 1.306563f;
  T_s01171ba0[44] = fVar9 + fVar12;
  T_s01171ba0[47] = (fVar9 - fVar12) * 0.5411961f;
  T_s01171ba0[45] = fVar10 + fVar11;
  T_s01171ba0[46] = (fVar10 - fVar11) * 1.306563f;
  T_s01171ba0[51] = (T_s01171ba0[48] - fVar3) * 0.5411961f;
  T_s01171ba0[48] = T_s01171ba0[48] + fVar3;
  T_s01171ba0[50] = (fVar17 - fVar21) * 1.306563f;
  T_s01171ba0[49] = fVar17 + fVar21;
  T_s01171ba0[52] = fVar4 + fVar13;
  T_s01171ba0[55] = (fVar13 - fVar4) * 0.5411961f;
  T_s01171ba0[53] = fVar2 + fVar32;
  T_s01171ba0[54] = (fVar32 - fVar2) * 1.306563f;
  T_s01171ba0[56] = fVar5 + fVar8;
  T_s01171ba0[59] = (fVar5 - fVar8) * 0.5411961f;
  T_s01171ba0[58] = (fVar25 - fVar18) * 1.306563f;
  T_s01171ba0[57] = fVar25 + fVar18;
  T_s01171ba0[60] = fVar7 + fVar1;
  T_s01171ba0[63] = (fVar1 - fVar7) * 0.5411961f;
  T_s01171ba0[61] = fVar27 + fVar26;
  T_s01171ba0[62] = (fVar26 - fVar27) * 1.306563f;
  T_s01171ba0[0] = T_s01171ba0[33] + T_s01171ba0[32];
  T_s01171ba0[1] = (T_s01171ba0[32] - T_s01171ba0[33]) * 0.70710677f;
  T_s01171ba0[3] = (T_s01171ba0[35] - T_s01171ba0[34]) * 0.70710677f;
  T_s01171ba0[2] = T_s01171ba0[3] + (T_s01171ba0[35] + T_s01171ba0[34]);
  fVar1 = (T_s01171ba0[36] - T_s01171ba0[37]) * 0.70710677f;
  T_s01171ba0[7] = (T_s01171ba0[39] - T_s01171ba0[38]) * 0.70710677f;
  fVar2 = T_s01171ba0[7] + (T_s01171ba0[39] + T_s01171ba0[38]);
  T_s01171ba0[4] = fVar2 + (T_s01171ba0[37] + T_s01171ba0[36]);
  T_s01171ba0[6] = fVar2 + fVar1;
  T_s01171ba0[5] = T_s01171ba0[7] + fVar1;
  T_s01171ba0[9] = (T_s01171ba0[40] - T_s01171ba0[41]) * 0.70710677f;
  T_s01171ba0[8] = T_s01171ba0[40] + T_s01171ba0[41];
  T_s01171ba0[11] = (T_s01171ba0[43] - T_s01171ba0[42]) * 0.70710677f;
  T_s01171ba0[10] = T_s01171ba0[11] + (T_s01171ba0[42] + T_s01171ba0[43]);
  fVar1 = (T_s01171ba0[44] - T_s01171ba0[45]) * 0.70710677f;
  T_s01171ba0[15] = (T_s01171ba0[47] - T_s01171ba0[46]) * 0.70710677f;
  fVar2 = T_s01171ba0[15] + (T_s01171ba0[46] + T_s01171ba0[47]);
  T_s01171ba0[12] = fVar2 + (T_s01171ba0[44] + T_s01171ba0[45]);
  T_s01171ba0[14] = fVar2 + fVar1;
  T_s01171ba0[13] = T_s01171ba0[15] + fVar1;
  T_s01171ba0[16] = T_s01171ba0[49] + T_s01171ba0[48];
  T_s01171ba0[17] = (T_s01171ba0[48] - T_s01171ba0[49]) * 0.70710677f;
  T_s01171ba0[19] = (T_s01171ba0[51] - T_s01171ba0[50]) * 0.70710677f;
  T_s01171ba0[18] = (T_s01171ba0[51] + T_s01171ba0[50]) + T_s01171ba0[19];
  T_s01171ba0[23] = (T_s01171ba0[55] - T_s01171ba0[54]) * 0.70710677f;
  fVar2 = (T_s01171ba0[55] + T_s01171ba0[54]) + T_s01171ba0[23];
  T_s01171ba0[20] = (T_s01171ba0[53] + T_s01171ba0[52]) + fVar2;
  fVar1 = (T_s01171ba0[52] - T_s01171ba0[53]) * 0.70710677f;
  T_s01171ba0[22] = fVar1 + fVar2;
  T_s01171ba0[21] = fVar1 + T_s01171ba0[23];
  T_s01171ba0[24] = T_s01171ba0[56] + T_s01171ba0[57];
  T_s01171ba0[25] = (T_s01171ba0[56] - T_s01171ba0[57]) * 0.70710677f;
  T_s01171ba0[27] = (T_s01171ba0[59] - T_s01171ba0[58]) * 0.70710677f;
  T_s01171ba0[26] = (T_s01171ba0[58] + T_s01171ba0[59]) + T_s01171ba0[27];
  fVar1 = (T_s01171ba0[60] - T_s01171ba0[61]) * 0.70710677f;
  T_s01171ba0[31] = (T_s01171ba0[63] - T_s01171ba0[62]) * 0.70710677f;
  fVar2 = (T_s01171ba0[62] + T_s01171ba0[63]) + T_s01171ba0[31];
  T_s01171ba0[30] = fVar1 + fVar2;
  T_s01171ba0[28] = (T_s01171ba0[60] + T_s01171ba0[61]) + fVar2;
  T_s01171ba0[29] = fVar1 + T_s01171ba0[31];
  param_1[0x100] = T_s01171ba0[0];
  param_1[0xc0] = T_s01171ba0[4];
  param_1[0x80] = T_s01171ba0[2];
  param_1[0x40] = T_s01171ba0[6];
  param_1[0] = T_s01171ba0[1];
  param_2[0] = T_s01171ba0[1];
  param_2[0x40] = T_s01171ba0[5];
  param_2[0x80] = T_s01171ba0[3];
  param_2[0xc0] = T_s01171ba0[7];
  T_s01171ba0[8] = T_s01171ba0[12] + T_s01171ba0[8];
  param_1[0xe0] = T_s01171ba0[8];
  T_s01171ba0[12] = T_s01171ba0[12] + T_s01171ba0[10];
  param_1[0xa0] = T_s01171ba0[12];
  T_s01171ba0[10] = T_s01171ba0[14] + T_s01171ba0[10];
  param_1[0x60] = T_s01171ba0[10];
  T_s01171ba0[14] = T_s01171ba0[14] + T_s01171ba0[9];
  param_1[0x20] = T_s01171ba0[14];
  T_s01171ba0[9] = T_s01171ba0[13] + T_s01171ba0[9];
  param_2[0x20] = T_s01171ba0[9];
  T_s01171ba0[13] = T_s01171ba0[13] + T_s01171ba0[11];
  param_2[0x60] = T_s01171ba0[13];
  T_s01171ba0[11] = T_s01171ba0[15] + T_s01171ba0[11];
  param_2[0xa0] = T_s01171ba0[11];
  param_2[0xe0] = T_s01171ba0[15];
  T_s01171ba0[24] = T_s01171ba0[24] + T_s01171ba0[28];
  param_1[0xf0] = T_s01171ba0[16] + T_s01171ba0[24];
  param_1[0xd0] = T_s01171ba0[20] + T_s01171ba0[24];
  T_s01171ba0[28] = T_s01171ba0[26] + T_s01171ba0[28];
  param_1[0xb0] = T_s01171ba0[20] + T_s01171ba0[28];
  param_1[0x90] = T_s01171ba0[18] + T_s01171ba0[28];
  T_s01171ba0[26] = T_s01171ba0[26] + T_s01171ba0[30];
  param_1[0x70] = T_s01171ba0[18] + T_s01171ba0[26];
  param_1[0x50] = T_s01171ba0[22] + T_s01171ba0[26];
  T_s01171ba0[30] = T_s01171ba0[25] + T_s01171ba0[30];
  param_1[0x30] = T_s01171ba0[22] + T_s01171ba0[30];
  param_1[0x10] = T_s01171ba0[17] + T_s01171ba0[30];
  T_s01171ba0[25] = T_s01171ba0[25] + T_s01171ba0[29];
  param_2[0x10] = T_s01171ba0[17] + T_s01171ba0[25];
  param_2[0x30] = T_s01171ba0[21] + T_s01171ba0[25];
  T_s01171ba0[29] = T_s01171ba0[27] + T_s01171ba0[29];
  param_2[0x50] = T_s01171ba0[21] + T_s01171ba0[29];
  param_2[0x70] = T_s01171ba0[19] + T_s01171ba0[29];
  T_s01171ba0[27] = T_s01171ba0[27] + T_s01171ba0[31];
  param_2[0x90] = T_s01171ba0[19] + T_s01171ba0[27];
  param_2[0xb0] = T_s01171ba0[23] + T_s01171ba0[27];
  param_2[0xd0] = T_s01171ba0[23] + T_s01171ba0[31];
  param_2[0xf0] = T_s01171ba0[31];
}

// =============================================================== 0x01172e10
// @ 0x01172e10
void cPolySynth::Window(int band, float* out, const float* in)
{
    unsigned char b = (unsigned char)((mPhase[band] - 1) & 0xf);
    mPhase[band] = b;
    const int e = b & 1;
    const int o = e ^ 1;
    float* base = mBuf + band * 0x240;
    float* out2 = base + o * 0x120;
    float* out1 = base + ((b + e) & 0xf) + e * 0x120;

    Dct32(out1, out2, in);

    const float* s = out2 + (b + o);
    const float* w = g_14dcbb0 - (b + o);

    int k;
    for (k = 0; k < 16; k++) {
        out[k] = w[0x00] * s[0x00] - w[0x01] * s[0x01]
               + w[0x02] * s[0x02] - w[0x03] * s[0x03]
               + w[0x04] * s[0x04] - w[0x05] * s[0x05]
               + w[0x06] * s[0x06] - w[0x07] * s[0x07]
               + w[0x08] * s[0x08] - w[0x09] * s[0x09]
               + w[0x0a] * s[0x0a] - w[0x0b] * s[0x0b]
               + w[0x0c] * s[0x0c] - w[0x0d] * s[0x0d]
               + w[0x0e] * s[0x0e] - w[0x0f] * s[0x0f];
        w += 0x20;
        s += 0x10;
    }
    out[16] = w[0x00] * s[0x00] + w[0x02] * s[0x02]
            + w[0x04] * s[0x04] + w[0x06] * s[0x06]
            + w[0x08] * s[0x08] + w[0x0a] * s[0x0a]
            + w[0x0c] * s[0x0c] + w[0x0e] * s[0x0e];

    s -= 0x10;
    w += (b + o) * 2 - 0x20;

    for (k = 0; k < 15; k++) {
        out[17 + k] = -w[-0x01] * s[0x00] - w[-0x02] * s[0x01]
                    - w[-0x03] * s[0x02] - w[-0x04] * s[0x03]
                    - w[-0x05] * s[0x04] - w[-0x06] * s[0x05]
                    - w[-0x07] * s[0x06] - w[-0x08] * s[0x07]
                    - w[-0x09] * s[0x08] - w[-0x0a] * s[0x09]
                    - w[-0x0b] * s[0x0a] - w[-0x0c] * s[0x0b]
                    - w[-0x0d] * s[0x0c] - w[-0x0e] * s[0x0d]
                    - w[-0x0f] * s[0x0e] - w[-0x10] * s[0x0f];
        w -= 0x20;
        s -= 0x10;
    }
}

// =============================================================== 0x01173130
// @ 0x01173130
void ResampleFir(float* c, int n, const float* in, float* out)
{
    int i;
    for (i = 0; i + 4 <= n; i += 4) {
        float r0 = (c[7] + in[i]) * c[8];
        r0 = r0 + (c[5] + c[1]) * c[10];
        r0 = r0 + (c[4] + c[2]) * c[11];
        r0 = r0 + (c[0] + c[6]) * c[9];
        r0 = r0 + c[3] * c[12];
        out[i] = r0;
        c[7] = c[6]; c[6] = c[5]; c[5] = c[4]; c[4] = c[3];
        c[3] = c[2]; c[2] = c[1]; c[1] = c[0]; c[0] = in[i];
        float r1 = (c[7] + in[i + 1]) * c[8];
        r1 = r1 + (c[5] + c[1]) * c[10];
        r1 = r1 + (c[4] + c[2]) * c[11];
        r1 = r1 + (c[0] + c[6]) * c[9];
        r1 = r1 + c[3] * c[12];
        out[i + 1] = r1;
        c[7] = c[6]; c[6] = c[5]; c[5] = c[4]; c[4] = c[3];
        c[3] = c[2]; c[2] = c[1]; c[1] = c[0]; c[0] = in[i + 1];
        float r2 = (c[7] + in[i + 2]) * c[8];
        r2 = r2 + (c[5] + c[1]) * c[10];
        r2 = r2 + (c[4] + c[2]) * c[11];
        r2 = r2 + (c[0] + c[6]) * c[9];
        r2 = r2 + c[3] * c[12];
        out[i + 2] = r2;
        c[7] = c[6]; c[6] = c[5]; c[5] = c[4]; c[4] = c[3];
        c[3] = c[2]; c[2] = c[1]; c[1] = c[0]; c[0] = in[i + 2];
        float r3 = (c[7] + in[i + 3]) * c[8];
        r3 = r3 + (c[5] + c[1]) * c[10];
        r3 = r3 + (c[4] + c[2]) * c[11];
        r3 = r3 + (c[0] + c[6]) * c[9];
        r3 = r3 + c[3] * c[12];
        out[i + 3] = r3;
        c[7] = c[6]; c[6] = c[5]; c[5] = c[4]; c[4] = c[3];
        c[3] = c[2]; c[2] = c[1]; c[1] = c[0]; c[0] = in[i + 3];
    }
    for (; i < n; i++) {
        float r = (c[7] + in[i]) * c[8];
        r = r + (c[5] + c[1]) * c[10];
        r = r + (c[4] + c[2]) * c[11];
        r = r + (c[0] + c[6]) * c[9];
        r = r + c[3] * c[12];
        out[i] = r;
        c[7] = c[6]; c[6] = c[5]; c[5] = c[4]; c[4] = c[3];
        c[3] = c[2]; c[2] = c[1]; c[1] = c[0]; c[0] = in[i];
    }
}

// =============================================================== 0x01173460
// @ 0x01173460
void SetWindow(cSynthWindow* p, int type)
{
    int i;
    if ((type == 3 || type == 4) && p->mLow > 0.8f) p->mLow = 0.8f;

    switch (type) {
    case 2:
        p->mWin[4] = p->mHigh;
        for (i = 1; i <= 4; i++) {
            const float ph = (float)i * PI;
            p->mWin[4 - i] = (float)(MixSinPoly(p->mHigh * ph) / ph);
        }
        break;
    case 3:
        p->mWin[4] = p->mLow;
        for (i = 1; i <= 4; i++) {
            const float ph = (float)i * PI;
            p->mWin[4 - i] = (float)(MixSinPoly(p->mLow * ph) / ph);
        }
        break;
    case 4:
        p->mWin[4] = p->mHigh - p->mLow;
        for (i = 1; i <= 4; i++) {
            const float ph = (float)i * PI;
            const float s = (float)(MixSinPoly((p->mHigh - p->mLow) * ph * 0.5f) / ph);
            const float v = s * (float)MixCosPoly((p->mHigh + p->mLow) * ph * 0.5f);
            p->mWin[4 - i] = v + v;
        }
        break;
    }
    float sum = 0.0f;
    for (i = 0; i < 5; i++) {
        if (type == 2 || type == 4) {
            const float v = p->mWin[i] * (0.54f - 0.46f * MixCosPoly((float)i * PI_4));
            p->mWin[i] = v;
            if (i & 1) sum -= v; else sum += v;
        }
        else if (type == 3) {
            const float v = -(p->mWin[i] * (0.54f - 0.46f * MixCosPoly((float)i * PI_4)));
            p->mWin[i] = v;
            if (i & 1) sum -= v; else sum += v;
        }
    }
    if (type == 3) {
        p->mWin[4] = p->mWin[4] + 1.0f;
        sum = sum + 1.0f;
    }
    sum = sum * 2.0f - p->mWin[4];
    if (sum < 0.0f) sum = -sum;
    const float g = 1.0f / sum;
    p->mWin[0] = p->mWin[0] * g;
    p->mWin[1] = p->mWin[1] * g;
    p->mWin[2] = p->mWin[2] * g;
    p->mWin[3] = p->mWin[3] * g;
    p->mWin[4] = p->mWin[4] * g;
}

// =============================================================== 0x01173730
// @ 0x01173730
void OnePole(float* state, int n, const float* in, float* out)
{
    float y = state[0] * state[1];
    for (int i = n; i-- > 0; ) {
        y = state[2] * in[i] + y;
        out[i] = y;
    }
    state[0] = y;
}

// =============================================================== 0x01173770
// @ 0x01173770
void Interpolate(int n, const float* in, float* out, int* pos, unsigned* frac,
                 int stepLo, int stepHi)
{
    const unsigned step = ((unsigned)stepLo << 16) | ((unsigned)stepHi >> 16);
    *frac = *frac >> 16;
    for (int i = 0; i < n; i++) {
        const float t = (float)*frac * (1.0f / 65536.0f);
        const int idx = *pos;
        const float a = in[idx];
        const float b = in[idx + 1];
        const float c = in[idx - 1];
        const float d = in[idx + 2];
        const float t2 = t * t;
        const float t3 = t2 * t;
        out[i] = ((a - b) * 3.0f - c + d) * 0.5f * t3
               + ((c + b * 2.0f) - (a * 5.0f + d) * 0.5f) * t2
               + (b - c) * 0.5f * t
               + a;
        *frac += step;
        *pos += *frac >> 16;
        *(unsigned short*)((char*)frac + 2) = 0;
    }
    *frac = *frac << 16;
}

// =============================================================== 0x011741c0
// @ 0x011741c0
__declspec(noinline) void FUN_011741c0(BitReader* br, int flag, float* out, int stride)
{
    if (flag == 0) {
        int idx = 0;
        do {
            if ((br->m_bits & 3) == 1) {
                out[idx] = -2.0f;
                br->m_bits >>= 2;
                br->m_count -= 2;
            }
            else if ((br->m_bits & 3) == 3) {
                out[idx] = 2.0f;
                br->m_bits >>= 2;
                br->m_count -= 2;
            }
            else {
                out[idx] = 0.0f;
                br->m_bits >>= 1;
                br->m_count -= 1;
            }
            int c = br->m_count;
            if (c < 8) {
                u8 b = *br->m_buf++;
                br->m_bits |= (u32)b << c;
                br->m_count = c + 8;
            }
            idx += stride;
        } while (idx < 0x6c);
        return;
    }
    int row = 0;
    int idx = 0;
    for (;;) {
        u32 sym = g_htab0[row * 0x100 + (br->m_bits & 0xff)];
        row = g_htab1[sym].m_value;
        int nb = g_htab1[sym].m_bits;
        br->m_bits >>= nb;
        br->m_count -= nb;
        int c = br->m_count;
        if (c < 8) {
            u8 b = *br->m_buf++;
            br->m_bits |= (u32)b << c;
            br->m_count = c + 8;
        }
        if (sym < 4) {
            if (sym < 2) {
                int mag = 7;
                for (;;) {
                    u32 bit = br->m_bits & g_bitMasks[1];
                    br->m_count--;
                    c = br->m_count;
                    br->m_bits >>= 1;
                    if (c < 8) {
                        u8 b = *br->m_buf++;
                        br->m_bits |= (u32)b << c;
                        br->m_count = c + 8;
                    }
                    if (bit != 1) break;
                    mag++;
                }
                u32 sign = br->m_bits & g_bitMasks[1];
                br->m_count--;
                c = br->m_count;
                br->m_bits >>= 1;
                if (c < 8) {
                    u8 b = *br->m_buf++;
                    br->m_bits |= (u32)b << c;
                    br->m_count = c + 8;
                }
                out[idx] = (sign == 1) ? (float)mag : (float)-mag;
                idx += stride;
            }
            else {
                u32 run = br->m_bits & g_bitMasks[6];
                br->m_count -= 6;
                c = br->m_count;
                br->m_bits >>= 6;
                if (c < 8) {
                    u8 b = *br->m_buf++;
                    br->m_bits |= (u32)b << c;
                    br->m_count = c + 8;
                }
                int n = run + 7;
                if (0x6c < n * stride + idx) n = (0x6c - idx) / stride;
                if (0 < n) {
                    do {
                        out[idx] = 0.0f;
                        idx += stride;
                        n--;
                    } while (n != 0);
                }
            }
        }
        else {
            out[idx] = g_htab1[sym].m_fvalue;
            idx += stride;
        }
        if (0x6b < idx) return;
    }
}

// =============================================================== 0x01174420
// @ 0x01174420
void ReflectionToLpc(int param_1, float* out)
{
    float local_60[24];
    float local_50;
    float local_4c[19];

    local_4c[6] = *(float*)(param_1 + 0x28);
    local_4c[5] = *(float*)(param_1 + 0x24);
    local_4c[4] = *(float*)(param_1 + 0x20);
    local_4c[3] = *(float*)(param_1 + 0x1c);
    local_4c[2] = *(float*)(param_1 + 0x18);
    local_4c[1] = *(float*)(param_1 + 0x14);
    local_4c[0] = *(float*)(param_1 + 0x10);
    local_50 = *(float*)(param_1 + 0xc);

    for (int i = 2; i >= 0; --i)
        local_60[i + 1] = *(float*)(param_1 + i * 4);

    int k = 0;
    local_60[0] = 1.0f;
    do {
        local_60[0] = -(*(float*)(param_1 + 0x2c) * local_4c[6]) - *(float*)(param_1 + 0x28) * local_4c[5];
        local_4c[6] = *(float*)(param_1 + 0x28) * local_60[0] + local_4c[5];
        local_60[0] = local_60[0] - *(float*)(param_1 + 0x24) * local_4c[4];
        local_4c[5] = *(float*)(param_1 + 0x24) * local_60[0] + local_4c[4];
        local_60[0] = local_60[0] - *(float*)(param_1 + 0x20) * local_4c[3];
        local_4c[4] = *(float*)(param_1 + 0x20) * local_60[0] + local_4c[3];
        local_60[0] = local_60[0] - *(float*)(param_1 + 0x1c) * local_4c[2];
        local_4c[3] = *(float*)(param_1 + 0x1c) * local_60[0] + local_4c[2];
        local_60[0] = local_60[0] - *(float*)(param_1 + 0x18) * local_4c[1];
        local_4c[2] = *(float*)(param_1 + 0x18) * local_60[0] + local_4c[1];
        local_60[0] = local_60[0] - *(float*)(param_1 + 0x14) * local_4c[0];
        local_4c[1] = *(float*)(param_1 + 0x14) * local_60[0] + local_4c[0];
        local_60[0] = local_60[0] - *(float*)(param_1 + 0x10) * local_50;
        local_4c[0] = *(float*)(param_1 + 0x10) * local_60[0] + local_50;
        local_60[0] = local_60[0] - *(float*)(param_1 + 0xc) * local_60[3];
        local_50 = *(float*)(param_1 + 0xc) * local_60[0] + local_60[3];

        for (int i = 2; i >= 0; --i) {
            float f = *(float*)(param_1 + i * 4);
            local_60[0] = local_60[0] - f * local_60[i];
            local_60[i + 1] = f * local_60[0] + local_60[i];
        }
        int i2 = 0;
        float f7 = 0.0f;
        float f6 = 0.0f;
        local_60[k + 0xc] = local_60[0];
        if (1 < k) {
            float* p = local_60 + k + 10;
            do {
                f7 = f7 - out[i2] * p[1];
                float f1 = *p;
                i2 = i2 + 2;
                p = p - 2;
                f6 = f6 - out[i2 - 1] * f1;
            } while (i2 < k - 1);
        }
        if (i2 < k)
            local_60[0] = local_60[0] - local_60[(k - i2) + 0xb] * out[i2];
        out[k] = (f6 + f7) + local_60[0];
        k++;
    } while (k < 0xc);
}

// lattice helper used by LpcSynthesize (0x011746c0)
static void ReflectionToLpcLattice(const float* r, float* a)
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
    ReflectionToLpcLattice(v->refl, a);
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
// @ 0x01175da0
int VoiceStream::Read(int* ppOut, int nSamples)
{
    int left = mBytesLeft;
    int buffered = mBuffered;
    if (left == 0)
        return 0;
    mpOut = (unsigned char*)*ppOut;
    if (nSamples < left)
        left = nSamples;
    int done = left;
    if (done > 0) {
        for (;;) {
            if (done < buffered)
                buffered = done;
            _imp__memcpy(mpOut, &mSamples[432 - mBuffered], buffered * 4);
            mBuffered -= buffered;
            mpOut += buffered * 4;
            done -= buffered;
            if (done < 1)
                break;
            SpeechCodec::DecodeFrame((LpcVoice*)this);
            buffered = 432;
            mBuffered = buffered;
            if (mStreaming != 1)
                continue;
            mpPacket = mpRead - 1;
            if (mSyncPending != 0) {
                const unsigned char* p = mpPacket;
                mPacketOffset.mBytes[0] = p[1];
                mPacketOffset.mBytes[1] = p[0];
                mPacketSamples.mBytes[0] = p[3];
                mPacketSamples.mBytes[1] = p[2];
                mpPacket += 4 + (short)mPacketSamples.mValue * 2;
                mpRead = mpPacket + 1;
                float* pSlot = &mSamples[(short)mPacketOffset.mValue];
                const unsigned char* q = p + 4;
                Be16 sample;
                for (short i = 0; i < (short)mPacketSamples.mValue; i++) {
                    sample.mBytes[0] = q[1];
                    sample.mBytes[1] = q[0];
                    *pSlot++ = (float)(short)sample.mValue;
                    q += 2;
                }
                mSyncPending = 0;
            }
            if (*mpPacket == 0xee)
                mSyncPending = 1;
            mBitCnt = 8;
            mBitBuf = *mpRead;
            mpRead++;
        }
    }
    mBytesLeft -= left;
    return left;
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

// =============================================================== 0x01176fc0
int __cdecl BIO_read(bio_st_s01176210* b, void* data, int len);   // 0x01176fc0: open-source library code, built from its published source

// =============================================================== 0x01177070
int __cdecl BIO_write(bio_st_s01176210* b, const void* data, int len);   // 0x01177070: open-source library code, built from its published source

// =============================================================== 0x01177120
int __cdecl BIO_puts(bio_st_s01176210* b, const char* buf);   // 0x01177120: open-source library code, built from its published source

// =============================================================== 0x011771c0
int __cdecl BIO_gets(bio_st_s01176210* b, char* buf, int size);   // 0x011771c0: open-source library code, built from its published source

// =============================================================== 0x011772f0
long __cdecl BIO_callback_ctrl(bio_st_s01176210* b, int cmd, bio_info_cb_s01176210* fp);   // 0x011772f0: open-source library code, built from its published source

// =============================================================== 0x01177500
bio_st_s01176210* __cdecl BIO_new_mem_buf(void* buf, int len);   // 0x01177500: open-source library code, built from its published source

// =============================================================== 0x01177680
int __cdecl mem_write(bio_st_s01176210* b, const char* in, int inl);   // 0x01177680: open-source library code, built from its published source

// =============================================================== 0x01177940
int __cdecl cb_write_str(bio_st_s01176210* b, const char* str);   // 0x01177940: open-source library code, built from its published source

bio_st_s01176210* __cdecl BIO_new(bio_method_st_s01176210* type)
{
    bio_st_s01176210* ret;
    ret = (bio_st_s01176210*)CRYPTO_malloc(sizeof(bio_st_s01176210), ".\\crypto\\bio\\bio_lib.c", 0x46);
    if (ret == 0) {
        ERR_put_error(0x20, 0x6c, 0x41, 0, 0);
        return 0;
    }
    if (BIO_set(ret, type) == 0) {
        CRYPTO_free(ret);
        ret = 0;
    }
    return ret;
}

// =============================================================== 0x011799f0
void* __cdecl FUN_011799f0(int param_1);   // 0x011799f0: open-source library code, built from its published source

// =============================================================== 0x01179f50

// ---------------------------------------------------------------- declarations (migrated OpenSSL callees)
extern "C" void FUN_011910c0();
void* __cdecl FUN_0117b100(int param_1);
int   __cdecl sk_num(void* sk);
int   __cdecl sk_value(void* sk, int i);
int   __cdecl sk_insert(void* sk, void* p, int where);
int   __cdecl sk_push(void* sk, void* p);
void  __cdecl sk_zero(void* sk);
void  __cdecl sk_free(void* sk);
void* __cdecl sk_new(void* cmp);
void  __cdecl ssl_set_cert_masks(void* s, void* masks);
int   __cdecl ssl_clear_bad_session(void* s);
void  __cdecl ssl_clear_cipher_ctx(void* s);
void  __cdecl SSL_SESSION_free(void* s);
void  __cdecl BUF_MEM_free(void* p);
void  __cdecl ERR_add_error_data(int num, ...);
unsigned long __cdecl ERR_peek_error(void);
int   __cdecl BIO_get_retry_reason(void* b);
void* __cdecl FUN_01194ee0();
void  __cdecl FUN_01194ef0(void* p);
void* __cdecl FUN_01194f10(void* p);
void* __cdecl FUN_011991b0(void* obj);
void  __cdecl ASN1_OBJECT_free(void* obj);
void* __cdecl FUN_011918c0(void* key);
int   __cdecl EVP_PKEY_cmp(void* a, void* b);
void  __cdecl EVP_PKEY_free(void* p);
void* __cdecl OBJ_txt2obj(const char* txt, int no_name);
void* __cdecl FUN_011974f0();
void  __cdecl FUN_01197500(void* p);
void* __cdecl FUN_01199d70(int type);
int   __cdecl FUN_01199cb0(void* a, const unsigned char* p, int len);
void  __cdecl ASN1_STRING_free(void* p);
void  __cdecl ASN1_TYPE_set(void* a, int type, void* value);
int   __cdecl FUN_01199e70(const unsigned char** pp, long* plength, int* ptag, int* pclass, long omax);
int   __cdecl OBJ_obj2nid(int obj);
void* __cdecl FUN_0117f580(int nid);
int   __cdecl FUN_0119acf0(unsigned int* pval, const unsigned char** pp, int len);
int   __cdecl FUN_01199930(unsigned int* pval, const unsigned char** pp, int len);
int   __cdecl FUN_0119a850(unsigned int* pval, const unsigned char** pp, int len);
int   __cdecl asn1_check_eoc(const unsigned char** pp);
void  __cdecl FUN_01198850(void* p);
int   __cdecl FUN_0117f2a0(void* pval, const unsigned char** pp, int len);
int   __cdecl X509_NAME_ENTRY_set_data(void* ne, int type, const unsigned char* bytes, int len);
void* __cdecl X509_NAME_ENTRY_create_by_OBJ(void** pne, void* obj, int type, const unsigned char* bytes, int len);
void* __cdecl lh_retrieve(void* lh, void* data);
void* __cdecl ASN1_item_d2i(int a, void** pp, int len, void* it);
extern int g_stdExts_15c6980[];
extern void* g_extHash_16f199c;

// stand-in shapes (local to this file)
struct SSL_METHOD_s0117b410 { char pad[0x18]; int (__cdecl* fn)(void* s); };
struct SSL_METHOD_s0117b460 { char pad[0x1c]; int (__cdecl* fn)(void* s); };
struct SSL_METHOD_s0117b4a0 { char pad[0x20]; int (__cdecl* fn)(void* s); };

struct ssl_method_st_s0117c940 { char pad[0x40]; long (__cdecl* ctrl)(void* s, int cmd, long larg, void* parg); };
struct ssl_st_s0117c940 {
    int version;                 // 0x00
    char pad04[4];
    void* method;                // 0x08
    char pad0c[0x5c - 0x0c];
    void* p5c;                   // 0x5c
    int f60;                     // 0x60
    int f64;                     // 0x64
    int f68;                     // 0x68
    char pad6c[0xf4 - 0x6c];
    unsigned long options;       // 0xf4
    unsigned long f_f8;          // 0xf8
    unsigned long f_fc;          // 0xfc
};
struct ssl_st_s0117ccd0 {
    int version;                 // 0x00
    char pad04[4];
    void* method;                // 0x08
    void* rbio;                  // 0x0c
    void* wbio;                  // 0x10
    int in_handshake;            // 0x14
    int rwstate;                 // 0x18
    char pad1c[0x30 - 0x1c];
    int flags30;                 // 0x30
    char pad34[0x58 - 0x34];
    void* s3;                    // 0x58
};

struct ASN1_OBJECT_s0117d180 { int dummy; };
struct ASN1_STRING_s0117d180 { int length; int type; unsigned char* data; };
struct X509_NAME_ENTRY_s0117d180 {
    ASN1_OBJECT_s0117d180* object;    // 0x00
    ASN1_STRING_s0117d180* value;     // 0x04
    int set;                          // 0x08
};
struct X509_NAME_s0117d180 { void* entries; int modified; };

struct EVP_PKEY_s0117da80 { int type; };
struct X509_CINF_s0117da80 { char pad[0x18]; void* key; };
struct X509_s0117da80 { X509_CINF_s0117da80* cert_info; };

struct ASN1_TYPE_s0117e0a0 { int type; char pad[0x20]; };
struct ASN1_STRING_s0117e0a0 { int length; int type; unsigned char* data; };
struct asn1_item_st_s0117e0a0 { char pad[0x14]; int (__cdecl* func)(void*, void*, int, int, char*, void*); };
struct asn1_template_st_s0117e0a0 {
    int flags;                        // 0x00
    long itype;                       // 0x04
    char pad08[8];                    // 0x08
    asn1_item_st_s0117e0a0* item;     // 0x10
};
struct ASN1_TLC_s0117e340 {
    unsigned char valid;             // 0x00
    char pad01[3];
    int ret;                         // 0x04
    long plen;                       // 0x08
    int ptag;                        // 0x0c
    int pclass;                      // 0x10
    long hdrlen;                     // 0x14
};
struct ASN1_OCTET_STRING_s0117f610 { int length; int type; u8* data; };
struct X509_EXTENSION_s0117f610 {
    ASN1_OBJECT_s0117d180* object;   // 0x00
    int critical;                    // 0x04
    ASN1_OCTET_STRING_s0117f610* value; // 0x08
};
struct ExtMethod_s0117f610 {
    int ext_nid;                     // 0x00
    int ext_flags;                   // 0x04
    void* it;                        // 0x08
    void* new_func;                  // 0x0c
    void* free_func;                 // 0x10
    void* d2i;                       // 0x14
};
struct ExtKey_s0117f770 {
    int type;                        // 0x00
    u8* data;                        // 0x04
    int buf[2];                      // 0x08
    int nid;                         // 0x10
    int tail[3];                     // 0x14
};

// =============================================================== 0x0117a9d0

// =============================================================== 0x0117b100

// =============================================================== 0x0117b1e0

// =============================================================== 0x0117b410

// =============================================================== 0x0117b460

// =============================================================== 0x0117b4a0

// =============================================================== 0x0117c040

// =============================================================== 0x0117c940

// =============================================================== 0x0117d4d0

// =============================================================== 0x0117e340
// defined in UTFSpore_Win32/SSLManager.cpp; still called by asn1_d2i_ex_primitive there
extern "C" int asn1_check_tlen_s0117e340(long* len, int* tag, int* cls, char* inf, char* cst, const unsigned char** pp, long omax, int omode, int cmode, int imp, ASN1_TLC_s0117e340* tlc);

// =============================================================== 0x0117f770

// =============================================================== 0x0117f870

// Globals this file owns
int g_cb_mode;   // 0x016f16f0
