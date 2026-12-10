// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// eastl::vector<unsigned int / unsigned short, CoreAllocatorAdapter<ICoreAllocator>>::DoInsertValues(position, n, value)
// as instantiated by EA::Text (char and glyph index arrays).
#include "game/types.h"
#include "EA/Allocator/ICoreAllocator.h"
#include <string.h>

namespace eastl {

template <typename T>
class CoreVector {
public:
    T*   mpBegin;                                   // +0x00
    T*   mpEnd;                                     // +0x04
    T*   mpCapacity;                                // +0x08
    EA::Allocator::ICoreAllocator* mpCoreAllocator; // +0x0c
    unsigned int mnAllocFlags;                      // +0x10

    void DoInsertValues(T* position, unsigned int n, const T& value);
};

template <typename T>
void CoreVector<T>::DoInsertValues(T* position, unsigned int n, const T& value)
{
    if (n > (unsigned int)(mpCapacity - mpEnd)) {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        unsigned int       nGrowSize = nPrevSize ? (2 * nPrevSize) : 1;
        const unsigned int nNewSize  = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);

        T* const pNewData = nNewSize ? static_cast<T*>(mpCoreAllocator->Alloc(nNewSize * sizeof(T), 0, mnAllocFlags)) : 0;

        T* pNewEnd = static_cast<T*>(memcpy(pNewData, mpBegin, (char*)position - (char*)mpBegin));
        pNewEnd = (T*)((char*)pNewEnd + ((char*)position - (char*)mpBegin));

        for (unsigned int i = 0; i < n; ++i)
            pNewEnd[i] = value;
        pNewEnd += n;

        const unsigned int nTail = (unsigned int)((char*)mpEnd - (char*)position);
        pNewEnd = (T*)((char*)memcpy(pNewEnd, position, nTail) + nTail);

        if (mpBegin)
            mpCoreAllocator->Free(mpBegin, (unsigned int)((char*)mpCapacity - (char*)mpBegin));

        mpBegin    = pNewData;
        mpEnd      = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
    else if (n > 0) {
        const T          temp   = value;
        const unsigned int nExtra = (unsigned int)(mpEnd - position);

        if (n < nExtra) {
            T* const pSrc = mpEnd - n;
            memcpy(mpEnd, pSrc, (char*)mpEnd - (char*)pSrc);
            mpEnd += n;
            memmove((char*)mpEnd - ((char*)pSrc - (char*)position), position, (char*)pSrc - (char*)position);
            for (T* p = position; p != position + n; ++p)
                *p = temp;
        }
        else {
            for (unsigned int i = 0; i < n - nExtra; ++i)
                mpEnd[i] = temp;
            mpEnd += n - nExtra;
            memcpy(mpEnd, position, nExtra * sizeof(T));
            mpEnd += nExtra;
            for (T* p = position; p != position + nExtra; ++p)
                *p = temp;
        }
    }
}

// @ 0x00886de0
template void CoreVector<unsigned int>::DoInsertValues(unsigned int*, unsigned int, const unsigned int&);

// @ 0x008931d0
template void CoreVector<unsigned short>::DoInsertValues(unsigned short*, unsigned int, const unsigned short&);

} // namespace eastl
