// Slice s00899110: EASTL vector<cRecord8>::operator=(const vector&)
// (alias check, grow through 0x00898dc0 with allocator virtual Free at +0x0c,
// in-place copy via 0x00ac4440 and uninitialized tail copy via 0x0076ffd0).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "types.h"

typedef unsigned int u32;

struct cRecord8 {
    u32 mField00;                               // +0x00
    u32 mField04;                               // +0x04
};
typedef char cRecord8_size_check[(sizeof(cRecord8) == 8) ? 1 : -1];

// The allocator interface reached through the vector's +0x0c member.
struct cRecordAllocator {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Free(void* p, u32 n);          // +0x0c
};

struct CopyIter {
    cRecord8* mpCurrent;
    CopyIter(cRecord8* p) : mpCurrent(p) {}
};

struct FalseType {
    FalseType() {}
};

cRecord8* __cdecl FUN_00ac4440(cRecord8* first, cRecord8* last, cRecord8* result);           // 0x00ac4440
CopyIter  __cdecl FUN_0076ffd0(CopyIter first, CopyIter last, CopyIter result, FalseType);   // 0x0076ffd0

struct cRecordVector8 {
    cRecord8*         mBegin;                   // +0x00
    cRecord8*         mEnd;                     // +0x04
    cRecord8*         mCapacity;                // +0x08
    cRecordAllocator* mpAllocator;              // +0x0c

    cRecord8* DoReallocate(u32 nCount, cRecord8* pFirst, cRecord8* pLast);  // 0x00898dc0
    cRecordVector8& operator=(const cRecordVector8& x);
};

// @ 0x00899110 ??4cRecordVector8@@QAEAAU0@ABU0@@Z
cRecordVector8& cRecordVector8::operator=(const cRecordVector8& x)
{
    if (&x != this) {
        const u32 nNewSize = (u32)(x.mEnd - x.mBegin);
        if (nNewSize > (u32)(mCapacity - mBegin)) {
            cRecord8* const pNewData = DoReallocate(nNewSize, x.mBegin, x.mEnd);
            if (mBegin != 0) {
                mpAllocator->Free(mBegin, (u32)(mCapacity - mBegin) * sizeof(cRecord8));
            }
            mBegin = pNewData;
            mCapacity = pNewData + nNewSize;
        } else if (nNewSize > (u32)(mEnd - mBegin)) {
            FUN_00ac4440(x.mBegin, x.mBegin + (mEnd - mBegin), mBegin);
            FUN_0076ffd0(CopyIter(x.mBegin + (mEnd - mBegin)), CopyIter(x.mEnd), CopyIter(mEnd), FalseType());
        } else {
            FUN_00ac4440(x.mBegin, x.mEnd, mBegin);
        }
        mEnd = mBegin + nNewSize;
    }
    return *this;
}
