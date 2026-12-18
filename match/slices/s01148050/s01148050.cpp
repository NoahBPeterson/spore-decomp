// Slice s01148050 -- RenderWare 4 rw::audio::core MPEG/EALayer3 base object.
// Built with VC .NET 2003 (cl 13.10) + /GL /LTCG; most functions that make calls
// cannot be single-object byte-exact.
// Flags: /vc71 /O2 /MD /Gy /TP /arch:SSE2
#include <string.h>
#include <xmmintrin.h>
#include <new>

#pragma function(memset)

namespace rw { namespace audio { namespace core {

class System {
public:
    void* Alloc(unsigned int size, const char* name, unsigned int align, unsigned int flags);
    void  Free(void* p, unsigned int flags);
};

extern System* g_pSystem;                 // 0x16e61a8
extern const short g_bitRateTable[];      // 0x14ce430
extern const unsigned short g_sampFreqTable[];  // 0x14ce43c
extern float g_16e8280[32];               // 0x16e8280
extern const float g_15c2f00[512];       // 0x15c2f00 (matrix A, 16 rows of 16; matrix B follows at +0x400)
extern const float g_synthWindow[];       // 0x14cc1b0 (16 floats before 0x14cc1f0)
extern const float g_mw0[];               // 0x14cc1f0
extern const float g_mw1[];               // 0x14cca74
extern const float g_mw2[];               // 0x14cd308
extern const float g_mw3[];               // 0x14cdb9c
extern const float g_mb0[];               // 0x14cc970
extern const float g_mb1[];               // 0x14ce31c
extern const float g_mb2[];               // 0x14cda88
extern const float g_mb3[];               // 0x14cd1f4

class CMpegBase {
public:
    virtual ~CMpegBase();                 // +0x00
    int Real_mSampFreq;                   // +0x04
    int mSampFreq;                        // +0x08
    int mBitRate;                         // +0x0c
    int cFrameSize;                       // +0x10
    unsigned short mFrameSamples;         // +0x14
    unsigned char mLayer;                 // +0x16
    unsigned char mOpened;                // +0x17
    unsigned char mChannels;              // +0x18
    char pad19[3];                        // +0x19
    unsigned int mHeader;                 // +0x1c
    unsigned char* mBufPtr;               // +0x20
    unsigned char* mBufPtrBase;           // +0x24
    unsigned char* mBufPtrNext;           // +0x28
    unsigned int mShiftReg;               // +0x2c
    int mShiftRegBits;                    // +0x30
    int mResetSynthRequired;              // +0x34
    unsigned char mBandOffset[2];         // +0x38
    unsigned char mMPEG25;                // +0x3a
    unsigned char mLSF;                   // +0x3b
    unsigned char sfreq;                  // +0x3c
    unsigned char max_gr;                 // +0x3d
    unsigned char mVersion;               // +0x3e
    unsigned char mErrorProt;             // +0x3f
    unsigned char mBitRateIdx;            // +0x40
    unsigned char mSampFreqIdx;           // +0x41
    unsigned char mPadding;               // +0x42
    unsigned char mMode;                  // +0x43
    unsigned char mModeExt;               // +0x44
    unsigned char mCopyright;             // +0x45
    unsigned char mOriginal;              // +0x46
    char pad47;                           // +0x47
    void* mpPolySynthHistory;             // +0x48
    void* mpLoadedPolySynthHistory;       // +0x4c

    CMpegBase();
    void SetBuffer(unsigned char* p);
    void ResetLoadedHistory();
    int ParseHeader(unsigned int header);      // 0x1148a40 (body below as ParseHeaderImpl)
    int ParseHeaderImpl(unsigned int header);
    int  ReadHeader();
    int  PeekHeader();
    void ResetBits();
    int  Close();
    int  AllocateSynth(int numChannels);

    void PolySynth(int iChannel, float* pOutSamples, float* pInSamples);
    void PolySynth2(int iChannel, float* pOutSamples, float* pInSamples);
};

void SynthesisMatrix(int dst, float* out2, const float* in);

// Scratch and local body for the shared 32-point matrixing DCT (0x01146dd0), whose custom
// register convention (eax=in, edx=outA, stack=outB) a single-object cl cannot emit.
extern float g_dct32Scratch[64];                 // 0x016e8180
void Dct32Local(const float* in, float* outA, float* outB);
#include "s01148050_dct32.h"

// @ 0x01148050
void CMpegBase::PolySynth(int iChannel, float* pOutSamples, float* pInSamples)
{
    int iPhase = (mBandOffset[iChannel] - 1) & 0xF;
    mBandOffset[iChannel] = (unsigned char)iPhase;

    int iOdd = iPhase & 1;
    int iNotOdd = iOdd ^ 1;
    int iCol = iPhase + iNotOdd;

    float* pHistory = (float*)((char*)mpLoadedPolySynthHistory + iChannel * 0x900);
    float* pColumnA = pHistory + iOdd * 288 + ((iPhase + iOdd) & 0xF);
    float* pColumnB = pHistory + iNotOdd * 288 + iCol;
    Dct32Local(pInSamples, pColumnB, pColumnA);

    float* pBank = pHistory + iNotOdd * 288;
    float* pWindow = (float*)g_synthWindow + 16 - iCol;

    // out[0..15]
    for (int j = 0; j < 16; ++j) {
        float* pW = pWindow + 32 * j;
        float* pH = pBank + 16 * j;
        float acc = pW[0] * pH[0];
        for (int t = 1; t < 16; ++t) {
            float term = pW[t] * pH[t];
            if ((t & 1) != 0)
                acc = acc - term;
            else
                acc = acc + term;
        }
        pOutSamples[j] = acc;
    }

    // out[16]
    {
        float* pW = pWindow + 512;
        float* pH = pBank + 256;
        float acc = 0.0f;
        for (int u = 0; u < 8; ++u)
            acc = acc + pW[2 * u] * pH[2 * u];
        pOutSamples[16] = acc;
    }

    // out[17..31]
    {
        float* pWindowRev = pWindow + 480 + 2 * iCol;   // == g_synthWindow + 496 + iCol
        for (int k = 0; k < 15; ++k) {
            float* pW2 = pWindowRev - 32 * k;
            float* pH = pBank + 240 - 16 * k;
            float acc = pW2[-1] * pH[0];
            // The original negates with `xorps` against 0x80000000, which flips a NaN's sign
            // bit; an arithmetic 0.0f - acc does not.  Flip the bit explicitly to match.
            {
                union { float f; unsigned int u; } bits;
                bits.f = acc;
                bits.u ^= 0x80000000u;
                acc = bits.f;
            }
            for (int t = 1; t < 15; ++t)
                acc = acc - pW2[-1 - t] * pH[t];
            acc = acc - pW2[0] * pH[15];
            pOutSamples[17 + k] = acc;
        }
    }
}

// Sum of the 16 products row . v (v is 4 aligned vectors), pairing the lanes as the original does:
// ((p0 + p1) + (p3 + p2)) where p = (v0*r0 + v1*r1) + (v2*r2 + v3*r3).
static __forceinline float DotRow(const __m128* v, const float* row)
{
    __m128 p = _mm_add_ps(_mm_add_ps(_mm_mul_ps(v[0], _mm_load_ps(row)),
                                     _mm_mul_ps(v[1], _mm_load_ps(row + 4))),
                          _mm_add_ps(_mm_mul_ps(v[2], _mm_load_ps(row + 8)),
                                     _mm_mul_ps(v[3], _mm_load_ps(row + 12))));
    p = _mm_add_ps(p, _mm_shuffle_ps(p, p, 0xb1));
    p = _mm_add_ps(p, _mm_shuffle_ps(p, p, 3));
    float r;
    _mm_store_ss(&r, p);
    return r;
}

// @ 0x01148340
void SynthesisMatrix(int dst, float* out2, const float* in)
{
    float* S = g_16e8280;          // sums    in[i] + in[31 - i]
    float* D = g_16e8280 + 16;     // differences in[i] - in[31 - i]
    for (int i = 0; i < 4; i++) {
        __m128 lo = _mm_load_ps(in + 4 * i);
        __m128 hi = _mm_shuffle_ps(_mm_load_ps(in + 28 - 4 * i), _mm_load_ps(in + 28 - 4 * i), 0x1b);
        _mm_store_ps(S + 4 * i, _mm_add_ps(lo, hi));
        _mm_store_ps(D + 4 * i, _mm_sub_ps(lo, hi));
    }

    // Rows 0..8 of the first matrix go down from dst + 0x400 (row 8 also opens out2); rows 9..15 follow in out2.
    {
        __m128 v[4];
        for (int i = 0; i < 4; i++)
            v[i] = _mm_load_ps(S + 4 * i);
        char* d = (char*)dst + 0x400;
        for (int r = 0; r < 8; r++, d -= 0x80)
            *(float*)d = DotRow(v, g_15c2f00 + r * 16);
        float row8 = DotRow(v, g_15c2f00 + 8 * 16);
        *(float*)d = row8;
        float* o = out2;
        *o = row8;
        o += 0x20;
        for (int r = 9; r < 16; r++, o += 0x20)
            *o = DotRow(v, g_15c2f00 + r * 16);
    }

    // The second matrix uses the differences: rows 0..7 down from dst + 0x3c0, rows 8..15 up from out2 + 0x10.
    {
        __m128 v[4];
        for (int i = 0; i < 4; i++)
            v[i] = _mm_load_ps(D + 4 * i);
        char* d = (char*)dst + 0x3c0;
        for (int r = 0; r < 8; r++, d -= 0x80)
            *(float*)d = DotRow(v, (g_15c2f00 + 256) + r * 16);
        float* o = out2 + 0x10;
        for (int r = 8; r < 16; r++, o += 0x20)
            *o = DotRow(v, (g_15c2f00 + 256) + r * 16);
    }
}

// @ 0x01148710
void CMpegBase::PolySynth2(int iChannel, float* pOutSamples, float* pInSamples)
{
    unsigned char bVar18 = (unsigned char)((mBandOffset[iChannel] - 1) & 0xf);
    mBandOffset[iChannel] = bVar18;
    unsigned int uVar27 = bVar18;
    unsigned int uVar19 = uVar27 & 1;
    unsigned int uVar1 = uVar27 + (uVar19 ^ 1);
    int iVar26 = iChannel * 0x900 + (int)mpLoadedPolySynthHistory;
    float* pfVar20 = (float*)((uVar19 ^ 1) * 0x480 + iVar26);
    SynthesisMatrix(iVar26 + ((uVar27 + uVar19 & 0xf) + uVar19 * 0x120) * 4,
                    (float*)((char*)pfVar20 + uVar1 * 4), pInSamples);

    float* pWin;
    float* pBank;
    switch (uVar1 & 3) {
    case 0: pWin = (float*)g_mw0 - uVar1; pBank = (float*)g_mb0 + uVar1; break;
    case 1: pWin = (float*)g_mw1 - uVar1; pBank = (float*)g_mb1 + uVar1; break;
    case 2: pWin = (float*)g_mw2 - uVar1; pBank = (float*)g_mb2 + uVar1; break;
    default: pWin = (float*)g_mw3 - uVar1; pBank = (float*)g_mb3 + uVar1; break;
    }

    float fVar2, fVar3, fVar4, fVar5, fVar6, fVar7, fVar8, fVar9;
    float fVar10, fVar11, fVar12, fVar13, fVar14, fVar15, fVar16, fVar17;
    float fVar28, fVar29, fVar30, fVar31, fVar32, fVar33, fVar34, fVar35;
    float fVar36, fVar37, fVar38, fVar39, fVar40, fVar41, fVar42, fVar43;
    int iVar26b = 0;
    float* pfVar25 = pWin + 0x20;
    float* pfVar23 = pOutSamples;
    float* pfVar22 = pfVar20;

    fVar28 = pfVar20[4] * pWin[4];
    fVar30 = pfVar20[5] * pWin[5];
    fVar32 = pfVar20[6] * pWin[6];
    fVar34 = pfVar20[7] * pWin[7];
    fVar40 = pfVar20[0xc] * pWin[0xc];
    fVar41 = pfVar20[0xd] * pWin[0xd];
    fVar42 = pfVar20[0xe] * pWin[0xe];
    fVar43 = pfVar20[0xf] * pWin[0xf];
    fVar36 = pfVar20[8] * pWin[8] + *pfVar20 * *pWin;
    fVar37 = pfVar20[9] * pWin[9] + pfVar20[1] * pWin[1];
    fVar38 = pfVar20[10] * pWin[10] + pfVar20[2] * pWin[2];
    fVar39 = pfVar20[11] * pWin[11] + pfVar20[3] * pWin[3];
    float* pfVar24 = pWin + 0x20;
    do {
        pfVar25 = pfVar24;
        pfVar23 = pOutSamples;
        pfVar22 = pfVar20;
        fVar40 = fVar36 + (fVar40 + fVar28);
        fVar41 = fVar37 + (fVar41 + fVar30);
        fVar42 = fVar38 + (fVar42 + fVar32);
        fVar43 = fVar39 + (fVar43 + fVar34);
        fVar28 = pfVar22[0x14] * pfVar25[4];
        fVar30 = pfVar22[0x15] * pfVar25[5];
        fVar32 = pfVar22[0x16] * pfVar25[6];
        fVar34 = pfVar22[0x17] * pfVar25[7];
        fVar36 = pfVar22[0x18] * pfVar25[8] + pfVar22[0x10] * *pfVar25;
        fVar37 = pfVar22[0x19] * pfVar25[9] + pfVar22[0x11] * pfVar25[1];
        fVar38 = pfVar22[0x1a] * pfVar25[10] + pfVar22[0x12] * pfVar25[2];
        fVar39 = pfVar22[0x1b] * pfVar25[0xb] + pfVar22[0x13] * pfVar25[3];
        *pfVar23 = (fVar42 + fVar40) - (fVar43 + fVar41);
        iVar26b = iVar26b + 1;
        fVar40 = pfVar22[0x1c] * pfVar25[0xc];
        fVar41 = pfVar22[0x1d] * pfVar25[0xd];
        fVar42 = pfVar22[0x1e] * pfVar25[0xe];
        fVar43 = pfVar22[0x1f] * pfVar25[0xf];
        pfVar20 = pfVar22 + 0x10;
        pOutSamples = pfVar23 + 1;
        pfVar24 = pfVar25 + 0x20;
    } while (iVar26b != 0xf);

    fVar29 = pfVar25[0x20];
    fVar31 = pfVar25[0x22];
    fVar33 = pfVar25[0x24];
    fVar35 = pfVar25[0x26];
    fVar2 = pfVar25[0x28];
    fVar3 = pfVar25[0x2a];
    fVar4 = pfVar22[0x20];
    fVar5 = pfVar22[0x22];
    fVar6 = pfVar22[0x24];
    fVar7 = pfVar22[0x26];
    fVar8 = pfVar22[0x28];
    fVar9 = pfVar22[0x2a];
    pfVar23[1] = (((fVar38 + fVar32) + fVar42) + ((fVar36 + fVar28) + fVar40)) -
                 (((fVar39 + fVar34) + fVar43) + ((fVar37 + fVar30) + fVar41));
    iVar26b = 0;
    fVar30 = pBank[-0xf];
    fVar32 = pBank[-0xe];
    fVar34 = pBank[-0xd];
    fVar28 = pBank[0];
    fVar36 = pBank[-0xc];
    fVar37 = pBank[-0xb];
    fVar38 = pBank[-10];
    fVar39 = pBank[-9];
    pfVar23[2] = (((fVar9 * fVar3 + fVar5 * fVar31) + fVar7 * fVar35) + pfVar22[0x2e] * pfVar25[0x2e])
                 + (((fVar8 * fVar2 + fVar4 * fVar29) + fVar6 * fVar33) + pfVar22[0x2c] * pfVar25[0x2c]);
    fVar40 = pfVar22[0x10] * pBank[-1];
    fVar41 = pfVar22[0x11] * pBank[-2];
    fVar42 = pfVar22[0x12] * pBank[-3];
    fVar43 = pfVar22[0x13] * pBank[-4];
    fVar29 = pfVar22[0x14] * pBank[-5];
    fVar31 = pfVar22[0x15] * pBank[-6];
    fVar33 = pfVar22[0x16] * pBank[-7];
    fVar35 = pfVar22[0x17] * pBank[-8];
    fVar39 = pfVar22[0x18] * fVar39;
    fVar38 = pfVar22[0x19] * fVar38;
    fVar37 = pfVar22[0x1a] * fVar37;
    fVar36 = pfVar22[0x1b] * fVar36;
    fVar34 = pfVar22[0x1c] * fVar34;
    fVar32 = pfVar22[0x1d] * fVar32;
    fVar30 = pfVar22[0x1e] * fVar30;
    fVar28 = pfVar22[0x1f] * fVar28;
    pfVar20 = pfVar22 + 0x10;
    pfVar24 = pfVar23 + 2;
    do {
        pfVar22 = pfVar24;
        fVar2 = pBank[-0x28];
        fVar3 = pBank[-0x27];
        fVar4 = pBank[-0x26];
        fVar5 = pBank[-0x25];
        fVar29 = fVar34 + fVar29;
        fVar31 = fVar32 + fVar31;
        fVar33 = fVar30 + fVar33;
        fVar35 = fVar28 + fVar35;
        fVar6 = pBank[-0x2c];
        fVar7 = pBank[-0x2b];
        fVar8 = pBank[-0x2a];
        fVar9 = pBank[-0x29];
        fVar10 = pfVar20[-0x10];
        fVar11 = pfVar20[-0xf];
        fVar12 = pfVar20[-0xe];
        fVar13 = pfVar20[-0xd];
        pfVar24 = pfVar22 + 1;
        fVar14 = pfVar20[-8];
        fVar15 = pfVar20[-7];
        fVar16 = pfVar20[-6];
        fVar17 = pfVar20[-5];
        fVar34 = pfVar20[-4] * pBank[-0x2d];
        fVar32 = pfVar20[-3] * pBank[-0x2e];
        fVar30 = pfVar20[-2] * pBank[-0x2f];
        fVar28 = pfVar20[-1] * pBank[-0x20];
        *pfVar24 = 0.0f - ((((fVar36 + fVar43) + fVar35) + ((fVar38 + fVar41) + fVar31)) +
                           (((fVar37 + fVar42) + fVar33) + ((fVar39 + fVar40) + fVar29)));
        fVar39 = fVar14 * fVar9;
        fVar38 = fVar15 * fVar8;
        fVar37 = fVar16 * fVar7;
        fVar36 = fVar17 * fVar6;
        fVar29 = pfVar20[-0xc] * fVar5;
        fVar31 = pfVar20[-0xb] * fVar4;
        fVar33 = pfVar20[-10] * fVar3;
        fVar35 = pfVar20[-9] * fVar2;
        iVar26b = iVar26b + 1;
        fVar40 = fVar10 * pBank[-0x21];
        fVar41 = fVar11 * pBank[-0x22];
        fVar42 = fVar12 * pBank[-0x23];
        fVar43 = fVar13 * pBank[-0x24];
        pfVar20 = pfVar20 + -0x10;
        pBank = pBank + -0x20;
    } while (iVar26b != 0xe);
    pfVar22[2] = 0.0f - (((((fVar36 + fVar43) + fVar35) + fVar28) +
                          (((fVar38 + fVar41) + fVar31) + fVar32)) +
                         ((((fVar37 + fVar42) + fVar33) + fVar30) +
                          (((fVar39 + fVar40) + fVar29) + fVar34)));
}

// @ 0x01148a00
void CMpegBase::SetBuffer(unsigned char* p)
{
    mBufPtr = p;
    mBufPtrBase = p;
    mBufPtrNext = p;
    mShiftReg = 0;
    mShiftRegBits = 0;
}

// @ 0x01148a20
void CMpegBase::ResetLoadedHistory()
{
    if (mpLoadedPolySynthHistory)
        memset(mpLoadedPolySynthHistory, 0, (unsigned int)mChannels * 0x900);
}

// @ 0x01148a40
int CMpegBase::ParseHeaderImpl(unsigned int header)
{
    if ((header & 0xffe00000) != 0xffe00000)
        return -1;

    unsigned char layer = (unsigned char)(4 - ((header >> 17) & 3));
    unsigned char unk09 = (unsigned char)((header >> 9) & 1);
    unsigned char mode6 = (unsigned char)((header >> 6) & 3);
    mMode       = (unsigned char)((header >> 6) & 3);
    mModeExt    = (unsigned char)((header >> 4) & 3);
    mLayer      = layer;
    mCopyright  = (unsigned char)((header >> 3) & 1);
    mErrorProt  = (unsigned char)((header >> 16) & 1);
    mOriginal   = (unsigned char)((header >> 2) & 1);
    mVersion    = (unsigned char)((header >> 19) & 1);
    unsigned char bandIdx = (unsigned char)((header >> 12) & 0xf);
    mPadding    = unk09;
    mBitRateIdx = bandIdx;

    if (layer == 4 || bandIdx == 0xf)
        return -1;

    if ((header & 0x100000) == 0) {
        mLSF = 1;
        mMPEG25 = 1;
    } else {
        mLSF = (unsigned char)(((header >> 19) & 1) == 0);
        mMPEG25 = 0;
    }
    unsigned char bVar2 = (unsigned char)((header >> 10) & 3);
    if (mMPEG25 == 0) {
        mSampFreqIdx = (unsigned char)(mLSF * 3 + bVar2);
        sfreq = (unsigned char)((((mLSF != 0) ? 0 : 3) & 3) + bVar2);
    } else {
        mSampFreqIdx = (unsigned char)((bVar2 & 3) + 6);
    }
    mChannels = (unsigned char)(((header >> 6) & 3) != 3) + 1;
    unsigned short uVar1 = g_sampFreqTable[mSampFreqIdx];
    mSampFreq = uVar1;
    Real_mSampFreq = uVar1;

    if (((header >> 12) & 0xf) == 0)
        return -1;

    int bitrate = g_bitRateTable[((int)mLSF * 3 + layer) * 0x10 + bandIdx];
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
    if (layer == 3 && mLSF != 0) {
        cFrameSize = r >> 1;
        ret = 0x240;
    }
    if (unk09 != 0)
        cFrameSize += 1;
    cFrameSize += -4;
    return ret;
}

// @ 0x01148c00
int CMpegBase::ReadHeader()
{
    mBufPtr = mBufPtrNext;
    mShiftReg = 0;
    mShiftRegBits = 0;
    unsigned int header;
    if (mBufPtrNext == 0)
        header = mHeader;
    else {
        unsigned char* p = mBufPtrNext;
        header = p[0];
        header = (header << 8) | p[1];
        header = (header << 8) | p[2];
        header = (header << 8) | p[3];
    }
    if (ParseHeader(header) == -1)
        return -1;
    mBufPtr += 4;
    mBufPtrNext = (unsigned char*)(mBufPtr + cFrameSize);
    return 0;
}

// @ 0x01148c60
int CMpegBase::PeekHeader()
{
    unsigned int header;
    if (mBufPtr == 0)
        header = mHeader;
    else {
        header = mBufPtr[0];
        header = (header << 8) | mBufPtr[1];
        header = (header << 8) | mBufPtr[2];
        header = (header << 8) | mBufPtr[3];
    }
    return ParseHeader(header) == -1 ? -1 : 0;
}

// @ 0x01148cb0
void CMpegBase::ResetBits()
{
    mBufPtrNext = mBufPtr;
    mShiftReg = 0;
    mShiftRegBits = 0;
}

// @ 0x01148cc0
int CMpegBase::Close()
{
    if (mOpened != 0) {
        mHeader = 0;
        mOpened = 0;
    }
    return 0;
}

// @ 0x01148cd0
CMpegBase::CMpegBase()
{
    mResetSynthRequired = 0;
    mOpened = 0;
    mHeader = 0;
    mpPolySynthHistory = 0;
    mpLoadedPolySynthHistory = 0;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x01148cf0
int CMpegBase::AllocateSynth(int numChannels)
{
    int size = numChannels * 0x900;
    void* p = g_pSystem->Alloc(size, "PolySynthHistoryF", 0x10, 0);
    mpPolySynthHistory = p;
    _ReadWriteBarrier();
    if (p == 0)
        return -1;
    memset(p, 0, size);
    return 0;
}

// @ 0x01148d40
CMpegBase::~CMpegBase()
{
    if (mpPolySynthHistory)
        g_pSystem->Free(mpPolySynthHistory, 0);
}

// ---------------------------------------------------------------------------
// EALayer3 stream decoder instance / HELPER_CEALayer3DecF.
// ---------------------------------------------------------------------------
class HELPER_CEALayer3 {
public:
    HELPER_CEALayer3();
    char mData[0x1d4];
};

class EaLayer3DecoderInstance {
public:
    HELPER_CEALayer3 mDecoder;   // +0x000
    int  mDecodedCount;     // +0x1d4
    int  mDecodedStart;     // +0x1d8
    int  mLatency;          // +0x1dc
    bool mReset;            // +0x1e0
    char pad1e1[3];
    float* mpRawIntData;    // +0x1e4
    int  mRawSamples;       // +0x1e8
    int  mRawOffset;        // +0x1ec
    int  mRawSamplesConsumed; // +0x1f0
};

class HELPER_CEALayer3DecF {
public:
    unsigned char* mInputData;        // +0x00
    int mMaxSamples;                  // +0x04
    int mNumChannels;                 // +0x08
    float** mppResidueArrays;         // +0x0c
    int mResidueArrayInstances;       // +0x10
    EaLayer3DecoderInstance* pDecoderInstanceArray;  // +0x14
    int decoderInstanceCount;         // +0x18

    HELPER_CEALayer3DecF();
    void ResetDecoders();
    int Feed(unsigned char* pData, int numSamples, unsigned int numChannels);
};

// @ 0x01148e30
void HELPER_CEALayer3DecF::ResetDecoders()
{
    for (int i = 0; i < decoderInstanceCount; ++i) {
        EaLayer3DecoderInstance* p = (EaLayer3DecoderInstance*)((char*)pDecoderInstanceArray + i * 500);
        p->mLatency = 0x451;
        p->mDecodedCount = 0;
        p->mReset = true;
    }
    mMaxSamples = 0;
}

// @ 0x01148e80
HELPER_CEALayer3DecF::HELPER_CEALayer3DecF()
{
    mInputData = 0;
    mMaxSamples = 0;
    mNumChannels = 0;
    mppResidueArrays = 0;
    mResidueArrayInstances = 0;
    pDecoderInstanceArray = 0;
    decoderInstanceCount = 0;
    ResetDecoders();
    mppResidueArrays = 0;
}

// @ 0x01148eb0
int HELPER_CEALayer3DecF::Feed(unsigned char* pData, int numSamples, unsigned int numChannels)
{
    if (mMaxSamples > 0)
        return -1;
    mInputData = pData;
    mMaxSamples = numSamples;
    if (mppResidueArrays == 0) {
        unsigned int remainder = numChannels & 0x80000001;
        mNumChannels = numChannels;
        if ((int)remainder < 0)
            remainder = (remainder - 1 | 0xfffffffe) + 1;
        if (remainder == 0)
            mResidueArrayInstances = numChannels;
        else
            mResidueArrayInstances = numChannels + 1;
        if (numChannels == 1 || numChannels == 2)
            decoderInstanceCount = 1;
        else {
            int n = (int)numChannels / 2;
            if (remainder != 0)
                n = n + 1;
            decoderInstanceCount = n;
        }
        mppResidueArrays = (float**)g_pSystem->Alloc(
            mResidueArrayInstances * 0x1b04 + decoderInstanceCount * 500, "CEALayer3DecF-Arrays", 0x10, 0);
        if (mppResidueArrays == 0)
            return -1;
        float* pInst = (float*)(mppResidueArrays + mResidueArrayInstances);
        int i = 0;
        if (mResidueArrayInstances > 0) {
            do {
                mppResidueArrays[i] = pInst;
                ++i;
                pInst = (float*)((char*)pInst + 0x1b00);
            } while (i < mResidueArrayInstances);
        }
        pDecoderInstanceArray = (EaLayer3DecoderInstance*)pInst;
        int j = 0;
        if (decoderInstanceCount > 0) {
            int off = 0;
            do {
                char* p = (char*)pDecoderInstanceArray + off;
                if (p != 0) {
                    new (p) HELPER_CEALayer3();   // HELPER_CEALayer3 ctor, 0x1159900
                }
                *(unsigned int*)(p + 0x1dc) = 0x451;
                *(unsigned int*)(p + 0x1d4) = 0;
                *(unsigned int*)(p + 0x1e4) = 0;
                *(unsigned char*)(p + 0x1e0) = 1;
                ++j;
                off += 500;
            } while (j < decoderInstanceCount);
        }
    }
    return 0;
}

// @ 0x01148da0
void ScaleSamples(float* pData, float scale, int numSamples)
{
    if (numSamples <= 0)
        return;
    if ((((unsigned int)pData) & 0xf) == 0 && ((unsigned int)numSamples & 0xf) == 0) {
        float* pEnd = pData + numSamples;
        do {
            pData[0] *= scale;  pData[1] *= scale;  pData[2] *= scale;  pData[3] *= scale;
            pData[4] *= scale;  pData[5] *= scale;  pData[6] *= scale;  pData[7] *= scale;
            pData[8] *= scale;  pData[9] *= scale;  pData[10] *= scale; pData[11] *= scale;
            pData[12] *= scale; pData[13] *= scale; pData[14] *= scale; pData[15] *= scale;
            pData += 16;
        } while (pData != pEnd);
        return;
    }
    float* pEnd = pData + numSamples;
    for (; pData < pEnd; ++pData)
        *pData = *pData * scale;
}

}}} // namespace rw::audio::core
