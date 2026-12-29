// Keep the scalar synthesis filter separate from the intrinsic decoders.
// Including xmmintrin.h changes how cl passes the three arguments to Dct32.
#include "MpegReader.h"

// 0x014d96f0 : synthesis-window coefficients, read backwards from the offset FilterTransform picks
extern "C" float g_14d96f0[];                            // 0x014d96f0
extern float gDctWorkspace[64];

// @ 0x01169f50 ?Dct32@@YAXPAM0PBM@Z
static __declspec(noinline) void Dct32(float* columnA, float* columnB, const float* in)
{
    // Alternate between the two halves of the workspace for each butterfly stage.
#define DCT_PAIR(src, a, b, lo, hi, scale) \
    gDctWorkspace[lo] = src[a] + src[b]; \
    gDctWorkspace[hi] = (src[a] - src[b]) * scale
    DCT_PAIR(in, 0, 31, 0, 31, 0.500603f);
    DCT_PAIR(in, 1, 30, 1, 30, 0.50547093f);
    DCT_PAIR(in, 2, 29, 2, 29, 0.5154473f);
    DCT_PAIR(in, 3, 28, 3, 28, 0.5310426f);
    DCT_PAIR(in, 4, 27, 4, 27, 0.5531039f);
    DCT_PAIR(in, 5, 26, 5, 26, 0.582935f);
    DCT_PAIR(in, 6, 25, 6, 25, 0.6225041f);
    DCT_PAIR(in, 7, 24, 7, 24, 0.6748083f);
    DCT_PAIR(in, 8, 23, 8, 23, 0.7445363f);
    DCT_PAIR(in, 9, 22, 9, 22, 0.8393496f);
    DCT_PAIR(in, 10, 21, 10, 21, 0.9725682f);
    DCT_PAIR(in, 11, 20, 11, 20, 1.1694399f);
    DCT_PAIR(in, 12, 19, 12, 19, 1.4841646f);
    DCT_PAIR(in, 13, 18, 13, 18, 2.057781f);
    DCT_PAIR(in, 14, 17, 14, 17, 3.4076085f);
    DCT_PAIR(in, 15, 16, 15, 16, 10.190008f);

    DCT_PAIR(gDctWorkspace, 0, 15, 32, 47, 0.5024193f);
    DCT_PAIR(gDctWorkspace, 1, 14, 33, 46, 0.5224986f);
    DCT_PAIR(gDctWorkspace, 2, 13, 34, 45, 0.56694406f);
    DCT_PAIR(gDctWorkspace, 3, 12, 35, 44, 0.6468218f);
    DCT_PAIR(gDctWorkspace, 4, 11, 36, 43, 0.7881546f);
    DCT_PAIR(gDctWorkspace, 5, 10, 37, 42, 1.0606776f);
    DCT_PAIR(gDctWorkspace, 6, 9, 38, 41, 1.7224472f);
    DCT_PAIR(gDctWorkspace, 7, 8, 39, 40, 5.1011486f);
    DCT_PAIR(gDctWorkspace, 31, 16, 48, 63, 0.5024193f);
    DCT_PAIR(gDctWorkspace, 30, 17, 49, 62, 0.5224986f);
    DCT_PAIR(gDctWorkspace, 29, 18, 50, 61, 0.56694406f);
    DCT_PAIR(gDctWorkspace, 28, 19, 51, 60, 0.6468218f);
    DCT_PAIR(gDctWorkspace, 27, 20, 52, 59, 0.7881546f);
    DCT_PAIR(gDctWorkspace, 26, 21, 53, 58, 1.0606776f);
    DCT_PAIR(gDctWorkspace, 25, 22, 54, 57, 1.7224472f);
    DCT_PAIR(gDctWorkspace, 24, 23, 55, 56, 5.1011486f);

    DCT_PAIR(gDctWorkspace, 32, 39, 0, 7, 0.5097956f);
    DCT_PAIR(gDctWorkspace, 33, 38, 1, 6, 0.6013449f);
    DCT_PAIR(gDctWorkspace, 34, 37, 2, 5, 0.8999762f);
    DCT_PAIR(gDctWorkspace, 35, 36, 3, 4, 2.5629156f);
    DCT_PAIR(gDctWorkspace, 47, 40, 8, 15, 0.5097956f);
    DCT_PAIR(gDctWorkspace, 46, 41, 9, 14, 0.6013449f);
    DCT_PAIR(gDctWorkspace, 45, 42, 10, 13, 0.8999762f);
    DCT_PAIR(gDctWorkspace, 44, 43, 11, 12, 2.5629156f);
    DCT_PAIR(gDctWorkspace, 48, 55, 16, 23, 0.5097956f);
    DCT_PAIR(gDctWorkspace, 49, 54, 17, 22, 0.6013449f);
    DCT_PAIR(gDctWorkspace, 50, 53, 18, 21, 0.8999762f);
    DCT_PAIR(gDctWorkspace, 51, 52, 19, 20, 2.5629156f);
    DCT_PAIR(gDctWorkspace, 63, 56, 24, 31, 0.5097956f);
    DCT_PAIR(gDctWorkspace, 62, 57, 25, 30, 0.6013449f);
    DCT_PAIR(gDctWorkspace, 61, 58, 26, 29, 0.8999762f);
    DCT_PAIR(gDctWorkspace, 60, 59, 27, 28, 2.5629156f);

    DCT_PAIR(gDctWorkspace, 0, 3, 32, 35, 0.5411961f);
    DCT_PAIR(gDctWorkspace, 1, 2, 33, 34, 1.306563f);
    DCT_PAIR(gDctWorkspace, 7, 4, 36, 39, 0.5411961f);
    DCT_PAIR(gDctWorkspace, 6, 5, 37, 38, 1.306563f);
    DCT_PAIR(gDctWorkspace, 8, 11, 40, 43, 0.5411961f);
    DCT_PAIR(gDctWorkspace, 9, 10, 41, 42, 1.306563f);
    DCT_PAIR(gDctWorkspace, 15, 12, 44, 47, 0.5411961f);
    DCT_PAIR(gDctWorkspace, 14, 13, 45, 46, 1.306563f);
    DCT_PAIR(gDctWorkspace, 16, 19, 48, 51, 0.5411961f);
    DCT_PAIR(gDctWorkspace, 17, 18, 49, 50, 1.306563f);
    DCT_PAIR(gDctWorkspace, 23, 20, 52, 55, 0.5411961f);
    DCT_PAIR(gDctWorkspace, 22, 21, 53, 54, 1.306563f);
    DCT_PAIR(gDctWorkspace, 24, 27, 56, 59, 0.5411961f);
    DCT_PAIR(gDctWorkspace, 25, 26, 57, 58, 1.306563f);
    DCT_PAIR(gDctWorkspace, 31, 28, 60, 63, 0.5411961f);
    DCT_PAIR(gDctWorkspace, 30, 29, 61, 62, 1.306563f);
#undef DCT_PAIR

    // Combine the two-point transforms in groups of eight.
    gDctWorkspace[0] = gDctWorkspace[32] + gDctWorkspace[33];
    gDctWorkspace[1] = (gDctWorkspace[32] - gDctWorkspace[33]) * 0.70710677f;
    gDctWorkspace[2] = gDctWorkspace[34] + gDctWorkspace[35];
    gDctWorkspace[3] = (gDctWorkspace[35] - gDctWorkspace[34]) * 0.70710677f;
    gDctWorkspace[2] += gDctWorkspace[3];
    gDctWorkspace[4] = gDctWorkspace[36] + gDctWorkspace[37];
    gDctWorkspace[5] = (gDctWorkspace[36] - gDctWorkspace[37]) * 0.70710677f;
    gDctWorkspace[6] = gDctWorkspace[38] + gDctWorkspace[39];
    gDctWorkspace[7] = (gDctWorkspace[39] - gDctWorkspace[38]) * 0.70710677f;
    gDctWorkspace[6] += gDctWorkspace[7];
    gDctWorkspace[4] += gDctWorkspace[6];
    gDctWorkspace[6] += gDctWorkspace[5];
    gDctWorkspace[5] += gDctWorkspace[7];
    gDctWorkspace[8] = gDctWorkspace[40] + gDctWorkspace[41];
    gDctWorkspace[9] = (gDctWorkspace[40] - gDctWorkspace[41]) * 0.70710677f;
    gDctWorkspace[10] = gDctWorkspace[42] + gDctWorkspace[43];
    gDctWorkspace[11] = (gDctWorkspace[43] - gDctWorkspace[42]) * 0.70710677f;
    gDctWorkspace[10] += gDctWorkspace[11];
    gDctWorkspace[12] = gDctWorkspace[44] + gDctWorkspace[45];
    gDctWorkspace[13] = (gDctWorkspace[44] - gDctWorkspace[45]) * 0.70710677f;
    gDctWorkspace[14] = gDctWorkspace[46] + gDctWorkspace[47];
    gDctWorkspace[15] = (gDctWorkspace[47] - gDctWorkspace[46]) * 0.70710677f;
    gDctWorkspace[14] += gDctWorkspace[15];
    gDctWorkspace[12] += gDctWorkspace[14];
    gDctWorkspace[14] += gDctWorkspace[13];
    gDctWorkspace[13] += gDctWorkspace[15];
    gDctWorkspace[16] = gDctWorkspace[48] + gDctWorkspace[49];
    gDctWorkspace[17] = (gDctWorkspace[48] - gDctWorkspace[49]) * 0.70710677f;
    gDctWorkspace[18] = gDctWorkspace[50] + gDctWorkspace[51];
    gDctWorkspace[19] = (gDctWorkspace[51] - gDctWorkspace[50]) * 0.70710677f;
    gDctWorkspace[18] += gDctWorkspace[19];
    gDctWorkspace[20] = gDctWorkspace[52] + gDctWorkspace[53];
    gDctWorkspace[21] = (gDctWorkspace[52] - gDctWorkspace[53]) * 0.70710677f;
    gDctWorkspace[22] = gDctWorkspace[54] + gDctWorkspace[55];
    gDctWorkspace[23] = (gDctWorkspace[55] - gDctWorkspace[54]) * 0.70710677f;
    gDctWorkspace[22] += gDctWorkspace[23];
    gDctWorkspace[20] += gDctWorkspace[22];
    gDctWorkspace[22] += gDctWorkspace[21];
    gDctWorkspace[21] += gDctWorkspace[23];
    gDctWorkspace[24] = gDctWorkspace[56] + gDctWorkspace[57];
    gDctWorkspace[25] = (gDctWorkspace[56] - gDctWorkspace[57]) * 0.70710677f;
    gDctWorkspace[26] = gDctWorkspace[58] + gDctWorkspace[59];
    gDctWorkspace[27] = (gDctWorkspace[59] - gDctWorkspace[58]) * 0.70710677f;
    gDctWorkspace[26] += gDctWorkspace[27];
    gDctWorkspace[28] = gDctWorkspace[60] + gDctWorkspace[61];
    gDctWorkspace[29] = (gDctWorkspace[60] - gDctWorkspace[61]) * 0.70710677f;
    gDctWorkspace[30] = gDctWorkspace[62] + gDctWorkspace[63];
    gDctWorkspace[31] = (gDctWorkspace[63] - gDctWorkspace[62]) * 0.70710677f;
    gDctWorkspace[30] += gDctWorkspace[31];
    gDctWorkspace[28] += gDctWorkspace[30];
    gDctWorkspace[30] += gDctWorkspace[29];
    gDctWorkspace[29] += gDctWorkspace[31];

    // Scatter the even and odd coefficients into the two history columns.
    columnA[0x100] = gDctWorkspace[0];
    columnA[0xc0] = gDctWorkspace[4];
    columnA[0x80] = gDctWorkspace[2];
    columnA[0x40] = gDctWorkspace[6];
    *columnA = gDctWorkspace[1];
    *columnB = gDctWorkspace[1];
    columnB[0x40] = gDctWorkspace[5];
    columnB[0x80] = gDctWorkspace[3];
    columnB[0xc0] = gDctWorkspace[7];
    gDctWorkspace[8] = gDctWorkspace[12] + gDctWorkspace[8];
    columnA[0xe0] = gDctWorkspace[8];
    gDctWorkspace[12] = gDctWorkspace[12] + gDctWorkspace[10];
    columnA[0xa0] = gDctWorkspace[12];
    gDctWorkspace[10] = gDctWorkspace[14] + gDctWorkspace[10];
    columnA[0x60] = gDctWorkspace[10];
    gDctWorkspace[14] = gDctWorkspace[14] + gDctWorkspace[9];
    columnA[0x20] = gDctWorkspace[14];
    gDctWorkspace[9] = gDctWorkspace[13] + gDctWorkspace[9];
    columnB[0x20] = gDctWorkspace[9];
    gDctWorkspace[13] = gDctWorkspace[13] + gDctWorkspace[11];
    columnB[0x60] = gDctWorkspace[13];
    gDctWorkspace[11] = gDctWorkspace[15] + gDctWorkspace[11];
    columnB[0xa0] = gDctWorkspace[11];
    columnB[0xe0] = gDctWorkspace[15];
    gDctWorkspace[24] = gDctWorkspace[24] + gDctWorkspace[28];
    columnA[0xf0] = gDctWorkspace[16] + gDctWorkspace[24];
    columnA[0xd0] = gDctWorkspace[20] + gDctWorkspace[24];
    gDctWorkspace[28] = gDctWorkspace[26] + gDctWorkspace[28];
    columnA[0xb0] = gDctWorkspace[20] + gDctWorkspace[28];
    columnA[0x90] = gDctWorkspace[18] + gDctWorkspace[28];
    gDctWorkspace[26] = gDctWorkspace[26] + gDctWorkspace[30];
    columnA[0x70] = gDctWorkspace[18] + gDctWorkspace[26];
    columnA[0x50] = gDctWorkspace[22] + gDctWorkspace[26];
    gDctWorkspace[30] = gDctWorkspace[25] + gDctWorkspace[30];
    columnA[0x30] = gDctWorkspace[22] + gDctWorkspace[30];
    columnA[0x10] = gDctWorkspace[17] + gDctWorkspace[30];
    gDctWorkspace[25] = gDctWorkspace[25] + gDctWorkspace[29];
    columnB[0x10] = gDctWorkspace[17] + gDctWorkspace[25];
    columnB[0x30] = gDctWorkspace[21] + gDctWorkspace[25];
    gDctWorkspace[29] = gDctWorkspace[27] + gDctWorkspace[29];
    columnB[0x50] = gDctWorkspace[21] + gDctWorkspace[29];
    columnB[0x70] = gDctWorkspace[19] + gDctWorkspace[29];
    gDctWorkspace[27] = gDctWorkspace[27] + gDctWorkspace[31];
    columnB[0x90] = gDctWorkspace[19] + gDctWorkspace[27];
    columnB[0xb0] = gDctWorkspace[23] + gDctWorkspace[27];
    columnB[0xd0] = gDctWorkspace[23] + gDctWorkspace[31];
    columnB[0xf0] = gDctWorkspace[31];
}

// ===========================================================================
// 0x0116b1c0  Synthesize 32 samples from the two history banks.
// ===========================================================================
// @ 0x0116b1c0
void Reader::FilterTransform(unsigned int ch, float* out, const float* in)
{
    unsigned char n = (unsigned char)(((&f38)[ch] - 1) & 0xf);
    (&f38)[ch] = n;
    int even = n & 1;
    int odd  = even ^ 1;
    int off  = n + odd;

    float* hist = pHistory + ch * 576;
    float* base = hist + odd * 0x120;
    float* src  = base;

    Dct32(hist + (((n + even) & 0xf) + even * 0x120), base + off, in);   // fills the 16 coefficient windows

    float* dst = out;
    float* coef = g_14d96f0 - off;
    int k = 16;
    do {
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
        --k;
        src += 16;
        coef += 32;
        ++dst;
    } while (k);

    {   // The centre sample uses only the even taps.
        float acc = coef[2] * src[2] + coef[0] * src[0];
        acc += coef[4] * src[4];
        acc += coef[6] * src[6];
        acc += coef[8] * src[8];
        acc += coef[10] * src[10];
        acc += coef[12] * src[12];
        acc += coef[14] * src[14];
        *dst = acc;
        src -= 16;
        coef += off * 2 - 32;
        dst++;
    }

    k = 15;
    do {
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
        --k;
        src -= 16;
        coef -= 32;
        ++dst;
    } while (k);
}
