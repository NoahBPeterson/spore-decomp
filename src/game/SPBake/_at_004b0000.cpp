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
#include "EA/Random/RandomLinearCongruential.h"
#include "cSPVector3.h"
#include "SP/cIPropertyManager.h"
#include "SP/Accessor.h"
#include "EA/Variant.h"
#include "eastl/map.h"
typedef EA::Variant EAVariant;   // "Variant" is redefined below
struct BasicString { char* mpBegin; char* mpEnd; char* mpCapacity; BasicString* assign(const char* first, const char* last); };
extern float const kOne;
struct RefCounted;
struct Counted { int Release(); };
namespace mig_s00425240 { struct ObjectVector { void Free(); }; }
template <class T> struct PodVec_s0042_73f0;
struct Block56_s0042_7440;
void __fastcall DestroyVector56(PodVec_s0042_73f0<Block56_s0042_7440>* v);
struct NodeCursor { void* node; NodeCursor* Advance(); };
namespace eastl {
rbtree_node_base* RBTreeDecrement(const rbtree_node_base* pNode);
}
extern "C" void RBTreeInsert_009216a0(eastl::rbtree_node_base* pNode, eastl::rbtree_node_base* pNodeParent, eastl::rbtree_node_base* pNodeAnchor, int insertionSide);
struct cResourceBase_s006a_be20 { void* AsInterface(unsigned int type) const; };
namespace SP {
bool GetFloatProperty(cPropertyList const* list, unsigned int propertyID, float& result);
bool GetPropertyAsKeyInstance(cPropertyList const* list, unsigned int key, unsigned int* out);
}
bool FUN_006b2000(void* p, char flag);
unsigned int * Memset32(unsigned int *, unsigned int, int);
struct cEditorModelRes;
struct cEditorThumbRes;
bool BuildCreatureSkinBlocks(cEditorModelRes *, cEditorThumbRes *);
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
void ConstructArray(RefCounted** p, unsigned int n, RefCounted** src);                // 0x4b2320
extern "C" int __cdecl FUN_004b2220(int a4, int a8, int a12, int a16);                // 0x4b2220
void FillAutoRef(AutoRef *first, AutoRef *last, void **value);                    // 0x4b22b0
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

#pragma optimize("y", off)
#pragma pack(push, 1)
struct Fr0_004b0490 {
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    char dead0;
    unsigned char v_l11;
    unsigned char v_l10;
    unsigned char v_l9;
    int v_l8;
};
#pragma pack(pop)
struct S3_s004b0490 { int m0; int m1; int m2; };
// @ 0x004b0490
B24* Vec24::Erase24(B24* param_2, B24* param_3)
{
    Fr0_004b0490 fb;
    fb.v_l24 = *(int*)&mpEnd;
    fb.v_l10 = 0;
    fb.v_l9 = 0;
    fb.v_l11 = 0;
    fb.v_l20 = (int)param_2;
    fb.v_l16 = (int)param_3;
    for (; fb.v_l16 != fb.v_l24; fb.v_l20 = fb.v_l20 + 24, fb.v_l16 = fb.v_l16 + 24) {
        *(S3_s004b0490*)(fb.v_l20 + 12) = *(S3_s004b0490*)(fb.v_l16 + 12);
        *(S3_s004b0490*)fb.v_l20 = *(S3_s004b0490*)fb.v_l16;
    }
    fb.v_l8 = fb.v_l20;
    fb.v_l28 = fb.v_l8;
    for (; (unsigned int)fb.v_l28 < (unsigned int)mpEnd; fb.v_l28 = fb.v_l28 + 24) {
    }
    mpEnd = mpEnd - ((int)param_3 - (int)param_2) / 24 * 24;
    return (B24*)param_2;
}
#pragma optimize("", on)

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
                FillAutoRef(position, position + n, (void **)((const AutoRef*)&temp));
                ScratchSlots<2>();
            } else {
                H::UninitFillNPtr((AR*)mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                FUN_004551e0((int)position, (int)pEnd, (int)mpEnd);
                mpEnd += nExtra;
                FillAutoRef(position, (AutoRef*)pEnd, (void **)((const AutoRef*)&temp));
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

namespace eastl {
}  // namespace eastl

#pragma optimize("y", off)
struct C_0050e750_s004b1cc0 { int FUN_0050e750(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0050e7b0(...);
#pragma pack(push, 1)
struct Fr0_004b1cc0 {
    int dead0[13];
    int v_l112;
    int v_l108;
    int v_l104;
    char dead1;
    unsigned char v_l99;
    unsigned char v_l98;
    unsigned char v_l97;
    int v_l96;
    int v_l92;
    int v_l88;
    int v_l84;
    char dead2;
    unsigned char v_l79;
    unsigned char v_l78;
    unsigned char v_l77;
    int v_l76;
    int v_l72;
    int v_l68;
    int v_l64;
    int dead3[10];
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
struct Fr1_004b1cc0 {
    int dead0[1];
};
#pragma pack(pop)
struct S3_s004b1cc0 { int m0; int m1; int m2; };
// @ 0x004b1cc0
namespace eastl {
template <> void vector_s004b_11f0<S24>::DoAssignFromIterator(const S24* first, const S24* last, random_access_iterator_tag)
{
    Fr0_004b1cc0 fb;
    Fr1_004b1cc0 fa;
    fb.v_l8 = ((int)last - (int)first) / 24;
    if ((unsigned int)fb.v_l8 > (unsigned int)((*(int*)((char*)this + 8) - *(int*)(char*)this) / 24)) {
        fb.v_l12 = (int)((C_0050e750_s004b1cc0*)this)->FUN_0050e750((unsigned int)fb.v_l8, (unsigned int)first, (unsigned int)last);
        fb.v_l64 = *(int*)(char*)this;
        for (; (unsigned int)fb.v_l64 < (unsigned int)*(int*)((char*)this + 4); fb.v_l64 = fb.v_l64 + 24) {
        }
        fb.v_l76 = (*(int*)((char*)this + 8) - *(int*)(char*)this) / 24;
        fb.v_l72 = *(int*)(char*)this;
        if (fb.v_l72 != 0) {
            if (*(int*)((char*)fb.v_l72 - 4) != 0) {
                fb.v_l68 = fb.v_l72;
                operator delete[]((void *)((unsigned int)fb.v_l68));
            }
        }
        *(int*)(char*)this = fb.v_l12;
        *(int*)((char*)this + 4) = (int)(fb.v_l8 * 24 + *(int*)(char*)this);
        *(int*)((char*)this + 8) = *(int*)((char*)this + 4);
    } else {
        if ((unsigned int)fb.v_l8 <= (unsigned int)((*(int*)((char*)this + 4) - *(int*)(char*)this) / 24)) {
            fb.v_l92 = *(int*)(char*)this;
            fb.v_l78 = 0;
            fb.v_l77 = 0;
            fb.v_l79 = 0;
            fb.v_l88 = fb.v_l92;
            fb.v_l84 = (int)first;
            for (; fb.v_l84 != (int)last; fb.v_l88 = fb.v_l88 + 24, fb.v_l84 = fb.v_l84 + 24) {
                *(S3_s004b1cc0*)(fb.v_l88 + 12) = *(S3_s004b1cc0*)(fb.v_l84 + 12);
                *(S3_s004b1cc0*)fb.v_l88 = *(S3_s004b1cc0*)fb.v_l84;
            }
            fb.v_l16 = fb.v_l88;
            fb.v_l96 = fb.v_l16;
            for (; (unsigned int)fb.v_l96 < (unsigned int)*(int*)((char*)this + 4); fb.v_l96 = fb.v_l96 + 24) {
            }
            *(int*)((char*)this + 4) = fb.v_l16;
        } else {
            fb.v_l20 = (*(int*)((char*)this + 4) - *(int*)(char*)this) / 24 * 24 + (int)first;
            fb.v_l112 = *(int*)(char*)this;
            fb.v_l98 = 0;
            fb.v_l97 = 0;
            fb.v_l99 = 0;
            fb.v_l108 = fb.v_l112;
            fb.v_l104 = (int)first;
            for (; fb.v_l104 != fb.v_l20; fb.v_l108 = fb.v_l108 + 24, fb.v_l104 = fb.v_l104 + 24) {
                *(S3_s004b1cc0*)(fb.v_l108 + 12) = *(S3_s004b1cc0*)(fb.v_l104 + 12);
                *(S3_s004b1cc0*)fb.v_l108 = *(S3_s004b1cc0*)fb.v_l104;
            }
            *(int*)((char*)this + 4) = (int)FUN_0050e7b0((unsigned int)fb.v_l20, last, (unsigned int)*(int*)((char*)this + 4));
        }
    }
}
#pragma optimize("", on)
}  // namespace eastl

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
extern wchar_t gEmptyString16[];
struct ColorKey {
    float x, y, z;
    bool LessThan(float* b);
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
struct Str {
    void* mpBegin;
    void* mpEnd;
    void* mpCap;
    void Init();
};

// @ 0x004b52b0
bool ColorKey::LessThan(float* b)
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
void Str::Init()
{
    mpBegin = (void**)gEmptyString16;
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

namespace EA { namespace Random { class RandomLinearCongruential; } }
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }
namespace s004b7b80 { double __cdecl FUN_004b8900(EA::Random::RandomLinearCongruential& rng, double lo, double hi); }   // a number in [lo, hi]

namespace eastl {
class allocator_s004b6870 { public: allocator_s004b6870() {} };
// Three stack dwords retail reserves in the vector destructor (inlined library layers that leave no code).
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
template <typename T> class vector_s004b6870 { public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    vector_s004b6870(const allocator_s004b6870& a = allocator_s004b6870());
    ~vector_s004b6870() { DoDestroyValues(mpBegin, mpEnd); ScratchSlots<3>(); DoFree(); }
    void DoFree();
    static void DoDestroyValues(T* first, T* last) { for (; first < last; ++first) first->~T(); }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t n) { return mpBegin[n]; }
    void DoInsertValue(T* position, const T& value);
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new(mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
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

class cEditorModelObj { public:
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
void UpdateModelSkin(cEditorModelObj* model)
{
    model->Update();
    for (int i = 0, n = model->GetBlockCount(); i < n; i++) {
        cSPEditorBlock_s004b6870* block = model->GetBlock(i);
        if (block)
            block->UpdateSkin();
    }
    model->Update();
}

inline float RandomUnitFloat()
{
    return (float)::SP::sMathRandom.RandomDoubleUniform();
}

inline float MinSkinHue() { return 0.0f; }

inline float RandomSkinHue()
{
    return (float)s004b7b80::FUN_004b8900(::SP::sMathRandom, MinSkinHue(), g_13ec4d4);
}

// @ 0x4b76c0
void ApplySkinPaintThemeToModel(cEditorModelObj* model, void* theme)
{
    if (model && theme) {
    eastl::vector_s004b6870<SkinPaintEntry> lists[3];

    AutoRefCount<cThemeReader> pReader(new("Editor") cThemeReader());
    if (pReader) {
        pReader->Read(theme);
        cThemeNode* node = pReader->GetFirst(0, 0, 0, 0);
        while (node) {
            if (node->GetType() == 0xdee3d8a8) {
                ResourceKey propKey = node->mKey;
                AutoRefCount<cPropertyList> pList(0);
                if (SP::PropertyManager()->GetPropertyList(propKey.mInstanceID, g_15d71f8, pList.AsPointerRef())) {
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
            }
            node = pReader->GetNext(0, 0, 0, 0);
        }

        for (int i = 0; i < 3; i++) {
            model->SetSkinEffect(i, 0);
            model->SetSkinEffectSeed(i, ::SP::sMathRandom.RandomUint32Uniform(10000));
            int numValues = lists[i].size();
            if (i == 0) {
                if (numValues > 0)
                    model->SetSkinEffect(i, lists[i][0].mEffect);
                model->SetSkinColor(i, FUN_0067fe30(RandomSkinHue(), SkinPaintCurve(RandomUnitFloat()),
                                                    SkinPaintCurve(RandomUnitFloat())));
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
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }

// ---- migrated from slice s004b7b80 ----
namespace s004b7b80 {

extern void* g_vtbl;
template<int N> inline void ScratchSlots() { uint32_t s[N]; }

struct BaseCmp {
    unsigned char* SetEq(unsigned char* out, int a, int b);   // 0x4b8950
};
struct NodeKeyPos { uint32_t v[3]; };
struct NodeKey { uint32_t mId; NodeKeyPos mPos; float mW; void SetPos(const NodeKeyPos& pos) { mPos = pos; }
    uint32_t GetValue() const { uint32_t value = mPos.v[2]; return value; } };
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

static inline void CopyRootKey(NodeKey& k, Node* node)
{
    ScratchSlots<4>();   // 16 unused bytes in retail's /Od frame
    while (node->mpNext != 0)
        node = node->mpNext;
    k.mId = node->mKey.mId;
    k.SetPos(node->mKey.mPos);
    k.mW = node->mKey.mW;
}

static inline Node* GetRootNode(Node* node)
{
    while (node->mpNext != 0)
        node = node->mpNext;
    return node;
}

// @ 0x4b89c0
unsigned char* DerivedCmp::SetEqFromRoots(unsigned char* out, int p2, int a, int b, int p5, int p6)
{
    NodeKey k;
    CopyRootKey(k, (Node*)b);
    uint32_t key = k.GetValue();
    ((BaseCmp*)((char*)this - 0xc))->SetEq(out, (int)GetRootNode((Node*)a)->mKey.GetValue(), (int)key);
    return out;
}

struct PropObj { virtual void v0(); virtual void Release(); };
extern "C" {
    void* SP_PropertyManager();
    unsigned char SP_GetResourceTypeFromModelType();
    double __fastcall EA_RandomDoubleUniform(void* rng);   // 0x009360d0
}
void* operator new(size_t size, const char* name, int a, int b, int c, int d);   // 0x00f473a0

struct V3;
struct Col3 {
    float v[3];
    Col3() {}
    Col3(float a, float b, float c) { v[0] = a; v[1] = b; v[2] = c; }
    Col3(const V3& r);
    Col3& operator=(const V3& r);
    float& operator[](int i) { return v[i]; }
};
struct V3 {
    float x, y, z;
    V3(const Col3& c) : x(c.v[0]), y(c.v[1]), z(c.v[2]) { ScratchSlots<3>(); }   // unused words of retail's /Od frame
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
};
inline Col3::Col3(const V3& r) { ScratchSlots<3>(); v[0] = r.x; v[1] = r.y; v[2] = r.z; }
inline Col3& Col3::operator=(const V3& r) { ScratchSlots<3>(); v[0] = r.x; v[1] = r.y; v[2] = r.z; return *this; }
V3 __cdecl FUN_00413cc0(const V3& a, const V3& b, float t);

struct Color4 {
    float r, g, b, a;
    Color4(float r_, float g_, float b_, float a_);
};

extern "C" float g_13ebc4c;   // g_sixtyConst
extern "C" float g_1471064;   // g_halfConst
extern "C" float g_13ebca0;   // g_epsilonConst
extern cSPVector3 g_1514eb8;       // g_blackColor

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
    PropListRef* Reset();   // 0x0041d870
    PropList** AsPointerRef() { ScratchSlots<1>(); return &Reset()->mpObject; }
    PropList* get() { return mpObject; }
};
struct PropMgr {
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
    virtual void m10();
    virtual bool GetPropertyList(uint32_t inst, uint32_t group, void** out);
};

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
    void* mpData;
    AbilityBase(uint16_t id, uint16_t size, void* data);
};
struct AbilityItemData {};   // a message without data
struct AbilityItem : AbilityBase, AbilityItemData {
    virtual void v0();
    AbilityItem() : AbilityBase(0x244, sizeof(AbilityItemData), 0) { mpData = static_cast<AbilityItemData*>(this); }
};

struct SwatchMaterial {
    uint32_t mFlags;
    char pad8[0x4c - 8];
    cSPVector3 mColor;
    float mAlpha;
    char mLayer;
    void SetColor(const cSPVector3& color) { mFlags |= 2; mColor = color; }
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
    ShaderStateV();
    char pad4[0x70 - 4];
    void InsertResource(unsigned a, unsigned b);
    void setSlotU0(int idx, char v);
    void setSlotU1(int idx, char v);
    void setSlotV0(int idx, char v);
};
struct AbilityHost1c {
    virtual void v04();
    char pad4[4];
    ItemVec mItems;
    char pad14[8];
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

static inline void ReadFloatProp(PropList* list, uint32_t key, float& out)
{
    if (list) {
        PropVal* v;
        if (list->GetProperty(key, &v) && v->mType == 0xd)
            out = *v->GetFloat();
    }
}

// Sends the owner a two-colour skin paint: colour A, and grey blended towards colour B or A by the paint's amounts.
// @ 0x004b7b80
void FUN_004b7b80(uint32_t instId, Col3 colA, Col3 colB, void* owner, int arg1, int arg2)
{
    PropListRef props;
    AbilityHost* group = new ("Editor", 0, 0, 0, 0) AbilityHost();
    float baseAlpha = 1.0f;
    float glossLevel = 60.0f;
    float scale = 1.0f;
    float highAmount = 0.0f;
    float lowAmount = 0.0f;
    ColorAbility* colorData = new ("Editor", 0, 0, 0, 0) ColorAbility();
    AbilityItem* endItem = new ("Editor", 0, 0, 0, 0) AbilityItem();
    if (SP::PropertyManager()->GetPropertyList(instId, g_15d71f8, (SP::cPropertyList **)props.AsPointerRef())) {
        ReadFloatProp(props.get(), 0x562a3b7, baseAlpha);
        ReadFloatProp(props.get(), 0x226c551, glossLevel);
        ReadFloatProp(props.get(), 0x55d3d82, scale);
        ReadFloatProp(props.get(), 0x25e49bb, highAmount);
        ReadFloatProp(props.get(), 0x265fb07, lowAmount);
    }
    Col3 midGrey(0.5f, 0.5f, 0.5f);
    Col3 newColor = FUN_00413cc0(midGrey, colB, lowAmount);
    Col3 firstColor;
    if (highAmount > lowAmount) {
        firstColor = FUN_00413cc0(midGrey, colA, highAmount);
        newColor = firstColor;
    }
    colorData->mColorA = Color4(colA[0], colA[1], colA[2], baseAlpha);
    colorData->mColorB = Color4(newColor[0], newColor[1], newColor[2], glossLevel);
    group->mItems.resize(2);
    group->mItems[0] = (uint32_t*)colorData;
    group->mItems[1] = (uint32_t*)endItem;
    (*(void(__thiscall**)(void*, int, AbilityHost*, int))(*(int*)owner + 0xa4))(owner, arg1, group, arg2);
}

// The paint passed by value: a paint id and two colours whose copy constructor is out of line.
struct SkinColor_s004b8180 {
    float x, y, z;
    SkinColor_s004b8180(const SkinColor_s004b8180& v);   // 0x004098a0
    const float& operator[](int i) const { return (&x)[i]; }
};
struct PaintColor_s004b8180 : SkinColor_s004b8180 {
    PaintColor_s004b8180(const PaintColor_s004b8180& v) : SkinColor_s004b8180(v) {}
};
struct PaintInfo_s004b8180 {
    uint32_t mPaintId;
    PaintColor_s004b8180 mColor1;
    SkinColor_s004b8180 mColor2;
};
struct PropListRef_s004b8180 {
    ::SP::cPropertyList* mpObject;
    PropListRef_s004b8180() : mpObject(0) {}
    ~PropListRef_s004b8180() { if (mpObject) ((PropObj*)mpObject)->Release(); }
    ::SP::cPropertyList** AsPPTypeParam() { return (::SP::cPropertyList**)((PropListRef*)this)->AsPPVoidParam(); }
    operator ::SP::cPropertyList*() const { return mpObject; }
};
struct Color4_s004b8180 {
    float r, g, b, a;
    Color4_s004b8180(float r_, float g_, float b_, float a_) { r = r_; g = g_; b = b_; a = a_; }
};
struct SkinPaintMessage_s004b8180 {
    uint32_t mHeader[3];
    Color4_s004b8180 mColor1;
    Color4_s004b8180 mColor2;
    float mSpecular;
    float mAlpha;
    float mBumpScale;
    float mGloss;
};
struct TextureManager_s004b8180 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual unsigned GetTexture(uint32_t id, uint32_t group, int flags);
};
struct ModelWorld_s004b8180 {
    void SetMaterial(void* model, AbilityHost1c* material, int region)
    {
        typedef void (__thiscall *SetMaterialFn)(void*, void*, AbilityHost1c*, int);
        (*(SetMaterialFn**)this)[0xa4 / 4](this, model, material, region);
    }
};
inline bool ReadFloat_s004b8180(::SP::cPropertyList* list, uint32_t id, float& value) { return ::SP::GetFloatProperty(list, id, value); }
// @ 0x004b8180
void FUN_004b8180(PaintInfo_s004b8180 paint, ModelWorld_s004b8180* world, void* model, int region)
{
    if (region == 4 || region == 2 || region == 1 || region == 0xa || region == 0x12 || region == 0x13 ||
        region == 0x19 || region == 0x1a || region == 0x20 || region == 0x21 || region == 0x11) {
        ((void (*)(PaintInfo_s004b8180, ModelWorld_s004b8180*, void*, int))&FUN_004b7b80)(paint, world, model, region);
        return;
    } else if (region == 0x32) {
        return;
    }

    PropListRef_s004b8180 list;
    uint32_t key1 = 0;
    uint32_t c2Id = 0;
    uint32_t c3Id = 0;
    float brightness = 1.0f;
    float specular = 60.0f;
    float scale = 1.0f;
    float glossValue = 0.5f;
    float highAlpha = 0.5f;
    float color2Alpha = 0.5f;
    if (SP::PropertyManager()->GetPropertyList(paint.mPaintId, g_15d71f8, list.AsPPTypeParam())) {
        ::SP::GetPropertyAsKeyInstance(list, 0xb0e066a4, &key1);
        ::SP::GetPropertyAsKeyInstance(list, 0xb0e066a5, &c2Id);
        ::SP::GetPropertyAsKeyInstance(list, 0xb0e066a6, &c3Id);
        ::SP::GetFloatProperty(list, 0x562a3b7, brightness);
        ::SP::GetFloatProperty(list, 0x226c551, specular);
        ::SP::GetFloatProperty(list, 0x55d3d82, scale);
        ScratchSlots<9>();
        if (ReadFloat_s004b8180(list, 0x562a106, glossValue))
            glossValue = 1.0f / (glossValue + 0.0001f);
        else
            ::SP::GetFloatProperty(list, 0x2327a87, glossValue);
        ::SP::GetFloatProperty(list, 0x25e49bb, highAlpha);
        ::SP::GetFloatProperty(list, 0x265fb07, color2Alpha);
    }

    if (model != 0 && world != 0 && key1 != 0 && c2Id != 0) {
        AbilityHost1c* host = new ("Editor", 0, 0, 0, 0) AbilityHost1c();
        ShaderStateV* textures = new ("Editor", 0, 0, 0, 0) ShaderStateV();
        textures->InsertResource(0, ((TextureManager_s004b8180*)::SP::TextureManager())->GetTexture(key1, 0, 2));
        textures->InsertResource(1, ((TextureManager_s004b8180*)::SP::TextureManager())->GetTexture(c2Id, 0, 2));
        textures->setSlotU0(0, 1);
        textures->setSlotU1(0, 2);
        textures->setSlotV0(0, 2);
        textures->setSlotU0(1, 1);
        textures->setSlotU1(1, 2);
        textures->setSlotV0(1, 2);
        SkinPaintMessage_s004b8180* ability = (SkinPaintMessage_s004b8180*)new ("Editor", 0, 0, 0, 0) SwatchAbility();
        ScratchSlots<13>();
        ability->mColor1 = Color4_s004b8180(paint.mColor1[0], paint.mColor1[1], paint.mColor1[2], highAlpha);
        ability->mColor2 = Color4_s004b8180(paint.mColor2[0], paint.mColor2[1], paint.mColor2[2], color2Alpha);
        ScratchSlots<7>();
        ability->mAlpha = brightness;
        ability->mSpecular = specular;
        ability->mGloss = scale;
        ability->mBumpScale = glossValue;
        host->mItems.resize(2);
        host->mItems[0] = (uint32_t*)textures;
        host->mItems[1] = (uint32_t*)ability;
        world->SetMaterial(model, host, region);
    }
}

} using namespace ::s004b7b80; struct UIntVecOut {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    void push_back(const uint32_t& v);
    bool IsResourceType();
}; namespace s004b7b80 { using ::UIntVecOut;

// @ 0x4b8750
void FUN_004b8750(int a, void* b, UIntVecOut* c, unsigned d)
{
    ScratchSlots<4>();
    if (c != 0) {
        if (d == 0xffffffffu) {
            if (b != 0 && a != 0) {
                (*(void(__thiscall**)(void*, int, UIntVecOut*))((char*)*(void**)b + 0x54))(b, a, c);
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
    virtual void Dispatch() = 0;
    uint16_t mId;
    uint16_t mSize;
    void*    mpData;
    MessageHeader(uint16_t nId, uint16_t nSize) { mId = nId; mSize = nSize; mpData = 0; }
};
struct MessageRow { float v[4]; MessageRow() {} };
struct ColorRows { MessageRow mRows[2]; };
struct SwatchRows { MessageRow mRows[2]; float mExtra[4]; };
struct ColorMessage : MessageHeader, ColorRows {
    virtual void Dispatch() = 0;
    ColorMessage();
};
struct SwatchMessage : MessageHeader, SwatchRows {
    virtual void Dispatch() = 0;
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
double FUN_004b8900(EA::Random::RandomLinearCongruential& rng, double lo, double hi)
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
        ((::mig_s00425240::ObjectVector*)this)->Free();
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
            ::operator delete[](pBlock);
        }
    }
};

template <typename T> struct has_trivial_assign : public false_type {};
template <typename T> struct is_integral : public false_type {};

class fixed_vector_allocator_s5690 { public:
    uint32_t mOverflowAllocator;
    void* mpPoolBegin;
    void deallocate(void* p, uint32_t n)
    {
        if (p != mpPoolBegin) {
            void* pBlock = p;
            ::operator delete[](pBlock);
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
        return n ? (T*)EASTL_Allocate(&mAllocator, n * sizeof(T), 4, 0) : 0;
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


struct Element28 {
    uint32_t d[7];
    Element28(const Element28& x);
};
struct Entry32 {
    uint32_t mKey;
    Element28 mValue;
};
struct PaintFixedVector : public eastl::vector_s5690<Entry32, eastl::fixed_vector_allocator_s5690> {
    uint32_t mBuffer[(0x118 - 0x14) / 4];
    PaintFixedVector(const PaintFixedVector& x);
    PaintFixedVector& operator=(const PaintFixedVector& x)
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
struct PaintRecord11c {
    PaintFixedVector mEntries;
    Flag mFlag;
    PaintRecord11c(const PaintRecord11c& x) : mEntries(x.mEntries), mFlag(x.mFlag) { ScratchSlots<5>(); }
    PaintRecord11c& operator=(const PaintRecord11c& x);
};

// @ 0x4b6340
PaintRecord11c& PaintRecord11c::operator=(const PaintRecord11c& x)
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

typedef ::eastl::rbtree_node_base rbtree_node_base_s5690;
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

using ::eastl::RBTreeDecrement;

enum RBTreeSide { kRBTreeSideLeft, kRBTreeSideRight };

class allocator_s5690 { public:
    void deallocate(void* p, uint32_t n) { void* pBlock = p; ::operator delete[](pBlock); }
};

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
    node_type* DoAllocateNode() { return (node_type*)EASTL_Allocate(&mAllocator, sizeof(node_type), 4, 0); }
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
    ::RBTreeInsert_009216a0(pNodeNew, pNodeParent, &mAnchor, side);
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
        ((NodeCursor*)&itNext)->Advance();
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
template void eastl::vector_s5690<cSPVector3, eastl::sp_vector_allocator_s5690>::DoInsertValue(cSPVector3*, const cSPVector3&);
// @ 0x4b64b0
template PaintRecord11c* eastl::uninitialized_relocate(PaintRecord11c*, PaintRecord11c*, PaintRecord11c*);
// @ 0x4b66b0
template cSPVector3* eastl::uninitialized_relocate(cSPVector3*, cSPVector3*, cSPVector3*);
// @ 0x4b5f40
template Key16Tree::iterator Key16Tree::lower_bound(const Key16&);
// @ 0x4b6550 M0b5690::DoInsertValue
template UIntTree0::iterator UIntTree0::DoInsertValue(UIntTree0::iterator, const Pair0&, eastl::true_type);
// @ 0x4b6710 M1b5690::DoInsertValue
template UIntTree1::iterator UIntTree1::DoInsertValue(UIntTree1::iterator, const Pair1&, eastl::true_type);

namespace EA {
struct string8 : ::BasicString { uint32_t mAllocator; };
struct Variant_s5690 {
    string8 mString;
    uint16_t mFlags;
    uint16_t mType;
    void Construct(int type, int kind, const void* p, int size, bool b);
    Variant_s5690& operator=(const string8& s);
};

// @ 0x4b5dd0
Variant_s5690& Variant_s5690::operator=(const string8& s)
{
    if (mFlags & 4)
        ((EAVariant*)this)->Destruct(true);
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
extern "C" void* __cdecl memmove_nd(void* dst, const void* src, uint32_t n);
inline void operator delete(void* p) { ::operator delete[](p); }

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
            ::operator delete[](pBlock);
        }
    }
};

template <typename T> struct has_trivial_assign : public false_type {};
template <typename T> struct is_integral : public false_type {};

class fixed_vector_allocator_s6870 { public:
    uint32_t mOverflowAllocator;
    void* mpPoolBegin;
    void deallocate(void* p, uint32_t n)
    {
        if (p != mpPoolBegin) {
            void* pBlock = p;
            ::operator delete[](pBlock);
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
        return n ? (T*)EASTL_Allocate(&mAllocator, n * sizeof(T), 4, 0) : 0;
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

typedef ::eastl::rbtree_node_base rbtree_node_base_s6870;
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

using ::eastl::RBTreeDecrement;

enum RBTreeSide_s6870 { kRBTreeSideLeft, kRBTreeSideRight };

class allocator_s6870 { public:
    void deallocate(void* p, uint32_t n) { void* pBlock = p; ::operator delete[](pBlock); }
};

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
    node_type* DoAllocateNode() { return (node_type*)EASTL_Allocate(&mAllocator, sizeof(node_type), 4, 0); }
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
    ::RBTreeInsert_009216a0(pNodeNew, pNodeParent, &mAnchor, side);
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
        ((NodeCursor*)&itNext)->Advance();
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
    void* SP_cResourceBase_AsInterface2_9960(void* self, int type);
}
struct EditorResBase_9960 { void FUN_004329e0_9960(); };
struct EditorTagged_9960 { void* FUN_00429360_9960(char* pTag); };
struct cResourceBase_9960;
class cEditorResource_9960;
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
} struct PropertyList_s004328d0 { virtual void Slot0(); int mRefCount; int mKey[3]; PropertyList_s004328d0(); }; namespace s004b9960 { using ::PropertyList_s004328d0;
struct EdResourceMid_9960 : PropertyList_s004328d0 { int mField14; EdResourceMid_9960() : mField14(0) {} virtual void Slot0() = 0; };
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

// The allocator is default-constructed from an empty tag, like the ones of the larger resource.
struct EdDefaultAllocator_9960 {
    int mWords[2];
    EdDefaultAllocator_9960(const EdAllocTag_9960& tag = EdAllocTag_9960()) {}
    EdDefaultAllocator_9960(const EdDefaultAllocator_9960&) {}   // copies nothing
};
struct EdAllocatorVector_9960 {
    void *mpBegin, *mpEnd, *mpCapacity;
    EdDefaultAllocator_9960 mAllocator;
    EdAllocatorVector_9960(const EdDefaultAllocator_9960& allocator = EdDefaultAllocator_9960())
        : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(allocator) {}
};
// The smaller resource: the same settings and one vector.
struct EdSettingsResource_9960 : EdResourceMid_9960 {
    EdSettings_9960 mSettings;             // +0x18
    char pad5c[0x98 - 0x5c];
    EdAllocatorVector_9960 mVector;   // +0x98
    EdSettingsResource_9960();
    virtual void Slot0() = 0;
};

// @ 0x4b9c70
EdSettingsResource_9960::EdSettingsResource_9960()
{
    Memset32((unsigned int *)mSettings.mWords, 0, 0x20);
}

// @ 0x4b9da0
EdResource_9960::EdResource_9960()
{
    Memset32((unsigned int *)mSettings.mWords, 0, 0x20);
}

// @ 0x4ba120
class cEditorResource2_9960 {
public:
    cResourceBase_9960* AsInterface(int type);
};
cResourceBase_9960* cEditorResource2_9960::AsInterface(int type)
{
    if (type == 0x3c609f8) return (cResourceBase_9960*)this;
    return (cResourceBase_9960*)((cResourceBase_s006a_be20*)this)->AsInterface(type);
}

}  // namespace s004b9960

// ---- lifted byte-exact functions ----
extern "C" char vtbl_cEditorResource[];
extern "C" unsigned char g_013ebcdc[];
extern "C" unsigned char g_013ef8d4[];
extern "C" unsigned char g_013eeda4[];
struct C_004b1700 { int FUN_004b1700(); };
struct ByteBuf { ~ByteBuf(); };   // 0x0041e5d0
struct Vec140 { void Free(); };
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
    *(int*)(char*)(int)this = (int)vtbl_cEditorResource;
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
    DestroyVector56((PodVec_s0042_73f0<Block56_s0042_7440>*)fb.v_l24);
    fb.v_l44 = (int)this + 252;
    fb.v_l28 = (int)(int)*(int*)(char*)fb.v_l44;
    for (; (unsigned int)fb.v_l28 < (unsigned int)*(int*)((char*)fb.v_l44 + 4); fb.v_l28 = fb.v_l28 + 4) {
    }
    ((mig_s00425240::ObjectVector*)fb.v_l44)->Free();
    fb.v_l64 = (int)this + 232;
    fb.v_l48 = (int)(int)*(int*)(char*)fb.v_l64;
    for (; (unsigned int)fb.v_l48 < (unsigned int)*(int*)((char*)fb.v_l64 + 4); fb.v_l48 = fb.v_l48 + 4) {
    }
    ((mig_s00425240::ObjectVector*)fb.v_l64)->Free();
    fb.v_l84 = (int)this + 212;
    fb.v_l68 = (int)(int)*(int*)(char*)fb.v_l84;
    for (; (unsigned int)fb.v_l68 < (unsigned int)*(int*)((char*)fb.v_l84 + 4); fb.v_l68 = fb.v_l68 + 4) {
    }
    ((mig_s00425240::ObjectVector*)fb.v_l84)->Free();
    ((ByteBuf*)((int)this + 192))->ByteBuf::~ByteBuf();
    fb.v_l120 = (int)this + 172;
    fb.v_l104 = (int)(int)*(int*)(char*)fb.v_l120;
    for (; (unsigned int)fb.v_l104 < (unsigned int)*(int*)((char*)fb.v_l120 + 4); fb.v_l104 = fb.v_l104 + 4) {
    }
    ((mig_s00425240::ObjectVector*)fb.v_l120)->Free();
    fb.v_l140 = (int)this + 152;
    fb.v_l124 = (int)(int)*(int*)(char*)fb.v_l140;
    for (; (unsigned int)fb.v_l124 < (unsigned int)*(int*)((char*)fb.v_l140 + 4); fb.v_l124 = fb.v_l124 + 140) {
    }
    ((Vec140*)fb.v_l140)->Free();
    *(int*)(char*)(int)this = (int)g_013ebcdc;
    *(int*)(char*)(int)this = (int)vtbl_cEditorResource;
    return;
}

// ---- migrated from slice s004ba150 ----
extern "C" char vtbl_cILayer[];
extern void* g_vtblRef_ba150;
extern void* g_vtbl750_ba150;
extern void* g_vtblEditor_ba150;
extern "C" {
    void FUN_004f3de0_ba150(void* a, void* b, int c, int d, int e, int f, char g);
    void* SP_cResourceBase_AsInterface_ba150(void* self, int type);
    void FUN_004b00a0_ba150(void*);
    void FUN_0041eb80_ba150(void);
    void FUN_0041e640_ba150(void);
    void FUN_00404f90_ba150(void*);
    void FUN_0040f360_ba150(void*);
    void FUN_004e8a30_ba150(void* a);
    void* ResourceMgr_ba150();
}
extern int DAT_015da860_ba150, DAT_015da864_ba150, DAT_015da868_ba150, DAT_015da86c_ba150;
struct Bits128 { int w[4]; };
struct cSerializedModelRetail { cSerializedModelRetail(const cSerializedModelRetail& x); };   // 0x0046a7c0
void __cdecl CalculateValidity_004f3de0_ba150(void* sret, void* model, Bits128 tests, bool stop);
class PartObj {
public:
    void* mpVtbl0;
    int mRefCount;
    char pad[0x100];
    PartObj(int* src);
    void* AsInterface(int type) { return SP_cResourceBase_AsInterface_ba150(this, type); }
    void* CalculateValidity(void* sret, Bits128 tests, bool stop);
};
class cRuntimeCreatureResource_ba150 {
public:
    cResourceBase_s006a_be20* AsInterface(int type);
    void* zero();
};
template <int N> inline void ScratchSlots_ba150() { uint32_t s[N]; }
struct ResKey_ba150 { int mInstance, mType, mGroup; };

// @ 0x4bab30
PartObj::PartObj(int* src)
{
    ScratchSlots_ba150<16>();
    mpVtbl0 = &vtbl_cEditorResource;
    mpVtbl0 = (void**)vtbl_cILayer;
    mpVtbl0 = &g_vtblRef_ba150;
    long* pRef = (long*)((char*)this + 4);
    _InterlockedExchange(pRef, 0);
    *(ResKey_ba150*)((char*)this + 8) = *(ResKey_ba150*)((char*)src + 8);
    mpVtbl0 = &g_vtbl750_ba150;
    *(int*)((char*)this + 0x14) = *(int*)((char*)src + 0x14);
    mpVtbl0 = &g_vtblEditor_ba150;
    ((cSerializedModelRetail*)((char*)this + 0x18))->cSerializedModelRetail::cSerializedModelRetail(*(const cSerializedModelRetail*)((char*)src + 0x18));
    ((void(__thiscall*)(void*, void*))FUN_004b00a0_ba150)((char*)this + 0x98, (char*)src + 0x98);
}

// @ 0x4bac30
void* PartObj::CalculateValidity(void* sret, Bits128 tests, bool stop)
{    CalculateValidity_004f3de0_ba150(sret, this, tests, stop);
    return sret;
}

// @ 0x4bac80
cResourceBase_s006a_be20* cRuntimeCreatureResource_ba150::AsInterface(int type)
{
    return type == 0x3e1c247
               ? (cResourceBase_s006a_be20*)this
               : (cResourceBase_s006a_be20*)((cResourceBase_s006a_be20*)this)->AsInterface(type);
}

#pragma pack(push, 1)
struct Fr0_004bacc0 { int v_l24, v_l20, v_l16, v_l12; int dead0[1]; };
struct il2c_vc0_bad50 { virtual void s0(); virtual int s1(); };
struct C_00404f90 { void FUN_00404f90(); };
struct Fr0_004bad50 { int dead0[2]; int v_l60; int dead1[13]; };
struct Fr1_004bad50 { int v_l72; };
#pragma pack(pop)
struct WorldArray_00753900 { ~WorldArray_00753900(); };   // 0x0041e640
struct RefVector { ~RefVector(); };   // 0x0041eb80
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
    ((RefVector*)((int)this + 32))->RefVector::~RefVector();
    ((WorldArray_00753900*)((int)this + 12))->WorldArray_00753900::~WorldArray_00753900();
    fb.v_l60 = (int)this + 8;
    if ((int)*(int*)(char*)fb.v_l60 != 0) {
        ((C_00404f90*)(int)*(int*)(char*)fb.v_l60)->FUN_00404f90();
    }
    fa.v_l72 = (int)this + 4;
    if ((int)*(int*)(char*)fa.v_l72 != 0) {
        ((Counted*)(int)*(int*)(char*)fa.v_l72)->Release();
    }
    if ((int)*(int*)(char*)(int)this != 0) {
        ((il2c_vc0_bad50*)(int)*(int*)(char*)(int)this)->s1();
    }
    return;
}

#include "SPBake/LoadCreatureCallees.h"

// ---- migrated from slice s004bafc0 (nonmatching) ----
namespace s004bafc0 {
// Loads the creature named by `param_1`: from the cache, from its editor file, or, for a baby, by shrinking the adult.
// @ 0x004bafc0
bool FUN_004bafc0(int* param_1, int* param_2)
{
    using namespace LoadCreature;
    ResourceManager* pResourceManager = (ResourceManager*)SP::ResourceManager();
    ResourceKey key(0xf43029a, ((const ResourceKey*)param_1)->mInstance, ((const ResourceKey*)param_1)->mGroup);
    if (GroupID(((const ResourceKey*)param_1)->mGroup).mBits.mKind == 1)
    {
        ResourceKey adultKey(((const ResourceKey*)param_1)->mType, ((const ResourceKey*)param_1)->mInstance, WithKind(((const ResourceKey*)param_1)->mGroup, 0));
        ResourceRef<Creature> pAdult;
        if (FUN_004bafc0((int*)&adultKey, (int*)pAdult.AsParam()))
        {
            ResourceRef<Creature> pCreature((Creature*)new ("Editor", 0, 0, 0, 0) cRetailRuntimeCreature(*(const cRetailRuntimeCreature*)(Creature*)pAdult));
            SP::EditorUtils::MakeBabyRuntimeCreature((SP::cRuntimeCreatureResource*)(Creature*)pCreature);
            pCreature->SetKey(key);
            *(Creature**)param_2 = pCreature.Detach();
            return true;
        }
        return false;
    }
    ResourceRef<Resource> resource;
    if (pResourceManager->GetResource(key, resource.AsParam(), 0, 0, 0, 0))
    {
        Creature* pLoaded = LoadCreatureData(resource);
        if (pLoaded)
        {
            *(Creature**)param_2 = pLoaded;
            resource.Detach();
            return true;
        }
        return false;
    }
    if (pResourceManager->GetResource(*((const ResourceKey*)param_1), resource.AsParam(), 0, 0, 0, 0))
    {
        EditorResource* pEditor = (EditorResource*)QueryA((Unknown**)&resource);
        if (pEditor)
        {
            uint32_t type = pEditor->mType;
            const uint32_t kCellType = 0x6d5c48c;
            if (type == 0xdfad9f51 || type == 0x9ea3031a || type == 0x372e2c04 || type == 0xccc35c46 || type == 0x65672ade ||
                type == 0x4178b8e8 || type == 0x37148141 || type == 0xb8669ec9 || type == 0xbcd73e89 || type == kCellType)
            {
                ResourceRef<Creature> pNew((Creature*)new ("Editor", 0, 0, 0, 0) s004b9960::EdResource_9960());
                if (BuildCreatureSkinBlocks((cEditorModelRes*)pEditor, (cEditorThumbRes*)(Creature*)pNew))
                {
                    pNew->SetKey(key);
                    SetCachingType(0xb, (Creature*)pNew);
                    FUN_006ad010((char*)(Creature*)pNew);
                    if (AppProperties()->BoolProp(0x26cd3c9))
                        FUN_006b2000((Creature*)pNew, 1);
                    *(Creature**)param_2 = pNew.Detach();
                    return true;
                }
            }
            else
            {
                return false;
            }
        }
        else
        {
            return false;
        }
    }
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
struct Matrix3Rows { float v[9]; };
struct Matrix3_s004ba150 : Matrix3Rows {
    Matrix3_s004ba150() {}
    Matrix3_s004ba150(const Matrix3_s004ba150& o) : Matrix3Rows(o) {}
    Vector3_s004ba150& operator[](int i) { return ((Vector3_s004ba150*)this)[i]; }
};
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
    void SetRotation(const Matrix3_s004ba150& m) { mRotation = m; mnFlags |= 2; mnTransformCount++; }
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
};
inline uint32_t PartGroup(int major, int minor)
{
    PartGroupID_s004ba150 id;
    id.mValue = 0;
    id.mKind = 1;
    id.mMajor = major;
    id.mMinor = minor;
    return id.mValue;
}
} void* CopyRangeRet(void* out, void* a, void* b);   // 0x0041de20, out = a * b
struct PropertyValue {
    uint32_t pad[4];
    uint16_t mnFlags;
    uint16_t mnType;
}; namespace s004ba150_cell { using ::PropertyValue;
class cPropertyList_s004ba150 { public:
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void f20();
    virtual bool GetProperty(uint32_t id, PropertyValue*& out);                     // +0x24
};
bool GetPropertyAsKey_s004ba150(cPropertyList_s004ba150* pl, uint32_t id, ResourceKey_s004ba150& out);  // 0x006a1250
inline bool GetPropertyBool_s004ba150(cPropertyList_s004ba150* pl, uint32_t id, bool& value)
{
    PropertyValue* prop;
    if (pl && pl->GetProperty(id, prop) && prop->mnType == 1) {
        value = *((const EAVariant*)prop)->GetBool();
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
        intrusive_ptr_s004ba150<cEditorResource_s004ba150> copy =
            new("Editor/cEditorResource", 0, 0, 0, 0) cEditorResource_s004ba150(*this);
        copy->mProperties.mModelType = 0x9ea3031a;
        copy->mProperties.mSkinColor2 = copy->GetSkinColor1();

        float floorZ = 0.0f;
        cSPBoundingBox_s004ba150 bbox;
        cSPTransform_s004ba150 xform;

        for (uint32_t i = 0, blockCount = copy->mBlocks.size(); i < blockCount; i++) {
            cEditorResourceBlock_s004ba150& block = copy->mBlocks[i];
            bool ok = true;
            if (block.instanceID == 0xc15cfa84 &&
                block.groupID == PartGroup(0x61, 0x60)) {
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
                xform.SetOffset(block.position);
                xform.SetRotation(Matrix3_s004ba150(*(Matrix3_s004ba150*)CopyRangeRet(
                    &Matrix3_s004ba150(), &block.userOrientation, &block.orientation)));
                xform.SetScale(block.scale);
                bbox.Transform(xform);
                ScratchSlots<36>();   // Transform, not inlined
                float z = bbox.mMin[2];
                if (floorZ > z)
                    floorZ = z;
            }
        }

        for (uint32_t i = 0, blockCount = copy->mBlocks.size(); i < blockCount; i++) {
            cEditorResourceBlock_s004ba150& block = copy->mBlocks[i];
            block.position[2] -= floorZ;
        }

        ResourceKey_s004ba150 upgradeKey;
        for (uint32_t i = 0, blockCount = copy->mBlocks.size(); i < blockCount; i++) {
            cEditorResourceBlock_s004ba150& block = copy->mBlocks[i];
            cPropertyList_s004ba150* props = EditorPartData_s004ba150()->GetPropertyList(block.instanceID,
                                                                                         block.groupID);
            if (props) {
                bool reset = false;
                if (GetPropertyBool_s004ba150(props, 0x655296a, reset) && reset)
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

                if (GetPropertyAsKey_s004ba150(props, 0xf45f59d7, upgradeKey)) {
                    block.instanceID = upgradeKey.mInstanceID;
                    block.groupID = upgradeKey.mGroupID;
                }
            }
        }

        *ppOut = copy.detach();
        result = true;
    }
    return result;
}

}  // namespace s004ba150_cell

// Globals this file owns
extern "C" float g_13ec4d4 = 360.0f;   // 0x013ec4d4
extern "C" float g_15d75f0 = 0;   // 0x015d75f0
extern "C" uint32_t g_15d71f8 = 0;   // 0x015d71f8
namespace s004ba150_cell {
Matrix3_s004ba150 kMatrix3Identity_s004ba150;   // 0x015d8364
}
