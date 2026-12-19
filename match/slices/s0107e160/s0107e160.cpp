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

    const unsigned __int64 mask = mMask;
    unsigned __int64 i;
    for (i = ((k >> 4) * 0x9e3779b1u) & mask; mTable[i] != 0 && mTable[i] != k; i = (i + 1) & mask)
        ;
    mCount += mTable[i] != k;
    mTable[i] = k;
    mTable[mMask + 1 + i] = v;
}
