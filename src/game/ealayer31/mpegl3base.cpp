// addresses retail relocates here, named so the build relocates them too
#include <xmmintrin.h>
#include <math.h>
#include <string.h>
extern "C" char g_15c0100[];
extern "C" char g_15c0300[];
extern "C" char g_15c0500[];
extern "C" char g_15c0700[];
extern "C" char g_15c0900[];
extern "C" char g_15c0b00[];
extern "C" char g_15c0d80[];
extern "C" char g_15c1000[];
extern "C" char g_15c1280[];
extern "C" char g_15c1580[];
extern "C" char g_15c1800[];
extern "C" char g_15c1a80[];
extern "C" char g_15c2000[];
extern "C" char g_15c2500[];
extern "C" char g_15c2a80[];
extern "C" char g_14cc180[];
extern "C" char g_14ce514[];                // CMpegBase's vtable (one virtual-dtor slot)

#include "game/types.h"
#define _WIN32_WCE 1
#include <intrin.h>
#include "rw/audio/core/System.h"
void operator delete[](void*);  // 0x00f47380

// vftable and the two float tables this layer-3 decoder points at (absolute addresses
// in the shipped image).
#define MPEGBASE_VFTABLE     ((void*)g_14ce514)
#define MPEGL3BASE_VFTABLE   ((void*)g_14cc180)
#define MPEGL3BASE_TWO_TO_NEG_QUARTER_SIZE  0x400

namespace rw {
namespace audio {
namespace core {

struct HuffTable {                              // size 8
    uint16_t tableSize;                         // +0x0
    uint16_t pad02;
    int16_t* pEntries;                          // +0x4
};

extern const float gTwoToNegativeQuarterPower[256] = {
    2435.49609f, 2048.0f, 1722.15588f, 1448.15466f,
    1217.74805f, 1024.0f, 861.077942f, 724.077332f,
    608.874023f, 512.0f, 430.538971f, 362.038666f,
    304.437012f, 256.0f, 215.269485f, 181.019333f,
    152.218506f, 128.0f, 107.634743f, 90.5096664f,
    76.1092529f, 64.0f, 53.8173714f, 45.2548332f,
    38.0546265f, 32.0f, 26.9086857f, 22.6274166f,
    19.0273132f, 16.0f, 13.4543428f, 11.3137083f,
    9.51365662f, 8.0f, 6.72717142f, 5.65685415f,
    4.75682831f, 4.0f, 3.36358571f, 2.82842708f,
    2.37841415f, 2.0f, 1.68179286f, 1.41421354f,
    1.18920708f, 1.0f, 0.840896428f, 0.707106769f,
    0.594603539f, 0.5f, 0.420448214f, 0.353553385f,
    0.297301769f, 0.25f, 0.210224107f, 0.176776692f,
    0.148650885f, 0.125f, 0.105112053f, 0.0883883461f,
    0.0743254423f, 0.0625f, 0.0525560267f, 0.0441941731f,
    0.0371627212f, 0.03125f, 0.0262780134f, 0.0220970865f,
    0.0185813606f, 0.015625f, 0.0131390067f, 0.0110485433f,
    0.00929068029f, 0.0078125f, 0.00656950334f, 0.00552427163f,
    0.00464534014f, 0.00390625f, 0.00328475167f, 0.00276213582f,
    0.00232267007f, 0.001953125f, 0.00164237584f, 0.00138106791f,
    0.00116133504f, 0.0009765625f, 0.000821187918f, 0.000690533954f,
    0.000580667518f, 0.00048828125f, 0.000410593959f, 0.000345266977f,
    0.000290333759f, 0.000244140625f, 0.000205296979f, 0.000172633489f,
    0.00014516688f, 0.000122070312f, 0.00010264849f, 8.63167443e-05f,
    7.25834398e-05f, 6.10351562e-05f, 5.13242449e-05f, 4.31583721e-05f,
    3.62917199e-05f, 3.05175781e-05f, 2.56621224e-05f, 2.15791861e-05f,
    1.81458599e-05f, 1.52587891e-05f, 1.28310612e-05f, 1.0789593e-05f,
    9.07292997e-06f, 7.62939453e-06f, 6.41553061e-06f, 5.39479652e-06f,
    4.53646498e-06f, 3.81469727e-06f, 3.2077653e-06f, 2.69739826e-06f,
    2.26823249e-06f, 1.90734863e-06f, 1.60388265e-06f, 1.34869913e-06f,
    1.13411625e-06f, 9.53674316e-07f, 8.01941326e-07f, 6.74349565e-07f,
    5.67058123e-07f, 4.76837158e-07f, 4.00970663e-07f, 3.37174782e-07f,
    2.83529062e-07f, 2.38418579e-07f, 2.00485331e-07f, 1.68587391e-07f,
    1.41764531e-07f, 1.1920929e-07f, 1.00242666e-07f, 8.42936956e-08f,
    7.08822654e-08f, 5.96046448e-08f, 5.01213329e-08f, 4.21468478e-08f,
    3.54411327e-08f, 2.98023224e-08f, 2.50606664e-08f, 2.10734239e-08f,
    1.77205663e-08f, 1.49011612e-08f, 1.25303332e-08f, 1.05367119e-08f,
    8.86028317e-09f, 7.4505806e-09f, 6.26516661e-09f, 5.26835597e-09f,
    4.43014159e-09f, 3.7252903e-09f, 3.1325833e-09f, 2.63417799e-09f,
    2.21507079e-09f, 1.86264515e-09f, 1.56629165e-09f, 1.31708899e-09f,
    1.1075354e-09f, 9.31322575e-10f, 7.83145826e-10f, 6.58544497e-10f,
    5.53767698e-10f, 4.65661287e-10f, 3.91572913e-10f, 3.29272248e-10f,
    2.76883849e-10f, 2.32830644e-10f, 1.95786456e-10f, 1.64636124e-10f,
    1.38441925e-10f, 1.16415322e-10f, 9.78932282e-11f, 8.23180621e-11f,
    6.92209623e-11f, 5.82076609e-11f, 4.89466141e-11f, 4.1159031e-11f,
    3.46104811e-11f, 2.91038305e-11f, 2.44733071e-11f, 2.05795155e-11f,
    1.73052406e-11f, 1.45519152e-11f, 1.22366535e-11f, 1.02897578e-11f,
    8.65262029e-12f, 7.27595761e-12f, 6.11832677e-12f, 5.14487888e-12f,
    4.32631014e-12f, 3.63797881e-12f, 3.05916338e-12f, 2.57243944e-12f,
    2.16315507e-12f, 1.8189894e-12f, 1.52958169e-12f, 1.28621972e-12f,
    1.08157754e-12f, 9.09494702e-13f, 7.64790846e-13f, 6.4310986e-13f,
    5.40788768e-13f, 4.54747351e-13f, 3.82395423e-13f, 3.2155493e-13f,
    2.70394384e-13f, 2.27373675e-13f, 1.91197711e-13f, 1.60777465e-13f,
    1.35197192e-13f, 1.13686838e-13f, 9.55988557e-14f, 8.03887325e-14f,
    6.7598596e-14f, 5.68434189e-14f, 4.77994279e-14f, 4.01943663e-14f,
    3.3799298e-14f, 2.84217094e-14f, 2.38997139e-14f, 2.00971831e-14f,
    1.6899649e-14f, 1.42108547e-14f, 1.1949857e-14f, 1.00485916e-14f,
    8.4498245e-15f, 7.10542736e-15f, 5.97492848e-15f, 5.02429578e-15f,
    4.22491225e-15f, 3.55271368e-15f, 2.98746424e-15f, 2.51214789e-15f,
    2.11245612e-15f, 1.77635684e-15f, 1.49373212e-15f, 1.25607395e-15f,
    1.05622806e-15f, 8.8817842e-16f, 7.4686606e-16f, 6.28036973e-16f,
    5.28114031e-16f, 4.4408921e-16f, 3.7343303e-16f, 3.14018486e-16f,
    2.64057016e-16f, 2.22044605e-16f, 1.86716515e-16f, 1.57009243e-16f
};

extern System* g_audioSystem;                   // 0x016e61a8
void* AudioMemset(void* dst, int c, unsigned n); // 0x011e073e (memset import thunk)

class CMpegBase {                               // size 0x50
public:
    void* vftable;                              // +0x00 (the class vtable; retail stores it here)
    int Real_mSampFreq;                         // +0x04
    int mSampFreq;                              // +0x08
    int mBitRate;                               // +0x0c
    int cFrameSize;                             // +0x10
    unsigned short mFrameSamples;               // +0x14
    unsigned char mLayer;                       // +0x16
    unsigned char mOpened;                      // +0x17
    unsigned char mChannels;                    // +0x18
    char pad19[3];                              // +0x19
    unsigned int mHeader;                       // +0x1c
    unsigned char* mBufPtr;                     // +0x20
    unsigned char* mBufPtrBase;                 // +0x24
    unsigned char* mBufPtrNext;                 // +0x28
    unsigned int mShiftReg;                     // +0x2c
    int mShiftRegBits;                          // +0x30
    int mResetSynthRequired;                    // +0x34
    unsigned char mBandOffset[2];               // +0x38
    unsigned char mMPEG25;                      // +0x3a
    unsigned char mLSF;                         // +0x3b
    unsigned char sfreq;                        // +0x3c
    unsigned char max_gr;                       // +0x3d
    unsigned char mVersion;                     // +0x3e
    unsigned char mErrorProt;                   // +0x3f
    unsigned char mBitRateIdx;                  // +0x40
    unsigned char mSampFreqIdx;                 // +0x41
    unsigned char mPadding;                     // +0x42
    unsigned char mMode;                        // +0x43
    unsigned char mModeExt;                     // +0x44
    unsigned char mCopyright;                   // +0x45
    unsigned char mOriginal;                    // +0x46
    char pad47;                                 // +0x47
    void* mpPolySynthHistory;                   // +0x48
    void* mpLoadedPolySynthHistory;             // +0x4c

    CMpegBase();                                // 0x01148cd0
    ~CMpegBase();                               // 0x01148d40
};

class CMpegLayer3Base_s0114_6ca0 : public CMpegBase {      // size 0x2dc
public:
    HuffTable mHuffTables[32];                  // +0x50
    uint8_t   pad150[4];
    uint8_t   pad154[0x2ac - 0x154];
    const float* mpTwoToNegativeQuarterPower;      // +0x2ac
    float*    mpLoadedTwoToNegativeQuarterPower;// +0x2b0
    int16_t*  mpLoadedTableSelect[3];           // +0x2b4
    float*    mpPrevBlockX4;                    // +0x2c0
    uint8_t   pad2c4[0x2d8 - 0x2c4];
    uint16_t  mTwoToNegativeQuarterPowerTableSize; // +0x2d8

    CMpegLayer3Base_s0114_6ca0();                          // 0x01146ca0
    ~CMpegLayer3Base_s0114_6ca0();                         // 0x01146cf0
    int  AllocateHybrid(int n);                 // 0x01146d20
    void* ScalarDeletingDtor(unsigned int flags);// 0x01146d70
    void InitHuffTables();                      // 0x01146a90
};

}  // namespace core
}  // namespace audio
}  // namespace rw

// @ 0x01146a90
namespace rw { namespace audio { namespace core {
// Point mHuffTables[0..31] at the static Huffman decode tables in the image.
void CMpegLayer3Base_s0114_6ca0::InitHuffTables()
{
    mHuffTables[0].tableSize = 0;  mHuffTables[0].pEntries = 0;
    mHuffTables[1].tableSize = 0x200;  mHuffTables[1].pEntries = (int16_t*)g_15c0100;
    mHuffTables[2].tableSize = 0x200;  mHuffTables[2].pEntries = (int16_t*)g_15c0300;
    mHuffTables[3].tableSize = 0x200;  mHuffTables[3].pEntries = (int16_t*)g_15c0500;
    mHuffTables[4].tableSize = 0;  mHuffTables[4].pEntries = 0;
    mHuffTables[5].tableSize = 0x200;  mHuffTables[5].pEntries = (int16_t*)g_15c0700;
    mHuffTables[6].tableSize = 0x200;  mHuffTables[6].pEntries = (int16_t*)g_15c0900;
    mHuffTables[7].tableSize = 0x226;  mHuffTables[7].pEntries = (int16_t*)g_15c0b00;
    mHuffTables[8].tableSize = 0x22a;  mHuffTables[8].pEntries = (int16_t*)g_15c0d80;
    mHuffTables[9].tableSize = 0x20c;  mHuffTables[9].pEntries = (int16_t*)g_15c1000;
    mHuffTables[10].tableSize = 0x28a;  mHuffTables[10].pEntries = (int16_t*)g_15c1280;
    mHuffTables[11].tableSize = 0x256;  mHuffTables[11].pEntries = (int16_t*)g_15c1580;
    mHuffTables[12].tableSize = 0x22e;  mHuffTables[12].pEntries = (int16_t*)g_15c1800;
    mHuffTables[13].tableSize = 0x570;  mHuffTables[13].pEntries = (int16_t*)g_15c1a80;
    mHuffTables[14].tableSize = 0;  mHuffTables[14].pEntries = 0;
    mHuffTables[15].tableSize = 0x4d6;  mHuffTables[15].pEntries = (int16_t*)g_15c2000;
    mHuffTables[16].tableSize = 0x56a;  mHuffTables[16].pEntries = (int16_t*)g_15c2500;
    mHuffTables[17].tableSize = 0x56a;  mHuffTables[17].pEntries = (int16_t*)g_15c2500;
    mHuffTables[18].tableSize = 0x56a;  mHuffTables[18].pEntries = (int16_t*)g_15c2500;
    mHuffTables[19].tableSize = 0x56a;  mHuffTables[19].pEntries = (int16_t*)g_15c2500;
    mHuffTables[20].tableSize = 0x56a;  mHuffTables[20].pEntries = (int16_t*)g_15c2500;
    mHuffTables[21].tableSize = 0x56a;  mHuffTables[21].pEntries = (int16_t*)g_15c2500;
    mHuffTables[22].tableSize = 0x56a;  mHuffTables[22].pEntries = (int16_t*)g_15c2500;
    mHuffTables[23].tableSize = 0x56a;  mHuffTables[23].pEntries = (int16_t*)g_15c2500;
    mHuffTables[24].tableSize = 0x46c;  mHuffTables[24].pEntries = (int16_t*)g_15c2a80;
    mHuffTables[25].tableSize = 0x46c;  mHuffTables[25].pEntries = (int16_t*)g_15c2a80;
    mHuffTables[26].tableSize = 0x46c;  mHuffTables[26].pEntries = (int16_t*)g_15c2a80;
    mHuffTables[27].tableSize = 0x46c;  mHuffTables[27].pEntries = (int16_t*)g_15c2a80;
    mHuffTables[28].tableSize = 0x46c;  mHuffTables[28].pEntries = (int16_t*)g_15c2a80;
    mHuffTables[29].tableSize = 0x46c;  mHuffTables[29].pEntries = (int16_t*)g_15c2a80;
    mHuffTables[30].tableSize = 0x46c;  mHuffTables[30].pEntries = (int16_t*)g_15c2a80;
    mHuffTables[31].tableSize = 0x46c;  mHuffTables[31].pEntries = (int16_t*)g_15c2a80;
}
}}}  // namespace rw::audio::core

// @ 0x01146ca0
namespace rw { namespace audio { namespace core {
CMpegLayer3Base_s0114_6ca0::CMpegLayer3Base_s0114_6ca0()
: CMpegBase()
{
    vftable = MPEGL3BASE_VFTABLE;
    mpTwoToNegativeQuarterPower = gTwoToNegativeQuarterPower;
    mTwoToNegativeQuarterPowerTableSize = MPEGL3BASE_TWO_TO_NEG_QUARTER_SIZE;
    mpLoadedTwoToNegativeQuarterPower = 0;
    InitHuffTables();
    for (int i = 0; i < 3; i++)
        mpLoadedTableSelect[i] = 0;
}
}}}  // namespace rw::audio::core

// @ 0x01146cf0
namespace rw { namespace audio { namespace core {
CMpegLayer3Base_s0114_6ca0::~CMpegLayer3Base_s0114_6ca0()
{
    float* old = *(float* volatile*)&mpPrevBlockX4;
    *(void* volatile*)&vftable = MPEGL3BASE_VFTABLE;
    _ReadWriteBarrier();
    if (old)
        g_audioSystem->Free(old, 0);
}
}}}  // namespace rw::audio::core

// @ 0x01146d20
namespace rw { namespace audio { namespace core {
// Allocate the hybrid history block (n * 0x900 bytes) and zero it.
int CMpegLayer3Base_s0114_6ca0::AllocateHybrid(int n)
{
    void* p = g_audioSystem->Alloc(n * 0x900, "MP3HybridHistory", 0x10, 0);
    mpPrevBlockX4 = (float*)p;
    if (p == 0)
        return -1;
    AudioMemset(p, 0, n * 0x900);
    return 0;
}
}}}  // namespace rw::audio::core

// @ 0x01146d70
namespace rw { namespace audio { namespace core {
void* CMpegLayer3Base_s0114_6ca0::ScalarDeletingDtor(unsigned int flags)
{
    float* old = *(float* volatile*)&mpPrevBlockX4;
    *(void* volatile*)&vftable = MPEGL3BASE_VFTABLE;
    _ReadWriteBarrier();
    if (old)
        g_audioSystem->Free(old, 0);
    this->CMpegBase::~CMpegBase();
    if (flags & 1)
        operator delete[](this);
    return this;
}
}}}  // namespace rw::audio::core

// Declarations the functions below use (from _at_01140000.cpp).
extern const short g_bitRateTable_s01148050[];

extern const unsigned short g_sampFreqTable_s01148050[];

struct CMpegBase_s01148050 {
    void** mpVtbl;              // +0x00
    int Real_mSampFreq;         // +0x04
    int mSampFreq;              // +0x08
    int mBitRate;               // +0x0c
    int cFrameSize;             // +0x10
    unsigned short mFrameSamples; // +0x14
    unsigned char mLayer;       // +0x16
    unsigned char mOpened;      // +0x17
    unsigned char mChannels;    // +0x18
    char pad19[3];
    unsigned int mHeader;       // +0x1c
    unsigned char* mBufPtr;     // +0x20
    unsigned char* mBufPtrBase; // +0x24
    unsigned char* mBufPtrNext; // +0x28
    unsigned int mShiftReg;     // +0x2c
    int mShiftRegBits;          // +0x30
    int mResetSynthRequired;    // +0x34
    unsigned char mBandOffset[2];// +0x38
    unsigned char mMPEG25;      // +0x3a
    unsigned char mLSF;         // +0x3b
    unsigned char sfreq;        // +0x3c
    unsigned char max_gr;       // +0x3d
    unsigned char mVersion;     // +0x3e
    unsigned char mErrorProt;   // +0x3f
    unsigned char mBitRateIdx;  // +0x40
    unsigned char mSampFreqIdx; // +0x41
    unsigned char mPadding;     // +0x42
    unsigned char mMode;        // +0x43
    unsigned char mModeExt;     // +0x44
    unsigned char mCopyright;   // +0x45
    unsigned char mOriginal;    // +0x46
    char pad47;
    void* mpPolySynthHistory;   // +0x48
    void* mpLoadedPolySynthHistory; // +0x4c
    void SetBuffer(unsigned char* p);
    void ResetLoadedHistory();
    int ParseHeaderImpl(unsigned int header);
    int ParseHeader(unsigned int header);
    int ReadHeader();
    int PeekHeader();
    void ResetBits();
    int Close();
    int AllocateSynth(int numChannels);
    void PolySynth(int iChannel, float* pOutSamples, float* pInSamples);
    void PolySynth2(int iChannel, float* pOutSamples, float* pInSamples);
};

// @ 0x01148a40
int CMpegBase_s01148050::ParseHeaderImpl(unsigned int header)
{
    if ((header & 0xffe00000) != 0xffe00000) return -1;
    unsigned char layer = (unsigned char)(4 - ((header >> 17) & 3));
    unsigned char unk09 = (unsigned char)((header >> 9) & 1);
    unsigned char mode6 = (unsigned char)((header >> 6) & 3);
    mMode = (unsigned char)((header >> 6) & 3);
    mModeExt = (unsigned char)((header >> 4) & 3);
    mLayer = layer;
    mCopyright = (unsigned char)((header >> 3) & 1);
    mErrorProt = (unsigned char)((header >> 16) & 1);
    mOriginal = (unsigned char)((header >> 2) & 1);
    mVersion = (unsigned char)((header >> 19) & 1);
    unsigned char bandIdx = (unsigned char)((header >> 12) & 0xf);
    mPadding = unk09; mBitRateIdx = bandIdx;
    if (layer == 4 || bandIdx == 0xf) return -1;
    if ((header & 0x100000) == 0) { mLSF = 1; mMPEG25 = 1; }
    else { mLSF = (unsigned char)(((header >> 19) & 1) == 0); mMPEG25 = 0; }
    unsigned char bVar2 = (unsigned char)((header >> 10) & 3);
    if (mMPEG25 == 0) {
        mSampFreqIdx = (unsigned char)(mLSF * 3 + bVar2);
        sfreq = (unsigned char)((((mLSF != 0) ? 0 : 3) & 3) + bVar2);
    } else {
        mSampFreqIdx = (unsigned char)((bVar2 & 3) + 6);
    }
    mChannels = (unsigned char)(((header >> 6) & 3) != 3) + 1;
    unsigned short uVar1 = g_sampFreqTable_s01148050[mSampFreqIdx];
    mSampFreq = uVar1; Real_mSampFreq = uVar1;
    if (((header >> 12) & 0xf) == 0) return -1;
    int bitrate = g_bitRateTable_s01148050[((int)mLSF * 3 + layer) * 0x10 + bandIdx];
    mBitRate = bitrate;
    if (layer == 1) {
        cFrameSize = (bitrate * 12000 / Real_mSampFreq + unk09) * 4;
        cFrameSize += -4;
        return 0x180;
    }
    int r = bitrate * 0x23280 / Real_mSampFreq;
    int ret = 0x480;
    cFrameSize = r;
    (void)mode6;
    if (layer == 3 && mLSF != 0) { cFrameSize = r >> 1; ret = 0x240; }
    if (unk09 != 0) cFrameSize += 1;
    cFrameSize += -4;
    return ret;
}

// @ 0x01148c00
int CMpegBase_s01148050::ReadHeader()
{
    mBufPtr = mBufPtrNext; mShiftReg = 0; mShiftRegBits = 0;
    unsigned int header;
    if (mBufPtrNext == 0) header = mHeader;
    else {
        unsigned char* p = mBufPtrNext;
        header = p[0]; header = (header << 8) | p[1]; header = (header << 8) | p[2]; header = (header << 8) | p[3];
    }
    if (ParseHeader(header) == -1) return -1;
    mBufPtr += 4; mBufPtrNext = (unsigned char*)(mBufPtr + cFrameSize);
    return 0;
}

// @ 0x01148c60
int CMpegBase_s01148050::PeekHeader()
{
    unsigned int header;
    if (mBufPtr == 0) header = mHeader;
    else {
        header = mBufPtr[0]; header = (header << 8) | mBufPtr[1]; header = (header << 8) | mBufPtr[2]; header = (header << 8) | mBufPtr[3];
    }
    return ParseHeader(header) == -1 ? -1 : 0;
}

// @ 0x01148cd0
namespace rw { namespace audio { namespace core {
// retail calls these from the derived class; keep the calls out of line (docs/codegen.md 6.5)
__declspec(noinline) CMpegBase::CMpegBase()
{
    vftable = MPEGBASE_VFTABLE;
    mResetSynthRequired = 0;
    mOpened = 0;
    mHeader = 0;
    mpPolySynthHistory = 0;
    mpLoadedPolySynthHistory = 0;
}
}}}  // namespace rw::audio::core

// @ 0x01148d40
namespace rw { namespace audio { namespace core {
__declspec(noinline) CMpegBase::~CMpegBase()
{
    vftable = MPEGBASE_VFTABLE;
    if (mpPolySynthHistory)
        g_audioSystem->Free(mpPolySynthHistory, 0);
}
}}}  // namespace rw::audio::core

// globals this file uses, with the values the game starts with
extern "C" char g_15c0100[512] = { 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 16, 2, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1 };  // 0x015c0100
extern "C" char g_15c0300[512] = { 34, 6, 34, 6, 34, 6, 34, 6, 2, 6, 2, 6, 2, 6, 2, 6, 18, 5, 18, 5, 18, 5, 18, 5, 18, 5, 18, 5, 18, 5, 18, 5, 33, 5, 33, 5, 33, 5, 33, 5, 33, 5, 33, 5, 33, 5, 33, 5, 32, 5, 32, 5, 32, 5, 32, 5, 32, 5, 32, 5, 32, 5, 32, 5, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1 };  // 0x015c0300
extern "C" char g_15c0500[512] = { 34, 6, 34, 6, 34, 6, 34, 6, 2, 6, 2, 6, 2, 6, 2, 6, 18, 5, 18, 5, 18, 5, 18, 5, 18, 5, 18, 5, 18, 5, 18, 5, 33, 5, 33, 5, 33, 5, 33, 5, 33, 5, 33, 5, 33, 5, 33, 5, 32, 5, 32, 5, 32, 5, 32, 5, 32, 5, 32, 5, 32, 5, 32, 5, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2 };  // 0x015c0500
extern "C" char g_15c0700[512] = { 51, 8, 35, 8, 50, 7, 50, 7, 49, 6, 49, 6, 49, 6, 49, 6, 19, 7, 19, 7, 3, 7, 3, 7, 48, 7, 48, 7, 34, 7, 34, 7, 18, 6, 18, 6, 18, 6, 18, 6, 33, 6, 33, 6, 33, 6, 33, 6, 2, 6, 2, 6, 2, 6, 2, 6, 32, 6, 32, 6, 32, 6, 32, 6, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 17, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1 };  // 0x015c0700
extern "C" char g_15c0900[512] = { 51, 7, 51, 7, 3, 7, 3, 7, 35, 6, 35, 6, 35, 6, 35, 6, 50, 6, 50, 6, 50, 6, 50, 6, 48, 6, 48, 6, 48, 6, 48, 6, 19, 5, 19, 5, 19, 5, 19, 5, 19, 5, 19, 5, 19, 5, 19, 5, 49, 5, 49, 5, 49, 5, 49, 5, 49, 5, 49, 5, 49, 5, 49, 5, 34, 5, 34, 5, 34, 5, 34, 5, 34, 5, 34, 5, 34, 5, 34, 5, 2, 5, 2, 5, 2, 5, 2, 5, 2, 5, 2, 5, 2, 5, 2, 5, 18, 4, 18, 4, 18, 4, 18, 4, 18, 4, 18, 4, 18, 4, 18, 4, 18, 4, 18, 4, 18, 4, 18, 4, 18, 4, 18, 4, 18, 4, 18, 4, 33, 4, 33, 4, 33, 4, 33, 4, 33, 4, 33, 4, 33, 4, 33, 4, 33, 4, 33, 4, 33, 4, 33, 4, 33, 4, 33, 4, 33, 4, 33, 4, 32, 4, 32, 4, 32, 4, 32, 4, 32, 4, 32, 4, 32, 4, 32, 4, 32, 4, 32, 4, 32, 4, 32, 4, 32, 4, 32, 4, 32, 4, 32, 4, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 17, 2, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 16, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3, 0, 3 };  // 0x015c0900
