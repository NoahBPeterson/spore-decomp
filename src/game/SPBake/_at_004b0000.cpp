// src/game/SPBake/_at_004b0000.cpp -- migrated from slice(s) s004b2320, s004b11f0, s004b0490 by tools/migrate/rewrite.py
// Object file: SPBake/_at_004b0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <string.h>
#include <new>
#include <intrin.h>
extern "C" double __cdecl pow(double x, double y);
#pragma intrinsic(pow)
#include <math.h>
#include "eastl/allocator.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
void operator delete[](void*);  // 0x00f47380
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);  // 0x0042dee0
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);  // 0x0042dee0
using eastl::sp_vector_allocator;

// ---- items of slice s004b0490 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct B24 { Vector3 a; Vector3 b; };
struct Vec24 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;

    void Wrapper(void* a, void* b);       // 0x4b0560
    B24* Erase24(B24* dst, B24* end);     // 0x4b0490
    void Other(void* a, void** b);        // 0x4b2030
};
struct AutoRef {
    void* mpObject;   // +0x0
    AutoRef* Set(void* v);
    void AddRef() { (*(void(__thiscall*)(void*))(*(void**)((char*)mpObject + 4)))(mpObject); }
    void Release() { (*(void(__thiscall*)(void*))(*(void**)((char*)*(void**)mpObject + 8)))(mpObject); }
    AutoRef() : mpObject(0) { }
    AutoRef(const AutoRef& other) : mpObject(other.mpObject) { if (mpObject != 0) AddRef(); }
    ~AutoRef() { if (mpObject != 0) Release(); }
};
void ConstructArray(AutoRef* dst, unsigned n, const AutoRef* value, bool tag);        // 0x4b2320
extern "C" int __cdecl FUN_004b2220(int a4, int a8, int a12, int a16);                // 0x4b2220
void FillRef(AutoRef* first, AutoRef* last, const AutoRef* value);                    // 0x4b22b0
extern "C" int __cdecl FUN_004551e0(int a4, int a8, int a12);                          // 0x4551e0
struct AutoRefVector {
    AutoRef* mpBegin;
    AutoRef* mpEnd;
    AutoRef* mpCapacity;
    sp_vector_allocator mAllocator;

    void DoInsertValues(AutoRef* position, unsigned n, const AutoRef* value);         // 0x4b0590
};
void UninitializedFillFloat(float** result, float* dst, unsigned n, const float* value);   // 0x42efc0
void UninitializedCopyFloat(float** result, const float* first, const float* last, float* dst); // 0x4d1240
struct FloatVector {
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    sp_vector_allocator mAllocator;

    void DoInsertValues(float* position, unsigned n, const float* value);             // 0x4b0a10
};
struct Elem1d8 { unsigned int mData[0x76]; };
void UninitializedCopy24(const Elem1d8* first, const Elem1d8* last, Elem1d8* dst);       // 0x4b1760
struct Record1d8Vector {
    Elem1d8* mpBegin;
    Elem1d8* mpEnd;
    Elem1d8* mpCapacity;

    Elem1d8* DoAllocateAndCopy(int n, const Elem1d8* first, const Elem1d8* last);        // 0x4b1f50
    Record1d8Vector& Assign(const Record1d8Vector& other);                               // 0x4b0ef0
};
// ---- items of slice s004b0490 end

// ---- items of slice s004b11f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma pack(push, 4)
struct AutoRef_s004b_11f0 {
    void* mpObject;   // +0x0
    AutoRef_s004b_11f0* Set(void* v);  // 0x004b09b0 (AutoRef::Set)
};
template <int N> inline void ScratchSlots() { uint32_t s[N]; }
void EASTLFree(void* p);                                                         // 0x00F47380 operator delete[]
namespace eastl {
struct false_type {};
}
namespace eastl {
struct EASTLAllocator { const char* mpName; EASTLAllocator() {} };
}
namespace eastl {
struct random_access_iterator_tag { random_access_iterator_tag() {} };
}
namespace eastl {
struct Vector3 {
    uint32_t x, y, z;                          // copied as integers
    Vector3(const Vector3& v);                 // 0x004098A0 (out of line)
};
}
namespace eastl {
struct S24 {                                   // two Vector3, assigned second-half first
    Vector3 a;
    Vector3 b;
    S24& operator=(const S24& o) { b = o.b; a = o.a; return *this; }
};
}
namespace eastl {
template <class T> class generic_iterator { public:
    T mIterator;
    explicit generic_iterator(const T& x) : mIterator(x) {}
    const T& base() const { return mIterator; }
};
}
namespace eastl {
template <class T> struct value_of;
}
namespace eastl {
template <class T> struct value_of<T*> { typedef T type; };
}
namespace eastl {
template <class T> struct value_of<const T*> { typedef T type; };
}
namespace eastl {
template <class T> struct has_trivial_relocate : public false_type {};
}
namespace eastl {
template <class T> T* uninitialized_move(T* first, T* last, T* dest);              // out of line
}
namespace eastl {
template <class T> T* uninitialized_copy_ool(T* first, T* last, T* dest);          // out of line
}
namespace eastl {
template <class T> T* uninitialized_move_start(T* first, T* last, T* dest);        // out of line (S24: 0x00512000)
}
namespace eastl {
template <class In, class Out>
generic_iterator<Out> uninitialized_copy_impl(generic_iterator<In> first, generic_iterator<In> last,
                                              generic_iterator<Out> dest, false_type);
}
namespace eastl {
template <class It, class T>
void uninitialized_fill_n_impl(generic_iterator<It> first, uint32_t n, const T& value, false_type);
}
namespace eastl {
template <class First, class Last, class Result>
inline Result uninitialized_copy_ptr(First first, Last last, Result result)
{
    const generic_iterator<Result> i(uninitialized_copy_impl(generic_iterator<First>(first),
                                                             generic_iterator<Last>(last),
                                                             generic_iterator<Result>(result),
                                                             has_trivial_relocate<typename value_of<Result>::type>()));
    return i.base();
}
}
namespace eastl {
template <class T>
inline void uninitialized_fill_n_ptr(T* first, uint32_t n, const T& value)
{
    uninitialized_fill_n_impl(generic_iterator<T*>(first), n, value, has_trivial_relocate<T>());
}
}
namespace eastl {
template <class Bi1, class Bi2>
__forceinline Bi2 copy_backward_impl(Bi1 first, Bi1 last, Bi2 resultEnd)
{
    while (last != first)
        *--resultEnd = *--last;
    return resultEnd;
}
}
namespace eastl {
template <class T>
__forceinline T* copy_backward_loop(T* first, T* last, T* resultEnd)
{
    const bool bIsMove = false;
    const bool bCanMemmove = false;
    const bool bIsPod = false;
    return copy_backward_impl(first, last, resultEnd);
}
}
namespace eastl {
template <class T>
inline void fill(T* first, T* last, const T& value)
{
    for (; first != last; ++first)
        *first = value;
}
}
namespace eastl {
template <class T>
inline T* copy_loop(const T* first, const T* last, T* result)
{
    const bool bIsMove = false;
    const bool bCanMemmove = false;
    const bool bIsPod = false;
    for (; first != last; ++first, ++result)
        *result = *first;
    return result;
}
}
namespace eastl {
template <class T>
inline void destruct(T* first, T* last)
{
    for (; first < last; ++first)
        ;
}
}
namespace eastl {
template <class T>
class vector_s004b_11f0 { public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    EASTLAllocator mAllocator;

    inline uint32_t GetNewCapacity(uint32_t currentCapacity) { return (currentCapacity > 0) ? (2 * currentCapacity) : 1; }
    inline T* DoAllocate(uint32_t n) { return n ? (T*)EASTL_Allocate(&mAllocator, n * sizeof(T), 4, 0) : 0; }
    inline void DoFree(T* p, uint32_t n) { if (p) deallocate(p, n * sizeof(T)); }
    static void deallocate(void* p, uint32_t) { if (*((uint32_t*)p - 1)) FreeBlock(p); }
    static void FreeBlock(void* p) { void* pBlock = p; EASTLFree(pBlock); }
    void DoInsertValues(T* position, uint32_t n, const T& value);
    T* DoRealloc(uint32_t n, const T* first, const T* last);                      // 0x0050E750 (S24)
    void DoAssignFromIterator(const T* first, const T* last, random_access_iterator_tag);
    void DoAssignValues(uint32_t n, const T& value);
    vector_s004b_11f0() {}
    vector_s004b_11f0(uint32_t n, const EASTLAllocator& a);                                  // 0x004AA350
    ~vector_s004b_11f0();                                                                    // 0x004E1BF0
    void swap(vector_s004b_11f0& o);                                                         // 0x0052C730
    void erase_ool(T* first, T* last);                                            // 0x004769B0
};
}
namespace eastl {
void FillN32(uint32_t* first, uint32_t n, const uint32_t* value);                 // 0x0042E240
}
namespace eastl {
extern "C" uint32_t** FillU32(uint32_t** out, uint32_t* dst, uint32_t n, uint32_t* value) throw(...);  // 0x004AB450
}
namespace eastl {
inline uint32_t* uninitialized_fill_n_it(uint32_t* first, uint32_t n, const uint32_t& value)
{
    uint32_t* out;
    FillU32(&out, first, n, (uint32_t*)&value);
    return out;
}
}
namespace eastl {
inline void uninitialized_fill_n_outer(generic_iterator<uint32_t*> first, uint32_t n, const uint32_t& value)
{
    uninitialized_fill_n_it(first.base(), n, value);
}
}
// ---- items of slice s004b11f0 end

// ---- items of slice s004b2320 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct RefCounted { virtual void V0(); virtual void V1(); };
struct ConstructedRef {
    RefCounted* mp;
    ConstructedRef(const ConstructedRef& other) : mp(other.mp) {
        if (mp)
            mp->V1();
    }
};
// ---- items of slice s004b2320 end

// @ 0x004b0490
B24* Vec24::Erase24(B24* param_2, B24* param_3)
{
    B24* out = (B24*)mpEnd;
    B24* local_14 = param_2;
    for (B24* local_10 = param_3; local_10 != out;
         local_10 = (B24*)((char*)local_10 + 0x18)) {
        local_14->b = local_10->b;
        local_14->a = local_10->a;
        local_14 = (B24*)((char*)local_14 + 0x18);
    }
    for (B24* local_1c = local_14; local_1c < (B24*)mpEnd;
         local_1c = (B24*)((char*)local_1c + 0x18)) {
    }
    mpEnd = mpEnd + ((char*)param_3 - (char*)param_2) / 0x18 * -0x18;
    return param_2;
}

// @ 0x004b0560
void Vec24::Wrapper(void* a, void* b)
{
    void* local[2];
    local[0] = b;
    Other(a, local);
}

// @ 0x004b0590
void AutoRefVector::DoInsertValues(AutoRef* position, unsigned n, const AutoRef* value)
{
    struct ObjV {
        virtual void _v0() = 0;
        virtual void AddRef() = 0;
        virtual void Release() = 0;
    };
    struct AR {
        void* mpObject;
        __forceinline void AddRef() { ((ObjV*)mpObject)->AddRef(); }
        __forceinline void Release() { ((ObjV*)mpObject)->Release(); }
        __forceinline AR() : mpObject(0) {}
        __forceinline AR(const AR& other) : mpObject(other.mpObject) { if (mpObject != 0) AddRef(); }
        __forceinline ~AR() { if (mpObject != 0) Release(); }
    };
    struct FalseType {
        __forceinline FalseType() {}
    };
    struct GenIter {
        AR* mIterator;
        __forceinline GenIter() {}
        __forceinline explicit GenIter(AR* const& x) : mIterator(x) {}
        __forceinline AR* base() const { return mIterator; }
    };
    struct H {
        static __forceinline unsigned int GetNewCapacity(unsigned int currentCapacity) {
            return (currentCapacity > 0) ? (2 * currentCapacity) : 1;
        }
        static __forceinline AR* DoAllocate(AutoRefVector* self, unsigned int n) {
            return n ? (AR*)EASTL_Allocate(&self->mAllocator, n * sizeof(AR), 4, 0) : 0;
        }
        static __forceinline void FreeBlock(void* p) {
            void* pBlock = p;
            operator delete[](pBlock);
        }
        static __forceinline void deallocate(void* p, unsigned int) {
            if (*((unsigned int*)p - 1))
                FreeBlock(p);
        }
        static __forceinline void DoFree(AR* p, unsigned int n) {
            if (p)
                deallocate(p, n * sizeof(AR));
        }
        static __forceinline AR* CopyMemcpy(AR* first, AR* last, AR* result) {
            return (last - first) + (AR*)memcpy(result, first, (unsigned)((char*)last - (char*)first));
        }
        static __forceinline AR* UninitMove(AR* first, AR* last, AR* result) {
            const bool bHasTrivialRelocate = true;
            AR* p = CopyMemcpy(first, last, result);
            const bool bHasTrivialCopy = true;
            return p;
        }
        static __forceinline void UninitCopyPtr(AR* first, AR* last, AR* result) {
            GenIter i;
            FalseType m;
            ((GenIter*(__cdecl*)(GenIter*, GenIter, GenIter, GenIter, FalseType))(void*)FUN_004b2220)(
                &i, GenIter(first), GenIter(last), GenIter(result), FalseType());
        }
        static __forceinline void UninitFillNPtr(AR* first, unsigned int n, const AR& value) {
            FalseType tag;
            ((void(__cdecl*)(GenIter, unsigned int, const AR&, FalseType))(void*)ConstructArray)(
                GenIter(first), n, value, FalseType());
        }
        static __forceinline AR* CopyBackwardImpl(AR* first, AR* last, AR* resultEnd) {
            while (last != first) {
                --last;
                --resultEnd;
                ((AutoRef*)resultEnd)->Set(last->mpObject);
            }
            return resultEnd;
        }
        static __forceinline AR* CopyBackwardLoop(AR* first, AR* last, AR* resultEnd) {
            const bool bIsMove = false;
            const bool bCanMemmove = false;
            const bool bIsPod = false;
            return CopyBackwardImpl(first, last, resultEnd);
        }
    };

    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const AR temp(*(const AR*)value);
            const unsigned nExtra = (unsigned)(mpEnd - position);
            AR* const pEnd = (AR*)mpEnd;
            if (n < nExtra) {
                H::UninitCopyPtr((AR*)mpEnd - n, (AR*)mpEnd, (AR*)mpEnd);
                mpEnd += n;
                H::CopyBackwardLoop((AR*)position, pEnd - n, pEnd);
                FillRef(position, position + n, (const AutoRef*)&temp);
                ScratchSlots<2>();
            } else {
                H::UninitFillNPtr((AR*)mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                FUN_004551e0((int)position, (int)pEnd, (int)mpEnd);
                mpEnd += nExtra;
                FillRef(position, (AutoRef*)pEnd, (const AutoRef*)&temp);
                ScratchSlots<14>();
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nGrowSize = H::GetNewCapacity(nPrevSize);
        const unsigned nNewSize = nGrowSize > (nPrevSize + n) ? nGrowSize : (nPrevSize + n);
        AR* const pNewData = H::DoAllocate(this, nNewSize);
        AR* pNewEnd = H::UninitMove((AR*)mpBegin, (AR*)position, pNewData);
        H::UninitFillNPtr(pNewEnd, n, *(const AR*)value);
        pNewEnd = H::UninitMove((AR*)position, (AR*)mpEnd, pNewEnd + n);
        H::DoFree((AR*)mpBegin, (unsigned)(mpCapacity - mpBegin));
        mpBegin = (AutoRef*)pNewData;
        mpEnd = (AutoRef*)pNewEnd;
        mpCapacity = (AutoRef*)(pNewData + nNewSize);
    }
}

// @ 0x004b09b0
AutoRef* AutoRef::Set(void* v)
{
    if (v != mpObject) {
        void* old = mpObject;
        if (v != 0) {
            (*(void(__thiscall*)(void*))(*(void**)((char*)*(void**)v + 4)))(v);
        }
        mpObject = v;
        if (old != 0) {
            (*(void(__thiscall*)(void*))(*(void**)((char*)*(void**)old + 8)))(old);
        }
    }
    return this;
}

// @ 0x004b0a10
void FloatVector::DoInsertValues(float* position, unsigned n, const float* value)
{
    struct TrueType {
        __forceinline TrueType() {}
    };
    struct GenIter {
        float* mIterator;
        __forceinline GenIter() {}
        __forceinline explicit GenIter(float* const& x) : mIterator(x) {}
        __forceinline float* base() const { return mIterator; }
    };
    struct H {
        static __forceinline unsigned int GetNewCapacity(unsigned int currentCapacity) {
            return (currentCapacity > 0) ? (2 * currentCapacity) : 1;
        }
        static __forceinline float* DoAllocate(FloatVector* self, unsigned int n) {
            return n ? (float*)EASTL_Allocate(&self->mAllocator, n * sizeof(float), 4, 0) : 0;
        }
        static __forceinline void FreeBlock(void* p) {
            void* pBlock = p;
            operator delete[](pBlock);
        }
        static __forceinline void deallocate(void* p, unsigned int) {
            if (*((unsigned int*)p - 1))
                FreeBlock(p);
        }
        static __forceinline void DoFree(float* p, unsigned int n) {
            if (p)
                deallocate(p, n * sizeof(float));
        }
        static __forceinline float* CopyMemcpy(float* first, float* last, float* result) {
            return (last - first) + (float*)memcpy(result, first, (unsigned)((char*)last - (char*)first));
        }
        static __forceinline float* UninitMove(float* first, float* last, float* result) {
            const bool bHasTrivialRelocate = true;
            float* p = CopyMemcpy(first, last, result);
            const bool bHasTrivialCopy = true;
            return p;
        }
        static __forceinline void CopyOol(GenIter* out, GenIter first, GenIter last, GenIter result) {
            const bool bHasTrivialCopy = true;
            const bool bHasTrivialRelocate = true;
            ((GenIter*(__cdecl*)(GenIter*, GenIter, GenIter, GenIter))(void*)UninitializedCopyFloat)(
                out, first, last, result);
        }
        static __forceinline void UninitCopyImpl(GenIter* out, GenIter first, GenIter last, GenIter result, const TrueType&) {
            CopyOol(out, first, last, result);
        }
        static __forceinline void UninitCopyPtr(float* first, float* last, float* result) {
            GenIter i;
            UninitCopyImpl(&i, GenIter(first), GenIter(last), GenIter(result), TrueType());
        }
        static __forceinline void FillNOol(GenIter first, unsigned int n, const float& value) {
            GenIter i;
            ((GenIter*(__cdecl*)(GenIter*, GenIter, unsigned int, const float*))(void*)UninitializedFillFloat)(
                &i, first, n, &value);
        }
        static __forceinline void UninitFillNImpl(GenIter first, unsigned int n, const float& value, const TrueType&) {
            FillNOol(first, n, value);
        }
        static __forceinline void UninitFillNPtr(float* first, unsigned int n, const float& value) {
            UninitFillNImpl(GenIter(first), n, value, TrueType());
        }
        static __forceinline float* CopyBackwardImpl(float* first, float* last, float* resultEnd) {
            return (float*)memmove(resultEnd - (last - first), first, (unsigned)((char*)last - (char*)first));
        }
        static __forceinline float* CopyBackwardLoop(float* first, float* last, float* resultEnd) {
            const bool bIsMove = false;
            const bool bCanMemmove = false;
            const bool bIsPod = true;
            return CopyBackwardImpl(first, last, resultEnd);
        }
        static __forceinline void Fill(float* first, float* last, const float& value) {
            const float val = value;
            for (; first != last; ++first)
                *first = val;
        }
    };

    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const float temp = *value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            float* const pEnd = mpEnd;
            if (n < nExtra) {
                H::UninitCopyPtr(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                H::CopyBackwardLoop(position, pEnd - n, pEnd);
                H::Fill(position, position + n, temp);
            } else {
                H::UninitFillNPtr(mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                H::UninitCopyPtr(position, pEnd, mpEnd);
                mpEnd += nExtra;
                H::Fill(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nGrowSize = H::GetNewCapacity(nPrevSize);
        const unsigned nNewSize = nGrowSize > (nPrevSize + n) ? nGrowSize : (nPrevSize + n);
        float* const pNewData = H::DoAllocate(this, nNewSize);
        float* pNewEnd = H::UninitMove(mpBegin, position, pNewData);
        H::UninitFillNPtr(pNewEnd, n, *value);
        pNewEnd = H::UninitMove(position, mpEnd, pNewEnd + n);
        H::DoFree(mpBegin, (unsigned)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x004b0ef0
Record1d8Vector& Record1d8Vector::Assign(const Record1d8Vector& other)
{
    int v_l64_r;
    int v_l60_g;
    int v_l56_j;
    int dead_0_15[9];
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    unsigned char v_l70_i;
    unsigned char v_l69_k;
    int v_l68;
    int v_l76_r;
    unsigned char v_l71;
    int v_l84_m;
    int v_l80;
    int v_l92_c;
    int v_l88;
    int v_l152_13;
    int v_l148_20;
    unsigned char v_l143_10;
    unsigned char v_l142;
    unsigned char v_l141_33;
    int dead_1[12];
    int v_l168_20;
    int v_l164_60;
    int v_l160_c;
    int v_l156;
    if ((int)&other != (int)this) {
        v_l8 = (int)(int)((int)((int)*(int*)((char*)(int)&other + 4) - (int)*(int*)(char*)(int)&other) / 472);
        if ((unsigned int)v_l8 > (unsigned int)(int)((int)(int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 472)) {
            v_l12_40 = (int)((Record1d8Vector*)(int)this)->DoAllocateAndCopy((int)v_l8, (const Elem1d8*)(int)*(int*)(char*)(int)&other, (const Elem1d8*)(int)*(int*)((char*)(int)&other + 4));
            v_l56_j = (int)(int)*(int*)(char*)(int)this;
            for (; (unsigned int)v_l56_j < (unsigned int)*(int*)((char*)(int)this + 4); v_l56_j = v_l56_j + 472) {
            }
            v_l68 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 472);
            v_l64_r = (int)(int)*(int*)(char*)(int)this;
            if (v_l64_r != 0) {
                if ((int)*(int*)((char*)v_l64_r - 4) != 0) {
                    v_l60_g = v_l64_r;
                    operator delete[]((void*)v_l60_g);
                }
            }
            *(int*)(char*)(int)this = v_l12_40;
            *(int*)((char*)(int)this + 8) = (int)(int)(v_l8 * 472 + (int)*(int*)(char*)(int)this);
        } else {
            if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 472)) {
                v_l92_c = (int)(int)*(int*)(char*)(int)this;
                v_l88 = (int)(int)((int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 472) * 472) + (int)*(int*)(char*)(int)&other);
                v_l84_m = (int)(int)*(int*)(char*)(int)&other;
                v_l70_i = (unsigned char)0;
                v_l69_k = (unsigned char)0;
                v_l71 = (unsigned char)0;
                v_l80 = v_l92_c;
                v_l76_r = v_l84_m;
                for (; v_l76_r != v_l88; v_l80 = v_l80 + 472, v_l76_r = v_l76_r + 472) {
                    *(Elem1d8*)v_l80 = *(Elem1d8*)v_l76_r;
                }
                UninitializedCopy24((const Elem1d8*)(int)((int)((int)((int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 472) * 472) + (int)*(int*)(char*)(int)&other), (const Elem1d8*)(int)*(int*)((char*)(int)&other + 4), (Elem1d8*)(int)*(int*)((char*)(int)this + 4));
            } else {
                v_l164_60 = (int)(int)*(int*)(char*)(int)this;
                v_l160_c = (int)(int)*(int*)((char*)(int)&other + 4);
                v_l156 = (int)(int)*(int*)(char*)(int)&other;
                v_l142 = (unsigned char)0;
                v_l141_33 = (unsigned char)0;
                v_l143_10 = (unsigned char)0;
                v_l152_13 = v_l164_60;
                v_l148_20 = v_l156;
                for (; v_l148_20 != v_l160_c; v_l152_13 = v_l152_13 + 472, v_l148_20 = v_l148_20 + 472) {
                    *(Elem1d8*)v_l152_13 = *(Elem1d8*)v_l148_20;
                }
                v_l16_i = v_l152_13;
                v_l168_20 = v_l16_i;
                for (; (unsigned int)v_l168_20 < (unsigned int)*(int*)((char*)(int)this + 4); v_l168_20 = v_l168_20 + 472) {
                }
            }
        }
        *(int*)((char*)(int)this + 4) = (int)(int)(v_l8 * 472 + (int)*(int*)(char*)(int)this);
    }
    return *this;
}

// @ 0x004b1800
namespace eastl {
template <> void vector_s004b_11f0<S24>::DoInsertValues(S24* position, uint32_t n, const S24& value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const S24 temp(value);
            ScratchSlots<1>();
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            S24* const pEnd = mpEnd;
            if (n < nExtra) {
                uninitialized_copy_ptr(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                copy_backward_loop(position, pEnd - n, pEnd);
                fill(position, position + n, temp);
            } else {
                uninitialized_fill_n_ptr(mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                uninitialized_copy_ool(position, pEnd, mpEnd);
                mpEnd += nExtra;
                fill(position, pEnd, temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = GetNewCapacity(nPrevSize);
        const uint32_t nNewSize = nGrowSize > (nPrevSize + n) ? nGrowSize : (nPrevSize + n);
        S24* const pNewData = DoAllocate(nNewSize);
        S24* pNewEnd = uninitialized_move(mpBegin, position, pNewData);
        uninitialized_fill_n_ptr(pNewEnd, n, value);
        pNewEnd = uninitialized_move_start(position, mpEnd, pNewEnd + n);
        destruct(position, mpEnd);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace eastl

// @ 0x004b1cc0
namespace eastl {
template <> void vector_s004b_11f0<S24>::DoAssignFromIterator(const S24* first, const S24* last, random_access_iterator_tag)
{
    const uint32_t n = (uint32_t)(last - first);
    if (n > (uint32_t)(mpCapacity - mpBegin)) {
        S24* const pNewData = DoRealloc(n, first, last);
        ScratchSlots<11>();
        destruct(mpBegin, mpEnd);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    } else if (n <= (uint32_t)(mpEnd - mpBegin)) {
        S24* const position = copy_loop(first, last, mpBegin);
        destruct(position, mpEnd);
        mpEnd = position;
    } else {
        const S24* position = first + (mpEnd - mpBegin);
        copy_loop(first, position, mpBegin);
        mpEnd = uninitialized_copy_ool(const_cast<S24*>(position), const_cast<S24*>(last), mpEnd);
    }
}
}  // namespace eastl

// @ 0x004b2030
// Byte-exact body lifted from the retail machine code; see match/slices/s004b2030/s004b2030.cpp.
// The scratch vector object lives at a raw stack slot, so the lifecycle helpers are called through
// address-named stand-ins instead of the canonical vector methods (which cannot be invoked on a cast).
struct C_004aa350_s004b2030 { void FUN_004aa350(unsigned int, unsigned int); };  // 0x004aa350 vector ctor
struct C_004e1bf0_s004b2030 { void FUN_004e1bf0(); };                            // 0x004e1bf0 vector dtor
struct C_0052c730_s004b2030 { void FUN_0052c730(unsigned int); };                // 0x0052c730 vector swap
struct C_004769b0_s004b2030 { void FUN_004769b0(unsigned int, unsigned int); };  // 0x004769b0 vector erase
extern "C" void __cdecl FUN_0042e240(...);                                                      // 0x0042e240
extern "C" void __cdecl FUN_004ab450(...);                                                      // 0x004ab450
namespace eastl {
template <> void vector_s004b_11f0<uint32_t>::DoAssignValues(uint32_t n, const uint32_t& value)
{
    int v_l32_p;
    int dead_1_a;
    int v_l24;
    int v_l20_q;
    int dead_0_15[3];
    int v_l44;
    int v_l40_w;
    int v_l36;
    int v_l136_22;
    int v_l132_19;
    int dead_3_35[6];
    int dead_2[15];
    int v_l152_23;
    int dead_4_11;
    int v_l144_12;
    int v_l140;
    int dead_5_26[4];
    int v_l168_20;
    int v_l164_60;
    int v_l160_c;
    int v_l156;
    if ((unsigned int)n > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 2)) {
        ((C_004aa350_s004b2030*)(int)&v_l24)->FUN_004aa350((unsigned int)n, (unsigned int)((int)this + 12));
        v_l44 = v_l24;
        v_l32_p = v_l44;
        v_l40_w = v_l32_p;
        FUN_004ab450((unsigned int)(int)&v_l36, (unsigned int)v_l40_w, (unsigned int)n, (unsigned int)(int)&value);
        v_l20_q = v_l24 + ((int)n << 2);
        ((C_0052c730_s004b2030*)(int)this)->FUN_0052c730((unsigned int)(int)&v_l24);
        ((C_004e1bf0_s004b2030*)(int)&v_l24)->FUN_004e1bf0();
    } else {
        if ((unsigned int)n > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 2)) {
            v_l144_12 = (int)(int)*(int*)((char*)(int)this + 4);
            v_l140 = (int)(int)*(int*)(char*)(int)this;
            v_l136_22 = v_l140;
            v_l132_19 = (int)(int)*(int*)(char*)(int)(int)&value;
            for (; v_l136_22 != v_l144_12; v_l136_22 = v_l136_22 + 4) {
                *(int*)(char*)v_l136_22 = v_l132_19;
            }
            v_l168_20 = (int)(int)(n - (int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 2));
            v_l164_60 = (int)(int)*(int*)((char*)(int)this + 4);
            v_l152_23 = v_l164_60;
            v_l160_c = v_l152_23;
            FUN_004ab450((unsigned int)(int)&v_l156, (unsigned int)v_l160_c, (unsigned int)v_l168_20, (unsigned int)(int)&value);
            *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) + (int)((int)(n - (int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 2)) << 2));
        } else {
            FUN_0042e240((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)n, (unsigned int)(int)&value);
            ((C_004769b0_s004b2030*)(int)this)->FUN_004769b0((unsigned int)(int)((int)*(int*)(char*)(int)this + ((int)n << 2)), (unsigned int)(int)*(int*)((char*)(int)this + 4));
        }
    }
    return;
}
}  // namespace eastl

// 0x004b2220: not byte-exact; the byte-exact version is the lifted one in match/slices/s004b2220/s004b2220.cpp
void** UninitCopyAutoRef(void** out, void** first, void** last, void** dest)
{
    for (; first != last; ++first) {
        if (dest != 0) {
            *dest = *first;
            if (*dest != 0) {
                (*(void(__thiscall*)(void*))(*(void**)((char*)*(void**)*dest + 4)))(*dest);
            }
        }
        ++dest;
    }
    *out = dest;
    return out;
}

// @ 0x004b22b0
void FillAutoRef(AutoRef_s004b_11f0* first, AutoRef_s004b_11f0* last, void** value)
{
    void* old;
    for (; first != last; ++first) {
        void* v = *value;
        if (v != first->mpObject) {
            old = first->mpObject;
            if (v != 0) {
                (*(void(__thiscall*)(void*))(*(void**)((char*)*(void**)v + 4)))(v);
            }
            first->mpObject = v;
            if (old != 0) {
                (*(void(__thiscall*)(void*))(*(void**)((char*)*(void**)old + 8)))(old);
            }
        }
    }
}

inline void* RefStorageAddress(void* storage)
{
    void* result = storage;
    return result;
}

// @ 0x004b2320
void ConstructArray(RefCounted** p, unsigned int n, RefCounted** src)
{
    for (ConstructedRef* cursor = (ConstructedRef*)p; n > 0; --n, ++cursor)
        new (RefStorageAddress(cursor)) ConstructedRef(*(ConstructedRef*)src);
}

// ---- migrated from slice s004b4930 ----
extern "C" void* g_1667bac;   // 0x01667bac
struct Float3Cmp_s004b4930 {
    float x, y, z;
    bool FUN_004b52b0(float* b);
};
struct PropList_s004b4930 { virtual void AddRef(); virtual void Release(); };
struct PropListRef_s004b4930 {
    PropList_s004b4930* mp;
    PropListRef_s004b4930() : mp(0) {}
    PropListRef_s004b4930(PropList_s004b4930* p) : mp(p) { if (mp) mp->AddRef(); }
    PropListRef_s004b4930(const PropListRef_s004b4930& o) : mp(o.mp) { if (mp) mp->AddRef(); }
    ~PropListRef_s004b4930() { if (mp) mp->Release(); }
};
struct PropListVec_s004b4930 {
    PropListRef_s004b4930** mpBegin;
    PropListRef_s004b4930** mpEnd;
    PropListRef_s004b4930** mpCap;
    void push_back(const PropListRef_s004b4930& r);
    void DoInsertValue(PropListRef_s004b4930** end, const PropListRef_s004b4930& r);   // 0x4b6000
};
struct C540_s004b4930 {
    void* mpBegin;
    void* mpEnd;
    void* mpCap;
    void Init();
};

// @ 0x004b52b0
bool Float3Cmp_s004b4930::FUN_004b52b0(float* b)
{
    if (x != b[0])
        return b[0] > x;
    if (y != b[1])
        return b[1] > y;
    if (z != b[2])
        return b[2] > z;
    return false;
}

// @ 0x004b54b0
void PropListVec_s004b4930::push_back(const PropListRef_s004b4930& r)
{
    if (mpEnd < mpCap)
        ::new(mpEnd++) PropListRef_s004b4930(r);
    else
        DoInsertValue(mpEnd, r);
}

// @ 0x004b5540
void C540_s004b4930::Init()
{
    mpBegin = &g_1667bac;
    mpEnd = mpBegin;
    mpCap = (char*)mpBegin + 1;
}

// ---- migrated from slice s004b6870_editor ----
extern "C" float g_15d75f0;                 // gSkinPaintCurveBase
extern "C" uint32_t g_15d71f8;              // gSkinPaintPropGroup
extern "C" float g_13ec4d4;                 // kSkinPaintValueMax
void* operator new(unsigned int size, const char* pName, int flags = 0, unsigned debugFlags = 0, const char* pFile = 0, int line = 0);   // 0xf473a0

struct cSPColorRGB_s004b6870 {
    float r, g, b;
    cSPColorRGB_s004b6870(float r_, float g_, float b_) : r(r_), g(g_), b(b_) {}
    cSPColorRGB_s004b6870(const cSPColorRGB_s004b6870& c) : r(c.r), g(c.g), b(c.b) {}
};
extern "C" cSPColorRGB_s004b6870 __cdecl FUN_0067fe30(float, float, float);   // HSVToRGB

class RandomLinearCongruential_s004b6870 { public:
    uint32_t mnSeed;
    uint32_t RandomUint32Uniform(uint32_t nLimit);               // 0xa68fb0
    double RandomDoubleUniform();                                // 0x9360d0
};
extern RandomLinearCongruential_s004b6870 g_1601760;
double __cdecl FUN_004b8900(RandomLinearCongruential_s004b6870& rng, double lo, double hi);   // a number in [lo, hi]

namespace eastl {
class allocator_s004b6870 { public: allocator_s004b6870() {} };
template <typename T> class vector_s004b6870 { public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    vector_s004b6870(const allocator_s004b6870& a = allocator_s004b6870());
    ~vector_s004b6870() { DoDestroyValues(mpBegin, mpEnd); DoFree(); }
    void DoFree();
    static void DoDestroyValues(T* first, T* last) { for (; first < last; ++first) first->~T(); }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t n) { return mpBegin[n]; }
    void push_back(const T& value);
};
}

namespace SP {

struct SkinPaintEntry {
    uint32_t mEffect;
    uint32_t mData[2];
};

struct ResourceKey { uint32_t mInstanceID, mTypeID, mGroupID; };

class cPropertyList { public:
    virtual int AddRef();
    virtual int Release();
};
class cPropertyManager_s004b6870 { public:
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3();
    virtual void _v4(); virtual void _v5(); virtual void _v6(); virtual void _v7();
    virtual void _v8(); virtual void _v9(); virtual void _v10();
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, cPropertyList** ppList);
};
cPropertyManager_s004b6870* FUN_0067de30();
bool __cdecl FUN_006a0ae0(cPropertyList* pList, uint32_t id, uint32_t* pCount, SkinPaintEntry** ppValues);

template <class T> struct AutoRefCount {
    T* mpObject;
    AutoRefCount(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    T** AsPointerRef()
    {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
};

struct cThemeNode {
    char pad0[0xc];
    ResourceKey mKey;
    char pad1[0x24 - 0x18];
    uint32_t mType;
    uint32_t GetType() const { return mType; }
};

struct cThemeReader {
    virtual void _v0();
    virtual int AddRef();
    virtual int Release();
    char pad[0x20 - 4];
    cThemeReader();
    void Read(void* source);
    cThemeNode* GetFirst(int a, int b, int c, int d);
    cThemeNode* GetNext(int a, int b, int c, int d);
    void Close();
};

class cSPEditorBlock_s004b6870 { public:
    void UpdateSkin();
};

class cSPEditorModel_s004b6870 { public:
    void Update();
    cSPEditorBlock_s004b6870* GetBlock(uint32_t index);
    int GetBlockCount();
    void SetSkinEffect(int i, uint32_t effect);
    void SetSkinEffectSeed(int i, uint32_t seed);
    void SetSkinColor(int i, cSPColorRGB_s004b6870 color);
};

namespace EditorUtils {

// @ 0x4b7600
float SkinPaintCurve(float x)
{
    return pow(g_15d75f0, -pow((x - 0.5f) * 1.5f, 2)) - 0.15f;
}

// @ 0x4b7660
void UpdateModelSkin(cSPEditorModel_s004b6870* model)
{
    model->Update();
    for (int i = 0, n = model->GetBlockCount(); i < n; i++) {
        cSPEditorBlock_s004b6870* block = model->GetBlock(i);
        if (block)
            block->UpdateSkin();
    }
    model->Update();
}

inline void SetSkinColorHSV(cSPEditorModel_s004b6870* model, int i, float h, float s, float v)
{
    model->SetSkinColor(i, FUN_0067fe30(h, SkinPaintCurve(s), SkinPaintCurve(v)));
}

// @ 0x4b76c0
void ApplySkinPaintThemeToModel(cSPEditorModel_s004b6870* model, void* theme)
{
    if (model && theme) {
    eastl::vector_s004b6870<SkinPaintEntry> lists[3];

    AutoRefCount<cThemeReader> pReader(new("Editor") cThemeReader());
    if (pReader) {
        pReader->Read(theme);
        cThemeNode* node = pReader->GetFirst(0, 0, 0, 0);
        while (node) {
            switch (node->mType) {
            case 0xdee3d8a8: {
                ResourceKey propKey = node->mKey;
                AutoRefCount<cPropertyList> pList(0);
                if (FUN_0067de30()->GetPropertyList(propKey.mInstanceID, g_15d71f8, pList.AsPointerRef())) {
                    SkinPaintEntry* values = 0;
                    uint32_t numValues = 0;
                    FUN_006a0ae0(pList, 0xb0e066a7, &numValues, &values);
                    if (numValues == 3) {
                        if (values[0].mEffect && !values[1].mEffect && !values[2].mEffect)
                            lists[0].push_back(values[0]);
                        else if (!values[0].mEffect && values[1].mEffect && !values[2].mEffect)
                            lists[1].push_back(values[1]);
                        else if (!values[0].mEffect && !values[1].mEffect && values[2].mEffect)
                            lists[2].push_back(values[2]);
                    }
                }
                break;
            }
            }
            node = pReader->GetNext(0, 0, 0, 0);
        }

        for (int i = 0; i < 3; i++) {
            model->SetSkinEffect(i, 0);
            model->SetSkinEffectSeed(i, g_1601760.RandomUint32Uniform(10000));
            int numValues = lists[i].size();
            if (i == 0) {
                if (numValues > 0)
                    model->SetSkinEffect(i, lists[i][0].mEffect);
                SetSkinColorHSV(model, i, FUN_004b8900(g_1601760, 0.0, g_13ec4d4),
                                (float)g_1601760.RandomDoubleUniform(), (float)g_1601760.RandomDoubleUniform());
            } else {
                if (numValues > 0)
                    model->SetSkinEffect(i, lists[i][0].mEffect);
                model->SetSkinColor(i, cSPColorRGB_s004b6870(1.0f, 1.0f, 1.0f));
            }
        }
        pReader->Close();
    }
    }
}

}  // namespace EditorUtils
}  // namespace SP

// ---- migrated from slice s004b7b80 ----
namespace s004b7b80 {

extern void* g_vtbl;
template<int N> inline void ScratchSlots() { uint32_t s[N]; }

struct BaseCmp {
    unsigned char* SetEq(unsigned char* out, int a, int b);   // 0x4b8950
};
struct NodeKeyPos { uint32_t v[3]; };
struct NodeKey { uint32_t mId; NodeKeyPos mPos; float mW; };
struct Node { uint32_t pad0[3]; Node* mpNext; NodeKey mKey; };
struct DerivedCmp {
    char pad[8];
    unsigned char* SetEqFromNodes(unsigned char* out, int a, int b);  // 0x4b8980
    unsigned char* SetEqFromRoots(unsigned char* out, int p2, int a, int b, int p5, int p6);  // 0x4b89c0
};

// @ 0x4b8950
unsigned char* BaseCmp::SetEq(unsigned char* out, int a, int b)
{
    if (a == b) { *out = 1; return out; }
    *out = 0;
    return out;
}

// @ 0x4b8980
unsigned char* DerivedCmp::SetEqFromNodes(unsigned char* out, int a, int b)
{
    int b18 = *(int*)(b + 0x1c);
    int a10 = *(int*)(a + 0x1c);
    ((BaseCmp*)((char*)this - 8))->SetEq(out, a10, b18);
    return out;
}

// @ 0x4b89c0
unsigned char* DerivedCmp::SetEqFromRoots(unsigned char* out, int p2, int a, int b, int p5, int p6)
{
    (void)p2; (void)p5; (void)p6;
    Node* r = (Node*)b;
    while (r->mpNext != 0)
        r = r->mpNext;
    NodeKey k = r->mKey;
    uint32_t key = k.mPos.v[2];
    Node* l = (Node*)a;
    while (l->mpNext != 0)
        l = l->mpNext;
    ((BaseCmp*)((char*)this - 0xc))->SetEq(out, (int)l->mKey.mPos.v[2], (int)key);
    return out;
}

struct PropObj { virtual void v0(); virtual void Release(); };
extern "C" {
    void* SP_PropertyManager();
    unsigned char SP_GetResourceTypeFromModelType();
    double __fastcall EA_RandomDoubleUniform(void* rng);   // 0x009360d0
    void  SP_GetPropertyAsKeyInstance(void* list, uint32_t key, uint32_t* out);  // 0x6a12a0
    bool  SP_GetPropertyT(void* list, uint32_t key, float* out);                 // 0x40cf10
}
void* operator new(size_t size, const char* name, int a, int b, int c, int d);   // 0x00f473a0

struct V3;
struct Vec3f { float x, y, z; };
struct Col3 {
    float v[3];
    Col3() {}
    Col3(float a, float b, float c) { v[0] = a; v[1] = b; v[2] = c; }
    Col3(const V3& r);
    float& operator[](int i) { return v[i]; }
};
struct V3 {
    float x, y, z;
    V3(const Col3& c) : x(c.v[0]), y(c.v[1]), z(c.v[2]) {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
};
inline Col3::Col3(const V3& r) { v[0] = r.x; v[1] = r.y; v[2] = r.z; }
V3 __cdecl FUN_00413cc0(const V3& a, const V3& b, float t);

struct Color4 {
    float r, g, b, a;
    Color4(float r_, float g_, float b_, float a_);
};

extern "C" float g_1485720;   // _HK_REAL_ONE
extern "C" float g_13ebc4c;   // g_sixtyConst
extern "C" float g_1471064;   // g_halfConst
extern "C" float g_13ebca0;   // g_epsilonConst
extern Vec3f g_1514eb8;       // g_blackColor

V3* Vector3_SubOut(V3* out, const V3* a, const V3* b);
V3* Vector3_ScaleOut(V3* out, const V3* a, const float* s);
V3* Vector3_AddOut(V3* out, const V3* a, const V3* b);
V3* Vector3_LerpOut(V3* out, const V3* a, const V3* b, const float& t);

struct PropVal {
    char pad[0x12];
    uint16_t mType;
    float* GetFloat();
};
struct PropList {
    virtual void v0();
    virtual void Release();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool GetProperty(uint32_t id, PropVal** out);
};
struct PropListRef {
    PropList* mpObject;
    PropListRef() : mpObject(0) {}
    ~PropListRef() { if (mpObject) mpObject->Release(); }
    void** AsPPVoidParam();
    PropList* get() { return mpObject; }
};
struct PropMgr {
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
    virtual void m10();
    virtual bool GetPropertyList(uint32_t inst, uint32_t group, void** out);
};
extern "C" PropMgr* FUN_0067de30();
extern uint32_t g_15d71f8;

struct ItemVec {
    uint32_t** mpBegin;
    uint32_t** mpEnd;
    uint32_t** mpCap;
    void resize(uint32_t n);
    uint32_t*& operator[](int i) { return mpBegin[i]; }
};
struct AbilityHost {
    virtual void v0();
    char pad[4];
    ItemVec mItems;
    char pad14[8];
    AbilityHost();
};
struct ColorAbility {
    virtual void v0();
    char pad[0xc - 4];
    Color4 mColorA;
    Color4 mColorB;
    ColorAbility();
};
struct AbilityBase {
    virtual void v0();
    uint16_t mId; uint16_t mFlags;
    void* mpSelf;
    AbilityBase(int id, int flags, int x);
};
struct AbilityItem : AbilityBase {
    virtual void v0();
    __forceinline AbilityItem() : AbilityBase(0x244, 1, 0) {
        mpSelf = (this == 0) ? 0 : (void*)((char*)this + 0xc);
    }
};

struct SwatchMaterial {
    uint32_t mFlags;
    char pad8[0x4c - 8];
    Vec3f mColor;
    float mAlpha;
    char mLayer;
    void SetColor(const Vec3f& color) { mFlags |= 2; mColor = color; }
    void SetAlpha(float alpha) { mAlpha = alpha; mFlags |= 8; }
};
struct ModelTypeObject {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual int GetModelType(int paint);
};
struct PropListV {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual int GetByKey(int key, void** out);
};
struct ShaderStateV {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void* GetRes(int a, int b);
    ShaderStateV* Construct();
    void InsertResource(unsigned a, unsigned b);
    void setSlotU0(int idx, char v);
    void setSlotU1(int idx, char v);
    void setSlotV0(int idx, char v);
};
struct AbilityHost1c {
    virtual void v04();
    char pad4[4];
    ItemVec mItems;
    AbilityHost1c();
};
struct SwatchAbility {
    virtual void v04();
    char pad4[0xc - 4];
    Color4 mColorA;
    Color4 mColorB;
    float mAlphaA;
    float mScaleA;
    float mAlphaB;
    float mScaleB;
    SwatchAbility();
};
ShaderStateV* FUN_0067dd60();

static inline void ReadFloatProp(PropList* list, uint32_t key, float& out)
{
    if (list) {
        PropVal* v;
        if (list->GetProperty(key, &v) && v->mType == 0xd)
            out = *v->GetFloat();
    }
}

// @ 0x4b7b80
void FUN_004b7b80(uint32_t instId, Col3 colA, Col3 colB, void* owner, int arg1, int arg2)
{
    PropListRef props;
    AbilityHost* host = new ("Editor", 0, 0, 0, 0) AbilityHost();
    float alphaA = 1.0f;
    float alphaB = 60.0f;
    float unusedVal = 1.0f;
    float tHigh = 0.0f;
    float tLow = 0.0f;
    ColorAbility* ab = new ("Editor", 0, 0, 0, 0) ColorAbility();
    AbilityItem* item = new ("Editor", 0, 0, 0, 0) AbilityItem();
    if (FUN_0067de30()->GetPropertyList(instId, g_15d71f8, props.AsPPVoidParam())) {
        ReadFloatProp(props.get(), 0x562a3b7, alphaA);
        ReadFloatProp(props.get(), 0x226c551, alphaB);
        ReadFloatProp(props.get(), 0x55d3d82, unusedVal);
        ReadFloatProp(props.get(), 0x25e49bb, tHigh);
        ReadFloatProp(props.get(), 0x265fb07, tLow);
    }
    Col3 half(0.5f, 0.5f, 0.5f);
    Col3 col = FUN_00413cc0(half, colB, tLow);
    if (tHigh > tLow) {
        Col3 col2 = FUN_00413cc0(half, colA, tHigh);
        col = col2;
    }
    ab->mColorA = Color4(colA[0], colA[1], colA[2], alphaA);
    ab->mColorB = Color4(col[0], col[1], col[2], alphaB);
    host->mItems.resize(2);
    host->mItems[0] = (uint32_t*)ab;
    host->mItems[1] = (uint32_t*)item;
    (*(void(__thiscall**)(void*, int, AbilityHost*, int))(*(int*)owner + 0xa4))(owner, arg1, host, arg2);
}

// @ 0x4b8180
void FUN_004b8180(uint32_t instId, Col3 colA, Col3 colB, ModelTypeObject* owner, int self, int paint)
{
    if (paint == 4 || paint == 2 || paint == 1 || paint == 0xa || paint == 0x12 || paint == 0x13 ||
        paint == 0x19 || paint == 0x1a || paint == 0x20 || paint == 0x21 || paint == 0x11) {
        FUN_004b7b80(instId, colA, colB, owner, self, paint);
        return;
    }
    if (paint == 0x32)
        return;

    uint32_t unused0 = 0;
    uint32_t c1Id = 0;
    uint32_t c2Id = 0;
    float alphaA = g_1485720;
    float alphaB = g_13ebc4c;
    float alphaScale = g_1485720;
    float t = g_1471064;
    float tHigh = g_1471064;
    float tLow = g_1471064;

    PropList* list = 0;
    if (FUN_0067de30()->GetPropertyList(instId, g_15d71f8, (void**)&list)) {
        SP_GetPropertyAsKeyInstance(list, 0xb0e066a4, &c1Id);
        SP_GetPropertyAsKeyInstance(list, 0xb0e066a5, &c2Id);
        SP_GetPropertyAsKeyInstance(list, 0xb0e066a6, &unused0);
        SP_GetPropertyT(list, 0x562a3b7, &alphaA);
        SP_GetPropertyT(list, 0x226c551, &alphaB);
        SP_GetPropertyT(list, 0x55d3d82, &alphaScale);
        if (SP_GetPropertyT(list, 0x562a106, &t))
            t = g_1485720 / (t + g_13ebca0);
        else
            SP_GetPropertyT(list, 0x2327a87, &t);
        SP_GetPropertyT(list, 0x25e49bb, &tHigh);
        SP_GetPropertyT(list, 0x265fb07, &tLow);
    }

    if (self != 0 && owner != 0 && c1Id != 0 && c2Id != 0) {
        AbilityHost1c* host = new ("Editor", 0, 0, 0, 0) AbilityHost1c();
        void* shaderMem = new ("Editor", 0, 0, 0, 0) char[0x70];
        ShaderStateV* shader = 0;
        if (shaderMem)
            shader = ((ShaderStateV*)shaderMem)->Construct();
        ShaderStateV* mgr1 = FUN_0067dd60();
        mgr1->InsertResource(0, (unsigned)mgr1->GetRes(c1Id, 0));
        ShaderStateV* mgr2 = FUN_0067dd60();
        mgr2->InsertResource(1, (unsigned)mgr2->GetRes(c2Id, 0));
        shader->setSlotU0(0, 1);
        shader->setSlotU1(0, 2);
        shader->setSlotV0(0, 2);
        shader->setSlotU0(1, 1);
        shader->setSlotU1(1, 2);
        shader->setSlotV0(1, 2);

        SwatchAbility* ability = new ("Editor", 0, 0, 0, 0) SwatchAbility();
        ability->mColorA = Color4(colA[0], colA[1], colA[2], tHigh);
        ability->mColorB = Color4(colB[0], colB[1], colB[2], tLow);
        ability->mAlphaA = alphaA;
        ability->mScaleA = alphaB;
        ability->mAlphaB = alphaScale;
        ability->mScaleB = t;
        host->mItems.resize(2);
        host->mItems[0] = (uint32_t*)shader;
        host->mItems[1] = (uint32_t*)ability;
        (*(void(__thiscall**)(int, AbilityHost1c*, int))(*(int*)owner + 0xa4))(self, host, paint);
    }

    if (list)
        list->Release();
}

struct IdVec3 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    void push_back(const uint32_t& v);
    bool IsResourceType();
};

// @ 0x4b8750
void FUN_004b8750(int a, void* b, IdVec3* c, unsigned d)
{
    ScratchSlots<4>();
    if (c != 0) {
        if (d == 0xffffffffu) {
            if (b != 0 && a != 0) {
                (*(void(__thiscall**)(void*, int, IdVec3*))((char*)*(void**)b + 0x54))(b, a, c);
                if (c->IsResourceType()) {
                    uint32_t id = 0xffffffff;
                    c->push_back(id);
                }
            }
        } else {
            c->push_back(d);
        }
    }
}

struct MessageHeader {
    virtual void Dispatch();
    uint16_t mId;
    uint16_t mSize;
    void*    mpData;
    MessageHeader(uint16_t nId, uint16_t nSize) { mId = nId; mSize = nSize; mpData = 0; }
};
struct MessageRow { float v[4]; MessageRow() {} };
struct ColorRows { MessageRow mRows[2]; };
struct SwatchRows { MessageRow mRows[2]; float mExtra[4]; };
struct ColorMessage : MessageHeader, ColorRows {
    virtual void Dispatch();
    ColorMessage();
};
struct SwatchMessage : MessageHeader, SwatchRows {
    virtual void Dispatch();
    SwatchMessage();
};

// @ 0x4b87c0
ColorMessage::ColorMessage() : MessageHeader(0x212, sizeof(ColorRows))
{
    mpData = static_cast<ColorRows*>(this);
}

// @ 0x4b8860
SwatchMessage::SwatchMessage() : MessageHeader(0x213, sizeof(SwatchRows))
{
    mpData = static_cast<SwatchRows*>(this);
}

// @ 0x4b8900
double FUN_004b8900(RandomLinearCongruential_s004b6870& rng, double lo, double hi)
{
    double v = (hi - lo) * rng.RandomDoubleUniform() + lo;
    if (v >= hi)
        return hi;
    if (lo > v)
        return lo;
    return v;
}

struct ModelTypeObj {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual int GetModelType(int e);
};
struct CmpArg {
    uint32_t pad0[8];
    int mModelKey;
};
struct ModelCmp {
    char pad[0x10];
    unsigned char* SetEqFromModel(unsigned char* out, CmpArg* a, ModelTypeObj* b, int c);
};

// @ 0x4b8a70
unsigned char* ModelCmp::SetEqFromModel(unsigned char* out, CmpArg* a, ModelTypeObj* b, int c)
{
    int u = b->GetModelType(c);
    ((BaseCmp*)((char*)this - 0x10))->SetEq(out, a->mModelKey, u);
    return out;
}

}  // namespace s004b7b80

// ---- migrated from slice s004b8af0 ----
namespace s004b8af0 {
#pragma pack(push, 4)

template <int N> inline void ScratchSlots() { uint32_t s[N]; }
inline void* operator new(unsigned int, void* p) { return p; }
void EASTLFree(void* p);                                             // 0x00F47380

typedef float hkReal_s8af0;
class hkMemory_s8af0 {
public:
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3();
    virtual void* allocateChunk(int nbytes, int cl);
    virtual void deallocateChunk(void* p, int nbytes, int cl);
    static hkMemory_s8af0* s_instance;
    static hkMemory_s8af0& getInstance() { return *s_instance; }
};
class hkBaseObject_s8af0 { public: virtual ~hkBaseObject_s8af0() {} };
class hkReferencedObject_s8af0 : public hkBaseObject_s8af0 {
public:
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    hkReferencedObject_s8af0() : m_referenceCount(1) {}
    virtual ~hkReferencedObject_s8af0() {}
    __forceinline void removeReference()
    {
        if (m_memSizeAndFlags != 0) {
            --m_referenceCount;
            if (m_referenceCount == 0)
                delete this;
        }
    }
};
class hkBool_s8af0 {
public:
    char m_bool;
    hkBool_s8af0() {}
    hkBool_s8af0(bool b) { m_bool = (char)b; }
    hkBool_s8af0& operator=(bool e) { m_bool = (char)e; return *this; }
};
class __declspec(align(16)) hkVector4_s8af0 {
public:
    hkReal_s8af0 x, y, z, w;
    hkVector4_s8af0() {}
    hkVector4_s8af0(hkReal_s8af0 a, hkReal_s8af0 b, hkReal_s8af0 c, hkReal_s8af0 d = 0.0f) { x = a; y = b; z = c; w = d; }
    void operator=(const hkVector4_s8af0& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    void set(hkReal_s8af0 a, hkReal_s8af0 b, hkReal_s8af0 c, hkReal_s8af0 d = 0.0f) { x = a; y = b; z = c; w = d; }
};
class hkTypedBroadPhaseHandle_s8af0 { public: int m_id; char m_type, m_ownerOffset; unsigned short m_objectQualityType; unsigned int m_collisionFilterInfo; };
class hkCollidable_s8af0 {
public:
    char pad00[0x14];
    hkTypedBroadPhaseHandle_s8af0 m_broadPhaseHandle;
    hkReal_s8af0 m_allowedPenetrationDepth;
    void setCollisionFilterInfo(unsigned int info) { m_broadPhaseHandle.m_collisionFilterInfo = info; }
};
class hkMaterial_s8af0 { public: signed char m_responseType; hkReal_s8af0 m_friction; hkReal_s8af0 m_restitution; };
class hkWorld_s8af0;
class hkWorldObject_s8af0 : public hkReferencedObject_s8af0 {
public:
    hkWorld_s8af0* m_world;
    void* m_userData;
    char* m_name;
    uint32_t m_multithreadLock[2];
    hkCollidable_s8af0 m_collidable;
    char pad40[0x58 - 0x40];
    hkCollidable_s8af0* getCollidableRw() { return &m_collidable; }
};
class hkEntity_s8af0 : public hkWorldObject_s8af0 {
public:
    void* m_motion;
    void* m_simulationIsland;
    hkMaterial_s8af0 m_material;
    char pad6c[0xd0 - 0x6c];
};
class hkRigidBody_s8af0 : public hkEntity_s8af0 {
public:
    void removeReference();
};
class hkCollisionFilter_s8af0 : public hkReferencedObject_s8af0 {
public:
    virtual void isCollisionEnabled();
};
class hkWorld_s8af0 : public hkReferencedObject_s8af0 {
public:
    char pad08[0x80 - 0x8];
    void* m_collisionDispatcher;
    char pad84[0xb5 - 0x84];
    hkBool_s8af0 m_wantDeactivation;
    char padB6[0x2f0 - 0xb6];
    void setCollisionFilter(hkCollisionFilter_s8af0* filter, hkBool_s8af0 runUpdate, int updateMode, int collectionMode);
    void updateCollisionFilterOnWorld(int updateMode, int collectionMode);
    void addEntity(hkRigidBody_s8af0* entity, int activation);
    void stepDeltaTime(hkReal_s8af0 dt);
};

namespace EA {
template <class T> class RefCountTemplate_s8af0 {
public:
    virtual ~RefCountTemplate_s8af0() {}
    T mRefCount;
    RefCountTemplate_s8af0() : mRefCount(0) {}
    T AddRef() { return mRefCount++ + 1; }
    T Release()
    {
        T r = mRefCount-- - 1;
        if (r)
            return r;
        mRefCount = 1;
        delete this;
        return 0;
    }
};
template <class T> class AutoRefCount_s8af0 {
public:
    T* mpObject;
    AutoRefCount_s8af0(T* pObject = 0) : mpObject(pObject) { if (mpObject) mpObject->AddRef(); }
    AutoRefCount_s8af0(const AutoRefCount_s8af0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s8af0() { if (mpObject) mpObject->Release(); }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
    AutoRefCount_s8af0& operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    AutoRefCount_s8af0& operator=(const AutoRefCount_s8af0& x) { return operator=(x.mpObject); }
};
}

namespace SP {
class cISPEditorNameProvider_s8af0 { public: virtual void _v0(); };
class cSPEditorModel_s8af0 : public cISPEditorNameProvider_s8af0, public EA::RefCountTemplate_s8af0<int> {
public:
    void NumberBlocks();
};
}

namespace eastl {
struct sp_vector_allocator_s8af0 { const char* mpName; uint32_t mFlags; };
template <class In, class Out>
__forceinline Out copy_impl(In first, In last, Out result)
{
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}
template <class In, class Out>
__forceinline Out copy(In first, In last, Out result)
{
    const bool bIsMove = false;
    const bool bCanMemmove = false;
    const bool bIsPod = false;
    return copy_impl(first, last, result);
}
template <class T> __forceinline void destruct(T* first, T* last)
{
    for (; first < last; ++first)
        first->~T();
}
template <class I, class T> inline I find(I first, I last, const T& value)
{
    while ((first != last) && (*first != value))
        ++first;
    return first;
}
template <class I, class O, class T> inline O remove_copy(I first, I last, O result, const T& value)
{
    for (; first != last; ++first) {
        if (!(*first == value)) {
            *result = *first;
            ++result;
        }
    }
    return result;
}
template <class I, class T> inline I remove(I first, I last, const T& value)
{
    first = eastl::find(first, last, value);
    if (first != last) {
        I i(first);
        return eastl::remove_copy(++i, last, first, value);
    }
    return first;
}
template <class T> inline const T& min(const T& a, const T& b) { return (b < a) ? b : a; }
template <class T, class A = sp_vector_allocator_s8af0> class vector_s8af0 {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    A mAllocator;
    vector_s8af0() : mpBegin(0), mpEnd(0), mpCapacity(0) { ScratchSlots<1>(); }
    ~vector_s8af0()
    {
        destruct(mpBegin, mpEnd);
        DoFree();
        ScratchSlots<3>();
    }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    bool empty() const;
    T& operator[](uint32_t n) { return *(mpBegin + n); }
    T* erase(T* first, T* last)
    {
        T* const position = eastl::copy(last, mpEnd, first);
        destruct(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void DoInsertValue(T* position, const T& value);
    void DoFree();
};
}

namespace SP {
typedef EA::AutoRefCount_s8af0<cSPEditorModel_s8af0> ModelRef_s8af0;
class cSPEditorPhysicsWorld_s8af0 : public EA::RefCountTemplate_s8af0<int> {
public:
    hkWorld_s8af0* mPhysicsWorld;
    hkRigidBody_s8af0* mFloor;
    float mGravity;
    float mLapseTime;
    eastl::vector_s8af0<ModelRef_s8af0> mModels;
    bool mUseDynamics;
    cSPEditorPhysicsWorld_s8af0();
    virtual ~cSPEditorPhysicsWorld_s8af0();
    void Clear();
    hkWorld_s8af0* World();
    void Init();
    void UpdateCollisionFilters();
    void SetFloorFilter(unsigned int filter);
    void SetDefaultFloorFilter();
    void AddModel(cSPEditorModel_s8af0* model);
    void RemoveModel(cSPEditorModel_s8af0* model);
    void UpdatePhysics(unsigned int deltaMs);
};

// @ 0x4b8af0
cSPEditorPhysicsWorld_s8af0::cSPEditorPhysicsWorld_s8af0()
    : mPhysicsWorld(0), mFloor(0), mGravity(0.0f), mLapseTime(0.0f), mUseDynamics(true)
{
    mModels.clear();
}

// @ 0x4b8bd0
cSPEditorPhysicsWorld_s8af0::~cSPEditorPhysicsWorld_s8af0()
{
    Clear();
}

void cSPEditorPhysicsWorld_s8af0::Clear()
{
    if (mPhysicsWorld)
        mPhysicsWorld->removeReference();
    mPhysicsWorld = 0;
}
hkWorld_s8af0* cSPEditorPhysicsWorld_s8af0::World() { return mPhysicsWorld; }

// @ 0x4b9420
void cSPEditorPhysicsWorld_s8af0::UpdateCollisionFilters()
{
    World()->updateCollisionFilterOnWorld(0, 1);
}

// @ 0x4b9440
void cSPEditorPhysicsWorld_s8af0::SetFloorFilter(unsigned int filter)
{
    if (mFloor)
        mFloor->getCollidableRw()->setCollisionFilterInfo(filter);
}

// @ 0x4b9470
void cSPEditorPhysicsWorld_s8af0::SetDefaultFloorFilter()
{
    if (mFloor)
        mFloor->getCollidableRw()->setCollisionFilterInfo(0);
}

// @ 0x4b9570
void cSPEditorPhysicsWorld_s8af0::RemoveModel(cSPEditorModel_s8af0* model)
{
    mModels.erase(eastl::remove(mModels.begin(), mModels.end(), model), mModels.end());
}

// @ 0x4b95c0
void cSPEditorPhysicsWorld_s8af0::UpdatePhysics(unsigned int deltaMs)
{
    if (!mModels.empty())
        mModels[0]->NumberBlocks();
    float timeStep = 0.016f;
    float deltaTime = (float)deltaMs * 0.001f;
    deltaTime = eastl::min(deltaTime, 0.2f);
    mLapseTime += deltaTime;
    if (mLapseTime >= timeStep && mUseDynamics) {
        while (mLapseTime >= timeStep) {
            if (mPhysicsWorld) {
                mPhysicsWorld->stepDeltaTime(timeStep);
                mLapseTime -= timeStep;
            }
        }
    }
}
}

// eastl::vector<AutoRefCount<cSPEditorModel>> members
namespace eastl {
// @ 0x4b96d0
template vector_s8af0<SP::ModelRef_s8af0>::~vector_s8af0();
// @ 0x4b97e0
template SP::ModelRef_s8af0* vector_s8af0<SP::ModelRef_s8af0>::erase(SP::ModelRef_s8af0*, SP::ModelRef_s8af0*);
// @ 0x4b98b0
template SP::ModelRef_s8af0* remove<SP::ModelRef_s8af0*, SP::cSPEditorModel_s8af0*>(SP::ModelRef_s8af0*, SP::ModelRef_s8af0*, SP::cSPEditorModel_s8af0* const&);
}

#pragma pack(pop)
}  // namespace s004b8af0

// ---- migrated from slice s004b5690 ----
#define random_access_iterator_tag random_access_iterator_tag_s5690
#define sp_vector_allocator sp_vector_allocator_s5690
#define fixed_vector_allocator fixed_vector_allocator_s5690
#define generic_iterator generic_iterator_s5690
#define VectorBase VectorBase_s5690
#define vector vector_s5690
#define allocator allocator_s5690
#define rbtree_node rbtree_node_s5690
#define rbtree_iterator rbtree_iterator_s5690
#define rbtree rbtree_s5690
#define use_self use_self_s5690
#define use_first use_first_s5690
#define Variant Variant_s5690
#define cPropertyList cPropertyList_s5690

namespace s004b5690 {

inline void* operator new(unsigned int, void* p) { return p; }
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
void EASTL_allocator_deallocate(void* p);
extern "C" void* __cdecl memmove_nd(void* dst, const void* src, uint32_t n);

namespace eastl {
template <typename T, T v> struct integral_constant { static const T value = v; };
typedef integral_constant<bool, true>  true_type;
typedef integral_constant<bool, false> false_type;
struct input_iterator_tag { input_iterator_tag() {} };
struct forward_iterator_tag : public input_iterator_tag { forward_iterator_tag() {} };
struct bidirectional_iterator_tag : public forward_iterator_tag { bidirectional_iterator_tag() {} };
struct random_access_iterator_tag_s5690 : public bidirectional_iterator_tag { random_access_iterator_tag_s5690() {} };
template <typename T> struct has_trivial_relocate : public false_type {};
template <typename It> struct Iterator_traits_ref;
template <typename T> struct Iterator_traits_ref<T*> { typedef T& type; typedef T value_type; };
template <typename T> struct Iterator_traits_ref<const T*> { typedef const T& type; typedef T value_type; };

struct sp_vector_allocator_s5690 {
    uint32_t mFlags;
    void deallocate(void* p, uint32_t n)
    {
        if (((uint32_t*)p)[-1]) {
            void* pBlock = p;
            EASTL_allocator_deallocate(pBlock);
        }
    }
};
void* __cdecl allocate_memory(sp_vector_allocator_s5690& a, uint32_t n, uint32_t alignment, uint32_t alignmentOffset);

template <typename T> struct has_trivial_assign : public false_type {};
template <typename T> struct is_integral : public false_type {};

class fixed_vector_allocator_s5690 { public:
    uint32_t mOverflowAllocator;
    void* mpPoolBegin;
    void deallocate(void* p, uint32_t n)
    {
        if (p != mpPoolBegin) {
            void* pBlock = p;
            EASTL_allocator_deallocate(pBlock);
        }
    }
};
void* __cdecl allocate_memory(fixed_vector_allocator_s5690& a, uint32_t n, uint32_t alignment, uint32_t alignmentOffset);

template <typename Iterator>
class generic_iterator_s5690 { public:
    Iterator mIterator;
    explicit generic_iterator_s5690(const Iterator& x) : mIterator(x) {}
    typename Iterator_traits_ref<Iterator>::type operator*() const { return *mIterator; }
    generic_iterator_s5690& operator++() { ++mIterator; return *this; }
    const Iterator& base() const { return mIterator; }
};
template <typename IteratorL, typename IteratorR>
inline bool operator!=(const generic_iterator_s5690<IteratorL>& lhs, const generic_iterator_s5690<IteratorR>& rhs)
{
    return lhs.base() != rhs.base();
}

template <bool bHasTrivialCopy>
struct copy_impl_s5690
{
    template <typename T>
    static T* do_copy(const T* first, const T* last, T* result)
    {
        for (; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
};
template <typename T>
inline T* copy(const T* first, const T* last, T* result)
{
    const bool bOutputIsPointer = false;
    const bool bInputIsPointer = false;
    const bool bHasTrivialCopy = false;
    return copy_impl_s5690<bHasTrivialCopy>::do_copy(first, last, result);
}

namespace Internal {
template <typename T, typename InputIterator, typename ForwardIterator>
inline ForwardIterator uninitialized_copy_impl(InputIterator first, InputIterator last, ForwardIterator dest, false_type)
{
    ForwardIterator currentDest(dest);
    for (; first != last; ++first, ++currentDest)
        ::new(&*currentDest) T(*first);
    ScratchSlots<4>();
    return currentDest;
}
}

template <typename First, typename Last, typename Result>
Result uninitialized_copy_ptr(First first, Last last, Result result)
{
    typedef typename Iterator_traits_ref<Result>::value_type value_type;
    const generic_iterator_s5690<Result> i(Internal::uninitialized_copy_impl<value_type>(generic_iterator_s5690<First>(first),
                                                                                    generic_iterator_s5690<Last>(last),
                                                                                    generic_iterator_s5690<Result>(result),
                                                                                    has_trivial_assign<value_type>()));
    return i.base();
}

template <bool bHasTrivialCopy>
struct copy_backward_impl_s5690
{
    template <typename T>
    static T* do_copy(T* first, T* last, T* resultEnd)
    {
        while (last != first)
            *--resultEnd = *--last;
        return resultEnd;
    }
};

template <typename T>
inline T* copy_backward(T* first, T* last, T* resultEnd)
{
    const bool bOutputIsPointer = false;
    const bool bInputIsPointer = false;
    const bool bHasTrivialCopy = false;
    return copy_backward_impl_s5690<bHasTrivialCopy>::do_copy(first, last, resultEnd);
}

template <bool hasTrivialRelocate>
struct uninitialized_relocate_impl
{
    template <typename T>
    static T* do_move_start(T* first, T* last, T* dest)
    {
        for (; first != last; ++first, ++dest)
            ::new(dest) T(*first);
        return dest;
    }
    template <typename T>
    static T* do_move_commit(T* first, T* last, T* dest)
    {
        for (; first != last; ++first, ++dest)
            (*first).~T();
        return dest;
    }
};
template <>
struct uninitialized_relocate_impl<true>
{
    template <typename T>
    static T* do_move_start(T* first, T* last, T* dest)
    {
        return (T*)((last - first) * sizeof(T) + (char*)memmove_nd(dest, first, (uint32_t)((char*)last - (char*)first)));
    }
    template <typename T>
    static T* do_move_commit(T* first, T* last, T* dest)
    {
        return dest;
    }
};

template <typename T>
inline T* uninitialized_relocate_start(T* first, T* last, T* dest)
{
    const bool bHasTrivialRelocate = has_trivial_relocate<T>::value;
    return uninitialized_relocate_impl<bHasTrivialRelocate>::do_move_start(first, last, dest);
}
template <typename T>
inline T* uninitialized_relocate_commit(T* first, T* last, T* dest)
{
    const bool bHasTrivialRelocate = has_trivial_relocate<T>::value;
    return uninitialized_relocate_impl<bHasTrivialRelocate>::do_move_commit(first, last, dest);
}
template <typename T>
inline T* uninitialized_relocate(T* first, T* last, T* dest)
{
    T* result = uninitialized_relocate_start(first, last, dest);
    uninitialized_relocate_commit(first, last, dest);
    return result;
}

template <typename T, typename Allocator>
struct VectorBase_s5690 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;
    ~VectorBase_s5690();
    T* DoAllocate(uint32_t n)
    {
        return n ? (T*)allocate_memory(mAllocator, n * sizeof(T), 4, 0) : 0;
    }
    void DoFree(T* p, uint32_t n)
    {
        if (p)
            mAllocator.deallocate(p, n * sizeof(T));
    }
    uint32_t GetNewCapacity(uint32_t currentCapacity)
    {
        return (currentCapacity > 0) ? (2 * currentCapacity) : 1;
    }
};

template <typename T, typename Allocator>
class vector_s5690 : public VectorBase_s5690<T, Allocator> { public:
    typedef VectorBase_s5690<T, Allocator> base_type;
    using base_type::mpBegin;
    using base_type::mpEnd;
    using base_type::mpCapacity;
    using base_type::mAllocator;

    ~vector_s5690() { DoDestroyValues(mpBegin, mpEnd); ScratchSlots<3>(); }
    T* erase(T* first, T* last);
    T* DoRealloc(uint32_t n, const T* first, const T* last);
    const T* begin() const { return mpBegin; }
    const T* end() const { return mpEnd; }
    template <typename InputIterator>
    void assign(InputIterator first, InputIterator last) { DoAssign(first, last, is_integral<InputIterator>()); }
    template <typename InputIterator>
    void DoAssign(InputIterator first, InputIterator last, const false_type&) { DoAssignFromIterator(first, last, random_access_iterator_tag()); }
    void DoAssignFromIterator(const T* first, const T* last, input_iterator_tag);
    static void DoDestroyValues(T* first, T* last)
    {
        for (; first < last; ++first)
            first->~T();
    }
    void DoInsertValue(T* position, const T& value);
    void push_back(const T& value);
};

template <typename T, typename Allocator>
void vector_s5690<T, Allocator>::DoAssignFromIterator(const T* first, const T* last, input_iterator_tag)
{
    const uint32_t n = (uint32_t)(last - first);
    ScratchSlots<10>();
    if (n > (uint32_t)(mpCapacity - mpBegin)) {
        T* const pNewData = DoRealloc(n, first, last);
        DoDestroyValues(mpBegin, mpEnd);
        this->DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    } else if (n <= (uint32_t)(mpEnd - mpBegin)) {
        T* const pNewEnd = eastl::copy(first, last, mpBegin);
        DoDestroyValues(pNewEnd, mpEnd);
        mpEnd = pNewEnd;
    } else {
        const T* position = first + (mpEnd - mpBegin);
        eastl::copy(first, position, mpBegin);
        mpEnd = eastl::uninitialized_copy_ptr(position, last, mpEnd);
    }
    ScratchSlots<16>();
}

template <typename T, typename Allocator>
void vector_s5690<T, Allocator>::DoInsertValue(T* position, const T& value)
{
    if (mpEnd != mpCapacity) {
        const T* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new(mpEnd) T(*(mpEnd - 1));
        eastl::copy_backward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = this->GetNewCapacity(nPrevSize);
        T* const pNewData = this->DoAllocate(nNewSize);
        T* pNewEnd = eastl::uninitialized_relocate(mpBegin, position, pNewData);
        ::new(pNewEnd) T(value);
        pNewEnd = eastl::uninitialized_relocate(position, mpEnd, ++pNewEnd);
        this->DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
} // namespace eastl

struct Vec3f {
    float x, y, z;
    Vec3f(const Vec3f& v) : x(v.x), y(v.y), z(v.z) {}
};

struct Element28 {
    uint32_t d[7];
    Element28(const Element28& x);
};
struct Entry32 {
    uint32_t mKey;
    Element28 mValue;
};
struct EntryFixedVector : public eastl::vector_s5690<Entry32, eastl::fixed_vector_allocator_s5690> {
    uint32_t mBuffer[(0x118 - 0x14) / 4];
    EntryFixedVector(const EntryFixedVector& x);
    EntryFixedVector& operator=(const EntryFixedVector& x)
    {
        ScratchSlots<6>();
        if (this != &x) {
            erase(mpBegin, mpEnd);
            assign(x.begin(), x.end());
        }
        return *this;
    }
};

struct Flag { bool mbValue; };
struct Record11c {
    EntryFixedVector mEntries;
    Flag mFlag;
    Record11c(const Record11c& x) : mEntries(x.mEntries), mFlag(x.mFlag) { ScratchSlots<5>(); }
    Record11c& operator=(const Record11c& x);
};

// @ 0x4b6340
Record11c& Record11c::operator=(const Record11c& x)
{
    mEntries = x.mEntries;
    Flag flag = x.mFlag;
    mFlag = flag;
    return *this;
}

namespace SP {
class cPropertyList_s5690 { public:
    virtual int AddRef();
    virtual int Release();
};
}
namespace EA {
template<class T> class AutoRefCount { public:
    T* mpObject;
    AutoRefCount(const AutoRefCount& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    AutoRefCount& operator=(const AutoRefCount& x) { return operator=(x.mpObject); }
    AutoRefCount& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
}
namespace eastl { template<> struct has_trivial_relocate<EA::AutoRefCount<SP::cPropertyList_s5690> > : public true_type {}; }

namespace eastl {
template <typename T> struct less { bool operator()(const T& a, const T& b) const { return a < b; } };
template <typename T> struct use_self_s5690 { const T& operator()(const T& x) const { return x; } };
template <typename Pair> struct use_first_s5690 { const typename Pair::first_type& operator()(const Pair& x) const { return x.first; } };
template <typename T1, typename T2> struct pair {
    typedef T1 first_type;
    T1 first;
    T2 second;
    pair(const T1& x, const T2& y) : first(x), second(y) {}
};

struct rbtree_node_base_s5690 {
    rbtree_node_base_s5690* mpNodeRight;
    rbtree_node_base_s5690* mpNodeLeft;
    rbtree_node_base_s5690* mpNodeParent;
    char mColor;
};
template <typename Value> struct rbtree_node_s5690 : public rbtree_node_base_s5690 {
    Value mValue;
};

template <typename Value>
struct rbtree_iterator_s5690 {
    typedef rbtree_node_s5690<Value> node_type;
    node_type* mpNode;
    explicit rbtree_iterator_s5690(const node_type* pNode);
    rbtree_iterator_s5690(const rbtree_iterator_s5690& x);
    rbtree_iterator_s5690& operator++();
    Value& operator*() const { return mpNode->mValue; }
};

rbtree_node_base_s5690* __cdecl RBTreeDecrement(const rbtree_node_base_s5690* pNode);
void __cdecl RBTreeInsert(rbtree_node_base_s5690* pNode, rbtree_node_base_s5690* pNodeParent, rbtree_node_base_s5690* pNodeAnchor, int insertionSide);

enum RBTreeSide { kRBTreeSideLeft, kRBTreeSideRight };

class allocator_s5690 { public:
    void deallocate(void* p, uint32_t n) { void* pBlock = p; EASTL_allocator_deallocate(pBlock); }
};
void* __cdecl allocate_memory(allocator_s5690& a, uint32_t n, uint32_t alignment, uint32_t alignmentOffset);

template <typename Key, typename Value, typename Compare, typename ExtractKey>
class rbtree_s5690 {
public:
    typedef rbtree_node_s5690<Value> node_type;
    typedef rbtree_iterator_s5690<Value> iterator;
    typedef Value value_type;
    typedef Key key_type;
    typedef ExtractKey extract_key;
    typedef allocator_s5690 allocator_type;
    typedef eastl::pair<iterator, bool> insert_return_type;

    Compare mCompare;
    rbtree_node_base_s5690 mAnchor;
    uint32_t mnSize;
    allocator_type mAllocator;

    rbtree_s5690(const allocator_type& allocator);
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = kRBTreeColorRed;
        mnSize = 0;
    }
    enum { kRBTreeColorRed = 0 };

    iterator lower_bound(const key_type& key);
    iterator DoInsertValue(iterator position, const value_type& value, true_type);
    insert_return_type DoInsertValue(const value_type& value, true_type);
    insert_return_type insert(const value_type& value) { return DoInsertValue(value, true_type()); }
    iterator DoInsertValueImpl(node_type* pNodeParent, const value_type& value, bool bForceToLeft);
    node_type* DoCreateNode(const value_type& value);
    node_type* DoAllocateNode() { return (node_type*)allocate_memory(mAllocator, sizeof(node_type), 4, 0); }
    void DoFreeNode(node_type* pNode)
    {
        pNode->~node_type();
        ScratchSlots<9>();
        mAllocator.deallocate(pNode, sizeof(node_type));
    }
    void DoNuke(node_type* pNode);
};

template <typename K, typename V, typename C, typename E>
typename rbtree_s5690<K, V, C, E>::insert_return_type rbtree_s5690<K, V, C, E>::DoInsertValue(const value_type& value, true_type)
{
    extract_key extractKey;
    node_type* pCurrent = (node_type*)mAnchor.mpNodeParent;
    node_type* pLowerBound = (node_type*)&mAnchor;
    node_type* pParent;
    bool bValueLessThanNode = true;

    while (pCurrent) {
        bValueLessThanNode = mCompare(extractKey(value), extractKey(pCurrent->mValue));
        pLowerBound = pCurrent;
        if (bValueLessThanNode)
            pCurrent = (node_type*)pCurrent->mpNodeLeft;
        else
            pCurrent = (node_type*)pCurrent->mpNodeRight;
    }

    pParent = pLowerBound;

    if (bValueLessThanNode) {
        if (pLowerBound != (node_type*)mAnchor.mpNodeLeft)
            pLowerBound = (node_type*)RBTreeDecrement(pLowerBound);
        else {
            const iterator itResult(DoInsertValueImpl(pLowerBound, value, false));
            return insert_return_type(itResult, true);
        }
    }

    if (mCompare(extractKey(pLowerBound->mValue), extractKey(value))) {
        const iterator itResult(DoInsertValueImpl(pParent, value, false));
        return insert_return_type(itResult, true);
    }

    return insert_return_type(iterator(pLowerBound), false);
}

template <typename K, typename V, typename C, typename E>
typename rbtree_s5690<K, V, C, E>::iterator rbtree_s5690<K, V, C, E>::DoInsertValueImpl(node_type* pNodeParent, const value_type& value, bool bForceToLeft)
{
    RBTreeSide side;
    extract_key extractKey;

    if (bForceToLeft || (pNodeParent == &mAnchor) || mCompare(extractKey(value), extractKey(pNodeParent->mValue)))
        side = kRBTreeSideLeft;
    else
        side = kRBTreeSideRight;

    node_type* const pNodeNew = DoCreateNode(value);
    RBTreeInsert(pNodeNew, pNodeParent, &mAnchor, side);
    mnSize++;

    return iterator(pNodeNew);
}

template <typename K, typename V, typename C, typename E>
typename rbtree_s5690<K, V, C, E>::node_type* rbtree_s5690<K, V, C, E>::DoCreateNode(const value_type& value)
{
    node_type* const pNode = DoAllocateNode();
    ::new(&pNode->mValue) value_type(value);
    return pNode;
}

template <typename K, typename V, typename C, typename E>
rbtree_s5690<K, V, C, E>::rbtree_s5690(const allocator_type& allocator)
    : mAnchor(), mnSize(0)
{
    reset();
}

template <typename K, typename V, typename C, typename E>
void rbtree_s5690<K, V, C, E>::DoNuke(node_type* pNode)
{
    while (pNode) {
        DoNuke((node_type*)pNode->mpNodeRight);
        node_type* const pNodeLeft = (node_type*)pNode->mpNodeLeft;
        DoFreeNode(pNode);
        pNode = pNodeLeft;
    }
}

template <typename K, typename V, typename C, typename E>
typename rbtree_s5690<K, V, C, E>::iterator rbtree_s5690<K, V, C, E>::lower_bound(const key_type& key)
{
    extract_key extractKey;
    node_type* pCurrent = (node_type*)mAnchor.mpNodeParent;
    node_type* pRangeEnd = (node_type*)&mAnchor;
    while (pCurrent) {
        if (!mCompare(extractKey(pCurrent->mValue), key)) {
            pRangeEnd = pCurrent;
            pCurrent = (node_type*)pCurrent->mpNodeLeft;
        } else
            pCurrent = (node_type*)pCurrent->mpNodeRight;
    }
    return iterator(pRangeEnd);
}

template <typename K, typename V, typename C, typename E>
typename rbtree_s5690<K, V, C, E>::iterator rbtree_s5690<K, V, C, E>::DoInsertValue(iterator position, const value_type& value, true_type)
{
    extract_key extractKey;
    if ((position.mpNode != mAnchor.mpNodeRight) && (position.mpNode != &mAnchor)) {
        iterator itNext(position);
        ++itNext;
        if (mCompare(extractKey(*position), extractKey(value))) {
            if (mCompare(extractKey(value), extractKey(*itNext))) {
                if (position.mpNode->mpNodeRight)
                    return DoInsertValueImpl(itNext.mpNode, value, true);
                return DoInsertValueImpl(position.mpNode, value, false);
            }
        }
        return insert(value).first;
    }
    if (mnSize && mCompare(extractKey(((node_type*)mAnchor.mpNodeRight)->mValue), extractKey(value)))
        return DoInsertValueImpl((node_type*)mAnchor.mpNodeRight, value, false);
    return insert(value).first;
}
} // namespace eastl

struct NukeMapped { ~NukeMapped(); uint32_t d[3]; };
typedef eastl::pair<const uint32_t, NukeMapped> NukePair;
typedef eastl::rbtree_s5690<uint32_t, NukePair, eastl::less<uint32_t>, eastl::use_first_s5690<NukePair> > NukeTree;

struct Key16 {
    float x, y, z, w;
    Key16(const Key16& k) : x(k.x), y(k.y), z(k.z), w(k.w) {}
    bool operator<(const Key16& k) const;
};
typedef eastl::rbtree_s5690<Key16, Key16, eastl::less<Key16>, eastl::use_self_s5690<Key16> > Key16Tree;

namespace M0b5690 { struct Mapped0 { uint32_t d[4]; }; }
struct Mapped14 { uint32_t d[5]; Mapped14(const Mapped14& x); };
struct Pair14 {
    typedef uint32_t first_type;
    const uint32_t first;
    Mapped14 second;
    Pair14(const Pair14& p) : first(p.first), second(p.second) { ScratchSlots<13>(); }
};
typedef eastl::rbtree_s5690<uint32_t, Pair14, eastl::less<uint32_t>, eastl::use_first_s5690<Pair14> > UIntTree14;
struct Pair28 {
    typedef Element28 first_type;
    Element28 first;
    uint32_t second;
    Pair28(const Pair28& p) : first(p.first), second(p.second) { ScratchSlots<4>(); }
};
typedef eastl::rbtree_s5690<Element28, Pair28, eastl::less<Element28>, eastl::use_first_s5690<Pair28> > Elem28Tree;
namespace M1b5690 { struct Mapped1 { uint32_t d[7]; }; }
typedef eastl::pair<const uint32_t, M0b5690::Mapped0> Pair0;
typedef eastl::pair<const uint32_t, M1b5690::Mapped1> Pair1;
typedef eastl::rbtree_s5690<uint32_t, Pair0, eastl::less<uint32_t>, eastl::use_first_s5690<Pair0> > UIntTree0;
typedef eastl::rbtree_s5690<uint32_t, Pair1, eastl::less<uint32_t>, eastl::use_first_s5690<Pair1> > UIntTree1;

// @ 0x4b5ad0
template void eastl::vector_s5690<Vec3f, eastl::sp_vector_allocator_s5690>::DoInsertValue(Vec3f*, const Vec3f&);
// @ 0x4b64b0
template Record11c* eastl::uninitialized_relocate(Record11c*, Record11c*, Record11c*);
// @ 0x4b66b0
template Vec3f* eastl::uninitialized_relocate(Vec3f*, Vec3f*, Vec3f*);
// @ 0x4b5f40
template Key16Tree::iterator Key16Tree::lower_bound(const Key16&);
// @ 0x4b6550 M0b5690::DoInsertValue
template UIntTree0::iterator UIntTree0::DoInsertValue(UIntTree0::iterator, const Pair0&, eastl::true_type);
// @ 0x4b6710 M1b5690::DoInsertValue
template UIntTree1::iterator UIntTree1::DoInsertValue(UIntTree1::iterator, const Pair1&, eastl::true_type);

namespace EA {
struct string8 { char* mpBegin; char* mpEnd; char* mpCapacity; uint32_t mAllocator;
    string8& assign(const char* first, const char* last); };
struct Variant_s5690 {
    string8 mString;
    uint16_t mFlags;
    uint16_t mType;
    void Destruct(bool b);
    void Construct(int type, int kind, const void* p, int size, bool b);
    Variant_s5690& operator=(const string8& s);
};

// @ 0x4b5dd0
Variant_s5690& Variant_s5690::operator=(const string8& s)
{
    if (mFlags & 4)
        Destruct(true);
    if (false) {
        if (&s != &mString)
            mString.assign(s.mpBegin, s.mpEnd);
        mType = 0x12;
        mFlags = (mFlags & 2) | 9;
    } else
        Construct(0x12, 9, &s, 0x10, true);
    return *this;
}
}

}  // namespace s004b5690

#undef random_access_iterator_tag
#undef sp_vector_allocator
#undef fixed_vector_allocator
#undef generic_iterator
#undef VectorBase
#undef vector
#undef allocator
#undef rbtree_node
#undef rbtree_iterator
#undef rbtree
#undef use_self
#undef use_first
#undef Variant
#undef cPropertyList

// ---- migrated from slice s004b6870 (EASTL part) ----
namespace s004b6870e {

inline void* operator new(unsigned int, void* p) { return p; }
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
void __cdecl EASTL_allocator_deallocate(void* p);
extern "C" void* __cdecl memmove_nd(void* dst, const void* src, uint32_t n);
inline void operator delete(void* p) { EASTL_allocator_deallocate(p); }

namespace eastl {
template <typename T, T v> struct integral_constant { static const T value = v; };
typedef integral_constant<bool, true>  true_type;
typedef integral_constant<bool, false> false_type;
struct input_iterator_tag { input_iterator_tag() {} };
struct forward_iterator_tag : public input_iterator_tag { forward_iterator_tag() {} };
struct bidirectional_iterator_tag : public forward_iterator_tag { bidirectional_iterator_tag() {} };
struct random_access_iterator_tag_s6870 : public bidirectional_iterator_tag { random_access_iterator_tag_s6870() {} };
template <typename T> struct has_trivial_relocate : public false_type {};
template <typename It> struct Iterator_traits_ref;
template <typename T> struct Iterator_traits_ref<T*> { typedef T& type; typedef T value_type; };
template <typename T> struct Iterator_traits_ref<const T*> { typedef const T& type; typedef T value_type; };

struct sp_vector_allocator_s6870 {
    uint32_t mFlags;
    void deallocate(void* p, uint32_t n)
    {
        if (((uint32_t*)p)[-1]) {
            void* pBlock = p;
            EASTL_allocator_deallocate(pBlock);
        }
    }
};
void* __cdecl allocate_memory(sp_vector_allocator_s6870& a, uint32_t n, uint32_t alignment, uint32_t alignmentOffset);

template <typename T> struct has_trivial_assign : public false_type {};
template <typename T> struct is_integral : public false_type {};

class fixed_vector_allocator_s6870 { public:
    uint32_t mOverflowAllocator;
    void* mpPoolBegin;
    void deallocate(void* p, uint32_t n)
    {
        if (p != mpPoolBegin) {
            void* pBlock = p;
            EASTL_allocator_deallocate(pBlock);
        }
    }
};
void* __cdecl allocate_memory(fixed_vector_allocator_s6870& a, uint32_t n, uint32_t alignment, uint32_t alignmentOffset);

template <typename Iterator>
class generic_iterator_s6870 { public:
    Iterator mIterator;
    explicit generic_iterator_s6870(const Iterator& x) : mIterator(x) {}
    typename Iterator_traits_ref<Iterator>::type operator*() const { return *mIterator; }
    generic_iterator_s6870& operator++() { ++mIterator; return *this; }
    const Iterator& base() const { return mIterator; }
};
template <typename IteratorL, typename IteratorR>
inline bool operator!=(const generic_iterator_s6870<IteratorL>& lhs, const generic_iterator_s6870<IteratorR>& rhs)
{
    return lhs.base() != rhs.base();
}

template <bool bHasTrivialCopy>
struct copy_impl_s6870
{
    template <typename T>
    static T* do_copy(const T* first, const T* last, T* result)
    {
        for (; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
};
template <typename T>
inline T* copy(const T* first, const T* last, T* result)
{
    const bool bOutputIsPointer = false;
    const bool bInputIsPointer = false;
    const bool bHasTrivialCopy = false;
    return copy_impl_s6870<bHasTrivialCopy>::do_copy(first, last, result);
}

namespace Internal {
template <typename T, typename InputIterator, typename ForwardIterator>
inline ForwardIterator uninitialized_copy_impl(InputIterator first, InputIterator last, ForwardIterator dest, false_type)
{
    ForwardIterator currentDest(dest);
    for (; first != last; ++first, ++currentDest)
        ::new(&*currentDest) T(*first);
    ScratchSlots<4>();
    return currentDest;
}
}

template <typename First, typename Last, typename Result>
Result uninitialized_copy_ptr(First first, Last last, Result result)
{
    typedef typename Iterator_traits_ref<Result>::value_type value_type;
    const generic_iterator_s6870<Result> i(Internal::uninitialized_copy_impl<value_type>(generic_iterator_s6870<First>(first),
                                                                                       generic_iterator_s6870<Last>(last),
                                                                                       generic_iterator_s6870<Result>(result),
                                                                                       has_trivial_assign<value_type>()));
    return i.base();
}

template <bool bHasTrivialCopy>
struct copy_backward_impl_s6870
{
    template <typename T>
    static T* do_copy(T* first, T* last, T* resultEnd)
    {
        while (last != first)
            *--resultEnd = *--last;
        return resultEnd;
    }
};

template <typename T>
inline T* copy_backward(T* first, T* last, T* resultEnd)
{
    const bool bOutputIsPointer = false;
    const bool bInputIsPointer = false;
    const bool bHasTrivialCopy = false;
    return copy_backward_impl_s6870<bHasTrivialCopy>::do_copy(first, last, resultEnd);
}

template <bool hasTrivialRelocate>
struct uninitialized_relocate_impl
{
    template <typename T>
    static T* do_move_start(T* first, T* last, T* dest)
    {
        for (; first != last; ++first, ++dest)
            ::new(dest) T(*first);
        return dest;
    }
    template <typename T>
    static T* do_move_commit(T* first, T* last, T* dest)
    {
        for (; first != last; ++first, ++dest)
            (*first).~T();
        return dest;
    }
};
template <>
struct uninitialized_relocate_impl<true>
{
    template <typename T>
    static T* do_move_start(T* first, T* last, T* dest)
    {
        return (T*)((last - first) * sizeof(T) + (char*)memmove_nd(dest, first, (uint32_t)((char*)last - (char*)first)));
    }
    template <typename T>
    static T* do_move_commit(T* first, T* last, T* dest)
    {
        return dest;
    }
};

template <typename T>
inline T* uninitialized_relocate_start(T* first, T* last, T* dest)
{
    const bool bHasTrivialRelocate = has_trivial_relocate<T>::value;
    return uninitialized_relocate_impl<bHasTrivialRelocate>::do_move_start(first, last, dest);
}
template <typename T>
inline T* uninitialized_relocate_commit(T* first, T* last, T* dest)
{
    const bool bHasTrivialRelocate = has_trivial_relocate<T>::value;
    return uninitialized_relocate_impl<bHasTrivialRelocate>::do_move_commit(first, last, dest);
}
template <typename T>
inline T* uninitialized_relocate(T* first, T* last, T* dest)
{
    T* result = uninitialized_relocate_start(first, last, dest);
    uninitialized_relocate_commit(first, last, dest);
    return result;
}

template <typename T, typename Allocator>
struct VectorBase_s6870 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;
    ~VectorBase_s6870();
    T* DoAllocate(uint32_t n)
    {
        return n ? (T*)allocate_memory(mAllocator, n * sizeof(T), 4, 0) : 0;
    }
    void DoFree(T* p, uint32_t n)
    {
        if (p)
            mAllocator.deallocate(p, n * sizeof(T));
    }
    uint32_t GetNewCapacity(uint32_t currentCapacity)
    {
        return (currentCapacity > 0) ? (2 * currentCapacity) : 1;
    }
};

template <typename T, typename Allocator>
class vector_s6870 : public VectorBase_s6870<T, Allocator> { public:
    typedef VectorBase_s6870<T, Allocator> base_type;
    using base_type::mpBegin;
    using base_type::mpEnd;
    using base_type::mpCapacity;
    using base_type::mAllocator;

    ~vector_s6870() { DoDestroyValues(mpBegin, mpEnd); ScratchSlots<3>(); }
    T* erase(T* first, T* last);
    T* DoRealloc(uint32_t n, const T* first, const T* last);
    const T* begin() const { return mpBegin; }
    const T* end() const { return mpEnd; }
    template <typename InputIterator>
    void assign(InputIterator first, InputIterator last) { DoAssign(first, last, is_integral<InputIterator>()); }
    template <typename InputIterator>
    void DoAssign(InputIterator first, InputIterator last, const false_type&) { DoAssignFromIterator(first, last, random_access_iterator_tag_s6870()); }
    void DoAssignFromIterator(const T* first, const T* last, input_iterator_tag);
    static void DoDestroyValues(T* first, T* last)
    {
        for (; first < last; ++first)
            first->~T();
    }
    void DoInsertValue(T* position, const T& value);
};

template <typename T, typename Allocator>
void vector_s6870<T, Allocator>::DoAssignFromIterator(const T* first, const T* last, input_iterator_tag)
{
    const uint32_t n = (uint32_t)(last - first);
    ScratchSlots<10>();
    if (n > (uint32_t)(mpCapacity - mpBegin)) {
        T* const pNewData = DoRealloc(n, first, last);
        DoDestroyValues(mpBegin, mpEnd);
        this->DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    } else if (n <= (uint32_t)(mpEnd - mpBegin)) {
        T* const pNewEnd = eastl::copy(first, last, mpBegin);
        DoDestroyValues(pNewEnd, mpEnd);
        mpEnd = pNewEnd;
    } else {
        const T* position = first + (mpEnd - mpBegin);
        eastl::copy(first, position, mpBegin);
        mpEnd = eastl::uninitialized_copy_ptr(position, last, mpEnd);
    }
    ScratchSlots<16>();
}

template <typename T, typename Allocator>
void vector_s6870<T, Allocator>::DoInsertValue(T* position, const T& value)
{
    if (mpEnd != mpCapacity) {
        const T* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new(mpEnd) T(*(mpEnd - 1));
        eastl::copy_backward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = this->GetNewCapacity(nPrevSize);
        T* const pNewData = this->DoAllocate(nNewSize);
        T* pNewEnd = eastl::uninitialized_relocate(mpBegin, position, pNewData);
        ::new(pNewEnd) T(value);
        pNewEnd = eastl::uninitialized_relocate(position, mpEnd, ++pNewEnd);
        this->DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
} // namespace eastl

struct Vec3f_s6870 {
    float x, y, z;
    Vec3f_s6870(const Vec3f_s6870& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Element28_s6870 {
    uint32_t d[7];
    Element28_s6870(const Element28_s6870& x);
};
struct Entry32_s6870 {
    uint32_t mKey;
    Element28_s6870 mValue;
};
struct EntryFixedVector_s6870 : public eastl::vector_s6870<Entry32_s6870, eastl::fixed_vector_allocator_s6870> {
    uint32_t mBuffer[(0x118 - 0x14) / 4];
    EntryFixedVector_s6870(const EntryFixedVector_s6870& x);
    EntryFixedVector_s6870& operator=(const EntryFixedVector_s6870& x);
};

// @ 0x4b69d0
EntryFixedVector_s6870& EntryFixedVector_s6870::operator=(const EntryFixedVector_s6870& x)
{
    ScratchSlots<6>();
    if (this != &x) {
        erase(mpBegin, mpEnd);
        assign(x.begin(), x.end());
    }
    return *this;
}
struct Flag_s6870 { bool mbValue; };
struct Record11c_s6870 {
    EntryFixedVector_s6870 mEntries;
    Flag_s6870 mFlag;
    Record11c_s6870(const Record11c_s6870& x) : mEntries(x.mEntries), mFlag(x.mFlag) { ScratchSlots<1>(); }
    Record11c_s6870& operator=(const Record11c_s6870& x);
};

namespace SP {
class cPropertyList_s6870 { public:
    virtual int AddRef();
    virtual int Release();
};
}
namespace EA {
template<class T> class AutoRefCount { public:
    T* mpObject;
    AutoRefCount(const AutoRefCount& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    AutoRefCount& operator=(const AutoRefCount& x) { return operator=(x.mpObject); }
    AutoRefCount& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
}
namespace eastl { template<> struct has_trivial_relocate<EA::AutoRefCount<SP::cPropertyList_s6870> > : public true_type {}; }

namespace eastl {
template <typename T> struct less { bool operator()(const T& a, const T& b) const { return a < b; } };
template <typename T> struct use_self_s6870 { const T& operator()(const T& x) const { return x; } };
template <typename Pair> struct use_first_s6870 { const typename Pair::first_type& operator()(const Pair& x) const { return x.first; } };
template <typename T1, typename T2> struct pair {
    typedef T1 first_type;
    T1 first;
    T2 second;
    pair(const T1& x, const T2& y) : first(x), second(y) {}
};

struct rbtree_node_base_s6870 {
    rbtree_node_base_s6870* mpNodeRight;
    rbtree_node_base_s6870* mpNodeLeft;
    rbtree_node_base_s6870* mpNodeParent;
    char mColor;
};
template <typename Value> struct rbtree_node_s6870 : public rbtree_node_base_s6870 {
    Value mValue;
};

template <typename Value>
struct rbtree_iterator_s6870 {
    typedef rbtree_node_s6870<Value> node_type;
    node_type* mpNode;
    explicit rbtree_iterator_s6870(const node_type* pNode);
    rbtree_iterator_s6870(const rbtree_iterator_s6870& x);
    rbtree_iterator_s6870& operator++();
    Value& operator*() const { return mpNode->mValue; }
};

rbtree_node_base_s6870* __cdecl RBTreeDecrement(const rbtree_node_base_s6870* pNode);
void __cdecl RBTreeInsert(rbtree_node_base_s6870* pNode, rbtree_node_base_s6870* pNodeParent, rbtree_node_base_s6870* pNodeAnchor, int insertionSide);

enum RBTreeSide_s6870 { kRBTreeSideLeft, kRBTreeSideRight };

class allocator_s6870 { public:
    void deallocate(void* p, uint32_t n) { void* pBlock = p; EASTL_allocator_deallocate(pBlock); }
};
void* __cdecl allocate_memory(allocator_s6870& a, uint32_t n, uint32_t alignment, uint32_t alignmentOffset);

template <typename Key, typename Value, typename Compare, typename ExtractKey>
class rbtree_s6870 {
public:
    typedef rbtree_node_s6870<Value> node_type;
    typedef rbtree_iterator_s6870<Value> iterator;
    typedef Value value_type;
    typedef Key key_type;
    typedef ExtractKey extract_key;
    typedef allocator_s6870 allocator_type;
    typedef eastl::pair<iterator, bool> insert_return_type;

    Compare mCompare;
    rbtree_node_base_s6870 mAnchor;
    uint32_t mnSize;
    allocator_type mAllocator;

    rbtree_s6870(const allocator_type& allocator);
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = kRBTreeColorRed;
        mnSize = 0;
    }
    enum { kRBTreeColorRed = 0 };

    iterator lower_bound(const key_type& key);
    iterator DoInsertValue(iterator position, const value_type& value, true_type);
    insert_return_type DoInsertValue(const value_type& value, true_type);
    insert_return_type insert(const value_type& value) { return DoInsertValue(value, true_type()); }
    iterator DoInsertValueImpl(node_type* pNodeParent, const value_type& value, bool bForceToLeft);
    node_type* DoCreateNode(const value_type& value);
    node_type* DoAllocateNode() { return (node_type*)allocate_memory(mAllocator, sizeof(node_type), 4, 0); }
    void DoFreeNode(node_type* pNode)
    {
        pNode->~node_type();
        ScratchSlots<9>();
        mAllocator.deallocate(pNode, sizeof(node_type));
    }
    void DoNuke(node_type* pNode);
};

template <typename K, typename V, typename C, typename E>
typename rbtree_s6870<K, V, C, E>::insert_return_type rbtree_s6870<K, V, C, E>::DoInsertValue(const value_type& value, true_type)
{
    extract_key extractKey;
    node_type* pCurrent = (node_type*)mAnchor.mpNodeParent;
    node_type* pLowerBound = (node_type*)&mAnchor;
    node_type* pParent;
    bool bValueLessThanNode = true;

    while (pCurrent) {
        bValueLessThanNode = mCompare(extractKey(value), extractKey(pCurrent->mValue));
        pLowerBound = pCurrent;
        if (bValueLessThanNode)
            pCurrent = (node_type*)pCurrent->mpNodeLeft;
        else
            pCurrent = (node_type*)pCurrent->mpNodeRight;
    }

    pParent = pLowerBound;

    if (bValueLessThanNode) {
        if (pLowerBound != (node_type*)mAnchor.mpNodeLeft)
            pLowerBound = (node_type*)RBTreeDecrement(pLowerBound);
        else {
            const iterator itResult(DoInsertValueImpl(pLowerBound, value, false));
            return insert_return_type(itResult, true);
        }
    }

    if (mCompare(extractKey(pLowerBound->mValue), extractKey(value))) {
        const iterator itResult(DoInsertValueImpl(pParent, value, false));
        return insert_return_type(itResult, true);
    }

    return insert_return_type(iterator(pLowerBound), false);
}

template <typename K, typename V, typename C, typename E>
typename rbtree_s6870<K, V, C, E>::iterator rbtree_s6870<K, V, C, E>::DoInsertValueImpl(node_type* pNodeParent, const value_type& value, bool bForceToLeft)
{
    RBTreeSide_s6870 side;
    extract_key extractKey;

    if (bForceToLeft || (pNodeParent == &mAnchor) || mCompare(extractKey(value), extractKey(pNodeParent->mValue)))
        side = kRBTreeSideLeft;
    else
        side = kRBTreeSideRight;

    node_type* const pNodeNew = DoCreateNode(value);
    RBTreeInsert(pNodeNew, pNodeParent, &mAnchor, side);
    mnSize++;

    return iterator(pNodeNew);
}

template <typename K, typename V, typename C, typename E>
typename rbtree_s6870<K, V, C, E>::node_type* rbtree_s6870<K, V, C, E>::DoCreateNode(const value_type& value)
{
    node_type* const pNode = DoAllocateNode();
    ::new(&pNode->mValue) value_type(value);
    return pNode;
}

template <typename K, typename V, typename C, typename E>
rbtree_s6870<K, V, C, E>::rbtree_s6870(const allocator_type& allocator)
    : mAnchor(), mnSize(0)
{
    reset();
}

template <typename K, typename V, typename C, typename E>
void rbtree_s6870<K, V, C, E>::DoNuke(node_type* pNode)
{
    while (pNode) {
        DoNuke((node_type*)pNode->mpNodeRight);
        node_type* const pNodeLeft = (node_type*)pNode->mpNodeLeft;
        DoFreeNode(pNode);
        pNode = pNodeLeft;
    }
}

template <typename K, typename V, typename C, typename E>
typename rbtree_s6870<K, V, C, E>::iterator rbtree_s6870<K, V, C, E>::lower_bound(const key_type& key)
{
    extract_key extractKey;
    node_type* pCurrent = (node_type*)mAnchor.mpNodeParent;
    node_type* pRangeEnd = (node_type*)&mAnchor;
    while (pCurrent) {
        if (!mCompare(extractKey(pCurrent->mValue), key)) {
            pRangeEnd = pCurrent;
            pCurrent = (node_type*)pCurrent->mpNodeLeft;
        } else
            pCurrent = (node_type*)pCurrent->mpNodeRight;
    }
    return iterator(pRangeEnd);
}

template <typename K, typename V, typename C, typename E>
typename rbtree_s6870<K, V, C, E>::iterator rbtree_s6870<K, V, C, E>::DoInsertValue(iterator position, const value_type& value, true_type)
{
    extract_key extractKey;
    if ((position.mpNode != mAnchor.mpNodeRight) && (position.mpNode != &mAnchor)) {
        iterator itNext(position);
        ++itNext;
        if (mCompare(extractKey(*position), extractKey(value))) {
            if (mCompare(extractKey(value), extractKey(*itNext))) {
                if (position.mpNode->mpNodeRight)
                    return DoInsertValueImpl(itNext.mpNode, value, true);
                return DoInsertValueImpl(position.mpNode, value, false);
            }
        }
        return insert(value).first;
    }
    if (mnSize && mCompare(extractKey(((node_type*)mAnchor.mpNodeRight)->mValue), extractKey(value)))
        return DoInsertValueImpl((node_type*)mAnchor.mpNodeRight, value, false);
    return insert(value).first;
}
} // namespace eastl

struct NukeMapped_s6870 { ~NukeMapped_s6870(); uint32_t d[3]; };
typedef eastl::pair<const uint32_t, NukeMapped_s6870> NukePair_s6870;
typedef eastl::rbtree_s6870<uint32_t, NukePair_s6870, eastl::less<uint32_t>, eastl::use_first_s6870<NukePair_s6870> > NukeTree_s6870;

struct Key16_s6870 {
    float x, y, z, w;
    Key16_s6870(const Key16_s6870& k) : x(k.x), y(k.y), z(k.z), w(k.w) {}
    bool operator<(const Key16_s6870& k) const;
};
typedef eastl::rbtree_s6870<Key16_s6870, Key16_s6870, eastl::less<Key16_s6870>, eastl::use_self_s6870<Key16_s6870> > Key16Tree_s6870;

struct Mapped0_s6870 { uint32_t d[4]; };
struct Mapped14_s6870 { uint32_t d[5]; Mapped14_s6870(const Mapped14_s6870& x); };
struct Pair14_s6870 {
    typedef uint32_t first_type;
    const uint32_t first;
    Mapped14_s6870 second;
    Pair14_s6870(const Pair14_s6870& p) : first(p.first), second(p.second) { ScratchSlots<13>(); }
};
typedef eastl::rbtree_s6870<uint32_t, Pair14_s6870, eastl::less<uint32_t>, eastl::use_first_s6870<Pair14_s6870> > UIntTree14_s6870;
struct Pair28_s6870 {
    typedef Element28_s6870 first_type;
    Element28_s6870 first;
    uint32_t second;
    Pair28_s6870(const Pair28_s6870& p) : first(p.first), second(p.second) { ScratchSlots<4>(); }
};
typedef eastl::rbtree_s6870<Element28_s6870, Pair28_s6870, eastl::less<Element28_s6870>, eastl::use_first_s6870<Pair28_s6870> > Elem28Tree_s6870;
struct Mapped1_s6870 { uint32_t d[7]; };
typedef eastl::pair<const uint32_t, Mapped0_s6870> Pair0_s6870;
typedef eastl::pair<const uint32_t, Mapped1_s6870> Pair1_s6870;
typedef eastl::rbtree_s6870<uint32_t, Pair0_s6870, eastl::less<uint32_t>, eastl::use_first_s6870<Pair0_s6870> > UIntTree0_s6870;
typedef eastl::rbtree_s6870<uint32_t, Pair1_s6870, eastl::less<uint32_t>, eastl::use_first_s6870<Pair1_s6870> > UIntTree1_s6870;

// @ 0x4b6870
template Key16Tree_s6870::iterator Key16Tree_s6870::DoInsertValue(Key16Tree_s6870::iterator, const Key16_s6870&, eastl::true_type);
// @ 0x4b6a30
template Record11c_s6870* eastl::uninitialized_copy_ptr(const Record11c_s6870*, const Record11c_s6870*, Record11c_s6870*);
// @ 0x4b6ae0
template Record11c_s6870* eastl::uninitialized_relocate_commit(Record11c_s6870*, Record11c_s6870*, Record11c_s6870*);
// @ 0x4b6bf0
template Vec3f_s6870* eastl::uninitialized_relocate_start(Vec3f_s6870*, Vec3f_s6870*, Vec3f_s6870*);
// @ 0x4b6d00
template Key16Tree_s6870::iterator Key16Tree_s6870::DoInsertValueImpl(Key16Tree_s6870::node_type*, const Key16_s6870&, bool);
// @ 0x4b6d90
template UIntTree14_s6870::node_type* UIntTree14_s6870::DoCreateNode(const Pair14_s6870&);
// @ 0x4b6f30
template Elem28Tree_s6870::node_type* Elem28Tree_s6870::DoCreateNode(const Pair28_s6870&);
// @ 0x4b70d0
template Key16Tree_s6870::node_type* Key16Tree_s6870::DoCreateNode(const Key16_s6870&);
// @ 0x4b7150
template Key16Tree_s6870::insert_return_type Key16Tree_s6870::DoInsertValue(const Key16_s6870&, eastl::true_type);
// @ 0x4b7290
template void eastl::vector_s6870<Entry32_s6870, eastl::fixed_vector_allocator_s6870>::DoAssignFromIterator(const Entry32_s6870*, const Entry32_s6870*, eastl::input_iterator_tag);
// @ 0x4b7530
template Entry32_s6870* eastl::uninitialized_copy_ptr(const Entry32_s6870*, const Entry32_s6870*, Entry32_s6870*);

}  // namespace s004b6870e

// ---- migrated from slice s004b9960 ----
namespace s004b9960 {

template<int N> inline void ScratchSlots() { uint32_t s[N]; }
extern void* g_vtblA_9960;
extern void* g_vtblB_9960;
extern void* g_vtblC_9960;
extern void* g_vtblD_9960;
extern void* g_vtblE_9960;
extern "C" {
    void FUN_004b1700_9960();
    void FUN_00427440_9960();
    void FUN_00425990_9960(void* vec);
    void FUN_0041e5d0_9960();
    void FUN_004250b0_9960();
    void Memset32_9960(void* dst, int value, int count);
    void* SP_cResourceBase_AsInterface2_9960(void* self, int type);
}
struct EditorResBase_9960 { void FUN_004329e0_9960(); };
struct EditorTagged_9960 { void* FUN_00429360_9960(char* pTag); };
struct cResourceBase_9960;
class cEditorResource_9960;
struct cResourceBase_9960 { cResourceBase_9960* AsInterface(int type); };
extern "C" void* memcpy(void*, const void*, uint32_t);
inline void* operator new(unsigned int, void* p) { return p; }

struct EditorRefCount_9960 {
    void* mpVtbl;
    int32_t mCount;
    void AddRef() { ++mCount; }
};
struct cSPEditorModel_9960 {
    void* mpVtbl;
    EditorRefCount_9960 mRefCount;
};
struct EditorModelRef_9960 {
    cSPEditorModel_9960* mpObject;
    EditorModelRef_9960() : mpObject(0) {}
    EditorModelRef_9960(const EditorModelRef_9960& r) : mpObject(r.mpObject) { if (mpObject) mpObject->mRefCount.AddRef(); }
    EditorModelRef_9960& operator=(cSPEditorModel_9960* p);
    EditorModelRef_9960& operator=(const EditorModelRef_9960& r) { return operator=(r.mpObject); }
};
struct EastlBlockHeader_9960 { int32_t mPad; int32_t mOwner; };
struct EditorModelVector_9960 {
    EditorModelRef_9960* mpBegin;
    EditorModelRef_9960* mpEnd;
    EditorModelRef_9960* mpCapacity;
    char mAllocator[4];
    void DoInsertValue(EditorModelRef_9960* position, const EditorModelRef_9960* value);
};
extern "C" {
    void* EASTL_Allocate_9960(void* pAllocator, uint32_t size, uint32_t alignment, int flags);
    void FreeRawBlock_9960(void* p);
}

// @ 0x4b9c70
int* __fastcall FUN_004b9c70(int* p)
{
    ((EditorResBase_9960*)p)->FUN_004329e0_9960();
    *p = (int)&g_vtblA_9960;
    p[5] = 0;
    *p = (int)&g_vtblB_9960;
    for (int i = 3; i >= 0; i--) {
    }
    p[0x26] = 0;
    p[0x27] = 0;
    p[0x28] = 0;
    Memset32_9960(p + 6, 0, 0x20);
    return p;
}

struct EdAllocTag_9960 { EdAllocTag_9960() {} };
struct EdAllocator_9960 { int a, b; EdAllocator_9960* Copy(const EdAllocTag_9960& tag); };
struct EdVector_9960 {
    void *mpBegin, *mpEnd, *mpCapacity; EdAllocator_9960 mAllocator;
    EdVector_9960(const EdAllocTag_9960& tag = EdAllocTag_9960()) : mpBegin(0), mpEnd(0), mpCapacity(0) { mAllocator.Copy(tag); }
};
struct EdPlainVector_9960 {
    void *mpBegin, *mpEnd, *mpCapacity; int mAllocator[2];
    EdPlainVector_9960(const EdAllocTag_9960& tag = EdAllocTag_9960()) : mpBegin(0), mpEnd(0), mpCapacity(0) { }
};
struct EdVec3_9960 { float x, y, z; EdVec3_9960() {} };
struct EdSettings_9960 { int mWords[8]; EdVec3_9960 mVectors[3]; EdSettings_9960() {} };
struct EdResourceRoot_9960 { virtual void Slot0(); int mRefCount; int mKey[3]; EdResourceRoot_9960(); };
struct EdResourceMid_9960 : EdResourceRoot_9960 { int mField14; EdResourceMid_9960() : mField14(0) {} virtual void Slot0(); };
struct EdResource_9960 : EdResourceMid_9960 {
    EdSettings_9960 mSettings;
    char pad5c[0x98 - 0x5c];
    EdVector_9960 v98, vac, vc0, vd4;
    EdPlainVector_9960 ve8, vfc;
    int mField110;
    EdPlainVector_9960 v114;
    EdResource_9960();
    virtual void Slot0();
};

// @ 0x4b9da0
EdResource_9960::EdResource_9960()
{
    Memset32_9960(mSettings.mWords, 0, 0x20);
}

// @ 0x4ba120
class cEditorResource2_9960 {
public:
    cResourceBase_9960* AsInterface(int type);
};
cResourceBase_9960* cEditorResource2_9960::AsInterface(int type)
{
    if (type == 0x3c609f8) return (cResourceBase_9960*)this;
    return ((cResourceBase_9960*)this)->AsInterface(type);
}

}  // namespace s004b9960

// ---- lifted byte-exact functions ----
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ebcdc[];
extern "C" unsigned char g_013ef8d4[];
extern "C" unsigned char g_013eeda4[];
struct C_004b1700 { int FUN_004b1700(); };
struct C_0041e5d0 { void FUN_0041e5d0(); };
struct C_004250b0 { int FUN_004250b0(); };
struct C_00425990 { void FUN_00425990(); };
struct C_00427440 { void FUN_00427440(); };
#pragma pack(push, 1)
struct Fr0_004b9d40 {
    int v_l24;
    int dead0[3];
    int v_l8;
};
struct Fr0_004b9f70 {
    int v_l140;
    int dead0[3];
    int v_l124;
    int v_l120;
    int dead1[3];
    int v_l104;
    int dead2[4];
    int v_l84;
    int dead3[3];
    int v_l68;
    int v_l64;
    int dead4[3];
    int v_l48;
    int v_l44;
    int dead5[3];
    int v_l28;
    int v_l24;
    int dead6[3];
    int v_l8;
};
#pragma pack(pop)
struct D_004b9d40 { void FUN_004b9d40(); };
// @ 0x004b9d40
void D_004b9d40::FUN_004b9d40()
{
    Fr0_004b9d40 fb;
    *(int*)(char*)(int)this = (int)g_013ef8d4;
    fb.v_l24 = (int)this + 152;
    fb.v_l8 = (int)(int)*(int*)(char*)fb.v_l24;
    for (; (unsigned int)fb.v_l8 < (unsigned int)*(int*)((char*)fb.v_l24 + 4); fb.v_l8 = fb.v_l8 + 472) {
    }
    ((C_004b1700*)fb.v_l24)->FUN_004b1700();
    *(int*)(char*)(int)this = (int)g_013ebcdc;
    *(int*)(char*)(int)this = (int)g_013eb938;
    return;
}
struct D_004b9f70 { void FUN_004b9f70(); };
// @ 0x004b9f70
void D_004b9f70::FUN_004b9f70()
{
    Fr0_004b9f70 fb;
    *(int*)(char*)(int)this = (int)g_013eeda4;
    fb.v_l24 = (int)this + 276;
    fb.v_l8 = (int)(int)*(int*)(char*)fb.v_l24;
    for (; (unsigned int)fb.v_l8 < (unsigned int)*(int*)((char*)fb.v_l24 + 4); fb.v_l8 = fb.v_l8 + 56) {
    }
    ((C_00427440*)fb.v_l24)->FUN_00427440();
    fb.v_l44 = (int)this + 252;
    fb.v_l28 = (int)(int)*(int*)(char*)fb.v_l44;
    for (; (unsigned int)fb.v_l28 < (unsigned int)*(int*)((char*)fb.v_l44 + 4); fb.v_l28 = fb.v_l28 + 4) {
    }
    ((C_00425990*)fb.v_l44)->FUN_00425990();
    fb.v_l64 = (int)this + 232;
    fb.v_l48 = (int)(int)*(int*)(char*)fb.v_l64;
    for (; (unsigned int)fb.v_l48 < (unsigned int)*(int*)((char*)fb.v_l64 + 4); fb.v_l48 = fb.v_l48 + 4) {
    }
    ((C_00425990*)fb.v_l64)->FUN_00425990();
    fb.v_l84 = (int)this + 212;
    fb.v_l68 = (int)(int)*(int*)(char*)fb.v_l84;
    for (; (unsigned int)fb.v_l68 < (unsigned int)*(int*)((char*)fb.v_l84 + 4); fb.v_l68 = fb.v_l68 + 4) {
    }
    ((C_00425990*)fb.v_l84)->FUN_00425990();
    ((C_0041e5d0*)((int)this + 192))->FUN_0041e5d0();
    fb.v_l120 = (int)this + 172;
    fb.v_l104 = (int)(int)*(int*)(char*)fb.v_l120;
    for (; (unsigned int)fb.v_l104 < (unsigned int)*(int*)((char*)fb.v_l120 + 4); fb.v_l104 = fb.v_l104 + 4) {
    }
    ((C_00425990*)fb.v_l120)->FUN_00425990();
    fb.v_l140 = (int)this + 152;
    fb.v_l124 = (int)(int)*(int*)(char*)fb.v_l140;
    for (; (unsigned int)fb.v_l124 < (unsigned int)*(int*)((char*)fb.v_l140 + 4); fb.v_l124 = fb.v_l124 + 140) {
    }
    ((C_004250b0*)fb.v_l140)->FUN_004250b0();
    *(int*)(char*)(int)this = (int)g_013ebcdc;
    *(int*)(char*)(int)this = (int)g_013eb938;
    return;
}

// ---- migrated from slice s004ba150 ----
extern void* g_vtblBase_ba150;
extern void* g_vtblLayer_ba150;
extern void* g_vtblRef_ba150;
extern void* g_vtbl750_ba150;
extern void* g_vtblEditor_ba150;
extern "C" {
    void FUN_004f3de0_ba150(void* a, void* b, int c, int d, int e, int f, char g);
    void* SP_cResourceBase_AsInterface_ba150(void* self, int type);
    void FUN_0046a7c0_ba150(void*);
    void FUN_004b00a0_ba150(void*);
    void FUN_0041eb80_ba150(void);
    void FUN_0041e640_ba150(void);
    void FUN_00404f90_ba150(void*);
    void FUN_0040f360_ba150(void*);
    void FUN_004e8a30_ba150(void* a);
    void* ResourceMgr_ba150();
}
extern int DAT_015da860_ba150, DAT_015da864_ba150, DAT_015da868_ba150, DAT_015da86c_ba150;
struct cResourceBase_ba150 { cResourceBase_ba150* AsInterface(int type); };
struct ValidityBits16_ba150 { int w[4]; };
void __cdecl CalculateValidity_004f3de0_ba150(void* sret, void* model, ValidityBits16_ba150 tests, bool stop);
class cEditorResource_ba150 {
public:
    void* mpVtbl0;
    int mRefCount;
    char pad[0x100];
    cEditorResource_ba150(int* src);
    void* AsInterface(int type) { return SP_cResourceBase_AsInterface_ba150(this, type); }
    void* CalculateValidity(void* sret, ValidityBits16_ba150 tests, bool stop);
};
class cRuntimeCreatureResource_ba150 {
public:
    cResourceBase_ba150* AsInterface(int type);
    void* zero();
};
template <int N> inline void ScratchSlots_ba150() { uint32_t s[N]; }
struct ResKey_ba150 { int mInstance, mType, mGroup; };

// @ 0x4bab30
cEditorResource_ba150::cEditorResource_ba150(int* src)
{
    ScratchSlots_ba150<16>();
    mpVtbl0 = &g_vtblBase_ba150;
    mpVtbl0 = &g_vtblLayer_ba150;
    mpVtbl0 = &g_vtblRef_ba150;
    long* pRef = (long*)((char*)this + 4);
    _InterlockedExchange(pRef, 0);
    *(ResKey_ba150*)((char*)this + 8) = *(ResKey_ba150*)((char*)src + 8);
    mpVtbl0 = &g_vtbl750_ba150;
    *(int*)((char*)this + 0x14) = *(int*)((char*)src + 0x14);
    mpVtbl0 = &g_vtblEditor_ba150;
    ((void(__thiscall*)(void*, void*))FUN_0046a7c0_ba150)((char*)this + 0x18, (char*)src + 0x18);
    ((void(__thiscall*)(void*, void*))FUN_004b00a0_ba150)((char*)this + 0x98, (char*)src + 0x98);
}

// @ 0x4bac30
void* cEditorResource_ba150::CalculateValidity(void* sret, ValidityBits16_ba150 tests, bool stop)
{    CalculateValidity_004f3de0_ba150(sret, this, tests, stop);
    return sret;
}

// @ 0x4bac80
cResourceBase_ba150* cRuntimeCreatureResource_ba150::AsInterface(int type)
{
    return type == 0x3e1c247
               ? (cResourceBase_ba150*)this
               : ((cResourceBase_ba150*)this)->AsInterface(type);
}

#pragma pack(push, 1)
struct Fr0_004bacc0 { int v_l24, v_l20, v_l16, v_l12; int dead0[1]; };
struct il2c_vc0_bad50 { virtual void s0(); virtual int s1(); };
struct C_00404f90 { void FUN_00404f90(); };
struct C_0040f360 { void FUN_0040f360(); };
struct C_0041e640_bad50 { void FUN_0041e640(); };
struct C_0041eb80_bad50 { void FUN_0041eb80(); };
struct Fr0_004bad50 { int dead0[2]; int v_l60; int dead1[13]; };
struct Fr1_004bad50 { int v_l72; };
#pragma pack(pop)
struct D_004bacc0 { int FUN_004bacc0(); };
// @ 0x004bacc0
int D_004bacc0::FUN_004bacc0()
{
    Fr0_004bacc0 fb;
    *(int*)(char*)(int)this = 0;
    fb.v_l12 = (int)this + 4;
    *(int*)(char*)fb.v_l12 = 0;
    fb.v_l16 = (int)this + 8;
    *(int*)(char*)fb.v_l16 = 0;
    fb.v_l20 = (int)this + 12;
    *(int*)(char*)fb.v_l20 = 0;
    *(int*)((char*)fb.v_l20 + 4) = 0;
    *(int*)((char*)fb.v_l20 + 8) = 0;
    fb.v_l24 = (int)this + 32;
    *(int*)(char*)fb.v_l24 = 0;
    *(int*)((char*)fb.v_l24 + 4) = 0;
    *(int*)((char*)fb.v_l24 + 8) = 0;
    return (int)this;
}
struct D_004bad50 { void FUN_004bad50(); };
// @ 0x004bad50
void D_004bad50::FUN_004bad50()
{
    Fr0_004bad50 fb;
    Fr1_004bad50 fa;
    ((C_0041eb80_bad50*)((int)this + 32))->FUN_0041eb80();
    ((C_0041e640_bad50*)((int)this + 12))->FUN_0041e640();
    fb.v_l60 = (int)this + 8;
    if ((int)*(int*)(char*)fb.v_l60 != 0) {
        ((C_00404f90*)(int)*(int*)(char*)fb.v_l60)->FUN_00404f90();
    }
    fa.v_l72 = (int)this + 4;
    if ((int)*(int*)(char*)fa.v_l72 != 0) {
        ((C_0040f360*)(int)*(int*)(char*)fa.v_l72)->FUN_0040f360();
    }
    if ((int)*(int*)(char*)(int)this != 0) {
        ((il2c_vc0_bad50*)(int)*(int*)(char*)(int)this)->s1();
    }
    return;
}

// ---- migrated from slice s004bafc0 (nonmatching) ----
namespace s004bafc0 {
struct ResourceKey_afc0 { uint32_t id, type, group; };
struct IRefCounted_afc0 { virtual void v0(); virtual void Release(); };
struct AutoRefSlot_afc0 { IRefCounted_afc0* p; void* AsPPVoidParam(); };
struct IResourceManager_afc0 {
    virtual void v0(); virtual void v4(); virtual void v8();
    virtual bool FindCached(ResourceKey_afc0* out, void* handle, int a, int b, int c, int d);
};
struct cEditorResource_afc0 : IRefCounted_afc0 { uint8_t pad[0x14]; uint32_t mType; };
struct cEditorCreature_afc0 : IRefCounted_afc0 {
    uint32_t pad4, f8, fC, f10;
    cEditorCreature_afc0* FUN_0046a630(IRefCounted_afc0* a);
    cEditorCreature_afc0* FUN_004b9da0();
};
struct cPropertyList_afc0 { bool GetDescription(uint32_t id); };
extern void* GetManager_afc0();
extern void* EditorAlloc_afc0(uint32_t size, const char* name, int, int, int, int);
extern void MakeBabyRuntimeCreature_afc0(cEditorCreature_afc0* c);
extern cEditorResource_afc0* InterfaceCast_afc0(IRefCounted_afc0** p);
extern bool FUN_0046d840_afc0(cEditorResource_afc0* res, cEditorCreature_afc0* c);
extern void SetCachingType_afc0(int, cEditorCreature_afc0* c);
extern void FUN_006ad010_afc0(cEditorCreature_afc0* c);
extern void FUN_006b2000_afc0(cEditorCreature_afc0* c, int v);
extern void* LoadCreatureData_afc0(IRefCounted_afc0** p);
extern cPropertyList_afc0* g_propertyList_afc0;
static inline void ReleaseRef_afc0(IRefCounted_afc0* p) { if (p) p->Release(); }

// @ 0x004bafc0
bool FUN_004bafc0(int* param_1, int* param_2) {
    IResourceManager_afc0* manager = (IResourceManager_afc0*)GetManager_afc0();
    ResourceKey_afc0 key;
    key.id = param_1[0];
    key.type = 0xf43029a;
    key.group = param_1[2];
    if ((((uint32_t)param_1[2] >> 0x18) & 0x1f) == 1) {
        ResourceKey_afc0 sub;
        sub.id = param_1[0];
        sub.type = param_1[1];
        sub.group = param_1[2] & 0xe0ffffff;
        IRefCounted_afc0* tmp = 0;
        void* handle = ((AutoRefSlot_afc0*)&tmp)->AsPPVoidParam();
        if (!FUN_004bafc0((int*)&sub, (int*)handle)) {
            ReleaseRef_afc0(tmp);
            return false;
        }
        cEditorCreature_afc0* c = (cEditorCreature_afc0*)EditorAlloc_afc0(0x128, "Editor", 0, 0, 0, 0);
        if (c)
            c = c->FUN_0046a630(tmp);
        if (c)
            c->v0();
        MakeBabyRuntimeCreature_afc0(c);
        c->f8 = key.id;
        c->fC = key.type;
        c->f10 = key.group;
        *param_2 = (int)c;
        ReleaseRef_afc0(tmp);
        return true;
    }

    IRefCounted_afc0* local18 = 0;
    void* h1 = ((AutoRefSlot_afc0*)&local18)->AsPPVoidParam();
    if (manager->FindCached(&key, h1, 0, 0, 0, 0)) {
        void* r = LoadCreatureData_afc0(&local18);
        if (r) {
            *param_2 = (int)r;
            ReleaseRef_afc0(local18);
            return true;
        }
        ReleaseRef_afc0(local18);
        return false;
    }

    void* h2 = ((AutoRefSlot_afc0*)&local18)->AsPPVoidParam();
    if (manager->FindCached((ResourceKey_afc0*)param_1, h2, 0, 0, 0, 0)) {
        cEditorResource_afc0* res = InterfaceCast_afc0(&local18);
        if (!res) {
            ReleaseRef_afc0(local18);
            return false;
        }
        uint32_t t = res->mType;
        if (t != 0xdfad9f51 && t != 0x9ea3031a && t != 0x372e2c04 &&
            t != 0xccc35c46 && t != 0x65672ade && t != 0x4178b8e8 &&
            t != 0x37148141 && t != 0xb8669ec9 && t != 0xbcd73e89 &&
            t != 0x6d5c48c) {
            ReleaseRef_afc0(local18);
            return false;
        }
        cEditorCreature_afc0* c = (cEditorCreature_afc0*)EditorAlloc_afc0(0x128, "Editor", 0, 0, 0, 0);
        if (c)
            c = c->FUN_004b9da0();
        if (c)
            c->v0();
        if (FUN_0046d840_afc0(res, c)) {
            c->f8 = key.id;
            c->fC = key.type;
            c->f10 = key.group;
            SetCachingType_afc0(0xb, c);
            FUN_006ad010_afc0(c);
            if (g_propertyList_afc0->GetDescription(0x26cd3c9))
                FUN_006b2000_afc0(c, 1);
            *param_2 = (int)c;
            ReleaseRef_afc0(local18);
            return true;
        }
        ReleaseRef_afc0(c);
        ReleaseRef_afc0(local18);
        return false;
    }

    ReleaseRef_afc0(local18);
    return false;
}
}  // namespace s004bafc0

// ---- migrated from slice s004ba150 (nonmatching): cEditorResource cell-upgrade copy ----
namespace s004ba150_cell {

template <int N> inline void ScratchSlots() { uint32_t s[N]; }

struct Vector3_s004ba150 {
    float x, y, z;
    Vector3_s004ba150() {}
    Vector3_s004ba150(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    float& operator[](int i) { return (&x)[i]; }
};
struct Matrix3_s004ba150 {
    Vector3_s004ba150 m[3];
    Vector3_s004ba150& operator[](int i) { return m[i]; }
};
Matrix3_s004ba150 operator*(const Matrix3_s004ba150& a, const Matrix3_s004ba150& b);   // 0x0041de20
extern Matrix3_s004ba150 kMatrix3Identity_s004ba150;                                   // 0x015d8364
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
inline float Abs_s004ba150(float x) { return (float)fabs(x); }
struct ColorRGB_s004ba150 { float r, g, b; };

struct cSPTransform_s004ba150 {
    uint16_t mnFlags;
    int16_t mnTransformCount;
    Vector3_s004ba150 mOffset;
    float mfScale;
    Matrix3_s004ba150 mRotation;
    cSPTransform_s004ba150();                                                            // 0x00409930
    void SetOffset(const Vector3_s004ba150& v) { mOffset = v; mnFlags |= 4; mnTransformCount++; }
    void SetRotation(Matrix3_s004ba150 m) { mRotation = m; mnFlags |= 2; mnTransformCount++; }
    void SetScale(float s) { mfScale = s; mnTransformCount++; }
};
struct cSPBoundingBox_s004ba150 {
    Vector3_s004ba150 mMin;
    Vector3_s004ba150 mMax;
    cSPBoundingBox_s004ba150();                                                          // 0x00409c00
    void Transform(const cSPTransform_s004ba150& t);                                     // 0x00409dd0
};
struct ResourceKey_s004ba150 {
    uint32_t mInstanceID, mTypeID, mGroupID;
    ResourceKey_s004ba150() : mInstanceID(0), mTypeID(0), mGroupID(0) {}
};
struct PartGroupID_s004ba150 {
    union {
        uint32_t mValue;
        struct {
            uint32_t mLow   : 8;
            uint32_t mMinor : 8;
            uint32_t mMajor : 8;
            uint32_t mPad   : 6;
            uint32_t mKind  : 2;
        };
    };
    PartGroupID_s004ba150(int major, int minor) { mValue = 0; mKind = 1; mMajor = major; mMinor = minor; }
};
struct Property_s004ba150 {
    uint32_t pad[4];
    uint16_t mnFlags;
    uint16_t mnType;
    bool* GetValueBool();                                                                // 0x0041e920
};
class cPropertyList_s004ba150 { public:
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void f20();
    virtual bool GetProperty(uint32_t id, Property_s004ba150*& out);                     // +0x24
};
bool GetPropertyAsKey_s004ba150(cPropertyList_s004ba150* pl, uint32_t id, ResourceKey_s004ba150& out);  // 0x006a1250
inline bool GetPropertyBool_s004ba150(cPropertyList_s004ba150* pl, uint32_t id, bool& value)
{
    Property_s004ba150* prop;
    if (pl && pl->GetProperty(id, prop) && prop->mnType == 1) {
        value = *prop->GetValueBool();
        return true;
    }
    return false;
}
struct IEditorPartData_s004ba150 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void f20(); virtual void f24(); virtual void f28(); virtual void f2c();
    virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3c();
    virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4c();
    virtual void f50();
    virtual bool GetBoundingBox(uint32_t instanceID, uint32_t groupID, float* handleWeights,
                                int handleCount, Vector3_s004ba150* pMin, Vector3_s004ba150* pMax);  // +0x54
    virtual cPropertyList_s004ba150* GetPropertyList(uint32_t instanceID, uint32_t groupID);         // +0x58
};
IEditorPartData_s004ba150* EditorPartData_s004ba150();                                    // 0x00401010
struct cEditorResourceBlock_s004ba150 {                                                    // 0x1d8
    uint32_t groupID;
    uint32_t instanceID;
    int      parentIndex;
    int      symmetricIndex;
    float    scale;
    Vector3_s004ba150  position;
    Vector3_s004ba150  triangleDirection;
    Vector3_s004ba150  trianglePickOrigin;
    Matrix3_s004ba150  orientation;
    Matrix3_s004ba150  userOrientation;
    uint32_t pad80[4];
    int      handlesCount;
    float    handleWeights[8];
    uint32_t padB4[73];
};
template <typename T>
struct vector_s004ba150 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t n) { return mpBegin[n]; }
};
struct cEditorResourceProperties_s004ba150 {
    uint32_t mModelType;
    uint32_t pad04[7];
    ColorRGB_s004ba150 mSkinColor1;
    ColorRGB_s004ba150 mSkinColor2;
    ColorRGB_s004ba150 mSkinColor3;
    uint32_t pad44[15];
};
class cEditorResource_s004ba150 {
public:
    virtual int AddRef();
    virtual int Release();
    uint32_t pad04[5];
    cEditorResourceProperties_s004ba150 mProperties;
    vector_s004ba150<cEditorResourceBlock_s004ba150> mBlocks;
    cEditorResource_s004ba150(const cEditorResource_s004ba150& other);                    // 0x004bab30
    const ColorRGB_s004ba150& GetSkinColor1() const { return mProperties.mSkinColor1; }
    bool CreateCellUpgradeCopy(cEditorResource_s004ba150** ppOut);
};
template <typename T>
struct intrusive_ptr_s004ba150 {
    T* mpObject;
    intrusive_ptr_s004ba150(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~intrusive_ptr_s004ba150() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    T* detach() { T* const temp = mpObject; mpObject = 0; return temp; }
};

// @ 0x004ba150
bool cEditorResource_s004ba150::CreateCellUpgradeCopy(cEditorResource_s004ba150** ppOut)
{
    bool result = false;
    if (mProperties.mModelType == 0xdfad9f51) {
        intrusive_ptr_s004ba150<cEditorResource_s004ba150> res =
            new("Editor/cEditorResource", 0, 0, 0, 0) cEditorResource_s004ba150(*this);
        res->mProperties.mModelType = 0x9ea3031a;
        res->mProperties.mSkinColor2 = res->GetSkinColor1();

        float minZ = 0.0f;
        cSPBoundingBox_s004ba150 bbox;
        cSPTransform_s004ba150 transform;

        for (uint32_t i = 0, n = res->mBlocks.size(); i < n; i++) {
            cEditorResourceBlock_s004ba150& block = res->mBlocks[i];
            bool ok = true;
            if (block.instanceID == 0xc15cfa84 &&
                block.groupID == PartGroupID_s004ba150(0x61, 0x60).mValue) {
                bbox.mMin.x = -0.19f;
                bbox.mMin.y = -0.07f;
                bbox.mMin.z = -0.35f;
                bbox.mMax.x = 0.19f;
                bbox.mMax.y = 0.07f;
                bbox.mMax.z = 0.03f;
            } else {
                ok = EditorPartData_s004ba150()->GetBoundingBox(block.instanceID, block.groupID,
                                                               block.handleWeights, block.handlesCount,
                                                               &bbox.mMin, &bbox.mMax);
            }
            if (ok) {
                transform.SetOffset(block.position);
                transform.SetRotation(block.userOrientation * block.orientation);
                transform.SetScale(block.scale);
                bbox.Transform(transform);
                float z = bbox.mMin[2];
                if (minZ > z)
                    minZ = z;
            }
        }

        for (uint32_t i = 0, n = res->mBlocks.size(); i < n; i++) {
            cEditorResourceBlock_s004ba150& block = res->mBlocks[i];
            block.position[2] -= minZ;
        }

        ResourceKey_s004ba150 key;
        for (uint32_t i = 0, n = res->mBlocks.size(); i < n; i++) {
            cEditorResourceBlock_s004ba150& block = res->mBlocks[i];
            cPropertyList_s004ba150* props = EditorPartData_s004ba150()->GetPropertyList(block.instanceID,
                                                                                         block.groupID);
            if (props) {
                bool resetUserOrientation = false;
                if (GetPropertyBool_s004ba150(props, 0x655296a, resetUserOrientation) && resetUserOrientation)
                    block.userOrientation = kMatrix3Identity_s004ba150;

                bool alignToAxis = false;
                if (GetPropertyBool_s004ba150(props, 0x6554604, alignToAxis) &&
                    Abs_s004ba150(block.position[0]) < 0.001f) {
                    if (block.orientation[1][1] > 0.0f) {
                        static const Vector3_s004ba150 kRight(1.0f, 0.0f, 0.0f);
                        static const Vector3_s004ba150 kDown(0.0f, 0.0f, -1.0f);
                        static const Vector3_s004ba150 kForward(0.0f, 1.0f, 0.0f);
                        block.orientation[0] = kDown;
                        block.orientation[1] = kForward;
                        block.orientation[2] = kRight;
                        block.userOrientation = kMatrix3Identity_s004ba150;
                    } else {
                        static const Vector3_s004ba150 kRight(1.0f, 0.0f, 0.0f);
                        static const Vector3_s004ba150 kUp(0.0f, 0.0f, 1.0f);
                        static const Vector3_s004ba150 kBack(0.0f, -1.0f, 0.0f);
                        block.orientation[0] = kUp;
                        block.orientation[1] = kBack;
                        block.orientation[2] = kRight;
                        block.userOrientation = kMatrix3Identity_s004ba150;
                    }
                }

                if (GetPropertyAsKey_s004ba150(props, 0xf45f59d7, key)) {
                    block.instanceID = key.mInstanceID;
                    block.groupID = key.mGroupID;
                }
            }
        }

        *ppOut = res.detach();
        result = true;
    }
    return result;
}

}  // namespace s004ba150_cell
