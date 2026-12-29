// Functions near 0x0115a5b0 whose own source file is not known yet.
#include "types.h"
#include <string.h>

namespace rw { namespace audio { namespace core {

extern const float  kGainTable[];       // 0x014da454 (indexed by -global_gain)
extern const short  kSfbBounds[];       // 0x014da570 (sfreq*30 + region index)
extern const float  kPow43Small[32];    // 0x014da4f0
extern const short* const kHuffTables[];// 0x014dc190 (null = table with no codes)
extern const uint8_t kLinbits[];        // 0x014dc210

struct Count1Table {                    // 8 bytes, at 0x014dc2d0
    const uint8_t* entries;             // +0 pairs of (flags, length)
    uint16_t pad4;
    uint8_t shift;                      // +6
    uint8_t pad7;
};
extern const Count1Table kCount1[];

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

struct Layer3Temp {                     // 0xc bytes
    uint32_t mGranule;                  // +0
    uint8_t  mScfsi[2][4];              // +4, +8
};

class System;

class HELPER_CMpegBase {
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
    int  FUN_01170230();                // 0x01170230 (thiscall, ret 0)
};

class HELPER_CMpegLayer3Base : public HELPER_CMpegBase {
public:
    ~HELPER_CMpegLayer3Base();          // 0x0116c390 (thiscall, ret 0)
    void SToPowerOf4over3(int n, short* in, float* out);   // 0x0116c1a0 (thiscall, ret 0xc)
    void Dequantize(int ch, int gr, float* out);           // 0x0116c3c0 (thiscall, ret 0xc)
};

class HELPER_CEALayer3 : public HELPER_CMpegLayer3Base {
public:
    GranuleInfo mGranuleInfo[2][2];     // +0x70
    uint16_t mBandOffset[2][62];        // +0xd0 (stride 0x7c)
    uint32_t pad1c8[2];                 // +0x1c8
    float* mpDecodedFrame;              // +0x1d0

    void DecodeHuffman(int a, int b, float* out, int endBit);   // 0x0115a710 (ret 0x10)
    void UnpackTableSet(int channel, int granule);              // 0x0115a5b0 (ret 8)
    void Huffman_UnpackTableSet(int channel, int granule, uint8_t* out); // 0x0115a380 (ret 0xc)
    void GetSideInfo(int granule);                              // 0x01159950 (ret 4)
    void GetScaleFactors(int channel, int granule);             // 0x01159cc0 (ret 8)
    uint32_t ProcessHeader(uint32_t header);                    // 0x0115aeb0 (ret 4)
    int Open(const void* data, unsigned size);                  // 0x0115af60 (ret 8)
    int DecodeMono(float* out);                                 // 0x0115aff0 (ret 4)
    int DecodeStereo(float* out);                               // 0x0115b180 (ret 4)
    void Decode();                                              // 0x0115b3b0 (ret 0)
    void* Destroy(unsigned flags);                              // 0x0115b400 (ret 4)
    void FUN_0116dd70(int ch, int gr, float* in, float* out);   // 0x0116dd70 (ret 0x10)
    void FUN_0116e250(int ch, int gr, float* p);                // 0x0116e250 (ret 0xc)
    void FUN_0116fc20(int ch, int gr, float* p);                // 0x0116fc20 (ret 0xc)
    void FUN_01172e10(int ch, float* out, float* p);            // 0x01172e10 (ret 0xc)
    void FUN_01170fc0(int ch, float* out, float* p);            // 0x01170fc0 (ret 0xc)
    void III_stereo(int gr, float* p);                          // 0x0116c750 (ret 8)
};

class System {
public:
    void* Alloc(unsigned size, const char* name, unsigned align, unsigned flags); // 0x0112c820
    void  Free(void* p, unsigned flags);                                          // 0x0112c850
};

extern System* g_pSystem;               // 0x016e61a8
extern int g_floatPath;                 // 0x016f1840
extern void* g_vtblEALayer3[];          // 0x014ce8a0
extern const uint16_t kSampleRates[];   // 0x014dab04

void __cdecl FUN_01165fa0(float* a, float* b);   // 0x01165fa0
void __cdecl NegateRows(float* p);               // 0x011675c0
void __cdecl FUN_0116ff30(float* a, float* b);   // 0x0116ff30
void __cdecl FUN_0116fdc0(float* a, float* b);   // 0x0116fdc0
void __cdecl GameDelete(void* p);                // 0x00f47380

struct EALayer3Header {
    uint32_t mValue00;                  // +0x00
    uint32_t mFlags;                    // +0x04 (0, 2 or 6)
    uint32_t mBitrate;                  // +0x08
    uint32_t mBitrate2;                 // +0x0c
    uint32_t mFrameSize;                // +0x10
    uint32_t mChannels;                 // +0x14
    uint32_t mSamples;                  // +0x18
    uint32_t mMode;                     // +0x1c
    int GetFrameLength();               // 0x0115b440
    uint32_t Parse(const uint8_t* data); // 0x0115b470
};

static __forceinline void ScaleBatch(float* out, const short* xi, const float* xp, int cnt)
{
    int k = 0;
    if (cnt >= 4) {
        do {
            out[xi[k]] = xp[k] * out[xi[k]];
            out[xi[k + 1]] = xp[k + 1] * out[xi[k + 1]];
            out[xi[k + 2]] = xp[k + 2] * out[xi[k + 2]];
            out[xi[k + 3]] = xp[k + 3] * out[xi[k + 3]];
            k += 4;
        } while (k < cnt - 3);
    }
    for (; k < cnt; k++)
        out[xi[k]] = xp[k] * out[xi[k]];
}

// @ 0x0115b440
int EALayer3Header::GetFrameLength()
{
    int result = 0x240;
    switch (mMode) {
    case 0:
        result = 0x240 - (int)mSamples;
        // fall through
    case 1:
        if (mFlags == 0)
            result = (int)mFrameSize;
        return result;
    case 2:
        if (mFlags == 0)
            return (int)(mFrameSize * 2);
        return 0x240;
    default:
        return 0x240;
    }
}

}}}

// The history roll of the subband decoder (0x01158d80 .. 0x011592c0). Its two static functions take register arguments, which
// cl 15 gives up in a file that uses _mm_empty(), as 0x011586f0 and 0x01158880 in mix/smixfilt.cpp do.
typedef unsigned char u8;
typedef unsigned int u32;
struct SampleSource_s011586f0 {
    int (__cdecl** vtbl)(SampleSource_s011586f0* self, int n, void* out, void* scratch, int flag);
};
class cMixRamp {
public:
    void*       vftable;       // +0x00
    u8          pad04[0x08 - 0x04];
    SampleSource_s011586f0* mpSource;    // +0x08
    u8          pad0c[0x1c - 0x0c];
    const u8*   mpQuantTable;  // +0x1c
    int         mAllocMode;    // +0x20
    float       mScaleA;       // +0x24
    float       mScaleB;       // +0x28
    int         mBlockSize;    // +0x2c
    int         mBitsLeft;     // +0x30
    int         mBitCount;     // +0x34
    int         mField38;      // +0x38
    int         mField3c;      // +0x3c

    static int __cdecl FUN_01159130(cMixRamp* self, int n);                              // 0x01159130
    static int __cdecl FUN_011592c0(cMixRamp* self, int n, const void* a, void* b);      // 0x011592c0
};

// @ 0x01158d80
static __declspec(noinline) void Reconstruct(const float* src, int offset, const float* win, float* out, int n)
{
    float d, s;
    const float length = (float)n;
    if (offset > 0) {
        d = 1.0f;
        s = -1.0f / length;
    } else {
        s = 1.0f / length;
        d = 0.0f;
        offset = -offset;
    }
    int i;
    for (i = offset; i < n; ++i) {
        out[i - offset] = (1.0f - d) * src[i - offset] + src[i] * d;
        d += s;
    }
    for (i = 0; i < offset; ++i) {
        out[n - offset + i] = (1.0f - d) * src[n - offset + i] + win[i] * d;
        d += s;
    }
}

// @ 0x01159030
static __declspec(noinline) void FlushScratch2(cMixRamp* self, int count, float** out)
{
    float* src;
    float* next;
    if (self->mBitCount > 0) {
        next = *out;
        src = (float*)((char*)self + 0x40);
    } else {
        src = *out;
        next = src + self->mBlockSize;
    }
    if (count == 0) {
        memcpy((float*)((char*)self + 0x838), src, self->mBlockSize * sizeof(float));
        self->mBitsLeft -= self->mBlockSize;
        self->mField38 = self->mBlockSize;
        *out = next;
    } else if (count > 0) {
        memcpy((float*)((char*)self + 0x838), src, count * sizeof(float));
        Reconstruct(src, count, next, (float*)((char*)self + 0x838) + count, self->mBlockSize);
        self->mBitsLeft -= self->mBlockSize;
        self->mField38 = self->mBlockSize + count;
        *out = next;
    } else {
        Reconstruct(src, count, next, (float*)((char*)self + 0x838), self->mBlockSize);
        memcpy((float*)((char*)self + 0x838) + self->mBlockSize, next - count, (self->mBlockSize + count) * sizeof(float));
        self->mBitsLeft -= self->mBlockSize * 2;
        self->mField38 = self->mBlockSize * 2 + count;
        *out = next + self->mBlockSize;
    }
    self->mBitCount = 0;
    self->mField3c = 0;
}

// Retail takes the decoder as its first stack argument (cdecl), not in ecx.
inline float Magnitude(float v) { return v < 0.0f ? -v : v; }
inline int Lesser(int a, int b) { return a > b ? b : a; }

// @ 0x011592c0
int __cdecl cMixRamp::FUN_011592c0(cMixRamp* self, int n, const void* a, void* b)
{
    // first what the last block left over
    const float* pending = (const float*)((const char*)self + 0x838) + self->mField3c;
    int count = Lesser(n, self->mField38);
    memcpy(b, pending, count * sizeof(float));
    n -= count;
    b = (float*)b + count;
    self->mField3c += count;
    self->mField38 -= count;
    int total = count;
    if (n == 0)
        return total;

    int offset = 0;
    while (n > 0) {
        if (self->mBitsLeft < self->mBlockSize)
            break;
        const int block = self->mBlockSize;
        if (self->mBitsLeft < (block << 1)) {
            offset = 0;
        } else {
            const u8* table = self->mpQuantTable;
            const float rate = self->mScaleA;
            const int shift = block / 2 + *table;
            if (rate < 1.0f) {
                const float size = (float)block;
                float plain = self->mScaleB + size;
                const float step = size * rate;
                plain -= step;
                const float shifted = (float)(block * 2 - shift) + self->mScaleB - step * 2.0f;
                const float plainError = Magnitude(plain);
                const float shiftedError = Magnitude(shifted);
                if (shiftedError > plainError) {
                    self->mScaleB = plain;
                    offset = 0;
                    ++table;
                } else {
                    table += 2;
                    self->mScaleB = shifted;
                    offset = -shift;
                }
            } else {
                const float size = (float)block;
                float plain = self->mScaleB + size;
                plain -= size * rate;
                const float shifted = (float)(shift + block) + self->mScaleB - size * rate;
                const float plainError = Magnitude(plain);
                const float shiftedError = Magnitude(shifted);
                if (shiftedError > plainError) {
                    self->mScaleB = plain;
                    offset = 0;
                } else {
                    self->mScaleB = shifted;
                    offset = shift;
                }
                ++table;
            }
            self->mpQuantTable = table;
        }
        FlushScratch2(self, offset, (float**)&a);
        const float* ready = (const float*)((const char*)self + 0x838) + self->mField3c;
        int copied = Lesser(n, self->mField38);
        memcpy(b, ready, copied * sizeof(float));
        self->mField3c += copied;
        self->mField38 -= copied;
        total += copied;
        b = (float*)b + copied;
        n -= copied;
    }
    if (offset > 0) {
        memcpy((char*)self + 0x40, a, self->mBlockSize * sizeof(float));
        self->mBitCount = self->mBlockSize;
        a = (const float*)a + self->mBlockSize;
    }
    if (n > 0) {
        count = Lesser(n, self->mBitsLeft);
        memcpy(b, a, count * sizeof(float));
        self->mBitsLeft -= count;
        total += count;
    }
    return total;
}
