// src/game/cmn/seektable.cpp -- migrated from slice(s) s0114bce0 by tools/migrate/rewrite.py
// Object file: cmn/seektable.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.
// The functions of this object are free functions of rw::audio::core with no canonical declaration; they are landed
// verbatim with their slice-local types (TODO(rewrite): replace by canonical classes when they get headers).
// TODO(rewrite): local stubs, replace by canonical classes

#include "game/types.h"

#include <intrin.h>
namespace rw
{
namespace audio
{
namespace core
{

// 0x0114c2e0 is in _at_0114c2e0.cpp: retail compiled the reader below without seeing its body.
class Unpack0
{
public:
    static int UnpackInt32(const unsigned char* pSrc, unsigned int* pDst);
};

// ---------------------------------------------------------------------------
// 0x0114c3e0 -- run-length reader over the packed table: a count (signed, so a
// negative count marks the end of the stream) followed by the value repeated
// while the count lasts.
// ---------------------------------------------------------------------------
struct BitStreamReader
{
    /* 0x00 */ const unsigned char** mppData;
    /* 0x04 */ int mValue;
    /* 0x08 */ int mRemaining;
    /* 0x0c */ uint8_t mbValid;
    /* 0x0d */ uint8_t mPad0d[3];

    BitStreamReader() : mValue(0), mRemaining(0), mbValid(0) {}

    int Next();
};

// @ 0x0114c3e0
int BitStreamReader::Next()
{
    int v_l4;
    int t1002 = (int)this;
    int il2c_f1 = 0;
    do {
        if ((int)mRemaining <= 0) {
            int t1006 = (int)((int (__cdecl*)(...))&Unpack0::UnpackInt32)((unsigned int)(*(int*)(char*)mppData), (unsigned int)(int)&v_l4);
            *(int*)(char*)mppData += t1006;
            mRemaining = (int)(((int)(v_l4 + 1)));
            mbValid = 1;
            if (v_l4 < 0) {
                mbValid = 0;
                mRemaining = (int)(((int)((1) - v_l4)));
            }
            if (mbValid == 0) {
                break;
            }
            int t1017 = (int)((int (__cdecl*)(...))&Unpack0::UnpackInt32)((unsigned int)(*(int*)(char*)mppData), (unsigned int)(int)&v_l4);
            *(int*)(char*)mppData += t1017;
            mValue += (int)v_l4;
        }
        if (mbValid != 0) {
            il2c_f1 = 1;
            break;
        }
    } while (0);
    if (il2c_f1 == 0) {
        int t1025 = (int)((int (__cdecl*)(...))&Unpack0::UnpackInt32)((unsigned int)(*(int*)(char*)mppData), (unsigned int)(int)&v_l4);
        *(int*)(char*)mppData += t1025;
        mValue += (int)v_l4;
    }
    mRemaining -= 1;
    return mValue;
}

// ---------------------------------------------------------------------------
// Region table of a streamed sample.  Each block is {step, offset, length,
// last}; the scanner picks the block containing the requested position and
// publishes mStart/mBlockPos/mCount/mTail/mOffset/mbLast for the renderer.
// ---------------------------------------------------------------------------
struct SampleRegions
{
    /* 0x00 */ int mStart;
    /* 0x04 */ int mBlockPos;
    /* 0x08 */ int mTail;
    /* 0x0c */ int mCount;
    /* 0x10 */ int mOffset;
    /* 0x14 */ int mFlags;
    /* 0x18 */ int mBlockSize;
    /* 0x1c */ uint8_t mbLast;
    /* 0x1d */ uint8_t mPad1d[3];

    bool ScanPacked(const unsigned char* pData, unsigned int length);
};

// One entry of the packed table.
struct PackedRegion
{
    int mStep;
    int mOffset;
    int mLength;
    int mLast;
};

// The table's four interleaved columns, all read through one cursor.
struct PackedRegionReader
{
    const unsigned char* mpData;
    BitStreamReader mStep;
    BitStreamReader mOffset;
    BitStreamReader mLength;
    BitStreamReader mLast;

    explicit PackedRegionReader(const unsigned char* pData) : mpData(pData)
    {
        mStep.mppData = &mpData;
        mOffset.mppData = &mpData;
        mLength.mppData = &mpData;
        mLast.mppData = &mpData;
    }

    void Next(PackedRegion& region)
    {
        region.mStep = mStep.Next();
        region.mOffset = mOffset.Next();
        region.mLength = mLength.Next();
        region.mLast = mLast.Next();
    }
};

// 0x0114c470 -- scan a packed (variable-length encoded) region table.
// @ 0x0114c470
bool SampleRegions::ScanPacked(const unsigned char* pData, unsigned int length)
{
    const int limit = (int)length - mBlockSize;
    const int target = limit > 0 ? limit : 0;

    PackedRegionReader reader(pData);
    PackedRegion region;
    reader.Next(region);
    int base = mStart;
    int pos = 0;
    int accOffset = 0;
    int accBase = 0;

    bool result = true;
    while (region.mLength >= 0)
    {
        if ((pos <= target && target < pos + region.mLength) || region.mLast == 1)
        {
            if (region.mOffset != 0)
                mStart = accBase + base;
            else
                mStart = 0;
            mBlockPos = pos;
            const int remaining = (int)length - pos;
            mCount = remaining < mBlockSize ? remaining : mBlockSize;
            mTail = (int)length - mCount - pos;
            mOffset = accOffset;
            mbLast = (region.mLast == 1);
        }
        pos += region.mLength;
        if ((int)length < pos)
        {
            result = false;
            break;
        }
        accOffset += region.mStep;
        accBase += region.mOffset;
        reader.Next(region);
    }
    return result;
}

} // namespace core
} // namespace audio
} // namespace rw
