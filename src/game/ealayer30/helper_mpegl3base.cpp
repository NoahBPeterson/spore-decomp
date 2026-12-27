// src/game/ealayer30/helper_mpegl3base.cpp -- migrated from slice(s) s0116dd70, s01169f50, s01168520, s011675c0, s011666d0, s01165820, s0116efb0, s0116e4f0, s0116c750, s01145d10 by tools/migrate/rewrite.py
// Object file: ealayer30/helper_mpegl3base.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern "C" const float    g_imdct12Coef[];     // 0x014cbab0 IMDCT12 constants
extern "C" const float    g_imdct36Win[];      // 0x014cb7d0 IMDCT36 windows / tfcos
#include <string.h>
#include <malloc.h>
#include <xmmintrin.h>
#include <mmintrin.h>
#include <intrin.h>
#include "rw/audio/core/System.h"
#include <malloc.h>     // _alloca
void OnePole(float *, int, float const *, float *);
void ResampleFir(float *, int, float const *, float *);
int FindStream(int);

// ---- items of slice s01145d10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const float    g_imdct12Coef[];     // 0x014cbab0 IMDCT12 constants
extern "C" const float    g_imdct36Win[];      // 0x014cb7d0 IMDCT36 windows / tfcos
namespace rw {
namespace audio {
namespace core {
struct GranuleInfo {                            // size 0x18
    uint16_t part2And3Length;                   // +0x00
    uint16_t bigValues;                         // +0x02
    uint16_t scaleFacCompress;                  // +0x04
    uint8_t  globalGain;                        // +0x06
    uint8_t  windowSwitchingFlag;               // +0x07
    uint8_t  blockType;                         // +0x08
    uint8_t  mixedBlockFlag;                    // +0x09
    uint8_t  region0Count;                      // +0x0a
    uint8_t  region1Count;                      // +0x0b
    uint8_t  tableSelect[3];                    // +0x0c
    uint8_t  count1TableSelect;                 // +0x0f
    uint8_t  subBlockGain[3];                   // +0x10
    uint8_t  preFlag;                           // +0x13
    uint32_t scaleFacScale;                     // +0x14
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct HuffTable {                              // size 8
    uint16_t tableSize;                         // +0x0
    uint16_t pad02;
    int16_t* pEntries;                          // +0x4
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class CMpegLayer3Base {
public:
    uint8_t  pad00[0x3c];
    uint8_t  sfreq;                             // +0x3c
    uint8_t  pad3d[0x50 - 0x3d];
    HuffTable mHuffTables[32];                  // +0x50 .. +0x14f
    uint8_t  pad150[4];
    GranuleInfo mGranuleInfo[2][2];             // +0x154
    uint8_t  pad1b4[0x2c4 - 0x1b4];
    float*   mpLoadedPrevBlockX4;               // +0x2c4

    void Reorder(int gr, int ch, float* src, float* dst);   // 0x01145d10
    void Antialias(int gr, int ch, float* xr);              // 0x01146200
    void Imdct36X4(int gr, int ch, float* xr);              // 0x011467f0
    void InitHuffTables();                                  // 0x01146a90
};
}
}
}
namespace rw {
namespace audio {
namespace core {
void Imdct12X1Local(float* in, float* out);                                 // local body copy
}
}
}
namespace rw {
namespace audio {
namespace core {
static __declspec(noinline) void HELPER_Imdct36X1(const float* win, float* out, float* in);  // 0x0116e4f0
}
}
}
namespace rw {
namespace audio {
namespace core {
__declspec(noinline) void HELPER_Imdct36X4Implementation(float* in, float* out, float* tbl);// 0x0116efb0
}
}
}
namespace rw {
namespace audio {
namespace core {
void HELPER_Imdct12X4(float* in, float* out);                               // 0x011464a0
}
}
}
namespace rw {
namespace audio {
namespace core {
void HELPER_OverlapAddX4(float* in, float* tmp, float* out);                // 0x0116f960
}
}
}
namespace rw {
namespace audio {
namespace core {
void Imdct12X1Local(float* in, float* out)
{
    // Zero only this lane's slots: 36 floats at stride 4 (the original's strided zero loop).
    for (int k = 0; k < 36; k++)
        out[4 * k] = 0.0f;
    for (int w = 0; w < 3; w++) {
        float* p = in + 4 * w;
        float A = p[0x00];
        float B = p[0x0c];
        float C = p[0x18];
        float D = p[0x24];
        float E = p[0x30];
        float F = p[0x3c];
        // in-place prefix sums (no re-read of the overwritten slots)
        p[0x0c] = A + B;
        p[0x18] = C + B;
        p[0x3c] = E + F;
        p[0x30] = E + D;
        p[0x24] = (A + B) + (C + D);
        float u5 = (C + D) + (E + F);
        p[0x3c] = u5;

        float v26 = (E + D) * 0.5f + A;
        float v14 = (C + B) * 0.8660254f;
        float t33 = v26 - v14;
        float t34 = v26 + v14;
        float W   = u5 * 0.5f + (A + B);
        float vX  = ((A + B) - u5) * 0.70710677f;
        float t44 = ((A + B) + (C + D)) * 0.8660254f;
        float t46 = W - t44;
        float t47 = W + t44;
        float t48 = t46 * 1.9318516f;
        float t49 = t47 * 0.5176381f;
        float t53 = t34 - t49;
        float t58 = (t49 + t34) * 0.50431448f;
        float t56 = t53 * 3.8306489f;
        float t61 = (vX + (A - (E + D))) * 0.54119611f;
        float t64 = ((A - (E + D)) - vX) * 1.306563f;
        float t68 = (t48 + t33) * 0.63023621f;
        float t81 = (t33 - t48) * 0.82133979f;
        float* o = out + 0x18 + 0x18 * w;
        o[0x00] += t81 * 0.13052619f;
        o[0x04] += t64 * 0.38268343f;
        o[0x08] += t56 * 0.60876143f;
        o[0x0c] += t56 * -0.79335332f;
        o[0x10] += t64 * -0.92387950f;
        o[0x14] += t81 * -0.99144489f;
        o[0x18] += t68 * -0.99144489f;
        o[0x1c] += t61 * -0.92387950f;
        o[0x20] += t58 * -0.79335332f;
        o[0x24] += t58 * -0.60876143f;
        o[0x28] += t61 * -0.38268343f;
        o[0x2c] += t68 * -0.13052619f;
    }
}
}
}
}
// ---- items of slice s01145d10 end

// ---- items of slice s0116c750 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float isRatioTable[16] = { 0.0f, 0.2679492f, 0.57735026f, 1.0f, 1.7320508f, 3.732051f, 1e+11f, -3.732051f, -1.7320508f, -1.0f, -0.57735026f, -0.2679492f, 0.0f, 0.2679492f, 0.57735026f, 1.0f };    // 0x014da6d8  tan(is_pos * PI / 12)
extern "C" float       ioPowTable[2][32];   // 0x014da718  io^n, io = 2^-0.25 / 2^-0.5
extern void III_ms_stereo(float* xr);       // 0x0116c600 (static, EAX = xr, in the original)
typedef unsigned char  u8;
typedef unsigned short u16;
enum { SBLIMIT = 32, SSLIMIT = 18, kLines = SBLIMIT * SSLIMIT };
struct SFBandIndex {
    short l[23];
    u8    s[14];
};
namespace rw { namespace audio { namespace core { extern const short kSfbBounds[]; } } }   // 0x014da570
#define sfBandIndexLSF ((const SFBandIndex*)rw::audio::core::kSfbBounds)
struct III_gr_info {                         // 0x18 bytes
    u16  part2_3_length;                     // +0x00 (unused here)
    u16  big_values;                         // +0x02 (unused here)
    u16  scalefac_compress;                  // +0x04
    u8   global_gain;                        // +0x06 (unused here)
    char window_switching_flag;              // +0x07
    char block_type;                         // +0x08
    char mixed_block_flag;                   // +0x09
    u8   pad[0x18 - 0x0a];
};
struct III_scalefac {
    short l[23];                             // +0x00
    short s[3][13];                          // +0x2e
};
class Layer3DecoderLSF {
public:
    void III_stereo(int gr, float xr[2][kLines]);

    u8           pad0[0x2f];
    char         lsf;                        // +0x2f
    u8           sampling_frequency;         // +0x30
    u8           pad31[0x37 - 0x31];
    char         mode;                       // +0x37  (1 = joint stereo)
    u8           mode_ext;                   // +0x38
    u8           pad39[0x70 - 0x39];
    III_gr_info  gr_info[11];                // +0x70
    III_scalefac scalefac;                   // +0x14c (right channel)
};
static __forceinline void i_stereo_k_values(float k[2][kLines], unsigned int is_pos, int io, int i)
{
    if (is_pos == 0) {
        k[0][i] = 1.0f;
        k[1][i] = 1.0f;
    } else if (is_pos & 1) {
        k[0][i] = ioPowTable[io][(is_pos + 1) >> 1];
        k[1][i] = 1.0f;
    } else {
        k[0][i] = 1.0f;
        k[1][i] = ioPowTable[io][is_pos >> 1];
    }
}
// ---- items of slice s0116c750 end

// ---- items of slice s0116e4f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define IN(i)  in[(i) * 4]
#define OUT(i) out[(i) * 4]
// ---- items of slice s0116e4f0 end

// ---- items of slice s011666d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const float kImdctWindows[4][36];  // 0x014d7370
extern "C" void* __cdecl memset(void* pDst, int nValue, unsigned int nBytes);
// Retail passes the two pointers in registers (out in EAX, in on the stack); __fastcall puts
// them in ECX/EDX at the call sites, which reproduces the register-argument shape far better
// than a cdecl push of both pointers.
void __fastcall HELPER_Imdct12X1(float* pOut, float* pIn);
extern void* (*const g_pfnAudioAlloc)(unsigned int nBytes);
struct BandState
{
    unsigned char mPad00[7];         // +0x00
    bool          mbLeftWindow;      // +0x07 the previous block overlaps this one
    unsigned char mnWindowSequence;  // +0x08 2 = eight short windows (12-point IMDCTs)
    bool          mbRightWindow;     // +0x09 this block overlaps the next one
    unsigned char mPad0a[0x0e];      // +0x0a
};
class HELPER_Imdct12X4Implementation
{
public:
    void Transform(unsigned int nChannel, unsigned int nBlock, float* pOutput);  // 0x011673e0

    unsigned char mPad000[0x48];   // +0x000
    unsigned char mnChannelCount;  // +0x048
    unsigned char mPad049[0x0f];   // +0x049
    BandState     mBands[14];      // +0x058 entry = nBlock + 2 * nChannel
    unsigned char mPad1a8[8];      // +0x1a8
    void*         mpWorkBuffer;    // +0x1b0 mnChannelCount * 0x900 bytes (8 blocks of 72 floats)
};
#define ADD(k)  pOut[lane + (k)] = pIn[lane + (k)] + pHistory[lane + (k)]
#define ROT(k)  pHistory[lane + (k)] = pIn[lane + (k) + 72]
// ---- items of slice s011666d0 end

// ---- items of slice s011675c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int g_compactBlocks = 0;                                      // 0x016f1734  packed-layout switch
extern "C" const unsigned short g_sizeTable[];                         // 0x014d76e8  u16 per-index sizes
extern "C" const short g_spanTable[112] = { 4622, 8218, 4650, 2054, 3082, 4622, 8216, 3116, 2054, 3082, 4622, 7704, 4648, 0, 0, 18048, 0, 32, 64, 96, 128, 160, 192, 224, 256, 288, 320, 352, 384, 416, 448, 0, 0, 32, 48, 56, 64, 80, 96, 112, 128, 160, 192, 224, 256, 320, 384, 0, 0, 32, 40, 48, 56, 64, 80, 96, 112, 128, 160, 192, 224, 256, 320, 0, 0, 32, 48, 56, 64, 80, 96, 112, 128, 144, 160, 176, 192, 224, 256, 0, 0, 8, 16, 24, 32, 40, 48, 56, 64, 80, 96, 112, 128, 144, 160, 0, 0, 8, 16, 24, 32, 40, 48, 56, 64, 80, 96, 112, 128, 144, 160, 0 };                         // 0x014d7608  s16 per-block spans
#ifndef HEIGHTCODEC_H
#endif
struct Cell { float f[8]; };
struct Row { Cell c[9]; };
#define NEGATE_CELL(i) r->c[i].f[5] *= -1.0f; r->c[i].f[7] *= -1.0f;
extern "C" void* (__cdecl* const g_alloc_016f16ec)(unsigned size);     // 0x016f16ec  block allocator
extern "C" void  (__cdecl* const g_free_016f16f4)(void* p);            // 0x016f16f4  block release
struct cHeightCodec {
    virtual void Slot00() = 0;
    virtual int  ResolveId(unsigned id) = 0;          // +0x04
    virtual void Slot08() = 0;
    virtual void ReleaseSource() = 0;                 // +0x0c
    virtual void Slot10() = 0;
    virtual void OnAllocated() = 0;                   // +0x14
    virtual ~cHeightCodec();

    unsigned      mSize04;          // +0x04  divisor read back from the size table
    unsigned      mSize08;          // +0x08  same size table value
    unsigned      mField0c;         // +0x0c
    int           mBlockSize;       // +0x10  signed span from the span table
    int           mComputedSize;    // +0x14  derived block size
    unsigned char mCellDim;         // +0x18  4 - packed dimension bits
    unsigned char mPad19[0x0b];     // +0x19
    const unsigned char* mpSourceData;  // +0x24  packed id seen as four bytes
    unsigned      mSourceCopy;      // +0x28
    unsigned      mCursor;          // +0x2c
    unsigned      mCursorOffset;    // +0x30
    unsigned      mCursorExtra;     // +0x34
    unsigned char mPad38[2];        // +0x38
    unsigned char mMode3a;          // +0x3a  outer layout switch
    unsigned char mMode3b;          // +0x3b  inner layout switch
    unsigned char mMode3c;          // +0x3c
    unsigned char mPad3d;           // +0x3d
    unsigned char mBit3e;           // +0x3e  descriptor bit 0x13
    unsigned char mBit3f;           // +0x3f  descriptor bit 0x10
    unsigned char mNibble40;        // +0x40  descriptor bits 0x0c..0x0f
    unsigned char mIndex41;         // +0x41  size-table index
    unsigned char mBit42;           // +0x42  descriptor bit 0x09
    unsigned char mType43;          // +0x43  descriptor bits 0x06..0x07
    unsigned char mType44;          // +0x44  descriptor bits 0x04..0x05
    unsigned char mBit45;           // +0x45  descriptor bit 0x03
    unsigned char mBit46;           // +0x46  descriptor bit 0x02
    unsigned char mInited;          // +0x47  data allocated
    unsigned char mBlockCount;      // +0x48  1 or 2 blocks per size
    unsigned char mPad49[3];        // +0x49
    unsigned      mHandle4c;        // +0x4c  id handed to ResolveId when no pointer
    void*         mpData;           // +0x50  allocated block data

    cHeightCodec();
    void SetHandle(unsigned handle);
    int  Decode(unsigned desc);
    void AllocBlocks();
    int  ResetPacket(unsigned handle, unsigned unused);
    int  ResolveSource();
    void CopyHandle();
};

struct cHeightBlock : cHeightCodec {
    unsigned char mReserved[0x1b0 - 0x54];   // +0x54
    void*         mpLinked;                  // +0x1b0
    virtual ~cHeightBlock();
};
// ---- items of slice s011675c0 end

// ---- items of slice s01168520 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const int16_t KS_DctMatrix[512] = {
    16364, 16207, 15893, 15426, 14811, 14053, 13160, 12140, 11003, 9760, 8423, 7005, 5520, 3981, 2404, 804,
    16207, 14811, 12140, 8423, 3981, -803, -5519, -9759, -13159, -15425, -16363, -15892, -14052, -11002, -7004, -2403,
    15893, 12140, 5520, -2403, -9759, -14810, -16363, -14052, -8422, -803, 7005, 13160, 16207, 15426, 11003, 3981,
    15426, 8423, -2403, -12139, -16363, -13159, -3980, 7005, 14811, 15893, 9760, -803, -11002, -16206, -14052, -5519,
    14811, 3981, -9759, -16363, -11002, 2404, 14053, 15426, 5520, -8422, -16206, -12139, 804, 13160, 15893, 7005,
    14053, -803, -14810, -13159, 2404, 15426, 12140, -3980, -15892, -11002, 5520, 16207, 9760, -7004, -16363, -8422,
    13160, -5519, -16363, -3980, 14053, 12140, -7004, -16206, -2403, 14811, 11003, -8422, -15892, -803, 15426, 9760,
    12140, -9759, -14052, 7005, 15426, -3980, -16206, 804, 16364, 2404, -15892, -5519, 14811, 8423, -13159, -11002,
    11003, -13159, -8422, 14811, 5520, -15892, -2403, 16364, -803, -16206, 3981, 15426, -7004, -14052, 9760, 12140,
    9760, -15425, -803, 15893, -8422, -11002, 14811, 2404, -16206, 7005, 12140, -14052, -3980, 16364, -5519, -13159,
    8423, -16363, 7005, 9760, -16206, 5520, 11003, -15892, 3981, 12140, -15425, 2404, 13160, -14810, 804, 14053,
    7005, -15892, 13160, -803, -12139, 16207, -8422, -5519, 15426, -14052, 2404, 11003, -16363, 9760, 3981, -14810,
    5520, -14052, 16207, -11002, 804, 9760, -15892, 14811, -7004, -3980, 13160, -16363, 12140, -2403, -8422, 15426,
    3981, -11002, 15426, -16206, 13160, -7004, -803, 8423, -14052, 16364, -14810, 9760, -2403, -5519, 12140, -15892,
    2404, -7004, 11003, -14052, 15893, -16363, 15426, -13159, 9760, -5519, 804, 3981, -8422, 12140, -14810, 16207,
    804, -2403, 3981, -5519, 7005, -8422, 9760, -11002, 12140, -13159, 14053, -14810, 15426, -15892, 16207, -16363,
    16384, 16384, 16384, 16384, 16384, 16384, 16384, 16384, 16384, 16384, 16384, 16384, 16384, 16384, 16384, 16384,
    16305, 15679, 14449, 12665, 10394, 7723, 4756, 1606, -1605, -4755, -7722, -10393, -12664, -14448, -15678, -16304,
    16069, 13623, 9102, 3196, -3195, -9101, -13622, -16068, -16068, -13622, -9101, -3195, 3196, 9102, 13623, 16069,
    15679, 10394, 1606, -7722, -14448, -16304, -12664, -4755, 4756, 12665, 16305, 14449, 7723, -1605, -10393, -15678,
    15137, 6270, -6269, -15136, -15136, -6269, 6270, 15137, 15137, 6270, -6269, -15136, -15136, -6269, 6270, 15137,
    14449, 1606, -12664, -15678, -4755, 10394, 16305, 7723, -7722, -16304, -10393, 4756, 15679, 12665, -1605, -14448,
    13623, -3195, -16068, -9101, 9102, 16069, 3196, -13622, -13622, 3196, 16069, 9102, -9101, -16068, -3195, 13623,
    12665, -7722, -15678, 1606, 16305, 4756, -14448, -10393, 10394, 14449, -4755, -16304, -1605, 15679, 7723, -12664,
    11585, -11584, -11584, 11585, 11585, -11584, -11584, 11585, 11585, -11584, -11584, 11585, 11585, -11584, -11584, 11585,
    10394, -14448, -4755, 16305, -1605, -15678, 7723, 12665, -12664, -7722, 15679, 1606, -16304, 4756, 14449, -10393,
    9102, -16068, 3196, 13623, -13622, -3195, 16069, -9101, -9101, 16069, -3195, -13622, 13623, 3196, -16068, 9102,
    7723, -16304, 10394, 4756, -15678, 12665, 1606, -14448, 14449, -1605, -12664, 15679, -4755, -10393, 16305, -7722,
    6270, -15136, 15137, -6269, -6269, 15137, -15136, 6270, 6270, -15136, 15137, -6269, -6269, 15137, -15136, 6270,
    4756, -12664, 16305, -14448, 7723, 1606, -10393, 15679, -15678, 10394, -1605, -7722, 14449, -16304, 12665, -4755,
    3196, -9101, 13623, -16068, 16069, -13622, 9102, -3195, -3195, 9102, -13622, 16069, -16068, 13623, -9101, 3196,
    1606, -4755, 7723, -10393, 12665, -14448, 15679, -16304, 16305, -15678, 14449, -12664, 10394, -7722, 4756, -1605
};
struct cSynthWindow;
void SetWindow(cSynthWindow* p, int type);                             // 0x01173460
void Interpolate(int n, const float* in, float* out, int* pos, unsigned* frac, int hi, int lo); // 0x01173770
namespace Snd {
static __forceinline __m64 ReverseWords(__m64 q)
{
    const __m64 hi = _mm_srli_si64(_mm_unpackhi_pi32(q, q), 16); // [w3,w2,w3,0]
    const __m64 lo = _mm_srli_si64(_mm_unpacklo_pi32(q, q), 16); // [w1,w0,w1,0]
    return _mm_unpacklo_pi32(hi, lo);                             // [w3,w2,w1,w0]
}
}
namespace Snd {
static __forceinline int16_t DctTap(const __m64* row, const __m64* s)
{
    __m64 t = _mm_add_pi32(_mm_madd_pi16(row[0], s[0]), _mm_madd_pi16(row[1], s[1]));
    t = _mm_add_pi32(t, _mm_madd_pi16(row[2], s[2]));
    t = _mm_add_pi32(t, _mm_madd_pi16(row[3], s[3]));
    t = _mm_add_pi32(t, _mm_srli_si64(t, 32));
    t = _mm_srai_pi32(t, 14);
    return (int16_t)_mm_cvtsi64_si32(t);
}
}
namespace Snd {
struct Resampler;
}
namespace Snd {
struct SndSource {
    int (*read)(SndSource* self, int count, float* dst0, float* dst1, char fmt);
};
}
namespace Snd {
typedef int (*SndResampleFn)(int count, float* dst, float* src, int* num, int* frac,
                             int stepHi, int stepLo);
}
namespace Snd {
union Fixed16 {
    int value;
    struct { short frac; short whole; }; // +0x00 / +0x02
};
}
namespace Snd {
struct Resampler {
    int (*process)(Resampler* self, int count, float* out0, float* out1); // 0x00 entry point
    int            field_04;   // 0x04
    SndSource*     source;     // 0x08
    int            field_0c;   // 0x0c
    int            field_10;   // 0x10
    int            field_14;   // 0x14
    short          field_18;   // 0x18
    char           fmt;        // 0x1a
    char           field_1b;   // 0x1b
    union { int step; float step_f; }; // 0x1c fixed-point step (1.0 == 0x10000)
    Fixed16        acc;        // 0x20 fractional accumulator
    SndResampleFn  resample;   // 0x24
    short          flag_28;    // 0x28 priming flag
    short          nOffset;    // 0x2a filter offset
    float          hist[4];    // 0x2c previous output samples
    char           pad_3c[0x14]; // 0x3c..0x4f
    float          ratio;      // 0x50
};
}
namespace Snd {
extern "C" void Clear8(void* state) throw(...);                                        // 0x01173100
}
namespace Snd {
}
namespace Snd {
}
namespace Snd {
}
namespace Snd {
}
namespace Snd {
int  FUN_01173c10(int count, float* dst, float* src, int* num, int* frac, int hi, int lo); // 0x01173c10
}
namespace Snd {
int  FUN_01173eb0(int count, float* dst, float* src, int* num, int* frac, int hi, int lo); // 0x01173eb0
}
namespace Snd {
int  FUN_01173fa0(int count, float* dst, float* src, int* num, int* frac, int hi, int lo); // 0x01173fa0
}
namespace Snd {
struct SndPitchState {
    char  pad_00[0x20];
    float field_20;   // 0x20
    float field_24;   // 0x24
};
}
// ---- items of slice s01168520 end

// ---- items of slice s01169f50 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g[0x40];   // 0x016f1740
// ---- items of slice s01169f50 end

// ---- items of slice s0116dd70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const float g_antialiasCs_14da818[8] = { 0.8574929f, 0.881742f, 0.94962865f, 0.9833146f, 0.9955178f, 0.9991606f, 0.9998992f, 0.99999315f };              // 0x014da818
extern "C" const float g_antialiasCa_14da838[8] = { -0.51449573f, -0.47173196f, -0.31337744f, -0.1819132f, -0.09457419f, -0.040965583f, -0.014198569f, -0.0036999746f };              // 0x014da838
extern "C" const float g_antialiasCaPos_14cba4c[8] = { 0.0036999746f, 0.014198569f, 0.040965583f, 0.09457419f, 0.1819132f, 0.31337744f, 0.47173196f, 0.51449573f };           // 0x014cba4c
struct SFBandIndex_s0116dd70 {
    short l[23];      // +0x00
    u8    s[14];      // +0x2e
};
#define sfBandIndexLSF_14da570 ((const SFBandIndex_s0116dd70*)rw::audio::core::kSfbBounds)
extern "C" const u8 g_reorderWidths_14cba10[];                // 0x014cba10
struct III_gr_info_s0116dd70 {
    u8  pad00[0x07];            // +0x00
    u8  windowSwitchingFlag;    // +0x07
    u8  blockType;              // +0x08
    u8  mixedBlockFlag;         // +0x09
    u8  pad0a[0x0e];
};
class HELPER_CMpegLayer3Base_s0116dd70 {
public:
    void Reorder(int gr, int ch, float* src, float* dst);       // 0x0116dd70
    void Antialias(int gr, int ch, float* xr);                  // 0x0116e250

    u8     mBaseHead[0x30];                 // +0x00 .. +0x2f  (vftable + base state)
    u8     samplingFrequency;               // +0x30
    u8     mBaseTail[0x17];                 // +0x31 .. +0x47
    u8     pad48[0x28];                     // +0x48 .. +0x6f
    III_gr_info_s0116dd70 gr_info[4];       // +0x70
};
// ---- items of slice s0116dd70 end

// ---- items of slice s0116efb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const float g_imdct36WinHybrid[];      // 0x014da860 IMDCT36 windows (hybrid stage)
namespace rw {
namespace audio {
namespace core {
class System_s0116_efb0 {
public:
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class System;
extern System* gSystem;                                     // 0x016e61a8
}
}
}
namespace rw {
namespace audio {
namespace core {
}
}
}
namespace rw {
namespace audio {
namespace core {
static void CallImdct36X1(const float* win, float* out, float* in)
{
    _alloca(4);
    HELPER_Imdct36X1(win, out, in);
}
}
}
}
namespace rw {
namespace audio {
namespace core {
struct cMpegHybridDecoder {
    uint8_t     pad00[0x3c];                    // +0x000
    uint8_t     mChannels;                      // +0x03c  hybrid planes allocated
    uint8_t     pad3d[0x70 - 0x3d];             // +0x03d
    GranuleInfo mGranules[4];                   // +0x070  [2*granule + channel]
    uint8_t     padD0[0x1c8 - 0xd0];            // +0x0d0
    float*      mpHybridHistory;                // +0x1c8  one 0x900-byte plane per granule

    void Hybrid(int gr, int ch, float* buf);    // 0x0116fc20
};
}
}
}
// ---- items of slice s0116efb0 end

// @ 0x011464a0
namespace rw { namespace audio { namespace core {
void HELPER_Imdct12X4(float* x, float* y)
{
    if (((unsigned)x | (unsigned)y) & 0xf) {
        for (int i = 0; i < 4; i++)
            Imdct12X1Local(x + i, y + i);
        return;
    }
    memset(y, 0, 0x240);
    const float* c = g_imdct12Coef;
    float* xend = x + 12;
    do {
        for (int j = 0; j < 4; j++) {
            float v2 = x[0x30 + j];
            float v6 = v2 + x[0x24 + j];
            float v10 = x[0x24 + j] + x[0x18 + j];
            float v14 = x[0x18 + j] + x[0x0c + j];
            x[0x30 + j] = v6;
            float v18 = x[0x0c + j] + x[j];
            x[0x18 + j] = v14;
            v2 = (x[0x3c + j] + v2) + v10;
            x[0x0c + j] = v18;
            v10 = v10 + v18;
            x[0x3c + j] = v2;
            x[0x24 + j] = v10;
            v14 = v14 * 0.8660254f;
            float v26 = x[j] + v6 * 0.5f;
            float v27 = v26 - v14;
            v26 = v26 + v14;
            v18 = v18 + v2 * 0.5f;
            v10 = v10 * 0.8660254f;
            float v19 = (v18 - v10) * 1.9318516f;
            float v2b = (v18 + v10) * 0.5176381f;
            v18 = (x[0x0c + j] - x[0x3c + j]) * 0.70710677f;
            float v3b = (v26 + v2b) * 0.5043145f;
            v10 = ((x[j] - x[0x30 + j]) + v18) * 0.5411961f;
            float v14b = (v27 + v19) * 0.6302362f;
            v27 = (v27 - v19) * 0.8213398f;
            v18 = ((x[j] - x[0x30 + j]) - v18) * 1.306563f;
            v2b = (v26 - v2b) * 3.830649f;
            y[0x18 + j] += v27 * 0.13052619f;
            y[0x1c + j] += v18 * 0.38268343f;
            y[0x20 + j] += v2b * 0.6087614f;
            y[0x24 + j] += v2b * -0.7933533f;
            y[0x28 + j] += v18 * -0.9238795f;
            y[0x2c + j] += v27 * -0.9914449f;
            y[0x30 + j] += v14b * -0.9914449f;
            y[0x34 + j] += v10 * -0.9238795f;
            y[0x38 + j] += v3b * -0.7933533f;
            y[0x3c + j] += v3b * -0.6087614f;
            y[0x40 + j] += v10 * -0.38268343f;
            y[0x44 + j] += v14b * -0.13052619f;
        }
        x += 4;
        y += 0x60 / 4;
    } while (x != xend);
}
}}}  // namespace rw::audio::core

// @ 0x011467f0
namespace rw { namespace audio { namespace core {
void CMpegLayer3Base::Imdct36X4(int gr, int ch, float* xr)
{
    GranuleInfo* gi = &mGranuleInfo[gr][ch];
    float* hybrid = (float*)((uint8_t*)mpLoadedPrevBlockX4 + gr * 0x900);
    __declspec(align(16)) float tmp[0x240 / 4];
    _alloca(8);   // make the frame dynamic so the epilogue restores the saved regs from ebp
                  // instead of popping them off an esp the __fastcall cleanup left 8 bytes low
    int flag = 0;
    if (gi->windowSwitchingFlag && gi->mixedBlockFlag) {
        uint8_t* t = (uint8_t*)tmp;
        uint8_t* in = (uint8_t*)xr;           // the sub-block inputs are 4 bytes apart
        HELPER_Imdct36X1(g_imdct36Win, (float*)(t + 0), (float*)(in + 0));
        HELPER_Imdct36X1(g_imdct36Win, (float*)(t + 4), (float*)(in + 4));
        Imdct12X1Local((float*)(in + 8), (float*)(t + 8));
        Imdct12X1Local((float*)(in + 0xc), (float*)(t + 0xc));
        HELPER_OverlapAddX4(xr, tmp, hybrid);
        flag = 1;
    }
    if (gi->blockType == 2) {
        for (; flag < 8; flag++) {
            float* p = xr + flag * 0x120 / 4;
            HELPER_Imdct12X4(p, tmp);
            HELPER_OverlapAddX4(p, tmp, hybrid + flag * 0x120 / 4);
        }
    } else {
        const float* tbl = (const float*)((const uint8_t*)g_imdct36Win + gi->blockType * 0x90);
        for (; flag < 8; flag++) {
            float* p = xr + flag * 0x120 / 4;
            HELPER_Imdct36X4Implementation(p, tmp, (float*)tbl);
            HELPER_OverlapAddX4(p, tmp, hybrid + flag * 0x120 / 4);
        }
    }
}
}}}  // namespace rw::audio::core

// @ 0x011661b0
namespace rw { namespace audio { namespace core {
void HELPER_Imdct12X1(float* in, float* out)
{
    for (int k = 0; k < 36; k++)
        out[4 * k] = 0.0f;

    for (int w = 0; w < 3; w++) {
        float* p = in + 4 * w;
        float A = p[0x00];
        float B = p[0x0c];
        float C = p[0x18];
        float D = p[0x24];
        float E = p[0x30];
        float F = p[0x3c];

        // in-place prefix sums (the original re-reads the slots it has already overwritten)
        p[0x0c] = A + B;
        p[0x18] = C + B;
        p[0x3c] = E + F;
        p[0x30] = E + D;
        p[0x24] = (A + B) + (C + D);
        float u5 = (C + D) + (E + F);
        p[0x3c] = u5;

        float v26 = (E + D) * 0.5f + A;
        float v14 = (C + B) * 0.8660254f;
        float t33 = v26 - v14;
        float t34 = v26 + v14;
        float W   = u5 * 0.5f + (A + B);
        float vX  = ((A + B) - u5) * 0.70710677f;
        float t44 = ((A + B) + (C + D)) * 0.8660254f;
        float t46 = W - t44;
        float t47 = W + t44;
        float t48 = t46 * 1.9318516f;
        float t49 = t47 * 0.5176381f;
        float t53 = t34 - t49;
        float t58 = (t49 + t34) * 0.50431448f;
        float t56 = t53 * 3.8306489f;
        float t61 = (vX + (A - (E + D))) * 0.54119611f;
        float t64 = ((A - (E + D)) - vX) * 1.306563f;
        float t68 = (t48 + t33) * 0.63023621f;
        float t81 = (t33 - t48) * 0.82133979f;

        float* o = out + 0x18 + 0x18 * w;
        o[0x00] += t81 * 0.13052619f;
        o[0x04] += t64 * 0.38268343f;
        o[0x08] += t56 * 0.60876143f;
        o[0x0c] += t56 * -0.79335332f;
        o[0x10] += t64 * -0.92387950f;
        o[0x14] += t81 * -0.99144489f;
        o[0x18] += t68 * -0.99144489f;
        o[0x1c] += t61 * -0.92387950f;
        o[0x20] += t58 * -0.79335332f;
        o[0x24] += t58 * -0.60876143f;
        o[0x28] += t61 * -0.38268343f;
        o[0x2c] += t68 * -0.13052619f;
    }
}
}}}  // namespace rw::audio::core

// @ 0x011666d0
static void Imdct36(float* in, float* out, const float* win)
{
    IN(17) += IN(16); IN(16) += IN(15); IN(15) += IN(14); IN(14) += IN(13);
    IN(13) += IN(12); IN(12) += IN(11); IN(11) += IN(10); IN(10) += IN(9);
    IN(9)  += IN(8);  IN(8)  += IN(7);  IN(7)  += IN(6);  IN(6)  += IN(5);
    IN(5)  += IN(4);  IN(4)  += IN(3);  IN(3)  += IN(2);  IN(2)  += IN(1);
    IN(1)  += IN(0);

    IN(17) += IN(15); IN(15) += IN(13); IN(13) += IN(11); IN(11) += IN(9);
    IN(9)  += IN(7);  IN(7)  += IN(5);  IN(5)  += IN(3);  IN(3)  += IN(1);

    // even half, even samples (2*cos(k*pi/18): c1 1.9696, c2 1.8794, c4 1.5321, c5 1.2856, c7 0.6840, c8 0.3473)
    float t  = IN(12) + IN(0) * 2.0f;
    float e1 = IN(4) * 1.8793852f + IN(8) * 1.5320889f + IN(16) * 0.34729636f + t;
    float e2 = IN(4) + IN(0) * 2.0f - IN(8) - IN(12) - IN(12) - IN(16);
    float e3 = t - IN(4) * 0.34729636f - IN(8) * 1.8793852f + IN(16) * 1.5320889f;
    float e4 = t - IN(4) * 1.5320889f + IN(8) * 0.34729636f - IN(16) * 1.8793852f;
    float e5 = IN(0) - IN(4) + IN(8) - IN(12) + IN(16);

    // even half, odd samples
    float s6 = IN(6) * 1.7320508f;
    float o1 = IN(2) * 1.9696155f + s6 + IN(10) * 1.2855753f + IN(14) * 0.6840403f;
    float o2 = (IN(2) - IN(10) - IN(14)) * 1.7320508f;
    float o3 = IN(2) * 1.2855753f - s6 - IN(10) * 0.6840403f + IN(14) * 1.9696155f;
    float o4 = IN(2) * 0.6840403f - s6 + IN(10) * 1.9696155f - IN(14) * 1.2855753f;

    // odd half, even samples
    float u  = IN(13) + IN(1) * 2.0f;
    float f1 = IN(5) * 1.8793852f + IN(9) * 1.5320889f + IN(17) * 0.34729636f + u;
    float f2 = IN(5) + IN(1) * 2.0f - IN(9) - IN(13) - IN(13) - IN(17);
    float f3 = u - IN(5) * 0.34729636f - IN(9) * 1.8793852f + IN(17) * 1.5320889f;
    float f4 = u - IN(5) * 1.5320889f + IN(9) * 0.34729636f - IN(17) * 1.8793852f;
    float f5 = (IN(1) - IN(5) + IN(9) - IN(13) + IN(17)) * 0.70710677f;

    // odd half, odd samples
    float s7 = IN(7) * 1.7320508f;
    float g1 = IN(3) * 1.9696155f + s7 + IN(11) * 1.2855753f + IN(15) * 0.6840403f;
    float g2 = (IN(3) - IN(11) - IN(15)) * 1.7320508f;
    float g3 = IN(3) * 1.2855753f - s7 - IN(11) * 0.6840403f + IN(15) * 1.9696155f;
    float g4 = IN(3) * 0.6840403f - s7 + IN(11) * 1.9696155f - IN(15) * 1.2855753f;

    // tfcos36 butterflies: sum0 + sum1 -> out[26-v], out[27+v];
    //                      sum0 - sum1 -> out[8-v],  out[9+v]
    float sum0, sum1;
    float tmp[18];  // tmp[v] = sum (v = 0..8), tmp[17 - v] = difference
    sum0 = o1 + e1; sum1 = (g1 + f1) * 0.5019099f;  tmp[0] = sum1 + sum0; tmp[17] = sum0 - sum1;
    sum0 = o2 + e2; sum1 = (g2 + f2) * 0.51763809f; tmp[1] = sum1 + sum0; tmp[16] = sum0 - sum1;
    sum0 = o3 + e3; sum1 = (g3 + f3) * 0.55168897f; tmp[2] = sum1 + sum0; tmp[15] = sum0 - sum1;
    sum0 = o4 + e4; sum1 = (g4 + f4) * 0.61038727f; tmp[3] = sum1 + sum0; tmp[14] = sum0 - sum1;
    sum0 = e5;      sum1 = f5;                       tmp[4] = sum1 + sum0; tmp[13] = sum0 - sum1;
    sum0 = e4 - o4; sum1 = (f4 - g4) * 0.8717234f;  tmp[5] = sum1 + sum0; tmp[12] = sum0 - sum1;
    sum0 = e3 - o3; sum1 = (f3 - g3) * 1.1831008f;  tmp[6] = sum1 + sum0; tmp[11] = sum0 - sum1;
    sum0 = e2 - o2; sum1 = (f2 - g2) * 1.9318516f;  tmp[7] = sum1 + sum0; tmp[10] = sum0 - sum1;
    sum0 = e1 - o1; sum1 = (f1 - g1) * 5.7368565f;  tmp[8] = sum1 + sum0; tmp[9] = sum0 - sum1;

    OUT(0)  = tmp[9] * win[0];
    OUT(1)  = win[1]  * tmp[10];
    OUT(2)  = win[2]  * tmp[11];
    OUT(3)  = win[3]  * tmp[12];
    OUT(4)  = win[4]  * tmp[13];
    OUT(5)  = win[5]  * tmp[14];
    OUT(6)  = win[6]  * tmp[15];
    OUT(7)  = win[7]  * tmp[16];
    OUT(8)  = win[8]  * tmp[17];
    OUT(9)  = win[9]  * tmp[17];
    OUT(10) = win[10] * tmp[16];
    OUT(11) = win[11] * tmp[15];
    OUT(12) = win[12] * tmp[14];
    OUT(13) = win[13] * tmp[13];
    OUT(14) = win[14] * tmp[12];
    OUT(15) = win[15] * tmp[11];
    OUT(16) = win[16] * tmp[10];
    OUT(17) = win[17] * tmp[9];
    OUT(18) = win[18] * tmp[8];
    OUT(19) = win[19] * tmp[7];
    OUT(20) = win[20] * tmp[6];
    OUT(21) = win[21] * tmp[5];
    OUT(22) = win[22] * tmp[4];
    OUT(23) = win[23] * tmp[3];
    OUT(24) = win[24] * tmp[2];
    OUT(25) = win[25] * tmp[1];
    OUT(26) = win[26] * tmp[0];
    OUT(27) = win[27] * tmp[0];
    OUT(28) = win[28] * tmp[1];
    OUT(29) = win[29] * tmp[2];
    OUT(30) = win[30] * tmp[3];
    OUT(31) = win[31] * tmp[4];
    OUT(32) = win[32] * tmp[5];
    OUT(33) = win[33] * tmp[6];
    OUT(34) = win[34] * tmp[7];
    OUT(35) = win[35] * tmp[8];
}

// @ 0x01167190
static __declspec(noinline) void FUN_01167190(float* pOut, const float* pIn, float* pHistory)
{
    for (unsigned int lane = 0; lane < 4; ++lane)
    {
        ADD(0);  ADD(4);  ADD(8);  ADD(12); ADD(16); ADD(20);
        ADD(24); ADD(28); ADD(32); ADD(36); ADD(40); ADD(44);
        ADD(48); ADD(52); ADD(56); ADD(60); ADD(64); ADD(68);

        ROT(0);  ROT(4);  ROT(8);  ROT(12); ROT(16); ROT(20);
        ROT(24); ROT(28); ROT(32); ROT(36); ROT(40); ROT(44);
        ROT(48); ROT(52); ROT(56); ROT(60); ROT(64); ROT(68);
    }
}

// Stand-in caller: keeps the file-local helper above and its register arguments.
void WindowLanes(float* pOut, const float* pIn, float* pHistory)
{
    FUN_01167190(pOut, pIn, pHistory);
}


// @ 0x011673e0
void HELPER_Imdct12X4Implementation::Transform(unsigned int nChannel, unsigned int nBlock, float* pOutput)
{
    if (mpWorkBuffer == 0)
    {
        unsigned int nBytes = (unsigned int)mnChannelCount * 0x900;
        mpWorkBuffer = g_pfnAudioAlloc(nBytes);
        if (mpWorkBuffer == 0)
            pOutput[0] = 0.0f;
        else
            memset(mpWorkBuffer, 0, nBytes);
    }

    unsigned int nBand = nBlock + 2 * nChannel;
    float* pWork = (float*)((char*)mpWorkBuffer + nChannel * 0x900);
    float sTime[144];
    unsigned int nDone = 0;

    if (mBands[nBand].mbLeftWindow && mBands[nBand].mbRightWindow)
    {
        Imdct36(pOutput + 0, sTime + 0, kImdctWindows[0]);
        Imdct36(pOutput + 1, sTime + 1, kImdctWindows[0]);
        HELPER_Imdct12X1(sTime + 2, pOutput + 2);
        HELPER_Imdct12X1(sTime + 3, pOutput + 3);
        FUN_01167190(pOutput, sTime, pWork);
        nDone = 1;
    }

    if (mBands[nBand].mnWindowSequence == 2)
    {
        if (nDone < 8)
        {
            float* pBlock = pOutput + nDone * 72;
            unsigned int nLeft = 8 - nDone;
            do
            {
                HELPER_Imdct12X1(sTime + 0, pBlock + 0);
                HELPER_Imdct12X1(sTime + 1, pBlock + 1);
                HELPER_Imdct12X1(sTime + 2, pBlock + 2);
                HELPER_Imdct12X1(sTime + 3, pBlock + 3);
                FUN_01167190(pBlock, sTime, pWork);
                pBlock += 72;
                pWork += 72;
            } while (--nLeft != 0);
        }
    }
    else if (nDone < 8)
    {
        const float* pWindow = kImdctWindows[mBands[nBand].mnWindowSequence];
        float* pBlock = pOutput + nDone * 72;
        unsigned int nLeft = 8 - nDone;
        do
        {
            for (unsigned int j = 0; j < 4; ++j)
                Imdct36(pBlock + j, sTime + j, pWindow);
            FUN_01167190(pBlock, sTime, pWork);
            pBlock += 72;
            pWork += 72;
        } while (--nLeft != 0);
    }
}

// @ 0x011675c0
void NegateRows(Row* rows)
{
    Row* end = (Row*)((char*)rows + 0x900);
    for (Row* r = rows; r < end; ++r)
    {
        NEGATE_CELL(0) NEGATE_CELL(1) NEGATE_CELL(2)
        NEGATE_CELL(3) NEGATE_CELL(4) NEGATE_CELL(5)
        NEGATE_CELL(6) NEGATE_CELL(7) NEGATE_CELL(8)
    }
}

#include "sse_helpers.h"
extern "C" unsigned char g_014d7624[];

// @ 0x01167cf0
extern "C" int __cdecl FUN_01167cf0(int a4, int a8)
{
    int t1000;
    int t1002;
    int t1003;
    float t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    float t1011;
    float t1012;
    float t1013;
    float t1014;
    float t1015;
    float t1016;
    float v_l8;
    float t1017;
    float t1018;
    float v_l4;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    float t1023;
    float t1024;
    float t1025;
    float t1026;
    float t1027;
    float t1028;
    float t1029;
    float t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    float t1035;
    float t1036;
    float t1037;
    float t1038;
    float t1039;
    float t1040;
    float t1041;
    float t1042;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    float t1047;
    float t1048;
    float t1049;
    float t1050;
    float t1051;
    float t1052;
    float t1053;
    float t1054;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    float t1059;
    float t1060;
    float t1061;
    float t1062;
    float t1063;
    float t1064;
    float t1065;
    float t1066;
    int t1067;
    int t1068;
    int t1069;
    int t1070;
    float t1071;
    float t1072;
    float t1073;
    float t1074;
    float t1075;
    float t1076;
    float t1077;
    float t1078;
    int t1079;
    int t1080;
    int t1081;
    int t1082;
    float t1083;
    float t1084;
    float t1085;
    float t1086;
    float t1087;
    float t1088;
    float t1089;
    float t1090;
    int t1091;
    int t1092;
    int t1093;
    int t1094;
    float t1095;
    float t1096;
    float t1097;
    float t1098;
    float t1099;
    float t1100;
    float t1101;
    float t1102;
    int t1103;
    int t1104;
    int t1105;
    t1000 = (int)((int)(a8));
    t1002 = (int)(t1000 + (int)1152);
    if ((unsigned int)(t1000) < (unsigned int)(t1002)) {
        t1003 = (int)((int)(a4));
        t1004 = (float)((float)(*(float*)g_014d7624));
        t1005 = (int)(t1002 - t1000);
        t1006 = (int)(t1005 - (int)1);
        t1007 = (int)((unsigned int)(t1006) >> (int)6);
        t1008 = (int)(t1003 + (int)8);
        t1009 = (int)(t1000 + (int)4);
        t1010 = (int)(t1007 + (int)1);
        do {
            t1011 = (float)(*(float*)((char*)(t1008) - 8));
            t1012 = (float)(t1011 * t1004);
            *(float*)&(a8) = (float)(t1012);
            t1013 = (float)(*(float*)((char*)(t1008) - 4));
            t1014 = (float)(t1013 * t1004);
            *(float*)&(a4) = (float)(t1014);
            t1015 = (float)(*(float*)((char*)(t1008)));
            t1016 = (float)(t1015 * t1004);
            v_l8 = (float)(t1016);
            t1017 = (float)(*(float*)((char*)(t1008) + 4));
            t1018 = (float)(t1017 * t1004);
            v_l4 = (float)(t1018);
            t1019 = (int)SseRoundToInt((float)((*(float*)&a8)));
            *(unsigned short*)((char*)(t1009) - 4) = (unsigned short)((unsigned short)(t1019));
            t1020 = (int)SseRoundToInt((float)((*(float*)&a4)));
            *(unsigned short*)((char*)(t1009) - 2) = (unsigned short)((unsigned short)(t1020));
            t1021 = (int)SseRoundToInt((float)(v_l8));
            *(unsigned short*)((char*)(t1009)) = (unsigned short)((unsigned short)(t1021));
            t1022 = (int)SseRoundToInt((float)(v_l4));
            *(unsigned short*)((char*)(t1009) + 2) = (unsigned short)((unsigned short)(t1022));
            t1023 = (float)(*(float*)((char*)(t1008) + 280));
            t1024 = (float)(t1023 * t1004);
            *(float*)&(a8) = (float)(t1024);
            t1025 = (float)(*(float*)((char*)(t1008) + 284));
            t1026 = (float)(t1025 * t1004);
            *(float*)&(a4) = (float)(t1026);
            t1027 = (float)(*(float*)((char*)(t1008) + 288));
            t1028 = (float)(t1027 * t1004);
            v_l8 = (float)(t1028);
            t1029 = (float)(*(float*)((char*)(t1008) + 292));
            t1030 = (float)(t1029 * t1004);
            v_l4 = (float)(t1030);
            t1031 = (int)SseRoundToInt((float)((*(float*)&a8)));
            *(unsigned short*)((char*)(t1009) + 4) = (unsigned short)((unsigned short)(t1031));
            t1032 = (int)SseRoundToInt((float)((*(float*)&a4)));
            *(unsigned short*)((char*)(t1009) + 6) = (unsigned short)((unsigned short)(t1032));
            t1033 = (int)SseRoundToInt((float)(v_l8));
            *(unsigned short*)((char*)(t1009) + 8) = (unsigned short)((unsigned short)(t1033));
            t1034 = (int)SseRoundToInt((float)(v_l4));
            *(unsigned short*)((char*)(t1009) + 10) = (unsigned short)((unsigned short)(t1034));
            t1035 = (float)(*(float*)((char*)(t1008) + 568));
            t1036 = (float)(t1035 * t1004);
            *(float*)&(a8) = (float)(t1036);
            t1037 = (float)(*(float*)((char*)(t1008) + 572));
            t1038 = (float)(t1037 * t1004);
            *(float*)&(a4) = (float)(t1038);
            t1039 = (float)(*(float*)((char*)(t1008) + 576));
            t1040 = (float)(t1039 * t1004);
            v_l8 = (float)(t1040);
            t1041 = (float)(*(float*)((char*)(t1008) + 580));
            t1042 = (float)(t1041 * t1004);
            v_l4 = (float)(t1042);
            t1043 = (int)SseRoundToInt((float)((*(float*)&a8)));
            *(unsigned short*)((char*)(t1009) + 12) = (unsigned short)((unsigned short)(t1043));
            t1044 = (int)SseRoundToInt((float)((*(float*)&a4)));
            *(unsigned short*)((char*)(t1009) + 14) = (unsigned short)((unsigned short)(t1044));
            t1045 = (int)SseRoundToInt((float)(v_l8));
            *(unsigned short*)((char*)(t1009) + 16) = (unsigned short)((unsigned short)(t1045));
            t1046 = (int)SseRoundToInt((float)(v_l4));
            *(unsigned short*)((char*)(t1009) + 18) = (unsigned short)((unsigned short)(t1046));
            t1047 = (float)(*(float*)((char*)(t1008) + 856));
            t1048 = (float)(t1047 * t1004);
            *(float*)&(a8) = (float)(t1048);
            t1049 = (float)(*(float*)((char*)(t1008) + 860));
            t1050 = (float)(t1049 * t1004);
            *(float*)&(a4) = (float)(t1050);
            t1051 = (float)(*(float*)((char*)(t1008) + 864));
            t1052 = (float)(t1051 * t1004);
            v_l8 = (float)(t1052);
            t1053 = (float)(*(float*)((char*)(t1008) + 868));
            t1054 = (float)(t1053 * t1004);
            v_l4 = (float)(t1054);
            t1055 = (int)SseRoundToInt((float)((*(float*)&a8)));
            *(unsigned short*)((char*)(t1009) + 20) = (unsigned short)((unsigned short)(t1055));
            t1056 = (int)SseRoundToInt((float)((*(float*)&a4)));
            *(unsigned short*)((char*)(t1009) + 22) = (unsigned short)((unsigned short)(t1056));
            t1057 = (int)SseRoundToInt((float)(v_l8));
            *(unsigned short*)((char*)(t1009) + 24) = (unsigned short)((unsigned short)(t1057));
            t1058 = (int)SseRoundToInt((float)(v_l4));
            *(unsigned short*)((char*)(t1009) + 26) = (unsigned short)((unsigned short)(t1058));
            t1059 = (float)(*(float*)((char*)(t1008) + 1144));
            t1060 = (float)(t1059 * t1004);
            *(float*)&(a8) = (float)(t1060);
            t1061 = (float)(*(float*)((char*)(t1008) + 1148));
            t1062 = (float)(t1061 * t1004);
            *(float*)&(a4) = (float)(t1062);
            t1063 = (float)(*(float*)((char*)(t1008) + 1152));
            t1064 = (float)(t1063 * t1004);
            v_l8 = (float)(t1064);
            t1065 = (float)(*(float*)((char*)(t1008) + 1156));
            t1066 = (float)(t1065 * t1004);
            v_l4 = (float)(t1066);
            t1067 = (int)SseRoundToInt((float)((*(float*)&a8)));
            *(unsigned short*)((char*)(t1009) + 28) = (unsigned short)((unsigned short)(t1067));
            t1068 = (int)SseRoundToInt((float)((*(float*)&a4)));
            *(unsigned short*)((char*)(t1009) + 30) = (unsigned short)((unsigned short)(t1068));
            t1069 = (int)SseRoundToInt((float)(v_l8));
            *(unsigned short*)((char*)(t1009) + 32) = (unsigned short)((unsigned short)(t1069));
            t1070 = (int)SseRoundToInt((float)(v_l4));
            *(unsigned short*)((char*)(t1009) + 34) = (unsigned short)((unsigned short)(t1070));
            t1071 = (float)(*(float*)((char*)(t1008) + 1432));
            t1072 = (float)(t1071 * t1004);
            *(float*)&(a8) = (float)(t1072);
            t1073 = (float)(*(float*)((char*)(t1008) + 1436));
            t1074 = (float)(t1073 * t1004);
            *(float*)&(a4) = (float)(t1074);
            t1075 = (float)(*(float*)((char*)(t1008) + 1440));
            t1076 = (float)(t1075 * t1004);
            v_l8 = (float)(t1076);
            t1077 = (float)(*(float*)((char*)(t1008) + 1444));
            t1078 = (float)(t1077 * t1004);
            v_l4 = (float)(t1078);
            t1079 = (int)SseRoundToInt((float)((*(float*)&a8)));
            *(unsigned short*)((char*)(t1009) + 36) = (unsigned short)((unsigned short)(t1079));
            t1080 = (int)SseRoundToInt((float)((*(float*)&a4)));
            *(unsigned short*)((char*)(t1009) + 38) = (unsigned short)((unsigned short)(t1080));
            t1081 = (int)SseRoundToInt((float)(v_l8));
            *(unsigned short*)((char*)(t1009) + 40) = (unsigned short)((unsigned short)(t1081));
            t1082 = (int)SseRoundToInt((float)(v_l4));
            *(unsigned short*)((char*)(t1009) + 42) = (unsigned short)((unsigned short)(t1082));
            t1083 = (float)(*(float*)((char*)(t1008) + 1720));
            t1084 = (float)(t1083 * t1004);
            *(float*)&(a8) = (float)(t1084);
            t1085 = (float)(*(float*)((char*)(t1008) + 1724));
            t1086 = (float)(t1085 * t1004);
            *(float*)&(a4) = (float)(t1086);
            t1087 = (float)(*(float*)((char*)(t1008) + 1728));
            t1088 = (float)(t1087 * t1004);
            v_l8 = (float)(t1088);
            t1089 = (float)(*(float*)((char*)(t1008) + 1732));
            t1090 = (float)(t1089 * t1004);
            v_l4 = (float)(t1090);
            t1091 = (int)SseRoundToInt((float)((*(float*)&a8)));
            *(unsigned short*)((char*)(t1009) + 44) = (unsigned short)((unsigned short)(t1091));
            t1092 = (int)SseRoundToInt((float)((*(float*)&a4)));
            *(unsigned short*)((char*)(t1009) + 46) = (unsigned short)((unsigned short)(t1092));
            t1093 = (int)SseRoundToInt((float)(v_l8));
            *(unsigned short*)((char*)(t1009) + 48) = (unsigned short)((unsigned short)(t1093));
            t1094 = (int)SseRoundToInt((float)(v_l4));
            *(unsigned short*)((char*)(t1009) + 50) = (unsigned short)((unsigned short)(t1094));
            t1095 = (float)(*(float*)((char*)(t1008) + 2008));
            t1096 = (float)(t1095 * t1004);
            *(float*)&(a8) = (float)(t1096);
            t1097 = (float)(*(float*)((char*)(t1008) + 2012));
            t1098 = (float)(t1097 * t1004);
            *(float*)&(a4) = (float)(t1098);
            t1099 = (float)(*(float*)((char*)(t1008) + 2016));
            t1100 = (float)(t1099 * t1004);
            v_l8 = (float)(t1100);
            t1101 = (float)(*(float*)((char*)(t1008) + 2020));
            t1102 = (float)(t1101 * t1004);
            v_l4 = (float)(t1102);
            t1103 = (int)SseRoundToInt((float)((*(float*)&a8)));
            *(unsigned short*)((char*)(t1009) + 52) = (unsigned short)((unsigned short)(t1103));
            t1104 = (int)SseRoundToInt((float)((*(float*)&a4)));
            *(unsigned short*)((char*)(t1009) + 54) = (unsigned short)((unsigned short)(t1104));
            t1105 = (int)SseRoundToInt((float)(v_l8));
            *(unsigned short*)((char*)(t1009) + 56) = (unsigned short)((unsigned short)(t1105));
            t1000 = (int)SseRoundToInt((float)(v_l4));
            *(unsigned short*)((char*)(t1009) + 58) = (unsigned short)((unsigned short)(t1000));
            t1008 = (int)(t1008 + (int)16);
            t1009 = (int)(t1009 + (int)64);
            t1010 = (int)(t1010 - (int)1);
        } while (t1010 != (int)0);
    }
    return (int)(t1000);
}

// 011680b0: scalar deleting destructor of cHeightBlock, which owns a linked block
// retail built this destructor in its own object, where the base destructor is only declared: keep the call
#pragma inline_depth(1)
// @ 0x011680b0 is the compiler-generated scalar deleting destructor of cHeightBlock
cHeightBlock::~cHeightBlock()
{
    if (mpLinked != 0)
        g_free_016f16f4(mpLinked);
}
#pragma inline_depth()

// @ 0x011680f0
void cHeightCodec::SetHandle(unsigned handle)
{
    mpSourceData = (const unsigned char*)handle;
    mSourceCopy = handle;
    mCursor = handle;
    mCursorOffset = 0;
    mCursorExtra = 0;
}

// @ 0x01168110
cHeightCodec::cHeightCodec()
{
    mInited = 0;
    mHandle4c = 0;
}

// @ 0x01168130
void cHeightCodec::AllocBlocks()
{
    if (g_compactBlocks != 0) {
        mpData = g_alloc_016f16ec(mBlockCount * 0x480);
        memset(mpData, 0, mBlockCount * 0x480);
    } else {
        mpData = g_alloc_016f16ec(mBlockCount * 0x900);
        memset(mpData, 0, mBlockCount * 0x900);
    }
}

// @ 0x01168190
int cHeightCodec::Decode(unsigned desc)
{
    if ((desc & 0xffe00000) != 0xffe00000)
        return -1;

    unsigned char dim = (unsigned char)(4 - ((desc >> 0x11) & 3));
    unsigned char bit9 = (unsigned char)((desc >> 9) & 1);
    mBit42 = bit9;
    unsigned char type43 = (unsigned char)((desc >> 6) & 3);
    mType43 = type43;
    mCellDim = dim;
    mType44 = (unsigned char)((desc >> 4) & 3);
    mBit3f = (unsigned char)((desc >> 0x10) & 1);
    mBit45 = (unsigned char)((desc >> 3) & 1);
    unsigned char nibble40 = (unsigned char)((desc >> 0xc) & 0xf);
    mBit3e = (unsigned char)((desc >> 0x13) & 1);
    mNibble40 = nibble40;
    mBit46 = (unsigned char)((desc >> 2) & 1);

    if ((desc & 0x100000) != 0) {
        mMode3b = (unsigned char)(((desc >> 0x13) & 1) == 0);
        mMode3a = 0;
    } else {
        mMode3b = 1;
        mMode3a = 1;
    }

    int type10 = (desc >> 0xa) & 3;
    unsigned char mode3c;
    if (mMode3a != 0) {
        mode3c = (unsigned char)(type10 + 6);
        mIndex41 = mode3c;
    } else {
        mIndex41 = (unsigned char)(mMode3b * 3 + type10);
        mode3c = (unsigned char)((mMode3b ? 3 : 0) + type10);
    }
    mMode3c = mode3c;

    mBlockCount = (unsigned char)((type43 != 3) + 1);
    unsigned size = g_sizeTable[mIndex41];
    mSize08 = size;
    mSize04 = size;

    if (nibble40 == 0)
        return -1;

    unsigned char mode3b = mMode3b;
    int blockSize = g_spanTable[((mode3b * 3 + dim) << 4) + nibble40];
    mBlockSize = blockSize;

    if (dim == 1) {
        mComputedSize = (blockSize * 0x2ee0 / (int)mSize04 + bit9) * 4 - 4;
        return 0;
    }

    int computed = blockSize * 0x23280 / (int)mSize04;
    mComputedSize = computed;
    if (dim == 3 && mode3b != 0)
        mComputedSize = computed >> 1;
    if (bit9 != 0)
        ++mComputedSize;
    mComputedSize += -4;
    return 0;
}

// @ 0x01168330
int cHeightCodec::ResolveSource()
{
    unsigned id;
    if (mpSourceData == 0) {
        id = mHandle4c;
    } else {
        id = mpSourceData[1];
        id |= (unsigned)mpSourceData[0] << 8;
        id <<= 8;
        id |= mpSourceData[2];
        id <<= 8;
        id |= mpSourceData[3];
    }
#if _MSC_VER >= 1500
    void** vt = *(void***)this;
    int result = ((int (__thiscall*)(cHeightCodec*, unsigned))vt[1])(this, id);
#else
    int result = ResolveId(id);  // the 2003 compiler (vc71 rows) rejects the __thiscall cast
#endif
    return (result + 1 != 0) - 1;
}

// @ 0x011683d0
void cHeightCodec::CopyHandle()
{
    mCursor = (unsigned)mpSourceData;
    mCursorOffset = 0;
    mCursorExtra = 0;
}

// @ 0x01168400
cHeightCodec::~cHeightCodec()
{
    if (mInited != 0) {
        mHandle4c = 0;
        mInited = 0;
        g_free_016f16f4(mpData);
    }
}

// @ 0x01168420 is the compiler-generated scalar deleting destructor of cHeightCodec

// @ 0x01168460
int cHeightCodec::ResetPacket(unsigned handle, unsigned unused)
{
    if (mInited != 0)
        ReleaseSource();
    mInited = 1;
    mpSourceData = (const unsigned char*)handle;
    mSourceCopy = handle;
    if (handle == 0)
        return -1;
    if (ResolveSource() != 0)
        return -1;
    AllocBlocks();
    OnAllocated();
    mCursor = (unsigned)mpSourceData;
    mCursorOffset = 0;
    mCursorExtra = 0;
    return 0;
}

// @ 0x011684c0
int ReadBigEndian(const unsigned char* data, int count)
{
    int value = 0;
    int n = count;
    const unsigned char* p = data;
    while (count != 0) {
        --count;
        value = (value << 8) + *p;
        ++p;
    }
    if (n == 1) {
        if (value > 0x7f)
            value -= 0x100;
    } else if (n == 2) {
        if (value > 0x7fff)
            value -= 0x10000;
    } else if (n == 3 && value > 0x7fffff) {
        value -= 0x1000000;
    }
    return value;
}

// @ 0x01168520
namespace Snd {
int FUN_01168520(Resampler* self, int count, float* out0, float* out1)
{
    if (self->source != 0) {
        count = self->source->read(self->source, count, out1, out0, self->fmt);
        if (count <= 0)
            return count;
    }
    ResampleFir((float *)&self->step, count, out0, out1);
    return count;
}
}  // namespace Snd

// @ 0x01168580
namespace Snd {
int FUN_01168580(Resampler* self)
{
    self->source = 0;
    self->field_0c = 0;
    self->field_10 = 0;
    self->field_14 = 0;
    self->field_1b = 0;
    self->field_04 = 0;
    self->process = FUN_01168520;
    Clear8(&self->step);
    return 0;
}
}  // namespace Snd

// @ 0x011685b0
namespace Snd {
void FUN_011685b0(Resampler* self, int* values)
{
    self->ratio = (float)(values[0] >> 7) / (float)(values[1] >> 8);
    ::SetWindow((cSynthWindow*)&self->step, 3);
}
}  // namespace Snd

// @ 0x011685f0
namespace Snd {
int FUN_011685f0(Resampler* self, int count, float* out0, float* out1)
{
    if (self->source != 0) {
        int result = self->source->read(self->source, count, out1, out0, self->fmt);
        if (result <= 0)
            return result;
    }
    OnePole((float *)&self->step, count, out0, out1);
    return count;
}
}  // namespace Snd

// @ 0x01168640
namespace Snd {
int FUN_01168640(Resampler* self)
{
    self->source = 0;
    self->field_0c = 0;
    self->field_10 = 0;
    self->field_14 = 0;
    self->field_1b = 0;
    self->field_04 = 0;
    self->process = FUN_011685f0;
    self->step_f = 0.0f;
    return 0;
}
}  // namespace Snd

// @ 0x01168670
namespace Snd {
void FUN_01168670(SndPitchState* self, int* values)
{
    float r = ((float)values[0] * 2.0f) / (float)values[1];
    float* out = &self->field_20;
    out[0] = 1.0f - r;
    *(volatile float*)&out[1] = r;
    out[1] = (float)values[2] * r * 0.00390625f;
    out[0] = (float)values[2] * out[0] * 0.00390625f;
}
}  // namespace Snd

#if _MSC_VER >= 1500  // the 2003 compiler (vc71 rows of this file) has no __readeflags/__cpuid
// @ 0x011686e0
namespace Snd {
unsigned int FUN_011686e0()
{
    unsigned int flags = __readeflags();
    __writeeflags(flags ^ 0x200000);
    unsigned int after = __readeflags();
    __writeeflags(flags);
    return after ^ flags;
}
}  // namespace Snd

// @ 0x011686fd
namespace Snd {
void FUN_011686fd(unsigned int* out, int leaf)
{
    int regs[4];
    __cpuid(regs, leaf);
    out[0] = (unsigned int)regs[0];
    out[1] = (unsigned int)regs[1];
    out[2] = (unsigned int)regs[2];
    out[3] = (unsigned int)regs[3];
}
}  // namespace Snd
#endif

// @ 0x01168730
namespace Snd {
void FUN_01168730(Resampler* self, int pitch)
{
    self->step = pitch;
}
}  // namespace Snd

// @ 0x01168740
namespace Snd {
int FUN_01168740(Resampler* self, int count, float* out0, float* out1)
{
    int n = count;
    float* tail = out1;
    float* dst = out0;
    int result = count;
    int frac;
    int num;
    if (self->step == 0x10000) {
        int readCount;
        if (self->flag_28 == 0) {
            readCount = n - self->nOffset + 4;
        } else {
            readCount = n;
            for (int i = 0; i < 4 - self->nOffset; ++i)
                *tail++ = self->hist[self->nOffset + i];
        }
        if (self->source != 0)
            result = self->source->read(self->source, readCount, dst, tail, self->fmt);
        if (result <= 0) {
            if (self->flag_28 == 0)
                self->flag_28 = 1;
            self->hist[0] = 0.0f;
            self->hist[1] = 0.0f;
            self->hist[2] = 0.0f;
            self->hist[3] = 0.0f;
            return result;
        }
        if (self->flag_28 == 0) {
            self->flag_28 = 1;
            tail += n - self->nOffset;
        } else {
            tail += n - 4;
        }
        self->hist[0] = tail[0];
        self->hist[1] = tail[1];
        self->hist[2] = tail[2];
        self->hist[3] = tail[3];
        return n;
    } else {
        int readCount = (int)((unsigned)(self->step * n + self->acc.value) >> 16);
        if (self->flag_28 == 0) {
            readCount += 4 - self->nOffset;
            for (int i = 0; i < self->nOffset; ++i)
                *dst++ = 0.0f;
        } else {
            dst[0] = self->hist[0];
            dst[1] = self->hist[1];
            dst[2] = self->hist[2];
            dst[3] = self->hist[3];
            dst += 4;
        }
        if (readCount <= 0 || self->source == 0 ||
            (result = self->source->read(self->source, readCount, out1, dst, self->fmt)) > 0) {
            if (self->flag_28 != 0)
                dst += self->nOffset - 4;
            else
                self->flag_28 = 1;
            int frac;
            int num;
            num = 0;
            frac = self->acc.value << 16;
            self->resample(n, dst, out1, &num, &frac, (unsigned)self->step >> 16, self->step << 16);
            int acc = (num << 16) | ((unsigned)frac >> 16);
            self->acc.value = acc;
            dst += (int)((unsigned)acc >> 16) - self->nOffset;
            self->hist[0] = dst[0];
            self->hist[1] = dst[1];
            self->hist[2] = dst[2];
            self->hist[3] = dst[3];
            self->acc.whole = 0;
            return n;
        }
        if (self->flag_28 == 0)
            self->flag_28 = 1;
        self->hist[0] = 0.0f;
        self->hist[1] = 0.0f;
        self->hist[2] = 0.0f;
        self->hist[3] = 0.0f;
        return result;
    }
}
}  // namespace Snd

// @ 0x01168960
namespace Snd {
void FUN_01168960(Resampler* self, unsigned char flags, int half)
{
    self->process = FUN_01168740;
    self->field_04 = 0;
    self->acc.value = 0;
    self->flag_28 = 0;
    self->nOffset = 0;
    if (half == 0) {
        if ((flags & 2) != 0)
            self->resample = FUN_01173fa0;
        else
            self->resample = FUN_01173eb0;
    } else {
        self->nOffset = 1;
        if ((flags & 2) != 0)
            self->resample = FUN_01173c10;
        else
            self->resample = (SndResampleFn)&::Interpolate;
    }
    self->hist[0] = 0.0f;
    self->hist[1] = 0.0f;
    self->hist[2] = 0.0f;
    self->hist[3] = 0.0f;
}
}  // namespace Snd

// @ 0x011689e0
namespace Snd {
void Dct32(int16_t* pColumnA, int16_t* pColumnB, const int16_t* pIn)
{
    const __m64* const x = (const __m64*)pIn;
    const __m64* const mat = (const __m64*)KS_DctMatrix;

    // Butterfly: x[i] +/- x[31-i], with x[31-i] taken from the reversed qwords 7..4.
    const __m64 r7 = ReverseWords(x[7]); // [x31,x30,x29,x28]
    const __m64 r6 = ReverseWords(x[6]); // [x27,x26,x25,x24]
    const __m64 r5 = ReverseWords(x[5]); // [x23,x22,x21,x20]
    const __m64 r4 = ReverseWords(x[4]); // [x19,x18,x17,x16]

    const __m64 sv[4] = {
        _mm_add_pi16(x[0], r7), _mm_add_pi16(x[1], r6), _mm_add_pi16(x[2], r5), _mm_add_pi16(x[3], r4),
    };
    const __m64 dv[4] = {
        _mm_sub_pi16(x[0], r7), _mm_sub_pi16(x[1], r6), _mm_sub_pi16(x[2], r5), _mm_sub_pi16(x[3], r4),
    };

    // Even outputs Y[2j] from the sums, with the even matrix (rows 16..31 = qwords 64..127).
    int16_t y;
    y = DctTap(mat + 64, sv); pColumnA[256] = y;
    y = DctTap(mat + 68, sv); pColumnA[224] = y;
    y = DctTap(mat + 72, sv); pColumnA[192] = y;
    y = DctTap(mat + 76, sv); pColumnA[160] = y;
    y = DctTap(mat + 80, sv); pColumnA[128] = y;
    y = DctTap(mat + 84, sv); pColumnA[96] = y;
    y = DctTap(mat + 88, sv); pColumnA[64] = y;
    y = DctTap(mat + 92, sv); pColumnA[32] = y;
    y = DctTap(mat + 96, sv); pColumnA[0] = y; pColumnB[0] = y;
    y = DctTap(mat + 100, sv); pColumnB[32] = y;
    y = DctTap(mat + 104, sv); pColumnB[64] = y;
    y = DctTap(mat + 108, sv); pColumnB[96] = y;
    y = DctTap(mat + 112, sv); pColumnB[128] = y;
    y = DctTap(mat + 116, sv); pColumnB[160] = y;
    y = DctTap(mat + 120, sv); pColumnB[192] = y;
    y = DctTap(mat + 124, sv); pColumnB[224] = y;

    // Odd outputs Y[2k+1] from the differences, with the odd matrix (rows 0..15 = qwords 0..63).
    y = DctTap(mat + 0, dv);  pColumnA[240] = y;
    y = DctTap(mat + 4, dv);  pColumnA[208] = y;
    y = DctTap(mat + 8, dv);  pColumnA[176] = y;
    y = DctTap(mat + 12, dv); pColumnA[144] = y;
    y = DctTap(mat + 16, dv); pColumnA[112] = y;
    y = DctTap(mat + 20, dv); pColumnA[80] = y;
    y = DctTap(mat + 24, dv); pColumnA[48] = y;
    y = DctTap(mat + 28, dv); pColumnA[16] = y;
    y = DctTap(mat + 32, dv); pColumnB[16] = y;
    y = DctTap(mat + 36, dv); pColumnB[48] = y;
    y = DctTap(mat + 40, dv); pColumnB[80] = y;
    y = DctTap(mat + 44, dv); pColumnB[112] = y;
    y = DctTap(mat + 48, dv); pColumnB[144] = y;
    y = DctTap(mat + 52, dv); pColumnB[176] = y;
    y = DctTap(mat + 56, dv); pColumnB[208] = y;
    y = DctTap(mat + 60, dv); pColumnB[240] = y;
}
}  // namespace Snd

// @ 0x01169f50
__declspec(noinline) void Dct32(float *in, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;

  fVar1 = (*in - in[0x1f]) * 0.500603;
  fVar2 = (in[1] - in[0x1e]) * 0.50547093;
  fVar3 = (in[2] - in[0x1d]) * 0.5154473;
  fVar4 = (in[3] - in[0x1c]) * 0.5310426;
  fVar5 = (in[4] - in[0x1b]) * 0.5531039;
  fVar7 = (in[5] - in[0x1a]) * 0.582935;
  fVar18 = (in[6] - in[0x19]) * 0.6225041;
  fVar19 = (in[7] - in[0x18]) * 0.6748083;
  fVar20 = (in[8] - in[0x17]) * 0.7445363;
  fVar21 = (in[9] - in[0x16]) * 0.8393496;
  fVar22 = (in[10] - in[0x15]) * 0.9725682;
  fVar23 = (in[0xb] - in[0x14]) * 1.1694399;
  fVar24 = (in[0xc] - in[0x13]) * 1.4841646;
  fVar25 = (in[0xd] - in[0x12]) * 2.057781;
  fVar26 = (in[0xe] - in[0x11]) * 3.4076085;
  fVar27 = (in[0xf] - in[0x10]) * 10.190008;
  fVar28 = (in[0xf] + in[0x10]) + (*in + in[0x1f]);
  fVar9 = ((*in + in[0x1f]) - (in[0xf] + in[0x10])) * 0.5024193;
  fVar29 = (in[0x11] + in[0xe]) + (in[1] + in[0x1e]);
  fVar10 = ((in[1] + in[0x1e]) - (in[0x11] + in[0xe])) * 0.5224986;
  fVar30 = (in[0xd] + in[0x12]) + (in[0x1d] + in[2]);
  fVar11 = ((in[0x1d] + in[2]) - (in[0xd] + in[0x12])) * 0.56694406;
  fVar31 = (in[0x13] + in[0xc]) + (in[3] + in[0x1c]);
  fVar12 = ((in[3] + in[0x1c]) - (in[0x13] + in[0xc])) * 0.6468218;
  fVar32 = (in[0xb] + in[0x14]) + (in[0x1b] + in[4]);
  fVar13 = ((in[0x1b] + in[4]) - (in[0xb] + in[0x14])) * 0.7881546;
  fVar33 = (in[0x15] + in[10]) + (in[5] + in[0x1a]);
  fVar14 = ((in[5] + in[0x1a]) - (in[0x15] + in[10])) * 1.0606776;
  fVar34 = (in[9] + in[0x16]) + (in[0x19] + in[6]);
  fVar15 = ((in[0x19] + in[6]) - (in[9] + in[0x16])) * 1.7224472;
  fVar35 = (in[0x17] + in[8]) + (in[7] + in[0x18]);
  fVar16 = ((in[7] + in[0x18]) - (in[0x17] + in[8])) * 5.1011486;
  fVar17 = fVar27 + fVar1;
  fVar1 = (fVar1 - fVar27) * 0.5024193;
  fVar36 = fVar26 + fVar2;
  fVar26 = (fVar2 - fVar26) * 0.5224986;
  fVar2 = fVar25 + fVar3;
  fVar27 = (fVar3 - fVar25) * 0.56694406;
  fVar25 = fVar24 + fVar4;
  fVar24 = (fVar4 - fVar24) * 0.6468218;
  fVar4 = fVar23 + fVar5;
  fVar6 = (fVar5 - fVar23) * 0.7881546;
  fVar3 = fVar22 + fVar7;
  fVar8 = (fVar7 - fVar22) * 1.0606776;
  fVar5 = fVar21 + fVar18;
  fVar7 = (fVar18 - fVar21) * 1.7224472;
  fVar21 = fVar20 + fVar19;
  fVar18 = (fVar19 - fVar20) * 5.1011486;
  fVar19 = fVar35 + fVar28;
  fVar20 = (fVar28 - fVar35) * 0.5097956;
  fVar35 = fVar34 + fVar29;
  fVar22 = (fVar29 - fVar34) * 0.6013449;
  fVar29 = fVar33 + fVar30;
  fVar23 = (fVar30 - fVar33) * 0.8999762;
  fVar30 = fVar32 + fVar31;
  fVar28 = (fVar31 - fVar32) * 2.5629156;
  fVar31 = fVar16 + fVar9;
  fVar9 = (fVar9 - fVar16) * 0.5097956;
  fVar16 = fVar15 + fVar10;
  fVar10 = (fVar10 - fVar15) * 0.6013449;
  fVar15 = fVar14 + fVar11;
  fVar11 = (fVar11 - fVar14) * 0.8999762;
  fVar14 = fVar13 + fVar12;
  fVar12 = (fVar12 - fVar13) * 2.5629156;
  g[48] = fVar21 + fVar17;
  fVar13 = (fVar17 - fVar21) * 0.5097956;
  fVar17 = fVar5 + fVar36;
  fVar32 = (fVar36 - fVar5) * 0.6013449;
  fVar21 = fVar3 + fVar2;
  fVar2 = (fVar2 - fVar3) * 0.8999762;
  fVar3 = fVar4 + fVar25;
  fVar4 = (fVar25 - fVar4) * 2.5629156;
  fVar5 = fVar18 + fVar1;
  fVar1 = (fVar1 - fVar18) * 0.5097956;
  fVar25 = fVar7 + fVar26;
  fVar26 = (fVar26 - fVar7) * 0.6013449;
  fVar18 = fVar8 + fVar27;
  fVar27 = (fVar27 - fVar8) * 0.8999762;
  fVar8 = fVar6 + fVar24;
  fVar7 = (fVar24 - fVar6) * 2.5629156;
  g[32] = fVar30 + fVar19;
  g[35] = (fVar19 - fVar30) * 0.5411961;
  g[33] = fVar29 + fVar35;
  g[34] = (fVar35 - fVar29) * 1.306563;
  g[36] = fVar20 + fVar28;
  g[39] = (fVar20 - fVar28) * 0.5411961;
  g[37] = fVar22 + fVar23;
  g[38] = (fVar22 - fVar23) * 1.306563;
  g[40] = fVar14 + fVar31;
  g[43] = (fVar31 - fVar14) * 0.5411961;
  g[41] = fVar15 + fVar16;
  g[42] = (fVar16 - fVar15) * 1.306563;
  g[44] = fVar9 + fVar12;
  g[47] = (fVar9 - fVar12) * 0.5411961;
  g[45] = fVar10 + fVar11;
  g[46] = (fVar10 - fVar11) * 1.306563;
  g[51] = (g[48] - fVar3) * 0.5411961;
  g[48] = g[48] + fVar3;
  g[50] = (fVar17 - fVar21) * 1.306563;
  g[49] = fVar17 + fVar21;
  g[52] = fVar4 + fVar13;
  g[55] = (fVar13 - fVar4) * 0.5411961;
  g[53] = fVar2 + fVar32;
  g[54] = (fVar32 - fVar2) * 1.306563;
  g[56] = fVar5 + fVar8;
  g[59] = (fVar5 - fVar8) * 0.5411961;
  g[58] = (fVar25 - fVar18) * 1.306563;
  g[57] = fVar25 + fVar18;
  g[60] = fVar7 + fVar1;
  g[63] = (fVar1 - fVar7) * 0.5411961;
  g[61] = fVar27 + fVar26;
  g[62] = (fVar26 - fVar27) * 1.306563;
  g[0] = g[33] + g[32];
  g[1] = (g[32] - g[33]) * 0.70710677;
  g[3] = (g[35] - g[34]) * 0.70710677;
  g[2] = g[3] + (g[35] + g[34]);
  fVar1 = (g[36] - g[37]) * 0.70710677;
  g[7] = (g[39] - g[38]) * 0.70710677;
  fVar2 = g[7] + (g[39] + g[38]);
  g[4] = fVar2 + (g[37] + g[36]);
  g[6] = fVar2 + fVar1;
  g[5] = g[7] + fVar1;
  g[9] = (g[40] - g[41]) * 0.70710677;
  g[8] = g[40] + g[41];
  g[11] = (g[43] - g[42]) * 0.70710677;
  g[10] = g[11] + (g[42] + g[43]);
  fVar1 = (g[44] - g[45]) * 0.70710677;
  g[15] = (g[47] - g[46]) * 0.70710677;
  fVar2 = g[15] + (g[46] + g[47]);
  g[12] = fVar2 + (g[44] + g[45]);
  g[14] = fVar2 + fVar1;
  g[13] = g[15] + fVar1;
  g[16] = g[49] + g[48];
  g[17] = (g[48] - g[49]) * 0.70710677;
  g[19] = (g[51] - g[50]) * 0.70710677;
  g[18] = (g[51] + g[50]) + g[19];
  g[23] = (g[55] - g[54]) * 0.70710677;
  fVar2 = (g[55] + g[54]) + g[23];
  g[20] = (g[53] + g[52]) + fVar2;
  fVar1 = (g[52] - g[53]) * 0.70710677;
  g[22] = fVar1 + fVar2;
  g[21] = fVar1 + g[23];
  g[24] = g[56] + g[57];
  g[25] = (g[56] - g[57]) * 0.70710677;
  g[27] = (g[59] - g[58]) * 0.70710677;
  g[26] = (g[58] + g[59]) + g[27];
  fVar1 = (g[60] - g[61]) * 0.70710677;
  g[31] = (g[63] - g[62]) * 0.70710677;
  fVar2 = (g[62] + g[63]) + g[31];
  g[30] = fVar1 + fVar2;
  g[28] = (g[60] + g[61]) + fVar2;
  g[29] = fVar1 + g[31];
  param_1[0x100] = g[0];
  param_1[0xc0] = g[4];
  param_1[0x80] = g[2];
  param_1[0x40] = g[6];
  *param_1 = g[1];
  *param_2 = g[1];
  param_2[0x40] = g[5];
  param_2[0x80] = g[3];
  param_2[0xc0] = g[7];
  g[8] = g[12] + g[8];
  param_1[0xe0] = g[8];
  g[12] = g[12] + g[10];
  param_1[0xa0] = g[12];
  g[10] = g[14] + g[10];
  param_1[0x60] = g[10];
  g[14] = g[14] + g[9];
  param_1[0x20] = g[14];
  g[9] = g[13] + g[9];
  param_2[0x20] = g[9];
  g[13] = g[13] + g[11];
  param_2[0x60] = g[13];
  g[11] = g[15] + g[11];
  param_2[0xa0] = g[11];
  param_2[0xe0] = g[15];
  g[24] = g[24] + g[28];
  param_1[0xf0] = g[16] + g[24];
  param_1[0xd0] = g[20] + g[24];
  g[28] = g[26] + g[28];
  param_1[0xb0] = g[20] + g[28];
  param_1[0x90] = g[18] + g[28];
  g[26] = g[26] + g[30];
  param_1[0x70] = g[18] + g[26];
  param_1[0x50] = g[22] + g[26];
  g[30] = g[25] + g[30];
  param_1[0x30] = g[22] + g[30];
  param_1[0x10] = g[17] + g[30];
  g[25] = g[25] + g[29];
  param_2[0x10] = g[17] + g[25];
  param_2[0x30] = g[21] + g[25];
  g[29] = g[27] + g[29];
  param_2[0x50] = g[21] + g[29];
  param_2[0x70] = g[19] + g[29];
  g[27] = g[27] + g[31];
  param_2[0x90] = g[19] + g[27];
  param_2[0xb0] = g[23] + g[27];
  param_2[0xd0] = g[23] + g[31];
  param_2[0xf0] = g[31];
  return;
}

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;

// ---------------------------------------------------------------------------
// Externs / callees
// ---------------------------------------------------------------------------
extern "C" void  SNDMEMI_alloc(void* p, int size);       // 0x113ec90
void  F_0113f8f0(int bus, int ch, int n);     // 0x113f8f0  bus release
int   F_0113f780(int bus, int ch, int* out, int* count); // 0x113f780  bus acquire
int   F_01140a00(int ch);                     // 0x1140a00  resolve channel
int   F_01140a20(int ch);                     // 0x1140a20  channel index
extern "C" void* FUN_011402c0(int size);                 // 0x11402c0  operator new(size, tag)
extern "C" void  FUN_011741b0(void* p);                  // 0x11741b0  operator delete
void* FUN_0116bda0(char*);                               // 0x116bda0  reader tell (entry point)
extern "C" void  FUN_0116bec0(void);                     // 0x116bec0  reader tell (reverse variant)

// 0x016e817c : int16 -> float conversion routine (set at run time)
extern "C" { void (__cdecl* g_converter_16e817c)(int, void*, void*); }  // 0x16e817c

// 0x014d96f0 : synthesis-window coefficients, read backwards from the offset FilterTransform picks
extern "C" float g_14d96f0[];                            // 0x014d96f0

// 0x011765b0 / 0x01175ca0 : __thiscall constructors that take the object in ECX and return
// it, modelled as member functions of an opaque type.
struct CBlockCtx;
CBlockCtx* __fastcall cblock_ctx_init(CBlockCtx* c);            // 0x11765b0
struct Obj11765b0 {
    __forceinline Obj11765b0* ResetPacket() { return (Obj11765b0*)cblock_ctx_init((CBlockCtx*)this); }
};
struct VoiceStream {
    VoiceStream*  ResetPacket();                                   // 0x1175ca0
    int  StartPacket(const unsigned char* data, int total, int bytes);  // 0x1175ce0
    void SetPositions(int* state, int flags);                     // 0x1175d70
    int  Read(int* out, int n);                                   // 0x1175da0
};

// ---------------------------------------------------------------------------
// The bus/channel object a reader pulls through (+0x1c, +0x28 or +0x34 of the reader).
// Every method is a __thiscall on the object; only the argument shapes differ.
// ---------------------------------------------------------------------------
struct SampleFeeder {
    __forceinline int ReadA(void* out, int n)            // 0x1175da0  ret 8
    { return ((VoiceStream*)this)->Read((int*)out, n); }
    int   Read(float** out, int n);                      // 0x1175f80  ret 8
    __forceinline int Read(void* out, int n) { return Read((float**)out, n); }
    int   Write(void* source, int bytes, int samples);   // 0x1175f50  ret 0xc
    __forceinline void Write(int pos, int bytes, int samples) { Write((void*)pos, bytes, samples); }
    void* Get3(void* out);                               // 0x1175d50  copies 3 dwords, ret 4
    __forceinline void Put(void* in, int a)              // 0x1175d70  ret 8
    { ((VoiceStream*)this)->SetPositions((int*)in, a); }
    int   Num(int a);                                    // 0x1175d90  ret 4
    __forceinline void Set(int a, int b, int c)          // 0x1175ce0  ret 0xc
    { ((VoiceStream*)this)->StartPacket((const unsigned char*)a, b, c); }
    void  SetCoefs(const float* in);                     // 0x11761f0  ret 4
    __forceinline void SetCoefs(void* in) { SetCoefs((const float*)in); }
    void* GetF(void* out);                               // 0x11761d0  ret 4
};

// ---------------------------------------------------------------------------
// Reader object (0x5c bytes).  +0x00 holds the object's own read entry point and +0x04 the
// close entry point (both plain cdecl functions that take the reader first); the rest are the
// bus/channel window the decoders pull through.  The meaning of the middle fields differs
// between the seven variants, so several of them are union-like.
// ---------------------------------------------------------------------------
struct Reader {
    void FilterTransform(u32 ch, float* out, const float* in);   // 0x0116b1c0 (thiscall, ret 0xc)

    int  (*pfnRead)(Reader*, int, int, int*);   // +0x00
    void (*pfnClose)(Reader*);              // +0x04
    int  f08;                               // +0x08
    int  f0c;                               // +0x0c
    int  f10;                               // +0x10  sample-window base
    int  f14;                               // +0x14  end of the window
    int  f18;                               // +0x18
    int  f1c;                               // +0x1c  bus object / scratch pointer
    int  f20;                               // +0x20  pull cursor / write count
    int  f24;                               // +0x24  start of the readable window
    int  f28;                               // +0x28  end of the readable window / bus object
    int  f2c;                               // +0x2c  available / duplex count
    int  f30;                               // +0x30  mode (2 = the "N of M" variant)
    int  f34;                               // +0x34  duplex source / bus object
    u8   f38;                               // +0x38  channel index (FilterTransform: one byte per channel from here)
    u8   f39[3];
    int  f3c;                               // +0x3c  mid/side stereo state
    int  f40;                               // +0x40  frame counter
    int  f44;                               // +0x44  current frame
    int  f48;                               // +0x48  frames available
    float f4c;                              // +0x4c
    union {
        float f50;                          // +0x50
        float* pHistory;                    // +0x50  (synthesis-filter sample history, FilterTransform)
    };
    int  f54;                               // +0x54
    int  f58;                               // +0x58
};

struct Patch {                  // argument block of the initialisers
    int f00, f04, f08, f0c, f10, f14, f18, f1c, f20, f24;
};

// Entry points installed into +0x00 / +0x04 below (defined further down).
int  Reader_Pull_116b4b0(Reader* r, int n, int format, int* buf);
void Reader_Close_116b6a0(Reader* r);
int  Reader_Pull_116b740(Reader* r, int n, int format, int* buf);
void Reader_Close_116b7a0(Reader* r);
int  Reader_Pull_116b880(Reader* r, int n, int format, int* buf);
int  Reader_Pull_116b9d0(Reader* r, int n, int format, int* buf);
void Reader_Close_116bb00(Reader* r);
int  Reader_Pull_116bba0(Reader* r, int n, int format, int* buf);
int  Reader_Pull_116be60(Reader* r, int n, int format, int* buf);
int  Reader_Pull_116bf40(Reader* r, int n, int format, int* buf);
int  Reader_Pull_116c060(Reader* r, int n, int format, int* buf);
int  Reader_Pull_116c0f0(Reader* r, int n, int* unused, int* buf);

// ---------------------------------------------------------------------------
// 0x01169f50  Dct32 -- 32-point DCT, defined in another part of this object.
// ---------------------------------------------------------------------------
void Dct32(float* in, float* a, float* b);   // 0x01169f50 (Snd::Dct32)

// ===========================================================================
// 0x0116b1c0  synthesis-filter transform: 18 blocks x (17 complex legs + 1 real leg).
// ===========================================================================
// @ 0x0116b1c0
void Reader::FilterTransform(u32 ch, float* out, const float* in)
{
    u8 n = (u8)(((&f38)[ch] - 1) & 0xf);
    (&f38)[ch] = n;
    int even = n & 1;
    int odd  = even ^ 1;
    int off  = n + odd;

    float* hist = (float*)((char*)pHistory + (int)ch * 0x900);
    float* base = hist + odd * 0x120;
    float* src  = base;
    float* dst  = out;
    float* coef = g_14d96f0 - off;

    Dct32(hist + (((n + even) & 0xf) + even * 0x120), base + off, (float*)in);   // fills the 16 coefficient windows

    for (int k = 0; k < 16; k++, coef += 0x20, src += 0x10, dst++) {
        float acc = coef[0] * src[0];
        acc -= coef[1] * src[1];
        acc += coef[2] * src[2];
        acc -= coef[3] * src[3];
        acc += coef[4] * src[4];
        acc -= coef[5] * src[5];
        acc += coef[6] * src[6];
        acc -= coef[7] * src[7];
        acc += coef[8] * src[8];
        acc -= coef[9] * src[9];
        acc += coef[10] * src[10];
        acc -= coef[11] * src[11];
        acc += coef[12] * src[12];
        acc -= coef[13] * src[13];
        acc += coef[14] * src[14];
        acc -= coef[15] * src[15];
        *dst = acc;
    }

    {   // last (real) leg of the first 16
        float acc = coef[0x22] * src[0x12] + coef[0x20] * src[0x10];
        acc += coef[0x24] * src[0x14];
        acc += coef[0x26] * src[0x16];
        acc += coef[0x28] * src[0x18];
        acc += coef[0x2a] * src[0x1a];
        acc += coef[0x2c] * src[0x1c];
        acc += coef[0x2e] * src[0x1e];
        dst[1] = acc;
        coef += off * 2;
        dst  += 2;
    }

    for (int k = 0; k < 15; k++, coef -= 0x20, src -= 0x10, dst++) {
        float acc = -(coef[-1] * src[0]);
        acc -= coef[-2]  * src[1];
        acc -= coef[-3]  * src[2];
        acc -= coef[-4]  * src[3];
        acc -= coef[-5]  * src[4];
        acc -= coef[-6]  * src[5];
        acc -= coef[-7]  * src[6];
        acc -= coef[-8]  * src[7];
        acc -= coef[-9]  * src[8];
        acc -= coef[-10] * src[9];
        acc -= coef[-11] * src[10];
        acc -= coef[-12] * src[11];
        acc -= coef[-13] * src[12];
        acc -= coef[-14] * src[13];
        acc -= coef[-15] * src[14];
        acc -= src[15] * coef[0];
        *dst = acc;
    }
}

// ===========================================================================
// 0x0116b4b0  reader pull (the plain, unlooped variant)
// ===========================================================================
// Three words copied in and out of the bus by value.
struct BusState
{
    int first;
    int second;
    int third;
};
struct BusStateSource { BusState Get(); };               // 0x1175d50  ret 4
// @ 0x0116b4b0
int Reader_Pull_116b4b0(Reader* r, int n, int format, int* buf)
{
    int* out = buf;
    int total = 0;
    if (r->f28 != 0)
    {
        F_0113f8f0(r->f24, r->f38, r->f28);
        r->f28 = 0;
    }
    while (n > 0)
    {
        const int got = ((SampleFeeder*)r->f34)->ReadA(&out, n);
        *(short*)&r->f2c += got;
        r->f28 += got;
        out += got;
        total += got;
        if (got < n)
        {
            n -= got;
            int avail;
            r->f1c = F_0113f780(r->f24, r->f38, &r->f20, &avail);
            if (r->f1c == 0)
            {
                if (n > 0 && r->f28 != 0)
                    SNDMEMI_alloc(out, n * 4);
                r->f20 = 0;
                break;
            }
            *(short*)&r->f2c = 0;
            BusState state;
            if (r->f30 <= 1)
            {
                if (avail == 0)
                {
                    state = ((BusStateSource*)r->f34)->Get();
                    state.third = 1;
                    ((SampleFeeder*)r->f34)->Put(&state, 0);
                    ((SampleFeeder*)r->f34)->Num(0);
                }
                else
                {
                    state = ((BusStateSource*)r->f34)->Get();
                    state.third = 0;
                    ((SampleFeeder*)r->f34)->Put(&state, 0);
                    ((SampleFeeder*)r->f34)->Num(0);
                }
            }
            else
            {
                if (avail == 0)
                {
                    state = ((BusStateSource*)r->f34)->Get();
                    state.second = 0;
                    state.third = 1;
                }
                else
                {
                    state = ((BusStateSource*)r->f34)->Get();
                    state.third = 0;
                }
                ((SampleFeeder*)r->f34)->Put(&state, 0);
                ((SampleFeeder*)r->f34)->Num(1);
            }
            ((SampleFeeder*)r->f34)->Set(r->f1c + 1, r->f20 * 4, r->f20);
        }
        else
            n -= got;
    }
    return total;
}

// ===========================================================================
// 0x0116b6a0  reader close: release the bus window (tail call)
// ===========================================================================
// @ 0x0116b6a0
void Reader_Close_116b6a0(Reader* r)
{
    if (r->f34 != 0) {
        FUN_011741b0((void*)r->f34);
        return;
    }
    return;
}

// ===========================================================================
// 0x0116b6c0  reader initialiser (plain variant)
// ===========================================================================
// @ 0x0116b6c0
void Reader_Init_116b6c0(Reader* r, Patch* p)
{
    r->pfnRead  = &Reader_Pull_116b4b0;
    r->f24      = FindStream(F_01140a00(p->f18));
    r->f38      = (u8)F_01140a20(p->f18);
    r->f1c      = 0;
    *(short*)&r->f2c = 0;
    r->f30      = p->f20;
    r->f20      = p->f0c;
    r->pfnClose = &Reader_Close_116b6a0;
    void* d = FUN_011402c0(0xd68);
    const int state = d ? (int)((VoiceStream*)d)->ResetPacket() : 0;
    r->f28 = 0;
    r->f34 = state;
}
struct Reader;
int Reader_Pull_116b880(Reader *, int, int, int *);
void Reader_Close_116bb00(Reader *);

// ===========================================================================
// 0x0116b740  reader pull (fixed-size duplex variant)
// ===========================================================================
extern "C" void  SNDMEMI_alloc(void* p, int size);       // 0x113ec90
// @ 0x0116b740
int Reader_Pull_116b740(Reader* r, int n, int format, int* buf)
{
    int hs_a16;
    *(int*)&(hs_a16) = (int)buf;
    if ((unsigned int)*(int*)((char*)r + 32) >= (unsigned int)*(int*)((char*)r + 28)) {
        return (-1);
    }
    int t1010 = (int)((VoiceStream*)*(int*)((char*)r + 40))->Read((int *)((unsigned int)&hs_a16), (int)n);
    *(int*)((char*)r + 32) += t1010;
    int t1014 = (int)hs_a16 + (t1010 * 4);
    *(int*)&(hs_a16) = t1014;
    if (t1010 < (int)n) {
        int t1015 = (int)n - t1010;
        int t1016 = t1015 + t1015;
        SNDMEMI_alloc((void*)t1014, t1016 + t1016);
    }
    return 1;
}

// ===========================================================================
// 0x0116b7a0  reader close (fixed-size duplex variant)
// ===========================================================================
// @ 0x0116b7a0
void Reader_Close_116b7a0(Reader* r)
{
    if (r->f28 != 0) {
        FUN_011741b0((void*)r->f28);
        return;
    }
    return;
}

// ===========================================================================
// 0x0116b7c0  reader initialiser (fixed-size duplex variant)
// ===========================================================================
// @ 0x0116b7c0
void Reader_Init_116b7c0(Reader* r, Patch* p)
{
    r->pfnRead  = &Reader_Pull_116b740;
    r->f1c      = p->f0c;
    r->f20      = 0;
    r->f24      = p->f20;
    p->f24      = (int)&FUN_0116bda0;
    r->pfnClose = &Reader_Close_116b7a0;
    void* d = FUN_011402c0(0xd68);
    r->f28 = (d != 0) ? (int)((VoiceStream*)d)->ResetPacket() : 0;
    BusState state;
    state = ((BusStateSource*)r->f28)->Get();
    state.third = 1;
    ((SampleFeeder*)r->f28)->Put(&state, 0);
    if (r->f24 <= 1)
        ((SampleFeeder*)r->f28)->Num(0);
    else
        ((SampleFeeder*)r->f28)->Num(1);
    ((SampleFeeder*)r->f28)->Set(p->f00, r->f1c * 4, r->f1c);
}

// ===========================================================================
// 0x0116b880  reader pull (frame-window variant)
// ===========================================================================
struct C_01175da0_s0116b880 { int FUN_01175da0(unsigned int, unsigned int); };
// @ 0x0116b880
int Reader_Pull_116b880(Reader* r, int n, int format, int* buf)
{
    int x16;
    *(int*)&(x16) = (int)buf;
    if (n > 0) {
        do {
            int t1009 = (int)((VoiceStream*)((C_01175da0_s0116b880*)(((int)(*(int*)((char*)r + 28))))))->Read((int *)(((int)((int)&x16))), (int)n);
            *(int*)((char*)r + 32) += t1009;
            n = (int)(n - t1009);
            *(int*)&(x16) = ((int)x16 + (t1009 * 4));
            if (t1009 < n) {
                int v_l12[3];
                *(int*)((char*)r + 32) = (int)(((int)(*(int*)((char*)r + 36))));
                (v_l12[1]) = 0;
                (v_l12[0]) = 0;
                (v_l12[2]) = 1;
                ((VoiceStream*)*(int*)((char*)r + 28))->SetPositions((int *)((unsigned int)&v_l12), 0);
                int t1021 = ((int)(*(int*)((char*)r + 40))) - *(int*)((char*)r + 36);
                int t10 = t1021 * 4;
                ((VoiceStream*)(((int)(*(int*)((char*)r + 28)))))->StartPacket((unsigned char const *)(((int)(*(int*)((char*)r + 44)))), (int)(((int)(t10 + 4))), (int)(((int)(t1021 + 1))));
            }
        } while (n > 0);
    }
    return 1;
}

// ===========================================================================
// 0x0116b920  reader initialiser (frame-window variant)
// ===========================================================================
struct il2c_S3_s0116b920 { int m[3]; };
struct C_01175ce0_s0116b920 { int FUN_01175ce0(unsigned int, unsigned int, unsigned int); };
struct C_01175d50_s0116b920 { int FUN_01175d50(unsigned int); };
struct C_01175d70_s0116b920 { void FUN_01175d70(unsigned int, unsigned int); };
// @ 0x0116b920
void Reader_Init_116b920(Reader* r, Patch* p)
{
    int t1011;
    int v_l12[3];
    int v_l24[3];
    *(int*)(char*)r = (int)((int)&Reader_Pull_116b880);
    *(int*)((char*)r + 4) = (int)((int)&Reader_Close_116bb00);
    *(int*)((char*)r + 44) = (int)(((int)(*(int*)((char*)p + 4))));
    *(int*)((char*)r + 32) = 0;
    *(int*)((char*)r + 36) = (int)(((int)(*(int*)((char*)p + 16))));
    *(int*)((char*)r + 40) = (int)(((int)(*(int*)((char*)p + 20))));
    int t1007 = (int)((int(__cdecl*)(...))&FUN_011402c0)((unsigned int)(3432));
    if (t1007 != 0) {
        t1011 = (int)((VoiceStream*)t1007)->ResetPacket();
    } else {
        t1011 = 0;
    }
    *(int*)((char*)r + 28) = t1011;
    *(il2c_S3_s0116b920*)((int*)&v_l24 + 0) = *(il2c_S3_s0116b920*)((int)((C_01175d50_s0116b920*)t1011)->FUN_01175d50((unsigned int)(((int)((int)&v_l12)))));
    (v_l24[2]) = 1;
    ((VoiceStream*)((C_01175d70_s0116b920*)*(int*)((char*)r + 28)))->SetPositions((int *)(((int)((int)&v_l24))), 0);
    int t1027 = *(int*)((char*)r + 36);
    ((VoiceStream*)((C_01175ce0_s0116b920*)(((int)(*(int*)((char*)r + 28))))))->StartPacket((unsigned char const *)((unsigned int)*(int*)(char*)p), (int)(t1027 * 4), (int)t1027);
    *(int*)((char*)p + 36) = (int)((int)&FUN_0116bda0);
}

// ===========================================================================
// 0x0116b9d0  reader pull (short-block variant)
// ===========================================================================
// A pair of history samples, copied by value.
struct SamplePair
{
    float first;
    float second;
};
struct SamplePairSource { SamplePair Get(); };           // 0x11761d0  ret 4
// @ 0x0116b9d0
int Reader_Pull_116b9d0(Reader* r, int n, int format, int* buf)
{
    int total = 0;
    int* out = buf;
    int isPair = 0;
    if (r->f34 != 0)
    {
        F_0113f8f0(r->f30, r->f38, r->f34);
        r->f34 = 0;
    }
    while (n > 0)
    {
        const int got = ((SampleFeeder*)r->f1c)->Read(&out, n);
        r->f28 += got;
        r->f34 += got;
        out += got;
        total += got;
        if (got < n)
        {
            n -= got;
            int avail;
            r->f20 = F_0113f780(r->f30, r->f38, &r->f24, &avail);
            if (r->f20 == 0)
            {
                if (n > 0 && r->f34 != 0)
                    SNDMEMI_alloc(out, n * 4);
                break;
            }
            if (r->f2c <= 1)
                isPair = 1;
            if (isPair != 0)
            {
                const short* const source = (const short*)r->f20;
                SamplePair pair;
                pair.first = (float)source[0];
                pair.second = (float)source[1];
                ((SampleFeeder*)r->f1c)->SetCoefs(&pair);
                r->f20 += 4;
            }
            r->f28 = 0;
            ((SampleFeeder*)r->f1c)->Write(r->f20, r->f24 * 4, r->f24);
        }
        else
            n -= got;
    }
    return total;
}

// ===========================================================================
// 0x0116bb00  reader close (short-block variant)
// ===========================================================================
// @ 0x0116bb00
void Reader_Close_116bb00(Reader* r)
{
    if (r->f1c != 0) {
        FUN_011741b0((void*)r->f1c);
        return;
    }
    return;
}

// ===========================================================================
// 0x0116bb20  reader initialiser (short-block variant)
// ===========================================================================
// @ 0x0116bb20
void Reader_Init_116bb20(Reader* r, Patch* p)
{
    r->pfnRead  = &Reader_Pull_116b9d0;
    r->pfnClose = &Reader_Close_116bb00;
    r->f30      = FindStream(F_01140a00(p->f18));
    r->f38      = (u8)F_01140a20(p->f18);
    r->f2c      = p->f20;
    r->f20      = 0;
    r->f24      = p->f0c;
    r->f28      = 0;
    r->f34      = 0;
    void* d = FUN_011402c0(0xa8);
    r->f1c = (d != 0) ? (int)((Obj11765b0*)d)->ResetPacket() : 0;
}

// ===========================================================================
// 0x0116bba0  reader pull (mid/side stereo pair variant)
// ===========================================================================
// @ 0x0116bba0
int Reader_Pull_116bba0(Reader* r, int n, int format, int* buf)
{
    int* out = buf;
    int total = 0;
    if (r->f30 <= 1)
    {
        if (r->f40 == 0)
        {
            const int samples = r->f44 / 0x1c * 0x1c;
            ((SampleFeeder*)r->f1c)->Write(r->f34, samples * 4, samples);
            r->f40 = 1;
        }
        while (n != 0)
        {
            int got = ((SampleFeeder*)r->f1c)->Read(&out, n);
            r->f20 += got;
            total += got;
            out += got;
            if (got < n)
            {
                n -= got;
                const int skip = r->f44 % 0x1c;
                const int count = r->f48 - r->f44 + skip + 1;
                r->f20 = r->f44 - skip;
                ((SampleFeeder*)r->f1c)->Write(r->f20 / 0x1c * 0xf + r->f34, count * 4, count);
                SamplePair pair;
                if (r->f3c == 0)
                {
                    pair = ((SamplePairSource*)r->f1c)->Get();
                    r->f4c = pair.first;
                    r->f50 = pair.second;
                    got = ((SampleFeeder*)r->f1c)->Read(&out, n);
                    out += got;
                    total += got;
                    r->f20 += got;
                    r->f3c = 1;
                    n -= got;
                }
                else
                {
                    pair.first = r->f4c;
                    pair.second = r->f50;
                    ((SampleFeeder*)r->f1c)->SetCoefs(&pair);
                    int discarded[0x1c + 2];
                    int* target = &discarded[2];
                    r->f20 += ((SampleFeeder*)r->f1c)->Read(&target, skip);
                }
            }
            else
                n -= got;
        }
    }
    else
    {
        while (n > 0)
        {
            const int got = ((SampleFeeder*)r->f1c)->Read(&out, n);
            r->f20 += got;
            n -= got;
            total += got;
            out += got;
            if (got < n)
            {
                const int count = r->f28 - r->f24;
                r->f20 = r->f24;
                ((SampleFeeder*)r->f1c)->Write(r->f2c, count * 4 + 4, count + 1);
            }
        }
    }
    return total;
}

// ===========================================================================
// 0x0116bdb0  reader initialiser (mid/side stereo pair variant)
// ===========================================================================
// @ 0x0116bdb0
void Reader_Init_116bdb0(Reader* r, Patch* p)
{
    r->pfnRead  = &Reader_Pull_116bba0;
    r->pfnClose = &Reader_Close_116bb00;
    r->f2c      = p->f04;
    r->f20      = 0;
    r->f30      = p->f20;
    r->f24      = p->f10;
    r->f28      = p->f14;
    void* d = FUN_011402c0(0xa8);
    r->f1c = (d != 0) ? (int)((Obj11765b0*)d)->ResetPacket() : 0;
    p->f24 = (int)&FUN_0116bda0;
    if (r->f30 <= 1) {
        r->f34 = p->f00;
        *(int*)&r->f38 = p->f0c;
        r->f3c = 0;
        r->f40 = 0;
        r->f44 = p->f10;
        r->f48 = p->f14;
    } else {
        ((SampleFeeder*)r->f1c)->Write(p->f00, r->f24 * 4, r->f24);
    }
}

// ===========================================================================
// 0x0116be60  reader pull (reverse/duplex variant)
// ===========================================================================
extern "C" void  SNDMEMI_alloc(void* p, int size);       // 0x113ec90
// @ 0x0116be60
int Reader_Pull_116be60(Reader* r, int n, int format, int* buf)
{
    int hs_a16;
    *(int*)&(hs_a16) = (int)buf;
    if (*(int*)((char*)r + 40) >= *(int*)((char*)r + 36)) {
        return (-1);
    }
    int t1014 = ((int)((SampleFeeder*)*(int*)((char*)r + 28))->Read((float **)((unsigned int)&hs_a16), (int)n));
    *(int*)((char*)r + 40) += t1014;
    int t1016 = (int)hs_a16 + (t1014 * 4);
    *(int*)&(hs_a16) = t1016;
    if (t1014 < (int)n) {
        int t1017 = (int)n - t1014;
        SNDMEMI_alloc((void*)t1016, t1017 * 4);
        t1014 = t1014 + t1017;
    }
    return t1014;
}

// ===========================================================================
// 0x0116bed0  reader initialiser (reverse/duplex variant)
// ===========================================================================
// @ 0x0116bed0
void Reader_Init_116bed0(Reader* r, Patch* p)
{
    r->pfnRead  = &Reader_Pull_116be60;
    r->pfnClose = &Reader_Close_116bb00;
    r->f20      = p->f00;
    r->f24      = p->f0c;
    r->f28      = 0;
    void* d = FUN_011402c0(0xa8);
    r->f1c = (d != 0) ? (int)((Obj11765b0*)d)->ResetPacket() : 0;
    p->f24 = (int)&FUN_0116bec0;
    ((SampleFeeder*)r->f1c)->Write(r->f20, r->f24 * 4, r->f24);
}

// ===========================================================================
// 0x0116bf40  reader pull (bus-resident variant)
// ===========================================================================
// @ 0x0116bf40
int Reader_Pull_116bf40(Reader* r, int n, int format, int* buf)
{
    int* out = buf;
    if (r->f2c != 0) {
        F_0113f8f0(r->f28, (u8)r->f30, r->f2c);
        r->f2c = 0;
    }
    while (n > 0) {
        if (r->f24 >= r->f20) {
            int avail;
            int unused;
            r->f1c = F_0113f780(r->f28, (u8)r->f30, &avail, &unused);
            if (r->f1c == 0) {
                if (r->f2c == 0)
                    break;
                SNDMEMI_alloc(out, n * 4);
                return r->f2c;
            }
            r->f24 = 0;
            r->f20 = avail;
        }
        int cnt = r->f20 - r->f24;
        if (n < cnt)
            cnt = n;
        ((void (__cdecl*)(int, void*, void*))g_converter_16e817c)(
            cnt, (void*)(r->f1c + r->f24 * 2), out);
        r->f24 += cnt;
        r->f2c += cnt;
        n   -= cnt;
        out  = (int*)((char*)out + cnt * 4);
    }
    return r->f2c;
}

// ===========================================================================
// 0x0116c010  reader initialiser (bus-resident variant)
// ===========================================================================
// @ 0x0116c010
void Reader_Init_116c010(Reader* r, Patch* p)
{
    r->pfnRead = &Reader_Pull_116bf40;
    r->f28     = FindStream(F_01140a00(p->f18));
    *(u8*)&r->f30 = (u8)F_01140a20(p->f18);
    r->f1c     = 0;
    r->f20     = -1;
    r->f24     = 0;
    r->f2c     = 0;
}

// ===========================================================================
// 0x0116c060  reader pull (plain output variant)
// ===========================================================================
// @ 0x0116c060
int Reader_Pull_116c060(Reader* r, int n, int format, int* buf)
{
    int* out = buf;
    while (n > 0)
    {
        const int position = r->f20;
        int count = r->f28 - position + 1;
        if (n < count)
            count = n;
        ((void (__cdecl*)(int, void*, void*))g_converter_16e817c)(
            count, (short*)r->f1c + position, out);
        r->f20 += count;
        n -= count;
        out += count;
        if ((unsigned)r->f20 > (unsigned)r->f28)
            r->f20 = r->f24;
    }
    return 1;
}

// ===========================================================================
// 0x0116c0c0  reader initialiser (plain output variant)
// ===========================================================================
// @ 0x0116c0c0
void Reader_Init_116c0c0(Reader* r, Patch* p)
{
    r->pfnRead = &Reader_Pull_116c060;
    r->f1c     = p->f00;
    r->f20     = 0;
    r->f24     = p->f10;
    r->f28     = p->f14;
    p->f24     = (int)&FUN_0116bda0;
}

// ===========================================================================
// 0x0116c0f0  reader pull (windowed variant)
// ===========================================================================
// @ 0x0116c0f0
// The original reads its output buffer from a fourth stack argument that the reader entry-point type does not have
// (callers pass three), so the third argument is never used: kept as declared so the code reads the same slot.
int Reader_Pull_116c0f0(Reader* r, int n, int* unused, int* buf)
{
    unsigned start = (unsigned)r->f20;
    unsigned end   = (unsigned)r->f24;
    if (start >= end)
        return -1;
    r->f20 = start + n;
    if ((unsigned)r->f20 < end) {
        ((void (__cdecl*)(int, void*, void*))g_converter_16e817c)(n, (short*)r->f1c + start, buf);
        return 1;
    }
    int cnt = end - start;
    ((void (__cdecl*)(int, void*, void*))g_converter_16e817c)(cnt, (short*)r->f1c + start, buf);
    SNDMEMI_alloc(buf + cnt, (n - cnt) * 4);
    return 1;
}

// ===========================================================================
// 0x0116c170  reader initialiser (stream-copy variant)
// ===========================================================================
// @ 0x0116c170
void Reader_Init_116c170(Reader* r, Patch* p)
{
    r->pfnRead  = (int (*)(Reader*, int, int, int*))&Reader_Pull_116c0f0;
    r->f1c      = p->f00;
    r->f20      = 0;
    r->f24      = p->f0c;
    p->f24      = (int)&FUN_0116bda0;
    r->pfnClose = 0;
}

// @ 0x0116c750
void Layer3DecoderLSF::III_stereo(int gr, float xr[2][kLines])
{
    bool i_stereo = (mode == 1) && (mode_ext & 1);
    bool ms_stereo = (mode == 1) && (mode_ext & 2);
    int sfb;
    int i, j, sb, ss;
    float is_ratio[kLines];
    int is_pos[kLines];
    float k[2][kLines];

    if (i_stereo) {
        III_gr_info* gr_info = &this->gr_info[gr];
        int io = gr_info->scalefac_compress & 1;

        for (i = 0; i < kLines; i++)
            is_pos[i] = 7;

        if (gr_info->window_switching_flag && (gr_info->block_type == 2)) {
            if (gr_info->mixed_block_flag) {
                int max_sfb = 0;

                for (j = 0; j < 3; j++) {
                    int sfbcnt;
                    sfbcnt = 2;
                    for (sfb = 12; sfb >= 3; sfb--) {
                        int lines;
                        lines = sfBandIndexLSF[sampling_frequency].s[sfb + 1] - sfBandIndexLSF[sampling_frequency].s[sfb];
                        i = 3 * sfBandIndexLSF[sampling_frequency].s[sfb] + (j + 1) * lines - 1;
                        while (lines > 0) {
                            if (xr[1][i] != 0.0f) {
                                sfbcnt = sfb;
                                sfb = -10;
                                lines = -10;
                            }
                            lines--;
                            i--;
                        }
                    }
                    sfb = sfbcnt + 1;

                    if (sfb > max_sfb)
                        max_sfb = sfb;

                    while (sfb < 12) {
                        sb = sfBandIndexLSF[sampling_frequency].s[sfb + 1] - sfBandIndexLSF[sampling_frequency].s[sfb];
                        i = 3 * sfBandIndexLSF[sampling_frequency].s[sfb] + j * sb;
                        for (; sb > 0; sb--) {
                            is_pos[i] = scalefac.s[j][sfb];
                            if (is_pos[i] != 7) {
                                if (lsf)
                                    i_stereo_k_values(k, is_pos[i], io, i);
                                else
                                    is_ratio[i] = isRatioTable[is_pos[i]];
                            }
                            i++;
                        }
                        sfb++;
                    }
                    sb = sfBandIndexLSF[sampling_frequency].s[11] - sfBandIndexLSF[sampling_frequency].s[10];
                    sfb = 3 * sfBandIndexLSF[sampling_frequency].s[10] + j * sb;
                    sb = sfBandIndexLSF[sampling_frequency].s[12] - sfBandIndexLSF[sampling_frequency].s[11];
                    i = 3 * sfBandIndexLSF[sampling_frequency].s[11] + j * sb;
                    for (; sb > 0; sb--) {
                        is_pos[i] = is_pos[sfb];
                        if (lsf) {
                            k[0][i] = k[0][sfb];
                            k[1][i] = k[1][sfb];
                        } else {
                            is_ratio[i] = is_ratio[sfb];
                        }
                        i++;
                    }
                }
                if (max_sfb <= 3) {
                    i = 2;
                    ss = 17;
                    sb = -1;
                    while (i >= 0) {
                        if (xr[1][i * SSLIMIT + ss] != 0.0f) {
                            sb = i * 18 + ss;
                            i = -1;
                        } else {
                            ss--;
                            if (ss < 0) {
                                i--;
                                ss = 17;
                            }
                        }
                    }
                    i = 0;
                    while (sfBandIndexLSF[sampling_frequency].l[i] <= sb)
                        i++;
                    sfb = i;
                    i = sfBandIndexLSF[sampling_frequency].l[i];
                    for (; sfb < 8; sfb++) {
                        sb = sfBandIndexLSF[sampling_frequency].l[sfb + 1] - sfBandIndexLSF[sampling_frequency].l[sfb];
                        for (; sb > 0; sb--) {
                            is_pos[i] = scalefac.l[sfb];
                            if (is_pos[i] != 7) {
                                if (lsf)
                                    i_stereo_k_values(k, is_pos[i], io, i);
                                else
                                    is_ratio[i] = isRatioTable[is_pos[i]];
                            }
                            i++;
                        }
                    }
                }
            } else {
                for (j = 0; j < 3; j++) {
                    int sfbcnt;
                    sfbcnt = -1;
                    for (sfb = 12; sfb >= 0; sfb--) {
                        int lines;
                        lines = sfBandIndexLSF[sampling_frequency].s[sfb + 1] - sfBandIndexLSF[sampling_frequency].s[sfb];
                        i = 3 * sfBandIndexLSF[sampling_frequency].s[sfb] + (j + 1) * lines - 1;
                        while (lines > 0) {
                            if (xr[1][i] != 0.0f) {
                                sfbcnt = sfb;
                                sfb = -10;
                                lines = -10;
                            }
                            lines--;
                            i--;
                        }
                    }
                    sfb = sfbcnt + 1;
                    while (sfb < 12) {
                        sb = sfBandIndexLSF[sampling_frequency].s[sfb + 1] - sfBandIndexLSF[sampling_frequency].s[sfb];
                        i = 3 * sfBandIndexLSF[sampling_frequency].s[sfb] + j * sb;
                        for (; sb > 0; sb--) {
                            is_pos[i] = scalefac.s[j][sfb];
                            if (is_pos[i] != 7) {
                                if (lsf)
                                    i_stereo_k_values(k, is_pos[i], io, i);
                                else
                                    is_ratio[i] = isRatioTable[is_pos[i]];
                            }
                            i++;
                        }
                        sfb++;
                    }

                    sb = sfBandIndexLSF[sampling_frequency].s[11] - sfBandIndexLSF[sampling_frequency].s[10];
                    sfb = 3 * sfBandIndexLSF[sampling_frequency].s[10] + j * sb;
                    sb = sfBandIndexLSF[sampling_frequency].s[12] - sfBandIndexLSF[sampling_frequency].s[11];
                    i = 3 * sfBandIndexLSF[sampling_frequency].s[11] + j * sb;
                    for (; sb > 0; sb--) {
                        is_pos[i] = is_pos[sfb];
                        if (lsf) {
                            k[0][i] = k[0][sfb];
                            k[1][i] = k[1][sfb];
                        } else {
                            is_ratio[i] = is_ratio[sfb];
                        }
                        i++;
                    }
                }
            }
        } else {
            i = 31;
            ss = 17;
            sb = 0;
            while (i >= 0) {
                if (xr[1][i * SSLIMIT + ss] != 0.0f) {
                    sb = i * 18 + ss;
                    i = -1;
                } else {
                    ss--;
                    if (ss < 0) {
                        i--;
                        ss = 17;
                    }
                }
            }
            i = 0;
            while (sfBandIndexLSF[sampling_frequency].l[i] <= sb)
                i++;
            sfb = i;
            i = sfBandIndexLSF[sampling_frequency].l[i];
            for (; sfb < 21; sfb++) {
                sb = sfBandIndexLSF[sampling_frequency].l[sfb + 1] - sfBandIndexLSF[sampling_frequency].l[sfb];
                for (; sb > 0; sb--) {
                    is_pos[i] = scalefac.l[sfb];
                    if (is_pos[i] != 7) {
                        if (lsf)
                            i_stereo_k_values(k, is_pos[i], io, i);
                        else
                            is_ratio[i] = isRatioTable[is_pos[i]];
                    }
                    i++;
                }
            }
            sfb = sfBandIndexLSF[sampling_frequency].l[20];
            for (sb = kLines - sfBandIndexLSF[sampling_frequency].l[21]; sb > 0 && i < kLines; sb--) {
                is_pos[i] = is_pos[sfb];
                if (lsf) {
                    k[0][i] = k[0][sfb];
                    k[1][i] = k[1][sfb];
                } else {
                    is_ratio[i] = is_ratio[sfb];
                }
                i++;
            }
        }

        // Apply the stereo processing in place (lr == xr).
        for (sb = 0; sb < SBLIMIT; sb++) {
            for (ss = 0; ss < SSLIMIT; ss++) {
                i = (sb * 18) + ss;
                if (is_pos[i] == 7) {
                    if (ms_stereo) {
                        float l = xr[0][sb * SSLIMIT + ss];
                        float r = xr[1][sb * SSLIMIT + ss];
                        xr[1][sb * SSLIMIT + ss] = (l - r) * 0.70710677f;
                        xr[0][sb * SSLIMIT + ss] = (r + l) * 0.70710677f;
                    }
                } else if (lsf) {
                    float l = xr[0][sb * SSLIMIT + ss];
                    xr[0][sb * SSLIMIT + ss] = k[0][i] * l;
                    xr[1][sb * SSLIMIT + ss] = k[1][i] * l;
                } else {
                    xr[1][sb * SSLIMIT + ss] = xr[0][sb * SSLIMIT + ss] / (1.0f + is_ratio[i]);
                    xr[0][sb * SSLIMIT + ss] = xr[1][sb * SSLIMIT + ss] * is_ratio[i];
                }
            }
        }
    } else if (ms_stereo) {
        III_ms_stereo(xr[0]);
    }
}

// @ 0x0116dd70
void HELPER_CMpegLayer3Base_s0116dd70::Reorder(int gr, int ch, float* src, float* dst)
{
    III_gr_info_s0116dd70* gi = &gr_info[ch + 2 * gr];
    if (!(gi->windowSwitchingFlag && gi->blockType == 2))
        return;

    if (gi->mixedBlockFlag) {
        for (int i = 0; i < 36; i++)
            dst[i] = src[i];

        const u8* sfb = sfBandIndexLSF_14da570[samplingFrequency].s;
        for (int b = 3; b < 13; b++) {
            int start = sfb[b];
            int width = sfb[b + 1] - start;
            int base = 3 * start;
            for (int j = 0; j < width; j++)
                for (int win = 0; win < 3; win++)
                    dst[base + 3 * j + win] = src[base + win * width + j];
        }
    } else {
        for (int b = 0; b < 3; b++)
            for (int j = 0; j < 4; j++)
                for (int win = 0; win < 3; win++)
                    dst[12 * b + 3 * j + win] = src[12 * b + 4 * win + j];

        int base = 36;
        for (int s = 0; s < 10; s++) {
            int width = g_reorderWidths_14cba10[samplingFrequency * 10 + s];
            if (width <= 0)
                continue;
            for (int j = 0; j < width; j++)
                for (int win = 0; win < 3; win++)
                    dst[base + 3 * j + win] = src[base + win * width + j];
            base += 3 * width;
        }
    }
}

// @ 0x0116e250
void HELPER_CMpegLayer3Base_s0116dd70::Antialias(int gr, int ch, float* xr)
{
    III_gr_info_s0116dd70* gi = &gr_info[ch + 2 * gr];

    float* end;
    if (gi->windowSwitchingFlag && gi->blockType == 2) {
        if (!gi->mixedBlockFlag)
            return;
        end = xr + 18;
    } else {
        end = xr + 558;
    }

    for (float* p = xr + 18; p <= end; p += 18) {
        for (int ss = 0; ss < 8; ss++) {
            float u = p[-1 - ss];
            float v = p[ss];
            p[-1 - ss] = u * g_antialiasCs_14da818[ss] - v * g_antialiasCa_14da838[ss];
            p[ss]      = v * g_antialiasCs_14da818[ss] - u * g_antialiasCaPos_14cba4c[7 - ss];
        }
    }
}

// @ 0x0116e4f0
namespace rw { namespace audio { namespace core {
static __declspec(noinline) void HELPER_Imdct36X1(const float* win, float* out, float* in)
{
    IN(17) += IN(16); IN(16) += IN(15); IN(15) += IN(14); IN(14) += IN(13);
    IN(13) += IN(12); IN(12) += IN(11); IN(11) += IN(10); IN(10) += IN(9);
    IN(9)  += IN(8);  IN(8)  += IN(7);  IN(7)  += IN(6);  IN(6)  += IN(5);
    IN(5)  += IN(4);  IN(4)  += IN(3);  IN(3)  += IN(2);  IN(2)  += IN(1);
    IN(1)  += IN(0);

    IN(17) += IN(15); IN(15) += IN(13); IN(13) += IN(11); IN(11) += IN(9);
    IN(9)  += IN(7);  IN(7)  += IN(5);  IN(5)  += IN(3);  IN(3)  += IN(1);

    // even half, even samples (2*cos(k*pi/18): c1 1.9696, c2 1.8794, c4 1.5321, c5 1.2856, c7 0.6840, c8 0.3473)
    float t  = IN(12) + IN(0) * 2.0f;
    float e1 = IN(4) * 1.8793852f + IN(8) * 1.5320889f + IN(16) * 0.34729636f + t;
    float e2 = IN(4) + IN(0) * 2.0f - IN(8) - IN(12) - IN(12) - IN(16);
    float e3 = t - IN(4) * 0.34729636f - IN(8) * 1.8793852f + IN(16) * 1.5320889f;
    float e4 = t - IN(4) * 1.5320889f + IN(8) * 0.34729636f - IN(16) * 1.8793852f;
    float e5 = IN(0) - IN(4) + IN(8) - IN(12) + IN(16);

    // even half, odd samples
    float s6 = IN(6) * 1.7320508f;
    float o1 = IN(2) * 1.9696155f + s6 + IN(10) * 1.2855753f + IN(14) * 0.6840403f;
    float o2 = (IN(2) - IN(10) - IN(14)) * 1.7320508f;
    float o3 = IN(2) * 1.2855753f - s6 - IN(10) * 0.6840403f + IN(14) * 1.9696155f;
    float o4 = IN(2) * 0.6840403f - s6 + IN(10) * 1.9696155f - IN(14) * 1.2855753f;

    // odd half, even samples
    float u  = IN(13) + IN(1) * 2.0f;
    float f1 = IN(5) * 1.8793852f + IN(9) * 1.5320889f + IN(17) * 0.34729636f + u;
    float f2 = IN(5) + IN(1) * 2.0f - IN(9) - IN(13) - IN(13) - IN(17);
    float f3 = u - IN(5) * 0.34729636f - IN(9) * 1.8793852f + IN(17) * 1.5320889f;
    float f4 = u - IN(5) * 1.5320889f + IN(9) * 0.34729636f - IN(17) * 1.8793852f;
    float f5 = (IN(1) - IN(5) + IN(9) - IN(13) + IN(17)) * 0.70710677f;

    // odd half, odd samples
    float s7 = IN(7) * 1.7320508f;
    float g1 = IN(3) * 1.9696155f + s7 + IN(11) * 1.2855753f + IN(15) * 0.6840403f;
    float g2 = (IN(3) - IN(11) - IN(15)) * 1.7320508f;
    float g3 = IN(3) * 1.2855753f - s7 - IN(11) * 0.6840403f + IN(15) * 1.9696155f;
    float g4 = IN(3) * 0.6840403f - s7 + IN(11) * 1.9696155f - IN(15) * 1.2855753f;

    // tfcos36 butterflies: sum0 + sum1 -> out[26-v], out[27+v];
    //                      sum0 - sum1 -> out[8-v],  out[9+v]
    float sum0, sum1;
    float tmp[18];  // tmp[v] = sum (v = 0..8), tmp[17 - v] = difference
    sum0 = o1 + e1; sum1 = (g1 + f1) * 0.5019099f;  tmp[0] = sum1 + sum0; tmp[17] = sum0 - sum1;
    sum0 = o2 + e2; sum1 = (g2 + f2) * 0.51763809f; tmp[1] = sum1 + sum0; tmp[16] = sum0 - sum1;
    sum0 = o3 + e3; sum1 = (g3 + f3) * 0.55168897f; tmp[2] = sum1 + sum0; tmp[15] = sum0 - sum1;
    sum0 = o4 + e4; sum1 = (g4 + f4) * 0.61038727f; tmp[3] = sum1 + sum0; tmp[14] = sum0 - sum1;
    sum0 = e5;      sum1 = f5;                       tmp[4] = sum1 + sum0; tmp[13] = sum0 - sum1;
    sum0 = e4 - o4; sum1 = (f4 - g4) * 0.8717234f;  tmp[5] = sum1 + sum0; tmp[12] = sum0 - sum1;
    sum0 = e3 - o3; sum1 = (f3 - g3) * 1.1831008f;  tmp[6] = sum1 + sum0; tmp[11] = sum0 - sum1;
    sum0 = e2 - o2; sum1 = (f2 - g2) * 1.9318516f;  tmp[7] = sum1 + sum0; tmp[10] = sum0 - sum1;
    sum0 = e1 - o1; sum1 = (f1 - g1) * 5.7368565f;  tmp[8] = sum1 + sum0; tmp[9] = sum0 - sum1;

    OUT(0)  = tmp[9] * win[0];
    OUT(1)  = win[1]  * tmp[10];
    OUT(2)  = win[2]  * tmp[11];
    OUT(3)  = win[3]  * tmp[12];
    OUT(4)  = win[4]  * tmp[13];
    OUT(5)  = win[5]  * tmp[14];
    OUT(6)  = win[6]  * tmp[15];
    OUT(7)  = win[7]  * tmp[16];
    OUT(8)  = win[8]  * tmp[17];
    OUT(9)  = win[9]  * tmp[17];
    OUT(10) = win[10] * tmp[16];
    OUT(11) = win[11] * tmp[15];
    OUT(12) = win[12] * tmp[14];
    OUT(13) = win[13] * tmp[13];
    OUT(14) = win[14] * tmp[12];
    OUT(15) = win[15] * tmp[11];
    OUT(16) = win[16] * tmp[10];
    OUT(17) = win[17] * tmp[9];
    OUT(18) = win[18] * tmp[8];
    OUT(19) = win[19] * tmp[7];
    OUT(20) = win[20] * tmp[6];
    OUT(21) = win[21] * tmp[5];
    OUT(22) = win[22] * tmp[4];
    OUT(23) = win[23] * tmp[3];
    OUT(24) = win[24] * tmp[2];
    OUT(25) = win[25] * tmp[1];
    OUT(26) = win[26] * tmp[0];
    OUT(27) = win[27] * tmp[0];
    OUT(28) = win[28] * tmp[1];
    OUT(29) = win[29] * tmp[2];
    OUT(30) = win[30] * tmp[3];
    OUT(31) = win[31] * tmp[4];
    OUT(32) = win[32] * tmp[5];
    OUT(33) = win[33] * tmp[6];
    OUT(34) = win[34] * tmp[7];
    OUT(35) = win[35] * tmp[8];
}
}}}  // namespace rw::audio::core

namespace {
// One group of four lanes (SSE register).
typedef __m128 F4;
__forceinline F4 operator+(const F4& a, const F4& b) { return _mm_add_ps(a, b); }
__forceinline F4 operator-(const F4& a, const F4& b) { return _mm_sub_ps(a, b); }
__forceinline F4 operator*(const F4& a, float c) { return _mm_mul_ps(a, _mm_set1_ps(c)); }
}  // namespace

// @ 0x0116efb0
namespace rw { namespace audio { namespace core {
void HELPER_Imdct36X4Implementation(float* param_1, float* param_2, float* param_3)
{
    if ((((unsigned int)param_1 | (unsigned int)param_2 | (unsigned int)param_3) & 0xf) == 0) {
        F4* P = (F4*)param_1;
#define V(f) P[(f) >> 2]

        // Stage 1: butterflies in place on the input vectors.
        F4 f50 = V(0x3c) + V(0x38);
        F4 f54 = V(0x34) + V(0x30);
        F4 f66 = V(0x2c) + V(0x28);
        V(0x44) = (V(0x44) + V(0x40)) + f50;
        V(0x40) = V(0x40) + V(0x3c);
        V(0x3c) = f50 + f54;
        V(0x38) = V(0x38) + V(0x34);
        V(0x34) = f54 + f66;
        V(0x30) = V(0x30) + V(0x2c);

        F4 g50 = V(0x24) + V(0x20);
        F4 g54 = V(0x1c) + V(0x18);
        F4 g55 = V(0x14) + V(0x10);
        V(0x2c) = f66 + g50;
        V(0x28) = V(0x28) + V(0x24);
        V(0x24) = g50 + g54;
        V(0x20) = V(0x20) + V(0x1c);
        V(0x1c) = g54 + g55;
        V(0x18) = V(0x18) + V(0x14);

        F4 h54 = V(0xc) + V(0x8);
        F4 h50 = V(0x4) + V(0x0);
        V(0x14) = g55 + h54;
        V(0x10) = V(0x10) + V(0xc);
        V(0xc) = h54 + h50;
        V(0x8) = V(0x8) + V(0x4);
        V(0x4) = h50;

        // Stage 2: two passes (i = 0, 1) over the block at vector i; results go to two-vector arrays.
        F4 A120[2], A100[2], A140[2], Ae0[2], Aa0[2], Ac0[2], A80[2], A60[2], A40[2];
        for (int i = 0; i < 2; ++i) {
            F4* b = P + i;
            F4 t0 = b[0] + b[0];
            F4 a56 = b[12] + t0;
            A120[i] = ((b[4] * 1.8793852f + a56) + b[8] * 1.5320889f) + b[16] * 0.34729636f;
            A40[i] = (((b[4] + t0) - b[8]) - (b[12] + b[12])) - b[16];
            A100[i] = ((b[16] * 1.5320889f + a56) - b[4] * 0.34729636f) - b[8] * 1.8793852f;
            A140[i] = ((b[8] * 0.34729636f + a56) - b[4] * 1.5320889f) - b[16] * 1.8793852f;
            F4 t5 = ((b[0] - b[4]) - b[12]) + (b[8] + b[16]);
            if (i != 0) t5 = t5 * 0.70710677f;
            Ae0[i] = t5;
            F4 t6 = b[6] * 1.7320508f;
            Aa0[i] = (b[2] * 1.9696155f + t6) + (b[10] * 1.2855753f + b[14] * 0.6840403f);
            A60[i] = ((b[2] - b[10]) - b[14]) * 1.7320508f;
            Ac0[i] = (b[2] * 1.2855753f + b[14] * 1.9696155f) - (b[10] * 0.6840403f + t6);
            A80[i] = (b[2] * 0.6840403f + b[10] * 1.9696155f) - (b[14] * 1.2855753f + t6);
        }

        // Stage 3: combine the two passes (sum/difference groups, each scaled by its cosine constant).
        F4 t18 = (A120[1] + Aa0[1]) * 0.5019099f;
        F4 s18 = A120[0] + Aa0[0];
        F4 f54b = s18 + t18;
        F4 d18 = s18 - t18;
        F4 t19 = (A40[1] + A60[1]) * 0.5176381f;
        F4 s19 = A40[0] + A60[0];
        F4 f57 = s19 + t19;
        F4 d19 = s19 - t19;
        F4 t20 = (A100[1] + Ac0[1]) * 0.55168897f;
        F4 s20 = A100[0] + Ac0[0];
        F4 f60 = s20 + t20;
        F4 d20 = s20 - t20;
        F4 t21 = (A140[1] + A80[1]) * 0.61038727f;
        F4 s21 = A140[0] + A80[0];
        F4 f63 = s21 + t21;
        F4 d21 = s21 - t21;
        F4 t22 = (A140[1] - A80[1]) * 0.8717234f;
        F4 s22 = A140[0] - A80[0];
        F4 f55 = s22 + t22;
        F4 d22 = s22 - t22;
        F4 t23 = (A100[1] - Ac0[1]) * 1.1831008f;
        F4 s23 = A100[0] - Ac0[0];
        F4 f58 = s23 + t23;
        F4 d23 = s23 - t23;
        F4 t24 = (A40[1] - A60[1]) * 1.9318516f;
        F4 s24 = A40[0] - A60[0];
        F4 f61 = s24 + t24;
        F4 d24 = s24 - t24;
        F4 t25 = (A120[1] - Aa0[1]) * 5.7368565f;
        F4 s25 = A120[0] - Aa0[0];
        F4 f64 = s25 + t25;
        F4 d25 = s25 - t25;
        F4 e4 = Ae0[0] - Ae0[1];
        F4 e8 = Ae0[0] + Ae0[1];

        // Stage 4: window each output vector by its scalar window value (broadcast).
        F4* O = (F4*)param_2;
        O[0] = d25 * param_3[0];
        O[1] = d24 * param_3[1];
        O[2] = d23 * param_3[2];
        O[3] = d22 * param_3[3];
        O[4] = e4 * param_3[4];
        O[5] = d21 * param_3[5];
        O[6] = d20 * param_3[6];
        O[7] = d19 * param_3[7];
        O[8] = d18 * param_3[8];
        O[9] = d18 * param_3[9];
        O[10] = d19 * param_3[10];
        O[11] = d20 * param_3[11];
        O[12] = d21 * param_3[12];
        O[13] = e4 * param_3[13];
        O[14] = d22 * param_3[14];
        O[15] = d23 * param_3[15];
        O[16] = d24 * param_3[16];
        O[17] = d25 * param_3[17];
        O[18] = f64 * param_3[18];
        O[19] = f61 * param_3[19];
        O[20] = f58 * param_3[20];
        O[21] = f55 * param_3[21];
        O[22] = e8 * param_3[22];
        O[23] = f63 * param_3[23];
        O[24] = f60 * param_3[24];
        O[25] = f57 * param_3[25];
        O[26] = f54b * param_3[26];
        O[27] = f54b * param_3[27];
        O[28] = f57 * param_3[28];
        O[29] = f60 * param_3[29];
        O[30] = f63 * param_3[30];
        O[31] = e8 * param_3[31];
        O[32] = f55 * param_3[32];
        O[33] = f58 * param_3[33];
        O[34] = f61 * param_3[34];
        O[35] = f64 * param_3[35];
#undef V
        return;
    }

    // Unaligned: one scalar 36-point IMDCT per lane.
    for (int k = 0; k < 4; ++k)
        HELPER_Imdct36X1(param_3, param_2 + k, param_1 + k);
}
}}}  // namespace rw::audio::core

namespace rw { namespace audio { namespace core {
// 0x0116f960: overlap-add of four interleaved lanes.
// out[i] = tmp[i] + hist[i] and hist[i] = tmp[72 + i] for the 72 samples of the block.
// The aligned path copies 8 floats per iteration with SSE, the fallback walks the four lanes
// vertically (one float every four), which is why the element stride below is 4.
// @ 0x0116f960
void HELPER_OverlapAddX4(float* out, float* tmp, float* hist)
{
    if ((((unsigned int)out | (unsigned int)tmp | (unsigned int)hist) & 0xf) == 0) {
        F4* o = (F4*)out;
        F4* s = (F4*)tmp;
        F4* h = (F4*)hist;
        for (int i = 0; i < 9; ++i) {
            F4 h0 = h[0];
            F4 h1 = h[1];
            F4 s0 = s[0];
            F4 s1 = s[1];
            o[0] = h0 + s0;
            o[1] = h1 + s1;
            h += 2;
            s += 2;
            o += 2;
        }
        h = (F4*)hist;
        for (int i = 0; i < 9; ++i) {
            F4 s0 = s[0];
            F4 s1 = s[1];
            h[0] = s0;
            h[1] = s1;
            h += 2;
            s += 2;
        }
        return;
    }
    for (int k = 0; k < 4; ++k) {
        for (int n = 0; n < 18; ++n)
            out[n * 4 + k] = hist[n * 4 + k] + tmp[n * 4 + k];
        for (int n = 0; n < 18; ++n)
            hist[n * 4 + k] = tmp[72 + n * 4 + k];
    }
}
}}}  // namespace rw::audio::core

// @ 0x0116fc20
namespace rw { namespace audio { namespace core {
void cMpegHybridDecoder::Hybrid(int gr, int ch, float* buf)
{
    __declspec(align(16)) float tmp[0x240 / 4];

    if (mpHybridHistory == 0) {
        mpHybridHistory = (float*)((rw::audio::core::System*)gSystem)->Alloc(mChannels * 0x900, "MP3HybridHistory", 0x10, 0);
        if (mpHybridHistory == 0) {
            // The original stores a zero dword here (the Alloc result was already 0 in EAX);
            // an integer store keeps the same bytes without touching XMM.
            *(unsigned int*)buf = 0;
            return;
        }
        memset(mpHybridHistory, 0, mChannels * 0x900);
    }
    GranuleInfo* gi = &mGranules[gr * 2 + ch];
    float* hist = (float*)((uint8_t*)mpHybridHistory + gr * 0x900);
    int flag = 0;
    if (gi->windowSwitchingFlag && gi->mixedBlockFlag) {
        uint8_t* t = (uint8_t*)tmp;
        uint8_t* in = (uint8_t*)buf;
        CallImdct36X1(g_imdct36WinHybrid, (float*)(t + 0), (float*)(in + 0));
        CallImdct36X1(g_imdct36WinHybrid, (float*)(t + 4), (float*)(in + 4));
        Imdct12X1Local((float*)(in + 8), (float*)(t + 8));
        Imdct12X1Local((float*)(in + 0xc), (float*)(t + 0xc));
        HELPER_OverlapAddX4(buf, tmp, hist);
        flag = 1;
    }
    if (gi->blockType == 2) {
        for (; flag < 8; flag++) {
            float* p = buf + flag * 0x48;       // 0x120 bytes of four interleaved lanes
            HELPER_Imdct12X4(p, tmp);
            HELPER_OverlapAddX4(p, tmp, hist + flag * 0x48);
        }
    } else {
        const float* tbl = (const float*)((const uint8_t*)g_imdct36WinHybrid + gi->blockType * 0x90);
        for (; flag < 8; flag++) {
            float* p = buf + flag * 0x48;
            HELPER_Imdct36X4Implementation(p, tmp, (float*)tbl);
            HELPER_OverlapAddX4(p, tmp, hist + flag * 0x48);
        }
    }
}
}}}  // namespace rw::audio::core

// @ 0x0116fdc0
namespace rw { namespace audio { namespace core {
void FUN_0116fdc0(const float* src, int16_t* dst)
{
    const __m128 scale = _mm_set1_ps(16384.0f);
    const float* s = src;
    int16_t* d = dst;
    for (int i = 0; i < 18; i++) {
        // The original unrolls the eight planes in four two-plane blocks (the pair shares the
        // multiply/conversion pipeline before the two streaming stores).
#define HYBRID_PAIR(g)                                                          \
        {                                                                       \
            const float* q = s + (g) * 0x48;                                    \
            __m128 x0 = _mm_loadl_pi(_mm_setzero_ps(), (const __m64*)(q + 0));  \
            __m128 x1 = _mm_loadl_pi(_mm_setzero_ps(), (const __m64*)(q + 2));  \
            __m128 y0 = _mm_loadl_pi(_mm_setzero_ps(), (const __m64*)(q + 0x48)); \
            __m128 y1 = _mm_loadl_pi(_mm_setzero_ps(), (const __m64*)(q + 0x4a)); \
            __m64 m0 = _mm_packs_pi32(_mm_cvtps_pi32(_mm_mul_ps(x0, scale)),    \
                                      _mm_cvtps_pi32(_mm_mul_ps(x1, scale)));   \
            __m64 m1 = _mm_packs_pi32(_mm_cvtps_pi32(_mm_mul_ps(y0, scale)),    \
                                      _mm_cvtps_pi32(_mm_mul_ps(y1, scale)));   \
            _mm_stream_pi((__m64*)(d + (g) * 4), m0);                           \
            _mm_stream_pi((__m64*)(d + (g) * 4 + 4), m1);                       \
        }
        HYBRID_PAIR(0);
        HYBRID_PAIR(2);
        HYBRID_PAIR(4);
        HYBRID_PAIR(6);
#undef HYBRID_PAIR
        s += 4;
        d += 32;
    }
    _mm_empty();
    // The original's loop counter is the *destination* end pointer and it is still in EAX at the
    // epilogue; a volatile keep-read reproduces that hidden void return value.
    int16_t* volatile done = d;
    (void)done;
}
}}}  // namespace rw::audio::core

// MPEG audio helper base (the class the layer 2/3 decoders derive from).
extern "C" char g_d_014daaa0;                        // 0x014daaa0  vftable
extern "C" char g_d_014dabd8;                        // 0x014dabd8  vftable
void operator delete[](void* p);                     // 0x00f47380

struct CMpegBase {
    void* vftable;              // 0x00
    int   mSampFreq;            // 0x04
    int   mRealSampFreq;        // 0x08
    int   mBitRate;             // 0x0c
    int   cFrameSize;           // 0x10
    uint16_t mFrameSamples;     // 0x14
    uint8_t mLayer;             // 0x16
    const uint8_t* mBufPtr;     // 0x18
    const uint8_t* mBufPtrBase; // 0x1c
    const uint8_t* mBufPtrNext; // 0x20
    uint32_t mShiftReg;         // 0x24
    int   mShiftRegBits;        // 0x28
    uint8_t mBandOffset0;       // 0x2c
    uint8_t mBandOffset1;       // 0x2d
    uint8_t mMPEG25;            // 0x2e
    uint8_t mLSF;               // 0x2f
    uint8_t sfreq;              // 0x30
    uint8_t mUnused31;          // 0x31
    uint8_t mVersion;           // 0x32
    uint8_t mErrorProt;         // 0x33
    uint8_t mBitRateIdx;        // 0x34
    uint8_t mSampFreqIdx;       // 0x35
    uint8_t mPadding;           // 0x36
    uint8_t mMode;              // 0x37
    uint8_t mModeExt;           // 0x38
    uint8_t mCopyright;         // 0x39
    uint8_t mOriginal;          // 0x3a
    uint8_t mOpened;            // 0x3b
    uint8_t mChannels;          // 0x3c
    int   mHeader;              // 0x40
    void* mpHistory;            // 0x44

    CMpegBase* Ctor();                              // 0x01170210
    void FUN_01170500();                            // 0x01170500
    int  FUN_01170510();                            // 0x01170510
    __declspec(noinline) void FUN_01170540();       // 0x01170540
    void* ScalarDeletingDtor2(uint8_t flags);       // 0x01170570
};

// The layer 3 decoder's extra allocation, freed by its scalar deleting destructor.
struct CMpegLayer3_s011700e0 : CMpegBase {
    uint8_t mLayer3State[0x180];    // 0x48
    void* mpTemp;                   // 0x1c8
    void* ScalarDeletingDtor(uint8_t flags);        // 0x011700e0
};

// x^(4/3) piecewise-polynomial coefficient quads (4 floats each).
extern "C" float g_coef0_14da460[4];
extern "C" float g_coef1_14da470[4];
extern "C" float g_coef2_14da480[4];
extern "C" float g_coef3_14da490[4];
extern "C" float g_coef4_14da4a0[4];
extern "C" float g_coef5_14da4b0[4];
extern "C" float g_coef6_14da4c0[4];
extern "C" float g_coef7_14da4d0[4];
extern "C" float g_coef8_14da4e0[4];

// HELPER_CMpegLayer3Base: the constructor's view of it. The base is built by CMpegBase::Ctor.
struct __declspec(novtable) HELPER_CMpegBase_s0116c330 {
    __forceinline HELPER_CMpegBase_s0116c330() { ((CMpegBase*)this)->Ctor(); }
    virtual void BaseSlot();
    uint8_t mBaseState[0x44];                   // +0x04
};
struct HELPER_CMpegLayer3Base_s0116c330 : HELPER_CMpegBase_s0116c330 {
    HELPER_CMpegLayer3Base_s0116c330();
    float* sToPowerOf4over3Coefficients[9];     // +0x48
    uint8_t mState[0x15c];                      // +0x6c
    float* mpPrevBlockX4;                       // +0x1c8
};

// @ 0x0116c330
HELPER_CMpegLayer3Base_s0116c330::HELPER_CMpegLayer3Base_s0116c330()
{
    mpPrevBlockX4 = 0;
    sToPowerOf4over3Coefficients[0] = g_coef0_14da460;
    sToPowerOf4over3Coefficients[1] = g_coef1_14da470;
    sToPowerOf4over3Coefficients[2] = g_coef2_14da480;
    sToPowerOf4over3Coefficients[3] = g_coef3_14da490;
    sToPowerOf4over3Coefficients[4] = g_coef4_14da4a0;
    sToPowerOf4over3Coefficients[5] = g_coef5_14da4b0;
    sToPowerOf4over3Coefficients[6] = g_coef6_14da4c0;
    sToPowerOf4over3Coefficients[7] = g_coef7_14da4d0;
    sToPowerOf4over3Coefficients[8] = g_coef8_14da4e0;
}

extern "C" char        pretabTable_14da040[];       // 0x014da040  pre-flag offsets (signed bytes)
extern "C" float*      g_pScaleValueTable_15c4620;  // 0x015c4620 holds the table pointer
extern "C" float       g_float_1485720;             // 0x01485720 = 1.0f

// III_gr_info, the fields the requantiser reads.
struct III_gr_info_s0116c3c0 {
    u8  pad00[0x07];            // +0x00
    u8  windowSwitchingFlag;    // +0x07
    u8  blockType;              // +0x08
    u8  mixedBlockFlag;         // +0x09
    u8  pad0a[6];               // +0x0a
    u8  subBlockGain[3];        // +0x10
    u8  preFlag;                // +0x13
    u32 scaleFacScale;          // +0x14
};

namespace rw { namespace audio { namespace core {
void ScaleSamples(float* pData, float scale, int numSamples);   // 0x01148da0

// The layer 3 decoder's base (CMpegBase) as its derived destructor sees it.
struct __declspec(novtable) HELPER_CMpegBase_s0116c390 {
    __forceinline ~HELPER_CMpegBase_s0116c390() { reinterpret_cast< ::CMpegBase*>(this)->FUN_01170540(); }
    virtual void BaseSlot();
    u8 mBaseHead[0x2c];         // +0x04
    u8 samplingFrequency;       // +0x30
    u8 mBaseTail[0x17];         // +0x31 .. +0x47
};

class HELPER_CMpegLayer3Base : public HELPER_CMpegBase_s0116c390 {
public:
    __declspec(nothrow) ~HELPER_CMpegLayer3Base();
    void Dequantize(int gr, int ch, float* out);        // 0x0116c3c0

    float* sToPowerOf4over3Coefficients[9];     // +0x48
    u8     pad6c[4];                            // +0x6c
    III_gr_info_s0116c3c0 gr_info[4];           // +0x70   indexed [ch + 2 * gr]
    III_scalefac scalefac[2];                   // +0xd0   indexed [gr]
    float* mpPrevBlockX4;                       // +0x1c8
};

// @ 0x0116c390
__declspec(nothrow) HELPER_CMpegLayer3Base::~HELPER_CMpegLayer3Base()
{
    if (mpPrevBlockX4)
        gSystem->Free(mpPrevBlockX4, 0);
}

// Requantises one granule: the long blocks walk the Layer III long scale-factor bands,
// the short blocks (block_type 2, optionally mixed) walk the three short bands, and
// each band whose requantisation factor is not exactly 1.0 is scaled in place.
// @ 0x0116c3c0
void HELPER_CMpegLayer3Base::Dequantize(int gr, int ch, float* out)
{
    III_gr_info_s0116c3c0* gi = &gr_info[ch + 2 * gr];
    III_scalefac* scf = &scalefac[gr];
    short* sfbTable = (short*)&sfBandIndexLSF_14da570[samplingFrequency];

    int n;
    if (!gi->windowSwitchingFlag || gi->blockType != 2)
        n = 0x16;
    else if (gi->mixedBlockFlag)
        n = (samplingFrequency < 3) ? 6 : 8;
    else
        n = 0;

    int i;
    for (i = 0; i < n; i++) {
        int width = sfbTable[i + 1] - sfbTable[i];
        int gain = scf->l[i];
        if (gi->preFlag)
            gain += pretabTable_14da040[i];
        float value = g_pScaleValueTable_15c4620[(gain << gi->scaleFacScale) * 2];
        if (value != g_float_1485720)
            ScaleSamples(out + sfbTable[i], value, width);
    }

    if (n == 0x16)
        n = 0xd;
    else if (n != 0)
        n = 3;
    int sfb = n;
    for (; sfb < 0xd; sfb++) {
        const u8* sb = (const u8*)sfbTable + 0x2e + sfb;
        int start = sb[0];
        int off = start * 3;
        int width = sb[1] - start;
        float v;

        v = g_pScaleValueTable_15c4620[((scf->s[0][sfb] << gi->scaleFacScale) + gi->subBlockGain[0] * 4) * 2];
        if (v != g_float_1485720)
            ScaleSamples(out + off, v, width);
        off += width;

        v = g_pScaleValueTable_15c4620[((scf->s[1][sfb] << gi->scaleFacScale) + gi->subBlockGain[1] * 4) * 2];
        if (v != g_float_1485720)
            ScaleSamples(out + off, v, width);

        v = g_pScaleValueTable_15c4620[((scf->s[2][sfb] << gi->scaleFacScale) + gi->subBlockGain[2] * 4) * 2];
        if (v != g_float_1485720)
            ScaleSamples(out + (width + off), v, width);
    }
}
}}}  // namespace rw::audio::core

// @ 0x011700e0
void* CMpegLayer3_s011700e0::ScalarDeletingDtor(uint8_t flags)
{
    void* h = mpTemp;
    vftable = &g_d_014daaa0;
    if (h != 0)
        rw::audio::core::gSystem->Free(h, 0);
    FUN_01170540();
    if ((flags & 1) != 0)
        operator delete[](this);
    return this;
}

// @ 0x01170500
void CMpegBase::FUN_01170500()
{
    mBufPtrNext = mBufPtr;
    mShiftReg = 0;
    mShiftRegBits = 0;
}

// @ 0x01170510
int CMpegBase::FUN_01170510()
{
    if (mOpened != 0) {
        mHeader = 0;
        mOpened = 0;
        if (mpHistory != 0)
            rw::audio::core::gSystem->Free(mpHistory, 0);
    }
    return 0;
}

// @ 0x01170540
void CMpegBase::FUN_01170540()
{
    vftable = &g_d_014dabd8;
    if (mOpened != 0) {
        mHeader = 0;
        mOpened = 0;
        if (mpHistory != 0)
            rw::audio::core::gSystem->Free(mpHistory, 0);
    }
}

// @ 0x01170570
void* CMpegBase::ScalarDeletingDtor2(uint8_t flags)
{
    vftable = &g_d_014dabd8;
    if (mOpened != 0) {
        mHeader = 0;
        mOpened = 0;
        if (mpHistory != 0)
            rw::audio::core::gSystem->Free(mpHistory, 0);
    }
    if ((flags & 1) != 0)
        operator delete[](this);
    return this;
}
