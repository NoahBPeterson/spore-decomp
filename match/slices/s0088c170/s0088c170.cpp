// Slice s0088c170: eastl::fixed_string<wchar_t, ...>::insert(position, first, last).
// Flags: /O2 /MD /Gy /EHsc /TP
#include "types.h"
#include <string.h>

void* __cdecl AllocateBlock(size_t n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
void __cdecl FreeBlock(void* p);                          // 0x00f47380

template <typename T>
static inline const T& Larger(const T& a, const T& b) { return a < b ? b : a; }

struct FixedWideString {
    typedef wchar_t* iterator;
    typedef unsigned size_type;

    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    const char* mpAllocatorName;
    wchar_t* mpPoolBegin;                                 // the characters held in the object

    static wchar_t* DoAllocate(size_type n)
    {
        return (wchar_t*)AllocateBlock(n * sizeof(wchar_t), "EASTL", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    }
    void DoFree(wchar_t* p)
    {
        if (p && p != mpPoolBegin)
            FreeBlock(p);
    }
    void DeallocateSelf()
    {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin);
    }
    static size_type GetNewCapacity(size_type n) { return (n > 8) ? (2 * n) : 8; }
    static wchar_t* UninitializedCopy(const wchar_t* pFirst, const wchar_t* pLast, wchar_t* pDest)
    {
        memcpy(pDest, pFirst, (size_t)(pLast - pFirst) * sizeof(wchar_t));
        return pDest + (pLast - pFirst);
    }
    void insert(iterator p, const wchar_t* pBegin, const wchar_t* pEnd);
};

// @ 0x0088c170
void FixedWideString::insert(iterator p, const wchar_t* pBegin, const wchar_t* pEnd)
{
    const ptrdiff_t n = pEnd - pBegin;
    if (n) {
        const bool bCapacityIsSufficient = ((mpCapacity - mpEnd) >= (n + 1));
        const bool bSourceIsFromSelf = ((pEnd >= mpBegin) && (pBegin <= mpEnd));

        if (bCapacityIsSufficient && !bSourceIsFromSelf) {
            const ptrdiff_t nElementsAfter = (mpEnd - p);
            iterator pOldEnd = mpEnd;

            if (nElementsAfter >= n) {
                memmove(mpEnd + 1, mpEnd - n + 1, (size_t)n * sizeof(wchar_t));
                mpEnd += n;
                memmove(p + n, p, (size_t)((nElementsAfter - n) + 1) * sizeof(wchar_t));
                memcpy(p, pBegin, (size_t)(pEnd - pBegin) * sizeof(wchar_t));
            } else {
                const wchar_t* const pMid = pBegin + (nElementsAfter + 1);
                memmove(mpEnd + 1, pMid, (size_t)(pEnd - pMid) * sizeof(wchar_t));
                mpEnd += n - nElementsAfter;
                memmove(mpEnd, p, (size_t)(pOldEnd - p + 1) * sizeof(wchar_t));
                mpEnd += nElementsAfter;
                memcpy(p, pBegin, (size_t)(pMid - pBegin) * sizeof(wchar_t));
            }
        } else {
            const size_type nOldSize = (size_type)(mpEnd - mpBegin);
            const size_type nOldCap = (size_type)((mpCapacity - mpBegin) - 1);
            size_type nLength;

            if (bCapacityIsSufficient)
                nLength = nOldSize + (size_type)n + 1;
            else
                nLength = Larger((size_type)GetNewCapacity(nOldCap), (size_type)(nOldSize + n)) + 1;

            wchar_t* pNewBegin = DoAllocate(nLength);
            wchar_t* pNewEnd = UninitializedCopy(mpBegin, p, pNewBegin);
            pNewEnd = UninitializedCopy(pBegin, pEnd, pNewEnd);
            pNewEnd = UninitializedCopy(p, mpEnd, pNewEnd);
            *pNewEnd = 0;

            DeallocateSelf();
            mpBegin = pNewBegin;
            mpEnd = pNewEnd;
            mpCapacity = pNewBegin + nLength;
        }
    }
}
