// Functions near 0x004553b0 whose own source file is not known yet.
#include "types.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;


extern void  FUN_0050d750(void* p);

extern void* FUN_0042dee0(void* a, int n, int sz, int z);

extern void* EASTL_allocator_deallocate(void* p, int n); // 0x00f47380
extern float FUN_004565f0(int s);
extern void  FUN_00456650(void* out, int s, float f);
extern void* FUN_11e0744_alloc(unsigned int n);
extern void  FUN_11e0744_copy(void* dst, void* src, int n);

extern "C" void* __cdecl FUN_11e0744_memcpy(void*, const void*, unsigned int);   // 0x011e0744

void __cdecl FUN_00f47380_dealloc(void* block);                                  // 0x00f47380

inline void* operator new(unsigned int, void* p) { return p; }

float Dot3(const Vector3* a, const Vector3* b);

// @ 0x00455f50
extern "C" short* FindFirst_00455f50(short* begin, short* end, short* valsBegin, short* valsEnd) throw(...) {
    for (; begin != end; ++begin) {
        for (short* it = valsBegin; it != valsEnd; ++it) {
            if ((unsigned short)*begin == (unsigned short)*it)
                return begin;
        }
    }
    return end;
}

struct FixedC {
    int* InitFixed(void* p);      // 0x00455cf0
    void FUN_0050d750(void* p);   // 0x0050d750, ecx = this
};

struct Iter;

struct Iter { int* first; int* second; };

extern float FUN_004565f0(int s);
extern void  FUN_00456650(void* out, int s, float f);

extern void* FUN_11e0744_alloc(unsigned int n);
extern void  FUN_11e0744_copy(void* dst, void* src, int n);

template <typename T>
inline T* eastl_copy(const T* first, const T* last, T* result) // copy_impl<true,RA>::do_copy (memcpy path)
{
    return (T*)FUN_11e0744_memcpy(result, first, (unsigned)last - (unsigned)first) + (last - first);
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
    return n ? (T*)FUN_0042dee0(allocator, n * sizeof(T), 4, 0) : 0;
}

inline void eastl_sp_deallocate(void* p, unsigned n) // sp_vector_allocator::deallocate
{
    if (((int*)p)[-1]) { void* q = p; FUN_00f47380_dealloc(q); }
}

template <typename T>
inline void eastl_DoFree(T* p, unsigned n) // VectorBase::DoFree
{
    if (p) eastl_sp_deallocate(p, n * sizeof(T));
}

struct SPVecFloat_s004553b0 {
    float* mBegin;        // +0x00
    float* mEnd;          // +0x04
    float* mCapacity;     // +0x08
    void*  mAllocator;    // +0x0c
    void VectorPushBack3(float* position, const float& value);
};

    void EASTL_allocator_deallocate(...); // 0x00f47380

namespace __equiv_ann {
}
