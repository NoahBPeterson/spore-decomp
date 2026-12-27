// eastl::vector<float, sp_vector_allocator>::DoInsertValue (from slice s004553b0).
// The helpers below mirror the retail eastl headers (eastl/vector.h, algorithm.h, memory.h); they are `inline`,
// so /Ob1 expands them as retail did.

#include <string.h>
#include "game/types.h"

void operator delete[](void*);  // 0x00f47380
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);  // 0x0042dee0

// Placement new, as the retail eastl code uses it (`::new(p) T(v)`).
inline void* operator new(unsigned int, void* p) { return p; }

template <typename T>
inline T* eastl_copy(const T* first, const T* last, T* result) // copy_impl<true,RA>::do_copy (memcpy path)
{
    return (T*)memcpy(result, first, (unsigned)last - (unsigned)first) + (last - first);
}

template <typename T>
inline T* eastl_uninitialized_copy_ptr(const T* first, const T* last, T* result)
{
    const bool bA = true;
    T* p = eastl_copy(first, last, result);
    const bool bB = true;
    return p;
}

template <typename T>
inline void eastl_copy_backward_impl(const T* first, const T* last, T* result) // copy_backward_impl<true,RA>
{
    memmove((T*)result - (last - first), first, (unsigned)last - (unsigned)first);
}

template <typename T>
inline void eastl_copy_backward_chooser(const T* first, const T* last, T* result)
{
    const bool bHasTrivialCopy = true;
    eastl_copy_backward_impl(first, last, result);
}

template <typename T>
inline void eastl_copy_backward(const T* first, const T* last, T* result)
{
    const bool bInputIsGenericIterator  = false;
    const bool bOutputIsGenericIterator = false;
    eastl_copy_backward_chooser(first, last, result);
}

inline unsigned eastl_GetNewCapacity(unsigned currentCapacity) // VectorBase::GetNewCapacity
{
    // This needs to return a value of at least currentCapacity and at least 1.
    return (currentCapacity > 0) ? (2 * currentCapacity) : 1;
}

template <typename T>
inline T* eastl_DoAllocate(void* allocator, unsigned n) // VectorBase::DoAllocate
{
    // If n is zero, then we allocate no memory and just return NULL.
    return n ? (T*)EASTL_Allocate(allocator, n * sizeof(T), 4, 0) : 0;
}

inline void eastl_sp_deallocate(void* p, unsigned n) // sp_vector_allocator::deallocate
{
    if (((int*)p)[-1]) { void* q = p; operator delete[](q); }
}

template <typename T>
inline void eastl_DoFree(T* p, unsigned n) // VectorBase::DoFree
{
    if (p) eastl_sp_deallocate(p, n * sizeof(T));
}

struct SPVecFloat_s00455660 {
    float* mBegin;        // +0x00
    float* mEnd;          // +0x04
    float* mCapacity;     // +0x08
    void*  mAllocator;    // +0x0c
    void DoInsertValue(float* position, const float& value);
};

// @ 0x00455660
void SPVecFloat_s00455660::DoInsertValue(float* position, const float& value)
{
    if (mEnd != mCapacity) // If size < capacity ...
    {
        // We need to take into account the possibility that value may come from within the vector itself.
        const float* pValue = &value;
        if ((pValue >= position) && (pValue < mEnd)) // If value comes from within the range to be moved...
            ++pValue;
        ::new(mEnd) float(*(mEnd - 1));
        eastl_copy_backward(position, mEnd - 1, mEnd); // We need copy_backward because of potential overlap issues.
        *position = *pValue;
        ++mEnd;
    }
    else // else (size == capacity)
    {
        const unsigned nPrevSize = (unsigned)(mEnd - mBegin);
        const unsigned nNewSize  = eastl_GetNewCapacity(nPrevSize);
        float* const   pNewData  = eastl_DoAllocate<float>(&mAllocator, nNewSize);

        float* pNewEnd = eastl_uninitialized_copy_ptr(mBegin, position, pNewData);
        ::new(pNewEnd) float(value);
        pNewEnd = eastl_uninitialized_copy_ptr(position, mEnd, ++pNewEnd);

        eastl_DoFree(mBegin, (unsigned)(mCapacity - mBegin));

        mBegin    = pNewData;
        mEnd      = pNewEnd;
        mCapacity = pNewData + nNewSize;
    }
}
