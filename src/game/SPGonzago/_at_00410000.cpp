// src/game/SPGonzago/_at_00410000.cpp -- migrated from slice(s) s0041f940, s0041efb0, s0041e730 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00410000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#define __PLACEMENT_NEW_INLINE   // the slices' own placement new/delete win over <new>'s (rewrite.py)
#include <new>
#include "SP/StrWriter.h"
#include <stdarg.h>
#include "SP/EditorUtils/ExportContainers.h"
#include "EA/RefCountTemplate.h"
#include "cSPTransform.h"
#include "rw/math/fpu/VectorTemplates.h"
namespace mig_s0042dee0 { struct Elem56_s0042dee0; }
void operator delete[](void*);  // 0x00f47380
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);  // 0x0042dee0
inline void operator delete(void*, void*) {}   // placement delete (<new>'s is skipped, rewrite.py)

// unnamed retail callees and globals (address in the comment)
extern "C" long __cdecl _InterlockedIncrement(volatile long*);
#pragma intrinsic(_InterlockedIncrement)

// ---- definitions in other files, as far as the calls below need them
namespace Resource_s0040_4660 { struct ThreadedObject_s0040_4660 { virtual int Release(); }; }   // SPBake/SPEditorBaker.cpp
typedef Resource_s0040_4660::ThreadedObject_s0040_4660 ThreadedObjectBase;
namespace mig_s00423960 {                                                        // SPGonzago/_at_00420000.cpp
struct AtomicPtrObj;
struct AtomicPtrVector { AtomicPtrObj* DoAllocateAndCopy(unsigned int n, AtomicPtrObj* first, AtomicPtrObj* last); };
int __cdecl UninitCopyRefs(int first, int last, int dest);
}
namespace mig_s00424010 {                                                        // SPGonzago/_at_00420000.cpp
struct Ref;
struct RefVec { void DoInsertValue(Ref* pos, const Ref& v); };
struct RcPtr;
struct RcVec { RcPtr* erase(RcPtr* first, RcPtr* last); };
}
namespace mig_s00425a80 {                                                        // SPGonzago/_at_00420000.cpp
struct ThreadedPtr;
struct ThreadedVec { ThreadedPtr* erase(ThreadedPtr* first, ThreadedPtr* last); };
}
namespace mig_s00425240 {                                                        // SPGonzago/_at_00420000.cpp
struct ObjectVector { void Free(); };
struct Key16;
struct HashNode;
struct HashTable { HashNode* DoAllocateNode(const Key16& k); };
}
namespace mig_s004248c0 {                                                        // SPGonzago/_at_00420000.cpp
struct Elem124;
struct Vec124 {
    void DoInsertValue(Elem124* pos, const Elem124* v);
    Elem124* DoAllocateAndCopy(unsigned int n, Elem124* first, Elem124* last);
};
struct Elem32;
struct Vec41 { void DoInsertValue(Elem32* pos, const Elem32* v); };
struct RefNode;
struct RefNodeList { RefNode* DoCreateNode(const RefNode* src); };
}
struct Vec124 { void Free(); };                                                  // SPGonzago/_at_004248c0_b.cpp
struct RefPtrEntry;
struct Vec4Vec {                                                                 // SPGonzago/_at_00424010.cpp
    rw::math::fpu::Vector4Template<float, 0>* DoAllocateAndCopy(unsigned int n, rw::math::fpu::Vector4Template<float, 0>* first,
                                                                rw::math::fpu::Vector4Template<float, 0>* last);
};
struct Vec140 { void Free(); };                                                  // SPGonzago/_at_004248c0_b.cpp
struct RecordEntry;
RecordEntry* __cdecl UninitializedCopy32(RecordEntry* first, RecordEntry* last, RecordEntry* dest);   // _at_004248c0_b.cpp
namespace mig_s0042c2a0 { struct PropertyEntry_s0042c2a0; }
mig_s0042c2a0::PropertyEntry_s0042c2a0* __cdecl UninitializedCopy140(mig_s0042c2a0::PropertyEntry_s0042c2a0* first,
    mig_s0042c2a0::PropertyEntry_s0042c2a0* last, mig_s0042c2a0::PropertyEntry_s0042c2a0* dest);   // _at_004248c0_b.cpp
struct Record_s0042_9370 { Record_s0042_9370& Assign(const Record_s0042_9370& o); };   // SPCinematicManager.cpp
struct Block32_s0042_73f0;
struct Block56_s0042_7440;
template <class T> struct PodVec_s0042_73f0;
void __fastcall DestroyVector32(PodVec_s0042_73f0<Block32_s0042_73f0>* v);       // SPGonzago/_at_00420000.cpp
void __fastcall DestroyVector56(PodVec_s0042_73f0<Block56_s0042_7440>* v);       // SPGonzago/_at_00420000.cpp
struct Elem38;
struct Elem38Vector { Elem38* erase(Elem38* first, Elem38* last); };             // SPGonzago/SPSolarSystem.cpp
struct Record56Vector { void DoInsertValue(cSPTransform* pos, const cSPTransform& v); };   // SPGonzago/SPSolarSystem.cpp
struct BakeJobDtor { ~BakeJobDtor(); };                                          // SPBake/SPEditorBaker.cpp
struct Counted { int Release(); };                                               // SPGonzago/SPFruitManager.cpp
namespace EA { namespace ResourceMan { class Key; } }
struct KeyVector { void DoInsertValue(EA::ResourceMan::Key* pos, const EA::ResourceMan::Key& v); };   // SPStarManager.cpp
namespace mig_s0042dee0 {                                                        // SPGonzago/SPCinematicManager.cpp
struct TransformVec { Elem56_s0042dee0* AllocCopy(unsigned int n, Elem56_s0042dee0* first, Elem56_s0042dee0* last); };
Elem56_s0042dee0* __cdecl UninitCopyA56(Elem56_s0042dee0* first, Elem56_s0042dee0* last, Elem56_s0042dee0* dest);
}

// ---- items of slice s0041e730 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" long __cdecl _InterlockedIncrement(volatile long*);
inline void* operator new(unsigned int, void* p) { return p; }
struct Alloc { int unused; };
struct ThreadedObject : ThreadedObjectBase {        // Release 0x00404f90
    volatile long mnRefCount;
    void AddRef() { _InterlockedIncrement(&mnRefCount); }
};
struct Ref {
    ThreadedObject* p;
    Ref(const Ref& o) : p(o.p) { if (p) p->AddRef(); }
    ~Ref() { if (p) p->ThreadedObjectBase::Release(); }
};
extern "C" Ref* __cdecl CopyIntrusivePtrs(Ref* first, Ref* last, Ref* dest) throw(...);          // 0x0042d4a0
struct RefVectorBase {
    Ref* mpBegin; Ref* mpEnd; Ref* mpCap; Alloc alloc;
    ~RefVectorBase();                                                              // 0x00425990
};
struct RefVector : RefVectorBase {
    void DoInsertN(RefPtrEntry* pos, unsigned n, RefPtrEntry* val);                // 0x00429e00
    Ref* DoAllocate(unsigned n) {
        int u0, u1, u2, u3, u4, u5, u6, u7, u8, u9, u10, u11, u12;
        return n ? (Ref*)EASTL_Allocate(&alloc, n * 4, 4, 0) : 0;
    }
    void ins(Ref* pos, unsigned n, Ref* val) { DoInsertN((RefPtrEntry*)pos, n, (RefPtrEntry*)val); }
    void er(unsigned n) {
        int u0, u1, u2, u3, u4, u5, u6, u7, u8, u9, u10, u11, u12, u13, u14, u15, u16, u17;
        ((mig_s00425a80::ThreadedVec*)this)->erase((mig_s00425a80::ThreadedPtr*)(mpBegin + n), (mig_s00425a80::ThreadedPtr*)mpEnd);
    }
    void tail() { int x, y, z; }
    RefVector(const RefVector& o);
    ~RefVector();
    RefVector& operator=(const RefVector& x);
    void resize(unsigned n);
    void push_back(const Ref& v);
};
inline void destructRefs(Ref* first, Ref* last) { int a, b, c; for (; first < last; ++first) first->~Ref(); }
inline void dealloc(Ref* p, unsigned n) { if (((int*)p)[-1]) { Ref* q = p; operator delete[](q); } }
inline void freeRefs(Ref* p, unsigned n) { if (p) dealloc(p, n); }
inline void pad9() { int u0, u1, u2, u3, u4, u5, u6, u7, u8; }
inline Ref* copyW(Ref* first, Ref* last, Ref* dest) { bool t1 = false; bool t2 = false; int w[4]; return CopyIntrusivePtrs(first, last, dest); }
inline Ref* copyW3(Ref* first, Ref* last, Ref* dest) { bool t1 = false; bool t2 = false; int w[8]; return CopyIntrusivePtrs(first, last, dest); }
// ---- items of slice s0041e730 end

// ---- items of slice s0041efb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IRefCounted { virtual void AddRef(); virtual void Release(); };
struct DefaultRefCounted : EA::RefCountTemplate<int> {};  // Release @ 0x00453540
template <class T> struct ptr {
    T* p;
    ptr() : p(0) {}
    ~ptr() { if (p) p->Release(); }
};
template <int N> inline void PadN() { uint32_t s[N]; }
struct Elem16 { uint32_t pad[4]; };
struct RecordEntry {
    uint32_t pad[7];
    ptr<IRefCounted> a;                  // +0x1C, released through vtable slot 1
    RecordEntry(const RecordEntry&);               // 0x00423080
};
struct Tmp7c {
    char pad[0x74];
    ptr<IRefCounted> a;                  // +0x74
    ptr<DefaultRefCounted> b;            // +0x78
    Tmp7c(const Tmp7c&);               // 0x00422FD0
    ~Tmp7c();
};
struct Elem8c {
    uint32_t pad[35];
    Elem8c(const Elem8c&);
    ~Elem8c();                           // 0x0041F940
};
typedef ptr<DefaultRefCounted> RcPtr;
struct Tag {};
struct Ret16 { uint32_t a, b, c, d; };
struct TagA { char c; TagA() : c(0) {} };
struct TagB { char c; TagB() : c(0) {} };
struct TagC { char c; TagC() : c(0) {} };
void UninitCopyImpl(Ret16* out, Elem16* first, Elem16* last, Elem16* dest, Tag t);  // 0x0047A500
extern "C" Elem16* CopyVec4_00424770(Elem16* first, Elem16* last, Elem16* dest) throw(...);                      // 0x00424770
extern "C" Tmp7c* UninitializedCopy124(Tmp7c* first, Tmp7c* last, Tmp7c* dest) throw(...);                     // 0x00424C00
template <class T> struct Vec {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t alloc;

    void Destroy(T* first, T* last) {
        for (; first < last; ++first) first->~T();
    }
    void DoFreeImpl();
    void DoFree() { uint32_t s[3]; DoFreeImpl(); }
    ~Vec();
    void push_back(const T& v);
    void DoInsertValue(T* pos, const T& v);
    Vec(const Vec& o);
    Vec& operator=(const Vec& x);
    T* DoAllocateAndCopy(size_t n, T* first, T* last);
    T* DoAllocate(size_t n) { return n ? (T*)EASTL_Allocate(&alloc, n * sizeof(T), 4, 0) : 0; }

    // free a block obtained from the allocator (EASTL frees only blocks with a nonzero header word)
    void FreeImpl(void* p) { operator delete[](p); }
    void DoFreeRange(T* p, size_t n) {
        if (p) {
            if (((int*)p)[-1]) { void* q = p; FreeImpl(q); }
        }
    }
    // Elem16 only: uninitialized_copy through three nested helpers (the stack layout shows all three)
    void UninitCopy16(T* first, T* last, T* dest) {
        Ret16 ret16; Tag t;
        volatile char tag;   // an unused 1-byte local occupies the slot just under the tag
        UninitCopy16M(&ret16, &t, dest, last, first);
    }
    void UninitCopy16M(Ret16* o, Tag* t, T* p0, T* p1, T* p2) {
        T* pDest = p0; T* last = p1; T* pFirst = p2;
        UninitCopy16O(o, t, pFirst, last, pDest);
    }
    void UninitCopy16O(Ret16* o, Tag* t, T* first, T* last, T* dest) {
        uint32_t pad[4];
        UninitCopyImpl(o, first, last, dest, *t);
    }
    void Destruct(T* first) { for (; first < mpEnd; ++first) {} }

    // Tmp7c only: element-wise copy assignment
    static T* Copy(T* first, T* last, T* dest) {
TagA ta = TagA();
TagB tag2 = TagB();
TagC c = TagC();
        return CopyImpl(first, last, dest);
    }
    static T* Copy2(T* first, T* last, T* dest) {
        TagA ta = TagA(); TagB tag2 = TagB(); TagC c = TagC(); PadN<2>();
        return CopyImpl(first, last, dest);
    }
    static T* CopyImpl(T* first, T* last, T* dest) {
        for (; first != last; ++dest, ++first) *dest = *first;
        return dest;
    }
};
template <> __forceinline void Vec<Tmp7c>::DoFree() { uint32_t s[3]; ((Vec124*)this)->Free(); }
template <> __forceinline void Vec<RecordEntry>::DoFree() { uint32_t s[3]; DestroyVector32((PodVec_s0042_73f0<Block32_s0042_73f0>*)this); }
template <> __forceinline void Vec<Elem8c>::DoFree() { uint32_t s[3]; ((Vec140*)this)->Free(); }
template <> __forceinline Tmp7c* Vec<Tmp7c>::CopyImpl(Tmp7c* first, Tmp7c* last, Tmp7c* dest) {
    for (; first != last; ++dest, ++first) ((Record_s0042_9370*)dest)->Assign(*(const Record_s0042_9370*)first);
    return dest;
}
struct VecP {
    RcPtr* mpBegin; RcPtr* mpEnd; RcPtr* mpCapacity; uint32_t alloc;
    void DoInsertValues(RcPtr* pos, size_t n, const RcPtr& v);   // 0x0042A220
    void Insert(RcPtr* pos, size_t n, const RcPtr& v) { DoInsertValues(pos, n, v); }
    void resize(size_t n);
};
// ---- items of slice s0041efb0 end

// ---- items of slice s0041f940 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
struct IRefCounted_s0041_f940 {
    virtual void v0();
    virtual void Release();
};
struct IntrusivePtr {
    IRefCounted_s0041_f940* mp;
    ~IntrusivePtr() { if (mp) mp->Release(); }
};
struct Elem16_s0041_f940 {                         // 16-byte element, ref at +0xc
    uint pad[3];
    IntrusivePtr mRef;
};
__forceinline void DestroyElems(Elem16_s0041_f940* first, Elem16_s0041_f940* last)
{
    for (; first < last; ++first)
        first->~Elem16_s0041_f940();
}
struct ElemBase {
    Elem16_s0041_f940* mpBegin;
    Elem16_s0041_f940* mpEnd;
    ~ElemBase();                        // 0x00424ca0
};
struct ElemList : ElemBase {
    ~ElemList();                        // 0x0041f9b0
};
__forceinline void DestroyRange(uint* first, uint* last)
{
    for (; first < last; ++first) {
    }
}
struct PtrVec {
    uint* mpBegin; uint* mpEnd; uint* mpCap;
    ~PtrVec()
    {
        // Preserve the unused storage of the original inline helper layers.
        PadN<6>();
        DestroyRange(mpBegin, mpEnd);
        PadN<3>();
        ((StrWriter*)this)->Free();
    }
};
struct cSectionEntry {
    uint pad0[3];
    IntrusivePtr mRef;                  // +0x0c
    uint pad1;
    PtrVec mVec;                        // +0x14
    uint pad2[(0x44 - 0x20) / 4];
    ElemList mList;                     // +0x44
    ~cSectionEntry();
};
struct Alloc;
uint* CopyRange(uint* first, uint* last, uint* dest);                // 0x004e8c80 (cdecl)
struct UIntVec {
    uint* mpBegin; uint* mpEnd; uint* mpCap;
    uint mAlloc;                        // +0x0c
    UIntVec(const UIntVec& other);
};
struct Key64 { unsigned __int64 mKey; };
__forceinline bool KeyEq(const Key64& a, const Key64& b)
{
    return a.mKey == b.mKey;
}
struct HNode { Key64 key; uint v[2]; HNode* next; };   // next at +0x10
struct HIterBase {
    HNode* mpNode; HNode** mpBucket;
    HIterBase(HNode* n, HNode** b) : mpNode(n), mpBucket(b) {}
};
struct HIter : HIterBase {
    HIter(HNode* n, HNode** b) : HIterBase(n, b) {}
    HIter(HNode** b) : HIterBase(*b, b) {}
    HIter(const HIter& x) : HIterBase(x.mpNode, x.mpBucket) {}
};
struct HInsertResult {
    HIter mIter; bool mInserted;
    HInsertResult(const HIter& it, const bool& b) : mIter(it), mInserted(b) {}
};
struct RehashResult { bool doRehash; uint newBucketCount; };
struct PoolRehashPolicy {
    uint mData[4];
    void GetRehashRequired(unsigned char *out, int buckets, int elems, int add);  // 0x00921440
};
struct UseSelfKey { const Key64& operator()(const Key64& x) const { return x; } };
struct HashTable {
    UseSelfKey mExtract; char pad1[3];
    HNode** mBuckets;                   // +0x04
    uint mBucketCount;                  // +0x08
    uint mElemCount;                    // +0x0c
    PoolRehashPolicy mPolicy;               // +0x10 rehash policy object

    void ClearBuckets(HNode** b, uint n);                                       // 0x0042a7b0
    void Rehash(uint n);                                                        // 0x004252b0
    __forceinline uint HashCode(const Key64& k) const { return (uint)k.mKey; }
    __forceinline HNode* DoFindNode(HNode* pNode, const Key64& k) const
    {
        for (; pNode; pNode = pNode->next)
            if (KeyEq(k, pNode->key))
                return pNode;
        return 0;
    }
    HIter Find(const Key64& k);                                                 // 0x0041fb20
    void Destroy();                                                             // 0x0041fac0
};
struct InsertTag { uint mUnused; };
struct HashTableA : HashTable {
    HInsertResult Insert(const Key64& k, InsertTag tag);                        // 0x0041fc40
};
struct HashTableB : HashTable {
    HInsertResult Insert(const Key64& k, InsertTag tag);                        // 0x0041fe00
};
__forceinline void FreeMem(void* p) { void* q = p; operator delete(q); }
__forceinline void DoFreeBuckets(HNode** pArray, uint n)
{
    if (n > 1)
        FreeMem(pArray);
}
struct Triple { uint a, b, c; };
struct TripleVec {
    uint pad0;
    Triple* mpEnd;                      // +4
    Triple* mpCap;                      // +8
    void PushBackDefault();
};
// ---- items of slice s0041f940 end

// ---- functions moved from match/slices/s004103c0/s004103c0.cpp ----
struct BakeJobBaseDtor_s00410d40 : BakeJobDtor {            // dtor 0x00410d70
    int x;
    BakeJobBaseDtor_s00410d40* scalarDeletingDtor(unsigned flags);
};

// @ 0x00410d40
BakeJobBaseDtor_s00410d40* BakeJobBaseDtor_s00410d40::scalarDeletingDtor(unsigned flags)
{
    BakeJobDtor::~BakeJobDtor();
    if (flags & 1)
        operator delete[](this);
    return this;
}

// ---- functions moved from match/slices/s0041dd90/s0041dd90.cpp ----
bool __cdecl PtrEqual(const void* a, const void* b);                     // 0x00423250
void __cdecl CopyRange(void* a, void* b, void* c);                       // 0x00423320
void __cdecl FreeBlock(void* p);                                         // EASTL_allocator_deallocate, 0x00f47380
void __cdecl CopyFloats3(void* first, void* last, void* dest);           // 0x0050f8b0

struct Vector3_s0041ddb0 {
    float x, y, z;
    Vector3_s0041ddb0() {}
    Vector3_s0041ddb0(float a, float b, float c) : x(a), y(b), z(c) {}
    Vector3_s0041ddb0(const Vector3_s0041ddb0& o) : x(o.x), y(o.y), z(o.z) {}
    Vector3_s0041ddb0& operator=(const Vector3_s0041ddb0& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct WStr_s0041dfc0 {
    const wchar_t* mBegin;
    const wchar_t* mEnd;
    uint32_t mCap;
    WStr_s0041dfc0(const wchar_t* s, int unused);
    void Assign(const wchar_t* b, const wchar_t* e);        // 0x00423820
    int rfind(wchar_t c, uint32_t pos);
    void AppendVPrintf(const wchar_t* fmt, va_list args);   // 0x004234b0
};
const wchar_t* __cdecl FindLast(const wchar_t* end, const wchar_t* begin, wchar_t c);     // 0x00423890

// Stack-frame filler: the original frames reserve slots for locals of inlined helpers whose
// code was optimized away even at /Od; an unused local in an inlined helper reproduces them.
template <int N> inline void ScratchSlots_s0041dd90() { uint32_t slots[N]; }

struct Counted_s0041e640 : Counted {};                     // Release 0x0040f360

// Transform: 0x38-byte element
struct Transform_s0041e090 {
    uint32_t f[14];
    Transform_s0041e090();                                  // 0x00409930
    Transform_s0041e090(const Transform_s0041e090&) throw();   // 0x0040ce80
};

struct TransformVec_s0041e090 {
    Transform_s0041e090* mBegin;
    Transform_s0041e090* mEnd;
    Transform_s0041e090* mCap;
    void DoInsertFill(Transform_s0041e090* pos, uint32_t n, const Transform_s0041e090& v);   // 0x004298f0

    static void DoFree(Transform_s0041e090* p, uint32_t n)
    {
        if (p) {
            if (((int*)p)[-1]) {
                void* q = p;
                FreeBlock(q);
            }
        }
    }
    static Transform_s0041e090* DoCopy(const Transform_s0041e090* first, const Transform_s0041e090* last, Transform_s0041e090* dest)
    {
        bool b0 = false, b1 = false, b2 = false;
        Transform_s0041e090* d = dest;
        const Transform_s0041e090* f = first;
        for (; f != last; ++f, ++d)
            *d = *f;
        return d;
    }

    void clearDtors();
    void resize(uint32_t n);
    void insertN(Transform_s0041e090* pos, uint32_t n, const Transform_s0041e090& v) { DoInsertFill(pos, n, v); }
    void push_back(const Transform_s0041e090& v);
};

// @ 0x0041e090
void TransformVec_s0041e090::clearDtors()
{
    for (Transform_s0041e090* p = mBegin; p < mEnd; ++p) { }
    { uint32_t u[3]; }
    DestroyVector56((PodVec_s0042_73f0<Block56_s0042_7440>*)this);
}

// ---- byte-exact lift moved from match/slices/s0041e0d0/s0041e0d0.cpp ----

struct SeqC { int FUN_0041e0d0(int a4); };

// @ 0x0041e0d0
int SeqC::FUN_0041e0d0(int a4)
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
    if (a4 != (int)this) {
        v_l8 = (int)((int)((int)*(int*)((char*)a4 + 4) - (int)*(int*)(char*)a4) / 56);
        if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)this + 8) - (int)*(int*)(char*)this) / 56)) {
            v_l12_40 = (int)((mig_s0042dee0::TransformVec*)this)->AllocCopy((unsigned int)v_l8, (mig_s0042dee0::Elem56_s0042dee0 *)((unsigned int)(int)*(int*)(char*)a4), (mig_s0042dee0::Elem56_s0042dee0 *)((unsigned int)(int)*(int*)((char*)a4 + 4)));
            v_l56_j = (int)*(int*)(char*)this;
            for (; (unsigned int)v_l56_j < (unsigned int)*(int*)((char*)this + 4); v_l56_j = v_l56_j + 56) {
            }
            v_l68 = (int)((int)((int)*(int*)((char*)this + 8) - (int)*(int*)(char*)this) / 56);
            v_l64_r = (int)*(int*)(char*)this;
            if (v_l64_r != 0) {
                if ((int)*(int*)((char*)v_l64_r - 4) != 0) {
                    v_l60_g = v_l64_r;
                    operator delete[]((void*)((unsigned int)v_l60_g));
                }
            }
            *(int*)(char*)this = v_l12_40;
            *(int*)((char*)this + 8) = (int)(v_l8 * 56 + (int)*(int*)(char*)this);
        } else {
            if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)this + 4) - (int)*(int*)(char*)this) / 56)) {
                v_l92_c = (int)*(int*)(char*)this;
                v_l88 = (int)((int)((int)((int)((int)*(int*)((char*)this + 4) - (int)*(int*)(char*)this) / 56) * 56) + (int)*(int*)(char*)a4);
                v_l84_m = (int)*(int*)(char*)a4;
                v_l70_i = (unsigned char)0;
                v_l69_k = (unsigned char)0;
                v_l71 = (unsigned char)0;
                v_l80 = v_l92_c;
                v_l76_r = v_l84_m;
                for (; v_l76_r != v_l88; v_l80 = v_l80 + 56, v_l76_r = v_l76_r + 56) {
                    ((cSPTransform*)v_l80)->operator=(*(const cSPTransform*)v_l76_r);
                }
                mig_s0042dee0::UninitCopyA56((mig_s0042dee0::Elem56_s0042dee0*)(((*(int*)((char*)this + 4) - *(int*)this) / 56) * 56 + *(int*)a4),
                    (mig_s0042dee0::Elem56_s0042dee0*)*(int*)((char*)a4 + 4), (mig_s0042dee0::Elem56_s0042dee0*)*(int*)((char*)this + 4));
            } else {
                v_l164_60 = (int)*(int*)(char*)this;
                v_l160_c = (int)*(int*)((char*)a4 + 4);
                v_l156 = (int)*(int*)(char*)a4;
                v_l142 = (unsigned char)0;
                v_l141_33 = (unsigned char)0;
                v_l143_10 = (unsigned char)0;
                v_l152_13 = v_l164_60;
                v_l148_20 = v_l156;
                for (; v_l148_20 != v_l160_c; v_l152_13 = v_l152_13 + 56, v_l148_20 = v_l148_20 + 56) {
                    ((cSPTransform*)v_l152_13)->operator=(*(const cSPTransform*)v_l148_20);
                }
                v_l16_i = v_l152_13;
                v_l168_20 = v_l16_i;
                for (; (unsigned int)v_l168_20 < (unsigned int)*(int*)((char*)this + 4); v_l168_20 = v_l168_20 + 56) {
                }
            }
        }
        *(int*)((char*)this + 4) = (int)(v_l8 * 56 + (int)*(int*)(char*)this);
    }
    return (int)this;
}

// @ 0x0041e3b0
void TransformVec_s0041e090::resize(uint32_t n)
{
    if (n > (uint32_t)(mEnd - mBegin)) {
        ScratchSlots_s0041dd90<11>();
        insertN(mEnd, n - (mEnd - mBegin), Transform_s0041e090());
        ScratchSlots_s0041dd90<6>();
    } else
        ((Elem38Vector*)this)->erase((Elem38*)(mBegin + n), (Elem38*)mEnd);
}

// @ 0x0041e460
void TransformVec_s0041e090::push_back(const Transform_s0041e090& v)
{
    if (mEnd < mCap) {
        ::new(mEnd++) Transform_s0041e090(v);
        ScratchSlots_s0041dd90<14>();
    } else {
        ((Record56Vector*)this)->DoInsertValue((cSPTransform*)mEnd, (const cSPTransform&)v);
    }
}

// Reserve for a vector of 12-byte elements (allocator at +0xc).
struct Vec3Vec {
    Vector3_s0041ddb0* mBegin;
    Vector3_s0041ddb0* mEnd;
    Vector3_s0041ddb0* mCap;
    uint32_t mAlloc;

    Vector3_s0041ddb0* DoAllocate(uint32_t n)
    {
        return n ? (Vector3_s0041ddb0*)EASTL_Allocate(&mAlloc, n * sizeof(Vector3_s0041ddb0), 4, 0) : 0;
    }
    static void DoFree(Vector3_s0041ddb0* p, uint32_t n)
    {
        if (p) {
            if (((int*)p)[-1]) {
                void* q = p;
                FreeBlock(q);
            }
        }
    }
    void reserve(uint32_t n);
};

// @ 0x0041e4d0
void Vec3Vec::reserve(uint32_t n)
{
    if (n > (uint32_t)(mCap - mBegin)) {
        Vector3_s0041ddb0* newBegin = DoAllocate(n);
        CopyFloats3(mBegin, mEnd, newBegin);
        { uint32_t pad[8]; }
        DoFree(mBegin, mCap - mBegin);
        uint32_t prevSize = mEnd - mBegin;
        mBegin = newBegin;
        mEnd = newBegin + prevSize;
        mCap = mBegin + n;
    }
}

// Vector of bytes: destructor.
struct ByteBuf {
    uint8_t* mBegin;
    uint8_t* mEnd;
    uint8_t* mCap;
    static void DoFree(uint8_t* p, uint32_t n)
    {
        if (((int*)p)[-1]) {
            void* q = p;
            FreeBlock(q);
        }
    }
    ~ByteBuf();
};

// @ 0x0041e5d0
ByteBuf::~ByteBuf()
{
    for (uint8_t* p = mBegin; p < mEnd; ++p) { }
    if (mBegin)
        DoFree(mBegin, mCap - mBegin);
}

// Vector of intrusive pointers to refcounted objects.
struct IPtr_s0041e640 {
    Counted_s0041e640* p;
    IPtr_s0041e640() : p(0) {}
    ~IPtr_s0041e640() { if (p) p->Release(); }
};

struct WorldArray_00753900 {
    IPtr_s0041e640* mBegin;
    IPtr_s0041e640* mEnd;
    IPtr_s0041e640* mCap;
    static void DestroyRange(IPtr_s0041e640* first, IPtr_s0041e640* last) { for (; first < last; ++first) first->~IPtr_s0041e640(); }
    void DoInsertValue(IPtr_s0041e640* pos, const IPtr_s0041e640& v) throw();   // 0x00423c40
    ~WorldArray_00753900();
    void push_back();
};

// @ 0x0041e640
WorldArray_00753900::~WorldArray_00753900()
{
    ScratchSlots_s0041dd90<2>();
    DestroyRange(mBegin, mEnd);
    ScratchSlots_s0041dd90<3>();
    ((mig_s00425240::ObjectVector*)this)->Free();
}

#pragma optimize("y", off)
struct C_00423c40_s0041e6a0 { int FUN_00423c40(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_0041e6a0 {
    int dead0[2];
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
// @ 0x0041e6a0
void WorldArray_00753900::push_back()
{
    Fr0_0041e6a0 fb;
    if ((unsigned int)mEnd < (unsigned int)mCap) {
        fb.v_l16 = (int)mEnd;
        *(int*)&mEnd = (int)(*(int*)&mEnd + 4);
        fb.v_l8 = fb.v_l16;
        fb.v_l8 != 0 ? (*(int*)(char*)fb.v_l8 = 0, (int)(fb.v_l8)) : 0;
    } else {
        fb.v_l12 = 0;
        ((C_00423c40_s0041e6a0*)this)->FUN_00423c40((unsigned int)mEnd, (unsigned int)&fb.v_l12);
        if (fb.v_l12 != 0) {
            ((Counted*)fb.v_l12)->Release();
        }
    }
}
#pragma optimize("", on)

// @ 0x0041eae0
RefVector::RefVector(const RefVector& o)
{
    int n = o.mpEnd - o.mpBegin;
    mpBegin = DoAllocate(n);
    mpEnd = mpBegin;
    mpCap = mpBegin + n;
    mpEnd = (Ref*)mig_s00423960::UninitCopyRefs((int)o.mpBegin, (int)o.mpEnd, (int)mpBegin);
}

// @ 0x0041eb80
RefVector::~RefVector()
{
    destructRefs(mpBegin, mpEnd);
    tail();
}

__forceinline void il2c_d_FUN_00f47380(int p, int fl) { if (fl & 1) operator delete[]((void*)(unsigned int)p); }

// @ 0x0041ebe0
RefVector& RefVector::operator=(const RefVector& x)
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
    int dead_3_d[4];
    char dead_2_16;
    char dead_1_32;
    unsigned char v_l86;
    char dead_5_22;
    unsigned char v_l170_23;
    unsigned char v_l169;
    int dead_4_10[13];
    int v_l116;
    char dead_6;
    int v_l204_19;
    int dead_7[7];
    int v_l228_30;
    int dead_8_40[3];
    int v_l212;
    int v_l208;
    int v_l232;
    if ((int)&x != (int)this) {
        v_l8 = (int)((int)((int)*(int*)((char*)&x + 4) - (int)*(int*)(char*)&x) >> 2);
        if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)this + 8) - (int)*(int*)(char*)this) >> 2)) {
            v_l12_40 = (int)((mig_s00423960::AtomicPtrVector*)this)->DoAllocateAndCopy((unsigned int)v_l8, (mig_s00423960::AtomicPtrObj*)*(int*)&x, (mig_s00423960::AtomicPtrObj*)*(int*)((char*)&x + 4));
            v_l72_k = (int)*(int*)((char*)this + 4);
            v_l68_t = (int)*(int*)(char*)this;
            for (; (unsigned int)v_l68_t < (unsigned int)v_l72_k; v_l68_t = v_l68_t + 4) {
                if ((int)*(int*)(char*)v_l68_t != 0) {
                    ((ThreadedObject*)(int)*(int*)(char*)v_l68_t)->ThreadedObjectBase::Release();
                }
                il2c_d_FUN_00f47380(v_l68_t, 0);
            }
            v_l84 = (int)((int)((int)*(int*)((char*)this + 8) - (int)*(int*)(char*)this) >> 2);
            v_l80_c = (int)*(int*)(char*)this;
            if (v_l80_c != 0) {
                if ((int)*(int*)((char*)v_l80_c - 4) != 0) {
                    v_l76_q = v_l80_c;
                    operator delete[]((void*)v_l76_q);
                }
            }
            *(int*)(char*)this = v_l12_40;
            *(int*)((char*)this + 8) = (int)((int)*(int*)(char*)this + (v_l8 << 2));
        } else {
            if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)this + 4) - (int)*(int*)(char*)this) >> 2)) {
                v_l116 = (int)*(int*)(char*)this;
                v_l112_d = (int)((int)*(int*)(char*)&x + (int)((int)((int)((int)*(int*)((char*)this + 4) - (int)*(int*)(char*)this) >> 2) << 2));
                v_l108_14 = (int)*(int*)(char*)&x;
                v_l86 = (unsigned char)0;
                v_l85_c = (unsigned char)0;
                CopyIntrusivePtrs((Ref*)v_l108_14, (Ref*)v_l112_d, (Ref*)v_l116);
                mig_s00423960::UninitCopyRefs((int)(*(int*)&x + (((*(int*)((char*)this + 4) - *(int*)this) >> 2) << 2)), *(int*)((char*)&x + 4), *(int*)((char*)this + 4));
            } else {
                v_l212 = (int)*(int*)(char*)this;
                v_l208 = (int)*(int*)((char*)&x + 4);
                v_l204_19 = (int)*(int*)(char*)&x;
                v_l170_23 = (unsigned char)0;
                v_l169 = (unsigned char)0;
                v_l16_i = (int)CopyIntrusivePtrs((Ref*)v_l204_19, (Ref*)v_l208, (Ref*)v_l212);
                v_l232 = (int)*(int*)((char*)this + 4);
                v_l228_30 = v_l16_i;
                for (; (unsigned int)v_l228_30 < (unsigned int)v_l232; v_l228_30 = v_l228_30 + 4) {
                    if ((int)*(int*)(char*)v_l228_30 != 0) {
                        ((ThreadedObject*)(int)*(int*)(char*)v_l228_30)->ThreadedObjectBase::Release();
                    }
                    il2c_d_FUN_00f47380(v_l228_30, 0);
                }
            }
        }
        *(int*)((char*)this + 4) = (int)((int)*(int*)(char*)this + (v_l8 << 2));
    }
    return *this;
}

// @ 0x0041ee90
void RefVector::resize(unsigned n)
{
    if (n > (unsigned)(mpEnd - mpBegin)) {
        ThreadedObject* val = 0;
        ins(mpEnd, n - (unsigned)(mpEnd - mpBegin), (Ref*)&val);
        if (val) val->ThreadedObjectBase::Release();
    } else er(n);
}

// @ 0x0041ef20
void RefVector::push_back(const Ref& v)
{
    if (mpEnd < mpCap) {
        ::new((void*)mpEnd++) Ref(v);
    } else ((mig_s00424010::RefVec*)this)->DoInsertValue((mig_s00424010::Ref*)mpEnd, (const mig_s00424010::Ref&)v);
}

// @ 0x0041efb0
template <> Vec<Elem16>& Vec<Elem16>::operator=(const Vec& x)
{
    if (&x != this) {
        size_t n = x.mpEnd - x.mpBegin;
        if (n > (size_t)(mpCapacity - mpBegin)) {
            Elem16* pNew = (Elem16*)((Vec4Vec*)this)->DoAllocateAndCopy(n, (rw::math::fpu::Vector4Template<float, 0>*)x.mpBegin, (rw::math::fpu::Vector4Template<float, 0>*)x.mpEnd);
            PadN<9>(); Destruct(mpBegin);
            DoFreeRange(mpBegin, mpCapacity - mpBegin);
            mpBegin = pNew;
            mpCapacity = mpBegin + n;
        } else if (n > (size_t)(mpEnd - mpBegin)) {
            CopyVec4_00424770(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            UninitCopy16(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
        } else {
            Elem16* pos = CopyVec4_00424770(x.mpBegin, x.mpEnd, mpBegin);
            PadN<3>(); Destruct(pos);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

// @ 0x0041f1e0
void VecP::resize(size_t n)
{
    if (n > (size_t)(mpEnd - mpBegin)) {
        RcPtr val;
        Insert(mpEnd, n - (mpEnd - mpBegin), val);
    } else {
        ((mig_s00424010::RcVec*)this)->erase((mig_s00424010::RcPtr*)(mpBegin + n), (mig_s00424010::RcPtr*)mpEnd);
    }
    PadN<18>();
}

// @ 0x0041f270
template <> Vec<Tmp7c>::~Vec()
{ uint32_t s1[5]; Destroy(mpBegin, mpEnd); DoFree(); }

// @ 0x0041f2d0
Tmp7c::~Tmp7c()
{ uint32_t s[3]; }

// @ 0x0041f320
template <> Vec<Tmp7c>& Vec<Tmp7c>::operator=(const Vec& x)
{
    if (&x != this) {
        size_t n = x.mpEnd - x.mpBegin;
        if (n > (size_t)(mpCapacity - mpBegin)) {
            Tmp7c* pNew = (Tmp7c*)((mig_s004248c0::Vec124*)this)->DoAllocateAndCopy(n, (mig_s004248c0::Elem124*)x.mpBegin, (mig_s004248c0::Elem124*)x.mpEnd);
            PadN<11>();
            Destroy(mpBegin, mpEnd);
            DoFreeRange(mpBegin, mpCapacity - mpBegin);
            mpBegin = pNew;
            mpCapacity = mpBegin + n;
        } else if (n > (size_t)(mpEnd - mpBegin)) {
            Copy2(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            PadN<10>();
            UninitializedCopy124(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
        } else {
            Tmp7c* pos;
            PadN<2>();
            pos = Copy(x.mpBegin, x.mpEnd, mpBegin);
            PadN<5>();
            Destroy(pos, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

// @ 0x0041f650
template <> void Vec<Tmp7c>::push_back(const Tmp7c& v)
{
    if (mpEnd < mpCapacity) { new (mpEnd++) Tmp7c(v); PadN<18>(); }
    else ((mig_s004248c0::Vec124*)this)->DoInsertValue((mig_s004248c0::Elem124*)mpEnd, (const mig_s004248c0::Elem124*)&v);
}

// @ 0x0041f6c0
template <> Vec<RecordEntry>::Vec(const Vec& o)
{
    size_t n = o.mpEnd - o.mpBegin;
    uint32_t s[13];
    mpBegin = DoAllocate(n);
    mpEnd = mpBegin;
    mpCapacity = mpBegin + n;
    mpEnd = UninitializedCopy32(o.mpBegin, o.mpEnd, mpBegin);
}

// @ 0x0041f760
template <> Vec<RecordEntry>::~Vec()
{ Destroy(mpBegin, mpEnd); DoFree(); }

// @ 0x0041f7d0
template <> void Vec<RecordEntry>::push_back(const RecordEntry& v)
{
    if (mpEnd < mpCapacity) { new (mpEnd++) RecordEntry(v); PadN<1>(); }
    else ((mig_s004248c0::Vec41*)this)->DoInsertValue((mig_s004248c0::Elem32*)mpEnd, (const mig_s004248c0::Elem32*)&v);
}

// @ 0x0041f840
template <> Vec<Elem8c>::Vec(const Vec& o)
{
    size_t n = o.mpEnd - o.mpBegin;
    uint32_t s[14]; uint32_t s14, s15;
    mpBegin = DoAllocate(n);
    mpEnd = mpBegin;
    mpCapacity = mpBegin + n;
    mpEnd = (Elem8c*)UninitializedCopy140((mig_s0042c2a0::PropertyEntry_s0042c2a0*)o.mpBegin,
        (mig_s0042c2a0::PropertyEntry_s0042c2a0*)o.mpEnd, (mig_s0042c2a0::PropertyEntry_s0042c2a0*)mpBegin);
}

// @ 0x0041f8e0
template <> Vec<Elem8c>::~Vec()
{ uint32_t s1[9]; Destroy(mpBegin, mpEnd); DoFree(); }

// @ 0x0041f940
cSectionEntry::~cSectionEntry()
{
}

template<int N> inline void ReserveElemListInlineFrame()
{
    // Preserve the original destructor's unused inline-callee frame storage.
    uint32_t slots[N];
}

// @ 0x0041f9b0
ElemList::~ElemList()
{
    DestroyElems(mpBegin, mpEnd);
    ReserveElemListInlineFrame<3>();
}

// @ 0x0041fa20
UIntVec::UIntVec(const UIntVec& other)
{
    int n = other.mpEnd - other.mpBegin;
    mpBegin = n ? (uint*)EASTL_Allocate((Alloc*)&mAlloc, n * 4, 4, 0) : 0;
    mpEnd = mpBegin;
    mpCap = mpBegin + n;
    mpEnd = CopyRange(other.mpBegin, other.mpEnd, mpBegin);
    PadN<12>();
}

// @ 0x0041fac0
void HashTable::Destroy()
{
    ClearBuckets(mBuckets, mBucketCount);
    mElemCount = 0;
    DoFreeBuckets(mBuckets, mBucketCount);
}

// @ 0x0041fb20
HIter HashTable::Find(const Key64& k)
{
    uint c = HashCode(k);
    uint n = c % mBucketCount;
    HNode* pNode = DoFindNode(mBuckets[n], k);
    return pNode ? HIter(pNode, mBuckets + n) : HIter(mBuckets + mBucketCount);
}

// @ 0x0041fc40
HInsertResult HashTableA::Insert(const Key64& value, InsertTag tag)
{
    const Key64& k = mExtract(value);
    const uint c = HashCode(k);
    uint n = c % mBucketCount;
    HNode* pNode = DoFindNode(mBuckets[n], k);
    if (!pNode) {
        RehashResult rehash;
        mPolicy.GetRehashRequired((unsigned char *)&rehash, mBucketCount, mElemCount, 1);
        HNode* pNodeNew = (HNode*)((mig_s004248c0::RefNodeList*)this)->DoCreateNode((const mig_s004248c0::RefNode*)&value);
        if (rehash.doRehash) {
            n = c % rehash.newBucketCount;
            Rehash(rehash.newBucketCount);
        }
        pNodeNew->next = mBuckets[n];
        mBuckets[n] = pNodeNew;
        ++mElemCount;
        return HInsertResult(HIter(pNodeNew, mBuckets + n), true);
    }
    return HInsertResult(HIter(pNode, mBuckets + n), false);
}

// @ 0x0041fe00
HInsertResult HashTableB::Insert(const Key64& value, InsertTag tag)
{
    const Key64& k = mExtract(value);
    const uint c = HashCode(k);
    uint n = c % mBucketCount;
    HNode* pNode = DoFindNode(mBuckets[n], k);
    if (!pNode) {
        RehashResult rehash;
        mPolicy.GetRehashRequired((unsigned char *)&rehash, mBucketCount, mElemCount, 1);
        HNode* pNodeNew = (HNode*)((mig_s00425240::HashTable*)this)->DoAllocateNode((const mig_s00425240::Key16&)value);
        if (rehash.doRehash) {
            n = c % rehash.newBucketCount;
            Rehash(rehash.newBucketCount);
        }
        pNodeNew->next = mBuckets[n];
        mBuckets[n] = pNodeNew;
        ++mElemCount;
        return HInsertResult(HIter(pNodeNew, mBuckets + n), true);
    }
    return HInsertResult(HIter(pNode, mBuckets + n), false);
}

// @ 0x0041ffc0
void TripleVec::PushBackDefault()
{
    if (mpEnd < mpCap) {
        ::new((void*)mpEnd++) Triple();
    } else {
        ((KeyVector*)this)->DoInsertValue((EA::ResourceMan::Key*)mpEnd, (const EA::ResourceMan::Key&)Triple());
    }
}
