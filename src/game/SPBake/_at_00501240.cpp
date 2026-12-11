// Functions near 0x00501240 whose own source file is not known yet.
#include "types.h"
#include <string.h>

inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

template <int N> inline void ScratchSlots() { uint32_t slots[N]; }
template <> inline void ScratchSlots<0>() {}

namespace eastl {

typedef unsigned int size_t;
typedef int ptrdiff_t;

void* __cdecl allocate_memory(void* allocator, size_t n, size_t alignment, size_t alignmentOffset); // 0x0042dee0

class allocator { public:};

class fixed_vector_allocator { public:
    allocator mOverflowAllocator;
    void* mpPoolBegin;
    fixed_vector_allocator(void* pNodeBuffer) : mpPoolBegin(pNodeBuffer) {}
    fixed_vector_allocator(const fixed_vector_allocator& x) { mpPoolBegin = x.mpPoolBegin; }
};

template <typename T>
inline T* copy_trivial(const T* first, const T* last, T* result)
{
    const bool bInputIsGenericIterator = false;
    const bool bOutputIsGenericIterator = false;
    const bool bHasTrivialCopy = true;
    return (T*)memcpy(result, first, (size_t)((uint32_t)last - (uint32_t)first)) + (last - first);
}

template <typename T>
inline T* copy_memcpy(const T* first, const T* last, T* result)
{
    return (T*)memcpy(result, first, (size_t)((uint32_t)last - (uint32_t)first)) + (last - first);
}

template <typename T>
inline T* uninitialized_copy_trivial(T* first, T* last, T* result)
{
    const bool bHasTrivialRelocate = true;
    T* const pEnd = copy_memcpy(first, last, result);
    const bool bHasTrivialCopy = true;
    return pEnd;
}

template <typename T>
inline T* copy_backward_trivial(T* first, T* last, T* resultEnd)
{
    const bool bInputIsGenericIterator = false;
    const bool bOutputIsGenericIterator = false;
    const bool bHasTrivialCopy = true;
    return (T*)memmove(resultEnd - (last - first), first, (size_t)((uint32_t)last - (uint32_t)first));
}

template <typename T>
inline T* do_copy_generic(T* first, T* last, T* result)
{
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}

template <int kSlots, typename T>
inline T* do_copy_assign(T* first, T* last, T* result)
{
    ScratchSlots<kSlots>();
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}

template <int kSlots, typename T>
inline T* copy_assign(T* first, T* last, T* result)
{
    const bool bInputIsGenericIterator = false;
    const bool bOutputIsGenericIterator = false;
    const bool bHasTrivialCopy = false;
    return do_copy_assign<kSlots>(first, last, result);
}

template <typename T>
inline T* copy_generic(T* first, T* last, T* result)
{
    const bool bInputIsGenericIterator = false;
    const bool bOutputIsGenericIterator = false;
    const bool bHasTrivialCopy = false;
    return do_copy_generic(first, last, result);
}

template <typename T>
__forceinline void destruct(T* first, T* last)
{
    for (; first < last; ++first)
        first->~T();
}

template <typename T>
__forceinline void destruct_elems(T* first, T* last)
{
    for (; first < last; ++first)
        first->ScalarDtor(0);
}

template <typename T>
inline void destruct_trivial(T* first, T* last)
{
    for (; first < last; ++first)
        ;
}

} // namespace eastl

struct PtrElem {
    void* p;
};

struct FixedVector8 {
    PtrElem* mpBegin;
    PtrElem* mpEnd;
    PtrElem* mpCapacity;
    eastl::fixed_vector_allocator mAllocator;
    uint32_t mPad;
    PtrElem mBuffer[8];

    FixedVector8();                     // 0x00533360
    void DoFreeBase();               // 0x004c0b80 (~VectorBase)
    __forceinline void Destroy()
    {
        ScratchSlots<3>();
        for (PtrElem* p = mpBegin; p < mpEnd; ++p)
            ;
        DoFreeBase();
    }
    __forceinline ~FixedVector8() { Destroy(); }
};

struct Ed8 {
    uint32_t a, b, c, d;
    FixedVector8 mList;
    uint32_t rest[(0xd8 - 0x10 - 0x38) / 4];
    Ed8();                           // 0x00501760
    Ed8(const Ed8& x);               // 0x00502f60
    Ed8& operator=(const Ed8& x);    // 0x00503a50
    __forceinline ~Ed8() {}
    __forceinline void ScalarDtor(unsigned int flags)
    {
        mList.Destroy();
        if (flags & 1)
            operator delete(this);
    }
};

struct E30 { uint32_t v[12]; };

template <typename T>
struct vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator;

    void DoInsertValues(T* position, unsigned int n, const T& value);
    void DoInsertValue(T* position, const T& value);
    void insert(T* position, unsigned int n, const T& value) { DoInsertValues(position, n, value); }
    T* erase(T* first, T* last);
    void resize(unsigned int n);
    void reserve(unsigned int n);
    void push_back(const T& value);
    template <int kSlots> void clear() { ScratchSlots<kSlots>(); erase(mpBegin, mpEnd); }

    unsigned int GetNewCapacity(unsigned int currentCapacity)
    {
        return (currentCapacity > 0) ? (2 * currentCapacity) : 1;
    }
    T* DoAllocate(unsigned int n)
    {
        return n ? (T*)eastl::allocate_memory(&mAllocator, n * sizeof(T), __alignof(T), 0) : 0;
    }
    void DoFree(T* p, unsigned int n)
    {
        if (p) {
            if (((int*)p)[-1]) {
                void* q = p;
                operator delete(q);
            }
        }
    }
};

template <typename T, typename Allocator>
struct VectorBase {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;
    VectorBase(const Allocator& allocator) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(allocator) {}
};

Ed8* uninitialized_move_ptr(Ed8* first, Ed8* last, Ed8* dest);   // 0x00501a10

void destruct_range(Ed8* first, Ed8* last, Ed8* dest);   // 0x005033f0

template <typename T>
inline void uninitialized_copy_loop(T* first, T* last, T*& currentDest)
{
    for (; first != last; ++first, ++currentDest)
        ::new(&*currentDest) T(*first);
}

template <int kSlots, typename T>
inline T* uninitialized_copy_impl(T* first, T* last, T* dest)
{
    ScratchSlots<kSlots>();
    T* currentDest(dest);
    uninitialized_copy_loop(first, last, currentDest);
    return currentDest;
}

template <int kSlots>
inline void destruct_wrap(Ed8* first, Ed8* last, Ed8* dest)
{
    ScratchSlots<kSlots>();
    const bool bHasTrivialDestructor = false;
    destruct_range(first, last, dest);
}

Ed8* uninitialized_move_ptr(Ed8* first, Ed8* last, Ed8* dest);

// @ 0x00501d70
template <> E30* vector<E30>::erase(E30* first, E30* last)
{
    E30* const position = eastl::copy_generic(last, mpEnd, first);
    eastl::destruct_trivial(position, mpEnd);
    mpEnd -= (last - first);
    return first;
}

// @ 0x00501e20
struct Holder501e20 {
    uint32_t a, b;
    struct Inner { void Destroy(); } mInner;   // +8, 0x005658b0
    void Destroy();
};
void Holder501e20::Destroy()
{
    mInner.Destroy();
}

struct Deque4 {
    uint32_t pad[6];
    uint32_t* mItEndCur;      // +0x18
    uint32_t* mItEndFirst;    // +0x1c
    uint32_t* mItEndLast;     // +0x20
    void DoPushBack(const uint32_t& value);   // 0x00502dd0
    void push_back(const uint32_t& value);
};

