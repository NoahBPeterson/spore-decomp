// src/game/SPGonzago/InteractionAgent.cpp -- migrated from slice(s) s005300d0, s0047c400, s0047b480, s0047a5a0, s00479830, s00478930, s00477930, s00475d00, s00474bd0, s00473e40, s00472b80, s004553b0, s00454330, s00401200 by tools/migrate/rewrite.py
// Object file: SPGonzago/InteractionAgent.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
#include "EA/RefCountTemplate.h"
#include "EA/Allocator/GlobalOperators.h"
#include <math.h>
#include <stdarg.h>
#include <new>
#include "rw/math/fpu/VectorTemplates.h"
#include "eastl/memory.h"
#include "types.h"
#include "SP/EastlStandIns.h"
#include "SP/cJob.h"
#include "SP/StrWriter.h"
#include "EA/ArgScript/cBlockCommandBase.h"
extern wchar_t gEmptyString16[];
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
extern "C" char const kEastlAllocFile[];
extern "C" char const kEditorAllocName[];
namespace mig_s0042dee0 { struct Elem56_s0042dee0; }
struct cEltArrayRef_s0047c400;
cEltArrayRef_s0047c400 * uninitialized_relocate_commit(cEltArrayRef_s0047c400 *, cEltArrayRef_s0047c400 *, cEltArrayRef_s0047c400 *);
unsigned int * CopyDestruct4(unsigned int *, unsigned int *, unsigned int *);
struct ModelRef;
ModelRef * copy(ModelRef *, ModelRef *, ModelRef *);
typedef rw::math::fpu::Matrix44Template<float, 0> Matrix44;
struct D_0047bf30 {  // defined in SPGonzago/_at_0047bf30.cpp
    int FUN_0047bf30(int, int);  // 0x0047bf30
};
struct cEltDescRaw {  // defined in SPBake/SPEditorExportUtilities.cpp
    cEltDescRaw* InitZero();  // 0x0046f1f0
};
void operator delete[](void*);  // 0x00f47380
struct P8;
P8** Shift8Out(P8**, P8*, P8*, P8*);  // 0x00479c00

// ---- helpers for the byte-exact lifted slice functions (s00478e00 / s0047ae60) ----
struct C_0047cf00 { void FUN_0047cf00(unsigned int); };     // 0x0047cf00
struct il2c_vc0 { virtual void s0(); virtual int s1(); };   // vtable-backed release (slot 1)
struct RecordEntry { RecordEntry(const RecordEntry& o); };  // 0x00423080
struct cEltDesc { cEltDesc(const cEltDesc& o); };           // 0x00401b80
namespace mig_s004248c0 { struct Elem32 { Elem32& operator=(const Elem32&); }; }  // 0x00424f10
struct Elem20_s0042_a220;
Elem20_s0042_a220* UninitMove20(Elem20_s0042_a220*, Elem20_s0042_a220*, Elem20_s0042_a220*);  // 0x0042a730
extern "C" int __cdecl FUN_0047c140(int a4, int a8, int a12); // 0x0047c140
extern "C" void __cdecl FUN_0047c8a0(...);                  // 0x0047c8a0
extern "C" void __cdecl FUN_0047c920(...);                  // 0x0047c920
extern "C" void __cdecl FUN_0047b290(...);                  // 0x0047b290
extern "C" void __cdecl FUN_0047cd20(...);                  // 0x0047cd20

// Preamble items the tool's verbatim emission drops for 0x00401930 (see
// work/migrate/report_s00401200_InteractionAgent.md): rewrite.py's needed_items() keeps `struct ArrayElement`
// but not this pointer-to-member typedef, because RS.item_names("typedef", ...) returns [] for
// `typedef ret (Class::*Name)();`.  Both are the slice's own text (s00401200 lines 190-199).
struct ArrayElement { };
typedef void (ArrayElement::*ElementCtorDtor)();

// ---- items of slice s00454330 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);        // 0x011e0744
struct BasicString { char* mpBegin; char* mpEnd; char* mpCapacity;
    BasicString* assign(const char* first, const char* last);
    BasicString* append(const char* first, const char* last);   // 0x00455d60
    char*        erase(char* first, char* last);                // 0x0045f080
};
// ---- items of slice s00454330 end

// ---- items of slice s004553b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* FUN_11e0744_alloc(unsigned int n);
// ---- items of slice s004553b0 end

// ---- items of slice s00472b80 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned int __cdecl strlen(const char* p);                          // inlined (intrinsic)
#pragma intrinsic(strlen)
void* EASTL_Allocate(void* alloc, uint32_t n, uint32_t align, uint32_t flags); // @ 0x0042dee0
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
struct sp_vector_allocator {
    uint32_t mDummy;
    void deallocate(void* p, uint32_t) { void* q = p; operator delete[](q); }
};
struct Counted { int Release(); };                                   // 0x40f360
struct AutoRefCount {
    Counted* mpObject;
    AutoRefCount() : mpObject(0) {}
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    static void operator delete(void* p) { operator delete[](p); }
};
struct Pair8 { int first; float second; Pair8() {} };                 // 8-byte, empty default ctor
template<class T> struct ResizeHoles { enum { N = 6 }; };
template<> struct ResizeHoles<AutoRefCount> { enum { N = 15 }; };
template<class T> T* uninitialized_copy_ptr(T* first, T* last, T* dest);   // out of line
template<class T> inline void destruct(T* first, T* last)
{ for (; first < last; ++first) first->~T(); }
template<class T> inline T* CopyRef(T* first, T* last, T* dest)
{
    const bool from = false, left = false, pos = false;
    { uint32_t unused[2]; }
    T* pSource = first;
    T* pDest = dest;
    for (; pSource != last; ++pSource, ++pDest) *pDest = *pSource;
    return pDest;
}
template<class T, int A>
struct vector {
    T* mpBegin; T* mpEnd; T* mpCapacity; sp_vector_allocator mAllocator;

    T* DoAllocate(uint32_t n) { return n ? (T*)EASTL_Allocate(&mAllocator, n * sizeof(T), A, 0) : 0; }
    void DoFree(T* p, uint32_t n) { if (p && ((int*)p)[-1]) mAllocator.deallocate(p, n); }

    void DoInsertValues(T* pos, uint32_t n, const T& v);   // out of line
    void erase(T* first, T* last);                         // out of line
    void insert(T* pos, uint32_t n, const T& v) { DoInsertValues(pos, n, v); }

    vector& operator=(const vector& x);
    T* AllocCopy(uint32_t n, T* first, T* last);           // out of line
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void reserve(uint32_t n);
    void resize(uint32_t n);
    void resize(uint32_t n, const T& v);
};
template<class T, int A>
vector<T,A>& vector<T,A>::operator=(const vector& x)
{
    if (&x != this) {
        const uint32_t n = x.size();
        if (n > (uint32_t)(mpCapacity - mpBegin)) {
            T* const pNewData = AllocCopy(n, x.mpBegin, x.mpEnd);
            ScratchSlots<9>();
            destruct(mpBegin, mpEnd);
            DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
            mpBegin = pNewData;
            mpCapacity = mpBegin + n;
        } else if (n > size()) {
            CopyRef(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            uninitialized_copy_ptr(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
            ScratchSlots<8>();
        } else {
            T* const position = CopyRef(x.mpBegin, x.mpEnd, mpBegin);
            destruct(position, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}
template<class T, int A>
void vector<T,A>::reserve(uint32_t n)
{
    if (n > (uint32_t)(mpCapacity - mpBegin)) {
        T* const pNewData = DoAllocate(n);
        uninitialized_copy_ptr(mpBegin, mpEnd, pNewData);
        destruct(mpBegin, mpEnd);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        const int nPrevSize = mpEnd - mpBegin;
        mpBegin = pNewData;
        mpEnd = pNewData + nPrevSize;
        mpCapacity = mpBegin + n;
    }
}
template<class T, int A>
void vector<T,A>::resize(uint32_t n)
{
    if (n > size()) {
        insert(mpEnd, n - size(), T());
        ScratchSlots<ResizeHoles<T>::N>();
    } else
        erase(mpBegin + n, mpEnd);
}
template<class T, int A>
void vector<T,A>::resize(uint32_t n, const T& v)
{
    if (n > size()) {
        insert(mpEnd, n - size(), v);
        ScratchSlots<ResizeHoles<T>::N>();
    } else
        erase(mpBegin + n, mpEnd);
}
// ---- items of slice s00472b80 end

// ---- items of slice s00473e40 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Elem16 { float x, y, z, w; Elem16() {} Elem16(const Elem16& o) : x(o.x), y(o.y), z(o.z), w(o.w) {} };
struct IRefCounted { virtual void v0(); virtual void Release(); };
template<class T> struct ResizeHoles_s0047_3e40 { enum { N = 6 }; };
template<> struct ResizeHoles_s0047_3e40<uint32_t> { enum { N = 4 }; };
template<class T> T* uninitialized_copy_ptr_s0047_3e40(T* first, T* last, T* dest);    // out of line (e.g. 0x004763a0)
template<class T> inline void destruct_s0047_3e40(T* first, T* last) { ScratchSlots<8>(); }
struct false_type2 { false_type2() {} };
struct Elem16Iter { Elem16* mIterator; Elem16Iter(Elem16* p) : mIterator(p) {} };
Elem16* CopyRange_Elem16(Elem16* first, Elem16* last, Elem16* dest);                       // @ 0x0047c1c0
Elem16Iter UninitializedCopy_Elem16(Elem16Iter first, Elem16Iter last, Elem16Iter dest, false_type2); // @ 0x0047a500
inline Elem16* uninitialized_copy_ptr_s0047_3e40(Elem16* first, Elem16* last, Elem16* dest)
{
    { bool bTrivial = false; }
    Elem16* const pResult = CopyRange_Elem16(first, last, dest);
    { uint32_t unused; }
    { bool bTrivial2 = false; }
    {
        Elem16* d = dest;
        Elem16* s = first;
        for (; s != last; ++s, ++d) {}
    }
    return pResult;
}
inline void destruct_s0047_3e40(Elem16* first, Elem16* last) {}
inline Elem16Iter uninitialized_copy(Elem16* first, Elem16* last, Elem16* dest)
{
    ScratchSlots<4>();
    char unusedFlag;
    return UninitializedCopy_Elem16(Elem16Iter(first), Elem16Iter(last), Elem16Iter(dest), false_type2());
}
struct AutoRefCount_s0047_3e40 {
    IRefCounted* mpObject;
    ~AutoRefCount_s0047_3e40() { if (mpObject) mpObject->Release(); }
    static void operator delete(void* p) { operator delete[](p); }
};
template<> struct ResizeHoles_s0047_3e40<AutoRefCount_s0047_3e40> { enum { N = 15 }; };
AutoRefCount_s0047_3e40* CopyRange_Ref(AutoRefCount_s0047_3e40* first, AutoRefCount_s0047_3e40* last, AutoRefCount_s0047_3e40* dest);              // @ 0x0042f530
AutoRefCount_s0047_3e40* uninitialized_copy_ptr_s0047_3e40(AutoRefCount_s0047_3e40* first, AutoRefCount_s0047_3e40* last, AutoRefCount_s0047_3e40* dest);     // @ 0x004e8c80
inline void destruct_s0047_3e40(AutoRefCount_s0047_3e40* first, AutoRefCount_s0047_3e40* last)
{
    for (; first < last; ++first)
        first->~AutoRefCount_s0047_3e40();
}
inline AutoRefCount_s0047_3e40* CopyRef_s0047_3e40(AutoRefCount_s0047_3e40* first, AutoRefCount_s0047_3e40* last, AutoRefCount_s0047_3e40* dest)
{
    // eastl::copy's type-trait flags; the names only fix their /Od slot order.
    const bool from = false, left = false, pos = false;
    { uint32_t unused[2]; }
    return CopyRange_Ref(first, last, dest);
}
template<class T, int A>
struct vector_s0047_3e40 {
    T* mpBegin; T* mpEnd; T* mpCapacity; sp_vector_allocator mAllocator;

    T* DoAllocate(uint32_t n) { return n ? (T*)EASTL_Allocate(&mAllocator, n * sizeof(T), A, 0) : 0; }
    void DoFree(T* p, uint32_t n) { if (p && ((int*)p)[-1]) mAllocator.deallocate(p, n); }

    void DoInsertValues(T* pos, uint32_t n, const T& v);   // out of line
    void DoInsertValueEnd(T* pos, const T& v);             // out of line
    void erase(T* first, T* last);                         // out of line 0x00621f50
    void insert(T* pos, uint32_t n, const T& v) { DoInsertValues(pos, n, v); }

    vector_s0047_3e40(const vector_s0047_3e40& x);
    vector_s0047_3e40& operator=(const vector_s0047_3e40& x);
    T* AllocCopy(uint32_t n, T* first, T* last);           // out of line
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void reserve(uint32_t n);
    void resize(uint32_t n);
    void resize(uint32_t n, const T& v);
    void push_back(const T& v);
};
template<class T, int A>
vector_s0047_3e40<T,A>::vector_s0047_3e40(const vector_s0047_3e40& x)
{
    const uint32_t n = (uint32_t)(x.mpEnd - x.mpBegin);
    mpBegin = DoAllocate(n);
    mpEnd = mpBegin;
    mpCapacity = mpBegin + n;
    mpEnd = uninitialized_copy(x.mpBegin, x.mpEnd, mpBegin).mIterator;
}
template<class T, int A>
vector_s0047_3e40<T,A>& vector_s0047_3e40<T,A>::operator=(const vector_s0047_3e40& x)
{
    if (&x != this) {
        const uint32_t n = x.size();
        if (n > (uint32_t)(mpCapacity - mpBegin)) {
            T* const pNewData = AllocCopy(n, x.mpBegin, x.mpEnd);
            ScratchSlots<9>();
            destruct_s0047_3e40(mpBegin, mpEnd);
            DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
            mpBegin = pNewData;
            mpCapacity = mpBegin + n;
        } else if (n > size()) {
            CopyRef_s0047_3e40(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            uninitialized_copy_ptr_s0047_3e40(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
            ScratchSlots<12>();
        } else {
            T* const position = CopyRef_s0047_3e40(x.mpBegin, x.mpEnd, mpBegin);
            destruct_s0047_3e40(position, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}
template<class T, int A>
void vector_s0047_3e40<T,A>::reserve(uint32_t n)
{
    if (n > (uint32_t)(mpCapacity - mpBegin)) {
        T* const pNewData = DoAllocate(n);
        uninitialized_copy_ptr_s0047_3e40(mpBegin, mpEnd, pNewData);
        destruct_s0047_3e40(mpBegin, mpEnd);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        const int nPrevSize = mpEnd - mpBegin;
        mpBegin = pNewData;
        mpEnd = pNewData + nPrevSize;
        mpCapacity = mpBegin + n;
    }
}
template<class T, int A>
void vector_s0047_3e40<T,A>::resize(uint32_t n)
{
    if (n > size()) {
        insert(mpEnd, n - size(), T());
        ScratchSlots<ResizeHoles_s0047_3e40<T>::N>();
    } else
        erase(mpBegin + n, mpEnd);
}
template<class T, int A>
void vector_s0047_3e40<T,A>::resize(uint32_t n, const T& v)
{
    if (n > size()) {
        insert(mpEnd, n - size(), v);
        ScratchSlots<ResizeHoles_s0047_3e40<T>::N>();
    } else
        erase(mpBegin + n, mpEnd);
}
template<class T, int A>
void vector_s0047_3e40<T,A>::push_back(const T& v)
{
    if (mpEnd < mpCapacity)
        ::new(mpEnd++) T(v);
    else
        DoInsertValueEnd(mpEnd, v);
}
// ---- items of slice s00473e40 end

// ---- items of slice s00474bd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
typedef unsigned short ushort;
template <int N> inline void ScratchSlots_s0047_4bd0() { uint s[N]; }
struct IRefObj {                       // ref-counted object: slot 0 = AddRef, slot 1 = Release
    virtual int AddRef();
    virtual int Release();
};
struct IndexVec;                       // 4-byte-element vector (StreamIndex pairs), +0x98 in the caller
struct StreamDesc {                    // 0x10 bytes (the "Desc" of s0046e450)
    int mCount;                        // +0x0
    void* mpData;                      // +0x4
    unsigned short mStride;            // +0x8
    unsigned short mStride2;           // +0xa
    IRefObj* mpOwner;                  // +0xc
    StreamDesc() { ((cEltDescRaw*)this)->InitZero(); }
    StreamDesc* init(int count, void* data, IRefObj* owner, int);   // 0x46f140
    StreamDesc* initFromVec(const IndexVec* v, IRefObj* owner, int); // 0x4755a0
};
struct P16;
struct V16 { P16* mpBegin; P16* mpEnd; P16* mpCapacity; void Insert(P16* position, uint n, const P16& value); };
struct V16_s00476dd0; struct V32_s00476dd0;
struct Vec16_s00476dd0 { V16_s00476dd0* EraseV16(V16_s00476dd0*, V16_s00476dd0*); };  // 0x004772a0
struct Vec32_s00476dd0 { V32_s00476dd0* EraseV32(V32_s00476dd0*, V32_s00476dd0*); };  // 0x00477380
struct Vec16 {
    StreamDesc* mpBegin; StreamDesc* mpEnd; StreamDesc* mpCapacity;
    void resize(uint n);
    void Insert(StreamDesc* pos, uint count, const StreamDesc& v) { int unused; ((V16*)this)->Insert((P16*)pos, count, *(const P16*)&v); }
};
struct StreamElem {                    // 0x20 bytes
    int mUsage;                        // +0x0
    int mIndex;                        // +0x4
    int mType;                         // +0x8
    int mSlot;                         // +0xc
    struct Desc {                      // +0x10, constructed through StreamDesc::init0
        int mCount; void* mpData; unsigned short mStride; unsigned short mStride2;
        struct Owner {
            IRefObj* mp;
            ~Owner() { if (mp) mp->Release(); }
        } mpOwner;
    } mDesc;
    StreamElem() : mUsage(0), mIndex(0), mType(0), mSlot(14) { ((cEltDescRaw*)&mDesc)->InitZero(); }
};
struct Vec32 {
    char* mpBegin; char* mpEnd; char* mpCapacity;
    char mAllocator[4];
    void resize(uint n);
    void reserve(uint n);
    int size() const;
    void Fill32(int a4, int a8, int a12);                          // 0x47ae60
    void Insert32(char* pos, uint count, const StreamElem& v) { int unused; Fill32((int)pos, (int)count, (int)&v); }
};
struct StreamIndex { short mStream; short mSub; };     // 4 bytes
struct IndexVec {                                      // 4-byte-element vector
    StreamIndex* mpBegin; StreamIndex* mpEnd; StreamIndex* mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    StreamIndex* begin() const { return mpBegin; }
};
int Vsnprintf8(char* dst, uint cap, const char* fmt, char* args);
namespace eastl {
struct basic_string_s0047_4bd0 {
    char* mpBegin; char* mpEnd; char* mpCapacity;
    basic_string_s0047_4bd0& append_sprintf_va_list(const char* fmt, void* args);
    void RangeInitialize(uint n);
};
}
// ---- items of slice s00474bd0 end

// ---- items of slice s00475d00 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct E12 { uint a, b, c; };
// ---- items of slice s00475d00 end

// ---- items of slice s00477930 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(memmove)
// ---- items of slice s00477930 end

// ---- items of slice s00478930 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* EASTL_Allocate(void* alloc, uint bytes, uint align, uint flags);   // @ 0x0042dee0
struct Counted_s0047_8930 : Counted {
    char pad[0x40];
    int mRefCount;
};
struct Str8 {
    char* mpBegin; char* mpEnd; char* mpCapacity;
    void resize(uint n);
};
int* CopyIntRange(int* first, int* last, int* dest);           // @ 0x0047c700
void DestroyInts(int* first, int* last);                       // @ 0x0047c660
int* MoveIntsBack(int* first, int* last, int* dst);            // @ 0x0047c010
void FillInts(int* dst, uint n, const int& v);                 // @ 0x0047c0d0
struct IntVec {
    int* mpBegin; int* mpEnd; int* mpCapacity;
    void IntVectorInsert(int* position, uint n, const int& value);
};
struct RefPtr {
    Counted_s0047_8930* mpObject;
    RefPtr& operator=(Counted_s0047_8930* p);
};
struct Elem29c {
    char pad[0x294];
    Counted_s0047_8930* m298;
    Elem29c() : m298(0) {}
};
void MoveElem29(Elem29c* dst, Elem29c* src);                   // @ 0x0047cf00
Elem29c* Copy29Range(Elem29c* first, Elem29c* last, Elem29c* dest); // @ 0x0047c140
void Construct29Range(Elem29c* dst, uint n, const Elem29c& v);      // 0x0047c920
void Shift29(Elem29c* first, Elem29c* last);                        // @ 0x0047c8a0
void Fill29(Elem29c* dst, uint n, const Elem29c& v);                // @ 0x0047bbf0
struct Vec29c {
    Elem29c* mpBegin; Elem29c* mpEnd; Elem29c* mpCapacity;
    void Elem29Insert(Elem29c* position, uint n, const Elem29c& value);
};
struct E12_s0047_8930 { float x, y, z; };
struct cSPVector3;
namespace s004b5690 { namespace eastl { template<class T> T* uninitialized_relocate(T*, T*, T*); } }  // 0x004b66b0
void  Construct12Range(void* dst, uint n, const void* v);             // @ 0x0047ca00
namespace s004b6870e { struct Vec3f_s6870; namespace eastl { template<class T> T* uninitialized_relocate_start(T*, T*, T*); } }  // 0x004b6bf0
struct AllocHolder { void* mpData; };
struct Vec12 {
    E12_s0047_8930* mpBegin; E12_s0047_8930* mpEnd; E12_s0047_8930* mpCapacity;
    AllocHolder alloc;                    // +0xc
    void Elem12Insert(E12_s0047_8930* position, uint n, const E12_s0047_8930& value);
};
// ---- items of slice s00478930 end

// forward declarations: helpers defined later in VA order (rewrite.py forward_protos)
void Shift12Out(E12_s0047_8930** out, E12_s0047_8930* first, E12_s0047_8930* last, E12_s0047_8930* dest);   // defined at 0x004797a0, called earlier in the TU

// ---- items of slice s00479830 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct P8  { uint a, b; };
struct P16 { uint a, b, c, d; };
struct AllocBlock { uint mPad0; uint mHeapFlag; };
struct V8 { P8* mpBegin; P8* mpEnd; P8* mpCapacity; uint mAlloc; void Insert8(P8* position, uint n, const P8& value); };
void  Construct8 (void* dst, uint n, const void* v);          // @ 0x0047ca70
extern "C" void* UninitCopy8Destruct(void* first, void* last, void* dest) throw(...);  // @ 0x004763a0
void* Copy8Range (const void* first, const void* last, void* dest);  // @ 0x00476290
void  Construct16(void* dst, uint n, const void* v);          // @ 0x0052c8f0
void* Copy16Range(const void* first, const void* last, void* dest);
int*  Shift16Range(int* out, int* first, int* last, int* dest);    // @ 0x00541450
struct Elem16Iter_s0047_9830 { P16* mIterator; Elem16Iter_s0047_9830(P16* p) : mIterator(p) {} };
// ---- items of slice s00479830 end

// ---- items of slice s0047a5a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct VM44 { Matrix44* mpBegin; Matrix44* mpEnd; Matrix44* mpCapacity; void Insert(Matrix44* position, uint n, const Matrix44& value); };
void  ConstructM44(void* dst, uint n, const void* v);          // @ 0x0047cbe0
void  ShiftM44(void* out, void* first, void* last, void* dest); // @ 0x0047cb60
void* UninitCopyM44(const void* first, const void* last, void* dest); // @ 0x0045dc00
void  Shift16(void* out, void* first, void* last, void* dest);  // @ 0x0047cc40
void* Copy16(const void* first, const void* last, void* dest);  // @ 0x0047c240
struct Elem20
{
    uint32_t w0, w1, w2, w3, w4;
    Elem20& operator=(const Elem20& o)
    {
        w0 = o.w0; w1 = o.w1; w2 = o.w2; w3 = o.w3; w4 = o.w4;
        return *this;
    }
};
struct Elem32
{
    uint32_t w0, w1, w2, w3;
    uint32_t h0, h1, h2, h3;                 // 0x10-byte Handle
    Elem32(const Elem32& src);               // 0x00423080
    Elem32& operator=(const Elem32& src);    // 0x00424f10
};
struct Vec32Alloc { uint32_t mPad; };        // empty EASTL allocator, occupies 4 bytes
void    Construct32(Elem32* dst, uint n, const Elem32& value);            // 0x0047cd20
void    ShiftUp32(void** out, Elem32* first, Elem32* last, Elem32* dest); // 0x0047b290
Elem32* UninitMove32(Elem32* first, Elem32* last, Elem32* dest);          // 0x0042a730
struct Vec32_s0047_a5a0
{
    Elem32*    mpBegin;
    Elem32*    mpEnd;
    Elem32*    mpCapacity;
    Vec32Alloc mAllocator;

    void DoInsertValues(Elem32* position, uint n, const Elem32& value);
};
// ---- items of slice s0047a5a0 end

// forward declarations: helpers defined later in VA order (rewrite.py forward_protos)
Matrix44* CopyM44Range(Matrix44* first, Matrix44* last, Matrix44* dest);   // defined at 0x0047a9a0, called earlier in the TU

// ---- items of slice s0047b480 begin (TODO(rewrite): local stubs, replace by canonical classes)
template <int N> inline void ScratchSlots_s0047_b480() { unsigned int slots[N]; }
struct E16 { float a, b, c, d; };
struct M33 { float m[12]; };
void  MoveBig(void* dst, void* src);                     // copy-construct a 0x29c element (0x0047bbf0)
struct ModelRecord;
ModelRecord* uninitialized_relocate_commit(ModelRecord* first, ModelRecord* last, ModelRecord* dest);  // @ 0x0047c980
extern "C" void* __cdecl memset(void* p, int c, uint n);          // 0x011e073e
struct Str8_s0047_b480 {
    char* mpBegin; char* mpEnd; char* mpCapacity;
    Str8_s0047_b480* resize(uint n, char c);  // 0x00478930 (Str8::resize)
};
struct cSPMatrix3_s0047_b480 : rw::math::fpu::Matrix33Template<float, 0> { // 0x24 bytes
    cSPMatrix3_s0047_b480() {}
    // Inline copy ctor: reserves the frame slots the original leaves behind, then
    // delegates the actual copy to Matrix33Template<float,0>::Assign @ 0x0041cb40.
    cSPMatrix3_s0047_b480(const cSPMatrix3_s0047_b480& o) { ScratchSlots_s0047_b480<11>(); Assign(o); }
};
struct cSPTransform_s0047_b480 {                                   // 0x38 bytes
    unsigned short mFlags;                              // +0x00
    unsigned short mModCount;                           // +0x02
    float mTranslation[3];                              // +0x04
    float mScale;                                       // +0x10
    float mRotation[9];                                 // +0x14
    cSPTransform_s0047_b480& operator=(const cSPTransform_s0047_b480& o);     // 0x00537dc0
};
namespace mig_s0042dee0 { Elem56_s0042dee0 *UninitCopyA56(Elem56_s0042dee0 *first, Elem56_s0042dee0 *last, Elem56_s0042dee0 *dest); }                                  // 0x0042e510
struct RandomAccessTag { };
namespace mig_s0042dee0 { struct TransformVec { Elem56_s0042dee0* AllocCopy(unsigned int, Elem56_s0042dee0*, Elem56_s0042dee0*); }; }  // 0x0042e4b0
struct TransformVec {                                   // begin, end, capacity, allocator
    cSPTransform_s0047_b480* mpBegin;                              // +0x00
    cSPTransform_s0047_b480* mpEnd;                                // +0x04
    cSPTransform_s0047_b480* mpCapacity;                           // +0x08
    uint32_t mAllocator;                                // +0x0c

    static cSPTransform_s0047_b480* CopyImpl(const cSPTransform_s0047_b480* first, const cSPTransform_s0047_b480* last,
                                  cSPTransform_s0047_b480* dest, bool b0, bool b1, bool b2)
    {
        for (; first != last; ++dest, ++first)
            *dest = *first;
        return dest;
    }
    static cSPTransform_s0047_b480* Copy(const cSPTransform_s0047_b480* first, const cSPTransform_s0047_b480* last,
                              cSPTransform_s0047_b480* dest)
    {
        bool b2 = false, b0 = false, b1 = false;
        return CopyImpl(first, last, dest, b0, b1, b2);
    }
    static void DoDestroyValues(cSPTransform_s0047_b480* first, cSPTransform_s0047_b480* last)
    {
        for (; first < last; ++first) {}
    }
    void DoFree(cSPTransform_s0047_b480* p, uint)
    {
        if (p && ((int*)p)[-1] != 0) {
            void* q = p;
            operator delete[](q);
        }
    }
    void DoAssignFromIterator(const cSPTransform_s0047_b480* first, const cSPTransform_s0047_b480* last,
                              RandomAccessTag tag);
};
struct SortKey {
    float mKey[2];
    SortKey(const SortKey& o) { mKey[0] = o.mKey[0]; mKey[1] = o.mKey[1]; }
    float& operator[](int i) { return mKey[i]; }
    const float& operator[](int i) const { return mKey[i]; }
};
struct KeyLess {
    bool operator()(const SortKey& a, const SortKey& b) const { return a[0] < b[0]; }
};
SortKey* GetPartition(SortKey* first, SortKey* last, SortKey pivot, KeyLess pred);  // 0x0047c400
void     PartialSort(SortKey* first, SortKey* middle, SortKey* last, KeyLess pred); // 0x0047c4e0
struct Vec3f {                                         // user copy ctor/assign: inline pointer temps
    float v[3];
    Vec3f() {}
    Vec3f(const Vec3f& o) { v[0] = o.v[0]; v[1] = o.v[1]; v[2] = o.v[2]; }
    void operator=(const Vec3f& o) { v[0] = o.v[0]; v[1] = o.v[1]; v[2] = o.v[2]; }
};
struct Vec4f {
    float v[4];
    Vec4f() {}
    Vec4f(const Vec4f& o) { v[0] = o.v[0]; v[1] = o.v[1]; v[2] = o.v[2]; v[3] = o.v[3]; }
};
struct Obj8C {                                          // 0x8c bytes
    uint16_t mFlags0;                                   // +0x00
    uint16_t mCount2;                                   // +0x02
    uint16_t m4;                                        // +0x04
    uint16_t m6;                                        // +0x06
    uint16_t m8;                                        // +0x08
    uint8_t mA;                                         // +0x0a
    uint8_t mB;                                         // +0x0b
    uint16_t mC;                                        // +0x0c
    uint16_t mE;                                        // +0x0e
    uint8_t m10;                                        // +0x10
    uint8_t m11;                                        // +0x11
    uint16_t m12;                                       // +0x12
    Vec3f mV14;                                         // +0x14
    Vec3f mV20;                                         // +0x20
    float m2C;                                          // +0x2c
    cSPMatrix3_s0047_b480 mRot30;                                  // +0x30
    Vec3f mV54;                                         // +0x54
    Vec3f mV60;                                         // +0x60
    float m6C, m70, m74, m78;                           // +0x6c
    float m7C;                                          // +0x7c
    uint32_t m80;                                       // +0x80
    uint32_t m84;                                       // +0x84
    uint32_t m88;                                       // +0x88
    Obj8C(const Obj8C& o);
};
struct Blk40D { uint32_t m[0x28]; };                    // 160 bytes
struct Blk10D { uint32_t m[0x0a]; };                    //  40 bytes
struct Blk64D { uint32_t m[0x40]; };                    // 256 bytes
struct Blk16D { uint32_t m[0x10]; };                    //  64 bytes
struct RefObj40 {                                       // refcount at +0x40
    uint32_t mPad[0x10];
    int mRefCount;                                      // +0x40
    void AddRef() { ++mRefCount; }
};
struct ObjPtr298 {                                      // AutoRefCount-style member
    RefObj40* mpObj;
    ObjPtr298(const ObjPtr298& o) : mpObj(o.mpObj) { if (mpObj) mpObj->AddRef(); }
};
struct Obj29C {                                         // 0x29c bytes
    uint32_t m0;                                        // +0x000
    Blk40D m4;                                          // +0x004
    Blk10D mA4;                                         // +0x0a4
    uint32_t mCC;                                       // +0x0cc
    uint32_t mD0;                                       // +0x0d0
    uint32_t mD4;                                       // +0x0d4
    uint32_t mD8;                                       // +0x0d8
    uint32_t mDC;                                       // +0x0dc
    Vec3f mE0;                                          // +0x0e0
    uint32_t mEC;                                       // +0x0ec
    Vec3f mF0;                                          // +0x0f0
    Vec3f mFC;                                          // +0x0fc
    Vec3f m108;                                         // +0x108
    Vec4f m114;                                         // +0x114
    Vec3f m124;                                         // +0x124
    Vec3f m130;                                         // +0x130
    float m13C;                                         // +0x13c
    float m140;                                         // +0x140
    uint32_t m144;                                      // +0x144
    uint32_t m148;                                      // +0x148
    uint32_t m14C;                                      // +0x14c
    uint32_t m150;                                      // +0x150
    uint32_t m154;                                      // +0x154
    Blk64D m158;                                        // +0x158
    Blk16D m258;                                        // +0x258
    ObjPtr298 mObj298;                                  // +0x298
    Obj29C(const Obj29C& o);
};
void MoveBig(void* dst, void* src)
{
    new (dst) Obj29C(*(const Obj29C*)src);
}
// ---- items of slice s0047b480 end

// forward declarations: helpers defined later in VA order (rewrite.py forward_protos)
const SortKey& Median(const SortKey& a, const SortKey& b, const SortKey& c, KeyLess pred);   // defined at 0x0047c2c0, called earlier in the TU

// ---- items of slice s0047c400 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" long __cdecl _InterlockedIncrement(volatile long*);
#pragma intrinsic(_InterlockedIncrement)
struct FloatKeyPair {
    float x, y;
    FloatKeyPair(const FloatKeyPair& v) { x = v.x; y = v.y; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct FloatKeyLess {
    bool operator()(const FloatKeyPair& a, const FloatKeyPair& b) const { return a[0] < b[0]; }
};
void make_heap(FloatKeyPair* first, FloatKeyPair* last, FloatKeyLess compare);
void adjust_heap(FloatKeyPair* first, int topPosition, int heapSize, int position, FloatKeyPair value, FloatKeyLess compare);
void pop_heap(FloatKeyPair* first, FloatKeyPair* last, FloatKeyLess compare);                                     // @ 0x0047d4f0
inline void sort_heap(FloatKeyPair* first, FloatKeyPair* last, FloatKeyLess compare)
{
    for (; (last - first) > 1; --last)
        pop_heap(first, last, compare);
}
struct allocator {
    void* allocate(uint32_t n) { void* const p = operator new[](n, "Editor", 0, 0, __FILE__, 0xd1); return p; }
};
template<class T> inline const T& max_alt(const T& a, const T& b) { return a < b ? b : a; }
struct cString8 { void RangeInitialize(int a4); };                 // 0x00475ab0
struct MapStr {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    allocator mAllocator;

    MapStr(const MapStr& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
    ~MapStr();                                            // @ 0x00530670
    void swap(MapStr& x);                                 // @ 0x0047d570
    void RangeInitialize(const char* pBegin, const char* pEnd);
    void reserve(uint32_t n);
    void set_capacity(uint32_t n);

    char* DoAllocate(uint32_t n) { ScratchSlots<3>(); return (char*)mAllocator.allocate(n); }
    void DoFree(char* p, uint32_t n) { if (p) Deallocate(p, n); }
    void Deallocate(char* p, uint32_t) { char* q = p; operator delete[](q); }
    void DeallocateSelf() { if ((mpCapacity - mpBegin) > 1) DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin)); }
    static char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
    {
        memcpy(pDestination, pSource, (uint32_t)(pSourceEnd - pSource));
        return pDestination + (pSourceEnd - pSource);
    }
};
// ---- items of slice s0047c400 end

// ---- items of slice s005300d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
template <class T> inline const T& Max(const T& a, const T& b) { return a < b ? b : a; }
struct StrAllocator {
    void* allocate(uint32_t n) { return operator new[](n, "Editor", 0, 0, __FILE__, 0xd1); }
};
struct string_s0053_00d0 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    StrAllocator mAllocator;
    void push_back(char c);                                       // @ 0x005306c0
    void DeallocateSelf()
    {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
    }
    void DoFree(char* p, uint32_t n) { if (p) Deallocate(p, n); }
    void Deallocate(char* p, uint32_t) { char* q = p; operator delete[](q); }
};
// ---- items of slice s005300d0 end

// @ 0x00401930
void __stdcall VectorConstructorIterator(void* p, unsigned int size, int count, ElementCtorDtor ctor)
{
    while (--count >= 0) {
        (((ArrayElement*)p)->*ctor)();
        p = (char*)p + size;
    }
}

// @ 0x00454cb0
BasicString* BasicString::assign(const char* first, const char* last)
{
    unsigned n = (unsigned)(last - first);
    if (n <= (unsigned)(mpEnd - mpBegin)) {
        memcpy(mpBegin, first, n);
        erase(mpBegin + n, mpEnd);
    } else {
        // too long for the current buffer: keep the bytes that fit and append the rest
        memcpy(mpBegin, first, (unsigned)(mpEnd - mpBegin));
        append(first + (mpEnd - mpBegin), last);
    }
    return this;
}

// ---- items of slice s00455d60 begin (byte-exact lift) ----
// @ 0x00455d60
BasicString* BasicString::append(const char* a4, const char* a8)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l28;
    int v_l36_i;
    int v_l32;
    int v_l68_m;
    int v_l64_o;
    int v_l60_k;
    int v_l56_b;
    int v_l52;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    int v_l72;
    if (a4 != a8) {
        v_l8 = (int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this);
        v_l12_40 = a8 - a4;
        v_l16_i = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) - 1);
        if ((unsigned int)(v_l8 + v_l12_40) > (unsigned int)v_l16_i) {
            v_l36_i = v_l8 + v_l12_40;
            v_l40 = (int)(int)((unsigned int)v_l16_i > (unsigned int)8 ? v_l16_i << 1 : 8);
            v_l44_e = (int)(int)((unsigned int)v_l40 < (unsigned int)v_l36_i ? (int)&v_l36_i : (int)&v_l40);
            v_l24 = (int)(int)((int)*(int*)(char*)v_l44_e + 1);
            v_l48_y = (int)(int)((int)operator new[]((unsigned int)v_l24, (const char*)((unsigned int)(int)((unsigned char*)kEditorAllocName)), (unsigned int)0, (unsigned int)0, (const char*)((unsigned int)(int)((unsigned char*)kEastlAllocFile)), (unsigned int)209));
            v_l28 = v_l48_y;
            v_l20_q = v_l28;
            v_l56_b = (int)(int)*(int*)((char*)(int)this + 4);
            v_l52 = (int)(int)*(int*)(char*)(int)this;
            memcpy((void*)v_l28, (const void*)v_l52, (unsigned int)(v_l56_b - v_l52));
            v_l20_q = v_l56_b - v_l52 + v_l28;
            memcpy((void*)v_l20_q, (const void*)a4, (unsigned int)(a8 - a4));
            v_l20_q = a8 - a4 + v_l20_q;
            *(unsigned char*)(char*)v_l20_q = (unsigned char)0;
            if ((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) > 1) {
                v_l68_m = (int)(int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this);
                v_l64_o = (int)(int)*(int*)(char*)(int)this;
                if (v_l64_o != 0) {
                    v_l60_k = v_l64_o;
                    operator delete[]((void*)((unsigned int)v_l60_k));
                }
            }
            *(int*)(char*)(int)this = v_l28;
            *(int*)((char*)(int)this + 4) = v_l20_q;
            *(int*)((char*)(int)this + 8) = v_l28 + v_l24;
        } else {
            v_l32 = (int)a4;
            v_l32 = v_l32 + 1;
            v_l72 = (int)(int)((int)*(int*)((char*)(int)this + 4) + 1);
            memcpy((void*)v_l72, (const void*)v_l32, (unsigned int)(a8 - v_l32));
            *(unsigned char*)((char*)(int)*(int*)((char*)(int)this + 4) + v_l12_40) = (unsigned char)0;
            *(unsigned char*)(char*)(int)*(int*)((char*)(int)this + 4) = (unsigned char)(unsigned char)*(unsigned char*)a4;
            *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) + v_l12_40);
        }
    }
    return this;
}
// ---- items of slice s00455d60 end

// ---- items of slice s00472fe0 begin (byte-exact lift) ----
struct BasicString8 {
    char* mpBegin;
    char* mpEnd;
    BasicString8* append_sprintf_va_list(const char* fmt, void* args);   // 0x00475930
};
// @ 0x00472fe0
BasicString8* __cdecl StrSprintf(BasicString8* self, const char* fmt, ...)
{
    char* args = (char*)(&fmt + 1);
    self->mpEnd = self->mpBegin;
    self->append_sprintf_va_list(fmt, args);
    args = 0;
    return self;
}
// ---- items of slice s00472fe0 end

// 0x00455d60: not byte-exact; the byte-exact version is the lifted one in match/slices/s00455d60/s00455d60.cpp
int* StringAppend(int* self, const char* first, const char* last)
{
    if (first != last) {
        int oldSize = self[1] - self[0];
        int n = (int)last - (int)first;
        unsigned int capacity = (unsigned int)((self[2] - self[0]) - 1);
        if (capacity < (unsigned int)(oldSize + n)) {
            unsigned int newCap = (unsigned int)(oldSize + n);
            unsigned int cap2 = capacity <= 8 ? 8 : capacity * 2;
            unsigned int alloc = (cap2 < newCap ? newCap : cap2) + 1;
            char* p = (char*)FUN_11e0744_alloc(alloc);
            memcpy(p, (void*)self[0], oldSize);
            memcpy(p + oldSize, (void*)first, n);
            p[oldSize + n] = 0;
            if (self[2] - self[0] > 1) {
                if (self[0] != 0)
                    operator delete[]((void*)self[0], 0);
            }
            self[0] = (int)p;
            self[1] = (int)(p + oldSize + n);
            self[2] = (int)(p + alloc);
        } else {
            memcpy((void*)(self[1] + 1), (void*)(first + 1), n - 1);
            *(char*)(self[1] + n) = 0;
            *(char*)self[1] = *first;
            self[1] += n;
        }
    }
    return self;
}

// @ 0x00473dc0
template void vector<Pair8, 4>::resize(uint32_t)
;

// ---- byte-exact lifts from slice s00473e40 ----
struct PairIF { int first; float second; };
struct Matrix44_s00474740 { float m[16]; Matrix44_s00474740() {} };
// @ 0x00474070
template void vector<PairIF, 4>::resize(uint32_t)
;
// @ 0x004740f0
template void vector<PairIF, 4>::resize(uint32_t, const PairIF&)
;

// @ 0x004742e0
template vector_s0047_3e40<Elem16, 4>::vector_s0047_3e40(const vector_s0047_3e40<Elem16, 4>&)
;

// @ 0x004743d0
template void vector<Elem16, 4>::resize(uint32_t)
;
// @ 0x00474450
template void vector<Elem16, 4>::resize(uint32_t, const Elem16&)
;

// @ 0x004744d0
template void vector_s0047_3e40<Elem16, 4>::reserve(uint32_t)
;

// @ 0x00474740
template void vector<Matrix44_s00474740, 4>::resize(uint32_t)
;

// Declarations the functions below use (from _at_00470000.cpp).
// ---- byte-exact source moved from match/slices (s00474bd0, s00474f30, s00474fb0) ----
extern "C" void __cdecl FUN_0042e860(...);


struct D_00476dd0 { int FUN_00476dd0(int, int, int); };

namespace mig_s004e3e10 { struct DefaultRefCounted_s004e_3e10; template<class T> struct intrusive_ptr_s004e_3e10 { intrusive_ptr_s004e_3e10& operator=(const intrusive_ptr_s004e_3e10&); }; }  // 0x004e4350

__forceinline void il2c_d_FUN_00f47380(int p, int fl) { if (fl & 1) operator delete[]((void*)((unsigned int)(p))); }

struct D_00474bd0 { int FUN_00474bd0(int a4); };

extern "C" void __cdecl FUN_0042e860(...);

// @ 0x00474bd0
int D_00474bd0::FUN_00474bd0(int a4)
{
    int v_l80_c;
    int v_l76_q;
    int v_l72_k;
    int v_l68_t;
    int dead_0_15[12];
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    unsigned char v_l85_c;
    int v_l84;
    int v_l112_d;
    int v_l108_14;
    int v_l104_a;
    int v_l100_34;
    int dead_2_16[2];
    char dead_1_32;
    unsigned char v_l87_d;
    unsigned char v_l86;
    unsigned char v_l122_20;
    char dead_3_16;
    int v_l120_21;
    int v_l116;
    int v_l164_19;
    int v_l160_13;
    int dead_4[5];
    int v_l136_41;
    int v_l132_11;
    int v_l128;
    unsigned char v_l169_45;
    int v_l168;
    unsigned char v_l171_17;
    unsigned char v_l170;
    int v_l204_36;
    int v_l200_21;
    int v_l196_22;
    int dead_6_c[5];
    char dead_5;
    int v_l228_30;
    int dead_7_26[3];
    int v_l212;
    int v_l208;
    int v_l232;
    if (a4 != (int)this) {
        v_l8 = (int)(int)((int)((int)*(int*)((char*)a4 + 4) - (int)*(int*)(char*)a4) >> 2);
        if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 2)) {
            v_l12_40 = (int)((D_00476dd0*)(int)this)->FUN_00476dd0((unsigned int)v_l8, (unsigned int)(int)*(int*)(char*)a4, (unsigned int)(int)*(int*)((char*)a4 + 4));
            v_l72_k = (int)(int)*(int*)((char*)(int)this + 4);
            v_l68_t = (int)(int)*(int*)(char*)(int)this;
            for (; (unsigned int)v_l68_t < (unsigned int)v_l72_k; v_l68_t = v_l68_t + 4) {
                if ((int)*(int*)(char*)v_l68_t != 0) {
                    ((EA::RefCountTemplate<int>*)(int)*(int*)(char*)v_l68_t)->Release();
                }
                il2c_d_FUN_00f47380(v_l68_t, 0);
            }
            v_l84 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 2);
            v_l80_c = (int)(int)*(int*)(char*)(int)this;
            if (v_l80_c != 0) {
                if ((int)*(int*)((char*)v_l80_c - 4) != 0) {
                    v_l76_q = v_l80_c;
                    operator delete[]((void*)((unsigned int)v_l76_q));
                }
            }
            *(int*)(char*)(int)this = v_l12_40;
            *(int*)((char*)(int)this + 8) = (int)(int)((int)*(int*)(char*)(int)this + (v_l8 << 2));
        } else {
            if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 2)) {
                v_l116 = (int)(int)*(int*)(char*)(int)this;
                v_l112_d = (int)(int)((int)*(int*)(char*)a4 + (int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 2) << 2));
                v_l108_14 = (int)(int)*(int*)(char*)a4;
                v_l86 = (unsigned char)0;
                v_l85_c = (unsigned char)0;
                v_l87_d = (unsigned char)0;
                v_l104_a = v_l116;
                v_l100_34 = v_l108_14;
                for (; v_l100_34 != v_l112_d; v_l104_a = v_l104_a + 4, v_l100_34 = v_l100_34 + 4) {
                    ((mig_s004e3e10::intrusive_ptr_s004e_3e10<mig_s004e3e10::DefaultRefCounted_s004e_3e10>*)v_l104_a)->operator=(*(const mig_s004e3e10::intrusive_ptr_s004e_3e10<mig_s004e3e10::DefaultRefCounted_s004e_3e10>*)v_l100_34);
                }
                v_l168 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l164_19 = (int)(int)*(int*)((char*)a4 + 4);
                v_l160_13 = (int)(int)((int)*(int*)(char*)a4 + (int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 2) << 2));
                v_l128 = v_l168;
                v_l132_11 = v_l164_19;
                v_l136_41 = v_l160_13;
                FUN_0042e860((unsigned int)(int)&v_l120_21, (unsigned int)v_l136_41, (unsigned int)v_l132_11, (unsigned int)v_l128, (unsigned int)(int)v_l122_20);
            } else {
                v_l212 = (int)(int)*(int*)(char*)(int)this;
                v_l208 = (int)(int)*(int*)((char*)a4 + 4);
                v_l204_36 = (int)(int)*(int*)(char*)a4;
                v_l170 = (unsigned char)0;
                v_l169_45 = (unsigned char)0;
                v_l171_17 = (unsigned char)0;
                v_l200_21 = v_l212;
                v_l196_22 = v_l204_36;
                for (; v_l196_22 != v_l208; v_l200_21 = v_l200_21 + 4, v_l196_22 = v_l196_22 + 4) {
                    ((mig_s004e3e10::intrusive_ptr_s004e_3e10<mig_s004e3e10::DefaultRefCounted_s004e_3e10>*)v_l200_21)->operator=(*(const mig_s004e3e10::intrusive_ptr_s004e_3e10<mig_s004e3e10::DefaultRefCounted_s004e_3e10>*)v_l196_22);
                }
                v_l16_i = v_l200_21;
                v_l232 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l228_30 = v_l16_i;
                for (; (unsigned int)v_l228_30 < (unsigned int)v_l232; v_l228_30 = v_l228_30 + 4) {
                    if ((int)*(int*)(char*)v_l228_30 != 0) {
                        ((EA::RefCountTemplate<int>*)(int)*(int*)(char*)v_l228_30)->Release();
                    }
                    il2c_d_FUN_00f47380(v_l228_30, 0);
                }
            }
        }
        *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)(char*)(int)this + (v_l8 << 2));
    }
    return (int)this;
}

// Declarations the functions below use (from _at_00470000.cpp).
struct C_00476e60 { int FUN_00476e60(); };


struct Fr0_00474f30 {
    int dead0[3];
    int v_l32;
    int v_l28;
    int v_l24;
    int dead1[3];
    int v_l8;
};

struct D_00474f30 { void FUN_00474f30(); };

// @ 0x00474f30
void D_00474f30::FUN_00474f30()
{
    Fr0_00474f30 fb;
    fb.v_l32 = (int)(int)*(int*)((char*)(int)this + 4);
    fb.v_l28 = (int)(int)*(int*)(char*)(int)this;
    for (; (unsigned int)fb.v_l28 < (unsigned int)fb.v_l32; fb.v_l28 = fb.v_l28 + 72) {
        fb.v_l24 = fb.v_l28 + 12;
        fb.v_l8 = (int)(int)*(int*)(char*)fb.v_l24;
        for (; (unsigned int)fb.v_l8 < (unsigned int)*(int*)((char*)fb.v_l24 + 4); fb.v_l8 = fb.v_l8 + 4) {
        }
        ((StrWriter*)fb.v_l24)->Free();
        il2c_d_FUN_00f47380(fb.v_l28, 0);
    }
    ((C_00476e60*)(int)this)->FUN_00476e60();
    return;
}

// Declarations the functions below use (from _at_00470000.cpp).
struct C_00476f20 { int FUN_00476f20(); };

struct Fr0_00474fb0 {
    int dead0[3];
    int v_l32;
    int v_l28;
    int v_l24;
    int dead1[3];
    int v_l8;
};

struct D_00474fb0 { void FUN_00474fb0(); };

// @ 0x00474fb0
void D_00474fb0::FUN_00474fb0()
{
    Fr0_00474fb0 fb;
    fb.v_l32 = (int)(int)*(int*)((char*)(int)this + 4);
    fb.v_l28 = (int)(int)*(int*)(char*)(int)this;
    for (; (unsigned int)fb.v_l28 < (unsigned int)fb.v_l32; fb.v_l28 = fb.v_l28 + 216) {
        fb.v_l24 = fb.v_l28 + 16;
        fb.v_l8 = (int)(int)*(int*)(char*)fb.v_l24;
        for (; (unsigned int)fb.v_l8 < (unsigned int)*(int*)((char*)fb.v_l24 + 4); fb.v_l8 = fb.v_l8 + 4) {
        }
        ((StrWriter*)fb.v_l24)->Free();
        il2c_d_FUN_00f47380(fb.v_l28, 0);
    }
    ((C_00476f20*)(int)this)->FUN_00476f20();
    return;
}

// Declarations the functions below use (from _at_00470000.cpp).
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);

// ---- lifted byte-exact frame stand-ins for 0x00475040 / 0x00475320 ----

struct Fr0_s00475040 {
    int v_l56;
    int v_l52;
    int v_l48;
    int dead0[8];
    int v_l12;
    int v_l8;
};

struct cStreamIndexVec { void FUN_00475040(int a4); };

// @ 0x00475040
void cStreamIndexVec::FUN_00475040(int a4)
{
    Fr0_s00475040 fb;
    if ((unsigned int)a4 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 2)) {
        fb.v_l12 = (int)(int)(a4 != 0 ? (int)(int)EASTL_Allocate((void*)((int)this + 12), (unsigned int)(a4 << 2), (unsigned int)2, (unsigned int)0) : 0);
        CopyDestruct4((unsigned int *)((unsigned int)(int)*(int*)(char*)(int)this), (unsigned int *)((unsigned int)(int)*(int*)((char*)(int)this + 4)), (unsigned int *)((unsigned int)fb.v_l12));
        fb.v_l56 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 2);
        fb.v_l52 = (int)(int)*(int*)(char*)(int)this;
        if (fb.v_l52 != 0) {
            if (fb.v_l52 != (int)*(int*)((char*)(int)this + 16)) {
                fb.v_l48 = fb.v_l52;
                operator delete[]((void*)((unsigned int)fb.v_l48));
            }
        }
        fb.v_l8 = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 2);
        *(int*)(char*)(int)this = fb.v_l12;
        *(int*)((char*)(int)this + 4) = fb.v_l12 + (fb.v_l8 << 2);
        *(int*)((char*)(int)this + 8) = (int)(int)((int)*(int*)(char*)(int)this + (a4 << 2));
    }
    return;
}

// @ 0x004751a0
void Vec16::resize(uint n)
{
    if (n > (uint)(mpEnd - mpBegin)) {
        StreamElem::Desc tmp;
        ((cEltDescRaw*)&tmp)->InitZero();
        Insert(mpEnd, n - (uint)(mpEnd - mpBegin), (StreamDesc&)tmp);
    } else {
        ScratchSlots_s0047_4bd0<11>();
        ((Vec16_s00476dd0*)this)->EraseV16((V16_s00476dd0*)(mpBegin + n), (V16_s00476dd0*)mpEnd);
    }
}

// @ 0x00475260
void Vec32::resize(uint n)
{
    if (n > (uint)((mpEnd - mpBegin) >> 5)) {
        StreamElem tmp;
        Insert32(mpEnd, n - (uint)((mpEnd - mpBegin) >> 5), tmp);
    } else {
        ScratchSlots_s0047_4bd0<11>();
        ((Vec32_s00476dd0*)this)->EraseV32((V32_s00476dd0*)(mpBegin + n * 0x20), (V32_s00476dd0*)mpEnd);
    }
}

// ---- byte-exact lift from slice s00475930 ----

// Declarations the functions below use (from _at_00475620.cpp).
// cBonePaletteObj::BoneVec is defined in SPBake/SPEditorExportUtilities.cpp; declare the same
// nested class here so this definition spells the same decorated name as that caller.
struct cBonePaletteObj {
    struct BoneVec {
        void assign(uint32_t* first, uint32_t* last);  // 0x00475620
    };
};

// Declarations the functions below use (from _at_00470000.cpp).
struct Fr0_s00475320 {
    int v_l52;
    int v_l48;
    int v_l44;
    int dead0[7];
    int v_l12;
    int v_l8;
};

struct D_s00475320 { void FUN_00475320(int a4); };

// @ 0x00475320
void D_s00475320::FUN_00475320(int a4)
{
    Fr0_s00475320 fb;
    if ((unsigned int)a4 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 5)) {
        fb.v_l12 = (int)(int)(a4 != 0 ? (int)(int)EASTL_Allocate((void*)((int)this + 12), (unsigned int)(a4 << 5), (unsigned int)4, (unsigned int)0) : 0);
        UninitMove20((Elem20_s0042_a220*)(int)*(int*)(char*)(int)this, (Elem20_s0042_a220*)(int)*(int*)((char*)(int)this + 4), (Elem20_s0042_a220*)fb.v_l12);
        fb.v_l52 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 5);
        fb.v_l48 = (int)(int)*(int*)(char*)(int)this;
        if (fb.v_l48 != 0) {
            if ((int)*(int*)((char*)fb.v_l48 - 4) != 0) {
                fb.v_l44 = fb.v_l48;
                operator delete[]((void*)((unsigned int)fb.v_l44));
            }
        }
        fb.v_l8 = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 5);
        *(int*)(char*)(int)this = fb.v_l12;
        *(int*)((char*)(int)this + 4) = (fb.v_l8 << 5) + fb.v_l12;
        *(int*)((char*)(int)this + 8) = (int)(int)((a4 << 5) + (int)*(int*)(char*)(int)this);
    }
    return;
}

// Declarations the functions below use (from _at_00470000.cpp).
void Uninit4(void* a, void* b, float c);

// @ 0x00475550
void* Wrap4(void* out, void* in, float* pv)
{
    Uninit4(out, in, *pv);
    return out;
}

// Declarations the functions below use (from _at_00475580.cpp).
typedef bool (__cdecl *JobContinuationCallback)(SP::cJob&, void*);

typedef void* JobContinuationData;

void FUN_004778f0();

struct CallbackRegistry_00475580 : SP::cJob {
    void RegisterX(unsigned int arg);
};

// @ 0x00475580
void CallbackRegistry_00475580::RegisterX(unsigned int arg) {
    Continuation((JobContinuationCallback)FUN_004778f0, (JobContinuationData)arg);
}

// @ 0x004755a0
StreamDesc* StreamDesc::initFromVec(const IndexVec* v, IRefObj* owner, int)
{
    mCount = v->size();
    StreamIndex* p = v->begin();
    mpData = p;
    mStride = 4;
    mStride2 = 4;
    IRefObj*& r = mpOwner;
    r = owner;
    if (r) r->AddRef();
    return this;
}

// @ 0x00475620
void cBonePaletteObj::BoneVec::assign(uint32_t* first, uint32_t* last)
{
    unsigned char x, y, z, flag;  // frame layout: flag lands at [ebp-3]
    // Use z as the tag argument (same as Fwd1 uses z)
    ((eastl::vector_s004c_f770<eastl::Word32>*)this)->DoAssignFromIterator(
        (const eastl::Word32*)first, (const eastl::Word32*)last,
        *(eastl::random_access_iterator_tag*)&z);
}

// Declarations the functions below use (from _at_00470000.cpp).
struct Pair29c_U { uint x, y; Pair29c_U() : x(0), y(0) {} };

struct Pair29c_F { uint x; float y; Pair29c_F() : x(0), y(0.0f) {} };

struct Word29c { uint v; Word29c() : v(0) {} };

struct Struct29c {
    char pad[0x158];
    Pair29c_U a[32];     // 0x158
    Pair29c_F b[8];      // 0x258
    Word29c c;           // 0x298
    Struct29c();
};

// Declarations the functions below use (from _at_00475650.cpp).
void __cdecl CallHandler_004782c0(int arg, void* obj);

struct HandlerFunctor_00475650 {
    void (__cdecl* mFn)(int, void*);
    int  mOwner;
    void SetCallback(int owner);
};

// @ 0x00475650
void HandlerFunctor_00475650::SetCallback(int owner)
{
    mFn = CallHandler_004782c0;
    mOwner = owner;
}

// @ 0x00475880
Struct29c::Struct29c()
{
}

// @ 0x00475930
BasicString8* BasicString8::append_sprintf_va_list(const char* a4, void* a8)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l28;
    int v_l36_i;
    int v_l32;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    v_l8 = (int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this);
    if ((int)*(int*)(char*)(int)this == (int)((unsigned char*)gEmptyString16)) {
        v_l28 = (int)(int)*(int*)((char*)(int)this + 4);
        v_l12_40 = (int)(int)Vsnprintf8((char*)v_l28, (unsigned int)0, a4, (char*)a8);
    } else {
        v_l36_i = (int)(int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4));
        v_l32 = (int)(int)*(int*)((char*)(int)this + 4);
        v_l12_40 = (int)(int)Vsnprintf8((char*)v_l32, (unsigned int)v_l36_i, a4, (char*)a8);
    }
    if (v_l12_40 >= (int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4))) {
        ((Str8*)(int)this)->resize((unsigned int)(v_l8 + v_l12_40));
        v_l40 = (int)(int)((int)*(int*)(char*)(int)this + v_l8);
        v_l12_40 = (int)(int)Vsnprintf8((char*)v_l40, (unsigned int)(v_l12_40 + 1), a4, (char*)a8);
    } else {
        if (v_l12_40 < 0) {
            v_l20_q = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) << 1);
            v_l24 = 7;
            v_l44_e = (int)(int)((unsigned int)v_l24 < (unsigned int)v_l20_q ? (int)&v_l20_q : (int)&v_l24);
            v_l16_i = (int)(int)*(int*)(char*)v_l44_e;
            for (; v_l12_40 < 0 && (unsigned int)v_l16_i < (unsigned int)1000000; v_l16_i = v_l16_i << 1) {
                ((Str8*)(int)this)->resize((unsigned int)v_l16_i);
                v_l48_y = (int)(int)((int)*(int*)(char*)(int)this + v_l8);
                v_l12_40 = (int)(int)Vsnprintf8((char*)v_l48_y, (unsigned int)(v_l16_i + 1 - v_l8), a4, (char*)a8);
            }
        }
    }
    if (v_l12_40 >= 0) {
        *(int*)((char*)(int)this + 4) = (int)(int)((int)((int)*(int*)(char*)(int)this + v_l8) + v_l12_40);
    }
    return this;
}

// ---- byte-exact lift from slice s00475ab0 ----
#pragma pack(push, 1)
struct Fr0_00475ab0 {
    int v_l8;
};
#pragma pack(pop)
// @ 0x00475ab0
void cString8::RangeInitialize(int a4)
{
    Fr0_00475ab0 fb;
    if ((unsigned int)a4 > (unsigned int)1) {
        fb.v_l8 = (int)(int)((int)operator new[]((unsigned int)a4, (const char*)((unsigned int)(int)((unsigned char*)kEditorAllocName)), (unsigned int)0, (unsigned int)0, (const char*)((unsigned int)(int)((unsigned char*)kEastlAllocFile)), (unsigned int)209));
        *(int*)(char*)(int)this = fb.v_l8;
        *(int*)((char*)(int)this + 4) = (int)(int)*(int*)(char*)(int)this;
        *(int*)((char*)(int)this + 8) = (int)(int)((int)*(int*)(char*)(int)this + a4);
    } else {
        *(int*)(char*)(int)this = (int)((unsigned char*)gEmptyString16);
        *(int*)((char*)(int)this + 4) = (int)(int)*(int*)(char*)(int)this;
        *(int*)((char*)(int)this + 8) = (int)(int)((int)*(int*)(char*)(int)this + 1);
    }
    return;
}

// 0x00475930: not byte-exact; the byte-exact version is the lifted one in match/slices/s00475930/s00475930.cpp
namespace eastl {
basic_string_s0047_4bd0& basic_string_s0047_4bd0::append_sprintf_va_list(const char* fmt, void* args)
{
    const int nPrevLength = (int)(mpEnd - mpBegin);
    int n;
    if ((ushort*)mpBegin == &reinterpret_cast<ushort&>(gEmptyString16))
        n = Vsnprintf8(mpEnd, 0, fmt, (char*)args);
    else
        n = Vsnprintf8(mpEnd, (uint)(mpCapacity - mpEnd), fmt, (char*)args);

    if (n < (int)(mpCapacity - mpEnd)) {
        if (n < 0) {
            uint a = (uint)(mpEnd - mpBegin) * 2;
            uint b = 7;
            uint nCap = (a < 8) ? b : a;     // max(2*size, 8)-1 style growth
            for (; n < 0 && nCap < 1000000; nCap <<= 1) {
                ((Str8*)this)->resize(nCap);
                n = Vsnprintf8(mpBegin + nPrevLength, (nCap + 1) - nPrevLength, fmt, (char*)args);
            }
        }
    } else {
        ((Str8*)this)->resize(nPrevLength + n);
        n = Vsnprintf8(mpBegin + nPrevLength, n + 1, fmt, (char*)args);
    }
    if (-1 < n)
        mpEnd = mpBegin + nPrevLength + n;
    return *this;
}
}  // namespace eastl

// 0x00475ab0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00475ab0/s00475ab0.cpp
namespace eastl {
void basic_string_s0047_4bd0::RangeInitialize(uint n)
{
    if (n < 2) {
        mpBegin = (char*)&reinterpret_cast<ushort&>(gEmptyString16);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    } else {
        mpBegin = (char*)operator new[](n, "Editor", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
}
}  // namespace eastl

// Declarations the functions below use (from _at_00470000.cpp).

struct D_00475d00 { int FUN_00475d00(int a4, int a8); };

// @ 0x00475d00
int D_00475d00::FUN_00475d00(int a4, int a8)
{
    unsigned char v_l10_r;
    unsigned char v_l9_f;
    int v_l8;
    char dead_1_33;
    char dead_0;
    int dead_2[6];
    int v_l56_b;
    int v_l52;
    int dead_3[2];
    int v_l40;
    v_l40 = (int)(int)*(int*)((char*)(int)this + 4);
    v_l10_r = (unsigned char)0;
    v_l9_f = (unsigned char)0;
    v_l8 = (int)(int)copy((ModelRef *)((unsigned int)a8), (ModelRef *)((unsigned int)v_l40), (ModelRef *)((unsigned int)a4));
    v_l56_b = (int)(int)*(int*)((char*)(int)this + 4);
    v_l52 = v_l8;
    for (; (unsigned int)v_l52 < (unsigned int)v_l56_b; v_l52 = v_l52 + 4) {
        if ((int)*(int*)(char*)v_l52 != 0) {
            ((Counted*)(int)*(int*)(char*)v_l52)->Release();
        }
        il2c_d_FUN_00f47380(v_l52, 0);
    }
    *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) - (a8 - a4 >> 2 << 2));
    return a4;
}
void * EASTL_Allocate(void *, unsigned int, unsigned int, unsigned int);
rw::math::fpu::Matrix44Template<float, 0> * CopyM44Range(rw::math::fpu::Matrix44Template<float, 0> *, rw::math::fpu::Matrix44Template<float, 0> *, rw::math::fpu::Matrix44Template<float, 0> *);
struct Handle;
void * Copy16(void const *, void const *, void *);
struct Handle { Handle * Assign(Handle const *); };

#pragma optimize("y", off)
__forceinline bool il2c_cc_ne_s00475ef0(int a, int b) { return a != b; }
// @ 0x00475ef0
extern "C" E12* UninitCopy12_00475ef0(E12* first, E12* last, E12* dest) throw(...)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int dead_0_15;
    int v_l36_i;
    int v_l32;
    int v_l56_b;
    int v_l52;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    v_l16_i = (int)dest;
    v_l20_q = (int)last;
    v_l24 = (int)first;
    v_l52 = v_l16_i;
    v_l48_y = v_l20_q;
    v_l44_e = v_l24;
    int v_l28 = v_l52;
    for (; (int)(unsigned char)il2c_cc_ne_s00475ef0(v_l44_e, v_l48_y) != 0; v_l44_e = v_l44_e + 12, v_l28 = v_l28 + 12) {
        v_l36_i = v_l28;
        v_l32 = v_l36_i;
        if (v_l32 != 0) {
            v_l40 = v_l44_e;
            *(float*)(char*)v_l32 = *(float*)(char*)v_l40;
            *(float*)((char*)v_l32 + 4) = *(float*)((char*)v_l40 + 4);
            *(float*)((char*)v_l32 + 8) = *(float*)((char*)v_l40 + 8);
            v_l56_b = v_l32;
        } else {
            v_l56_b = 0;
        }
    }
    int v_l8 = v_l28;
    return (E12*)v_l8;
}
#pragma optimize("", on)

// @ 0x00478620
void IntrosortRange(char* first, char* last, char pred)
{
    if (first != last) {
        uint n = (uint)(last - first) >> 3;
        uint depth = 0;
        for (uint t = n; t != 0; t >>= 1) ++depth;
        (void)pred;
        // introsort: depth-limited quicksort then insertion sort
        (void)depth;
    }
}

// @ 0x00478930
void Str8::resize(uint n)
{
    const uint cur = (uint)(mpEnd - mpBegin);
    if (n < cur) {
        ((BasicString*)this)->erase(mpBegin + n, mpEnd);
    } else if (n > cur) {
        ((D_0047bf30*)this)->FUN_0047bf30(n - cur, 0);
    }
}

// eastl's DoInsertValues helpers for a vector of counted pointers, as retail's /Od body inlines them
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
struct false_type {};
struct ModelRef;
struct Vector2_s0047c400;
template<class T> struct generic_iterator_s0047c400 {
    T* mIterator;
    explicit generic_iterator_s0047c400(T* const& x) : mIterator(x) {}
};
template<class T> generic_iterator_s0047c400<T> uninitialized_copy_impl(generic_iterator_s0047c400<T>, generic_iterator_s0047c400<T>, generic_iterator_s0047c400<T>, false_type);  // 0x0047c660
template<class T> void uninitialized_fill_n_impl(generic_iterator_s0047c400<T>, unsigned int, T const&, false_type);  // 0x0047c700 / 0x0047ca70
namespace cp_478990 {
template <int N> inline void ScratchSlots() { int s[N]; }
struct CountedTarget : Counted {   // the counted object as the element's copy ctor bumps it
    char pad[0x40];
    int mRefCount;
    void AddRef() { ++mRefCount; }
};
struct CPtr {   // the element: a counted pointer
    CountedTarget* p;
    CPtr(const CPtr& o) : p(o.p) { if (p) p->AddRef(); }
    ~CPtr() { if (p) p->Release(); }
    CPtr& operator=(CountedTarget* x);   // 0x00478db0
};
struct CPtrB {   // the element as copy_backward assigns it: operator= forwards to operator=(CountedTarget*)
    CountedTarget* p;
    CPtrB& operator=(const CPtrB& o) { *(::RefPtr*)this = (Counted_s0047_8930*)o.p; return *this; }
};
struct false_type_ : false_type { false_type_() {} };
struct has_trivial_relocate_ : false_type_ { has_trivial_relocate_() {} };
CPtr* __cdecl CopyOut(CPtr* first, CPtr* last, CPtr* dest);                                                             // 0x0047c010
void __cdecl FillRange(CPtr* first, CPtr* last, const CPtr& value);                                                     // 0x0047c0d0
inline void uninitialized_copy(CPtr* first, CPtr* last, CPtr* result)
{
    const generic_iterator_s0047c400<ModelRef> i(uninitialized_copy_impl(generic_iterator_s0047c400<ModelRef>((ModelRef* const&)first), generic_iterator_s0047c400<ModelRef>((ModelRef* const&)last), generic_iterator_s0047c400<ModelRef>((ModelRef* const&)result), has_trivial_relocate_()));
}
inline void uninitialized_fill_n_ptr(CPtr* first, unsigned n, const CPtr& value)
{
    uninitialized_fill_n_impl(generic_iterator_s0047c400<ModelRef>((ModelRef* const&)first), n, (const ModelRef&)value, has_trivial_relocate_());
}
inline void CopyBackward(CPtr* first, CPtr* last, CPtr* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    eastl::copy_backward_impl::do_copy((CPtrB*)first, (CPtrB*)last, (CPtrB*)dest);
}
inline CPtr* UninitCopyImpl(const CPtr* first, const CPtr* last, CPtr* dest)
{
    return (CPtr*)memcpy(dest, first, (unsigned)((char*)last - (char*)first)) + (last - first);
}
inline CPtr* UninitCopyTrivial(CPtr* first, CPtr* last, CPtr* dest)
{
    CPtr* pcy;
    const bool fcp = true;
    bool yg;
    pcy = UninitCopyImpl(first, last, dest);
    yg = true;
    return pcy;
}
inline void FreeBlock(void* p, unsigned)
{
    void* pBlock = p;
    operator delete[](pBlock);
}
inline void DoFree(CPtr* p, unsigned n)
{
    if (p && ((unsigned*)p)[-1])
        FreeBlock(p, n * sizeof(CPtr));
}
struct VecCPtr { CPtr* mpBegin; CPtr* mpEnd; CPtr* mpCapacity; int mAllocator; };
}  // namespace cp_478990

// @ 0x00478990
// eastl vector<counted pointer>::DoInsertValues(position, n, value)
#define position ((cp_478990::CPtr*)position_)
#define mpBegin ((cp_478990::VecCPtr*)this)->mpBegin
#define mpEnd ((cp_478990::VecCPtr*)this)->mpEnd
#define mpCapacity ((cp_478990::VecCPtr*)this)->mpCapacity
void IntVec::IntVectorInsert(int* position_, uint n, const int& value_)
{
    using cp_478990::CPtr;
    if (n <= (uint)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const CPtr temp = (const CPtr&)value_;
            const uint nExtra = (uint)(mpEnd - position);
            CPtr* const pEnd = mpEnd;
            if (n < nExtra) {
                cp_478990::uninitialized_copy(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                cp_478990::CopyBackward(position, pEnd - n, pEnd);
                cp_478990::ScratchSlots<3>();
                cp_478990::FillRange(position, position + n, temp);
            } else {
                cp_478990::uninitialized_fill_n_ptr(mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                cp_478990::CopyOut(position, pEnd, mpEnd);
                mpEnd += nExtra;
                cp_478990::ScratchSlots<15>();
                cp_478990::FillRange(position, pEnd, temp);
            }
        }
    } else {
        const uint nPrevSize = (uint)(mpEnd - mpBegin);
        const uint nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const uint nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        CPtr* const pNewData = nNewSize ? (CPtr*)EASTL_Allocate(&((cp_478990::VecCPtr*)this)->mAllocator, nNewSize * sizeof(CPtr), 4, 0) : 0;
        cp_478990::ScratchSlots<2>();
        CPtr* pNewEnd = cp_478990::UninitCopyTrivial(mpBegin, position, pNewData);
        cp_478990::uninitialized_fill_n_ptr(pNewEnd, n, (const CPtr&)value_);
        pNewEnd = cp_478990::UninitCopyTrivial(position, mpEnd, pNewEnd + n);
        cp_478990::DoFree(mpBegin, (uint)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
#undef position
#undef mpBegin
#undef mpEnd
#undef mpCapacity

// @ 0x00478db0
RefPtr& RefPtr::operator=(Counted_s0047_8930* p)
{
    ScratchSlots<2>();
    if (p != mpObject) {
        Counted_s0047_8930* old = mpObject;
        if (p) p->mRefCount += 1;
        mpObject = p;
        if (old) old->Release();
    }
    return *this;
}

// 0x00478e00: byte-exact lift from match/slices/s00478e00/s00478e00.cpp (Vec29c::Elem29Insert)
struct D_00478e00 { void FUN_00478e00(int a4, int a8, int a12); };
// @ 0x00478e00
void D_00478e00::FUN_00478e00(int a4, int a8, int a12)
{
    int v_l8;
    int v_l736_d;
    int v_l732_48;
    int v_l728_b;
    int v_l724_27;
    unsigned char v_l718_10;
    char dead_0_a;
    int v_l716_71[2];
    int v_l708_21;
    int v_l704_16;
    int v_l700_19;
    int v_l696_b;
    int v_l692;
    int v_l688_28;
    int v_l684_13[166];
    int v_l20[3];
    int v_l772;
    int v_l768_13;
    unsigned char v_l762_11;
    char dead_1_32;
    int v_l760;
    int v_l756_c;
    int v_l752_14;
    unsigned char v_l747_17;
    unsigned char v_l746_16;
    unsigned char v_l745_47;
    int v_l744_c;
    int v_l740;
    int v_l788;
    int v_l784;
    unsigned char v_l778_17;
    char dead_2_b;
    int v_l776;
    int dead_5_30[11];
    int v_l856_a;
    int v_l852;
    unsigned char v_l846_11;
    char dead_4_21;
    int dead_3_67[8];
    int v_l812_26;
    int v_l808_b;
    int v_l804;
    int v_l800_12;
    int v_l796_49;
    int v_l792;
    int v_l908_11;
    int v_l904;
    int v_l912;
    if ((unsigned int)a8 <= (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) / 668)) {
        if ((unsigned int)a8 > (unsigned int)0) {
            ((Obj29C*)(int)&v_l684_13)->Obj29C::Obj29C(*(const Obj29C*)a12);
            v_l688_28 = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - a4) / 668);
            v_l8 = (int)(int)*(int*)((char*)(int)this + 4);
            if ((unsigned int)a8 < (unsigned int)v_l688_28) {
                v_l744_c = (int)(int)*(int*)((char*)(int)this + 4);
                v_l740 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l736_d = (int)(int)((int)*(int*)((char*)(int)this + 4) - a8 * 668);
                v_l724_27 = v_l744_c;
                v_l728_b = v_l740;
                v_l732_48 = v_l736_d;
                FUN_0047c8a0((unsigned int)(int)&v_l716_71, (unsigned int)v_l732_48, (unsigned int)v_l728_b, (unsigned int)v_l724_27, (unsigned int)(int)v_l718_10);
                *(int*)((char*)(int)this + 4) = (int)(int)(a8 * 668 + (int)*(int*)((char*)(int)this + 4));
                v_l746_16 = (unsigned char)0;
                v_l745_47 = (unsigned char)0;
                v_l747_17 = (unsigned char)0;
                v_l756_c = v_l8;
                v_l752_14 = v_l8 - a8 * 668;
                while (v_l752_14 != a4) {
                    v_l752_14 = v_l752_14 - 668;
                    v_l756_c = v_l756_c - 668;
                    ((C_0047cf00*)v_l756_c)->FUN_0047cf00((unsigned int)v_l752_14);
                }
                v_l760 = a4;
                for (; v_l760 != a8 * 668 + a4; v_l760 = v_l760 + 668) {
                    ((C_0047cf00*)v_l760)->FUN_0047cf00((unsigned int)(int)&v_l684_13);
                }
            } else {
                v_l772 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l768_13 = v_l772;
                FUN_0047c920((unsigned int)v_l768_13, (unsigned int)(a8 - v_l688_28), (unsigned int)(int)&v_l684_13, (unsigned int)(int)v_l762_11);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 - v_l688_28) * 668 + (int)*(int*)((char*)(int)this + 4));
                v_l804 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l800_12 = v_l8;
                v_l796_49 = a4;
                v_l784 = v_l804;
                v_l788 = v_l800_12;
                v_l792 = v_l796_49;
                FUN_0047c8a0((unsigned int)(int)&v_l776, (unsigned int)v_l792, (unsigned int)v_l788, (unsigned int)v_l784, (unsigned int)(int)v_l778_17);
                *(int*)((char*)(int)this + 4) = (int)(int)(v_l688_28 * 668 + (int)*(int*)((char*)(int)this + 4));
                v_l808_b = a4;
                for (; v_l808_b != v_l8; v_l808_b = v_l808_b + 668) {
                    ((C_0047cf00*)v_l808_b)->FUN_0047cf00((unsigned int)(int)&v_l684_13);
                }
            }
            v_l812_26 = (int)&v_l20;
            if ((int)*(int*)(char*)v_l812_26 != 0) {
                ((Counted*)(int)*(int*)(char*)v_l812_26)->Release();
            }
        }
    } else {
        v_l700_19 = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 668);
        v_l708_21 = (int)(int)((unsigned int)v_l700_19 > (unsigned int)0 ? v_l700_19 << 1 : 1);
        v_l692 = (int)(int)((unsigned int)v_l708_21 > (unsigned int)(v_l700_19 + a8) ? v_l708_21 : v_l700_19 + a8);
        v_l704_16 = (int)(int)(v_l692 != 0 ? (int)(int)EASTL_Allocate((void*)((int)this + 12), (unsigned int)(v_l692 * 668), (unsigned int)4, (unsigned int)0) : 0);
        v_l696_b = (int)(int)FUN_0047c140((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)a4, (unsigned int)v_l704_16);
        v_l856_a = v_l696_b;
        v_l852 = v_l856_a;
        FUN_0047c920((unsigned int)v_l852, (unsigned int)a8, (unsigned int)a12, (unsigned int)(int)v_l846_11);
        v_l696_b = (int)(int)FUN_0047c140((unsigned int)a4, (unsigned int)(int)*(int*)((char*)(int)this + 4), (unsigned int)(a8 * 668 + v_l696_b));
        v_l912 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 668);
        v_l908_11 = (int)(int)*(int*)(char*)(int)this;
        if (v_l908_11 != 0) {
            if ((int)*(int*)((char*)v_l908_11 - 4) != 0) {
                v_l904 = v_l908_11;
                operator delete[]((void*)((unsigned int)v_l904));
            }
        }
        *(int*)(char*)(int)this = v_l704_16;
        *(int*)((char*)(int)this + 4) = v_l696_b;
        *(int*)((char*)(int)this + 8) = v_l692 * 668 + v_l704_16;
    }
    return;
}

#pragma optimize("y", off)
extern "C" int __cdecl FUN_0042dee0(...);
extern "C" void __cdecl FUN_0047ca00(...);
extern "C" int __cdecl F4797a0(int a4, int a8, int a12, int a16);
extern "C" void __cdecl FUN_00f47380(...);
struct S3_s00479330 { int m0; int m1; int m2; };
// @ 0x00479330
void Vec12::Elem12Insert(E12_s0047_8930* position, uint n, const E12_s0047_8930& value)
{
    char dead_0_15;
    int v_l48_c;
    int v_l44_f;
    int v_l40_h;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    float v_l20_q;
    float v_l16_i;
    float v_l12_40;
    int v_l8;
    unsigned char v_l79_w;
    unsigned char v_l78_u;
    unsigned char v_l77_c;
    int v_l76_d;
    int v_l72_w;
    int v_l68_a;
    int v_l64_b;
    int v_l60_t;
    int v_l56_k;
    unsigned char v_l50;
    char dead_1_12;
    int v_l92_k;
    int v_l88_12;
    int v_l84;
    unsigned char v_l94;
    int v_l100;
    int dead_5[4];
    int v_l204_36;
    int v_l200_21;
    int v_l196_22;
    unsigned char v_l190_44;
    char dead_4_36;
    int dead_3_35[8];
    int v_l156_18;
    int dead_2[12];
    int v_l104;
    int v_l228_c;
    unsigned char v_l221;
    int v_l232;
    int v_l240_18;
    int v_l236;
    int v_l252_70;
    int v_l248_36;
    int v_l244;
    if ((unsigned int)n <= (unsigned int)((int)((int)mpCapacity - (int)mpEnd) / 12)) {
        if ((unsigned int)n > 0) {
            v_l20_q = *(float*)(char*)&value;
            v_l16_i = *(float*)((char*)&value + 4);
            v_l12_40 = *(float*)((char*)&value + 8);
            v_l24 = (int)((int)((int)mpEnd - (int)position) / 12);
            v_l8 = (int)mpEnd;
            if ((unsigned int)n < v_l24) {
                v_l76_d = (int)mpEnd;
                v_l72_w = (int)mpEnd;
                v_l68_a = (int)((int)mpEnd - n * 12);
                v_l56_k = v_l76_d;
                v_l60_t = v_l72_w;
                v_l64_b = v_l68_a;
                ((void (__cdecl*)(...))&F4797a0)((unsigned int)&v_l48_c, v_l64_b, v_l60_t, v_l56_k, v_l50);
                *(int*)&mpEnd = (int)(n * 12 + *(int*)&mpEnd);
                v_l78_u = 0;
                v_l77_c = 0;
                v_l79_w = 0;
                v_l88_12 = v_l8;
                v_l84 = v_l8 - n * 12;
                while (v_l84 != (int)position) {
                    v_l84 = v_l84 - 12;
                    v_l88_12 = v_l88_12 - 12;
                    *(S3_s00479330*)v_l88_12 = *(S3_s00479330*)v_l84;
                }
                v_l92_k = (int)position;
                for (; v_l92_k != n * 12 + (int)position; v_l92_k = v_l92_k + 12) {
                    *(S3_s00479330*)v_l92_k = *(S3_s00479330*)&v_l20_q;
                }
            } else {
                v_l104 = (int)mpEnd;
                v_l100 = v_l104;
                FUN_0047ca00(v_l100, (unsigned int)(n - v_l24), (unsigned int)&v_l20_q, v_l94);
                *(int*)&mpEnd = (int)((n - v_l24) * 12 + *(int*)&mpEnd);
                UninitCopy12_00475ef0((E12*)position, (E12*)v_l8, (E12*)mpEnd);
                *(int*)&mpEnd = (int)(v_l24 * 12 + *(int*)&mpEnd);
                v_l156_18 = (int)position;
                for (; v_l156_18 != v_l8; v_l156_18 = v_l156_18 + 12) {
                    *(S3_s00479330*)v_l156_18 = *(S3_s00479330*)&v_l20_q;
                }
            }
        }
    } else {
        v_l36_c = (int)((int)((int)mpEnd - *(int*)(char*)this) / 12);
        v_l44_f = (int)((unsigned int)v_l36_c > 0 ? v_l36_c << 1 : 1);
        v_l28_g = (int)((unsigned int)v_l44_f > (unsigned int)(v_l36_c + n) ? v_l44_f : v_l36_c + n);
        v_l40_h = (int)(v_l28_g != 0 ? (int)EASTL_Allocate((void *)((int)this + 12), (unsigned int)(v_l28_g * 12), 4, 0) : 0);
        v_l32_p = (int)((int (__cdecl*)(...))&s004b5690::eastl::uninitialized_relocate<cSPVector3>)((unsigned int)*(int*)(char*)this, position, v_l40_h);
        v_l200_21 = v_l32_p;
        v_l196_22 = v_l200_21;
        FUN_0047ca00(v_l196_22, n, (unsigned int)&value, v_l190_44);
        v_l240_18 = n * 12 + v_l32_p;
        v_l236 = (int)mpEnd;
        v_l204_36 = (int)((int (__cdecl*)(...))&s004b6870e::eastl::uninitialized_relocate_start<s004b6870e::Vec3f_s6870>)(position, v_l236, v_l240_18);
        v_l221 = 0;
        v_l232 = v_l240_18;
        v_l228_c = (int)position;
        for (; v_l228_c != v_l236; v_l228_c = v_l228_c + 12, v_l232 = v_l232 + 12) {
        }
        v_l32_p = v_l204_36;
        v_l252_70 = (int)((int)((int)mpCapacity - *(int*)(char*)this) / 12);
        v_l248_36 = *(int*)(char*)this;
        if (v_l248_36 != 0) {
            if (*(int*)((char*)v_l248_36 - 4) != 0) {
                v_l244 = v_l248_36;
                operator delete[]((void *)v_l244);
            }
        }
        *(int*)(char*)this = v_l40_h;
        *(int*)&mpEnd = v_l32_p;
        *(int*)&mpCapacity = v_l28_g * 12 + v_l40_h;
    }
}
#pragma optimize("", on)

// 0x004797a0: not byte-exact; the byte-exact version is the lifted one in match/slices/s004797a0/s004797a0.cpp
void Shift12Out(E12_s0047_8930** out, E12_s0047_8930* first, E12_s0047_8930* last, E12_s0047_8930* dest)
{
    E12_s0047_8930* d = dest;
    while (first != last) {
        if (d) { d->x = first->x; d->y = first->y; d->z = first->z; }
        ++first;
        ++d;
    }
    *out = d;
}

// eastl's DoInsertValues helpers for the two-float element, as retail's /Od body inlines them
namespace f8_479830 {
template <int N> inline void ScratchSlots() { int s[N]; }
struct F8 {   // the element: two floats with an inline member-wise copy ctor
    float x, y;
    F8(const F8& o) : x(o.x), y(o.y) {}
};
struct false_type_ : ::false_type { false_type_() {} };
struct has_trivial_relocate_ : false_type_ { has_trivial_relocate_() {} };
struct GenericIterator {   // eastl::generic_iterator<F8*>
    F8* mIterator;
    explicit GenericIterator(F8* const& x) : mIterator(x) {}
};
GenericIterator UninitCopyImpl(GenericIterator first, GenericIterator last, GenericIterator result, false_type_);  // 0x00479c00
F8* CopyOut(F8* first, F8* last, F8* dest);                                                                       // 0x00476290
inline void uninitialized_copy(F8* first, F8* last, F8* result)
{
    const GenericIterator i(UninitCopyImpl(GenericIterator(first), GenericIterator(last), GenericIterator(result), has_trivial_relocate_()));
}
inline void uninitialized_fill_n_ptr(F8* first, uint n, const F8& value)
{
    uninitialized_fill_n_impl(generic_iterator_s0047c400<Vector2_s0047c400>((Vector2_s0047c400* const&)first), n, (const Vector2_s0047c400&)value, has_trivial_relocate_());
}
inline void CopyBackward(F8* first, F8* last, F8* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    eastl::copy_backward_impl::do_copy(first, last, dest);
}
inline void fill(F8* first, F8* last, const F8& value)
{
    for (; first != last; ++first)
        *first = value;
}
inline void FreeBlock(void* p, uint)
{
    void* pBlock = p;
    operator delete[](pBlock);
}
inline void DoFree(F8* p, uint n)
{
    if (p && ((uint*)p)[-1])
        FreeBlock(p, n * sizeof(F8));
}
struct VecF8 { F8* mpBegin; F8* mpEnd; F8* mpCapacity; uint mAllocator; };
}  // namespace f8_479830

// @ 0x00479830
// eastl vector<two-float element>::DoInsertValues(position, n, value)
#define position ((f8_479830::F8*)position_)
#define value (*(const f8_479830::F8*)&value_)
#define mpBegin ((f8_479830::VecF8*)this)->mpBegin
#define mpEnd ((f8_479830::VecF8*)this)->mpEnd
#define mpCapacity ((f8_479830::VecF8*)this)->mpCapacity
void V8::Insert8(P8* position_, uint n, const P8& value_)
{
    using f8_479830::F8;
    if (n <= (uint)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const F8 temp = value;
            const uint nExtra = (uint)(mpEnd - position);
            F8* const pEnd = mpEnd;
            if (n < nExtra) {
                f8_479830::uninitialized_copy(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                f8_479830::CopyBackward(position, pEnd - n, pEnd);
                f8_479830::fill(position, position + n, temp);
            } else {
                f8_479830::uninitialized_fill_n_ptr(mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                f8_479830::CopyOut(position, pEnd, mpEnd);
                mpEnd += nExtra;
                f8_479830::ScratchSlots<12>();
                f8_479830::fill(position, pEnd, temp);
            }
        }
    } else {
        const uint nPrevSize = (uint)(mpEnd - mpBegin);
        const uint nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const uint nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        F8* const pNewData = nNewSize ? (F8*)EASTL_Allocate(&((f8_479830::VecF8*)this)->mAllocator, nNewSize * sizeof(F8), 4, 0) : 0;
        F8* pNewEnd = (f8_479830::F8*)UninitCopy8Destruct(mpBegin, position, pNewData);
        f8_479830::ScratchSlots<8>();
        f8_479830::uninitialized_fill_n_ptr(pNewEnd, n, value);
        pNewEnd = (f8_479830::F8*)UninitCopy8Destruct(position, mpEnd, pNewEnd + n);
        f8_479830::ScratchSlots<8>();
        f8_479830::DoFree(mpBegin, (uint)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
#undef position
#undef value
#undef mpBegin
#undef mpEnd
#undef mpCapacity

struct FloatPair_00479c00 {
    float x, y;
    FloatPair_00479c00(const FloatPair_00479c00& o) : x(o.x), y(o.y) {}
};
inline bool NotEqual_00479c00(P8* const& a, P8* const& b) { return a != b; }
inline FloatPair_00479c00& Deref_00479c00(P8* const& p) { return *(FloatPair_00479c00*)p; }

// @ 0x00479c00
P8** Shift8Out(P8** out, P8* first, P8* last, P8* dest)
{
    P8* curDest = dest;
    for (; NotEqual_00479c00(first, last); ++first, ++curDest)
        ::new((void*)&Deref_00479c00(curDest)) FloatPair_00479c00(Deref_00479c00(first));
    *out = curDest;
    return out;
}

// @ 0x00479c80
void Insert8b(P8*& mpBegin, P8*& mpEnd, P8*& mpCapacity, P8* position, uint n, const P8& value)
{
    if ((uint)((char*)mpCapacity - (char*)mpEnd) / 8 < n) {
        uint oldSize = (uint)((char*)mpEnd - (char*)mpBegin) / 8;
        uint grow = oldSize ? oldSize * 2 : 1;
        uint newSize = (oldSize + n < grow) ? grow : oldSize + n;
        P8* pNew = newSize ? (P8*)EASTL_Allocate(mpCapacity, newSize * 8, 2, 0) : 0;
        P8* p = (P8*)Copy8Range(mpBegin, position, pNew);
        Construct16(p, n, &value);
        P8* pNewEnd = (P8*)Copy8Range(position, mpEnd, p + n);
        if (mpBegin) EASTL_Allocate(mpBegin, 0, 0, 0);
        mpBegin = pNew;
        mpEnd = pNewEnd;
        mpCapacity = pNew + newSize;
    } else if (n != 0) {
        P8 v = value;
        uint tail = (uint)((char*)mpEnd - (char*)position) / 8;
        if (n < tail) {
            Shift16Range((int*)position, (int*)(mpEnd - n), (int*)mpEnd, (int*)mpEnd);
            mpEnd += n;
            P8* p = mpEnd - n;
            while (p != position) { --p; p[n] = *p; }
            for (P8* w = position; w != position + n; ++w) *w = v;
        } else {
            Construct16(mpEnd, n - tail, &v);
            mpEnd += n - tail;
            Copy16Range(position, mpEnd - n + tail, position + n);
            mpEnd += tail;
            for (P8* w = position; w != position + n; ++w) *w = v;
        }
    }
}

struct Vector4;
struct S4_s0047a040 { int m0; int m1; int m2; int m3; };
extern "C" int __cdecl FUN_00476950(int a4, int a8, int a12);
extern "C" void __cdecl FUN_0047a4c0(...);
extern "C" int __cdecl FUN_0047c1c0(int a4, int a8, int a12);
struct Vec16_s0047a040 { void Insert16(int a4, int a8, int a12); };
// @ 0x0047a040
#pragma optimize("y", off)
void Vec16_s0047a040::Insert16(int a4, int a8, int a12)
{
    int v_l44_f;
    int v_l40_h;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    float v_l24;
    float v_l20_q;
    float v_l16_i;
    float v_l12_40;
    int v_l8;
    int v_l52_w;
    int v_l48;
    char dead_0;
    int v_l60_c;
    unsigned char v_l54;
    int v_l72_e;
    int v_l68_6;
    int v_l64;
    int v_l96_30;
    int v_l92_c;
    int v_l88;
    unsigned char v_l83_i;
    unsigned char v_l82_v;
    unsigned char v_l81_22;
    int v_l80_d;
    int v_l76;
    int v_l240_18;
    int v_l236;
    int v_l232_11;
    int v_l228_d;
    int v_l224_19;
    unsigned char v_l217_30;
    int dead_8_28;
    char dead_7_19;
    char dead_6_10;
    char dead_5_16;
    unsigned char v_l209_31;
    int v_l208_d;
    int v_l204_12;
    int v_l200;
    unsigned char v_l194_31;
    char dead_4_35;
    int dead_3[8];
    int v_l160_37;
    int dead_2_17[12];
    int v_l108_38;
    int v_l104_26;
    unsigned char v_l98_b;
    char dead_1;
    int v_l248_36;
    int v_l244;
    if ((unsigned int)a8 <= (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) >> 4)) {
        if ((unsigned int)a8 > (unsigned int)0) {
            v_l24 = *(float*)(char*)a12;
            v_l20_q = *(float*)((char*)a12 + 4);
            v_l16_i = *(float*)((char*)a12 + 8);
            v_l12_40 = *(float*)((char*)a12 + 12);
            v_l28_g = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - a4) >> 4);
            v_l8 = (int)(int)*(int*)((char*)(int)this + 4);
            if ((unsigned int)a8 < (unsigned int)v_l28_g) {
                v_l80_d = (int)(int)*(int*)((char*)(int)this + 4);
                v_l76 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l72_e = (int)(int)((int)*(int*)((char*)(int)this + 4) - (a8 << 4));
                v_l60_c = v_l80_d;
                v_l64 = v_l76;
                v_l68_6 = v_l72_e;
                ((void (__cdecl*)(...))&UninitializedCopy_Elem16)((unsigned int)(int)&v_l52_w, (unsigned int)v_l68_6, (unsigned int)v_l64, (unsigned int)v_l60_c, (unsigned int)(int)v_l54);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 << 4) + (int)*(int*)((char*)(int)this + 4));
                v_l82_v = (unsigned char)0;
                v_l81_22 = (unsigned char)0;
                v_l83_i = (unsigned char)0;
                v_l92_c = v_l8;
                v_l88 = v_l8 - (a8 << 4);
                while (v_l88 != a4) {
                    v_l88 = v_l88 - 16;
                    v_l92_c = v_l92_c - 16;
                    *(S4_s0047a040*)v_l92_c = *(S4_s0047a040*)v_l88;
                }
                v_l96_30 = a4;
                for (; v_l96_30 != (a8 << 4) + a4; v_l96_30 = v_l96_30 + 16) {
                    *(S4_s0047a040*)v_l96_30 = *(S4_s0047a040*)&v_l24;
                }
            } else {
                v_l108_38 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l104_26 = v_l108_38;
                ((void (__cdecl*)(...))&uninitialized_fill_n_impl<Vector4>)((unsigned int)v_l104_26, (unsigned int)(a8 - v_l28_g), (unsigned int)(int)(int)&v_l24, (unsigned int)(int)v_l98_b);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 - v_l28_g << 4) + (int)*(int*)((char*)(int)this + 4));
                FUN_0047a4c0((unsigned int)a4, (unsigned int)v_l8, (unsigned int)(int)*(int*)((char*)(int)this + 4));
                *(int*)((char*)(int)this + 4) = (int)(int)((v_l28_g << 4) + (int)*(int*)((char*)(int)this + 4));
                v_l160_37 = a4;
                for (; v_l160_37 != v_l8; v_l160_37 = v_l160_37 + 16) {
                    *(S4_s0047a040*)v_l160_37 = *(S4_s0047a040*)&v_l24;
                }
            }
        }
    } else {
        v_l40_h = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 4);
        v_l48 = (int)(int)((unsigned int)v_l40_h > (unsigned int)0 ? v_l40_h << 1 : 1);
        v_l32_p = (int)(int)((unsigned int)v_l48 > (unsigned int)(v_l40_h + a8) ? v_l48 : v_l40_h + a8);
        v_l44_f = (int)(int)(v_l32_p != 0 ? (int)(int)EASTL_Allocate((void*)((int)this + 12), (unsigned int)(v_l32_p << 4), 4, 0) : 0);
        v_l36_c = (int)(int)FUN_00476950((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)a4, (unsigned int)v_l44_f);
        v_l204_12 = v_l36_c;
        v_l200 = v_l204_12;
        ((void (__cdecl*)(...))&uninitialized_fill_n_impl<Vector4>)((unsigned int)v_l200, (unsigned int)a8, (unsigned int)a12, (unsigned int)(int)v_l194_31);
        v_l236 = (a8 << 4) + v_l36_c;
        v_l232_11 = (int)(int)*(int*)((char*)(int)this + 4);
        v_l209_31 = (unsigned char)0;
        v_l208_d = (int)(int)FUN_0047c1c0((unsigned int)a4, (unsigned int)v_l232_11, (unsigned int)v_l236);
        v_l217_30 = (unsigned char)0;
        v_l228_d = v_l236;
        v_l224_19 = a4;
        for (; v_l224_19 != v_l232_11; v_l224_19 = v_l224_19 + 16, v_l228_d = v_l228_d + 16) {
        }
        v_l36_c = v_l208_d;
        v_l248_36 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 4);
        v_l244 = (int)(int)*(int*)(char*)(int)this;
        if (v_l244 != 0) {
            if ((int)*(int*)((char*)v_l244 - 4) != 0) {
                v_l240_18 = v_l244;
                operator delete[]((void*)v_l240_18);
            }
        }
        *(int*)(char*)(int)this = v_l44_f;
        *(int*)((char*)(int)this + 4) = v_l36_c;
        *(int*)((char*)(int)this + 8) = (v_l32_p << 4) + v_l44_f;
    }
    return;
}
#pragma optimize("", on)

// @ 0x0047a500
#pragma optimize("y", off)
__forceinline bool il2c_cc_ne_s0047a500(int a, int b) { return a != b; }
Elem16Iter UninitializedCopy_Elem16(Elem16Iter first, Elem16Iter last, Elem16Iter dest, false_type2)
{
    int v_l8;
    int v_l24_m;
    int v_l20_j;
    int v_l16;
    int v_l12;
    v_l8 = (int)dest.mIterator;
    for (; (int)(unsigned char)il2c_cc_ne_s0047a500((int)first.mIterator, (int)last.mIterator) != 0; *(int*)&first.mIterator = (int)first.mIterator + 16, v_l8 = v_l8 + 16) {
        v_l16 = v_l8;
        v_l12 = v_l16;
        if (v_l12 != 0) {
            v_l20_j = (int)first.mIterator;
            *(float*)(char*)v_l12 = *(float*)(char*)v_l20_j;
            *(float*)((char*)v_l12 + 4) = *(float*)((char*)v_l20_j + 4);
            *(float*)((char*)v_l12 + 8) = *(float*)((char*)v_l20_j + 8);
            *(float*)((char*)v_l12 + 12) = *(float*)((char*)v_l20_j + 12);
            v_l24_m = v_l12;
        } else {
            v_l24_m = 0;
        }
    }
    return Elem16Iter((Elem16*)v_l8);
}
#pragma optimize("", on)

#pragma optimize("y", off)
extern "C" int __cdecl FUN_0042dee0(...);
extern "C" void __cdecl FUN_0045dc00(...);
namespace rw { namespace math { namespace fpu { template <class T, int A> class Matrix44Template_s0045_df90 { public: T m[16]; __declspec(noinline) Matrix44Template_s0045_df90(const Matrix44Template_s0045_df90& src); }; typedef Matrix44Template_s0045_df90<float, 0> M44Copy_s0047a5a0; } } }  // 0x0045dca0, SPCinematicManager.cpp
extern "C" void __cdecl FUN_0047cb60(...);
extern "C" void __cdecl FUN_0047cbe0(...);
extern "C" void __cdecl FUN_00f47380(...);
struct S16_s0047a5a0 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; int m8; int m9; int m10; int m11; int m12; int m13; int m14; int m15; };
// @ 0x0047a5a0
void VM44::Insert(Matrix44* position, uint n, const Matrix44& value)
{
    int v_l80_c;
    int v_l76_q[16];
    int v_l8;
    int v_l92_k;
    int v_l88_12;
    int v_l84;
    int v_l112_d;
    unsigned char v_l106;
    char dead_0_11;
    int v_l104_a;
    int v_l100_34;
    int v_l96;
    int v_l124_c;
    int v_l120_21;
    int v_l116;
    int v_l128;
    int v_l160_15;
    int v_l156_55;
    unsigned char v_l150_80;
    char dead_1_26;
    int v_l148;
    int v_l144_10;
    int v_l140_11;
    unsigned char v_l135_20;
    unsigned char v_l134_18;
    unsigned char v_l133_13;
    int v_l132;
    int dead_2[12];
    unsigned char v_l246_32;
    char dead_4_d;
    int dead_3_b[8];
    int v_l212;
    int v_l300_10;
    int v_l296_19;
    int v_l292_19;
    int dead_5_d[8];
    int v_l256;
    int v_l252;
    if ((unsigned int)n <= (unsigned int)((int)((int)mpCapacity - (int)mpEnd) >> 6)) {
        if ((unsigned int)n > 0) {
            ((rw::math::fpu::M44Copy_s0047a5a0*)(int)&v_l76_q)->rw::math::fpu::Matrix44Template_s0045_df90<float, 0>::Matrix44Template_s0045_df90(*(const rw::math::fpu::M44Copy_s0047a5a0*)&value);
            v_l80_c = (int)((int)((int)mpEnd - (int)position) >> 6);
            v_l8 = (int)mpEnd;
            if ((unsigned int)n < v_l80_c) {
                v_l132 = (int)mpEnd;
                v_l128 = (int)mpEnd;
                v_l124_c = (int)((int)mpEnd - (n << 6));
                v_l112_d = v_l132;
                v_l116 = v_l128;
                v_l120_21 = v_l124_c;
                FUN_0047cb60((unsigned int)&v_l104_a, v_l120_21, v_l116, v_l112_d, v_l106);
                *(int*)&mpEnd = (int)((n << 6) + *(int*)&mpEnd);
                v_l134_18 = 0;
                v_l133_13 = 0;
                v_l135_20 = 0;
                v_l144_10 = v_l8;
                v_l140_11 = v_l8 - (n << 6);
                while (v_l140_11 != (int)position) {
                    v_l140_11 = v_l140_11 - 64;
                    v_l144_10 = v_l144_10 - 64;
                    *(S16_s0047a5a0*)v_l144_10 = *(S16_s0047a5a0*)v_l140_11;
                }
                v_l148 = (int)position;
                for (; v_l148 != (n << 6) + (int)position; v_l148 = v_l148 + 64) {
                    *(S16_s0047a5a0*)v_l148 = *(S16_s0047a5a0*)(int)&v_l76_q;
                }
            } else {
                v_l160_15 = (int)mpEnd;
                v_l156_55 = v_l160_15;
                FUN_0047cbe0(v_l156_55, (unsigned int)(n - v_l80_c), (unsigned int)&v_l76_q, v_l150_80);
                *(int*)&mpEnd = (int)((n - v_l80_c << 6) + *(int*)&mpEnd);
                FUN_0045dc00(position, v_l8, mpEnd);
                *(int*)&mpEnd = (int)((v_l80_c << 6) + *(int*)&mpEnd);
                v_l212 = (int)position;
                for (; v_l212 != v_l8; v_l212 = v_l212 + 64) {
                    *(S16_s0047a5a0*)v_l212 = *(S16_s0047a5a0*)(int)&v_l76_q;
                }
            }
        }
    } else {
        v_l92_k = (int)((int)((int)mpEnd - *(int*)(char*)this) >> 6);
        v_l100_34 = (int)((unsigned int)v_l92_k > 0 ? v_l92_k << 1 : 1);
        v_l84 = (int)((unsigned int)v_l100_34 > (unsigned int)(v_l92_k + n) ? v_l100_34 : v_l92_k + n);
        v_l96 = (int)(v_l84 != 0 ? (int)EASTL_Allocate((void *)((int)this + 12), (unsigned int)(v_l84 << 6), 4, 0) : 0);
        v_l88_12 = (int)CopyM44Range((rw::math::fpu::Matrix44Template<float, 0> *)((unsigned int)*(int*)(char*)this), (rw::math::fpu::Matrix44Template<float, 0> *)position, (rw::math::fpu::Matrix44Template<float, 0> *)v_l96);
        v_l256 = v_l88_12;
        v_l252 = v_l256;
        FUN_0047cbe0(v_l252, n, (unsigned int)&value, v_l246_32);
        v_l88_12 = (int)CopyM44Range((rw::math::fpu::Matrix44Template<float, 0> *)position, (rw::math::fpu::Matrix44Template<float, 0> *)mpEnd, (rw::math::fpu::Matrix44Template<float, 0> *)((n << 6) + v_l88_12));
        v_l300_10 = (int)((int)((int)mpCapacity - *(int*)(char*)this) >> 6);
        v_l296_19 = *(int*)(char*)this;
        if (v_l296_19 != 0) {
            if (*(int*)((char*)v_l296_19 - 4) != 0) {
                v_l292_19 = v_l296_19;
                operator delete[]((void *)v_l292_19);
            }
        }
        *(int*)(char*)this = v_l96;
        *(int*)&mpEnd = v_l88_12;
        *(int*)&mpCapacity = (v_l84 << 6) + v_l96;
    }
}
#pragma optimize("", on)

struct Vector4_0047a9a0 {
    float x, y, z, w;
    Vector4_0047a9a0() {}
    Vector4_0047a9a0(const Vector4_0047a9a0& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
};
struct Matrix44Base_0047a9a0 {
    Vector4_0047a9a0 mRow0, mRow1, mRow2, mRow3;
    Matrix44Base_0047a9a0() {}
    // rw::math::fpu::Matrix44Template<float,0> copy ctor @ 0x0045dca0 (inline, but cl emits it out of line)
    Matrix44Base_0047a9a0(const Matrix44Base_0047a9a0& m) {
        mRow0 = Vector4_0047a9a0(m.mRow0);
        mRow1 = Vector4_0047a9a0(m.Row1());
        mRow2 = Vector4_0047a9a0(m.Row2());
        mRow3 = Vector4_0047a9a0(m.Row3());
    }
    const Vector4_0047a9a0& Row1() const { return mRow1; }
    const Vector4_0047a9a0& Row2() const { return mRow2; }
    const Vector4_0047a9a0& Row3() const { return mRow3; }
};
struct Matrix44_0047a9a0 : Matrix44Base_0047a9a0 { Matrix44_0047a9a0() {} };

inline Matrix44* CopyM44Impl_0047a9a0(Matrix44* first, Matrix44* last, Matrix44* dest)
{
    for (; first != last; ++first, ++dest)
        ::new((void*)dest) Matrix44_0047a9a0(*(const Matrix44_0047a9a0*)first);
    return dest;
}

inline Matrix44* CopyM44Wrap_0047a9a0(Matrix44* first, Matrix44* last, Matrix44* dest)
{
    bool bTrivial = false;
    return CopyM44Impl_0047a9a0(first, last, dest);
}

inline void DestructM44Impl_0047a9a0(Matrix44* first, Matrix44* last, Matrix44* dest)
{
    for (; first != last; ++first, ++dest) {}
}

inline void DestructM44Wrap_0047a9a0(Matrix44* first, Matrix44* last, Matrix44* dest)
{
    bool bTrivial = false;
    DestructM44Impl_0047a9a0(first, last, dest);
}

// @ 0x0047a9a0
Matrix44* CopyM44Range(Matrix44* first, Matrix44* last, Matrix44* dest)
{
    Matrix44* const pResult = CopyM44Wrap_0047a9a0(first, last, dest);
    DestructM44Wrap_0047a9a0(first, last, dest);
    return pResult;
}

#pragma optimize("y", off)
struct il2c_vc0_s0047aa40 {
    virtual void s0();
    virtual int s1();
};
extern "C" int __cdecl FUN_0042dee0(...);
extern "C" void __cdecl FUN_0047cc40(...);
struct cEltArrayRef_s0047c400;
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x0047aa40
void V16::Insert(P16* position, uint n, const P16& value)
{
    int v_l44_f;
    int v_l40_h;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    int v_l24[3];
    int v_l12_40;
    int v_l8;
    int v_l52_w;
    int v_l48;
    char dead_0;
    int v_l60_c;
    unsigned char v_l54;
    int v_l72_e;
    int v_l68_6;
    int v_l64;
    int v_l96_30;
    int v_l92_c;
    int v_l88;
    unsigned char v_l83_i;
    unsigned char v_l82_v;
    unsigned char v_l81_22;
    int v_l80_d;
    int v_l76;
    int v_l228_d;
    int v_l224_19;
    int v_l220_32;
    int dead_5_16[7];
    int v_l188;
    int v_l184_21;
    unsigned char v_l178_53;
    char dead_4_35;
    int dead_3[7];
    int v_l148_20;
    int v_l144_42;
    int v_l140_62;
    int v_l136_61;
    int v_l132_d;
    int v_l128_24;
    int v_l124_19;
    int v_l120_13;
    unsigned char v_l114_11;
    char dead_2_17;
    int v_l112;
    int v_l108_38;
    int v_l104_26;
    unsigned char v_l98_b;
    char dead_1;
    if ((unsigned int)n <= (unsigned int)((int)((int)mpCapacity - (int)mpEnd) >> 4)) {
        if ((unsigned int)n > 0) {
            ((cEltDesc*)(int)&v_l24)->cEltDesc::cEltDesc(*(cEltDesc const*)((unsigned int)&value));
            v_l28_g = (int)((int)((int)mpEnd - (int)position) >> 4);
            v_l8 = (int)mpEnd;
            if ((unsigned int)n < v_l28_g) {
                v_l80_d = (int)mpEnd;
                v_l76 = (int)mpEnd;
                v_l72_e = (int)((int)mpEnd - (n << 4));
                v_l60_c = v_l80_d;
                v_l64 = v_l76;
                v_l68_6 = v_l72_e;
                FUN_0047cc40((unsigned int)&v_l52_w, v_l68_6, v_l64, v_l60_c, v_l54);
                *(int*)&mpEnd = (int)((n << 4) + *(int*)&mpEnd);
                v_l82_v = 0;
                v_l81_22 = 0;
                v_l83_i = 0;
                v_l92_c = v_l8;
                v_l88 = v_l8 - (n << 4);
                while (v_l88 != (int)position) {
                    v_l88 = v_l88 - 16;
                    v_l92_c = v_l92_c - 16;
                    ((Handle*)v_l92_c)->Assign((Handle const *)v_l88);
                }
                v_l96_30 = (int)position;
                for (; v_l96_30 != (n << 4) + (int)position; v_l96_30 = v_l96_30 + 16) {
                    ((Handle*)v_l96_30)->Assign((Handle const *)((unsigned int)&v_l24));
                }
            } else {
                v_l108_38 = (int)mpEnd;
                v_l104_26 = v_l108_38;
                ((void (__cdecl*)(...))&uninitialized_fill_n_impl<cEltArrayRef_s0047c400>)(v_l104_26, (unsigned int)(n - v_l28_g), (unsigned int)&v_l24, v_l98_b);
                *(int*)&mpEnd = (int)((n - v_l28_g << 4) + *(int*)&mpEnd);
                v_l140_62 = (int)mpEnd;
                v_l136_61 = v_l8;
                v_l132_d = (int)position;
                v_l120_13 = v_l140_62;
                v_l124_19 = v_l136_61;
                v_l128_24 = v_l132_d;
                FUN_0047cc40((unsigned int)&v_l112, v_l128_24, v_l124_19, v_l120_13, v_l114_11);
                *(int*)&mpEnd = (int)((v_l28_g << 4) + *(int*)&mpEnd);
                v_l144_42 = (int)position;
                for (; v_l144_42 != v_l8; v_l144_42 = v_l144_42 + 16) {
                    ((Handle*)v_l144_42)->Assign((Handle const *)((unsigned int)&v_l24));
                }
            }
            v_l148_20 = (int)&v_l12_40;
            if (*(int*)(char*)v_l148_20 != 0) {
                ((il2c_vc0_s0047aa40*)*(int*)(char*)v_l148_20)->s1();
            }
        }
    } else {
        v_l40_h = (int)((int)((int)mpEnd - *(int*)(char*)this) >> 4);
        v_l48 = (int)((unsigned int)v_l40_h > 0 ? v_l40_h << 1 : 1);
        v_l32_p = (int)((unsigned int)v_l48 > (unsigned int)(v_l40_h + n) ? v_l48 : v_l40_h + n);
        v_l44_f = (int)(v_l32_p != 0 ? (int)EASTL_Allocate((void *)((int)this + 12), (unsigned int)(v_l32_p << 4), 4, 0) : 0);
        v_l36_c = (int)Copy16((void const *)((unsigned int)*(int*)(char*)this), (void const *)position, (void *)v_l44_f);
        v_l188 = v_l36_c;
        v_l184_21 = v_l188;
        ((void (__cdecl*)(...))&uninitialized_fill_n_impl<cEltArrayRef_s0047c400>)(v_l184_21, n, (unsigned int)&value, v_l178_53);
        v_l36_c = (int)Copy16((void const *)position, (void const *)mpEnd, (void *)((n << 4) + v_l36_c));
        v_l228_d = (int)((int)((int)mpCapacity - *(int*)(char*)this) >> 4);
        v_l224_19 = *(int*)(char*)this;
        if (v_l224_19 != 0) {
            if (v_l224_19 != *(int*)((char*)this + 16)) {
                v_l220_32 = v_l224_19;
                operator delete[]((void *)v_l220_32);
            }
        }
        *(int*)(char*)this = v_l44_f;
        *(int*)&mpEnd = v_l36_c;
        *(int*)&mpCapacity = (v_l32_p << 4) + v_l44_f;
    }
}
#pragma optimize("", on)

// 0x0047ae60: byte-exact lift from match/slices/s0047ae60/s0047ae60.cpp (Vec32_s0047_a5a0::DoInsertValues)
// @ 0x0047ae60
void Vec32::Fill32(int a4, int a8, int a12)
{
    int v_l44_f;
    int v_l40_h[7];
    int v_l12_40;
    int v_l8;
    int v_l92_k;
    int v_l88_12;
    int v_l84;
    int v_l80_20;
    int v_l76_107;
    unsigned char v_l70_63;
    char dead_0_a;
    int v_l68_i;
    int v_l64_z;
    int v_l60_f;
    int v_l56_a;
    int v_l52_w;
    int v_l48;
    int v_l96;
    int v_l104_d;
    unsigned char v_l99;
    unsigned char v_l98_n;
    unsigned char v_l97;
    int v_l108;
    int v_l120_13;
    unsigned char v_l114_11;
    char dead_1;
    int v_l112;
    int v_l244;
    int v_l240_c;
    int v_l236_40;
    int dead_5_26[7];
    int v_l204;
    int v_l200_36;
    unsigned char v_l194_14;
    char dead_4_a;
    int dead_3_c[7];
    int v_l164_60;
    int v_l160_c;
    int v_l156;
    int v_l152_d;
    int v_l148_31;
    int v_l144_a;
    int v_l140_c;
    int v_l136_b;
    unsigned char v_l130;
    char dead_2_13;
    int v_l128_b;
    int v_l124;
    if ((unsigned int)a8 <= (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) >> 5)) {
        if ((unsigned int)a8 > (unsigned int)0) {
            ((RecordEntry*)(int)&v_l40_h)->RecordEntry::RecordEntry(*(const RecordEntry*)a12);
            v_l44_f = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - a4) >> 5);
            v_l8 = (int)(int)*(int*)((char*)(int)this + 4);
            if ((unsigned int)a8 < (unsigned int)v_l44_f) {
                v_l96 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l92_k = (int)(int)*(int*)((char*)(int)this + 4);
                v_l88_12 = (int)(int)((int)*(int*)((char*)(int)this + 4) - (a8 << 5));
                v_l76_107 = v_l96;
                v_l80_20 = v_l92_k;
                v_l84 = v_l88_12;
                FUN_0047b290((unsigned int)(int)&v_l68_i, (unsigned int)v_l84, (unsigned int)v_l80_20, (unsigned int)v_l76_107, (unsigned int)(int)v_l70_63);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 << 5) + (int)*(int*)((char*)(int)this + 4));
                v_l98_n = (unsigned char)0;
                v_l97 = (unsigned char)0;
                v_l99 = (unsigned char)0;
                v_l108 = v_l8;
                v_l104_d = v_l8 - (a8 << 5);
                while (v_l104_d != a4) {
                    v_l104_d = v_l104_d - 32;
                    v_l108 = v_l108 - 32;
                    ((mig_s004248c0::Elem32*)v_l108)->operator=(*(const mig_s004248c0::Elem32*)v_l104_d);
                }
                v_l112 = a4;
                for (; v_l112 != (a8 << 5) + a4; v_l112 = v_l112 + 32) {
                    ((mig_s004248c0::Elem32*)v_l112)->operator=(*(const mig_s004248c0::Elem32*)&v_l40_h);
                }
            } else {
                v_l124 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l120_13 = v_l124;
                FUN_0047cd20((unsigned int)v_l120_13, (unsigned int)(a8 - v_l44_f), (unsigned int)(int)&v_l40_h, (unsigned int)(int)v_l114_11);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 - v_l44_f << 5) + (int)*(int*)((char*)(int)this + 4));
                v_l156 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l152_d = v_l8;
                v_l148_31 = a4;
                v_l136_b = v_l156;
                v_l140_c = v_l152_d;
                v_l144_a = v_l148_31;
                FUN_0047b290((unsigned int)(int)&v_l128_b, (unsigned int)v_l144_a, (unsigned int)v_l140_c, (unsigned int)v_l136_b, (unsigned int)(int)v_l130);
                *(int*)((char*)(int)this + 4) = (int)(int)((v_l44_f << 5) + (int)*(int*)((char*)(int)this + 4));
                v_l160_c = a4;
                for (; v_l160_c != v_l8; v_l160_c = v_l160_c + 32) {
                    ((mig_s004248c0::Elem32*)v_l160_c)->operator=(*(const mig_s004248c0::Elem32*)&v_l40_h);
                }
            }
            v_l164_60 = (int)&v_l12_40;
            if ((int)*(int*)(char*)v_l164_60 != 0) {
                ((il2c_vc0*)(int)(int)*(int*)(char*)v_l164_60)->s1();
            }
        }
    } else {
        v_l56_a = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 5);
        v_l64_z = (int)(int)((unsigned int)v_l56_a > (unsigned int)0 ? v_l56_a << 1 : 1);
        v_l48 = (int)(int)((unsigned int)v_l64_z > (unsigned int)(v_l56_a + a8) ? v_l64_z : v_l56_a + a8);
        v_l60_f = (int)(int)(v_l48 != 0 ? (int)(int)EASTL_Allocate((void*)((int)this + 12), (unsigned int)(v_l48 << 5), (unsigned int)4, (unsigned int)0) : 0);
        v_l52_w = (int)(int)UninitMove20((Elem20_s0042_a220*)(int)*(int*)(char*)(int)this, (Elem20_s0042_a220*)a4, (Elem20_s0042_a220*)v_l60_f);
        v_l204 = v_l52_w;
        v_l200_36 = v_l204;
        FUN_0047cd20((unsigned int)v_l200_36, (unsigned int)a8, (unsigned int)a12, (unsigned int)(int)v_l194_14);
        v_l52_w = (int)(int)UninitMove20((Elem20_s0042_a220*)a4, (Elem20_s0042_a220*)(int)*(int*)((char*)(int)this + 4), (Elem20_s0042_a220*)((a8 << 5) + v_l52_w));
        v_l244 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 5);
        v_l240_c = (int)(int)*(int*)(char*)(int)this;
        if (v_l240_c != 0) {
            if ((int)*(int*)((char*)v_l240_c - 4) != 0) {
                v_l236_40 = v_l240_c;
                operator delete[]((void*)((unsigned int)v_l236_40));
            }
        }
        *(int*)(char*)(int)this = v_l60_f;
        *(int*)((char*)(int)this + 4) = v_l52_w;
        *(int*)((char*)(int)this + 8) = (v_l48 << 5) + v_l60_f;
    }
    return;
}

// 0x0047b3d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0047b3d0/s0047b3d0.cpp
Elem20* Copy20Range(Elem20* first, Elem20* last, Elem20* dest)
{
    Elem20* d = dest;
    Elem20* s = first;
    while (s != last) {
        if (d) *d = *s;
        ++s;
        ++d;
    }
    for (Elem20* q = first, * r = dest; q != last; ++q, ++r) {}
    return d;
}

// Declarations the functions below use (from _at_0047b3d0.cpp).
struct Fr0_0047b3d0 {
    int v_l40;
    int v_l36;
    int v_l32;
    char dead0;
    char dead1;
    char dead2;
    unsigned char v_l25;
    int v_l24;
    int v_l20;
    int v_l16;
    char dead3;
    char dead4;
    char dead5;
    unsigned char v_l9;
    int v_l8;
};

struct S5 { int m0; int m1; int m2; int m3; int m4; };

// @ 0x0047b3d0
extern "C" int __cdecl FUN_0047b3d0(int a4, int a8, int a12)
{
    Fr0_0047b3d0 fb;
    fb.v_l9 = (unsigned char)0;
    fb.v_l24 = a12;
    fb.v_l20 = a4;
    for (; fb.v_l20 != a8; fb.v_l20 = fb.v_l20 + 20, fb.v_l24 = fb.v_l24 + 20) {
        fb.v_l16 = fb.v_l24;
        if (fb.v_l16 != 0) {
            *(S5*)fb.v_l16 = *(S5*)fb.v_l20;
            fb.v_l40 = fb.v_l16;
        } else {
            fb.v_l40 = 0;
        }
    }
    fb.v_l8 = fb.v_l24;
    fb.v_l25 = (unsigned char)0;
    fb.v_l36 = a12;
    fb.v_l32 = a4;
    for (; fb.v_l32 != a8; fb.v_l32 = fb.v_l32 + 20, fb.v_l36 = fb.v_l36 + 20) {
    }
    return fb.v_l8;
}

// @ 0x0047b480
void TransformVec::DoAssignFromIterator(const cSPTransform_s0047_b480* first, const cSPTransform_s0047_b480* last, RandomAccessTag)
{
    const uint n = (uint)(last - first);

    if (n > (uint)(mpCapacity - mpBegin)) {
        cSPTransform_s0047_b480* const pNewData = (cSPTransform_s0047_b480*)((mig_s0042dee0::TransformVec*)this)->AllocCopy(n, (mig_s0042dee0::Elem56_s0042dee0*)first, (mig_s0042dee0::Elem56_s0042dee0*)last);
        ScratchSlots_s0047_b480<10>();
        DoDestroyValues(mpBegin, mpEnd);
        DoFree(mpBegin, (uint)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    }
    else if (n <= (uint)(mpEnd - mpBegin)) {
        cSPTransform_s0047_b480* const pNewEnd = Copy(first, last, mpBegin);
        DoDestroyValues(pNewEnd, mpEnd);
        mpEnd = pNewEnd;
    }
    else {
        const cSPTransform_s0047_b480* position = first + (mpEnd - mpBegin);
        Copy(first, position, mpBegin);
        mpEnd = (cSPTransform_s0047_b480 *)(mig_s0042dee0::UninitCopyA56((mig_s0042dee0::Elem56_s0042dee0 *)position, (mig_s0042dee0::Elem56_s0042dee0 *)last, (mig_s0042dee0::Elem56_s0042dee0 *)mpEnd));
    }
    ScratchSlots_s0047_b480<14>();
}

// @ 0x0047b6d0
void QuickSortImpl(SortKey* first, SortKey* last, int depth, KeyLess pred)
{
    while ((last - first) > 28 && depth > 0) {
        SortKey* position = GetPartition(first, last,
            Median(*first, *(first + (last - first) / 2), *(last - 1), pred), pred);
        --depth;
        QuickSortImpl(position, last, depth, pred);
        last = position;
    }
    if (depth == 0) {
        ScratchSlots_s0047_b480<14>();
        PartialSort(first, last, last, pred);
    }
}

struct FloatPair_47b7b0 {
    float x, y;
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
static inline bool PairLess_47b7b0(const FloatPair_47b7b0& a, const FloatPair_47b7b0& b) { return a[0] < b[0]; }
// @ 0x0047b7b0 ?InsertionSort8F@@YAXPAM0@Z
void InsertionSort8F(float* first, float* last)
{
    if (first != last) {
        FloatPair_47b7b0 *iCurrent, *iNext, *iSorted = (FloatPair_47b7b0*)first;
        for (++iSorted; iSorted != (FloatPair_47b7b0*)last; ++iSorted) {
            FloatPair_47b7b0 temp;
            temp.x = iSorted->x; temp.y = iSorted->y;
            iNext = iCurrent = iSorted;
            for (--iCurrent; (iNext != (FloatPair_47b7b0*)first) && PairLess_47b7b0(temp, *iCurrent); --iNext, --iCurrent)
                *iNext = *iCurrent;
            *iNext = temp;
        }
    }
}

struct FloatPair_47b890 {
    float x, y;
    float& operator[](int i) { return (&x)[i]; }
};
static inline bool PairLess_47b890(FloatPair_47b890& a, FloatPair_47b890& b) { return a[0] < b[0]; }

// @ 0x0047b890
void InsertionSort8F2(float* first, float* last)
{
    for (FloatPair_47b890* i = (FloatPair_47b890*)first; i != (FloatPair_47b890*)last; ++i) {
        FloatPair_47b890* end = i;
        FloatPair_47b890* prev = i;
        FloatPair_47b890 value;
        value.x = i->x;
        value.y = i->y;
        for (--prev; PairLess_47b890(value, *prev); --end, --prev)
            *end = *prev;
        *end = value;
    }
}

// @ 0x0047b950
Obj8C::Obj8C(const Obj8C& o)
: mFlags0(o.mFlags0), mCount2(o.mCount2), m4(o.m4), m6(o.m6), m8(o.m8),
      mA(o.mA), mB(o.mB), mC(o.mC), mE(o.mE), m10(o.m10), m11(o.m11), m12(o.m12),
      mV14(o.mV14), mV20(o.mV20), m2C(o.m2C), mRot30(o.mRot30),
      mV54(o.mV54), mV60(o.mV60), m6C(o.m6C), m70(o.m70), m74(o.m74), m78(o.m78),
      m7C(o.m7C), m80(o.m80), m84(o.m84), m88(o.m88)
{
}

struct Big {                                            // 0x38 bytes
    uint a, b;                                          // +0x00
    Vec3f v;                                            // +0x08
    cSPMatrix3_s0047_b480 mat;                          // +0x14
    Big(const Big& o);
};

// @ 0x0047bb70
Big::Big(const Big& o) : a(o.a), b(o.b), v(o.v), mat(o.mat) {}

template<class T> struct RecordCopyIterator {
    T* p;
    RecordCopyIterator(T* q) : p(q) {}
    T& operator*() const { return *p; }
    RecordCopyIterator& operator++() { ++p; return *this; }
};

template<class T> inline bool operator!=(RecordCopyIterator<T> a, RecordCopyIterator<T> b)
{
    return a.p != b.p;
}

template<class T> __forceinline RecordCopyIterator<T> CopyRecordRange(
    RecordCopyIterator<T> first, RecordCopyIterator<T> last, RecordCopyIterator<T> dest)
{
    RecordCopyIterator<T> cur(dest);
    for (; first != last; ++first, ++cur)
        ::new((void*)&*cur) T(*first);
    // The original inlined iterator layers leave these unused stack slots.
    ScratchSlots<14>();
    return cur;
}

// @ 0x00475c60
Big* UninitializedCopyRecordRange(Big* first, Big* last, Big* dest)
{
    const RecordCopyIterator<Big> i(CopyRecordRange(
        RecordCopyIterator<Big>(first), RecordCopyIterator<Big>(last), RecordCopyIterator<Big>(dest)));
    Big* unused;
    return i.p;
}

// @ 0x0047bbf0
Obj29C::Obj29C(const Obj29C& o)
: m0(o.m0), m4(o.m4), mA4(o.mA4), mCC(o.mCC), mD0(o.mD0), mD4(o.mD4), mD8(o.mD8), mDC(o.mDC),
      mE0(o.mE0), mEC(o.mEC), mF0(o.mF0), mFC(o.mFC), m108(o.m108), m114(o.m114), m124(o.m124),
      m130(o.m130), m13C(o.m13C), m140(o.m140), m144(o.m144), m148(o.m148), m14C(o.m14C),
      m150(o.m150), m154(o.m154), m158(o.m158), m258(o.m258), mObj298(o.mObj298)
{
}

// 0x0047bf30: not byte-exact; the byte-exact version is the lifted one in match/slices/s0047bf30/s0047bf30.cpp
Str8_s0047_b480* Str8_s0047_b480::resize(uint n, char c)
{
    const uint cur = (uint)(mpEnd - mpBegin);
    const uint cap = (uint)(mpCapacity - mpBegin) - 1;
    if (cur + n > cap) {
        const uint target = cur + n;
        const uint cap2 = cap > 8 ? cap * 2 : 8;
        const uint chosen = cap2 >= target ? cap2 : target;
        ((MapStr*)this)->reserve(chosen);
    }
    if (n) {
        memset(mpEnd + 1, (unsigned char)c, n - 1);
        *mpEnd = c;
        mpEnd += n;
        *mpEnd = 0;
    }
    return this;
}

// ---- byte-exact lift from slice s0047c010 ----
#pragma pack(push, 1)
struct Fr0_0047c010 {
    int v_l60;
    int v_l56;
    int v_l52;
    int v_l48;
    int v_l44;
    int v_l40;
    int v_l36;
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int dead0[1];
    int v_l8;
};
#pragma pack(pop)
__forceinline bool il2c_cc_ne(int a, int b) { return a != b; }

// Declarations the functions below use (from _at_004797a0.cpp).
struct Fr0_004797a0 {
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};

// @ 0x004797a0
extern "C" int __cdecl F4797a0(int a4, int a8, int a12, int a16)
{
    Fr0_004797a0 fb;
    fb.v_l8 = a16;
    for (; (int)(unsigned char)il2c_cc_ne(a8, a12) != 0; *(int*)&a8 = a8 + 12, fb.v_l8 = fb.v_l8 + 12) {
        fb.v_l16 = fb.v_l8;
        fb.v_l12 = fb.v_l16;
        if (fb.v_l12 != 0) {
            fb.v_l20 = a8;
            *(float*)(char*)fb.v_l12 = *(float*)(char*)fb.v_l20;
            *(float*)((char*)fb.v_l12 + 4) = *(float*)((char*)fb.v_l20 + 4);
            *(float*)((char*)fb.v_l12 + 8) = *(float*)((char*)fb.v_l20 + 8);
            fb.v_l24 = fb.v_l12;
        } else {
            fb.v_l24 = 0;
        }
    }
    *(int*)(char*)a4 = fb.v_l8;
    return a4;
}

// @ 0x0047c010
cp_478990::CPtr* __cdecl cp_478990::CopyOut(cp_478990::CPtr* a4, cp_478990::CPtr* a8, cp_478990::CPtr* a12)
{
    Fr0_0047c010 fb;
    fb.v_l16 = (int)a12;
    fb.v_l20 = (int)a8;
    fb.v_l24 = (int)a4;
    fb.v_l56 = fb.v_l16;
    fb.v_l52 = fb.v_l20;
    fb.v_l48 = fb.v_l24;
    fb.v_l28 = fb.v_l56;
    for (; (int)(unsigned char)il2c_cc_ne(fb.v_l48, fb.v_l52) != 0; fb.v_l48 = fb.v_l48 + 4, fb.v_l28 = fb.v_l28 + 4) {
        fb.v_l36 = fb.v_l28;
        fb.v_l32 = fb.v_l36;
        if (fb.v_l32 != 0) {
            fb.v_l40 = fb.v_l48;
            *(int*)(char*)fb.v_l32 = (int)(int)*(int*)(char*)fb.v_l40;
            if ((int)*(int*)(char*)fb.v_l32 != 0) {
                fb.v_l44 = (int)(int)*(int*)(char*)fb.v_l32;
                *(int*)((char*)fb.v_l44 + 64) = (int)(int)((int)*(int*)((char*)fb.v_l44 + 64) + 1);
            }
            fb.v_l60 = fb.v_l32;
        } else {
            fb.v_l60 = 0;
        }
    }
    fb.v_l8 = fb.v_l28;
    return (cp_478990::CPtr*)fb.v_l8;
}

// ---- byte-exact lift from slice s0047c0d0 ----
#pragma pack(push, 1)
struct Fr0_0047c0d0 {
    int v_l24;
    int v_l20;
    int dead0[2];
    int v_l8;
};
#pragma pack(pop)
// @ 0x0047c0d0
void __cdecl cp_478990::FillRange(cp_478990::CPtr* a4, cp_478990::CPtr* a8, const cp_478990::CPtr& a12)
{
    Fr0_0047c0d0 fb;
    fb.v_l24 = (int)a4;
    for (; fb.v_l24 != (int)a8; fb.v_l24 = fb.v_l24 + 4) {
        fb.v_l20 = (int)(int)*(const int*)&a12;
        if (fb.v_l20 != (int)*(int*)(char*)fb.v_l24) {
            fb.v_l8 = (int)(int)*(int*)(char*)fb.v_l24;
            if (fb.v_l20 != 0) {
                *(int*)((char*)fb.v_l20 + 64) = (int)(int)((int)*(int*)((char*)fb.v_l20 + 64) + 1);
            }
            *(int*)(char*)fb.v_l24 = fb.v_l20;
            if (fb.v_l8 != 0) {
                ((Counted*)fb.v_l8)->Release();
            }
        }
    }
    return;
}

// ---- byte-exact lift from slice s0047c140 ----
struct C_0047bbf0_s0047c140 { int FUN_0047bbf0(unsigned int); };
#pragma pack(push, 1)
struct Fr0_0047c140 {
    int v_l60;
    int dead0[6];
    int v_l32;
    int v_l28;
    int dead1[2];
    int v_l16;
    char dead2;
    char dead3;
    char dead4;
    unsigned char v_l9;
    int v_l8;
};
#pragma pack(pop)
// @ 0x0047c140
extern "C" int __cdecl FUN_0047c140(int a4, int a8, int a12)
{
    Fr0_0047c140 fb;
    fb.v_l9 = (unsigned char)0;
    fb.v_l32 = a12;
    fb.v_l28 = a4;
    for (; fb.v_l28 != a8; fb.v_l28 = fb.v_l28 + 668, fb.v_l32 = fb.v_l32 + 668) {
        fb.v_l16 = fb.v_l32;
        if (fb.v_l16 != 0) {
            fb.v_l60 = (int)((C_0047bbf0_s0047c140*)fb.v_l16)->FUN_0047bbf0((unsigned int)fb.v_l28);
        } else {
            fb.v_l60 = 0;
        }
    }
    fb.v_l8 = fb.v_l32;
    uninitialized_relocate_commit((ModelRecord*)a4, (ModelRecord*)a8, (ModelRecord*)a12);
    return fb.v_l8;
}

// ---- byte-exact lift from slice s0047c1c0 ----
#pragma pack(push, 1)
struct Fr0_0047c1c0 {
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
// @ 0x0047c1c0
extern "C" int __cdecl FUN_0047c1c0(int a4, int a8, int a12)
{
    Fr0_0047c1c0 fb;
    for (; a4 != a8; *(int*)&a4 = a4 + 16, *(int*)&a12 = a12 + 16) {
        fb.v_l8 = a12;
        if (fb.v_l8 != 0) {
            *(float*)(char*)fb.v_l8 = *(float*)(char*)a4;
            *(float*)((char*)fb.v_l8 + 4) = *(float*)((char*)a4 + 4);
            *(float*)((char*)fb.v_l8 + 8) = *(float*)((char*)a4 + 8);
            *(float*)((char*)fb.v_l8 + 12) = *(float*)((char*)a4 + 12);
            fb.v_l12 = fb.v_l8;
        } else {
            fb.v_l12 = 0;
        }
    }
    return a12;
}

// ---- byte-exact lift from slice s0047c240 ----
#pragma pack(push, 1)
struct Fr0_0047c240 {
    int v_l40;
    int dead0[1];
    char dead1;
    char dead2;
    char dead3;
    unsigned char v_l29;
    int v_l28;
    int v_l24;
    int dead4[1];
    int v_l16;
    char dead5;
    char dead6;
    char dead7;
    unsigned char v_l9;
    int v_l8;
};
#pragma pack(pop)
// @ 0x0047c240
void* __cdecl Copy16(const void* a4, const void* a8, void* a12)
{
    Fr0_0047c240 fb;
    fb.v_l9 = (unsigned char)0;
    fb.v_l28 = (int)a12;
    fb.v_l24 = (int)a4;
    for (; fb.v_l24 != (int)a8; fb.v_l24 = fb.v_l24 + 16, fb.v_l28 = fb.v_l28 + 16) {
        fb.v_l16 = fb.v_l28;
        if (fb.v_l16 != 0) {
            ((cEltDesc*)fb.v_l16)->cEltDesc::cEltDesc(*(const cEltDesc*)fb.v_l24);
            fb.v_l40 = fb.v_l16;
        } else {
            fb.v_l40 = 0;
        }
    }
    fb.v_l8 = fb.v_l28;
    fb.v_l29 = (unsigned char)0;
    uninitialized_relocate_commit((cEltArrayRef_s0047c400 *)((unsigned int)a4), (cEltArrayRef_s0047c400 *)((unsigned int)a8), (cEltArrayRef_s0047c400 *)((unsigned int)a12));
    return (void*)fb.v_l8;
}

// 0x0047c010: not byte-exact; the byte-exact version is the lifted one in match/slices/s0047c010/s0047c010.cpp
Counted_s0047_8930** CopyRefs(Counted_s0047_8930** first, Counted_s0047_8930** last, Counted_s0047_8930** dest)
{
    for (; first != last; ++first) {
        if (dest) {
            *dest = *first;
            if (*dest) (*dest)->mRefCount += 1;
        }
        ++dest;
    }
    return dest;
}

// 0x0047c0d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0047c0d0/s0047c0d0.cpp
void AssignRefs(Counted_s0047_8930** first, Counted_s0047_8930** last, Counted_s0047_8930** value)
{
    for (; first != last; ++first) {
        Counted_s0047_8930* v = *value;
        if (v != *first) {
            Counted_s0047_8930* old = *first;
            if (v) v->mRefCount += 1;
            *first = v;
            if (old) old->Release();
        }
    }
}

// 0x0047c140: not byte-exact; the byte-exact version is the lifted one in match/slices/s0047c140/s0047c140.cpp
void* Copy29Range(void* first, void* last, void* dest)
{
    char* d = (char*)dest;
    for (char* s = (char*)first; s != (char*)last; s += 0x29c) {
        if (d) MoveBig(d, s);
        d += 0x29c;
    }
    uninitialized_relocate_commit((ModelRecord*)first, (ModelRecord*)last, (ModelRecord*)dest);
    return d;
}

// 0x0047c1c0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0047c1c0/s0047c1c0.cpp
E16* Copy16Range(E16* first, E16* last, E16* dest)
{
    for (; first != last; ++first, ++dest) {
        if (dest) { dest->a = first->a; dest->b = first->b; dest->c = first->c; dest->d = first->d; }
    }
    return dest;
}

// 0x0047c240: not byte-exact; the byte-exact version is the lifted one in match/slices/s0047c240/s0047c240.cpp
void* Copy16Ctor(void* first, void* last, void* dest)
{
    char* d = (char*)dest;
    for (char* s = (char*)first; s != (char*)last; s += 0x10) {
        if (d) ((cEltDesc*)d)->cEltDesc::cEltDesc(*(const cEltDesc*)s);
        d += 0x10;
    }
    uninitialized_relocate_commit((cEltArrayRef_s0047c400 *)first, (cEltArrayRef_s0047c400 *)last, (cEltArrayRef_s0047c400 *)dest);
    return d;
}

// @ 0x0047c2c0
const SortKey& Median(const SortKey& a, const SortKey& b, const SortKey& c, KeyLess pred)
{
    if (pred(a, b)) {
        if (pred(b, c)) return b;
        else if (pred(a, c)) return c;
        else return a;
    }
    else if (pred(a, c)) return a;
    else if (pred(b, c)) return c;
    return b;
}

// @ 0x0047c400
extern "C" FloatKeyPair* get_partition_0047c400(FloatKeyPair* first, FloatKeyPair* last, FloatKeyPair pivotValue, FloatKeyLess compare) throw(...)
{
    for (; ; ++first) {
        while (compare(*first, pivotValue))
            ++first;
        --last;
        while (compare(pivotValue, *last))
            --last;
        if (first >= last)
            return first;
        FloatKeyPair temp(*first);
        *first = *last;
        *last = temp;
    }
}

// @ 0x0047c4e0
extern "C" void partial_sort_0047c4e0(FloatKeyPair* first, FloatKeyPair* middle, FloatKeyPair* last, FloatKeyLess compare) throw(...)
{
    make_heap(first, middle, compare);
    for (FloatKeyPair* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            const FloatKeyPair temp(*i);
            *i = *first;
            adjust_heap(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    ScratchSlots<5>();
    sort_heap(first, middle, compare);
}

// @ 0x0047c600
void MapStr::reserve(uint32_t n)
{
    n = max_alt(n, (uint32_t)(mpEnd - mpBegin)) + 1;
    ScratchSlots<15>();
    if (n > (uint32_t)(mpCapacity - mpBegin))
        set_capacity(n);
}

// Declarations the functions below use (from _at_00470000.cpp).
namespace vib_476fe0 {
template <int N> inline void ScratchSlots() { int s[N]; }
}

namespace b8c_477460 {
template <int N> inline void ScratchSlots() { int s[N]; }
}

struct Counted_s0047c400 : Counted {};

struct cMWModel_s0047c400 : Counted_s0047c400 {
    uint32_t pad[0x10];
    int mnRefCount;
    void AddRef() { ++mnRefCount; }
};

struct ModelRef {
    cMWModel_s0047c400* mpObject;
    ModelRef(const ModelRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ModelRef() { if (mpObject) mpObject->Release(); }
    ModelRef& operator=(cMWModel_s0047c400* pObject)
    {
        if (pObject != mpObject) {
            cMWModel_s0047c400* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        ScratchSlots<2>();
        return *this;
    }
    ModelRef& operator=(const ModelRef& x) { return operator=(x.mpObject); }
};

inline ModelRef* copy_impl(ModelRef* first, ModelRef* last, ModelRef* result)
{
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}

// @ 0x0047c780
ModelRef* copy(ModelRef* first, ModelRef* last, ModelRef* result)
{
    const bool bTrivial = false;
    return copy_impl(first, last, result);
}

// Declarations the functions below use (from _at_00470000.cpp).
// ---- 0x004777e0: 0x7c-range destructor ----

struct Vec3Block { float x, y, z; };

struct Vec4Block { float x, y, z, w; };

struct Pair8_s0047c400 { uint32_t a, b; };

struct ModelRecord {
    uint32_t       mId;
    unsigned short mShorts[0x50];
    unsigned char  mBytes[0x28];
    uint32_t       mValues[5];
    Vec3Block      mVec0;
    uint32_t       mValue1;
    Vec3Block      mVec1;
    Vec3Block      mVec2;
    Vec3Block      mVec3;
    Vec4Block      mVec4;
    Vec3Block      mVec5;
    Vec3Block      mVec6;
    float          mFloat0;
    float          mFloat1;
    uint32_t       mValue2;
    uint32_t       mValue3;
    uint32_t       mValue4;
    uint32_t       mValue5;
    uint32_t       mValue6;
    Pair8_s0047c400 mPairs0[0x20];
    Pair8_s0047c400 mPairs1[8];
    ModelRef       mModel;
    ModelRecord& operator=(const ModelRecord& x);
    ~ModelRecord() { ScratchSlots<2>(); }
    static void operator delete(void* p) { operator delete[](p); }
};

inline ModelRecord* uninitialized_relocate_commit_impl(ModelRecord* first, ModelRecord* last, ModelRecord* dest)
{
    for (; first != last; ++first, ++dest)
        first->~ModelRecord();
    return dest;
}

// @ 0x0047c980
ModelRecord* uninitialized_relocate_commit(ModelRecord* first, ModelRecord* last, ModelRecord* dest)
{
    const bool bTrivial = false;
    return uninitialized_relocate_commit_impl(first, last, dest);
}

// @ 0x0047cd80
void make_heap(FloatKeyPair* first, FloatKeyPair* last, FloatKeyLess compare)
{
    const int heapSize = (int)(last - first);
    if (heapSize >= 2) {
        int parentPosition = ((heapSize - 2) >> 1) + 1;
        do {
            --parentPosition;
            adjust_heap(first, parentPosition, heapSize, parentPosition, *(first + parentPosition), compare);
        } while (parentPosition != 0);
    }
}

// Declarations the functions below use (from _at_00470000.cpp).
void promote_heap(FloatKeyPair* first, int topPosition, int position, FloatKeyPair value, FloatKeyLess compare);

void promote_heap(FloatKeyPair* first, int topPosition, int position, FloatKeyPair value, FloatKeyLess compare);

// @ 0x0047ce00
void adjust_heap(FloatKeyPair* first, int topPosition, int heapSize, int position, FloatKeyPair value, FloatKeyLess compare)
{
    int childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
        if (compare(*(first + childPosition), *(first + (childPosition - 1))))
            --childPosition;
        *(first + position) = *(first + childPosition);
        position = childPosition;
    }
    if (childPosition == heapSize) {
        *(first + position) = *(first + (childPosition - 1));
        position = childPosition - 1;
    }
    promote_heap(first, topPosition, position, value, compare);
    ScratchSlots<1>();
}

// @ 0x0047cf00
ModelRecord& ModelRecord::operator=(const ModelRecord& x)
{
    mId = x.mId;
    for (unsigned i = 0; i < 0x50; ++i) mShorts[i] = x.mShorts[i];
    for (unsigned j = 0; j < 0x28; ++j) mBytes[j] = x.mBytes[j];
    mValues[0] = x.mValues[0];
    mValues[1] = x.mValues[1];
    mValues[2] = x.mValues[2];
    mValues[3] = x.mValues[3];
    mValues[4] = x.mValues[4];
    mVec0 = x.mVec0;
    mValue1 = x.mValue1;
    mVec1 = x.mVec1;
    mVec2 = x.mVec2;
    mVec3 = x.mVec3;
    mVec4 = x.mVec4;
    mVec5 = x.mVec5;
    mVec6 = x.mVec6;
    mFloat0 = x.mFloat0;
    mFloat1 = x.mFloat1;
    mValue2 = x.mValue2;
    mValue3 = x.mValue3;
    mValue4 = x.mValue4;
    mValue5 = x.mValue5;
    mValue6 = x.mValue6;
    for (unsigned k = 0; k < 0x20; ++k) mPairs0[k] = x.mPairs0[k];
    for (unsigned m = 0; m < 8; ++m) mPairs1[m] = x.mPairs1[m];
    mModel = x.mModel;
    return *this;
}

// @ 0x0047d240
void MapStr::set_capacity(uint32_t n)
{
    if ((n == (uint32_t)-1) || (n <= (uint32_t)(mpEnd - mpBegin))) {
        if (n < (uint32_t)(mpEnd - mpBegin))
            ((Str8*)this)->resize(n);
        MapStr temp(*this);
        swap(temp);
    } else {
        char* pNewBegin = DoAllocate(n);
        char* pNewEnd = pNewBegin;
        pNewEnd = CharStringUninitializedCopy(mpBegin, mpEnd, pNewBegin);
        *pNewEnd = 0;
        DeallocateSelf();
        mpBegin = pNewBegin;
        mpEnd = pNewEnd;
        mpCapacity = pNewBegin + n;
    }
}

// @ 0x0047d390
void MapStr::RangeInitialize(const char* pBegin, const char* pEnd)
{
    // (local names chosen for their /Od slot order: n, p)
    const uint32_t last = (uint32_t)(pEnd - pBegin);
    ((cString8*)this)->RangeInitialize(last + 1);
    char* const ptr = mpBegin;
    memcpy(ptr, pBegin, (uint32_t)(pEnd - pBegin));
    mpEnd = ptr + (pEnd - pBegin);
    *mpEnd = 0;
}

// ---- byte-exact lift from slice s0047d570 ----
#pragma optimize("y", off)
struct C_00530670 { int FUN_00530670(); };
template<class T> __forceinline T il2c_k(T v) { return v; }
struct String8Local { void Fun_0047d570(int a4); };

// Declarations the functions below use (from _at_00470000.cpp).
struct IRefCount_s0047c400 { virtual void AddRef(); virtual void Release(); };

struct IRefCountRef {
    IRefCount_s0047c400* mpObject;
    IRefCountRef(const IRefCountRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~IRefCountRef() { if (mpObject) mpObject->Release(); }
};

struct cEltArrayRefBase {
    int mNumElts;
    unsigned char* mData;
    unsigned short mEltSize;
    unsigned short mEltStride;
    IRefCountRef mDataRC;
};

struct cEltArrayRef_s0047c400 : cEltArrayRefBase {
    static void operator delete(void* p) { operator delete[](p); }
};

// @ 0x0047d3f0
cEltArrayRef_s0047c400* uninitialized_relocate_commit(cEltArrayRef_s0047c400* first, cEltArrayRef_s0047c400* last, cEltArrayRef_s0047c400* dest)
{
    for (; first != last; ++first, ++dest)
        first->~cEltArrayRef_s0047c400();
    return dest;
}

// @ 0x0047d450
void promote_heap(FloatKeyPair* first, int topPosition, int position, FloatKeyPair value, FloatKeyLess compare)
{
    for (int parentPosition = (position - 1) >> 1;
         position > topPosition && compare(first[parentPosition], value);
         parentPosition = (position - 1) >> 1)
    {
        first[position] = first[parentPosition];
        position = parentPosition;
    }
    first[position] = value;
}

// @ 0x0047d4f0
void pop_heap(FloatKeyPair* first, FloatKeyPair* last, FloatKeyLess compare)
{
    FloatKeyPair temp(*(last - 1));
    *(last - 1) = *first;
    adjust_heap(first, 0, (int)(last - first) - 1, 0, temp, compare);
}

// @ 0x0047d570
void String8Local::Fun_0047d570(int a4)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int dead_0_15;
    int v_l28;
    int v_l36_i;
    int v_l32;
    int dead_1[3];
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    if (il2c_k(1) != 0) {
        v_l24 = (int)(int)*(int*)(char*)(int)this;
        *(int*)(char*)(int)this = (int)(int)*(int*)(char*)a4;
        *(int*)(char*)a4 = v_l24;
        v_l36_i = a4 + 4;
        v_l32 = (int)this + 4;
        v_l28 = (int)(int)*(int*)(char*)v_l32;
        *(int*)(char*)v_l32 = (int)(int)*(int*)(char*)v_l36_i;
        *(int*)(char*)v_l36_i = v_l28;
        v_l48_y = a4 + 8;
        v_l44_e = (int)this + 8;
        v_l40 = (int)(int)*(int*)(char*)v_l44_e;
        *(int*)(char*)v_l44_e = (int)(int)*(int*)(char*)v_l48_y;
        *(int*)(char*)v_l48_y = v_l40;
    } else {
        v_l20_q = 0;
        v_l16_i = 0;
        v_l12_40 = 0;
        ((MapStr*)(int)&v_l20_q)->RangeInitialize((const char*)(int)*(int*)(char*)(int)this, (const char*)(int)*(int*)((char*)(int)this + 4));
        if (a4 != (int)this) {
            ((BasicString*)(int)this)->assign((const char*)(int)*(int*)(char*)a4, (const char*)(int)*(int*)((char*)a4 + 4));
        }
        if ((int)&v_l20_q != a4) {
            ((BasicString*)a4)->assign((const char*)v_l20_q, (const char*)v_l16_i);
        }
        ((C_00530670*)(int)&v_l20_q)->FUN_00530670();
    }
    return;
}

// @ 0x00530670
MapStr::~MapStr()
{
    DeallocateSelf();
}

// @ 0x005306c0
void string_s0053_00d0::push_back(char c)
{
    if (mpEnd + 1 == mpCapacity) {
        uint32_t nNeeded = (uint32_t)(mpEnd - mpBegin) + 1;
        uint32_t nCapacity = (uint32_t)(mpCapacity - mpBegin) - 1;
        uint32_t nNewCapacity = (nCapacity > 8) ? nCapacity * 2 : 8;
        ((MapStr*)this)->reserve(Max(nNewCapacity, nNeeded));
    }
    *mpEnd = c;
    mpEnd = mpEnd + 1;
    *mpEnd = 0;
}

// cCommandStateT<State, cBlockCommandBase>::OnRegister: the state is cast back to its
// base (mState sits after the 0x30 bytes of the block command), then the command base registers.
struct CmdStateBlock : EA::ArgScript::cBlockCommandBase {
    void* mState;                                  // +0x30
    virtual void OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state);    // 0x00530c00
};

// @ 0x00530c00
void CmdStateBlock::OnRegister(EA::ArgScript::cIParser* parser, EA::ArgScript::cState* state)
{
    mState = state ? (void*)((char*)state - 0xc) : 0;
    EA::ArgScript::cBlockCommandBase::OnRegister(parser, state);
}

// ---------------------------------------------------------------------------
// vectors of Obj8C, Obj29C, Big and Elem32: copy, fill and relocate into raw memory
// ---------------------------------------------------------------------------
#include "uninitialized_ranges.h"

// @ 0x0047c920
template void uninitialized_ranges::range<Obj29C, 15>::FillN(uninitialized_ranges::element_iterator<Obj29C> first, unsigned int n, const Obj29C& value, uninitialized_ranges::false_type);
