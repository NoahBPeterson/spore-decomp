// Flags: /O2 /MD /Gy /vc71 /TP
// Havok hkPointerMapBase<unsigned __int64>: findKey and resizeTable (insert is built elsewhere).

#include "../s0107e670/hk31_base.h"

class Dummy;
template<class KEY> class hkPointerMapBase {
public:
    KEY* mTable;    // +0x0
    int  mCount;    // +0x4
    int  mMask;     // +0x8

    void insert(KEY k, KEY v);
    Dummy* findKey(KEY k) const;
    void resizeTable(int newSize);
};

// @ 0x0107e240
template<class KEY> Dummy* hkPointerMapBase<KEY>::findKey(KEY k) const
{
    KEY mask = (KEY)mMask;
    KEY idx = ((k >> 4) * (KEY)0x9e3779b1ul) & mask;
    while (mTable[idx] != 0) {
        if (mTable[idx] == k)
            return (Dummy*)(int)idx;
        idx = (idx + 1) & mask;
    }
    return (Dummy*)(mMask + 1);
}

// @ 0x0107e4a0
template<class KEY> void hkPointerMapBase<KEY>::resizeTable(int newSize)
{
    KEY* old = mTable;
    int oldCount = mMask + 1;
    KEY* nt = (KEY*)hkMemory::s_instance->allocateChunk(newSize * (int)sizeof(KEY) * 2, HK_MEMORY_CLASS_ARRAY);
    mTable = nt;
    hkString::memSet(nt, 0, newSize * (int)sizeof(KEY));
    mMask = newSize - 1;
    mCount = 0;
    KEY* vals = old + oldCount;
    for (int i = 0; i < oldCount; ++i, ++vals)
        if (old[i] != 0)
            insert(old[i], *vals);
    hkMemory::s_instance->deallocateChunk(old, oldCount * (int)sizeof(KEY) * 2, HK_MEMORY_CLASS_ARRAY);
}

template class hkPointerMapBase<unsigned __int64>;
