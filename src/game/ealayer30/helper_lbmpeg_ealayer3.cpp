#include <mmintrin.h>
// src/game/ealayer30/helper_lbmpeg_ealayer3.cpp -- migrated from slice(s) s0115a5b0, s01159630 by tools/migrate/rewrite.py
// Object file: ealayer30/helper_lbmpeg_ealayer3.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
#include "rw/audio/core/System.h"
struct HELPER_CMpegLayer3Base_s0116dd70 {  // defined in ealayer30/helper_mpegl3base.cpp
    void Reorder(int, int, float*, float*);  // 0x0116dd70
    void Antialias(int, int, float*);  // 0x0116e250
};
void operator delete[](void*);  // 0x00f47380
struct Row;
void NegateRows(Row*);  // 0x011675c0

// ---- items of slice s01159630 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace rw {
namespace audio {
namespace core {
extern const signed char kSlen1[16];    // 0x014d9fd4
}
}
}
namespace rw {
namespace audio {
namespace core {
extern const signed char kSlen2[16];    // 0x014d9fe4
}
}
}
namespace rw {
namespace audio {
namespace core {
struct GrInfo {                         // 0x18 bytes, one per [channel][granule]
    uint16_t part2_3_length;            // +0x00 (unused here)
    uint16_t big_values;                // +0x02
    uint16_t scalefac_compress;         // +0x04
    uint8_t global_gain;                // +0x06
    uint8_t window_switching_flag;      // +0x07
    uint8_t block_type;                 // +0x08
    uint8_t mixed_block_flag;           // +0x09
    uint8_t region0_count;              // +0x0a
    uint8_t region1_count;              // +0x0b
    uint8_t table_select[3];            // +0x0c
    uint8_t count1_table_select;        // +0x0f
    uint8_t sub_block_gain[3];          // +0x10
    uint8_t pre_flag;                   // +0x13
    uint32_t scale_fac_scale;           // +0x14
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct SideInfo {
    uint32_t pad00;
    uint8_t scfsi[2][4];                // +0x04
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct ScaleFac {                       // 0x7c bytes, one per channel
    uint16_t l[23];                     // +0x00
    uint16_t s[3][13];                  // +0x2e
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class HELPER_CMpegBase {                // PDB size 0x48
public:
    void** vftable;                     // +0x00
    int    Real_mSampFreq;              // +0x04
    int    mSampFreq;                   // +0x08
    int    mBitRate;                    // +0x0c
    int    cFrameSize;                  // +0x10
    uint16_t mFrameSamples;             // +0x14
    uint8_t  mLayer;                    // +0x16
    uint8_t* mBufPtr;                   // +0x18
    uint8_t* mBufPtrBase;               // +0x1c
    uint8_t* mBufPtrNext;               // +0x20
    uint32_t mShiftReg;                 // +0x24
    int      mShiftRegBits;             // +0x28
    uint8_t  mBandOffset[2];            // +0x2c
    uint8_t  mMPEG25;                   // +0x2e
    uint8_t  mLSF;                      // +0x2f
    uint8_t  sfreq;                     // +0x30
    uint8_t  max_gr;                    // +0x31
    uint8_t  mVersion;                  // +0x32
    uint8_t  mErrorProt;                // +0x33
    uint8_t  mBitRateIdx;               // +0x34
    uint8_t  mSampFreqIdx;              // +0x35
    uint8_t  mPadding;                  // +0x36
    uint8_t  mMode;                     // +0x37
    uint8_t  mModeExt;                  // +0x38
    uint8_t  mCopyright;                // +0x39
    uint8_t  mOriginal;                 // +0x3a
    uint8_t  mOpened;                   // +0x3b
    uint8_t  mChannels;                 // +0x3c
    uint32_t mHeader;                   // +0x40
    void*    mpPolySynthHistory;        // +0x44

    uint32_t GetBits(int n);            // 0x011598a0 (thiscall, ret 4)
    void LoadBitRegister();             // 0x01159860
    ~HELPER_CMpegBase();                // 0x0116c390 (layer3 base dtor in retail)
};
}
}
}
namespace rw {
namespace audio {
namespace core {
inline uint16_t GetBitsZ(HELPER_CMpegBase* b, int n) { return n == 0 ? 0 : (uint16_t)b->GetBits(n); }
}
}
}
namespace rw {
namespace audio {
namespace core {
class HELPER_CEALayer3 : public HELPER_CMpegBase {
public:
    char pad48[0x24];                   // +0x48 (base ends at 0x48)
    SideInfo* mSideInfo;                // +0x6c
    GrInfo mGrInfo[2][2];               // +0x70
    ScaleFac mScaleFac[2];              // +0xd0
    void* mpPrevBlockX4;                // +0x1c8
    int   mFrameStart;                  // +0x1cc
    float* mpDecodedFrame;              // +0x1d0
    void GetScaleFactors(int ch, int gr);   // 0x01159cc0 (ret 8)
    bool GetSideInfo(int gr);           // 0x01159950 (ret 4, result in al)
    void Huffman_UnpackTableSet(int ch, unsigned gr, void* out);  // 0x0115a380
    ~HELPER_CEALayer3();                // 0x01159920
};
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* memset(void*, int, unsigned);
}
}
}
namespace rw {
namespace audio {
namespace core {
struct SystemHeap {
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class System;
extern System* gSystem;             // 0x016e61a8
}
}
}
namespace rw {
namespace audio {
namespace core {
extern void* g_vtbl_EALayer3;                // 0x014ce8a0
}
}
}
namespace rw {
namespace audio {
namespace core {
extern const uint8_t g_huffGroupLen[];
}
}
}
// ---- items of slice s01159630 end

// ---- items of slice s0115a5b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace rw {
namespace audio {
namespace core {
extern const float kGainTable[39] = { 1.5700924e-16f, 0.0f, 0.0f, -14914.716f, 16.463722f, 0.00074612594f, -8.8901135e-09f, -5918.9087f, 13.0672655f, 0.0011844011f, -2.822435e-08f, -2348.9207f, 10.371495f, 0.0018801194f, -8.960673e-08f, -932.16974f, 8.231861f, 0.0029845037f, -2.8448363e-07f, -369.9318f, 6.5336328f, 0.0047376044f, -9.031792e-07f, -146.80754f, 5.1857476f, 0.0075204778f, -2.8674153e-06f, -63.75303f, 4.215323f, 0.011353272f, -7.982622e-06f, -25.231173f, 3.3432617f, 0.018050043f, -2.5446145e-05f, -9.957941f, 2.649656f, 0.02874168f, -8.1446684e-05f };       // 0x014da454 (indexed by -global_gain)
}
}
}
namespace rw {
namespace audio {
namespace core {
extern const short kSfbBounds[180] = { 0, 6, 12, 18, 24, 30, 36, 44, 54, 66, 80, 96, 116, 140, 168, 200, 238, 284, 336, 396, 464, 522, 576, 1024, 3080, 6162, 10784, 19000, -31644, -16210, 0, 6, 12, 18, 24, 30, 36, 44, 54, 66, 80, 96, 114, 136, 162, 194, 232, 278, 330, 394, 464, 540, 576, 1024, 3080, 6674, 12324, 20542, -30616, -16204, 0, 6, 12, 18, 24, 30, 36, 44, 54, 66, 80, 96, 116, 140, 168, 200, 238, 284, 336, 396, 464, 522, 576, 1024, 3080, 6674, 12324, 20542, -31128, -16210, 0, 4, 8, 12, 16, 20, 24, 30, 36, 44, 52, 62, 74, 90, 110, 134, 162, 196, 238, 288, 342, 418, 576, 1024, 3080, 5648, 10270, 16948, 27220, -16248, 0, 4, 8, 12, 16, 20, 24, 30, 36, 42, 50, 60, 72, 88, 106, 128, 156, 190, 230, 276, 330, 384, 576, 1024, 3080, 5648, 9756, 16434, 25680, -16258, 0, 4, 8, 12, 16, 20, 24, 30, 36, 44, 54, 66, 82, 102, 126, 156, 194, 240, 296, 364, 448, 550, 576, 1024, 3080, 5648, 10782, 20026, -30104, -16204 };       // 0x014da570 (sfreq*30 + region index)
}
}
}
namespace rw {
namespace audio {
namespace core {
extern const float kPow43Small[32] = { 0.0f, 1.0f, 2.519842f, 4.326749f, 6.349604f, 8.54988f, 10.902724f, 13.390518f, 16.0f, 18.720755f, 21.544348f, 24.463781f, 27.473143f, 30.56735f, 33.741993f, 36.99318f, 40.317474f, 43.71179f, 47.173344f, 50.69963f, 54.288353f, 57.93741f, 61.644863f, 65.40894f, 69.22798f, 73.10044f, 77.024895f, 81.0f, 85.02449f, 89.09719f, 93.21697f, 97.3828f };    // 0x014da4f0
}
}
}
namespace rw {
namespace audio {
namespace core {
extern const short* const kHuffTables[];// 0x014dc190 (null = table with no codes)
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" const uint8_t kLinbits[];        // 0x014dc210
}
}
}
namespace rw {
namespace audio {
namespace core {
struct Count1Table {                    // 8 bytes, at 0x014dc2d0
    const uint8_t* entries;             // +0 pairs of (flags, length)
    uint16_t pad4;
    uint8_t shift;                      // +6
    uint8_t pad7;
};
}
}
}
namespace rw {
namespace audio {
namespace core {
extern const Count1Table kCount1[];
}
}
}
namespace rw {
namespace audio {
namespace core {
struct GranuleInfo {                    // 0x18 bytes
    uint16_t part2And3Length;           // +0
    uint16_t bigValues;                 // +2
    uint16_t scaleFacCompress;          // +4
    uint8_t globalGain;                 // +6
    uint8_t windowSwitchingFlag;        // +7
    uint8_t blockType;                  // +8
    uint8_t mixedBlockFlag;             // +9
    uint8_t region0Count;               // +0xa
    uint8_t region1Count;               // +0xb
    uint8_t tableSelect[3];             // +0xc
    uint8_t count1TableSelect;          // +0xf
    uint8_t subBlockGain[3];            // +0x10
    uint8_t preFlag;                    // +0x13
    uint8_t scaleFacScale;              // +0x14
    uint8_t pad15[3];
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct Layer3Temp {                     // 0xc bytes
    uint32_t mGranule;                  // +0
    uint8_t  mScfsi[2][4];              // +4, +8
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class System_s0115_a5b0;
}
}
}
namespace rw {
namespace audio {
namespace core {
}}} class CMpegBase {
public:
    void** vftable;                     // +0x00
    uint32_t mSampFreq;                 // +0x04
    uint32_t Real_mSampFreq;            // +0x08
    uint32_t pad0c;                     // +0x0c
    uint32_t cFrameSize;                // +0x10
    uint16_t mFrameSamples;             // +0x14
    uint8_t mLayer;                     // +0x16
    uint8_t pad17;                      // +0x17
    const uint8_t* mBufPtr;             // +0x18
    const uint8_t* mBufPtrBase;         // +0x1c
    const uint8_t* mBufSave;            // +0x20
    int mShiftReg;                      // +0x24
    int mShiftRegBits;                  // +0x28
    uint8_t mSynthState[2];             // +0x2c
    uint8_t mMPEG25;                    // +0x2e
    uint8_t mLSF;                       // +0x2f
    uint8_t sfreq;                      // +0x30
    uint8_t pad31;                      // +0x31
    uint8_t mVersion;                   // +0x32
    uint8_t pad33;                      // +0x33
    uint8_t pad34;                      // +0x34
    uint8_t mSampFreqIdx;               // +0x35
    uint8_t pad36;                      // +0x36
    uint8_t mMode;                      // +0x37
    uint8_t mModeExt;                   // +0x38
    uint8_t pad39;                      // +0x39
    uint8_t pad3a;                      // +0x3a
    uint8_t mOpened;                    // +0x3b
    uint8_t mChannels;                  // +0x3c
    uint8_t pad3d[3];                   // +0x3d..+0x3f
    uint32_t pad40;                     // +0x40
    void* mpSynthHistory;               // +0x44
    uint32_t pad48[9];                  // +0x48..+0x6b
    void* mpTemp;                       // +0x6c
    int GetBits(int n);                 // 0x011598a0 (thiscall, ret 4)
    void FUN_01170500();                // 0x01170500 (thiscall, ret 0)
    void FUN_01170510();                // 0x01170510 (thiscall, ret 0)
    int  OpenSynth();                // 0x01170230 (thiscall, ret 0)
}; namespace rw { namespace audio { namespace core { using ::CMpegBase;
}
}
}
namespace rw {
namespace audio {
namespace core {
class HELPER_CMpegLayer3Base : public CMpegBase {
public:
    ~HELPER_CMpegLayer3Base();          // 0x0116c390 (thiscall, ret 0)
    void SToPowerOf4over3(int n, short* in, float* out);   // 0x0116c1a0 (thiscall, ret 0xc)
    void Dequantize(int ch, int gr, float* out);           // 0x0116c3c0 (thiscall, ret 0xc)
};
}
}
}
struct cPolySynth { void Window(int band, float* out, const float* in); };          // 0x01172e10
struct Layer3DecoderLSF { void III_stereo(int gr, float xr[2][576]); };            // 0x0116c750
namespace rw {
namespace audio {
namespace core {
class HELPER_CEALayer3_s0115_a5b0 : public HELPER_CMpegLayer3Base {
public:
    GranuleInfo mGranuleInfo[2][2];     // +0x70
    uint16_t mBandOffset[2][62];        // +0xd0 (stride 0x7c)
    uint32_t pad1c8[2];                 // +0x1c8
    float* mpDecodedFrame;              // +0x1d0

    void DecodeHuffman(int a, int b, float* out, int endBit);   // 0x0115a710 (ret 0x10)
    void UnpackTableSet(int channel, int granule);              // 0x0115a5b0 (ret 8)
    __forceinline void Huffman_UnpackTableSet(int channel, int granule, uint8_t* out) // 0x0115a380
    { ((HELPER_CEALayer3*)this)->Huffman_UnpackTableSet(channel, granule, out); }
    __forceinline void GetSideInfo(int granule)                 // 0x01159950
    { ((HELPER_CEALayer3*)this)->GetSideInfo(granule); }
    uint32_t ProcessHeader(uint32_t header);                    // 0x0115aeb0 (ret 4)
    int Open(const void* data, unsigned size);                  // 0x0115af60 (ret 8)
    int DecodeMono(float* out);                                 // 0x0115aff0 (ret 4)
    int DecodeStereo(float* out);                               // 0x0115b180 (ret 4)
    void Decode();                                              // 0x0115b3b0 (ret 0)
    void* Destroy(unsigned flags);                              // 0x0115b400 (ret 4)
    __forceinline void Window(int ch, float* out, float* p)     // cPolySynth::Window, 0x01172e10
    { ((::cPolySynth*)this)->Window(ch, out, p); }
    void FUN_01170fc0(int ch, float* out, float* p);            // 0x01170fc0 (ret 0xc)
    __forceinline void III_stereo(int gr, float (*xr)[576])     // Layer3DecoderLSF, 0x0116c750
    { ((::Layer3DecoderLSF*)this)->III_stereo(gr, xr); }
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct cMpegHybridDecoder {                // defined in ealayer30/helper_mpegl3base.cpp
    void Hybrid(int gr, int ch, float* buf); // 0x0116fc20
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class System_s0115_a5b0 {
public:
};
}
}
}
namespace rw {
namespace audio {
namespace core {
extern System* gSystem;                             // 0x016e61a8
}
}
}
namespace rw {
namespace audio {
namespace core {
int g_floatPath = 0;                 // 0x016f1840
}
}
}
namespace rw {
namespace audio {
namespace core {
extern void* g_vtblEALayer3[];          // 0x014ce8a0
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" const uint16_t kSampleRates[];   // 0x014dab04
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void __cdecl FUN_01165fa0(float* a, float* b);   // 0x01165fa0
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
extern "C" void __cdecl FUN_0116ff30(float* a, float* b) throw(...);   // 0x0116ff30
}
}
}
namespace rw {
namespace audio {
namespace core {
void __cdecl FUN_0116fdc0(const float* src, int16_t* dst);   // 0x0116fdc0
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
static __forceinline void ScaleBatch(float* out, const short* xi, const float* xp, int cnt)
{
    for (int k = 0; k < cnt; k++)
        out[xi[k]] *= xp[k];
}
}
}
}
// ---- items of slice s0115a5b0 end

// @ 0x01159860
namespace rw { namespace audio { namespace core {
void HELPER_CMpegBase::LoadBitRegister()
{
    while (mShiftRegBits < 0x18) {
        unsigned int b = *mBufPtr;
        mShiftReg = mShiftReg | (b << (0x18u - (unsigned int)mShiftRegBits));
        mBufPtr = mBufPtr + 1;
        mShiftRegBits = mShiftRegBits + 8;
    }
}
}}}  // namespace rw::audio::core

// @ 0x011598a0
namespace rw { namespace audio { namespace core {
uint32_t HELPER_CMpegBase::GetBits(int n)
{
    while (mShiftRegBits < n) {
        unsigned int b = *mBufPtr;
        uint8_t* p = mBufPtr + 1;
        mShiftReg = mShiftReg | (b << (0x18u - (unsigned int)mShiftRegBits));
        mBufPtr = p;
        mShiftRegBits = mShiftRegBits + 8;
    }
    uint32_t result = mShiftReg >> (0x20u - (unsigned int)n);
    mShiftRegBits = mShiftRegBits - n;
    mShiftReg = mShiftReg << (unsigned int)n;
    return result;
}
}}}  // namespace rw::audio::core

// @ 0x01159920
namespace rw { namespace audio { namespace core {
HELPER_CEALayer3::~HELPER_CEALayer3()
{
    float* pf = mpDecodedFrame;
    vftable = &g_vtbl_EALayer3;
    if (pf != 0)
        ((rw::audio::core::System*)gSystem)->Free(pf, 0);
    // epilogue: the compiler tail-jumps into ~HELPER_CMpegBase (0x0116c390)
}
}}}  // namespace rw::audio::core

// @ 0x01159950
namespace rw { namespace audio { namespace core {
__declspec(noinline) bool HELPER_CEALayer3::GetSideInfo(int gr)
{
    if (mLSF == 0) {
        if (gr == 1) {
            LoadBitRegister();
            for (int ch = 0; ch < mChannels; ch++) {
                uint8_t* scfsi = mSideInfo->scfsi[ch];
                scfsi[0] = (uint8_t)(mShiftReg >> 0x1f);
                scfsi[1] = (uint8_t)((mShiftReg >> 0x1e) & 1);
                scfsi[2] = (uint8_t)((mShiftReg >> 0x1d) & 1);
                scfsi[3] = (uint8_t)((mShiftReg >> 0x1c) & 1);
                mShiftReg <<= 4;
                mShiftRegBits -= 4;
            }
        }
        for (int ch = 0; ch < mChannels; ch++) {
            GrInfo* gi = &mGrInfo[ch][gr];
            gi->part2_3_length = (uint16_t)GetBits(12);
            LoadBitRegister();
            gi->big_values = (uint16_t)(mShiftReg >> 0x17);
            gi->global_gain = (uint8_t)(mShiftReg >> 0xf);
            gi->scalefac_compress = (uint8_t)((mShiftReg >> 0xb) & 0xf);
            gi->window_switching_flag = (uint8_t)((mShiftReg >> 10) & 1);
            mShiftReg <<= 0x16;
            mShiftRegBits -= 0x16;
            LoadBitRegister();
            if (gi->window_switching_flag != 0) {
                gi->block_type = (uint8_t)(mShiftReg >> 0x1e);
                gi->mixed_block_flag = (uint8_t)((mShiftReg >> 0x1d) & 1);
                gi->table_select[0] = (uint8_t)((mShiftReg >> 0x18) & 0x1f);
                gi->table_select[1] = (uint8_t)((mShiftReg >> 0x13) & 0x1f);
                gi->sub_block_gain[0] = (uint8_t)((mShiftReg >> 0x10) & 7);
                gi->sub_block_gain[1] = (uint8_t)((mShiftReg >> 0xd) & 7);
                gi->sub_block_gain[2] = (uint8_t)((mShiftReg >> 10) & 7);
                if (gi->block_type == 0)
                    return false;
                if (gi->block_type == 2 && gi->mixed_block_flag == 0)
                    gi->region0_count = 8;
                else
                    gi->region0_count = 7;
                gi->region1_count = (uint8_t)(0x14 - gi->region0_count);
            } else {
                gi->table_select[0] = (uint8_t)(mShiftReg >> 0x1b);
                gi->table_select[1] = (uint8_t)((mShiftReg >> 0x16) & 0x1f);
                gi->table_select[2] = (uint8_t)((mShiftReg >> 0x11) & 0x1f);
                gi->region0_count = (uint8_t)((mShiftReg >> 0xd) & 0xf);
                gi->region1_count = (uint8_t)((mShiftReg >> 10) & 7);
                gi->block_type = 0;
            }
            gi->pre_flag = (uint8_t)((mShiftReg >> 9) & 1);
            gi->scale_fac_scale = (mShiftReg >> 8) & 1;
            gi->count1_table_select = (uint8_t)((mShiftReg >> 7) & 1);
            mShiftReg <<= 0x19;
            mShiftRegBits -= 0x19;
        }
    } else {
        for (int ch = 0; ch < mChannels; ch++) {
            GrInfo* gi = &mGrInfo[ch][0];       // LSF side info has a single granule
            gi->part2_3_length = (uint16_t)GetBits(12);
            gi->big_values = (uint16_t)GetBits(9);
            gi->global_gain = (uint8_t)GetBits(8);
            gi->scalefac_compress = (uint16_t)GetBits(9);
            gi->window_switching_flag = (uint8_t)GetBits(1);
            if (gi->window_switching_flag != 0) {
                gi->block_type = (uint8_t)GetBits(2);
                gi->mixed_block_flag = (uint8_t)GetBits(1);
                gi->table_select[0] = (uint8_t)GetBits(5);
                gi->table_select[1] = (uint8_t)GetBits(5);
                gi->sub_block_gain[0] = (uint8_t)GetBits(3);
                gi->sub_block_gain[1] = (uint8_t)GetBits(3);
                gi->sub_block_gain[2] = (uint8_t)GetBits(3);
                if (gi->block_type == 0)
                    return false;
                if (gi->block_type == 2 && gi->mixed_block_flag == 0) {
                    gi->region0_count = 8;
                } else {
                    gi->region0_count = 7;
                    gi->region1_count = 13;
                }
            } else {
                gi->table_select[0] = (uint8_t)GetBits(5);
                gi->table_select[1] = (uint8_t)GetBits(5);
                gi->table_select[2] = (uint8_t)GetBits(5);
                gi->region0_count = (uint8_t)GetBits(4);
                gi->region1_count = (uint8_t)GetBits(3);
                gi->block_type = 0;
            }
            gi->scale_fac_scale = GetBits(1);
            gi->count1_table_select = (uint8_t)GetBits(1);
        }
    }
    return true;
}
}}}  // namespace rw::audio::core

// @ 0x01159cc0
namespace rw { namespace audio { namespace core {
void HELPER_CEALayer3::GetScaleFactors(int ch, int gr)
{
    GrInfo* g = &mGrInfo[ch][gr];
    int slen1 = kSlen1[g->scalefac_compress];
    int slen2 = kSlen2[g->scalefac_compress];
    ScaleFac* sf = &mScaleFac[ch];
    if (g->window_switching_flag && g->block_type == 2) {
        if (g->mixed_block_flag) {
            for (int sfb = 0; sfb < 8; sfb++)
                sf->l[sfb] = GetBitsZ(this, slen1);
            for (int sfb = 3; sfb < 6; sfb++)
                for (int w = 0; w < 3; w++)
                    sf->s[w][sfb] = GetBitsZ(this, slen1);
            for (int sfb = 6; sfb < 12; sfb++)
                for (int w = 0; w < 3; w++)
                    sf->s[w][sfb] = GetBitsZ(this, slen2);
        } else {
            sf->s[0][0] = GetBitsZ(this, slen1);
            sf->s[1][0] = GetBitsZ(this, slen1);
            sf->s[2][0] = GetBitsZ(this, slen1);
            sf->s[0][1] = GetBitsZ(this, slen1);
            sf->s[1][1] = GetBitsZ(this, slen1);
            sf->s[2][1] = GetBitsZ(this, slen1);
            sf->s[0][2] = GetBitsZ(this, slen1);
            sf->s[1][2] = GetBitsZ(this, slen1);
            sf->s[2][2] = GetBitsZ(this, slen1);
            sf->s[0][3] = GetBitsZ(this, slen1);
            sf->s[1][3] = GetBitsZ(this, slen1);
            sf->s[2][3] = GetBitsZ(this, slen1);
            sf->s[0][4] = GetBitsZ(this, slen1);
            sf->s[1][4] = GetBitsZ(this, slen1);
            sf->s[2][4] = GetBitsZ(this, slen1);
            sf->s[0][5] = GetBitsZ(this, slen1);
            sf->s[1][5] = GetBitsZ(this, slen1);
            sf->s[2][5] = GetBitsZ(this, slen1);
            sf->s[0][6] = GetBitsZ(this, slen2);
            sf->s[1][6] = GetBitsZ(this, slen2);
            sf->s[2][6] = GetBitsZ(this, slen2);
            sf->s[0][7] = GetBitsZ(this, slen2);
            sf->s[1][7] = GetBitsZ(this, slen2);
            sf->s[2][7] = GetBitsZ(this, slen2);
            sf->s[0][8] = GetBitsZ(this, slen2);
            sf->s[1][8] = GetBitsZ(this, slen2);
            sf->s[2][8] = GetBitsZ(this, slen2);
            sf->s[0][9] = GetBitsZ(this, slen2);
            sf->s[1][9] = GetBitsZ(this, slen2);
            sf->s[2][9] = GetBitsZ(this, slen2);
            sf->s[0][10] = GetBitsZ(this, slen2);
            sf->s[1][10] = GetBitsZ(this, slen2);
            sf->s[2][10] = GetBitsZ(this, slen2);
            sf->s[0][11] = GetBitsZ(this, slen2);
            sf->s[1][11] = GetBitsZ(this, slen2);
            sf->s[2][11] = GetBitsZ(this, slen2);
        }
        sf->s[0][12] = 0;
        sf->s[1][12] = 0;
        sf->s[2][12] = 0;
    } else {
        const uint8_t* scfsi = mSideInfo->scfsi[ch];
        if (!scfsi[0] || gr == 0) {
            sf->l[0] = GetBitsZ(this, slen1);
            sf->l[1] = GetBitsZ(this, slen1);
            sf->l[2] = GetBitsZ(this, slen1);
            sf->l[3] = GetBitsZ(this, slen1);
            sf->l[4] = GetBitsZ(this, slen1);
            sf->l[5] = GetBitsZ(this, slen1);
        }
        if (!scfsi[1] || gr == 0) {
            sf->l[6] = GetBitsZ(this, slen1);
            sf->l[7] = GetBitsZ(this, slen1);
            sf->l[8] = GetBitsZ(this, slen1);
            sf->l[9] = GetBitsZ(this, slen1);
            sf->l[10] = GetBitsZ(this, slen1);
        }
        if (!scfsi[2] || gr == 0) {
            sf->l[11] = GetBitsZ(this, slen2);
            sf->l[12] = GetBitsZ(this, slen2);
            sf->l[13] = GetBitsZ(this, slen2);
            sf->l[14] = GetBitsZ(this, slen2);
            sf->l[15] = GetBitsZ(this, slen2);
        }
        if (!scfsi[3] || gr == 0) {
            sf->l[16] = GetBitsZ(this, slen2);
            sf->l[17] = GetBitsZ(this, slen2);
            sf->l[18] = GetBitsZ(this, slen2);
            sf->l[19] = GetBitsZ(this, slen2);
            sf->l[20] = GetBitsZ(this, slen2);
        }
        sf->l[21] = 0;
        sf->l[22] = 0;
    }
}
}}}  // namespace rw::audio::core

// @ 0x0115a380
namespace rw { namespace audio { namespace core {
__declspec(noinline) void HELPER_CEALayer3::Huffman_UnpackTableSet(int ch, unsigned gr, void* out)
{
    unsigned int modeExt = mModeExt;
    unsigned int widths[4] = {0};   // bit width of each of the four sections
    int groupSet;
    GrInfo* g = &mGrInfo[ch][gr];
    unsigned int compress = g->scalefac_compress;
    int layout = 0;
    if (g->block_type == 2) {
        if (g->mixed_block_flag == 0)
            groupSet = 1;
        else if (g->mixed_block_flag == 1)
            groupSet = 2;
        else
            groupSet = 0;
    } else {
        groupSet = 0;
    }
    if ((modeExt != 1 && modeExt != 3) || ch != 1) {
        if (compress < 400) {
            unsigned int n = compress >> 4;
            unsigned int d = 5;
            widths[0] = n / d; widths[1] = n % d;
            g->pre_flag = 0;
            widths[2] = (compress >> 2) & 3; widths[3] = compress & 3;
            layout = 0;
        } else if (compress < 500) {
            unsigned int n = (compress - 400) >> 2;
            unsigned int d = 5;
            widths[0] = n / d; widths[1] = n % d;
            g->pre_flag = 0;
            layout = 1;
            widths[2] = compress & 3; widths[3] = 0;
        } else if (compress < 0x200) {
            unsigned int n = compress - 500;
            unsigned int d = 3;
            widths[0] = n / d; widths[1] = n % d;
            widths[2] = 0; g->pre_flag = 1; layout = 2; widths[3] = 0;
        }
    }
    // intensity stereo: the second channel has its own ranges
    if ((modeExt == 1 || modeExt == 3) && ch == 1) {
        unsigned int half = compress >> 1;
        if (half < 180) {
            unsigned int d = 6;
            widths[0] = half / 36; widths[1] = (half % 36) / d; widths[2] = (half % 36) % d;
            widths[3] = 0; g->pre_flag = 0; layout = 3;
        } else if (half < 244) {
            widths[0] = ((half + 0xc) >> 4) & 3;
            widths[1] = ((half - 4) >> 2) & 3;
            widths[2] = half & 3; widths[3] = 0; g->pre_flag = 0; layout = 4;
        } else if (half < 255) {
            unsigned int n = half - 244;
            unsigned int d = 3;
            widths[0] = n / d; widths[1] = n % d;
            widths[2] = 0; widths[3] = 0; g->pre_flag = 0; layout = 5;
        }
    }
    memset(out, 0, 0x2d);
    uint8_t* scale = (uint8_t*)out;
    const uint8_t (*groups)[3][4] = (const uint8_t (*)[3][4])g_huffGroupLen;
    int pos = 0;
    for (unsigned int sec = 0; sec < 4; sec++) {
        for (unsigned int k = 0; k < groups[layout][groupSet][sec]; k++) {
            unsigned int v = widths[sec];
            if (v != 0)
                v = (uint16_t)GetBits((int)v);
            scale[pos] = (uint8_t)v;
            pos++;
        }
    }
}
}}}  // namespace rw::audio::core

// @ 0x0115a5b0
namespace rw { namespace audio { namespace core {
struct ScaleFactors_0115a5b0             // 0x7c bytes, one per channel
{
    uint16_t mLong[23];                  // +0x00
    uint16_t mShort[3][13];              // +0x2e, by window and band
};
void HELPER_CEALayer3_s0115_a5b0::UnpackTableSet(int channel, int granule)
{
    GranuleInfo* const g = &mGranuleInfo[channel][granule];
    ScaleFactors_0115a5b0* const sf = (ScaleFactors_0115a5b0*)mBandOffset[channel];
    uint8_t factors[0x38];
    Huffman_UnpackTableSet(channel, granule, factors);

    if (g->windowSwitchingFlag != 0 && g->blockType == 2) {
        if (g->mixedBlockFlag != 0) {
            // 8 long-window factors, then the short-window factors of bands 3..11
            sf->mLong[0] = factors[0];
            sf->mLong[1] = factors[1];
            sf->mLong[2] = factors[2];
            sf->mLong[3] = factors[3];
            sf->mLong[4] = factors[4];
            sf->mLong[5] = factors[5];
            sf->mLong[6] = factors[6];
            sf->mLong[7] = factors[7];
            int k = 8;
            int band = 3;
            do {
                sf->mShort[0][band] = factors[k];
                sf->mShort[1][band] = factors[k + 1];
                sf->mShort[2][band] = factors[k + 2];
                k += 3;
                band++;
            } while (band < 12);
            int window = 0;
            do {
                sf->mShort[window][12] = 0;
                window++;
            } while (window < 3);
        } else {
            // 12 bands of three short-window factors
            int k = 0;
            int band = 0;
            do {
                sf->mShort[0][band] = factors[k];
                sf->mShort[1][band] = factors[k + 1];
                sf->mShort[2][band] = factors[k + 2];
                k += 3;
                band++;
            } while (band < 12);
            sf->mShort[0][12] = 0;
            sf->mShort[1][12] = 0;
            sf->mShort[2][12] = 0;
        }
    } else {
        // 21 long-window factors, then two zeros
        unsigned int k = 0;
        do {
            sf->mLong[k] = factors[k];
            k++;
        } while (k < 0x15);
        sf->mLong[0x15] = 0;
        sf->mLong[0x16] = 0;
    }
}
}}}  // namespace rw::audio::core

// @ 0x0115a710
namespace rw { namespace audio { namespace core {
void HELPER_CEALayer3_s0115_a5b0::DecodeHuffman(int a, int b, float* out, int endBit)
{
    const GranuleInfo* g = &mGranuleInfo[a][b];
    const int end = g->part2And3Length + endBit;
    int n = 0;
    int region1Start, region2Start;
    if (g->windowSwitchingFlag && g->blockType == 2) {
        region1Start = 36;
        region2Start = 576;
    } else {
        const int band = sfreq * 30;
        region1Start = kSfbBounds[band + g->region0Count + 1];
        region2Start = kSfbBounds[band + (g->region0Count + g->region1Count) + 2];
    }
    short xi[32];
    __declspec(align(16)) float xp[32];
    short xv[32];
    const int bigEnd = g->bigValues * 2;
    const float gain = *(kGainTable - g->globalGain);
    short idx = 0;
    const float negGain = -gain;
    int i = 0;
    if (bigEnd > 0) {
        do {
            int tbl;
            if (i < region1Start)
                tbl = g->tableSelect[0];
            else if (i < region2Start)
                tbl = g->tableSelect[1];
            else
                tbl = g->tableSelect[2];
            int linbits = kLinbits[tbl];
            if (kHuffTables[tbl]) {
                const int& bits = mShiftRegBits;
                int pos = (int)(mBufPtr - mBufPtrBase) * 8 - bits;
                while (mShiftRegBits < 24 && pos + mShiftRegBits < end) {
                    mShiftReg |= (uint32_t)*mBufPtr++ << (24 - mShiftRegBits);
                    mShiftRegBits += 8;
                }
                const short* t = kHuffTables[tbl];
                int y = *t;
                while (y < 0) {
                    t++;
                    if (mShiftReg < 0)
                        t -= y;
                    mShiftRegBits += -1;
                    mShiftReg <<= 1;
                    y = *t;
                }
                int x = y >> 4;
                y &= 15;
                if (x == 15 && linbits)
                    x = GetBits(linbits) + 15;
                if (x) {
                    if (mShiftReg < 0)
                        out[idx] = negGain;
                    else
                        out[idx] = gain;
                    if (x < 32) {
                        out[idx] *= kPow43Small[x];
                    } else {
                        xi[n] = idx;
                        xv[n] = (short)x;
                        n++;
                        if (n >= 32) {
                            SToPowerOf4over3(n, xv, xp);
                            ScaleBatch(out, xi, xp, n);
                            n = 0;
                        }
                    }
                    mShiftRegBits--;
                    mShiftReg <<= 1;
                } else {
                    out[idx] = 0.0f;
                }
                if (y == 15 && linbits)
                    y = GetBits(linbits) + 15;
                if (y) {
                    if (mShiftReg < 0)
                        out[idx + 1] = negGain;
                    else
                        out[idx + 1] = gain;
                    if (y < 32) {
                        out[idx + 1] *= kPow43Small[y];
                    } else {
                        xi[n] = idx + 1;
                        xv[n] = (short)y;
                        n++;
                        if (n >= 32) {
                            SToPowerOf4over3(n, xv, xp);
                            ScaleBatch(out, xi, xp, n);
                            n = 0;
                        }
                    }
                    mShiftRegBits--;
                    mShiftReg <<= 1;
                } else {
                    out[idx + 1] = 0.0f;
                }
            } else {
                out[idx] = 0.0f;
                out[idx + 1] = 0.0f;
            }
            idx += 2;
            i += 2;
        } while (i < bigEnd);
    }
    {
        SToPowerOf4over3(n, xv, xp);
        ScaleBatch(out, xi, xp, n);
    }
    const Count1Table* ct = &kCount1[g->count1TableSelect];
    const int& bits = mShiftRegBits;
    int pos = (int)(mBufPtr - mBufPtrBase) * 8 - bits;
    if (pos < end) {
        do {
            if (idx >= 0x240)
                break;
            while (mShiftRegBits < 24 && mShiftRegBits + pos < end) {
                mShiftReg |= (uint32_t)*mBufPtr++ << (24 - mShiftRegBits);
                mShiftRegBits += 8;
            }
            const uint8_t* e = ct->entries + ((uint32_t)mShiftReg >> ct->shift) * 2;
            mShiftRegBits -= e[1];
            mShiftReg <<= e[1];
            if (e[0] & 8) {
                if (mShiftReg < 0)
                    out[idx] = negGain;
                else
                    out[idx] = gain;
                mShiftReg <<= 1;
                mShiftRegBits += -1;
            } else {
                out[idx] = 0.0f;
            }
            if (e[0] & 4) {
                if (mShiftReg < 0) {
                    out[idx + 1] = negGain;
                    mShiftReg <<= 1;
                    mShiftRegBits += -1;
                } else {
                    out[idx + 1] = gain;
                    mShiftReg <<= 1;
                    mShiftRegBits += -1;
                }
            } else {
                out[idx + 1] = 0.0f;
            }
            if (e[0] & 2) {
                if (mShiftReg < 0) {
                    out[idx + 2] = negGain;
                    mShiftReg <<= 1;
                    mShiftRegBits += -1;
                } else {
                    out[idx + 2] = gain;
                    mShiftReg <<= 1;
                    mShiftRegBits += -1;
                }
            } else {
                out[idx + 2] = 0.0f;
            }
            if (e[0] & 1) {
                if (mShiftReg < 0) {
                    out[idx + 3] = negGain;
                    mShiftReg <<= 1;
                    mShiftRegBits += -1;
                } else {
                    out[idx + 3] = gain;
                    mShiftReg <<= 1;
                    mShiftRegBits += -1;
                }
            } else {
                out[idx + 3] = 0.0f;
            }
            idx += 4;
            pos = (int)(mBufPtr - mBufPtrBase) * 8 - bits;
        } while (pos < end);
    }
    if (pos > end) {
        pos += mShiftRegBits - end;
        mBufPtr -= (uint32_t)pos >> 3;
        pos &= 7;
        mShiftRegBits = pos;
        if (pos)
            mShiftReg = mBufPtr[-1] << (32 - pos);
        idx -= 4;
    }
    pos = (int)(mBufPtr - mBufPtrBase) * 8 - bits;
    if (pos < end)
        GetBits(end - pos);
    if (idx < 0x240)
        memset(out + idx, 0, (0x240 - idx) * 4);
}
}}}  // namespace rw::audio::core

// @ 0x0115aeb0
namespace rw { namespace audio { namespace core {
uint32_t HELPER_CEALayer3_s0115_a5b0::ProcessHeader(uint32_t header)
{
    uint32_t version = (header >> 6) & 3;
    uint32_t sfreqIndex = (header >> 4) & 3;
    uint8_t mode = (uint8_t)((header >> 2) & 3);

    mModeExt = (uint8_t)(header & 3);
    mVersion = (uint8_t)(version & 1);
    mMode = mode;
    mLayer = 3;
    uint8_t lsf = (uint8_t)(version != 3);
    uint8_t mpeg25 = (uint8_t)(version == 0);
    mLSF = lsf;
    mMPEG25 = mpeg25;
    if (mpeg25) {
        mSampFreqIdx = (uint8_t)(sfreqIndex + 6);
    } else {
        mSampFreqIdx = (uint8_t)(lsf * 3 + sfreqIndex);
        sfreq = (uint8_t)((lsf ? 0 : 3) + sfreqIndex);
    }
    mChannels = (uint8_t)((mode != 3) + 1);
    uint32_t rate = kSampleRates[mSampFreqIdx];
    Real_mSampFreq = rate;
    mSampFreq = rate;
    return 0;
}
}}}  // namespace rw::audio::core

struct il2c_vc0_s0115af60 {
    virtual void s0();
    virtual int s1(int);
};
extern "C" unsigned char g_014ce8b8[];
extern "C" unsigned char g_016e61a8[];
struct C_01170510_s0115af60 { void FUN_01170510(); };
// @ 0x0115af60
namespace rw { namespace audio { namespace core {
int HELPER_CEALayer3_s0115_a5b0::Open(const void* data, unsigned size)
{
    int t1014;
    if (mOpened != 0) {
        ((C_01170510_s0115af60*)this)->FUN_01170510();
    }
    mOpened = 1;
    *(int*)&mBufPtr = (int)data;
    *(int*)&mBufPtrBase = (int)data;
    if (((int)((il2c_vc0_s0115af60*)this)->s1((int)(((int)(*(unsigned char*)(char*)data))))) == (-1)) {
        t1014 = (-1);
        return t1014;
    }
    if (((int)((::CMpegBase*)this)->OpenSynth()) < 0) {
        t1014 = (-1);
        return t1014;
    }
    if ((int)mpDecodedFrame == 0) {
        mFrameSamples = (unsigned short)(576);
        int t1021 = mChannels;
        int t1025 = (int)((rw::audio::core::System*)(((int)((int)(*(int*)g_016e61a8)))))->Alloc((unsigned int)(((int)(((int)(t1021 + ((int)(t1021 * 8)))) << 8))), (char const *)g_014ce8b8, 16, (EA::Allocator::ICoreAllocator *)0);
        *(int*)&mpDecodedFrame = t1025;
        if (t1025 == 0) {
            t1014 = (-1);
            return t1014;
        }
    }
    *(unsigned char*)&mSynthState = 1;
    *(unsigned char*)((char*)this + 45) = 1;
    ((::CMpegBase*)this)->FUN_01170500();
    return 0;
}
}}}  // namespace rw::audio::core

// @ 0x0115aff0
namespace rw { namespace audio { namespace core {
int HELPER_CEALayer3_s0115_a5b0::DecodeMono(float* out)
{
    Layer3Temp temp;
    __declspec(align(16)) float bufA[576];
    __declspec(align(16)) float bufB[576];

    mpTemp = &temp;
    int granule = GetBits(1);
    GetSideInfo(granule);
    int endBit = (int)(mBufPtr - mBufPtrBase) * 8 - mShiftRegBits;
    if (mVersion == 1)
        ((rw::audio::core::HELPER_CEALayer3*)this)->GetScaleFactors(0, granule);
    else
        UnpackTableSet(0, granule);
    DecodeHuffman(0, granule, bufA, endBit);
    Dequantize(0, granule, bufA);
    float* p = bufA;
    float* q = bufB;
    if (mGranuleInfo[0][granule].windowSwitchingFlag &&
        mGranuleInfo[0][granule].blockType == 2) {
        ((HELPER_CMpegLayer3Base_s0116dd70*)this)->Reorder(0, granule, bufA, bufB);
        p = bufB;
        q = bufA;
    }
    ((HELPER_CMpegLayer3Base_s0116dd70*)this)->Antialias(0, granule, p);
    FUN_01165fa0(p, q);
    ((cMpegHybridDecoder*)this)->Hybrid(0, granule, q);
    NegateRows((Row*)q);
    if (g_floatPath == 0) {
        FUN_0116ff30(q, p);
        for (int i = 0; i < 0x12; i++) {
            Window(0, out, p);
            out += 0x20;
            p += 0x20;
        }
    } else {
        FUN_0116fdc0(q, (int16_t*)p);
        for (int i = 0; i < 0x12; i++) {
            FUN_01170fc0(0, out, p);
            out += 0x20;
            p += 0x10;
        }
    }
    unsigned pad = (unsigned)(-mShiftRegBits) & 7;
    if (pad)
        GetBits(8 - pad);
    cFrameSize = (unsigned)((int)(mBufPtr - mBufPtrBase) * 8 - mShiftRegBits) >> 3;
    return 0;
}
}}}  // namespace rw::audio::core

// @ 0x0115b180
namespace rw { namespace audio { namespace core {
int HELPER_CEALayer3_s0115_a5b0::DecodeStereo(float* out)
{
    Layer3Temp temp;
    __declspec(align(16)) float bufAll[3][576];
    mpTemp = &temp;
    float* bufs[3] = { bufAll[0], bufAll[1], bufAll[2] };
    int granule = GetBits(1);
    GetSideInfo(granule);
    for (unsigned ch = 0; ch < mChannels; ch++) {
        int endBit = (int)(mBufPtr - mBufPtrBase) * 8 - mShiftRegBits;
        if (mVersion == 1)
            ((rw::audio::core::HELPER_CEALayer3*)this)->GetScaleFactors(ch, granule);
        else
            UnpackTableSet(ch, granule);
        DecodeHuffman(ch, granule, bufs[ch], endBit);
        Dequantize(ch, granule, bufs[ch]);
    }
    III_stereo(granule, bufAll);
    for (unsigned ch = 0; ch < mChannels; ch++) {
        const GranuleInfo* g = &mGranuleInfo[ch][granule];
        if (!g->windowSwitchingFlag || g->blockType != 2) {
            float* t = bufs[ch];
            bufs[ch] = bufs[2];
            bufs[2] = t;
        } else {
            ((HELPER_CMpegLayer3Base_s0116dd70*)this)->Reorder(ch, granule, bufs[ch], bufs[2]);
        }
        ((HELPER_CMpegLayer3Base_s0116dd70*)this)->Antialias(ch, granule, bufs[2]);
        FUN_01165fa0(bufs[2], bufs[ch]);
        ((cMpegHybridDecoder*)this)->Hybrid(ch, granule, bufs[ch]);
        NegateRows((Row*)bufs[ch]);
        if (g_floatPath == 0) {
            FUN_0116ff30(bufs[ch], bufs[2]);
            float* t = bufs[2];
            for (int i = 0; i < 0x12; i++) {
                Window(ch, out, t);
                t += 0x20;
                out += 0x20;
            }
        } else {
            FUN_0116fdc0(bufs[ch], (int16_t*)bufs[2]);
            float* t = bufs[2];
            for (int i = 0; i < 0x12; i++) {
                FUN_01170fc0(ch, out, t);
                t += 0x10;
                out += 0x20;
            }
            _mm_empty();
        }
    }
    unsigned pad = (unsigned)(-mShiftRegBits) & 7;
    if (pad)
        GetBits(8 - pad);
    cFrameSize = (unsigned)((int)(mBufPtr - mBufPtrBase) * 8 - mShiftRegBits) >> 3;
    return 0;
}
}}}  // namespace rw::audio::core

// @ 0x0115b3b0
namespace rw { namespace audio { namespace core {
void HELPER_CEALayer3_s0115_a5b0::Decode()
{
    void** vt = vftable;
    mBufPtrBase = mBufPtr;
    typedef void (__thiscall* HeaderFn)(void*, int);
    ((HeaderFn)vt[1])(this, GetBits(8));
    if (mChannels == 1)
        DecodeMono(mpDecodedFrame);
    else
        DecodeStereo(mpDecodedFrame);
}
}}}  // namespace rw::audio::core

// @ 0x0115b400
namespace rw { namespace audio { namespace core {
void* HELPER_CEALayer3_s0115_a5b0::Destroy(unsigned flags)
{
    float* p = mpDecodedFrame;
    vftable = g_vtblEALayer3;
    if (p != 0)
        ((rw::audio::core::System*)gSystem)->Free(p, 0);
    this->HELPER_CMpegLayer3Base::~HELPER_CMpegLayer3Base();
    if (flags & 1)
        operator delete[](this);
    return this;
}
}}}  // namespace rw::audio::core
