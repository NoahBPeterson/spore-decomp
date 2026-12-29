// Functions near 0x01160000 whose own source file is not known yet.
// Moved from match/slices/s0115ffe0, s01160e00, s01161900, s011631c0,
// s01164140, s01164200, s01165820 and s01165fa0.
#include "types.h"
#include "sse_helpers.h"
#include <math.h>
#include <string.h>
#include <xmmintrin.h>
#include <emmintrin.h>

// ---------------------------------------------------------------------------
// s0115ffe0: FFT / FIR / Butterworth coefficient helpers
// ---------------------------------------------------------------------------
extern void   __cdecl FUN_011342c0(void* dst, void* src, float start, int count);     // 0x011342c0
extern void   __cdecl FUN_01134260(float* dst, float* src, float gain, uint32_t count); // 0x01134260
extern double __cdecl FUN_011e08f0(double base, double exp);                          // 0x011e08f0  x87 pow

struct Fir64Obj
{
    void FUN_01160540(void);                                    // 0x01160540
};

struct BiquadObj
{
    void SetCoefficients(float* coeffs, int n);                    // 0x011604d0
};

struct ButterworthObj
{
    void FUN_01160560(float* dst, float* src, float* coeffs, int count); // 0x01160560
    void FUN_01160790(void* ctx, void* coeffs);                 // 0x01160790
    void FUN_01160910(float cutoff, int order, float sr, int type); // 0x01160910
    void FUN_01160dc0(void);                                    // 0x01160dc0

    float mB[5];                                                // +0x00
    float mA[5];                                                // +0x14
};

// ---------------------------------------------------------------------------
// s01160e00: fourth-order IIR filter + vector exponential approximation
// ---------------------------------------------------------------------------
struct cIIRBufferDesc {
    uint8_t pad0[4];
    float* mData;               // 0x04
    uint8_t pad8[0x0e - 0x08];
    unsigned short mStride;     // 0x0e (floats per channel)
};

struct cIIRBuffers {
    uint8_t pad[0x3000c];
    cIIRBufferDesc* mIn;        // 0x3000c
    cIIRBufferDesc* mOut;       // 0x30010
};

class cIIRFilter {
public:
    float mCoef[10];            // 0x00: b0..b4, (unused), a1..a4
    uint32_t mChannels;         // 0x28
    unsigned short mXOffset;    // 0x2c: input history, 5 floats per channel
    unsigned short mYOffset;    // 0x2e: output history, 5 floats per channel

    void Process(cIIRBuffers* io);   // 0x01160e00
};

extern const float kDenormGuard;   // 0x014ce60c

inline float IIRStep(const float* c, float x0, float x1, float x2, float x3, float x4,
                     float y1, float y2, float y3, float y4)
{
    return (((((c[0] * x0 + c[1] * x1) + x2 * c[2]) + c[3] * x3) + x4 * c[4]) -
            (((c[6] * y1 + c[7] * y2) + c[8] * y3) + c[9] * y4)) + kDenormGuard;
}

union cFloatBits
{
    float    mFloat;
    uint32_t mBits;
};

static inline float FloatFromBits(uint32_t bits)
{
    cFloatBits value;
    value.mBits = bits;
    return value.mFloat;
}

static inline uint32_t BitsFromFloat(float value)
{
    cFloatBits cast;
    cast.mFloat = value;
    return cast.mBits;
}

static inline float ExpPoly(float m)
{
    return ((m * m) * (m * m)) *
               ((((m * -0.009310496f + 0.05206469f) * m + -0.13753124f) * m + 0.2418737f) * m +
                -0.34730548f) +
           ((m * 0.4786848f + -0.7211659f) * m + 1.4426899f) * m;
}

static __forceinline float ExpCore(float value, float scale)
{
    uint32_t bits = BitsFromFloat(value) & 0x7fffffffu;
    float mantissa = FloatFromBits((bits & 0x7fffffu) | 0x3f800000u) - 1.0f;
    int exponent = (int)(bits >> 23) - 0x7f;
    float biased = ((float)exponent + ExpPoly(mantissa)) * scale;
    float rounded = biased + (biased < 0.0f ? 0.99999994f : 0.0f);
    int whole = SseRoundToInt(rounded);   // cvtps2pi: round to nearest
    float fraction = ((float)whole - biased) * 0.6931472f;
    float curve = (fraction * fraction) * (fraction * fraction) *
                      (((fraction * -0.0001413161f + 0.001329882f) * fraction + -0.00830136f) *
                           fraction + 0.041657347f) +
                  (((fraction * -0.1666653f + 0.4999999f) * fraction + -1.0f) * fraction + 1.0f);
    float biasedExponent = FloatFromBits((uint32_t)(whole + 0x7f) << 23);   // 2^whole built from its bits
    return curve * biasedExponent;
}

void FUN_01161540(float* in, float scale, float* a, uint32_t* out, int count);

// ---------------------------------------------------------------------------
// s01161900: control-point smoothing / min-max solver
// ---------------------------------------------------------------------------
extern "C" float g_016f1720[4];   // 0x16f1720  per-axis scale factors
extern "C" int   g_016f1730;      // 0x16f1730  lazy-init flag

static const float HK_EPS = 1.000000045813705e-18f;

static float AbsEps(float v) {
    __m128 r = _mm_add_ss(_mm_set_ss(v), _mm_set_ss(HK_EPS));
    r = _mm_and_ps(r, _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff)));
    return _mm_cvtss_f32(r);
}

// ---------------------------------------------------------------------------
// s011631c0: audio mix-ramp (cMixRamp)
// ---------------------------------------------------------------------------
extern "C" char g_14d75b0[];

extern "C" void* __cdecl memset(void*, int, unsigned int);   // IAT thunk 0x011e073e
#pragma function(memset)

extern "C" const float g_01446dec;   // 6.2831855  (2*pi)
extern "C" const float g_01485378;   // 0.0
extern "C" const float g_01485720;   // 1.0
extern "C" const float g_014cead0;   // 3.1415927
extern "C" const float g_014ceae4;   // 0.99
extern "C" const float g_014ceae8;   // -0.99
extern "C" const float g_01470f1c;   // 2.0
extern "C" const float g_01471064;   // 0.5
extern "C" const float g_0140ebc0;   // 1/24
extern "C" const float g_014ceaf8;   // 1/720
extern "C" const float g_014ceaf4;   // 1/40320
extern "C" const float g_014ceaf0;   // 1/3628800
extern "C" const float g_014ceaec;   // 1/479001600
extern "C" const float g_01440f84;   // 1/6
extern "C" const float g_014ceb0c;   // 1/120
extern "C" const float g_014ceb08;   // 1/5040
extern "C" const float g_014ceb04;   // 1/362880
extern "C" const float g_014ceb00;   // 1/39916800
extern "C" const float g_014ceafc;   // 1/6227020800

extern "C" float* g_015c41ac;                 // 0x015c41ac: weight-table pointer
extern "C" const signed char kPretab[];      // 0x014ceb78: per-index byte offsets
extern "C" void (*g_free_016f16f4)(void*);         // 0x016f16f4: release proc
extern "C" void __fastcall cMixRamp_BaseDtor(void* self);   // 0x01168400

struct cMixFilterRow {                   // 0x18 bytes
    uint8_t pad0[7];
    uint8_t mF07;                        // 0x07
    uint8_t mF08;                        // 0x08
    uint8_t mF09;                        // 0x09
    uint8_t padA[6];
    uint8_t mF10;                        // 0x10
    uint8_t mF11;                        // 0x11
    uint8_t mF12;                        // 0x12
    uint8_t mF13;                        // 0x13
    int     mShift;                      // 0x14
};

struct cMixRamp {
    void*   mVtbl;                       // 0x00
    uint8_t pad04[0x10 - 0x04];
    float   mCur;                        // 0x10
    float   mPrev;                       // 0x14
    uint8_t pad18[0x30 - 0x18];
    float   mF30;                        // 0x30
    float   mF34;                        // 0x34
    float   mF38;                        // 0x38
    int     mF3c;                        // 0x3c
    int     mF40;                        // 0x40
    float   mF44;                        // 0x44
    float   mF48;                        // 0x48
    uint8_t mF4c;                        // 0x4c
    uint8_t pad4d[0x58 - 0x4d];
    uint8_t mFilter[0xb8 - 0x58];        // 0x58: filter rows, stride 0x18
    uint8_t mWeight[0x1b0 - 0xb8];       // 0xb8: weight rows, stride 0x7c
    void*   mBuf;                        // 0x1b0

    void Configure(float a, float b, float f, int n1, int n2, bool flag);   // 0x01163380
    void ResetState();                                                      // 0x011633e0
    void Mix(cIIRBuffers* io, unsigned count);                              // 0x011631c0
    void SetFade(float f);                                                  // 0x01163be0
    void ApplyWeights(int a, int b, float* scratch);                        // 0x01163f50
    void MixKernel_01161900(float* in, float* out, float* extra, float* params, int idx);
    ~cMixRamp();                                                            // 0x01163dc0
};

extern "C" int MixRampSin(float* dst, int n, float a, float b, int start, int total);      // 0x011633f0
extern "C" int MixRampSqrt(float* dst, int n, float a, float b, int start, int total);     // 0x01163520
extern "C" int MixRampLinear(float* dst, int n, float a, float b, int start, int total);   // 0x01163620
extern "C" void MixBlockLinear(int n, float scale, float* coef, float* a, float* b, float* c);  // 0x01163710
extern "C" void MixBlockCross(int n, float g0, float g1, float* acc,
                              float* e, float* f, float* g, float* out, float* out2);      // 0x01163850
extern "C" void MixDispatch(cMixRamp* self, int n, int a3, int a4, float** params);        // 0x01163b50
extern "C" void cMixRamp_ClearFade(cMixRamp* p);                                           // 0x01163bc0
extern "C" double MixCosPoly(float x);                                                     // 0x01163c30
extern "C" double MixSinPoly(float x);                                                     // 0x01163ce0

static void ScaleBlock(float* p, int n, float s);

struct cMixWeightRow {                   // 0x7c bytes
    short mLong[23];                     // 0x00
    short mShort[3][13];                 // 0x2e
};

// ---------------------------------------------------------------------------
// s01164140: terrain weight-plane rotation
// ---------------------------------------------------------------------------
enum { kPlaneFloats = 576 };
static const float kSqrtHalf = 0.70710677f;   // retail loads it from 0x013ef584

// ---------------------------------------------------------------------------
// s01164200: terrain brush weight-map fill
// ---------------------------------------------------------------------------
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;

enum { kCells = 0x240 };
enum { kCols  = 0x12 };
enum { kEmpty = 7 };

struct BrushTypeLayout {
    short bands[23];     // +0x00
    u8    cols[14];      // +0x2e
};
extern "C" BrushTypeLayout g_sfBandIndex_14d6fd0[];   // 0x014d6fd0
extern "C" float DAT_014d71f0[];             // 0x014d71f0 per-material single weight
extern "C" float DAT_014d7230[];             // 0x014d7230 [2][32] two-material blend weights

void FUN_01164140(float* dst);

struct BrushTile {               // 0x18 bytes at this+0x58
    char  pad0[4];
    u16   flags;                 // +0x04
    char  pad6;
    char  hasPolygon;            // +0x07
    char  layoutKind;            // +0x08
    char  polygonAlt;            // +0x09
    char  pad0a[0x18 - 0x0a];
};

struct WeightMap {
    float a[kCells];
    float b[kCells];
    u32   weight[kCells];
    float s[kCells];
};

class TerrainBrush {
public:
    char      pad0[0x3b];
    char      twoMaterial;       // +0x3b
    u8        brushType;         // +0x3c
    char      pad3d[0x43 - 0x3d];
    char      mode;              // +0x43
    u8        modeFlags;         // +0x44
    char      pad45[0x58 - 0x45];
    BrushTile tiles[10];         // +0x58
    short     materials[1];      // +0x134

    void FillWeightMap(int tileIndex, float* dst);
    void SetCell(WeightMap& m, int idx, u32 type, u32 half);
};

__forceinline void TerrainBrush::SetCell(WeightMap& m, int idx, u32 type, u32 half)
{
    m.weight[idx] = type;
    if (type != kEmpty) {
        if (twoMaterial == 0) {
            m.s[idx] = DAT_014d71f0[type];
        }
        else if (type == 0) {
            m.a[idx] = 1.0f;
            m.b[idx] = 1.0f;
        }
        else if ((type & 1) == 0) {
            m.a[idx] = 1.0f;
            m.b[idx] = DAT_014d7230[(type >> 1) + half * 0x20];
        }
        else {
            m.b[idx] = 1.0f;
            m.a[idx] = DAT_014d7230[((type + 1) >> 1) + half * 0x20];
        }
    }
}

static inline void CopyCell(WeightMap& m, int dstIdx, int srcIdx, char twoMaterial)
{
    m.weight[dstIdx] = m.weight[srcIdx];
    if (twoMaterial == 0) {
        m.s[dstIdx] = m.s[srcIdx];
    }
    else {
        m.a[dstIdx] = m.a[srcIdx];
        m.b[dstIdx] = m.b[srcIdx];
    }
}

// ---------------------------------------------------------------------------
// s01165820: subband-decoder granule helpers
// ---------------------------------------------------------------------------
extern "C" const uint8_t g_reorderWidths[];      // 0x014d75c8  ten short-band widths per sfreq
extern "C" const float   g_antialiasCs[8] = { 0.8574929f, 0.881742f, 0.94962865f, 0.9833146f, 0.9955178f, 0.9991606f, 0.9998992f, 0.99999315f };  // 0x014d7330
extern "C" const float   g_antialiasCa[8] = { -0.51449573f, -0.47173196f, -0.31337744f, -0.1819132f, -0.09457419f, -0.040965583f, -0.014198569f, -0.0036999746f };  // 0x014d7350

struct SubbandEntry {                            // 0x18 bytes, mEntries[ch + 2*gr]
    uint16_t w00;
    uint16_t w02;
    uint16_t w04;
    uint8_t  b06;
    uint8_t  windowSwitchingFlag;                // +0x07
    uint8_t  blockType;                          // +0x08
    uint8_t  mixedBlockFlag;                     // +0x09
    uint8_t  pad0a[0x18 - 0x0a];
};

class CSubbandDecoder {
public:
    uint8_t  pad00[0x3c];
    uint8_t  samplingFrequency;                  // +0x3c
    uint8_t  pad3d[0x58 - 0x3d];
    SubbandEntry mEntries[16];                   // +0x58

    void   Reorder(int gr, int ch, float* src, float* dst);   // @ 0x01165820
    void   Antialias(int gr, int ch, float* xr);              // @ 0x01165d00
};

// ---------------------------------------------------------------------------
// Functions, in address order
// ---------------------------------------------------------------------------

// @ 0x011600e0
// The first 64 samples run as 16 four-lane vectors. The ramp is a vector (start, start+d, start+2d, start+3d)
// that grows by 4*delta per vector (accumulated, not recomputed from k), as the original does.
void __cdecl FUN_011600e0(float* dst, float* src, float start, float delta, int count)
{
    if (delta != 0.0f)
    {
        __m128 d = _mm_set_ss(delta);
        float step4 = delta * 4.0f;
        count -= 0x40;
        __m128 lanes = _mm_add_ps(_mm_shuffle_ps(d, d, 1), _mm_shuffle_ps(d, d, 5));
        __m128 vstep = _mm_shuffle_ps(_mm_set_ss(step4), _mm_set_ss(step4), 0);
        lanes = _mm_add_ps(lanes, _mm_shuffle_ps(d, d, 0x15));
        __m128 s = _mm_set_ss(start);
        __m128 ramp = _mm_add_ps(lanes, _mm_shuffle_ps(s, s, 0));
        {
            __m128 r = _mm_add_ps(_mm_mul_ps(ramp, _mm_load_ps(src + 0)), _mm_load_ps(dst + 0));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 0, r);
        }
        {
            __m128 r = _mm_add_ps(_mm_mul_ps(ramp, _mm_load_ps(src + 4)), _mm_load_ps(dst + 4));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 4, r);
        }
        {
            __m128 r = _mm_add_ps(_mm_mul_ps(ramp, _mm_load_ps(src + 8)), _mm_load_ps(dst + 8));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 8, r);
        }
        {
            __m128 r = _mm_add_ps(_mm_mul_ps(ramp, _mm_load_ps(src + 12)), _mm_load_ps(dst + 12));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 12, r);
        }
        {
            __m128 r = _mm_add_ps(_mm_mul_ps(ramp, _mm_load_ps(src + 16)), _mm_load_ps(dst + 16));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 16, r);
        }
        {
            __m128 r = _mm_add_ps(_mm_mul_ps(ramp, _mm_load_ps(src + 20)), _mm_load_ps(dst + 20));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 20, r);
        }
        {
            __m128 r = _mm_add_ps(_mm_mul_ps(ramp, _mm_load_ps(src + 24)), _mm_load_ps(dst + 24));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 24, r);
        }
        {
            __m128 r = _mm_add_ps(_mm_mul_ps(ramp, _mm_load_ps(src + 28)), _mm_load_ps(dst + 28));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 28, r);
        }
        {
            __m128 r = _mm_add_ps(_mm_mul_ps(ramp, _mm_load_ps(src + 32)), _mm_load_ps(dst + 32));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 32, r);
        }
        {
            __m128 r = _mm_add_ps(_mm_mul_ps(ramp, _mm_load_ps(src + 36)), _mm_load_ps(dst + 36));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 36, r);
        }
        {
            __m128 r = _mm_add_ps(_mm_mul_ps(ramp, _mm_load_ps(src + 40)), _mm_load_ps(dst + 40));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 40, r);
        }
        {
            __m128 r = _mm_add_ps(_mm_mul_ps(ramp, _mm_load_ps(src + 44)), _mm_load_ps(dst + 44));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 44, r);
        }
        {
            __m128 r = _mm_add_ps(_mm_mul_ps(ramp, _mm_load_ps(src + 48)), _mm_load_ps(dst + 48));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 48, r);
        }
        {
            __m128 r = _mm_add_ps(_mm_mul_ps(ramp, _mm_load_ps(src + 52)), _mm_load_ps(dst + 52));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 52, r);
        }
        {
            __m128 r = _mm_add_ps(_mm_mul_ps(ramp, _mm_load_ps(src + 56)), _mm_load_ps(dst + 56));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 56, r);
        }
        {
            __m128 r = _mm_add_ps(_mm_mul_ps(ramp, _mm_load_ps(src + 60)), _mm_load_ps(dst + 60));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 60, r);
        }
        start = delta * 64.0f + start;
        dst += 0x40;
        src += 0x40;
    }
    FUN_011342c0(dst, src, start, count);
}

// @ 0x01160300
void __cdecl FUN_01160300(float* dst, float* src, float start, float delta, int count)
{
    if (delta != 0.0f)
    {
        __m128 d = _mm_set_ss(delta);
        float step4 = delta * 4.0f;
        count -= 0x40;
        __m128 lanes = _mm_add_ps(_mm_shuffle_ps(d, d, 1), _mm_shuffle_ps(d, d, 5));
        __m128 vstep = _mm_shuffle_ps(_mm_set_ss(step4), _mm_set_ss(step4), 0);
        lanes = _mm_add_ps(lanes, _mm_shuffle_ps(d, d, 0x15));
        __m128 s = _mm_set_ss(start);
        __m128 ramp = _mm_add_ps(lanes, _mm_shuffle_ps(s, s, 0));
        {
            __m128 r = _mm_mul_ps(ramp, _mm_load_ps(src + 0));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 0, r);
        }
        {
            __m128 r = _mm_mul_ps(ramp, _mm_load_ps(src + 4));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 4, r);
        }
        {
            __m128 r = _mm_mul_ps(ramp, _mm_load_ps(src + 8));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 8, r);
        }
        {
            __m128 r = _mm_mul_ps(ramp, _mm_load_ps(src + 12));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 12, r);
        }
        {
            __m128 r = _mm_mul_ps(ramp, _mm_load_ps(src + 16));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 16, r);
        }
        {
            __m128 r = _mm_mul_ps(ramp, _mm_load_ps(src + 20));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 20, r);
        }
        {
            __m128 r = _mm_mul_ps(ramp, _mm_load_ps(src + 24));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 24, r);
        }
        {
            __m128 r = _mm_mul_ps(ramp, _mm_load_ps(src + 28));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 28, r);
        }
        {
            __m128 r = _mm_mul_ps(ramp, _mm_load_ps(src + 32));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 32, r);
        }
        {
            __m128 r = _mm_mul_ps(ramp, _mm_load_ps(src + 36));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 36, r);
        }
        {
            __m128 r = _mm_mul_ps(ramp, _mm_load_ps(src + 40));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 40, r);
        }
        {
            __m128 r = _mm_mul_ps(ramp, _mm_load_ps(src + 44));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 44, r);
        }
        {
            __m128 r = _mm_mul_ps(ramp, _mm_load_ps(src + 48));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 48, r);
        }
        {
            __m128 r = _mm_mul_ps(ramp, _mm_load_ps(src + 52));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 52, r);
        }
        {
            __m128 r = _mm_mul_ps(ramp, _mm_load_ps(src + 56));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 56, r);
        }
        {
            __m128 r = _mm_mul_ps(ramp, _mm_load_ps(src + 60));
            ramp = _mm_add_ps(ramp, vstep);
            _mm_store_ps(dst + 60, r);
        }
        start = delta * 64.0f + start;
        dst += 0x40;
        src += 0x40;
    }
    FUN_01134260((float*)dst, (float*)src, start, count);
}

// @ 0x011604d0
void BiquadObj::SetCoefficients(float* coeffs, int n)
{    int i = 0;
    int cnt = n / 2 + 1;
    for (; i < cnt; i++)
    {
        *coeffs = (0.54f - cosf((float)i * 6.2831855f / (float)n) * 0.46f) * *coeffs;
        coeffs++;
    }
}

// @ 0x01160540
void Fir64Obj::FUN_01160540(void)
{
    memset((char*)this + *(uint16_t*)this, 0,
                     *(uint8_t*)((char*)this + 6) * *(uint16_t*)((char*)this + 2));
}

// @ 0x01160560
void ButterworthObj::FUN_01160560(float* dst, float* src, float* coeffs, int count)
{
    float F[272];

    for (int t = 0; t < 8; t++) F[64 + t]  = 0.0f;
    for (int t = 0; t < 8; t++) F[132 + t] = 0.0f;
    for (int t = 0; t < 8; t++) F[200 + t] = 0.0f;

    for (int i = 0; i < 8; i++)
    {
        int r = 64 - 4 * i;
        for (int b = 0; b < 4; b++)
        {
            int base = 69 * b;
            F[base + 4 * i + 0] = coeffs[4 * i + 0];
            F[base + 4 * i + 1] = coeffs[4 * i + 1];
            F[base + 4 * i + 2] = coeffs[4 * i + 2];
            F[base + 4 * i + 3] = coeffs[4 * i + 3];
            F[base + r - 3] = coeffs[4 * i + 3];
            F[base + r - 2] = coeffs[4 * i + 2];
            F[base + r - 1] = coeffs[4 * i + 1];
            F[base + r - 0] = coeffs[4 * i + 0];
        }
    }

    for (int b = 0; b < 4; b++)
        F[69 * b + 32] = coeffs[32];

    for (int o = 0; o < count; o += 4)
    {
        for (int j = 0; j < 4; j++)
        {
            float acc = 0.0f;
            for (int t = 0; t < 68; t++)
                acc += F[68 * j + t] * src[o - 64 + t];
            dst[o + j] = acc;
        }
    }
}

struct FirSampleBuffer {
    int mPad0;
    float* mpSamples;                                           // +0x04
    int mPad8;
    short mPadC;
    uint16_t mStride;                                           // +0x0e, samples between two channels
    float* GetChannel(unsigned c) { return mpSamples + mStride * c; }
};
struct FirContext {
    char mPad[0x3000c];
    FirSampleBuffer* mpInput;                                   // +0x3000c
    FirSampleBuffer* mpOutput;                                  // +0x30010
};
struct FirState {                                               // the filter object's own header
    uint16_t mHistoryOffset, mHistorySize, mHistoryLength;
    uint8_t mChannels;                                          // +0x06
    float* GetHistory() { return (float*)((char*)this + mHistoryOffset); }
};

// @ 0x01160790
void ButterworthObj::FUN_01160790(void* ctx, void* coeffs)
{
    FirState* const state = (FirState*)this;
    FirContext* const context = (FirContext*)ctx;
    float* const coefficients = (float*)coeffs;
    FirSampleBuffer* const input = context->mpInput;
    FirSampleBuffer* const output = context->mpOutput;
    float* const start = state->GetHistory();
    float* history = start;
    for (unsigned c = 0; c < state->mChannels; c++) {
        float* const out = output->GetChannel(c);
        memcpy(out, history, state->mHistorySize);
        history += state->mHistoryLength;
        memcpy(out + state->mHistoryLength, input->GetChannel(c), state->mHistorySize);
    }
    for (unsigned c = 0; c < state->mChannels; c++) {
        float* const out = output->GetChannel(c);
        FUN_01160560(out, out + state->mHistoryLength, coefficients, state->mHistoryLength);
    }
    history = start;
    for (unsigned c = 0; c < state->mChannels; c++) {
        float* const in = input->GetChannel(c);
        FUN_01160560(output->GetChannel(c) + state->mHistoryLength, in + state->mHistoryLength, coefficients, 256 - state->mHistoryLength);
        memcpy(history, in + (256 - state->mHistoryLength), state->mHistorySize);
        history += state->mHistoryLength;
    }
    FirSampleBuffer* const swapped = context->mpOutput;
    context->mpOutput = context->mpInput;
    context->mpInput = swapped;
}

extern "C" float g_15c3f60[4][5];                                                  // 0x015c3f60  binomial rows by order
extern "C" float g_15c3fb0[4][5][5];                                               // 0x015c3fb0  expansion of each power, by order
extern "C" float g_15c4140[4][5];                                                  // 0x015c4140  numerators by order
#pragma intrinsic(memset)
// A Butterworth filter's coefficients: the bilinear transform of the prototype of this order (type 0 low-pass, 1 high-pass).
// @ 0x01160910
void ButterworthObj::FUN_01160910(float cutoff, int order, float sr, int type)
{
    memset(this, 0, sizeof(*this));
    float f[5] = { 0.0f };
    f[0] = 1.0f;

    if (type == 0)
        f[1] = 1.0f / tanf(((cutoff * 6.2831855f) / sr) * 0.5f);
    else if (type == 1)
        f[1] = tanf(((cutoff * 6.2831855f) / sr) * 0.5f);
    f[2] = (float)pow((double)f[1], 2.0);
    f[3] = (float)pow((double)f[1], 3.0);
    f[4] = (float)pow((double)f[1], 4.0);

    for (unsigned m = 0; m <= order; m++) {
        const float sgn = (type == 0 || (m & 1) == 0) ? 1.0f : -1.0f;
        mB[m] = g_15c4140[order - 1][m] * sgn;
        mA[m] = 0.0f;
        for (unsigned k = 0; k <= order; k++)
            mA[m] += ((f[k] * g_15c3fb0[order - 1][m][k]) * g_15c3f60[order - 1][k]) * sgn;
    }

    float inv = 1.0f / mA[0];
    for (int j = order; j >= 0; j--) {
        mB[j] *= inv;
        mA[j] *= inv;
    }

    float g = 0.0f;
    float h = 0.0f;
    for (unsigned j = 0; j <= order; j++) {
        const float sgn = (type == 0 || (j & 1) == 0) ? 1.0f : -1.0f;
        g += mA[j] * sgn;
        h += mB[j] * sgn;
    }

    float ratio = g / h;
    for (unsigned j = 0; j <= order; j++) {
        float& value = mB[j];
        value *= ratio;
    }
}
#pragma function(memset)


// @ 0x01160e00
void cIIRFilter::Process(cIIRBuffers* io)
{
    unsigned short xOff = mXOffset;
    unsigned short yOff = mYOffset;
    cIIRBufferDesc* in = io->mIn;
    cIIRBufferDesc* out = io->mOut;
    for (uint32_t ch = 0; ch < mChannels; ++ch) {
        float* xs = (float*)((char*)this + xOff) + ch * 5;
        float* ys = (float*)((char*)this + yOff) + ch * 5;
        const float* src = in->mData + in->mStride * ch;
        float* dst = out->mData + out->mStride * ch;

        float x1 = xs[0], x2 = xs[1], x3 = xs[2], x4 = xs[3];
        float y1 = ys[1], y2 = ys[2], y3 = ys[3], y4 = ys[4];
        float s0, s1, s2, s3 = 0, s4, s5, s6, s7 = 0;
        float o0, o1, o2, o3, o4, o5, o6, o7;
        for (int blk = 32; blk != 0; --blk) {
            s0 = src[0];
            o0 = IIRStep(mCoef, s0, x1, x2, x3, x4, y1, y2, y3, y4);
            dst[0] = o0;
            s1 = src[1];
            o1 = IIRStep(mCoef, s1, s0, x1, x2, x3, o0, y1, y2, y3);
            dst[1] = o1;
            s2 = src[2];
            o2 = IIRStep(mCoef, s2, s1, s0, x1, x2, o1, o0, y1, y2);
            dst[2] = o2;
            s3 = src[3];
            o3 = IIRStep(mCoef, s3, s2, s1, s0, x1, o2, o1, o0, y1);
            dst[3] = o3;
            s4 = src[4];
            o4 = IIRStep(mCoef, s4, s3, s2, s1, s0, o3, o2, o1, o0);
            dst[4] = o4;
            s5 = src[5];
            o5 = IIRStep(mCoef, s5, s4, s3, s2, s1, o4, o3, o2, o1);
            dst[5] = o5;
            s6 = src[6];
            o6 = IIRStep(mCoef, s6, s5, s4, s3, s2, o5, o4, o3, o2);
            dst[6] = o6;
            s7 = src[7];
            o7 = IIRStep(mCoef, s7, s6, s5, s4, s3, o6, o5, o4, o3);
            dst[7] = o7;
            src += 8;
            dst += 8;
            x1 = s7; x2 = s6; x3 = s5; x4 = s4;
            y1 = o7; y2 = o6; y3 = o5; y4 = o4;
        }
        xs[0] = s7;
        xs[4] = s3;
        xs[1] = s6;
        xs[2] = s5;
        xs[3] = s4;
        ys[1] = y1;
        ys[2] = y2;
        ys[3] = y3;
        ys[4] = y4;
    }
    io->mIn = out;
    io->mOut = in;
    // The original keeps `this` in ecx for the whole routine (it never writes ecx), so a
    // caller may keep a live value there. Without a use of `this` past the swap cl recycles
    // ecx for one of the two stores; this read keeps the channel count alive instead. (The
    // loop above would run 2^32 times for this count, so the store is unreachable in practice.)
    if (mChannels == 0xFFFFFFFFu)
        io->mIn = in;
}

// @ 0x01161540
void FUN_01161540(float* input, float scale, float* laneScale, uint32_t* output, int count)
{
    do {
        for (int lane = 0; lane < 8; lane++) {
            float value = input[lane] * scale;
            uint32_t result = BitsFromFloat(ExpCore(value, laneScale[lane]));
            if (value < 0.0f)
                result |= 0x80000000u;
            if (value == 0.0f)
                result = 0;
            output[lane] = result;
        }
        input += 8;
        laneScale += 8;
        output += 8;
        count -= 8;
    } while (count != 0);
}

// @ 0x01161900
// param_1 arrives in ecx (the retail build's first-arg-in-ecx ABI): declare __fastcall with the
// register slot then a dummy edx slot so param_2..param_6 land on the stack as the original reads them.
extern "C" void __fastcall SmoothControlPoints(int param_1, int param_edx, float* param_2, int param_3,
                                    int param_4, float* param_5, int param_6) {
    (void)param_edx;

    const float* pi = (const float*)param_1; // p[0x30..0x4c] fields

    if (!(g_016f1730 & 1)) {
        g_016f1730 |= 1;
        g_016f1720[0] = g_016f1720[1] = g_016f1720[2] = g_016f1720[3] = 0.003000020980834961f;
    }

    float work[0x100];

    // scale + |.| the whole 0x100-float input block: work[j] = fabs(scale[j&3] * src[j])
    {
        float sc[4] = { g_016f1720[0], g_016f1720[1], g_016f1720[2], g_016f1720[3] };
        for (int j = 0; j < 0x100; ++j)
            work[j] = AbsEps(sc[j & 3] * param_2[j]);
    }

    const float s30 = pi[0x30 / 4];
    const float s34 = pi[0x34 / 4];
    const float s38 = pi[0x38 / 4];
    const float s44 = pi[0x44 / 4];
    const float s48 = pi[0x48 / 4];

    int base = 0;
    if (*(const unsigned char*)(param_1 + 0x4c) != 0) {
        // `param_1[0x4c] != 0` path: solve into a scratch buffer, then write param_4.
        do {
            char zb[0x7c];
            memset(zb, 0, 0x7c);
            volatile char zv = zb[0x7b];
            (void)zv;
            float xch[0x20];
            float cch[0x20];
            float solved[0x20];

            float x = *param_5;
            for (int k = 0; k < 0x20; ++k) {
                x = x * 0.997f + work[base + k];
                xch[k] = x;
            }
            float c = param_5[1];
            for (int k = 0; k < 0x20; ++k) {
                float v = xch[k];
                if (!(v > s30)) {
                    if (!(s34 <= v)) c = (c < s48) ? (c - s48) : 0.0f;
                } else if (c > s38) {
                    c = s44 + c;
                }
                cch[k] = c;
            }
            *param_5 = xch[0x1f];
            param_5[1] = cch[0x1f];

            FUN_01161540(xch, 1.0f / s30, cch, (uint32_t*)solved, 0x20);

            float* out = (float*)(param_4 + base * 4);
            if (param_6 == 0) {
                for (int i = 0; i < 0x20; ++i) out[i] = solved[i];
            } else {
                for (int i = 0; i < 0x20; ++i)
                    out[i] = (solved[i] < out[i]) ? solved[i] : out[i];
            }
            base += 0x20;
        } while (base < 0x100);
    } else {
        // `param_1[0x4c] == 0` path: solve straight into param_3.
        do {
            char zb[0x7c];
            memset(zb, 0, 0x7c);
            volatile char zv = zb[0x7b];
            (void)zv;
            float xch[0x20];
            float cch[0x20];

            float x = *param_5;
            for (int k = 0; k < 0x20; ++k) {
                x = x * 0.997f + work[base + k];
                xch[k] = x;
            }
            float c = param_5[1];
            for (int k = 0; k < 0x20; ++k) {
                float v = xch[k];
                if (!(v > s30)) {
                    if (!(s34 <= v)) c = (c < s48) ? (c - s48) : 0.0f;
                } else if (c > s38) {
                    c = s44 + c;
                }
                cch[k] = c;
            }
            *param_5 = xch[0x1f];
            param_5[1] = cch[0x1f];

            FUN_01161540(xch, 1.0f / s30, cch, (uint32_t*)(param_3 + base * 4), 0x20);
            base += 0x20;
        } while (base < 0x100);
    }
}

// @ 0x011631c0
void cMixRamp::Mix(cIIRBuffers* io, unsigned count)
{
    cIIRBufferDesc* out = io->mOut;
    cIIRBufferDesc* in = io->mIn;
    float* params = (float*)this;
    for (unsigned i = 0; i < count; ++i) {
        float* orow = out->mData + out->mStride * i;
        float* irow = in->mData + in->mStride * i;
        float* extra = 0;
        if (mF4c) extra = (i == 0) ? orow : out->mData;
        MixKernel_01161900(irow, orow, extra, params, i);
        params += 2;
    }
    if (!mF4c) {
        for (unsigned i = 0; i < count; ++i) {
            float* irow = in->mData + in->mStride * i;
            float* orow = out->mData + out->mStride * i;
            for (int j = 0; j < 0x100; ++j) orow[j] *= irow[j];
        }
    } else {
        for (int i = (int)count - 1; i >= 0; --i) {
            float* irow = in->mData + in->mStride * i;
            float* orow = out->mData + out->mStride * i;
            float* base = out->mData;
            if (i < 1) base = orow;
            for (int j = 0; j < 0x100; ++j) orow[j] = irow[j] * base[j];
        }
    }
    cIIRBufferDesc* t = io->mOut;
    io->mOut = io->mIn;
    io->mIn = t;
}

// @ 0x01163380
void cMixRamp::Configure(float a, float b, float f, int n1, int n2, bool flag)
{
    mF30 = a;
    mF34 = b;
    mF38 = f;
    mF3c = n1;
    mF40 = n2;
    mF4c = flag ? 1 : 0;
    mF44 = f / (float)n1;
    mF48 = f / (float)n2;
}

// @ 0x011633e0
void cMixRamp::ResetState()
{
    memset(this, 0, 0x30);
}

// @ 0x011633f0
extern "C" int MixRampSin(float* dst, int n, float a, float b, int start, int total)
{
    float* out = dst;
    const float d = b - a;
    const int last = n + start - 1;
    int end;
    if (last > total - 1)
        end = total - 1;
    else
        end = last;

    for (; start < 0; start++)
        *out++ = a;

    const float step = 3.1415927f / ((float)total * 2.0f);
    if (d >= 0.0f)
    {
        for (; start <= end; start++)
            *out++ = a + (float)sin((double)((float)(start + 1) * step)) * d;
    }
    else
    {
        const float span = (float)total;
        for (; start <= end; start++)
            *out++ = b - (float)sin((double)((span - (float)(start + 1)) * step)) * d;
    }
    for (; start <= last; start++)
        *out++ = b;
    return 1;
}

// @ 0x01163520
extern "C" int MixRampSqrt(float* dst, int n, float a, float b, int start, int total)
{
    float* out = dst;
    const float d = b - a;
    const int last = n + start - 1;
    int end;
    if (last > total - 1)
        end = total - 1;
    else
        end = last;

    for (; start < 0; start++)
        *out++ = a;

    const float step = d / (float)sqrt((double)(float)total);
    if (d >= 0.0f)
    {
        for (; start <= end; start++)
            *out++ = a + (float)sqrt((double)((float)(start + 1))) * step;
    }
    else
    {
        const float span = (float)total;
        for (; start <= end; start++)
            *out++ = b - (float)sqrt((double)(span - (float)(start + 1))) * step;
    }
    for (; start <= last; start++)
        *out++ = b;
    return 1;
}

// @ 0x01163620
extern "C" int MixRampLinear(float* dst, int n, float a, float b, int start, int total)
{
    float* out = dst;
    const float d = b - a;
    const int last = n + start - 1;
    int end;
    if (last > total - 1)
        end = total - 1;
    else
        end = last;

    for (; start < 0; start++)
        *out++ = a;

    const float step = d / (float)total;
    if (d >= 0.0f)
    {
        for (; start <= end; start++)
            *out++ = a + (float)(start + 1) * step;
    }
    else
    {
        const float span = (float)total;
        for (; start <= end; start++)
            *out++ = b - (span - (float)(start + 1)) * step;
    }
    for (; start <= last; start++)
        *out++ = b;
    return 1;
}

// @ 0x01163710
extern "C" void MixBlockLinear(int n, float scale, float* coef, float* a, float* b, float* c)
{
    for (int i = 0; i < n; ++i) {
        b[i] = a[i] * scale + coef[i];
        c[i] = a[i];
    }
}

// @ 0x01163850
extern "C" void MixBlockCross(int n, float g0, float g1, float* acc,
                              float* e, float* f, float* g, float* out, float* out2)
{
    const float one = 1.0f;
    for (int i = 0; i < n; ++i) {
        out[i] = g0 * (one - g[i]) * *(e + i) + g[i] * f[i] * g1 + acc[i];
        out2[i] = (1.0f - g[i]) * e[i] + g[i] * f[i];
    }
}

// @ 0x01163b50
extern "C" void MixDispatch(cMixRamp* self, int n, int a3, int a4, float** params)
{
    if (params[2] == 0)
        MixBlockLinear(n, self->mCur, params[0], params[1], params[4], params[5]);
    else
        MixBlockCross(n, self->mCur, self->mPrev, params[0], params[1], params[2],
                      params[3], params[4], params[5]);
}

// @ 0x01163bc0
extern "C" void cMixRamp_ClearFade(cMixRamp* p)
{
    p->mCur = 0.0f;
    p->mPrev = 0.0f;
}

// @ 0x01163be0
void cMixRamp::SetFade(float f)
{
    if (fabsf(f) > 0.99f) {
        if (f > 0.0f) {
            mPrev = mCur;
            mCur = 0.99f;
            return;
        }
        f = -0.99f;
    }
    mPrev = mCur;
    mCur = f;
}

// @ 0x01163c30
extern "C" double MixCosPoly(float x)
{
    while (x > 6.2831855f) x -= 6.2831855f;
    float x2 = x * x;
    float x4 = x2 * x2;
    float x6 = x4 * x2;
    float x8 = x4 * x4;
    float x10 = x2 * x8;
    float x12 = x6 * x6;
    return 1.0 - 0.5 * x2 + x4 * 0.0416666679084301f - x6 * 0.0013888889225199819f
         + x8 * 2.4801587642286904e-05f - x10 * 2.755731998149713e-07f
         + x12 * 2.08767581000302e-09f;
}

// @ 0x01163ce0
extern "C" double MixSinPoly(float x)
{
    while (x > 6.2831855f) x -= 6.2831855f;
    float x2 = x * x;
    float x3 = x2 * x;
    float x5 = x3 * x2;
    float x7 = x5 * x2;
    float x9 = x7 * x2;
    float x11 = x9 * x2;
    float x13 = x11 * x2;
    return (double)x - x3 * 0.1666666716337204f + x5 * 0.008333330042660236f
         - x7 * 0.00019841270113829523f + x9 * 2.7557318844628753e-06f
         - x11 * 2.5052107943679403e-08f + x13 * 1.6058999963153298e-10f;
}

// @ 0x01163dc0
cMixRamp::~cMixRamp()
{
    void* b = mBuf;
    mVtbl = (void*)g_14d75b0;
    if (b) g_free_016f16f4(b);
    cMixRamp_BaseDtor(this);
}

// @ 0x01163df0
static void ScaleBlock(float* p, int n, float s)
{
    if ((int)p & 0xf) {
        p[0] *= s;
        const float s1 = p[1]; p[1] = s1 * s;
        n -= 2;
        p += 2;
    }
    if (n >= 16) {
        unsigned blocks = (unsigned)n >> 4;
        n -= blocks * 16;
        do {
            p[0] *= s;
            p[1] *= s;
            p[2] *= s;
            p[3] *= s;
            p[4] *= s;
            p[5] *= s;
            p[6] *= s;
            p[7] *= s;
            p[8] *= s;
            p[9] *= s;
            p[10] *= s;
            p[11] *= s;
            p[12] *= s;
            p[13] *= s;
            p[14] *= s;
            p[15] *= s;
            p += 16;
        } while (--blocks);
    }
    if (n >= 2) {
        unsigned pairs = (unsigned)n >> 1;
        do {
            p[0] *= s;
            p[1] *= s;
            p += 2;
        } while (--pairs);
    }
}

// @ 0x01163f50
void cMixRamp::ApplyWeights(int a, int b, float* scratch)
{
    const cMixFilterRow* fi = &((cMixFilterRow*)mFilter)[b + 2 * a];
    const cMixWeightRow* row = &((cMixWeightRow*)mWeight)[a];
    const short* bands = g_sfBandIndex_14d6fd0[*(const uint8_t*)&mF3c].bands;

    int n;
    if (!fi->mF07 || fi->mF08 != 2)
        n = 0x16;
    else if (fi->mF09)
        n = (*(const uint8_t*)&mF3c < 3) ? 8 : 6;
    else
        n = 0;

    int i;
    for (i = 0; i < n; i++) {
        int width = bands[i + 1] - bands[i];
        int gain = row->mLong[i];
        if (fi->mF13)
            gain += kPretab[i];
        float value = g_015c41ac[(gain << fi->mShift) * 2];
        if (value != 1.0f)
            ScaleBlock(scratch + bands[i], width, value);
    }

    if (n == 0x16)
        n = 0xd;
    else if (n != 0)
        n = 3;
    int band = n;
    for (; band < 0xd; band++) {
        const uint8_t* sb = (const uint8_t*)bands + 0x2e + band;
        int start = sb[0];
        int off = start * 3;
        int width = sb[1] - start;
        float v;

        v = g_015c41ac[((row->mShort[0][band] << fi->mShift) + fi->mF10 * 4) * 2];
        if (v != 1.0f)
            ScaleBlock(scratch + off, width, v);
        off += width;

        v = g_015c41ac[((row->mShort[1][band] << fi->mShift) + fi->mF11 * 4) * 2];
        if (v != 1.0f)
            ScaleBlock(scratch + off, width, v);

        v = g_015c41ac[((row->mShort[2][band] << fi->mShift) + fi->mF12 * 4) * 2];
        if (v != 1.0f)
            ScaleBlock(scratch + (width + off), width, v);
    }
}

// @ 0x01164140
// retail builds this with /GL + link /LTCG and its only caller passes the buffer in eax;
// see the stub in _at_01160000/ltcg/01164140.cpp.
void FUN_01164140(float* dst)
{
    for (float* p = dst; p != dst + kPlaneFloats; p += 3) {
        const float dif0 = (p[0] - p[kPlaneFloats + 0]) * kSqrtHalf;
        const float dif1 = (p[1] - p[kPlaneFloats + 1]) * kSqrtHalf;
        const float dif2 = (p[2] - p[kPlaneFloats + 2]) * kSqrtHalf;
        p[0] = (p[0] + p[kPlaneFloats + 0]) * kSqrtHalf;
        p[kPlaneFloats + 0] = dif0;
        p[1] = (p[1] + p[kPlaneFloats + 1]) * kSqrtHalf;
        p[kPlaneFloats + 1] = dif1;
        p[2] = (p[2] + p[kPlaneFloats + 2]) * kSqrtHalf;
        p[kPlaneFloats + 2] = dif2;
    }
}

// @ 0x01164200
void TerrainBrush::FillWeightMap(int tileIndex, float* dst)
{
    bool fill   = (mode == 1 && (modeFlags & 1) != 0) ? true : false;
    bool rotate = (mode == 1 && (modeFlags & 2) != 0) ? true : false;

    if (!fill) {
        if (rotate)
            FUN_01164140(dst);
        return;
    }

    BrushTile* tile = &tiles[tileIndex];
    u32 half = tile->flags & 1;
    float* res = dst + kCells;

    WeightMap m;
    for (int i = 0; i < kCells; ++i)
        m.weight[i] = kEmpty;

    if (tile->hasPolygon != 0 && tile->layoutKind == 2) {
        // ---- 3-row polygon layout: 13 column bands per row ------------------------
        const BrushTypeLayout& L = g_sfBandIndex_14d6fd0[brushType];
        int row = 0;
        if (tile->polygonAlt == 0) {
            const BrushTypeLayout& T = g_sfBandIndex_14d6fd0[brushType];
            u32 c10 = T.cols[10];
            u32 c11 = T.cols[11];
            int tailLen = T.cols[12] - c11;
            for (int base = 0x17; base < 0x3e; base += 0xd, ++row) {
                // last column band (from the right) whose residual is non-zero in this row
                int last = -1;
                for (int i = 12; i >= 0; --i) {
                    int w = L.cols[i + 1] - L.cols[i];
                    const float* p = &res[(row + 1) * w - 1 + L.cols[i] * 3];
                    for (int j = w; j > 0; --j, --p) {
                        if (*p != 0.0f) {
                            last = i;
                            i = -10;
                            j = -10;
                        }
                    }
                }
                for (int k = last + 1; k < 12; ++k) {
                    const u8* c = &g_sfBandIndex_14d6fd0[brushType].cols[k];
                    int w = c[1] - c[0];
                    int idx = row * w + c[0] * 3;
                    for (int j = 0; j < w; ++j)
                        SetCell(m, idx++, materials[base + k], half);
                }
                int to   = row * tailLen + c11 * 3;
                int from = (c11 - c10) * row + c10 * 3;
                for (int j = 0; j < tailLen; ++j)
                    CopyCell(m, to++, from, twoMaterial);
            }
        }
        else {
            const BrushTypeLayout& T = g_sfBandIndex_14d6fd0[brushType];
            u32 c10 = T.cols[10];
            u32 c11 = T.cols[11];
            u32 c12 = T.cols[12];
            int maxStart = 0;
            for (int base = 0x17; base < 0x3e; base += 0xd, ++row) {
                int last = 2;
                for (int i = 12; i > 2; --i) {
                    int w = L.cols[i + 1] - L.cols[i];
                    const float* p = &res[(row + 1) * w - 1 + L.cols[i] * 3];
                    for (int j = w; j > 0; --j, --p) {
                        if (*p != 0.0f) {
                            last = i;
                            i = -10;
                            j = -10;
                        }
                    }
                }
                int start = last + 1;
                if (maxStart < start)
                    maxStart = start;
                for (int k = start; k < 12; ++k) {
                    const u8* c = &g_sfBandIndex_14d6fd0[brushType].cols[k];
                    int w = c[1] - c[0];
                    int idx = w * row + c[0] * 3;
                    for (int j = 0; j < w; ++j)
                        SetCell(m, idx++, materials[base + k], half);
                }
                int tailLen = c12 - c11;
                int from = (c11 - c10) * row + c10 * 3;
                int to   = tailLen * row + c11 * 3;
                for (int j = 0; j < tailLen; ++j)
                    CopyCell(m, to++, from, twoMaterial);
            }
            if (maxStart < 4) {
                // nothing reached the first column bands: fill scanline bands 0..7 after the
                // last non-zero residual cell of rows 0..2
                int lastCell = -1;
                bool found = false;
                for (int r = 2; r >= 0 && !found; --r) {
                    for (int c = kCols - 1; c >= 0; --c) {
                        if (res[r * kCols + c] != 0.0f) {
                            lastCell = c + r * kCols;
                            found = true;
                            break;
                        }
                    }
                }
                const BrushTypeLayout& S = g_sfBandIndex_14d6fd0[brushType];
                int band = 0;
                while (S.bands[band] <= lastCell)
                    ++band;
                int idx = S.bands[band];
                for (; band < 8; ++band) {
                    const short* b = &g_sfBandIndex_14d6fd0[brushType].bands[band];
                    int len = b[1] - b[0];
                    for (int j = 0; j < len; ++j)
                        SetCell(m, idx++, materials[band], half);
                }
            }
        }
    }
    else {
        // ---- scanline layout: 21 bands over the whole 32x18 tile -----------------------
        int lastCell = 0;
        bool found = false;
        for (int r = 31; r >= 0 && !found; --r) {
            for (int c = kCols - 1; c >= 0; --c) {
                if (res[r * kCols + c] != 0.0f) {
                    lastCell = c + r * kCols;
                    found = true;
                    break;
                }
            }
        }
        const BrushTypeLayout& S = g_sfBandIndex_14d6fd0[brushType];
        int band = 0;
        while (S.bands[band] <= lastCell)
            ++band;
        int idx = S.bands[band];
        for (; band < 0x15; ++band) {
            const short* b = &g_sfBandIndex_14d6fd0[brushType].bands[band];
            int len = b[1] - b[0];
            for (int j = 0; j < len; ++j)
                SetCell(m, idx++, materials[band], half);
        }
        // replicate the type's tail cell over the rest of the tile
        int from = g_sfBandIndex_14d6fd0[brushType].bands[20];
        for (int n = kCells - g_sfBandIndex_14d6fd0[brushType].bands[21]; n > 0; --n, ++idx) {
            if (idx >= kCells)
                break;
            CopyCell(m, idx, from, twoMaterial);
        }
    }

    // ---- fold the working map into dst -------------------------------------------------
    int cell = 0;
    for (int r = 0; r < kCells; r += kCols) {
        for (int c = 0; c < kCols; ++c, ++cell) {
            float* d = &dst[r + c];
            if (m.weight[cell] == kEmpty) {
                if (rotate) {
                    float v = *d;
                    float w = res[r + c];
                    res[r + c] = (v - w) * 0.70710677f;
                    *d = (w + v) * 0.70710677f;
                }
            }
            else if (twoMaterial == 0) {
                float f = m.s[cell];
                float v = *d / (f + 1.0f);
                res[r + c] = v;
                *d = v * f;
            }
            else {
                float v = *d;
                *d = m.a[cell] * v;
                res[r + c] = m.b[cell] * v;
            }
        }
    }
}

// Puts the lines of short blocks back in frequency order, the three windows side by side (ISO 11172-3 reorder).
// @ 0x01165820
void CSubbandDecoder::Reorder(int gr, int ch, float* src, float* dst)
{
    const float* in = src;
    float* output = dst;
    SubbandEntry* entry = &mEntries[ch + 2 * gr];
    if (!entry->windowSwitchingFlag || entry->blockType != 2)
        return;
    if (entry->mixedBlockFlag) {
        int sfb;
        int start;
        int lines;
        int index;
        int srcLine;
        unsigned count;
        unsigned out;
        unsigned from;
        unsigned to;
        for (index = 0; index < 36; index++)
            dst[index] = src[index];
        for (sfb = 3, start = g_sfBandIndex_14d6fd0[samplingFrequency].cols[3], lines = g_sfBandIndex_14d6fd0[samplingFrequency].cols[4] - start; sfb < 13;
             sfb++, start = g_sfBandIndex_14d6fd0[samplingFrequency].cols[sfb], lines = g_sfBandIndex_14d6fd0[samplingFrequency].cols[sfb + 1] - start) {
            srcLine = start * 3;
            for (count = 0, out = 0; count < lines; count++, out += 3) {
                from = srcLine + count;
                to = srcLine + out;
                output[to] = in[from];
                from += lines;
                to++;
                output[to] = in[from];
                from += lines;
                to++;
                output[to] = in[from];
            }
        }
    } else {
        int sfb;
        int lines;
        int freq;
        int srcLine;
        int dstLine;
        const uint8_t* widths = g_reorderWidths + samplingFrequency * 10;
        dst[0] = src[0];
        dst[1] = src[4];
        dst[2] = src[8];
        dst[3] = src[1];
        dst[4] = src[5];
        dst[5] = src[9];
        dst[6] = src[2];
        dst[7] = src[6];
        dst[8] = src[10];
        dst[9] = src[3];
        dst[10] = src[7];
        dst[11] = src[11];
        dst[12] = src[12];
        dst[13] = src[16];
        dst[14] = src[20];
        dst[15] = src[13];
        dst[16] = src[17];
        dst[17] = src[21];
        dst[18] = src[14];
        dst[19] = src[18];
        dst[20] = src[22];
        dst[21] = src[15];
        dst[22] = src[19];
        dst[23] = src[23];
        dst[24] = src[24];
        dst[25] = src[28];
        dst[26] = src[32];
        dst[27] = src[25];
        dst[28] = src[29];
        dst[29] = src[33];
        dst[30] = src[26];
        dst[31] = src[30];
        dst[32] = src[34];
        dst[33] = src[27];
        dst[34] = src[31];
        dst[35] = src[35];
        for (sfb = 0, srcLine = 36, dstLine = 36; sfb < 10; sfb++) {
            lines = widths[sfb];
            const int twice = lines * 2;
            for (freq = 0; freq < lines; freq += 2) {
                const float* a = src + srcLine;
                float* b = dst + dstLine;
                b[0] = a[0];
                b[1] = a[lines];
                b[2] = a[twice];
                b[3] = a[1];
                b[4] = a[lines + 1];
                b[5] = a[twice + 1];
                srcLine += 2;
                dstLine += 6;
            }
            srcLine += twice;
        }
    }
}

// @ 0x01165d00
void CSubbandDecoder::Antialias(int gr, int ch, float* xr)
{
    SubbandEntry* gi = &mEntries[ch + 2 * gr];

    if (gi->windowSwitchingFlag && gi->blockType == 2 && !gi->mixedBlockFlag)
        return;

    float* end;
    if (gi->windowSwitchingFlag && gi->mixedBlockFlag && gi->blockType == 2)
        end = xr + 18;
    else
        end = xr + 558;

    for (float* p = xr; p < end; p += 18) {
        for (int ss = 0; ss < 8; ss++) {
            float* u = p + 17 - ss;
            float* __restrict d = p + 18 + ss;
            float bu = *u;
            *u = *u * g_antialiasCs[ss] - *d * g_antialiasCa[ss];
            *d = *d * g_antialiasCs[ss] + bu * g_antialiasCa[ss];
        }
    }
}

// @ 0x01165fa0
extern "C" void __cdecl FUN_01165fa0(int a4, int a8)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    float t1011;
    float t1012;
    float t1013;
    float t1014;
    float t1015;
    float t1016;
    float t1017;
    float t1018;
    float t1019;
    float t1020;
    float t1021;
    float t1022;
    float t1023;
    float t1024;
    float t1025;
    float t1026;
    float t1027;
    float t1028;
    float t1029;
    float t1030;
    float t1031;
    float t1032;
    float t1033;
    float t1034;
    t1001 = (int)((int)(a4));
    t1002 = (int)(t1001 + (int)72);
    if ((unsigned int)(t1001) < (unsigned int)(t1002)) {
        t1003 = (int)((int)(a8));
        t1004 = (int)(t1002 - t1001);
        t1005 = (int)(t1004 - (int)1);
        t1006 = (int)((unsigned int)(t1005) >> (int)2);
        t1007 = (int)(t1003 + (int)8);
        t1008 = (int)(t1001 + (int)144);
        t1009 = (int)(t1006 + (int)1);
        do {
            t1011 = (float)(*(float*)((char*)(t1008) - 72));
            t1012 = (float)(*(float*)((char*)(t1008)));
            t1013 = (float)(*(float*)((char*)(t1008) + 72));
            *(float*)((char*)(t1007) - 8) = (float)(*(float*)((char*)(t1008) - 144));
            *(float*)((char*)(t1007) - 4) = (float)(t1011);
            *(float*)((char*)(t1007)) = (float)(t1012);
            *(float*)((char*)(t1007) + 4) = (float)(t1013);
            t1014 = (float)(*(float*)((char*)(t1008) + 216));
            t1015 = (float)(*(float*)((char*)(t1008) + 288));
            t1016 = (float)(*(float*)((char*)(t1008) + 360));
            *(float*)((char*)(t1007) + 280) = (float)(*(float*)((char*)(t1008) + 144));
            *(float*)((char*)(t1007) + 284) = (float)(t1014);
            *(float*)((char*)(t1007) + 288) = (float)(t1015);
            *(float*)((char*)(t1007) + 292) = (float)(t1016);
            t1017 = (float)(*(float*)((char*)(t1008) + 504));
            t1018 = (float)(*(float*)((char*)(t1008) + 576));
            t1019 = (float)(*(float*)((char*)(t1008) + 648));
            *(float*)((char*)(t1007) + 568) = (float)(*(float*)((char*)(t1008) + 432));
            *(float*)((char*)(t1007) + 572) = (float)(t1017);
            *(float*)((char*)(t1007) + 576) = (float)(t1018);
            *(float*)((char*)(t1007) + 580) = (float)(t1019);
            t1020 = (float)(*(float*)((char*)(t1008) + 792));
            t1021 = (float)(*(float*)((char*)(t1008) + 864));
            t1022 = (float)(*(float*)((char*)(t1008) + 936));
            *(float*)((char*)(t1007) + 856) = (float)(*(float*)((char*)(t1008) + 720));
            *(float*)((char*)(t1007) + 860) = (float)(t1020);
            *(float*)((char*)(t1007) + 864) = (float)(t1021);
            *(float*)((char*)(t1007) + 868) = (float)(t1022);
            t1023 = (float)(*(float*)((char*)(t1008) + 1080));
            t1024 = (float)(*(float*)((char*)(t1008) + 1152));
            t1025 = (float)(*(float*)((char*)(t1008) + 1224));
            *(float*)((char*)(t1007) + 1144) = (float)(*(float*)((char*)(t1008) + 1008));
            *(float*)((char*)(t1007) + 1148) = (float)(t1023);
            *(float*)((char*)(t1007) + 1152) = (float)(t1024);
            *(float*)((char*)(t1007) + 1156) = (float)(t1025);
            t1026 = (float)(*(float*)((char*)(t1008) + 1368));
            t1027 = (float)(*(float*)((char*)(t1008) + 1440));
            t1028 = (float)(*(float*)((char*)(t1008) + 1512));
            *(float*)((char*)(t1007) + 1432) = (float)(*(float*)((char*)(t1008) + 1296));
            *(float*)((char*)(t1007) + 1436) = (float)(t1026);
            *(float*)((char*)(t1007) + 1440) = (float)(t1027);
            *(float*)((char*)(t1007) + 1444) = (float)(t1028);
            t1029 = (float)(*(float*)((char*)(t1008) + 1656));
            t1030 = (float)(*(float*)((char*)(t1008) + 1728));
            t1031 = (float)(*(float*)((char*)(t1008) + 1800));
            *(float*)((char*)(t1007) + 1720) = (float)(*(float*)((char*)(t1008) + 1584));
            *(float*)((char*)(t1007) + 1724) = (float)(t1029);
            *(float*)((char*)(t1007) + 1728) = (float)(t1030);
            *(float*)((char*)(t1007) + 1732) = (float)(t1031);
            t1032 = (float)(*(float*)((char*)(t1008) + 1944));
            t1033 = (float)(*(float*)((char*)(t1008) + 2016));
            t1034 = (float)(*(float*)((char*)(t1008) + 2088));
            *(float*)((char*)(t1007) + 2008) = (float)(*(float*)((char*)(t1008) + 1872));
            *(float*)((char*)(t1007) + 2012) = (float)(t1032);
            *(float*)((char*)(t1007) + 2016) = (float)(t1033);
            *(float*)((char*)(t1007) + 2020) = (float)(t1034);
            t1007 = (int)(t1007 + (int)16);
            t1008 = (int)(t1008 + (int)4);
            t1009 = (int)(t1009 - (int)1);
        } while (t1009 != (int)0);
    }
    return;
}

// Globals this file owns
const float kDenormGuard = 1e-18f;   // 0x014ce60c
extern "C" float g_016f1720[4] = {0};   // 0x016f1720
extern "C" int g_016f1730 = 0;   // 0x016f1730
