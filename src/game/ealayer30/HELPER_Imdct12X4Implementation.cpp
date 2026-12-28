// The 12-point and 36-point inverse MDCT of the MPEG layer 3 decoder, one hybrid block at a time.
// This file must not include xmmintrin.h: with it cl passes the arguments of the static helpers
// differently, and retail's helpers have the convention without it.
#include "types.h"
#include <string.h>

#define IN(i)  in[(i) * 4]
#define OUT(i) out[(i) * 4]
extern "C" const float kImdctWindows[4][36];                 // 0x014d7370
extern void* (*const g_pfnAudioAlloc)(unsigned int nBytes);  // 0x016f16ec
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

// 0x011661b0, marked in helper_mpegl3base.cpp, whose functions call it too.
namespace rw { namespace audio { namespace core {
static __declspec(noinline) void HELPER_Imdct12X1(float* in, float* out)
{
    for (int k = 0; k < 144; k += 16) {
        out[k + 12] = 0.0f;
        out[k + 8] = 0.0f;
        out[k + 4] = 0.0f;
        out[k] = 0.0f;
    }

    for (int w = 0, base = 0; w < 3; w++, base += 6) {
        float x[6];
        float y[12];
        in[12 * 5 + 4 * w] += in[12 * 4 + 4 * w];
        in[12 * 4 + 4 * w] += in[12 * 3 + 4 * w];
        in[12 * 3 + 4 * w] += in[12 * 2 + 4 * w];
        in[12 * 2 + 4 * w] += in[12 * 1 + 4 * w];
        in[12 * 1 + 4 * w] += in[12 * 0 + 4 * w];
        in[12 * 5 + 4 * w] += in[12 * 3 + 4 * w];
        in[12 * 3 + 4 * w] += in[12 * 1 + 4 * w];

        // 3-point transforms of the even and of the odd samples
        float half = in[12 * 4 + 4 * w] * 0.5f + in[12 * 0 + 4 * w];
        float c = in[12 * 2 + 4 * w] * 0.8660254f;
        x[1] = in[12 * 0 + 4 * w] - in[12 * 4 + 4 * w];
        x[0] = half + c;
        x[2] = half - c;
        half = in[12 * 5 + 4 * w] * 0.5f + in[12 * 1 + 4 * w];
        c = in[12 * 3 + 4 * w] * 0.8660254f;
        x[4] = (in[12 * 1 + 4 * w] - in[12 * 5 + 4 * w]) * 0.70710677f;
        x[5] = (half + c) * 0.5176381f;
        x[3] = (half - c) * 1.9318516f;

        float s = x[0];
        x[0] = (s + x[5]) * 0.50431448f;
        x[5] = (s - x[5]) * 3.8306489f;
        s = x[1];
        x[1] = (s + x[4]) * 0.54119611f;
        x[4] = (s - x[4]) * 1.306563f;
        s = x[2];
        x[2] = (s + x[3]) * 0.63023621f;
        x[3] = (s - x[3]) * 0.82133979f;

        // window
        y[8] = x[0] * -0.79335332f;
        y[9] = x[0] * -0.60876143f;
        y[7] = x[1] * -0.92387950f;
        y[10] = x[1] * -0.38268343f;
        y[6] = x[2] * -0.99144489f;
        y[11] = x[2] * -0.13052619f;
        y[0] = x[3] * 0.13052619f;
        y[1] = x[4] * 0.38268343f;
        y[2] = x[5] * 0.60876143f;
        y[3] = x[5] * -0.79335332f;
        y[4] = x[4] * -0.92387950f;
        y[5] = x[3] * -0.99144489f;

        if (base == 0) {
            out[4 * 6] += y[0];
            out[4 * 7] += y[1];
            out[4 * 8] += y[2];
            out[4 * 9] += y[3];
            out[4 * 10] += y[4];
            out[4 * 11] += y[5];
            out[4 * 12] += y[6];
            out[4 * 13] += y[7];
            out[4 * 14] += y[8];
            out[4 * 15] += y[9];
            out[4 * 16] += y[10];
            out[4 * 17] += y[11];
        } else if (base == 6) {
            out[4 * 12] += y[0];
            out[4 * 13] += y[1];
            out[4 * 14] += y[2];
            out[4 * 15] += y[3];
            out[4 * 16] += y[4];
            out[4 * 17] += y[5];
            out[4 * 18] += y[6];
            out[4 * 19] += y[7];
            out[4 * 20] += y[8];
            out[4 * 21] += y[9];
            out[4 * 22] += y[10];
            out[4 * 23] += y[11];
        } else {
            out[4 * 18] += y[0];
            out[4 * 19] += y[1];
            out[4 * 20] += y[2];
            out[4 * 21] += y[3];
            out[4 * 22] += y[4];
            out[4 * 23] += y[5];
            out[4 * 24] += y[6];
            out[4 * 25] += y[7];
            out[4 * 26] += y[8];
            out[4 * 27] += y[9];
            out[4 * 28] += y[10];
            out[4 * 29] += y[11];
        }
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

// @ 0x011673e0
void HELPER_Imdct12X4Implementation::Transform(unsigned int nChannel, unsigned int nBlock, float* pOutput)
{
    if (mpWorkBuffer == 0)
    {
        mpWorkBuffer = g_pfnAudioAlloc(mnChannelCount * 0x900);
        if (mpWorkBuffer != 0)
            memset(mpWorkBuffer, 0, mnChannelCount * 0x900);
        else
            *(int*)pOutput = 0;
    }

    const BandState* const pBand = &mBands[nBlock + 2 * nChannel];
    float* const pWork = (float*)((char*)mpWorkBuffer + nChannel * 0x900);
    float sTime[144];
    int i;

    if (pBand->mbLeftWindow && pBand->mbRightWindow)
    {
        Imdct36(pOutput + 0, sTime + 0, kImdctWindows[0]);
        Imdct36(pOutput + 1, sTime + 1, kImdctWindows[0]);
        rw::audio::core::HELPER_Imdct12X1(pOutput + 2, sTime + 2);
        rw::audio::core::HELPER_Imdct12X1(pOutput + 3, sTime + 3);
        FUN_01167190(pOutput, sTime, pWork);
        i = 1;
    }
    else
        i = 0;

    if (pBand->mnWindowSequence == 2)
    {
        for (; i < 8; ++i)
        {
            rw::audio::core::HELPER_Imdct12X1(pOutput + i * 72 + 0, sTime + 0);
            rw::audio::core::HELPER_Imdct12X1(pOutput + i * 72 + 1, sTime + 1);
            rw::audio::core::HELPER_Imdct12X1(pOutput + i * 72 + 2, sTime + 2);
            rw::audio::core::HELPER_Imdct12X1(pOutput + i * 72 + 3, sTime + 3);
            FUN_01167190(pOutput + i * 72, sTime, pWork + i * 72);
        }
    }
    else
    {
        for (; i < 8; ++i)
        {
            const float* const pWindow = kImdctWindows[pBand->mnWindowSequence];
            for (int j = 0; j < 4; ++j)
                Imdct36(pOutput + i * 72 + j, sTime + j, pWindow);
            FUN_01167190(pOutput + i * 72, sTime, pWork + i * 72);
        }
    }
}
