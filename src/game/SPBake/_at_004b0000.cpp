// src/game/SPBake/_at_004b0000.cpp -- migrated from slice(s) s004b2320, s004b11f0, s004b0490 by tools/migrate/rewrite.py
// Object file: SPBake/_at_004b0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <string.h>
#include <new>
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
void UninitializedCopyRef(AutoRef** result, AutoRef* first, AutoRef* last, AutoRef* dst); // 0x4b2220
void FillRef(AutoRef* first, AutoRef* last, const AutoRef* value);                    // 0x4b22b0
void CopyRef(AutoRef* first, AutoRef* last, AutoRef* dst);                            // 0x4551e0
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
generic_iterator<uint32_t*> uninitialized_fill_n_raw(generic_iterator<uint32_t*> first, uint32_t n, const uint32_t& value);  // 0x004AB450
}
namespace eastl {
inline uint32_t* uninitialized_fill_n_it(uint32_t* first, uint32_t n, const uint32_t& value)
{
    const generic_iterator<uint32_t*> r(uninitialized_fill_n_raw(generic_iterator<uint32_t*>(first), n, value));
    return r.base();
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
            ((GenIter*(__cdecl*)(GenIter*, GenIter, GenIter, GenIter, FalseType))(void*)UninitializedCopyRef)(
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
                CopyRef(position, (AutoRef*)pEnd, mpEnd);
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

// 0x004b0ef0: not byte-exact; the byte-exact version is the lifted one in match/slices/s004b0ef0/s004b0ef0.cpp
Record1d8Vector& Record1d8Vector::Assign(const Record1d8Vector& other)
{
    if (this != &other) {
        int n = (int)((other.mpEnd - other.mpBegin) / (int)sizeof(Elem1d8));
        if ((unsigned)((mpCapacity - mpBegin) / (int)sizeof(Elem1d8)) < (unsigned)n) {
            Elem1d8* pNewData = DoAllocateAndCopy(n, other.mpBegin, other.mpEnd);
            for (Elem1d8* p = mpBegin; p < mpEnd; ++p) {
            }
            if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
                operator delete[](mpBegin);
            mpBegin = pNewData;
            mpCapacity = mpBegin + n;
        } else if ((unsigned)((mpEnd - mpBegin) / (int)sizeof(Elem1d8)) < (unsigned)n) {
            Elem1d8* dst = mpBegin;
            const Elem1d8* src = other.mpBegin;
            const Elem1d8* srcEnd = other.mpBegin + (mpEnd - mpBegin) / (int)sizeof(Elem1d8);
            while (src != srcEnd) {
                *dst = *src;
                ++dst;
                ++src;
            }
            UninitializedCopy24(srcEnd, other.mpEnd, mpEnd);
        } else {
            Elem1d8* dst = mpBegin;
            for (const Elem1d8* src = other.mpBegin; src != other.mpEnd; ++src) {
                *dst = *src;
                ++dst;
            }
            for (Elem1d8* p = dst; p < mpEnd; ++p) {
            }
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

// eastl's DoInsertValues helpers for the 24-byte record, as retail's /Od body inlines them
namespace s24_4b1800 {
template <int N> inline void ScratchSlots() { int s[N]; }
struct V3W : eastl::Vector3 {   // Vector3 whose copy ctor is an inline forwarder to the out-of-line one
    V3W(const V3W& o) : eastl::Vector3(o) {}
};
struct S24X {
    V3W a, b;
    S24X(const S24X& x) : a(x.a), b(x.b) {}
    S24X& operator=(const S24X& o) { b = o.b; a = o.a; return *this; }
};
struct false_type_ { false_type_() {} };
struct has_trivial_relocate_ : false_type_ { has_trivial_relocate_() {} };
struct GenericIterator {   // eastl::generic_iterator<S24*>
    S24X* mIterator;
    explicit GenericIterator(S24X* const& x) : mIterator(x) {}
};
GenericIterator UninitCopyImpl(GenericIterator first, GenericIterator last, GenericIterator result, false_type_);  // 0x004b2400
void UninitFillNImpl(GenericIterator first, uint32_t n, const S24X& value, false_type_);                       // 0x00511990
S24X* UninitCopyA(S24X* first, S24X* last, S24X* result);     // 0x0050e7b0
S24X* UninitCopyB(S24X* first, S24X* last, S24X* result);     // 0x00424340
S24X* UninitMoveStart(S24X* first, S24X* last, S24X* result); // 0x00512000
inline void uninitialized_copy(S24X* first, S24X* last, S24X* result)
{
    const GenericIterator i(UninitCopyImpl(GenericIterator(first), GenericIterator(last), GenericIterator(result), has_trivial_relocate_()));
}
inline void uninitialized_fill_n_ptr(S24X* first, uint32_t n, const S24X& value)
{
    UninitFillNImpl(GenericIterator(first), n, value, has_trivial_relocate_());
}
struct copy_backward_impl {
    static S24X* do_copy(S24X* first, S24X* last, S24X* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};
inline void CopyBackward(S24X* first, S24X* last, S24X* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    copy_backward_impl::do_copy(first, last, dest);
}
inline void fill(S24X* first, S24X* last, const S24X& value)
{
    for (; first != last; ++first)
        *first = value;
}
inline void WalkBack(S24X* first, S24X* last, S24X* dest)
{
    const bool bHasTrivialDestructor = false;
    S24X* f;
    S24X* d = dest;
    for (f = first; f != last; ++f, ++d) {
    }
}
inline S24X* UninitCopyBack(S24X* first, S24X* last, S24X* dest)
{
    const bool bHasTrivialCopy = false;
    S24X* result = UninitMoveStart(first, last, dest);
    ScratchSlots<1>();
    WalkBack(first, last, dest);
    return result;
}
inline void FreeBlock(void* p, uint32_t)
{
    void* pBlock = p;
    EASTLFree(pBlock);
}
inline void DoFree(S24X* p, uint32_t n)
{
    if (p && ((uint32_t*)p)[-1])
        FreeBlock(p, n * sizeof(S24X));
}
}  // namespace s24_4b1800

// @ 0x004b1800
namespace eastl {
template <> void vector_s004b_11f0<S24>::DoInsertValues(S24* position_, uint32_t n, const S24& value_)
{
#define position ((s24_4b1800::S24X*)position_)
#define value (*(const s24_4b1800::S24X*)&value_)
#define mpEnd_ (*(s24_4b1800::S24X**)&mpEnd)
#define mpBegin_ (*(s24_4b1800::S24X**)&mpBegin)
#define mpCapacity_ (*(s24_4b1800::S24X**)&mpCapacity)
    typedef s24_4b1800::S24X T;
    if (n <= (uint32_t)(mpCapacity_ - mpEnd_)) {
        if (n > 0) {
            const T temp = value;
            const uint32_t nExtra = (uint32_t)(mpEnd_ - position);
            T* const pEnd = mpEnd_;
            if (n < nExtra) {
                s24_4b1800::uninitialized_copy(mpEnd_ - n, mpEnd_, mpEnd_);
                mpEnd_ += n;
                s24_4b1800::CopyBackward(position, pEnd - n, pEnd);
                s24_4b1800::fill(position, position + n, temp);
            } else {
                s24_4b1800::uninitialized_fill_n_ptr(mpEnd_, n - nExtra, temp);
                mpEnd_ += n - nExtra;
                s24_4b1800::UninitCopyA(position, pEnd, mpEnd_);
                mpEnd_ += nExtra;
                s24_4b1800::ScratchSlots<12>();
                s24_4b1800::fill(position, pEnd, temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd_ - mpBegin_);
        const uint32_t nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const uint32_t nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        T* const pNewData = nNewSize ? (T*)EASTL_Allocate(&mAllocator, nNewSize * sizeof(T), 4, 0) : 0;
        T* pNewEnd = s24_4b1800::UninitCopyB(mpBegin_, position, pNewData);
        s24_4b1800::ScratchSlots<8>();
        s24_4b1800::uninitialized_fill_n_ptr(pNewEnd, n, value);
        pNewEnd = s24_4b1800::UninitCopyBack(position, mpEnd_, pNewEnd + n);
        s24_4b1800::DoFree(mpBegin_, (uint32_t)(mpCapacity_ - mpBegin_));
        mpBegin_ = pNewData;
        mpEnd_ = pNewEnd;
        mpCapacity_ = pNewData + nNewSize;
    }
#undef position
#undef value
#undef mpEnd_
#undef mpBegin_
#undef mpCapacity_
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

// 0x004b2030: not byte-exact; the byte-exact version is the lifted one in match/slices/s004b2030/s004b2030.cpp
namespace eastl {
template <> void vector_s004b_11f0<uint32_t>::DoAssignValues(uint32_t n, const uint32_t& value)
{
    if (n > (uint32_t)(mpCapacity - mpBegin)) {
        vector_s004b_11f0<uint32_t> tmp(n, mAllocator);
        uninitialized_fill_n_outer(generic_iterator<uint32_t*>(tmp.mpBegin), n, value);
        tmp.mpEnd = tmp.mpBegin + n;
        swap(tmp);
    } else if (n > (uint32_t)(mpEnd - mpBegin)) {
        uint32_t* const pEnd = mpEnd;
        const uint32_t v = value;
        for (uint32_t* p = mpBegin; p != pEnd; ++p)
            *p = v;
        uninitialized_fill_n_it(mpEnd, n - (uint32_t)(mpEnd - mpBegin), value);
        mpEnd = mpEnd + (n - (uint32_t)(mpEnd - mpBegin));
    } else {
        FillN32(mpBegin, n, &value);
        erase_ool(mpBegin + n, mpEnd);
    }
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
