// Slice s01143970 -- rw::audio::core MPEG layer III dequantisation helpers.
//   01143970 / 01143B40 : packed 24-bit integer samples -> float (two byte orders)
//   01143D10            : packed 16-bit integer samples -> float
//   01143E70            : x^(4/3) approximation (the "pow43" escape table)
//   01144020            : CMpegLayer3Base::Dequantize (ISO 11172-3 III_dequantize_sample)
//   01144270            : in-place (a+b)/sqrt2 , (a-b)/sqrt2 butterfly over two 576-blocks
// The three unpackers share a "current chunk" walker over a table of 0x14-byte descriptors.
// Flags: /vc71 /O2 /MD /Gy /EHsc /TP /arch:SSE
#include "types.h"

// Data tables (C linkage so the equivalence checker's annotation matcher sees them).
struct Pow43Cubic { float c0, c1, c2, c3; };
extern "C" const Pow43Cubic g_14cb3d0[];     // 0x014cb3d0 (9 cubic segments)
extern "C" const int16_t g_sfbBandIndex[];   // 0x014cb4e0
extern "C" const signed char g_pretab[];     // 0x014cb3b0

namespace rw { namespace audio { namespace core {

// ---------------------------------------------------------------------------
// Sample stream / chunk walker used by the three unpackers.
// ---------------------------------------------------------------------------

struct SampleChunk {                    // 0x14 bytes
    uint8_t* pData;                     // +0x00
    uint32_t pad04;
    uint32_t pad08;
    int32_t  size;                      // +0x0c
    uint8_t  flag;                      // +0x10
    uint8_t  pad11[3];
};

struct UnpackState {
    uint8_t  pad00[0x24];
    int32_t  mChunkOffset;              // +0x24  self-relative offset of the descriptor array
    uint8_t  pad28[6];
    uint8_t  mChannels;                 // +0x2e
    uint8_t  pad2f;
    uint8_t  mChunkIndex;               // +0x30
    uint8_t  pad31;
    uint8_t  mChunkCount;               // +0x32
    uint8_t  pad33;
    uint8_t* mData;                     // +0x34  current read pointer
    int32_t  mRemain;                   // +0x38  bytes left in the current chunk
};

struct DstBuffer {
    uint32_t pad00;
    float*   mData;                     // +0x04
    uint8_t  pad08[6];
    uint16_t mStride;                   // +0x0e  destination elements per channel
};

// Advance to the next descriptor when the current chunk is exhausted.
static __forceinline SampleChunk* NextChunk(UnpackState* st)
{
    SampleChunk* const chunk = &((SampleChunk*)((uint8_t*)st + st->mChunkOffset))[st->mChunkIndex];
    if (chunk->size == 0)
        return 0;
    ++*(volatile uint8_t*)&st->mChunkIndex;
    const uint8_t index = *(volatile uint8_t*)&st->mChunkIndex;
    if (index >= st->mChunkCount)
        st->mChunkIndex = 0;
    return chunk;
}

static __forceinline uint8_t* BeginChunk(UnpackState* st)
{
    if (st->mRemain <= 0) {
        const SampleChunk* const chunk = NextChunk(st);
        if (!chunk->flag) {
            st->mData = 0;
            st->mRemain = 0;
        }
        st->mData = chunk->pData;
        st->mRemain = chunk->size;
    }
    return st->mData;
}

// @ 0x01143970
int Unpack24LE(UnpackState* st, DstBuffer* buf, int n)
{
    const uint8_t* src = (const uint8_t*)BeginChunk(st);
    const uint32_t channels = st->mChannels;
    for (uint32_t ch = 0; ch < channels; ch++) {
        float* const out = buf->mData + buf->mStride * ch;
        const uint8_t* s = src + ch * 3;
        for (uint32_t i = 0; i < (uint32_t)n; i++) {
            int sample = s[2];
            sample = (sample << 8) | s[1];
            sample = (sample << 8) | s[0];
            out[i] = (float)(sample << 8) * 4.656612873077393e-10f;
            s += 3;
        }
    }
    st->mData += channels * n * 3;
    st->mRemain -= n;
    return n;
}

// @ 0x01143b40
int Unpack24BE(UnpackState* st, DstBuffer* buf, int n)
{
    const uint8_t* src = (const uint8_t*)BeginChunk(st);
    const uint32_t channels = st->mChannels;
    uint32_t ch = 0;
    const uint8_t* s;
    for (; ch < channels; ch++) {
        s = src + ch * 3;
        float* const out = buf->mData + buf->mStride * ch;
        for (uint32_t i = 0; i < (uint32_t)n; i++) {
            int sample = s[0];
            sample = (sample << 8) | s[1];
            sample = (sample << 8) | s[2];
            out[i] = (float)(sample << 8) * 4.656612873077393e-10f;
            s += 3;
        }
    }
    st->mData += channels * n * 3;
    st->mRemain -= n;
    return n;
}

// @ 0x01143d10
int Unpack16(UnpackState* st, DstBuffer* buf, int n)
{
    const int16_t* src = (const int16_t*)BeginChunk(st);
    const uint32_t channels = st->mChannels;
    for (uint32_t ch = 0; ch < channels; ch++) {
        const int16_t* s = src + ch;
        float* const out = buf->mData + buf->mStride * ch;
        for (int i = 0; i < n; i++) {
            out[i] = (float)*s * 3.0518509447574615e-05f;
            s += channels;
        }
    }
    st->mData += channels * n * sizeof(int16_t);
    st->mRemain -= n;
    return n;
}

// ---------------------------------------------------------------------------
// x^(4/3) approximation, 9 cubic segments indexed by the leading-bit position.
// Table 0x014cb3d0: 9 * 4 floats (c0, c1, c2, c3).
// ---------------------------------------------------------------------------

class HELPER_CMpegLayer3B {
public:
    void ComputePow43(int n, const int16_t* in, float* out);   // 0x01143e70 (ret 0xc)
};

static __forceinline int Pow43Seg(int v)
{
    int msb = 0;                        // bsr leaves the destination unchanged for a zero source
    if (v != 0) {
        unsigned u = (unsigned)v;
        msb = 31;
        while (!(u & (1u << msb)))
            msb--;
    }
    int seg = 13 - msb;
    if (seg > 8)
        seg = 8;
    return seg;
}

static __forceinline const Pow43Cubic* Pow43Coeffs(int v)
{
    return &g_14cb3d0[Pow43Seg(v)];
}

// @ 0x01143e70
void HELPER_CMpegLayer3B::ComputePow43(int n, const int16_t* in, float* out)
{
    unsigned un = (unsigned)n;
    int i = 0;
    int n4 = (int)(un & ~3u);
    for (; i < n4; i += 4) {            // the original's 4-wide block, evaluated as the SSE path does
        for (int j = 0; j < 4; j++) {
            const Pow43Cubic* c = Pow43Coeffs(in[i + j]);
            float x = (float)in[i + j];
            float x2 = x * x;
            float x3 = x * x2;
            out[i + j] = (c->c0 + c->c1 * x) + (c->c2 * x2 + c->c3 * x3);
        }
    }
    int rem = (int)(un & 3u);           // n - (n & ~3), valid even for a negative n
    for (; rem > 0; rem--, i++) {       // remainder: the original's scalar x87 ordering
        const Pow43Cubic* c = Pow43Coeffs(in[i]);
        float x = (float)in[i];
        float x2 = x * x;
        float x3 = x * x2;
        out[i] = ((c->c0 + c->c3 * x3) + c->c2 * x2) + c->c1 * x;
    }
    // The original leaves scratch values behind: eax is the last segment's byte offset
    // (bsr / 13-seg / shl 4) and edx is either the tail pointer or, when only whole
    // 4-blocks ran, the coefficient-gather index 16.  Nothing in C++ pins those, so
    // restore them explicitly (n <= 0 with no tail leaves eax = n & ~3 and edx alone).
    int count = (n4 > 0 ? n4 : 0) + (int)(un & 3u);
    if (count > 0) {
        int seg16 = Pow43Seg(in[count - 1]) << 4;
        int endp = (int)(in + count);
        if ((un & 3u) == 0)
            endp = 16;
        __asm { mov eax, seg16 }
        __asm { mov edx, endp }
    } else {
        __asm { mov eax, n4 }
    }
}

// ---------------------------------------------------------------------------
// Layer III dequantisation.
// ---------------------------------------------------------------------------

struct GranuleInfo {                    // size 0x18
    uint16_t part2And3Length;           // +0x00
    uint16_t bigValues;                 // +0x02
    uint16_t scaleFacCompress;          // +0x04
    uint8_t  globalGain;                // +0x06
    uint8_t  windowSwitchingFlag;       // +0x07
    uint8_t  blockType;                 // +0x08
    uint8_t  mixedBlockFlag;            // +0x09
    uint8_t  region0Count;              // +0x0a
    uint8_t  region1Count;              // +0x0b
    uint8_t  tableSelect[3];            // +0x0c
    uint8_t  count1TableSelect;         // +0x0f
    uint8_t  subBlockGain[3];           // +0x10
    uint8_t  preFlag;                   // +0x13
    uint32_t scaleFacScale;             // +0x14
};

struct Layer3ScaleFactors {             // size 0x7c
    int16_t longBlock[23];              // +0x00
    int16_t shortBlock[3][13];          // +0x2e
};

void ScaleSamples(float* p, float gain, int count);   // 0x01148da0

class CMpegLayer3Base {
public:
    uint8_t  pad00[0x3c];
    uint8_t  sfreq;                             // +0x3c
    uint8_t  pad3d[0x154 - 0x3d];
    GranuleInfo mGranuleInfo[2][2];             // +0x154
    Layer3ScaleFactors mScaleFactors[2];        // +0x1b4
    float*   mpTwoToNegativeQuarterPower;       // +0x2ac
    float*   mpLoadedTwoToNegativeQuarterPower; // +0x2b0

    void Dequantize(int gr, int ch, float* xr); // 0x01144020
};

// @ 0x01144020
void CMpegLayer3Base::Dequantize(int gr, int ch, float* xr)
{
    GranuleInfo* gi = &mGranuleInfo[gr][ch];
    Layer3ScaleFactors* scf = &mScaleFactors[gr];
    const int16_t* bands = &g_sfbBandIndex[sfreq * 30];
    const float* gainTable = mpLoadedTwoToNegativeQuarterPower + 45;

    int n;
    if (!gi->windowSwitchingFlag || gi->blockType != 2)
        n = 0x16;
    else if (gi->mixedBlockFlag)
        n = (sfreq < 3) ? 6 : 8;
    else
        n = 0;

    int i;
    for (i = 0; i < n; i++) {
        int width = bands[i + 1] - bands[i];
        int gain = scf->longBlock[i];
        if (gi->preFlag)
            gain += g_pretab[i];
        float value = gainTable[(gain << gi->scaleFacScale) * 2];
        if (value != 1.0f)
            ScaleSamples(xr + bands[i], value, width);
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

        v = gainTable[((scf->shortBlock[0][band] << gi->scaleFacScale) + gi->subBlockGain[0] * 4) * 2];
        if (v != 1.0f)
            ScaleSamples(xr + off, v, width);
        off += width;

        v = gainTable[((scf->shortBlock[1][band] << gi->scaleFacScale) + gi->subBlockGain[1] * 4) * 2];
        if (v != 1.0f)
            ScaleSamples(xr + off, v, width);

        v = gainTable[((scf->shortBlock[2][band] << gi->scaleFacScale) + gi->subBlockGain[2] * 4) * 2];
        if (v != 1.0f)
            ScaleSamples(xr + (width + off), v, width);
    }
}

// ---------------------------------------------------------------------------
// (a+b)*1/sqrt2 , (a-b)*1/sqrt2 over the two 576-float halves (MS stereo).
// @ 0x01144270
// ---------------------------------------------------------------------------
void Butterfly576(float* p);

// @ 0x01144270
void Butterfly576(float* p)
{
    for (int i = 0; i < 576; i++) {
        float a = p[i];
        float b = p[i + 576];
        p[i] = (a + b) * 0.7071067690849304f;
        p[i + 576] = (a - b) * 0.7071067690849304f;
    }
}

} } }
