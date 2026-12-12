// @ 0x0107E160
// Havok hkPointerMapBase<unsigned __int64>::insert (open-addressing table, key -> value).
#include "game/types.h"

template<class KEY> class hkPointerMapBase {
public:
    KEY* mTable;    // +0x0 keys, then values at [mMask + 1 + i]
    int  mCount;    // +0x4
    int  mMask;     // +0x8

    void insert(KEY k, KEY v);
protected:
    void resizeTable(int newSize);   // 0x0107E4A0
};

extern "C" __int64 __stdcall _allmul(int lo, int hi, int mlo, int mhi); // lib_crt::allmul

// @ 0x0107E160
template<> void hkPointerMapBase<unsigned __int64>::insert(unsigned __int64 k, unsigned __int64 v)
{
    if (mCount * 2 > mMask)
        resizeTable(mMask * 2 + 2);
    unsigned __int64 mask = (unsigned __int64)mMask;
    unsigned __int64 sh = k >> 4;
    unsigned __int64 idx = (unsigned __int64)_allmul((int)sh, (int)(sh >> 32), (int)0x9e3779b1u, 0) & mask;
    while (mTable[idx] != 0 && mTable[idx] != k)
        idx = (idx + 1) & mask;
    mCount += (mTable[idx] != k);
    mTable[idx] = k;
    mTable[mMask + 1 + idx] = v;
}
