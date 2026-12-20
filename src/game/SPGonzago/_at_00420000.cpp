// src/game/SPGonzago/_at_00420000.cpp -- migrated from slice(s) s00423110, s00422950, s00421fb0, s004215f0, s00420c70, s004202f0, s0041f940 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00420000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <new>
#include <intrin.h>
#include "EA/Variant.h"
#include "SPGonzago/VectorOperators.h"
#include "SP/EditorSlotMap.h"
#include <stdarg.h>
#include "SP/SlotMessage.h"
#include "SP/StrWriter.h"
#include "SP/cJob.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
struct TextureRefPtr;
struct ByteVector {  // defined in SPGonzago/_at_00426430.cpp
    char* DoAllocateAndCopy(unsigned int, char const*, char const*);  // 0x00426950
};
struct RefPtrVec {  // defined in SPBake/SPSkinnerPaintRender.cpp
    void DoInsertValue(TextureRefPtr*, TextureRefPtr const&);  // 0x00425a80
};
struct WString_s0042_dee0 {  // defined in SPGonzago/SPCinematicManager.cpp
    wchar_t* erase(wchar_t*, wchar_t*);  // 0x0042e2f0
};
void operator delete[](void*);  // 0x00f47380
struct RBNode;
struct HashNode_s0042_a7b0;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);  // 0x0042dee0

// ---- items of slice s0041f940 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
typedef EditorSlotDequeIterator SubIter;
struct Node { ~Node(); };               // 0x00401f20
struct IterOwner {
    uint pad[2];
    SubIter mBegin;                     // +8
    SubIter mEnd;                       // +0x18
    void Finish();                      // 0x00501ef0
    void Destroy();
};
struct Wrapper {
    void Init(int a, int b);            // 0x00425860
    Wrapper(int b);
};
// ---- items of slice s0041f940 end

// ---- items of slice s004202f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float kOne = 1.0f;    // 0x01485720
static const float kTwo = 2.0f;    // 0x01470f1c
extern unsigned int g_EmptyBuffer[];   // 0x0154df28
struct AtomicRefCounted {
    void* vtable;
    int pad;
    long mnRefCount;
    void AddRef() { _InterlockedIncrement(&mnRefCount); }
    int Release();   // 0x00402420
};
struct ThreadedObject { void Release(); };  // Resource::ThreadedObject::Release, 0x00404f90
template <class T> struct intrusive_ptr {
    T* mpObject;
    intrusive_ptr(const intrusive_ptr& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~intrusive_ptr() { if (mpObject) mpObject->Release(); }
};
struct Key16 {
    unsigned int w[4];
    Key16(const Key16& o);
};
struct Slot {
    Key16 Lookup_00425600(Key16 key);
};
struct SlotIter {
    int p;
    void Advance();                          // 0x004258f0
};
struct RangeIter {
    int mpBucket;
    Key16 mKey;
    int mA;
    int mB;
    RangeIter(const SlotIter& it, const Key16& key, int a, int b) : mpBucket(it.p), mKey(key), mA(a), mB(b) {}
    RangeIter(const void* a, const void* b, const void* c, int n);   // 0x004258b0
};
struct Scratch16 { unsigned int w[4]; int Compute(); };   // 0x00503630
struct HashSet {
    char pad[0x160];
    RangeIter MakeEnd();                     // 0x00420350
    RangeIter MakeIter();                    // 0x004202f0
    RangeIter Build(SlotIter it, Key16 key, int a, int b);  // 0x00420390
};
struct AtomicRefVector {
    intrusive_ptr<AtomicRefCounted>* mpBegin;
    intrusive_ptr<AtomicRefCounted>* mpEnd;
    intrusive_ptr<AtomicRefCounted>* mpCapacity;
    void Destroy();   // 0x00425990
    ~AtomicRefVector();
    void push_back(const intrusive_ptr<AtomicRefCounted>& v);
};
struct Triple { int a, b, c; };
struct TripleVector {
    char pad0[4];
    Triple* mpEnd;
    Triple* mpCapacity;
    void DoPushBack(Triple* pos, const Triple* v);  // 0x00425d30
    void push_back(const Triple& v);
};
struct BigElem {
    char data[0x38];
    BigElem(int arg);   // 0x0040ce80
};
struct BigVector {
    char pad0[4];
    BigElem* mpEnd;
    BigElem* mpCapacity;
    void DoPushBack(BigElem* pos, int arg);  // 0x00425f90
    void emplace_back(int arg);
};
inline void UnusedTemp() { unsigned int p[14]; }
void* memcpy(void*, const void*, unsigned int);
inline void FreeBlock(void* p) { operator delete[](p); }
struct PtrVector {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    char allocator[4];
    void* mpFixed;
    void reserve(unsigned int n);   // 0x004207e0
    void DoFree(void** p, unsigned int n) { if (p && p != mpFixed) { void* q = p; FreeBlock(q); } }
};
struct RangeFreeVector {
    char* mpBegin;
    char* mpEnd;
    void DoFreeRange(char* first, char* last);   // 0x004769b0
    void FreeRange();
};
struct ThreadedRefVector {
    ThreadedObject** mpBegin;
    ThreadedObject** mpEnd;
    ~ThreadedRefVector();
    void DestroyNoRelease();
};
struct RangeOpVector {
    char* mpBegin;
    char* mpEnd;
    void DoRange(char* first, char* last);   // 0x00426280
    void Run();
};
struct TrivialVector {
    unsigned int* mpBegin;
    unsigned int* mpEnd;
    ~TrivialVector();
};
struct BufferParams {
    float growth;       // +0x10
    float scale;        // +0x14
    int   offset;       // +0x18
    unsigned int AllocateCapacity(unsigned int n);   // 0x00921360 (thiscall on the params block)
};
inline void InitParams(BufferParams* p) { p->growth = kOne; p->scale = kTwo; p->offset = 0; }
struct Pad24 { unsigned int w[6]; };
struct SmallBuffer {
    unsigned int pad0;
    unsigned int* mpData;     // +4
    unsigned int mnCapacity;  // +8
    unsigned int mnCount;     // +0xc
    BufferParams mParams;     // +0x10
    unsigned int pad1c;       // +0x1c
    SmallBuffer(unsigned int n, Pad24 unused);   // 0x004209f0
    ~SmallBuffer();                              // 0x00420ab0
    SmallBuffer& operator=(const SmallBuffer& o);  // 0x00420b10
    void DestroyRange(unsigned int* p, unsigned int n);   // 0x0042ac80
    void DoFree(unsigned int* p, unsigned int n) { if (n > 1) { void* q = p; FreeBlock(q); } }
    void Swap(SmallBuffer& o);                    // 0x00426430
    SmallBuffer(const SmallBuffer& o);            // 0x00426320
    unsigned int* Allocate(unsigned int n);       // 0x00567260
};
struct HashNode {
    int key;
    int value;
    HashNode* next;
};
struct HashIter {
    HashNode* mpNode;
    HashNode** mpBucket;
    HashIter(HashNode* node, HashNode** bucket) : mpNode(node), mpBucket(bucket) {}
};
struct FieldSetHash { unsigned int operator()(int key) const; };    // 0x00401bf0
struct FieldSetEqualTo { bool operator()(int a, int b) const; };    // 0x00401ca0
struct FieldHashSet {
    char mEmpty0;
    FieldSetEqualTo mEqual;   // +1
    FieldSetHash mHash;       // +2
    HashNode** mpBuckets;     // +4
    unsigned int mnBuckets;   // +8

    unsigned int GetHashCode(int k) const { return mHash(k); }
    int GetKey(const HashNode* n) const { return n->key; }
    bool Compare(int k, int nodeKey) const { return mEqual(k, nodeKey); }
    HashNode* FindNode(HashNode* pNode, const int& k, unsigned int code) const
    {
        for (; pNode; pNode = pNode->next) {
            if (Compare(k, GetKey(pNode)))
                return pNode;
        }
        return 0;
    }
    static HashIter EndIter(HashNode** b) { return HashIter(*b, b); }
    static HashIter CopyIter(const HashIter& r) { return HashIter(r.mpNode, r.mpBucket); }
    HashIter find(const int& key);
};
// ---- items of slice s004202f0 end

// ---- items of slice s00420c70 begin (TODO(rewrite): local stubs, replace by canonical classes)
template <int N> inline void ScratchSlots() { uint32_t slots[N]; }
void __cdecl FreeBlock(void* p);   // EASTL_allocator_deallocate
struct Counted { void Release(); };   // Resource::ThreadedObject::Release (0x00404f90)
void __cdecl MoveBytes(void* first, void* last, void* dest);   // 0x00475bd0
struct ByteVec {
    uint8_t* mBegin;
    uint8_t* mEnd;
    uint8_t* mCap;
    void DoPushBackRealloc(uint8_t* pos, const uint8_t& v);   // 0x00426730
    void push_back(const uint8_t& v);
    ByteVec& assign(const ByteVec& x);
    static void DoFree(uint8_t* p, uint32_t n)
    {
        if (p) {
            if (((int*)p)[-1]) {
                void* q = p;
                FreeBlock(q);
            }
        }
    }
    void DestroyFrom(uint8_t* first) { for (; first < mEnd; ++first) { } }
    static uint8_t* DoCopy(const uint8_t* first, const uint8_t* last, uint8_t* dest)
    {
        bool b0, b1, b2;
        b2 = false;
        b0 = false;
        b1 = true;
        return (uint8_t*)memcpy(dest, first, last - first) + (last - first);
    }
};
struct IntNode { int key; int value; };
IntNode* __cdecl LowerBound(IntNode* first, IntNode* last, const int* k, uint8_t flag);   // 0x0042dd00
inline bool IntLess(const int& a, const int& b) { return a < b; }
struct IntMap {
    IntNode* mBegin;
    IntNode* mEnd;
    uint32_t pad[3];
    uint8_t mFlag;
    IntNode* DoInsertValue(IntNode* pos, const IntNode& v);   // 0x00426cc0
    IntNode* lower_bound(const int& k)
    {
        IntNode* rangeEnd = mEnd;
        IntNode* rangeBegin = mBegin;
        return LowerBound(rangeBegin, rangeEnd, &k, mFlag);
    }
    IntNode* end() { return mEnd; }
    int& operator[](const int& k);
};
struct IPtr {
    Counted* p;
    ~IPtr() { if (p) p->Release(); }
};
struct IdPtr {
    int id;
    IPtr ptr;
};
struct IdPtrVec {
    IdPtr* mBegin;
    IdPtr* mEnd;
    IdPtr* mCap;
    uint32_t mAlloc[2];
    static void DestroyRange(IdPtr* first, IdPtr* last) { for (; first < last; ++first) first->~IdPtr(); }
    static void DoFree(IdPtr* p, uint32_t n) { void* q = p; FreeBlock(q); }
    ~IdPtrVec();
    IdPtrVec& assign(const IdPtrVec& o);   // 0x0042d990
};
struct Elem24 {
    IdPtrVec v;
    uint8_t flag;
    ~Elem24() {}
    __forceinline void SetFlag(uint8_t b) { flag = b; }
    __forceinline Elem24& operator=(const Elem24& o)
    {
        v.assign(o.v);   // 0x0042d990
        SetFlag(o.flag);
        return *this;
    }
};
struct Elem24Vec {
    Elem24* mBegin;
    Elem24* mEnd;
    Elem24* mCap;
    Elem24* DoAllocateAndCopy(uint32_t n, const Elem24* first, const Elem24* last);   // 0x00427100
    static void UninitCopy(const Elem24* first, const Elem24* last, Elem24* dest);    // 0x00427160
    ~Elem24Vec();
    Elem24Vec& assign(const Elem24Vec& x);
    void Free();   // 0x004fd940
    static void DestroyRange(Elem24* first, Elem24* last) { for (; first < last; ++first) first->~Elem24(); }
    static void DoFree(Elem24* p, uint32_t n)
    {
        if (p) {
            if (((int*)p)[-1]) {
                void* q = p;
                FreeBlock(q);
            }
        }
    }
    __forceinline static Elem24* DoCopy(const Elem24* first, const Elem24* last, Elem24* dest)
    {
        bool b0, b1, b2;
        b2 = false;
        b0 = false;
        b1 = false;
        Elem24* d = dest;
        const Elem24* f = first;
        for (; f != last; ++f, ++d)
            *d = *f;
        return d;
    }
};
struct HashNode_s0042_0c70 { uint32_t key; uint32_t value; HashNode_s0042_0c70* next; };
struct RehashResult { uint8_t doRehash; uint32_t newBucketCount; };
struct Iter_s0042_0c70 { HashNode_s0042_0c70* node; HashNode_s0042_0c70** bucket; Iter_s0042_0c70(HashNode_s0042_0c70* n, HashNode_s0042_0c70** b) : node(n), bucket(b) {}  };
struct InsertResult {
    Iter_s0042_0c70 first; uint8_t second;
    InsertResult(Iter_s0042_0c70 i, const bool& b) : first(i), second(b) {}
};
struct FieldHash { uint32_t operator()(uint32_t k) const; };
struct FieldEq { bool operator()(uint32_t a, uint32_t b) const; };
struct TrueTag {};
struct Policy { RehashResult* __thiscall NeedRehash(RehashResult* out, uint32_t bc, uint32_t ec, uint32_t n); };
struct FieldSetHashTable {
    uint8_t pad0;
    FieldEq eq;
    FieldHash hash;
    uint8_t pad1;
    HashNode_s0042_0c70** mBuckets;
    uint32_t mBucketCount;
    uint32_t mElementCount;
    Policy policy;
    HashNode_s0042_0c70* DoAllocateNode(const HashNode_s0042_0c70* v);
    void DoRehash(uint32_t n);
    uint32_t GetHash(uint32_t k) { return hash(k); }
    bool Compare(uint32_t a, uint32_t b) { return eq(a, b); }
    HashNode_s0042_0c70* DoFindNode(HashNode_s0042_0c70* p, const uint32_t& k)
    {
        for (; p; p = p->next) {
            if (Compare(k, p->key)) return p;
        }
        return 0;
    }
    InsertResult DoInsertValue(const HashNode_s0042_0c70* v, const TrueTag&);
};
// ---- items of slice s00420c70 end

// ---- items of slice s004215f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Item24Base {
    uint8_t data[0x14];
    Item24Base(const Item24Base& o) throw();     // 0x0042ad20
};
struct ItemFlag {
    uint8_t v;
    ItemFlag() {}
    ItemFlag(const ItemFlag& o) : v(o.v) {}
};
struct Item24 : Item24Base {
    ItemFlag flag;
    uint8_t pad[3];
    Item24(const Item24& o) throw() : Item24Base(o) { flag = o.flag; }
};
struct Item24Vec {
    Item24* mBegin;
    Item24* mEnd;
    Item24* mCap;
    void DoInsertValue(Item24* pos, const Item24& v);   // 0x00426e30
    void push_back(const Item24& v);
};
struct Quad { uint32_t a, b, c, d; };
struct QuadVec {
    Quad* mBegin;
    Quad* mEnd;
    Quad* mCap;
    Quad* DoAllocateAndCopy(uint32_t n, const Quad* first, const Quad* last);   // 0x00427210
    static void __cdecl UninitCopy(const Quad* first, const Quad* last, Quad* dest);   // 0x00427270

    static void DoFree(Quad* p, uint32_t n)
    {
        if (p) {
            if (((int*)p)[-1]) {
                void* q = p;
                FreeBlock(q);
            }
        }
    }
    static Quad* DoCopy(const Quad* first, const Quad* last, Quad* dest)
    {
        bool b2 = false, b0 = false, bPod = false;
        Quad* out = dest;
        const Quad* pSrc = first;
        for (; pSrc != last; ++out, ++pSrc)
            *out = *pSrc;
        return out;
    }
    void DestroyFrom(Quad* q) { for (; q < mEnd; ++q) { } }
    QuadVec& assign(const QuadVec& x);
};
struct HashNode_s0042_15f0 {
    uint32_t key;
    uint32_t value;
    HashNode_s0042_15f0* next;
};
struct HashIter_s0042_15f0 {
    HashNode_s0042_15f0* node;
    HashNode_s0042_15f0** bucket;
    HashIter_s0042_15f0(HashNode_s0042_15f0* n, HashNode_s0042_15f0** b) : node(n), bucket(b) {}
    HashIter_s0042_15f0(const HashIter_s0042_15f0& o) { HashNode_s0042_15f0** b = o.bucket; HashNode_s0042_15f0* nd = o.node; node = nd; bucket = b; }
};
struct HashInsertResult {
    HashIter_s0042_15f0 it;
    bool inserted;
    HashInsertResult(const HashIter_s0042_15f0& a, const bool& b) : it(a), inserted(b) {}
};
struct RehashResult_s0042_15f0 { bool needed; uint32_t newBuckets; };
struct RehashPolicy {
    uint32_t pad;
    void GetRehashRequired(RehashResult_s0042_15f0* out, uint32_t buckets, uint32_t elems, uint32_t add);   // 0x00921440
};
struct HashTable {
    uint32_t pad0;
    HashNode_s0042_15f0** mBuckets;
    uint32_t mBucketCount;
    uint32_t mElementCount;
    RehashPolicy mPolicy;

    HashNode_s0042_15f0* AllocateNode(const uint32_t* key);         // 0x00567200
    HashNode_s0042_15f0** DoAllocateBuckets(uint32_t n);            // 0x00567260
    void DoRehash(uint32_t n);                           // 0x00427320
    void FreeNode(HashNode_s0042_a7b0* n);                // 0x0042d560
    void ClearBuckets(HashNode_s0042_a7b0** buckets, unsigned count);  // 0x0042a7b0

    static uint32_t HashInner(uint32_t v) { return v; }
    static uint32_t HashCode(const uint32_t& v) { return HashInner(v); }
    static bool Equal(uint32_t a, uint32_t b) { return a == b; }
    HashIter_s0042_15f0 end() { HashNode_s0042_15f0** b = mBuckets + mBucketCount; HashNode_s0042_15f0* nd = *b; return HashIter_s0042_15f0(nd, b); }
    HashNode_s0042_15f0* DoFindNode(HashNode_s0042_15f0* n, const uint32_t* key)
    {
        for (; n; n = n->next)
            if (Equal(*key, n->key))
                return n;
        return 0;
    }
    HashIter_s0042_15f0 find(const uint32_t* key);
    HashInsertResult insert(const uint32_t* key, uint32_t unused);
};
struct Counted_s0042_15f0 {
    virtual void AddRef();
    virtual void Release();  // 0x0040f360 (Counted::Release)
};
struct IPtr_s0042_15f0 {
    Counted_s0042_15f0* p;
    IPtr_s0042_15f0() : p(0) {}
    ~IPtr_s0042_15f0() { if (p) p->Release(); }
};
struct IPtrVec {
    IPtr_s0042_15f0* mBegin;
    IPtr_s0042_15f0* mEnd;
    IPtr_s0042_15f0* mCap;
    void InsertFill(IPtr_s0042_15f0* pos, uint32_t n, const IPtr_s0042_15f0& v) throw();   // 0x0042aeb0
    void erase(IPtr_s0042_15f0* first, IPtr_s0042_15f0* last);                             // 0x00533500
    void insertN(IPtr_s0042_15f0* pos, uint32_t c, const IPtr_s0042_15f0& v) { InsertFill(pos, c, v); }
    void resize(uint32_t n);
};
struct Unknown { virtual void v0(); virtual void v1(); virtual void v2(); virtual void* Query(uint32_t iid); };
struct Tmp16 { uint32_t w[4]; };
struct SubObj { void Erase(Tmp16* out, int a); };       // 0x00425380
struct Resetter {
    uint32_t mFirst;
    SubObj mSub;
    uint32_t pad[4];
    uint32_t mLast;
    void Finish();                                       // 0x004258f0
    Resetter* Reset();
};
void __cdecl ThunkTarget();                              // 0x00427600
struct Thunk {
    void (__cdecl *mFn)();
    uint32_t mArg;
    void Init(uint32_t arg);
};
// ---- items of slice s004215f0 end

// ---- items of slice s00421fb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef rw::math::fpu::Vector3Value Vector3;   // + and - are the RenderWare operators (SPGonzago/VectorOperators.h)
Vector3 operator*(const float& s, const Vector3& v);     // 0x0041de40
Vector3 operator*(const Vector3& v, const float& s);     // 0x0041dca0
struct Item24_s0042_1fb0 {  // copy ctor at 0x00511140
    uint32_t d[6];
    Item24_s0042_1fb0(const Item24_s0042_1fb0& o) throw();
};
struct Item12 { float x, y, z; Item12(const Item12& o) throw() : x(o.x), y(o.y), z(o.z) {} };
struct Item20 { uint32_t d[5]; };
struct Item24Vec_s0042_1fb0 {
    Item24_s0042_1fb0* mpBegin; Item24_s0042_1fb0* mpEnd; Item24_s0042_1fb0* mpCapacity;
    void DoPushBackAux(Item24_s0042_1fb0* pos, const Item24_s0042_1fb0& v);        // 0x00427640
    void ReleaseScratch() { int unused0, unused1; }
    void push_back(const Item24_s0042_1fb0& v);  // 0x004215f0 (Item24Vec::push_back)
};
struct Item12Vec {
    Item12* mpBegin; Item12* mpEnd; Item12* mpCapacity;
    void DoPushBackAux(Item12* pos, const Item12& v);        // 0x00427c70
    void push_back(const Item12& v);
};
struct IntVec {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity;
    void DoPushBackAux(uint32_t* pos, const uint32_t& v);    // 0x004281d0
    void push_back(const uint32_t& v);
};
struct Item20Vec {
    Item20* mpBegin; Item20* mpEnd; Item20* mpCapacity;
    void DoPushBackAux(Item20* pos, const Item20& v);        // 0x00428900
    void push_back(const Item20& v);
};
struct Item48 { uint32_t d[12]; Item48() {} };
struct Dummy12 { uint32_t a, b, c; };
struct Item48Vec {
    Item48* mpBegin; Item48* mpEnd; Item48* mpCapacity;
    void DestroyRange();
    void DoFree();                                           // 0x00428130
    void DoInsert(Item48* pos, uint32_t n, const Item48& v); // 0x0042b600
    void EraseRange(Item48* first, Item48* last);            // 0x00501d70
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void insert(Item48* pos, uint32_t n, const Item48& v) { DoInsert(pos, n, v); }
    void ReleaseScratch() { int u0, u1, u2, u3, u4, u5; }
    void resize(uint32_t n);
};
void Callback_004280f0();
void Callback_00428190();
// The two stand-in "registries" are jobs: callback registration at 0x0068f9f0 is SP::cJob::Continuation.
typedef bool (__cdecl *ContinuationFn)(SP::cJob&, void*);
typedef void* JobData;
struct Registrant : SP::cJob {
    void Register(void (*fn)(), int arg) { Continuation((ContinuationFn)fn, (JobData)arg); }
};
struct Registry : Registrant {
    void AddA(int arg);
    void AddB(int arg);
};
void Handler_00428410();
void Handler_00428490();
void Handler_004288c0();
struct HolderA { void (*mpHandler)(); int m; void Init(int v); };
struct HolderB { void (*mpHandler)(); int m; void Init(int v); };
struct HolderC { void (*mpHandler)(); int m; void Init(int v); };
struct KeyRec { uint32_t key, a, b; };
inline bool KeyLess(uint32_t a, uint32_t b) { return a < b; }
struct WString {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mCap;
    uint32_t mAlloc; wchar_t* mLocal;
    void DoAssign(wchar_t* dst, const wchar_t* b, const wchar_t* e);   // 0x00428b90
    void Insert(wchar_t* p, const wchar_t* pBegin, const wchar_t* pEnd);
    WString& Replace(uint32_t pos, const wchar_t* s);
    WString& Erase(uint32_t pos, uint32_t n);
};
struct FixedAllocator {
    uint32_t mFlags;
    void* mpPool;
    uint32_t mReserved;
    FixedAllocator(void* const& pool) { mpPool = pool; }
};
inline uint32_t* NullPtr() { int unused0, unused1; return 0; }
struct FixedVecBase {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    FixedAllocator mAllocator;
    FixedVecBase(void* const& pool)
        : mpBegin(NullPtr()), mpEnd(0), mpCapacity(0), mAllocator(pool) {}
    void DoInit(uint32_t n, const uint32_t& value);          // 0x0042bfa0
    void Init(uint32_t n, int value) { DoInit(n, value); }
};
struct FixedVec64 : FixedVecBase {
    uint32_t mBuffer[64];
    FixedVec64(uint32_t n, int value);
};
struct Key3 { uint32_t x, y, z; };
struct Rec {
    Key3 key;            // +0x00
    uint32_t id;         // +0x0c
    uint16_t pad;        // +0x10
    uint16_t tag;        // +0x12
};
struct Head {            // identity block compared against Rec::id / Rec::tag
    uint32_t id;         // +0x00
    uint16_t pad;        // +0x04
    uint16_t tag;        // +0x06
};
inline bool KeyEqual(const Key3& a, const Key3& b)
{
    return a.x == b.x && a.y == b.y && a.z == b.z;
}
struct RecMatcher {
    const Head* mpHead;
    const Key3* mpKey;
    bool operator()(const Rec* r) const;
};
struct Cursor {
    Rec* cur;
    uint32_t a, b, c;
    Cursor(const Cursor& o);                                  // 0x00420050
    Rec* Deref() const;                                       // 0x005658b0
    bool operator==(const Cursor& o) const { return cur == o.cur; }
};
struct RecIter {
    Rec* node;
    Cursor cursor;
    Rec* mpEnd0;
    Rec* mpEnd1;
    RecIter(const RecIter& o) : node(o.node), cursor(o.cursor), mpEnd0(o.mpEnd0), mpEnd1(o.mpEnd1) {}
    RecIter& operator++();                                    // 0x00421f00
    Rec* operator*() const { return cursor.Deref(); }
};
inline bool IterEqual(const RecIter& a, const RecIter& b)
{
    return a.node == b.node && (a.node == a.mpEnd1 || a.cursor == b.cursor);
}
inline bool IterNotEqual(const RecIter& a, const RecIter& b) { return !IterEqual(a, b); }
inline void Advance(RecIter& it) { int unused; ++it; }
// ---- items of slice s00421fb0 end

// ---- items of slice s00422950 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* kVtableA[];  // 0x00428EC0
extern void* kVtableB[];  // 0x00428F00
extern void* kVtableC[];  // 0x00428F40
extern char gEmptyStringStorage;  // 0x01667BAC
struct IQueryable {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual int QueryInterface(uint32_t id);
};
struct QueryHolder {
    uint32_t pad;
    IQueryable iface;
};
static inline int QueryThrough(IQueryable** pp) {
    IQueryable* obj = *pp;
    if (obj) {
        IQueryable* a;
        IQueryable* b = a;
        b = *pp;
        return b->QueryInterface(0xE6BCE5);
    }
    return 0;
}
struct FunctorA {
    void** vtbl;
    uint32_t owner;
    void Init(uint32_t o);
};
struct FunctorB {
    void** vtbl;
    uint32_t owner;
    void Init(uint32_t o);
};
struct FunctorC {
    void** vtbl;
    uint32_t owner;
    void Init(uint32_t o);
};
void CallbackA();  // 0x00428F80
void CallbackB();  // 0x00428FC0
void CallbackC();  // 0x00428F40
void CallbackD();  // 0x00429000
void CallbackE();  // 0x00429040
void CallbackF();  // 0x00429080
struct CallbackRegistry : Registrant {
    void RegisterA(uint32_t arg);
    void RegisterB(uint32_t arg);
    void RegisterC(uint32_t arg);
    void RegisterD(uint32_t arg);
    void RegisterE(uint32_t arg);
    void RegisterF(uint32_t arg);
};
struct TreeKey {
    uint32_t a, b, c;
};
struct TreeNode {
    TreeNode* child0;  // followed when node.key < key
    TreeNode* child1;
    TreeNode* root;    // only meaningful on the header node
    uint32_t pad;
    TreeKey key;
};
struct TreeIterator {
    TreeNode* node;
    TreeIterator(TreeNode* n);  // 0x00566C50
};
static inline bool KeyLess_s0042_2950(const TreeKey& l, const TreeKey& r) {
    bool res;
    if (l.a != r.a)
        res = l.a < r.a;
    else if (l.c != r.c)
        res = l.c < r.c;
    else
        res = l.b < r.b;
    return res;
}
struct KeyTree {
    uint32_t pad;
    TreeNode header;
    TreeIterator Find(const TreeKey* key);
};
struct NodeCursor {
    void* node;
    NodeCursor* Advance();
};
struct Allocator {
    uint32_t pad;
    uint32_t name;
    Allocator(const Allocator& o) { name = o.name; }
};
struct EmptyString2 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    Allocator mAllocator;
    EmptyString2(const Allocator& alloc);
};
struct EmptyString1 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    Allocator mAllocator;
    EmptyString1(const Allocator& alloc);
};
struct Forwarder {
    void Do1(uint32_t a, uint32_t b, unsigned char flag);  // 0x0042C2A0
    void Do2(uint32_t a, uint32_t b, unsigned char flag);  // 0x0042C500
    void Do3(uint32_t a, uint32_t b, unsigned char flag);  // 0x0042C750
    void Do4(uint32_t a, uint32_t b, unsigned char flag);  // 0x0042C950
    void Fwd1(uint32_t a, uint32_t b);
    void Fwd2(uint32_t a, uint32_t b);
    void Fwd3(uint32_t a, uint32_t b);
    void Fwd4(uint32_t a, uint32_t b);
};
struct RefObj {
    virtual void AddRef();
    int refCount;
};
struct SubObject {
    uint32_t pad[14];
    void Assign(const SubObject* o);  // 0x0040CE80
};
struct CopyTarget {
    SubObject first;       // 0x00
    SubObject second;      // 0x38
    uint32_t value;        // 0x70
    RefObj* refA;          // 0x74 (virtual AddRef)
    RefObj* refB;          // 0x78 (count at +4)
    CopyTarget* Assign(const CopyTarget* o);
};
struct PropertyRecord {
    uint32_t pad[4];
    PropertyRecord(const PropertyRecord& o);  // 0x00401B80
};
struct RecordEntry {
    uint32_t w0, w1, w2, w3;
    PropertyRecord record;
    RecordEntry(const RecordEntry& o);
};
struct Deletable {
    Deletable* Destroy(uint32_t flags);
};
// ---- items of slice s00422950 end

// ---- items of slice s00423110 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Matrix3 {
    union { float m[3][3]; RwVector3 rows[3]; };
    RwVector3& operator[](int i) { return rows[i]; }
};
// ---- items of slice s00423110 end

// ---- items of slice s004226f0 begin (LocaleMessage: its two vftables (0x013eb918 at +0, 0x013eb90c at +8) are the
//      message's name string storage, so a message holds that storage inline at +8 and the ctor reads (this + 8)
//      as the message name. ctor order: [this+0x28] = userData, (this + 8) into a frame local, vptr 0x013eb918,
//      vptr 0x013eb90c, the (+4) refcount interlocked exchange, then vptr 0x013eb90c again through that local.
//      cl15 never writes a vptr twice in a ctor (a multiple-inheritance stub only adds compensating [this+0x2c]
//      zeroing and [0x4] stores), so the stub below only covers what cl15 can emit.)
struct NameStore {              // the message name: starts at +8
    int mPad0c;         // +0xc
    uint32_t mPad10;    // +0x10
    uint32_t mPad14;    // +0x14
    uint32_t mPad18;    // +0x18
    uint32_t mPad1c;    // +0x1c
    uint32_t mPad20;    // +0x20
    uint32_t mPad24;    // +0x24
};
struct NamedMessage {
    int mFields04;      // +4
    void* mpName;       // +8: the message name the ctor takes (this + 8) of
    NameStore mName;    // +0xc
    int mUserData;      // +0x28
    long mRefCount;     // +4
};
struct LocaleMessage : NamedMessage {
    LocaleMessage(int userData);
};
// ---- items of slice s004226f0 end

// ---- items for the functions from slices s00426d90, s00427640, s00427fd0, s00428900, s004292a0, s0042a220 ----
struct false_type_s0042_7270 { false_type_s0042_7270() {} };
template<class T> struct GIter_s0042_7270 {
    T* mIterator;
    GIter_s0042_7270(T* const& x) : mIterator(x) {}
    T* base() const { return mIterator; }
    T& operator*() const { return *mIterator; }
    GIter_s0042_7270& operator++() { ++mIterator; return *this; }
};
template<class T> inline bool operator!=(const GIter_s0042_7270<T>& a, const GIter_s0042_7270<T>& b)
{ return a.mIterator != b.mIterator; }
struct Elem16_s0042_7270 { uint32_t a, b, c, d; };
typedef GIter_s0042_7270<Elem16_s0042_7270> GI16_s0042_7270;
inline GI16_s0042_7270 UninitCopyImpl16(GI16_s0042_7270 first, GI16_s0042_7270 last,
                                        GI16_s0042_7270 result, const false_type_s0042_7270&)
{
    GI16_s0042_7270 currentDest(result);
    for (; first != last; ++first, ++currentDest)
        ::new((void*)&*currentDest) Elem16_s0042_7270(*first);
    return currentDest;
}
struct Block32_s0042_73f0 { char b[32]; };
struct Block56_s0042_7440 { char b[56]; };
struct VectorAllocator_s0042_73f0 {
    inline void deallocate(void* p, uint32_t n) { if (((int*)p)[-1]) delete[] (char*)p; }
};
static VectorAllocator_s0042_73f0 sAllocator_s0042_73f0;
template<class T> struct PodVec_s0042_73f0 {
    T* mBegin; T* mEnd; T* mCapEnd;
    inline void DoFree(T* p, uint32_t n) { sAllocator_s0042_73f0.deallocate(p, n); }
};
struct Item12_s0042_74a0 { uint32_t key, a, b; };
struct less_uint_s0042_74a0 { bool operator()(const uint32_t& a, const uint32_t& b) const { return a < b; } };
void __cdecl IntroSortLoop_s0042_74a0(Item12_s0042_74a0* first, Item12_s0042_74a0* last, int depth, less_uint_s0042_74a0 cmp);   // 0x0042b2d0
void __cdecl InsertionSort_s0042_74a0(Item12_s0042_74a0* first, Item12_s0042_74a0* last, less_uint_s0042_74a0 cmp);            // 0x0042b4e0
inline void UnguardedLinearInsert(Item12_s0042_74a0 value, Item12_s0042_74a0* next,
                                  Item12_s0042_74a0* last, const less_uint_s0042_74a0& compare)
{
    --next;
    for (; compare(value.key, next->key); --last, --next)
        *last = *next;
    *last = value;
}
inline void InsertionSortTail(Item12_s0042_74a0* start, Item12_s0042_74a0* last, less_uint_s0042_74a0 compare)
{
    for (Item12_s0042_74a0* i = start; i != last; ++i)
        UnguardedLinearInsert(*i, i, i, compare);
}
struct TargetBaseA { virtual void a(); };
struct TargetBaseB { virtual void b(); };
class Target : public TargetBaseA, public TargetBaseB { public: void __thiscall Handler(int arg); };

// slice s00427640
struct Allocator_s0042_7640 { const char* mpName; };
template<int N> inline void ScratchSlots7640() { uint32_t s[N]; }
template<> inline void ScratchSlots7640<0>() {}
struct V3i_s0042_7640 { uint32_t x, y, z; V3i_s0042_7640(const V3i_s0042_7640& s); };   // 0x004098a0
struct ElemPairX { uint32_t w[6]; ElemPairX(const ElemPairX& s); };                       // 0x00511140
struct V3iW_s0042_7640 : V3i_s0042_7640 { V3iW_s0042_7640(const V3iW_s0042_7640& o) : V3i_s0042_7640(o) {} };
struct ElemPair {
    V3iW_s0042_7640 a;
    V3iW_s0042_7640 b;
    ElemPair& operator=(const ElemPair& s) { b = s.b; a = s.a; return *this; }
};
ElemPair* __cdecl MoveRangePair1(ElemPair* first, ElemPair* pos, ElemPair* dest);       // 0x00424340
ElemPair* __cdecl MoveRangePair2(ElemPair* first, ElemPair* last, ElemPair* dest);      // 0x00512000
void* __cdecl AllocatorAllocate7640(Allocator_s0042_7640* alloc, uint32_t size, uint32_t align, uint32_t offset);  // 0x0042dee0
struct TagA_s0042_7c70 { char c; TagA_s0042_7c70() : c(0) {} };
struct TagB_s0042_7c70 { char c; TagB_s0042_7c70() : c(0) {} };
struct TagC_s0042_7c70 { char c; TagC_s0042_7c70() : c(0) {} };
template <typename T> struct CopyBackwardAlgo_s0042_7c70 {
    static T* CopyBackward(T* first, T* last, T* destEnd)
    {
        TagB_s0042_7c70 tb = TagB_s0042_7c70(); TagA_s0042_7c70 ta = TagA_s0042_7c70(); TagC_s0042_7c70 tc = TagC_s0042_7c70();
        return CopyBackwardImpl(first, last, destEnd);
    }
    static T* CopyBackwardImpl(T* first, T* last, T* dest)
    {
        while (last != first) { --last; --dest; *dest = *last; }
        return dest;
    }
};
struct VecPair {
    ElemPair* mBegin; ElemPair* mEnd; ElemPair* mCapacity;
    Allocator_s0042_7640 mAllocator; ElemPair* mInline;
    void DoFreeRange(ElemPair* p, uint32_t n)
    {
        if (p && p != mInline) { void* q = p; FreeBlock(q); }
    }
    void DoInsertValue(ElemPair* pos, const ElemPair* value);
    void Free();
};
namespace vp_427640 {
struct CopyBackwardImpl {
    template <typename T> static T* do_copy(T* first, T* last, T* dest)
    { while (last != first) *--dest = *--last; return dest; }
};
template <typename T> inline void CopyBackward(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    CopyBackwardImpl::do_copy(first, last, dest);
}
template <typename T> inline void WalkBack(T* first, T* last, T* dest)
{
    const bool bHasTrivialDestructor = false;
    T* f; T* d = dest;
    for (f = first; f != last; ++f, ++d) {}
}
template <typename T> inline T* UninitCopyBack(T* first, T* last, T* dest)
{
    const bool bHasTrivialCopy = false;
    T* result = MoveRangePair2(first, last, dest);
    ScratchSlots7640<2>();
    WalkBack(first, last, dest);
    return result;
}
inline ElemPair* UninitMovePair(ElemPair* first, ElemPair* last, ElemPair* dest)
{
    ElemPair *d, *f; char tb, ta;
    ScratchSlots7640<4>();
    ElemPair* r;
    ScratchSlots7640<8>();
    ta = 0;
    r = MoveRangePair2(first, last, dest);
    tb = 0;
    d = dest; f = first;
    for (; f != last; ++f, ++d) {}
    return r;
}
}  // namespace vp_427640
struct ElemV3 { float x, y, z; ElemV3(const ElemV3& s) : x(s.x), y(s.y), z(s.z) {} };
ElemV3* __cdecl MoveRangeV3a(ElemV3* first, ElemV3* pos, ElemV3* dest);     // 0x004b66b0
ElemV3* __cdecl MoveRangeV3b(ElemV3* first, ElemV3* last, ElemV3* dest);    // 0x004b6bf0
inline void CommitMoveV3(ElemV3* first, ElemV3* last, ElemV3* dest)
{
    TagB_s0042_7c70 tag;
    ElemV3* out = dest; ElemV3* in = first;
    for (; in != last; ++in, ++out) {}
}
inline ElemV3* UninitMoveV3Impl(ElemV3* first, ElemV3* last, ElemV3* dest)
{
    ElemV3* result = MoveRangeV3b(first, last, dest);
    ScratchSlots7640<4>();
    CommitMoveV3(first, last, dest);
    return result;
}
inline ElemV3* UninitMoveV3(ElemV3* first, ElemV3* last, ElemV3* dest)
{
    ScratchSlots7640<8>();
    return UninitMoveV3Impl(first, last, dest);
}
struct VecV3 {
    ElemV3* mBegin; ElemV3* mEnd; ElemV3* mCapacity;
    Allocator_s0042_7640 mAllocator; ElemV3* mInline;
    void DoFreeRange(ElemV3* p, uint32_t)
    {
        if (p) { if (p != mInline) { void* q = p; FreeBlock(q); } }
    }
    void DoInsertValue(ElemV3* pos, const ElemV3* value);
    void Free();
};
struct FillTag_s0042_7a50 { uint32_t c; };
struct TempBuf_s0042_7a50 {
    float* mpData; float* mEnd; float* mCapacity;
    Allocator_s0042_7640 mAllocator; float* mInline;
    TempBuf_s0042_7a50* Init(uint32_t n, Allocator_s0042_7640* alloc);    // 0x0042f2e0
    void Free();                                                          // 0x004c0b80
};
void __cdecl UninitFill_s0042_7a50(FillTag_s0042_7a50* tag, float* dest, uint32_t n, const float* value);  // 0x0042efc0
void __cdecl AssignFill_s0042_7a50(float* dest, uint32_t n, const float* value);                          // 0x0042b5b0
inline void FillRange_s0042_7a50(float* first, float* last, const float& value)
{
    float* cur = first; float v = value;
    for (; cur != last; ++cur) *cur = v;
}
inline void UninitFillN_s0042_7a50(float* dest, uint32_t n, const float& value)
{
    FillTag_s0042_7a50 tag;
    float* d = dest; float* d2 = d;
    UninitFill_s0042_7a50(&tag, d2, n, &value);
}
struct VecFloat_s0042_7a50 {
    float* mBegin; float* mEnd; float* mCapacity;
    Allocator_s0042_7640 mAllocator; float* mInline;
    void SwapIn(TempBuf_s0042_7a50* buf);     // 0x004c2100
    void Erase(float* first, float* last);    // 0x004769b0
    void DoAssign(uint32_t n, const float* value);
};

// slice s00427fd0
struct Variant_s0042_84d0 {
    uint32_t data[4]; uint16_t flags; uint16_t type;
    void __thiscall Clear(int full);                                                  // 0x0093db80
    void __thiscall Set(int type, int fl, const void* src, int elemSize, int count);  // 0x0093dd80
    Variant_s0042_84d0() : flags(0), type(0) {}
    inline Variant_s0042_84d0(const bool* v);
    ~Variant_s0042_84d0() { if (flags & 4) Clear(0); }
    void __thiscall SetBool(const bool* v);                                           // 0x00422e20
};
static const bool kTrue_s0042_84d0 = true;
inline Variant_s0042_84d0::Variant_s0042_84d0(const bool* v)
{
    flags = 0; type = 0; type = 1; flags = 2; SetBool(v);
}
struct HandlerBaseA { virtual void a(); };
struct HandlerBaseB { virtual void b(); };
struct HandlerA : HandlerBaseA, HandlerBaseB { void __thiscall Run(int arg); };  // 0x0040aeb0
struct HandlerB : HandlerBaseA, HandlerBaseB { void __thiscall Run(int arg); };  // 0x0040e5b0
struct HandlerC : HandlerBaseA, HandlerBaseB {
    uint32_t pad; bool mFired;
    bool __thiscall Run(int arg);   // 0x00428450
};
struct HandlerD : HandlerBaseA, HandlerBaseB {
    uint32_t pad[2]; uint32_t mObject; uint32_t mKind;
    bool __thiscall Run(int arg);   // 0x004284d0
};
struct HandlerE : HandlerBaseA, HandlerBaseB { void __thiscall Run(int arg); };  // 0x004143e0
struct IRef { virtual void v0(); virtual void Release(); };
template<class T> struct Ref {
    T* mPtr;
    Ref() : mPtr(0) {}
    T* operator->() const { return mPtr; }
    T** __thiscall OutImpl();   // 0x0041d870
    T** Out() { return OutImpl(); }
    ~Ref() { if (mPtr) mPtr->Release(); }
};
struct IPropertyList : IRef {
    virtual void v2(); virtual void v3(); virtual void v4();
    virtual void SetProperty(uint32_t id, const void* value);
};
struct IPropertyInfo { char pad[0x12]; uint16_t type; };
struct IPropertySource : IRef {
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual IPropertyInfo* GetInfo(uint32_t id);
};
struct IService {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10();
    virtual bool Resolve(uint32_t a, uint32_t b, void* out);
};
struct IMessageBus {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Send(uint32_t id, const void* msg, int flags);
};
IService* __cdecl GetService();                                                       // 0x0067de30
IMessageBus* __cdecl GetMessageBus();                                                 // 0x0067dcc0
bool __cdecl GetArrayProperty(IPropertyList* list, uint32_t id, int* count, int** data);  // 0x006a07d0
struct ParamEntry_s0042_84d0 { uint32_t value; uint32_t tag; };
struct ParamBlock_s0042_84d0 {
    ParamEntry_s0042_84d0 entry[5]; uint32_t id; uint32_t tail;
    ParamBlock_s0042_84d0() { id = 0xF62DEF; }
    inline void SetParam(int index, uint32_t v) { entry[index].value = v; }
};
struct MessageRoot_s0042_84d0 { uint32_t rootField; MessageRoot_s0042_84d0(); virtual void r0(); };  // 0x0040fd50
struct BehaviorMessageBase_s0042_84d0 : MessageRoot_s0042_84d0 { virtual void r1(); };
struct ParamMessage_s0042_84d0 : ParamBlock_s0042_84d0, BehaviorMessageBase_s0042_84d0 {
    uint32_t extra;
    ParamMessage_s0042_84d0() { extra = 0; }
    virtual void r2();
};
void __fastcall DestroyMessage(ParamMessage_s0042_84d0* m);   // 0x00421cf0
static const uint32_t kBehaviorMsgId_s0042_84d0 = 0xF62DEF;
inline uint32_t SetByte1(uint32_t v, unsigned char b)
{ v = ((b & 0xFF) << 8) | (v & 0xFFFF00FF); return v; }
struct Elem48_s0042_8130 { char b[0x30]; };
struct Vector48_s0042_8130 {
    Elem48_s0042_8130* mBegin; Elem48_s0042_8130* mEnd; Elem48_s0042_8130* mCapEnd;
    uint32_t mAllocator; Elem48_s0042_8130* mInline;
};
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, uint32_t);
#pragma intrinsic(memcpy)
inline uint32_t* MoveBackward_s0042_81d0(uint32_t* first, uint32_t* last, uint32_t* result)
{
    bool pNext; bool tag = false; pNext = false; bool copyable2 = true;
    memmove(result - (last - first), first, (char*)last - (char*)first);
    return result - (last - first);
}
inline uint32_t* CopyTrivial_s0042_81d0(uint32_t* first, uint32_t* last, uint32_t* result)
{ bool cur = true; return (uint32_t*)memcpy(result, first, (char*)last - (char*)first) + (last - first); }
inline void MarkTrivial_s0042_81d0() { bool isTrivial = true; }
inline uint32_t* UninitCopy_s0042_81d0(uint32_t* first, uint32_t* last, uint32_t* result)
{
    uint32_t* t = CopyTrivial_s0042_81d0(first, last, result);
    MarkTrivial_s0042_81d0();
    return t;
}
struct PtrVector_s0042_81d0 {
    uint32_t* mBegin; uint32_t* mEnd; uint32_t* mCapEnd;
    uint32_t mAllocator; uint32_t* mInline;
    void __thiscall Insert(uint32_t* pos, const uint32_t* value);
    inline void __thiscall Free(uint32_t* old, uint32_t cnt)
    {
        if (old && old != mInline) { void* w = old; FreeBlock(w); }
    }
};

// slice s00428900
struct MsgBaseA { virtual void a0(); };
struct MsgBaseB { virtual void b0(); };
struct EditorResource : MsgBaseA, MsgBaseB {
    void Setup(int); void NotifyA(int); void NotifyB(int);
    void Handler419000(int); void Handler419690(int);
};
struct Updater : MsgBaseA, MsgBaseB {
    void UpdateModels(int); void Dispatch(int); void Handler41A0C0(int);
};
struct Elem20_s0042_8900 { uint32_t v[5]; };
extern Elem20_s0042_8900* __cdecl AllocElems(void* alloc, uint32_t bytes, uint32_t align, uint32_t off);  // 0x0042dee0
extern Elem20_s0042_8900* __cdecl UninitMove20_8900(Elem20_s0042_8900* first, Elem20_s0042_8900* last, Elem20_s0042_8900* dest);  // 0x0047b3d0
void __cdecl EASTL_allocator_deallocate_s0042_8900(void* p);
typedef const bool& TagRef_s0042_8900;
__forceinline Elem20_s0042_8900* MoveBackwardImpl20(Elem20_s0042_8900* first, Elem20_s0042_8900* last,
                                                   Elem20_s0042_8900* resultEnd, TagRef_s0042_8900, TagRef_s0042_8900, TagRef_s0042_8900)
{
    while (last != first)
        *--resultEnd = *--last;
    return resultEnd;
}
__forceinline Elem20_s0042_8900* CopyBackward20(Elem20_s0042_8900* first, Elem20_s0042_8900* last, Elem20_s0042_8900* resultEnd)
{ return MoveBackwardImpl20(first, last, resultEnd, false, false, false); }
__forceinline void Dealloc20(void* const& p) { EASTL_allocator_deallocate_s0042_8900(p); }
__forceinline void DoFree20(Elem20_s0042_8900* p, uint32_t n)
{
    if (p && ((int*)p)[-1])
        Dealloc20(p);
}
__forceinline void ReserveInlineStack20() { volatile uint32_t pad[16]; (void)pad; }
struct Vec20 {
    Elem20_s0042_8900* mBegin; Elem20_s0042_8900* mEnd; Elem20_s0042_8900* mCap; uint32_t mAlloc;
    void DoInsertValue(Elem20_s0042_8900* position, const Elem20_s0042_8900& value);
};
template <class T> inline const T& emax(const T& a, const T& b) { return (a < b) ? b : a; }
__forceinline wchar_t* UCopy_s0042_8b90(const wchar_t* first, const wchar_t* last, wchar_t* dest)
{ memcpy(dest, first, (uint32_t)(last - first) * 2); return dest + (last - first); }
__forceinline void* AllocRaw_s0042_8b90(uint32_t n);
__forceinline wchar_t* DoAlloc_s0042_8b90(uint32_t n)
{ void* p = AllocRaw_s0042_8b90(n * 2); return (wchar_t*)p; }
__forceinline void ReserveInlineStack3_s0042_8b90() { volatile uint32_t pad[3]; (void)pad; }
extern void* __cdecl EASTL_allocator_allocate(uint32_t size, const char* name, int flags, int align, const char* file, int line);
extern const char g_EditorName_s0042_8b90[];
extern const char g_AllocatorHdr_s0042_8b90[];
__forceinline void* AllocRaw_s0042_8b90(uint32_t n)
{ return EASTL_allocator_allocate(n, g_EditorName_s0042_8b90, 0, 0, g_AllocatorHdr_s0042_8b90, 0xd1); }
struct ResKey_s0042_90c0 { uint32_t instance, type, group; };
struct Node_s0042_90c0 {
    Node_s0042_90c0* right; Node_s0042_90c0* left; Node_s0042_90c0* parent;
    uint32_t color; ResKey_s0042_90c0 value;
};
struct Iter_s0042_90c0 { Node_s0042_90c0* mp; Iter_s0042_90c0(Node_s0042_90c0* n); };  // 0x00566c50
struct TrueType_s0042_90c0 {};
struct PairIB_s0042_90c0 {
    Iter_s0042_90c0 first; bool second;
    PairIB_s0042_90c0(const Iter_s0042_90c0& a, const bool& b) : first(a), second(b) {}
};
extern Node_s0042_90c0* __cdecl RBTreeDecrement(Node_s0042_90c0* n);  // 0x009215c0
__forceinline bool KeyLess_s0042_90c0(const ResKey_s0042_90c0& a, const ResKey_s0042_90c0& b)
{
    bool r;
    if (a.instance != b.instance) r = a.instance < b.instance;
    else if (a.group != b.group) r = a.group < b.group;
    else r = a.type < b.type;
    return r;
}
struct Tree {
    uint32_t mCompare; Node_s0042_90c0 mAnchor;
    Iter_s0042_90c0 DoInsertValueImpl(Node_s0042_90c0* parent, const ResKey_s0042_90c0& v, bool forceLeft);  // 0x0042c1c0
    PairIB_s0042_90c0 DoInsertValue(const ResKey_s0042_90c0& value, const TrueType_s0042_90c0&);
};

// slice s004292a0
struct WideFixedBuf {
    wchar_t* mBegin; wchar_t* mEnd; wchar_t* mCap; int pad; wchar_t* mFixed;
    void ReleaseHeap();
    void DoFree(wchar_t* p, int) { if (p && p != mFixed) { wchar_t* q = p; FreeBlock(q); } }
};
struct ByteFixedBuf {
    char* mBegin; char* mEnd; char* mCap; int pad; char* mFixed;
    ByteFixedBuf* DeletingDtor(uint32_t flags);
    ByteFixedBuf* Identity(int unused);
    void DoFreeNoFixed(char* p, int) { if (p) { char* q = p; FreeBlock(q); } }
};
void __cdecl EASTL_allocator_deallocate_s0042_9480(void* p) throw();
struct ByteVec_s0042_9480 {
    char* mBegin; char* mEnd; char* mCap; int pad;
    void DoFree(char* p, int n) { if (p) { char* q = p; EASTL_allocator_deallocate_s0042_9480(q); } }
    ~ByteVec_s0042_9480() { if ((mCap - mBegin) > 1) DoFree(mBegin, mCap - mBegin); }
};
struct Elem32Vec_s0042_9480 { uint32_t a[4]; ~Elem32Vec_s0042_9480() throw(); };
struct Holder_s0042_9480 {
    ByteVec_s0042_9480 a; ByteVec_s0042_9480 b; Elem32Vec_s0042_9480 c;
    ~Holder_s0042_9480();
};
struct RefCounted_s0042_9370 { virtual void AddRef(); virtual void Release(); };
struct Block38_s0042_9370 { char d[0x38]; Block38_s0042_9370& Assign(const Block38_s0042_9370& o); };
struct SmartPtr_s0042_9370 {
    RefCounted_s0042_9370* p;
    SmartPtr_s0042_9370& Assign(const SmartPtr_s0042_9370& o);
};
struct RcPtr_s0042_9370 {
    RefCounted_s0042_9370* p;
    void Assign(const RcPtr_s0042_9370& o)
    {
        RefCounted_s0042_9370* old; RefCounted_s0042_9370* np = o.p;
        if (np != p) { old = p; if (np) np->AddRef(); p = np; if (old) old->Release(); }
    }
};
struct Record_s0042_9370 {
    Block38_s0042_9370 a; Block38_s0042_9370 b; int f70;
    RcPtr_s0042_9370 f74; SmartPtr_s0042_9370 f78;
    Record_s0042_9370& Assign(const Record_s0042_9370& o);
};
static inline void Nop5_s0042_9370() { volatile int d0, d1, d2, d3, d4; }

// slice s0042a220
template <int N> inline void PadNA220() { uint32_t s[N]; }
struct Elem7c_s0042_a220 {
    char pad[0x7C];
    Elem7c_s0042_a220(const Elem7c_s0042_a220&);   // 0x00422fd0
    ~Elem7c_s0042_a220();                          // 0x0041f2d0
};
struct Elem20_s0042_a220 {
    uint32_t pad[8];
    Elem20_s0042_a220(const Elem20_s0042_a220&);   // 0x00423080
};
void DestroyRange20_s0042_a220(Elem20_s0042_a220* first, Elem20_s0042_a220* last, Elem20_s0042_a220* dest);  // 0x0042e9a0
struct TagA_a220 { char c; TagA_a220() : c(0) {} };
struct TagB_a220 { char c; TagB_a220() : c(0) {} };
inline Elem7c_s0042_a220* UninitCopy7c(Elem7c_s0042_a220* first, Elem7c_s0042_a220* last, Elem7c_s0042_a220* dest, const TagA_a220&)
{
    PadNA220<5>();
    for (; first != last; ++first, ++dest) { ::new((void*)dest) Elem7c_s0042_a220(*first); }
    return dest;
}
inline Elem20_s0042_a220* UninitCopy20(Elem20_s0042_a220* first, Elem20_s0042_a220* last, Elem20_s0042_a220* dest, const TagA_a220&)
{
    PadNA220<1>();
    for (; first != last; ++first, ++dest) { ::new((void*)dest) Elem20_s0042_a220(*first); }
    return dest;
}
inline void DestroyRange20Tag(Elem20_s0042_a220* first, Elem20_s0042_a220* last, Elem20_s0042_a220* dest)
{
    TagB_a220 tag; PadNA220<1>(); DestroyRange20_s0042_a220(first, last, dest);
}
struct HashNode_s0042_a7b0 { uint32_t pad[4]; HashNode_s0042_a7b0* next; };
namespace RcVecImpl {
struct RcObj {
    int pad; int mnRefCount;
    int AddRef() { return mnRefCount++ + 1; }
    void Release();   // 0x00453540
};
struct RcPtr {
    RcObj* p;
    RcPtr(const RcPtr& o) : p(o.p) { if (p) p->AddRef(); }
    ~RcPtr() { if (p) p->Release(); }
    void Reset(RcObj* v);          // 0x0041CC60
    RcPtr& operator=(const RcPtr& o);  // 0x004E4350
};
struct Ret4 { RcPtr* p; };
struct Tag {};
struct Tag2 {};
struct TagA { char c; TagA() : c(0) {} };
struct TagB { char c; TagB() : c(0) {} };
struct TagT { bool c; TagT() : c(true) {} };
struct TagC { char c; TagC() : c(0) {} };
void MoveImpl(Ret4* out, RcPtr* first, RcPtr* last, RcPtr* dest, Tag t);   // 0x0042E860
void FillImpl(RcPtr* dest, uint32_t n, const RcPtr* v, Tag t);              // 0x0042E910
RcPtr* MovePtr(RcPtr* first, RcPtr* last, RcPtr* dest);                     // 0x0042D520
void* AllocAllocate(void* alloc, uint32_t n, uint32_t align, uint32_t off); // 0x0042DEE0
struct VecRc {
    RcPtr* mpBegin; RcPtr* mpEnd; RcPtr* mpCapacity; uint32_t alloc;
    RcPtr* MoveA(RcPtr* f0, RcPtr* l0, RcPtr* d0)
    {
        Ret4 res; Tag2 pad; Tag tg;
        RcPtr* pOut = d0; RcPtr* last = l0; RcPtr* pFirst = f0;
        MoveImpl(&res, pFirst, last, pOut, tg);
        return res.p;
    }
    RcPtr* CopyBack(RcPtr* first, RcPtr* last, RcPtr* dest)
    {
        TagA a; TagB b; TagC c;
        while (last != first) { --last; --dest; dest->Reset(last->p); }
        return dest;
    }
    void FillN(RcPtr* dest, uint32_t n, const RcPtr& v)
    {
        Tag t; RcPtr* pDest = dest; FillImpl(pDest, n, &v, t);
    }
    RcPtr* PodMoveImpl(RcPtr* first, RcPtr* last, RcPtr* dest, const TagT&)
    { return (RcPtr*)((last - first) * 4 + (int)memcpy(dest, first, (char*)last - (char*)first)); }
    RcPtr* PodMove(RcPtr* first, RcPtr* last, RcPtr* dest)
    { RcPtr* r = PodMoveImpl(first, last, dest, TagT()); return r; }
    void DoFreeRange(RcPtr* p, uint32_t)
    { if (p) { if (((int*)p)[-1]) { void* q = p; FreeBlock(q); } } }
    void FillA(RcPtr* first, RcPtr* last, const RcPtr& v) { PadNA220<2>(); for (; first != last; ++first) *first = v; }
    void FillB(RcPtr* first, RcPtr* last, const RcPtr& v) { PadNA220<14>(); for (; first != last; ++first) *first = v; }
    RcPtr* AllocN(uint32_t n) { return n ? (RcPtr*)AllocAllocate(&alloc, n * 4, 4, 0) : 0; }
    void DoInsertValues(RcPtr* position, uint32_t n, const RcPtr& value);
};
namespace rc_42a220 {
template <int N> inline void ScratchSlots() { int s[N]; }
struct RcPtrB {   // element as copy_backward assigns it: operator= forwards to Reset (0x0041CC60)
    RcObj* p;
    RcPtrB& operator=(const RcPtrB& o) { ((RcPtr*)this)->Reset(o.p); return *this; }
};
struct false_type_ { false_type_() {} };
struct has_trivial_relocate_ : false_type_ { has_trivial_relocate_() {} };
struct GenericIterator {
    RcPtr* mIterator;
    explicit GenericIterator(RcPtr* const& x) : mIterator(x) {}
};
GenericIterator UninitCopyImpl(GenericIterator first, GenericIterator last, GenericIterator result, false_type_);  // 0x0042E860
void UninitFillNImpl(GenericIterator first, uint32_t n, const RcPtr& value, false_type_);                          // 0x0042E910
inline void uninitialized_copy(RcPtr* first, RcPtr* last, RcPtr* result)
{
    const GenericIterator i(UninitCopyImpl(GenericIterator(first), GenericIterator(last), GenericIterator(result), has_trivial_relocate_()));
}
inline void uninitialized_fill_n_ptr(RcPtr* first, uint32_t n, const RcPtr& value)
{ UninitFillNImpl(GenericIterator(first), n, value, has_trivial_relocate_()); }
struct CopyBackwardImpl {
    static RcPtrB* do_copy(RcPtrB* first, RcPtrB* last, RcPtrB* dest)
    { while (last != first) *--dest = *--last; return dest; }
};
inline void CopyBackward(RcPtr* first, RcPtr* last, RcPtr* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    CopyBackwardImpl::do_copy((RcPtrB*)first, (RcPtrB*)last, (RcPtrB*)dest);
}
inline void fill(RcPtr* first, RcPtr* last, const RcPtr& value)
{ for (; first != last; ++first) *first = value; }
inline RcPtr* UninitCopyImpl2(const RcPtr* first, const RcPtr* last, RcPtr* dest)
{ return (RcPtr*)memcpy(dest, first, (uint32_t)((char*)last - (char*)first)) + (last - first); }
inline RcPtr* UninitCopyTrivial(RcPtr* first, RcPtr* last, RcPtr* dest)
{
    RcPtr* pcy; const bool fcp = true; bool yg;
    pcy = UninitCopyImpl2(first, last, dest);
    yg = true;
    return pcy;
}
inline void FreeBlock(void* p, uint32_t) { void* pBlock = p; ::FreeBlock(pBlock); }
inline void DoFree(RcPtr* p, uint32_t n)
{ if (p && ((uint32_t*)p)[-1]) FreeBlock(p, n * sizeof(RcPtr)); }
}  // namespace rc_42a220
}  // namespace RcVecImpl

// forward declarations: helpers defined later in VA order (rewrite.py forward_protos)

// @ 0x00420050
EditorSlotDequeIterator::EditorSlotDequeIterator(const EditorSlotDequeIterator& o)
{
    a = o.a;
    b = o.b;
    c = o.c;
    d = o.d;
}

// @ 0x00420090
Wrapper::Wrapper(int b)
{ Init(0, b); }

// @ 0x004200b0
void IterOwner::Destroy()
{
    SubIter it(mBegin);
    for (; it != mEnd; it.Next()) {
        Node* n = (Node*)it.a;
        n->~Node();
    }
    Finish();
}

// @ 0x00420120
EditorSlotIterator EditorSlotMap::IterAt(int idx)
{
    EditorSlotDequeIterator tmp;
    uint32_t r = mDeques[idx].Probe(&tmp);
    EditorSlotIterator it(&mDeques[idx], mDeques, mDeques + 8, r);
    it.Normalize();
    return it;
}

// @ 0x004201a0
EditorSlotConstIterator EditorSlotMap::IterFirst()
{
    return IterBegin();
}

// @ 0x00420200
EditorSlotIterator EditorSlotMap::IterBegin()
{
    EditorSlotDequeIterator tmp;
    uint32_t r = mDeques[0].Probe(&tmp);
    EditorSlotIterator it(mDeques, mDeques, mDeques + 8, r);
    it.Normalize();
    return it;
}

// @ 0x00420270
EditorSlotIterator EditorSlotMap::IterAtEnd(int idx)
{
    EditorSlotDequeIterator tmp;
    uint32_t r = mDeques[idx].ProbeEnd(&tmp);
    EditorSlotIterator it(&mDeques[idx], mDeques, mDeques + 8, r);
    it.Normalize();
    return it;
}

// @ 0x004202f0
RangeIter HashSet::MakeIter()
{
    return RangeIter(MakeEnd());
}

// @ 0x00420350
RangeIter HashSet::MakeEnd()
{
    Scratch16 tmp;
    int size = tmp.Compute();
    return RangeIter(pad + 0x160, this, pad + 0x160, size);
}

// @ 0x00420390
RangeIter HashSet::Build(SlotIter it, Key16 key, int a, int b)
{
    if (it.p == b)
        return RangeIter(it, key, a, b);
    key = ((Slot*)it.p)->Lookup_00425600(key);
    it.Advance();
    return RangeIter(it, key, a, b);
}

// @ 0x00420440
void EditorSlotMap::ResetAll()
{
    for (int i = 0; i < 8; i++)
        mDeques[i].Reset();
}

// @ 0x00420480
int EditorSlotMap::TotalSize()
{
    int total = 0;
    for (int i = 0; i < 8; i++)
        total += mDeques[i].Size();
    return total;
}

// @ 0x004204d0
void EditorSlotMap::SetA(const EditorSlotRecord& rec, int index)
{
    mDeques[index].SetA(rec);
}

// @ 0x004204f0
void EditorSlotMap::SetB(const EditorSlotRecord& rec, int index)
{
    mDeques[index].SetB(rec);
}

// @ 0x00420510
bool EditorSlotMap::AllEmpty()
{
    for (int i = 0; i < 8; i++) {
        if (!mDeques[i].IsEmpty())
            return false;
    }
    return true;
}

// @ 0x00420560
void EditorSlotMap::ActivateFirstNonEmpty()
{
    for (int i = 0; i < 8; i++) {
        if (!mDeques[i].IsEmpty()) {
            mDeques[i].Activate();
            return;
        }
    }
}

// @ 0x004205b0
int EditorSlotMap::ProcessFirstNonEmpty()
{
    for (int i = 0; i < 8; i++) {
        if (!mDeques[i].IsEmpty())
            return mDeques[i].Process();
    }
    return 0;
}

// @ 0x00420600
AtomicRefVector::~AtomicRefVector()
{
    typedef intrusive_ptr<AtomicRefCounted> Ref;
    Ref* last = mpEnd;
    Ref* first;
    int unusedTemp[3];   // reproduces the original frame size (inlined helper temporaries)
    for (first = mpBegin; first < last; ++first)
        first->~Ref();
    Destroy();
}

// @ 0x00420660
void AtomicRefVector::push_back(const intrusive_ptr<AtomicRefCounted>& v)
{
    if (mpEnd < mpCapacity)
        ::new (mpEnd++) intrusive_ptr<AtomicRefCounted>(v);
    else
        ((::RefPtrVec*)this)->DoInsertValue((TextureRefPtr*)(mpEnd), (*(TextureRefPtr const*)(&v)));
}

// @ 0x004206f0
void TripleVector::push_back(const Triple& v)
{
    if (mpEnd < mpCapacity)
        ::new (mpEnd++) Triple(v);
    else
        DoPushBack(mpEnd, &v);
}

// @ 0x00420770
void BigVector::emplace_back(int arg)
{
    if (mpEnd < mpCapacity)
        ::new (mpEnd++) BigElem(arg);
    else
        DoPushBack(mpEnd, arg);
    UnusedTemp();
}

// @ 0x004207e0
void PtrVector::reserve(unsigned int n)
{    if (n > (unsigned int)(mpCapacity - mpBegin)) {
        void** pNew = n ? (void**)EASTL_Allocate(allocator, n * 4, 4, 0) : 0;
        void** result;
        struct Helper {
            static __forceinline void** ReturnEnd(void** f, void** l, void** d) {
                return (void**)memcpy(d, f, (char*)l - (char*)f) + (l - f);
            }
            static __forceinline void MoveAndMark(void** first, void** last, void** dst, void**& out) {
                const bool bTrivial = true;
                out = ReturnEnd(first, last, dst);
                const bool b2 = true;
            }
        };
        Helper::MoveAndMark(mpBegin, mpEnd, pNew, result);
        DoFree(mpBegin, mpCapacity - mpBegin);
        unsigned int count = mpEnd - mpBegin;
        mpBegin = pNew;
        mpEnd = pNew + count;
        mpCapacity = mpBegin + n;
    }}

// @ 0x004208f0
void RangeFreeVector::FreeRange()
{
    int unusedTemp[4];   // reproduces the original frame size
    DoFreeRange(mpBegin, mpEnd);
}

// @ 0x00420920
ThreadedRefVector::~ThreadedRefVector()
{
    typedef intrusive_ptr<ThreadedObject> Ref;
    struct DestroyRange
    {
        int unusedBefore[3];
        Ref* last;
        Ref* current;
        int unusedAfter[3];
    } range;
    range.last = (Ref*)mpEnd;
    range.current = (Ref*)mpBegin;
    for (; range.current < range.last; ++range.current)
        range.current->~Ref();
    ((StrWriter*)this)->Free();
}

// @ 0x00420980
void RangeOpVector::Run()
{
    int unusedTemp[15];   // reproduces the original frame size
    DoRange(mpBegin, mpEnd);
}

// @ 0x004209b0
TrivialVector::~TrivialVector()
{
    unsigned int* p;
    int unusedTemp[3];   // reproduces the original frame size
    for (p = mpBegin; p < mpEnd; ++p) {
    }
    ((StrWriter*)this)->Free();
}

// @ 0x004209f0
SmallBuffer::SmallBuffer(unsigned int n, Pad24 unused)
: mnCapacity(0), mnCount(0)
{
    InitParams(&mParams);
    if (n < 2) {
        mnCapacity = 1;
        mpData = g_EmptyBuffer;
        mnCount = 0;
        mParams.offset = 0;
    } else {
        mnCapacity = mParams.AllocateCapacity(n);
        mpData = Allocate(mnCapacity);
    }
}

// @ 0x00420ab0
SmallBuffer::~SmallBuffer()
{
    DestroyRange(mpData, mnCapacity);
    mnCount = 0;
    DoFree(mpData, mnCapacity);
}

// @ 0x00420b10
SmallBuffer& SmallBuffer::operator=(const SmallBuffer& o)
{
    if (this != &o) {
        SmallBuffer tmp(o);
        int pad[3];   // unused; reproduces the original frame size
        Swap(tmp);
    }
    return *this;
}

// @ 0x00420b50
HashIter FieldHashSet::find(const int& key)
{
    unsigned int hash = GetHashCode(key);
    unsigned int idx = hash % mnBuckets;
    HashNode* pFound = FindNode(mpBuckets[idx], key, hash);
    return CopyIter(pFound ? HashIter(pFound, mpBuckets + idx) : EndIter(mpBuckets + mnBuckets));
}

// @ 0x00420c70
InsertResult FieldSetHashTable::DoInsertValue(const HashNode_s0042_0c70* v, const TrueTag&)
{
    const uint32_t& k = v->key;
    uint32_t c = GetHash(k);
    uint32_t n = c % mBucketCount;
    HashNode_s0042_0c70* pNode = DoFindNode(mBuckets[n], k);
    if (pNode == 0) {
        RehashResult rr;
        policy.NeedRehash(&rr, mBucketCount, mElementCount, 1);
        HashNode_s0042_0c70* pNodeNew = DoAllocateNode(v);
        if (rr.doRehash) {
            n = c % rr.newBucketCount;
            DoRehash(rr.newBucketCount);
        }
        pNodeNew->next = mBuckets[n];
        mBuckets[n] = pNodeNew;
        ++mElementCount;
        return InsertResult(Iter_s0042_0c70(pNodeNew, mBuckets + n), true);
    }
    return InsertResult(Iter_s0042_0c70(pNode, mBuckets + n), false);
}

// @ 0x00420e30
ByteVec& ByteVec::assign(const ByteVec& x)
{
    if (&x != this) {
        uint32_t n = x.mEnd - x.mBegin;
        if (n > (uint32_t)(mCap - mBegin)) {
            uint8_t* pNew = ((uint8_t*)((::ByteVector*)this)->DoAllocateAndCopy(n, (char const*)x.mBegin, (char const*)x.mEnd));
            ScratchSlots<13>();
            DestroyFrom(mBegin);
            DoFree(mBegin, mCap - mBegin);
            mBegin = pNew;
            mCap = mBegin + n;
        } else if (n > (uint32_t)(mEnd - mBegin)) {
            DoCopy(x.mBegin, x.mBegin + (mEnd - mBegin), mBegin);
            ScratchSlots<17>();
            MoveBytes(x.mBegin + (mEnd - mBegin), x.mEnd, mEnd);
        } else {
            uint8_t* r = DoCopy(x.mBegin, x.mEnd, mBegin);
            DestroyFrom(r);
        }
        mEnd = mBegin + n;
    }
    return *this;
}

// @ 0x00421080
void ByteVec::push_back(const uint8_t& v)
{
    if (mEnd < mCap) {
        ::new(mEnd++) uint8_t(v);
    } else {
        DoPushBackRealloc(mEnd, v);
    }
}

// @ 0x004210f0
int& IntMap::operator[](const int& k)
{
    IntNode* it = lower_bound(k);
    int unused1;
    if (it == end() || IntLess(k, it->key)) {
        int zero = 0;
        IntNode v;
        v.key = k;
        v.value = zero;
        it = DoInsertValue(it, v);
    }
    return it->value;
}

// @ 0x00421190
IdPtrVec::~IdPtrVec()
{
    ScratchSlots<3>();
    DestroyRange(mBegin, mEnd);
    if (mBegin)
        DoFree(mBegin, (mCap - mBegin) * sizeof(IdPtr));
}

// @ 0x00421230
Elem24Vec::~Elem24Vec()
{
    ScratchSlots<9>();
    DestroyRange(mBegin, mEnd);
    ScratchSlots<3>();
    Free();
}

// @ 0x00421290
Elem24Vec& Elem24Vec::assign(const Elem24Vec& x)
{
    int v_l80_c;
    int v_l76_q;
    int dead_0_15[14];
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l92_k;
    int v_l88_12;
    int v_l84;
    int v_l112_d;
    int v_l108_14;
    int v_l104_a;
    int v_l100_34;
    unsigned char v_l96;
    unsigned char v_l95_o;
    unsigned char v_l94;
    unsigned char v_l93;
    unsigned char v_l165_22;
    int dead_1_b[12];
    int v_l116;
    unsigned char v_l166;
    int v_l188_29;
    int v_l184_a;
    int v_l180_c;
    int v_l176_13;
    int v_l172_11;
    unsigned char v_l168;
    unsigned char v_l167;
    int v_l228_11;
    int dead_2[9];
    int v_l232;
    if (&x != this) {
        v_l8 = (int)((int)((int)*(int*)((char*)&x + 4) - (int)*(int*)(char*)&x) / 24);
        if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)this + 8) - (int)*(int*)(char*)this) / 24)) {
            v_l12_40 = (int)this->DoAllocateAndCopy((unsigned int)v_l8, (const Elem24*)(unsigned int)(int)*(int*)(char*)&x, (const Elem24*)(unsigned int)(int)*(int*)((char*)&x + 4));
            v_l80_c = (int)*(int*)((char*)this + 4);
            v_l76_q = (int)*(int*)(char*)this;
            for (; (unsigned int)v_l76_q < (unsigned int)v_l80_c; v_l76_q = v_l76_q + 24) {
                ((IdPtrVec*)v_l76_q)->~IdPtrVec();
            }
            v_l92_k = (int)((int)((int)*(int*)((char*)this + 8) - (int)*(int*)(char*)this) / 24);
            v_l88_12 = (int)*(int*)(char*)this;
            if (v_l88_12 != 0) {
                if ((int)*(int*)((char*)v_l88_12 - 4) != 0) {
                    v_l84 = v_l88_12;
                    operator delete[]((void*)(unsigned int)v_l84);
                }
            }
            *(int*)(char*)this = v_l12_40;
            *(int*)((char*)this + 8) = (int)(int)(v_l8 * 24 + (int)*(int*)(char*)this);
        } else {
            if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)this + 4) - (int)*(int*)(char*)this) / 24)) {
                v_l116 = (int)*(int*)(char*)this;
                v_l112_d = (int)(int)((int)((int)((int)((int)*(int*)((char*)this + 4) - (int)*(int*)(char*)this) / 24) * 24) + (int)*(int*)(char*)&x);
                v_l108_14 = (int)*(int*)(char*)&x;
                v_l94 = (unsigned char)0;
                v_l93 = (unsigned char)0;
                v_l95_o = (unsigned char)0;
                v_l104_a = v_l116;
                v_l100_34 = v_l108_14;
                for (; v_l100_34 != v_l112_d; v_l104_a = v_l104_a + 24, v_l100_34 = v_l100_34 + 24) {
                    ((IdPtrVec*)v_l104_a)->assign(*(IdPtrVec*)(char*)v_l100_34);
                    v_l96 = (unsigned char)(unsigned char)*(unsigned char*)((char*)v_l100_34 + 20);
                    *(unsigned char*)((char*)v_l104_a + 20) = (unsigned char)(unsigned char)v_l96;
                }
                Elem24Vec::UninitCopy((const Elem24*)(int)((int)((int)((int)((int)*(int*)((char*)this + 4) - (int)*(int*)(char*)this) / 24) * 24) + (int)*(int*)(char*)&x), (const Elem24*)(int)*(int*)((char*)&x + 4), (Elem24*)(int)*(int*)((char*)this + 4));
            } else {
                v_l188_29 = (int)*(int*)(char*)this;
                v_l184_a = (int)*(int*)((char*)&x + 4);
                v_l180_c = (int)*(int*)(char*)&x;
                v_l166 = (unsigned char)0;
                v_l165_22 = (unsigned char)0;
                v_l167 = (unsigned char)0;
                v_l176_13 = v_l188_29;
                v_l172_11 = v_l180_c;
                for (; v_l172_11 != v_l184_a; v_l176_13 = v_l176_13 + 24, v_l172_11 = v_l172_11 + 24) {
                    ((IdPtrVec*)v_l176_13)->assign(*(IdPtrVec*)(char*)v_l172_11);
                    v_l168 = (unsigned char)(unsigned char)*(unsigned char*)((char*)v_l172_11 + 20);
                    *(unsigned char*)((char*)v_l176_13 + 20) = (unsigned char)(unsigned char)v_l168;
                }
                v_l16_i = v_l176_13;
                v_l232 = (int)*(int*)((char*)this + 4);
                v_l228_11 = v_l16_i;
                for (; (unsigned int)v_l228_11 < (unsigned int)v_l232; v_l228_11 = v_l228_11 + 24) {
                    ((IdPtrVec*)v_l228_11)->~IdPtrVec();
                }
            }
        }
        *(int*)((char*)this + 4) = (int)(int)(v_l8 * 24 + (int)*(int*)(char*)this);
    }
    return *this;
}

// @ 0x004215f0
void Item24Vec::push_back(const Item24& v)
{
    if (mEnd < mCap) {
        ::new(mEnd++) Item24(v);
        ScratchSlots<15>();
    } else {
        DoInsertValue(mEnd, v);
    }
}

// @ 0x00421670
QuadVec& QuadVec::assign(const QuadVec& x)
{
    if (&x != this) {
        uint32_t n = x.mEnd - x.mBegin;
        Quad* pNew;
        Quad* result;
        uint32_t spare[9];
        if (n > (uint32_t)(mCap - mBegin)) {
            pNew = DoAllocateAndCopy(n, x.mBegin, x.mEnd);
            for (Quad* it2 = mBegin; it2 < mEnd; ++it2) { }
            DoFree(mBegin, mCap - mBegin);
            mBegin = pNew;
            mCap = mBegin + n;
        } else if (n > (uint32_t)(mEnd - mBegin)) {
            DoCopy(x.mBegin, x.mBegin + (mEnd - mBegin), mBegin);
            UninitCopy(x.mBegin + (mEnd - mBegin), x.mEnd, mEnd);
            ScratchSlots<11>();
        } else {
            result = DoCopy(x.mBegin, x.mEnd, mBegin);
            DestroyFrom(result);
        }
        mEnd = mBegin + n;
    }
    return *this;
}

// @ 0x00421950
HashIter_s0042_15f0 HashTable::find(const uint32_t* key)
{
    uint32_t hash = HashCode(*key);
    uint32_t n = hash % mBucketCount;
    HashNode_s0042_15f0* pNode = DoFindNode(mBuckets[n], key);
    return pNode ? HashIter_s0042_15f0(pNode, mBuckets + n) : end();
}

// @ 0x00421a50
HashInsertResult HashTable::insert(const uint32_t* key, uint32_t unused)
{
    const uint32_t* k = key;
    uint32_t hash = HashCode(*k);
    uint32_t n = hash % mBucketCount;
    HashNode_s0042_15f0* pNode = DoFindNode(mBuckets[n], k);
    if (!pNode) {
        RehashResult_s0042_15f0 r;
        mPolicy.GetRehashRequired(&r, mBucketCount, mElementCount, 1);
        HashNode_s0042_15f0* nn = AllocateNode(key);
        if (r.needed) {
            n = hash % r.newBuckets;
            DoRehash(r.newBuckets);
        }
        nn->next = mBuckets[n];
        mBuckets[n] = nn;
        mElementCount += 1;
        return HashInsertResult(HashIter_s0042_15f0(nn, mBuckets + n), true);
    }
    return HashInsertResult(HashIter_s0042_15f0(pNode, mBuckets + n), false);
}

// @ 0x00421bf0
void IPtrVec::resize(uint32_t n)
{
    if (n > (uint32_t)(mEnd - mBegin)) {
        IPtr_s0042_15f0 hold;
        insertN(mEnd, n - (mEnd - mBegin), hold);
        ScratchSlots<7>();
    } else {
        erase(mBegin + n, mEnd);
    }
}

// @ 0x00421f00
Resetter* Resetter::Reset()
{
    if (mFirst == mLast)
        return this;
    Tmp16 t;
    mSub.Erase(&t, 0);
    Finish();
    return this;
}

// @ 0x00421f40
void Thunk::Init(uint32_t arg)
{
    mFn = ThunkTarget;
    mArg = arg;
}

// @ 0x00421f60
extern "C" void* __cdecl QueryB(Unknown** ref) throw(...)
{
    void* result;
    Unknown* p = *ref;
    Unknown* pTmp;
    Unknown* pCast;
    if (p) {
        pCast = pTmp;
        pCast = *ref;
        result = pCast->Query(0x30bdee3);
    } else {
        result = 0;
    }
    return result;
}

// @ 0x00421fb0
void Item24Vec_s0042_1fb0::push_back(const Item24_s0042_1fb0& v)
{
    if (mpEnd < mpCapacity) {
        ::new(mpEnd++) Item24_s0042_1fb0(v);
        ReleaseScratch();
    } else
        DoPushBackAux(mpEnd, v);
}

// @ 0x00422020
rw::math::fpu::Vector3Value rw::math::fpu::operator-(const Vector3Template<float, 0>& v)
{
    Vector3 r(-v.x, -v.y, -v.z);
    return r;
}

// @ 0x004220b0
void Item12Vec::push_back(const Item12& v)
{
    if (mpEnd < mpCapacity)
        ::new(mpEnd++) Item12(v);
    else
        DoPushBackAux(mpEnd, v);
}

// @ 0x00422140
extern "C" RecIter FindIf(RecIter first, RecIter last, RecMatcher pred) throw(...)
{
    while (IterNotEqual(first, last) && !pred(*first))
        Advance(first);
    return first;
}

// @ 0x004221f0
bool RecMatcher::operator()(const Rec* r) const
{
    return r->id == mpHead->id && r->tag == mpHead->tag && KeyEqual(r->key, *mpKey);
}

// @ 0x00422280
void Registry::AddA(int arg)
{ Register(Callback_004280f0, arg); }

// @ 0x004222a0
void Item48Vec::DestroyRange()
{
    for (Item48* p = mpBegin; p < mpEnd; ++p) { Dummy12 d; }
    DoFree();
}

// @ 0x004222e0
void Item48Vec::resize(uint32_t n)
{
    if (n > size()) {
        insert(mpEnd, n - size(), Item48());
        ReleaseScratch();
    } else
        EraseRange(mpBegin + n, mpEnd);
}

// @ 0x00422360
void Registry::AddB(int arg)
{ Register(Callback_00428190, arg); }

// @ 0x00422380
void IntVec::push_back(const uint32_t& v)
{
    if (mpEnd < mpCapacity)
        ::new(mpEnd++) uint32_t(v);
    else
        DoPushBackAux(mpEnd, v);
}

// @ 0x004223f0
void HolderA::Init(int v)
{ mpHandler = Handler_00428410; m = v; }

// @ 0x00422410
void HolderB::Init(int v)
{ mpHandler = Handler_00428490; m = v; }

// @ 0x00422430
KeyRec* LowerBound(KeyRec* first, KeyRec* last, const KeyRec& value)
{
    int n = (int)(last - first);
    while (n > 0) {
        KeyRec* mid = first;
        int half = n >> 1;
        mid += half;
        int unused;
        if (KeyLess(mid->key, value.key)) {
            ++mid;
            first = mid;
            n -= half + 1;
        } else {
            n = half;
        }
    }
    return first;
}

// @ 0x004224b0
extern "C" Vector3 CatmullRom(const Vector3& p0, const Vector3& p1, const Vector3& p2, const Vector3& p3, float t) throw(...)
{
    return Vector3(0.5f * (2.0f * p1
                   + (-p0 + p2) * t
                   + (2.0f * p0 - 5.0f * p1 + 4.0f * p2 - p3) * t * t
                   + (-p0 + 3.0f * p1 - 3.0f * p2 + p3) * t * t * t));
}

// @ 0x00422740
FixedVec64::FixedVec64(uint32_t n, int value)
: FixedVecBase(mBuffer)
{
    mpBegin = mpEnd = mBuffer;
    mpCapacity = mpBegin + 64;
    Init(n, value);
}

// @ 0x004227d0
void HolderC::Init(int v)
{ mpHandler = Handler_004288c0; m = v; }

// @ 0x004227f0
void Item20Vec::push_back(const Item20& v)
{
    if (mpEnd < mpCapacity)
        ::new(mpEnd++) Item20(v);
    else
        DoPushBackAux(mpEnd, v);
}

// @ 0x00422880
WString& WString::Replace(uint32_t pos, const wchar_t* s)
{
    const wchar_t* e = s;
    while (*e) ++e;
    int len = (int)(e - s);
    DoAssign(mpBegin + pos, s, s + len);
    return *this;
}

// @ 0x004228e0
WString& WString::Erase(uint32_t pos, uint32_t n)
{
    uint32_t rem = (uint32_t)(mpEnd - mpBegin) - pos;
    const uint32_t* m = (rem < n) ? &rem : &n;
    ((WString_s0042_dee0*)this)->erase(mpBegin + pos, mpBegin + pos + *m);
    return *this;
}

// @ 0x00422950
extern "C" int QueryByHolder(QueryHolder* holder) throw(...)
{
    int result;
    if (holder)
        result = holder->iface.QueryInterface(0x226A1DE);
    else
        result = 0;
    return result;
}

// @ 0x00422990
void FunctorA::Init(uint32_t o)
{ vtbl = kVtableA; owner = o; }

// @ 0x004229b0
void FunctorB::Init(uint32_t o)
{ vtbl = kVtableB; owner = o; }

// @ 0x004229d0
void FunctorC::Init(uint32_t o)
{ vtbl = kVtableC; owner = o; }

// @ 0x004229f0
void CallbackRegistry::RegisterA(uint32_t arg)
{ Register(CallbackA, arg); }

// @ 0x00422a10
void CallbackRegistry::RegisterB(uint32_t arg)
{ Register(CallbackB, arg); }

// @ 0x00422a30
void CallbackRegistry::RegisterC(uint32_t arg)
{ Register(CallbackC, arg); }

// @ 0x00422a50
void CallbackRegistry::RegisterD(uint32_t arg)
{ Register(CallbackD, arg); }

// @ 0x00422a70
void CallbackRegistry::RegisterE(uint32_t arg)
{ Register(CallbackE, arg); }

// @ 0x00422a90
void CallbackRegistry::RegisterF(uint32_t arg)
{ Register(CallbackF, arg); }

// @ 0x00422ab0
int QueryByHolderPtr(IQueryable** pp)
{ return QueryThrough(pp); }

// @ 0x00422b00
TreeIterator KeyTree::Find(const TreeKey* key)
{
    TreeNode* pCurrent = header.root;
    uint32_t best;  // dead local; name/order found by search to reproduce the frame layout
    TreeNode* res = &header;
    while (pCurrent) {
        if (!KeyLess_s0042_2950(pCurrent->key, *key)) {
            res = pCurrent;
            pCurrent = pCurrent->child1;
        } else {
            pCurrent = pCurrent->child0;
        }
    }
    if (res != &header && !KeyLess_s0042_2950(*key, res->key))
        return TreeIterator(res);
    return TreeIterator(&header);
}

// @ 0x00422c50
NodeCursor* NodeCursor::Advance()
{
    node = RBTreeIncrement((RBNode*)node);
    return this;
}

// @ 0x00422c80
EmptyString2::EmptyString2(const Allocator& alloc)
: mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(alloc) {
    mpBegin = &gEmptyStringStorage;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 2;
}

// @ 0x00422cf0
EmptyString1::EmptyString1(const Allocator& alloc)
: mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(alloc) {
    mpBegin = &gEmptyStringStorage;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
}

// @ 0x00422d60
void Forwarder::Fwd1(uint32_t a, uint32_t b)
{
    unsigned char x, y, z, flag;  // frame layout: flag lands at [ebp-3]
    Do1(a, b, z);
}

// @ 0x00422d90
void Forwarder::Fwd2(uint32_t a, uint32_t b)
{
    unsigned char x, y, z, flag;
    Do2(a, b, z);
}

// @ 0x00422dc0
void Forwarder::Fwd3(uint32_t a, uint32_t b)
{
    unsigned char x, y, z, flag;
    Do3(a, b, z);
}

// @ 0x00422df0
void Forwarder::Fwd4(uint32_t a, uint32_t b)
{
    unsigned char x, y, z, flag;
    Do4(a, b, z);
}

// @ 0x00422fd0
CopyTarget* CopyTarget::Assign(const CopyTarget* o)
{    char pad0[0x58];
    first.Assign(&o->first);
    second.Assign(&o->second);
    value = o->value;
    {
        RefObj** p = &refA;
        *p = o->refA;
        if (*p) {
            (*p)->AddRef();
        }
    }
    {
        RefObj* obj;
        {
            struct Helper { static __forceinline int AddRef(RefObj*& r) { return r->refCount++ + 1; } };
            RefObj** p = &refB;
            *p = o->refB;
            if (*p) {
                obj = *p;
                Helper::AddRef(obj);
            }
        }
    }
    return this;
}

// @ 0x00423080
RecordEntry::RecordEntry(const RecordEntry& o)
: w0(o.w0), w1(o.w1), w2(o.w2), w3(o.w3), record(o.record) {
    uint32_t dead;
}

// @ 0x004230e0
Deletable* Deletable::Destroy(uint32_t flags)
{
    uint32_t dead;
    ((SlotMessage*)this)->Destruct();
    if (flags & 1)
        operator delete[](this);
    return this;
}

// 0x00423110: not byte-exact; the byte-exact version is the lifted one in match/slices/s00423110/s00423110_lifted.cpp
LocaleMessage::LocaleMessage(int userData)
{
    mUserData = userData;
    _InterlockedExchange(&mRefCount, 0);
}

// @ 0x00423160
RwVector3* TransformVector3(RwVector3* out, const RwVector3* v, const float* m)
{    struct Helper {
        static __forceinline float Add3(float a, float b, float c) { return (a + b) + c; }
    };
    RwVector3 tmp;
    tmp.x = Helper::Add3(m[0] * v->x, m[3] * v->y, m[6] * v->z);
    tmp.y = Helper::Add3(m[1] * v->x, m[4] * v->y, m[7] * v->z);
    tmp.z = Helper::Add3(m[2] * v->x, m[5] * v->y, m[8] * v->z);
    out->x = tmp.x;
    out->y = tmp.y;
    out->z = tmp.z;
    return out;
}

// @ 0x00423250
extern "C" uint8_t Matrix3Equal(const Matrix3* a, const Matrix3* b) throw(...)
{
    int eq;
    if (a->rows[0] == b->rows[0] && a->rows[1] == b->rows[1] && a->rows[2] == b->rows[2])
        eq = true;
    else
        eq = false;
    return eq;
}

// @ 0x004232c0
uint8_t rw::math::fpu::operator==(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b)
{
    int eq;
    if (a.x == b.x && a.y == b.y && a.z == b.z)
        eq = true;
    else
        eq = false;
    return eq;
}

// @ 0x00423320
Matrix3* Matrix3Multiply(Matrix3* out, const Matrix3* a, const Matrix3* b)
{
    Matrix3 vx;
    for (int i = 0; i < 3; ++i) {
        float fX = a->m[i][2] * b->m[2][0] + (a->m[i][1] * b->m[1][0] + a->m[i][0] * b->m[0][0]);
        RwVector3& rowZ = vx[i];
        rowZ[0] = fX;
        float fY = a->m[i][2] * b->m[2][1] + (a->m[i][1] * b->m[1][1] + a->m[i][0] * b->m[0][1]);
        RwVector3& s1 = vx[i];
        s1[1] = fY;
        float fZ = a->m[i][2] * b->m[2][2] + (a->m[i][1] * b->m[1][2] + a->m[i][0] * b->m[0][2]);
        RwVector3& e1 = vx[i];
        e1[2] = fZ;
    }
    ((rw::math::fpu::Matrix33Template<float, 0>*)out)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(vx)));
    return out;
}

// Placement new without a matching placement delete, as the original build has it: no unwind cleanup for the constructor.
inline void* operator new(unsigned int, void* p, long) { return p; }

// @ 0x00423890  find last occurrence of c in [lo, hi), scanning backwards
wchar_t* __cdecl RFindChar(wchar_t* hi, wchar_t* lo, wchar_t c)
{
    while (hi > lo) {
        if (hi[-1] == c)
            return hi;
        hi -= 1;
    }
    return lo;
}

// ---- migrated from slices/s00423960 ----
namespace mig_s00423960 {
struct Allocator { const char* mpName; };
void* __cdecl AllocatorAllocate(Allocator* alloc, uint32_t size, uint32_t align, uint32_t offset);  // 0x0042dee0
template<int N> inline void ScratchSlots() { uint32_t s[N]; }

struct AtomicRefCounted { int vtable; volatile long mnRefCount; void AddRef() { _InterlockedIncrement(&mnRefCount); } };   // count at +4, atomic
struct AtomicPtrObj { AtomicRefCounted* mp; };

// uninitialized_copy of intrusive pointers, adding a reference to each.
// The hand-written loop in the slice is smaller than retail (it lacks the by-value argument copies of two
// inlined layers), so this keeps the byte-exact form lifted from retail's code.
__forceinline bool il2c_cc_ne(int a, int b) { return a != b; }

// @ 0x00423f50
int __cdecl UninitializedCopyAtomic(int a4, int a8, int a12)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int dead_0_15;
    int v_l8;
    int v_l28;
    int v_l36_i;
    int v_l32;
    int v_l60_k;
    int v_l56_b;
    int v_l52;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    v_l16_i = a12;
    v_l20_q = a8;
    v_l24 = a4;
    v_l56_b = v_l16_i;
    v_l52 = v_l20_q;
    v_l48_y = v_l24;
    v_l28 = v_l56_b;
    for (; (int)(unsigned char)il2c_cc_ne(v_l48_y, v_l52) != 0; v_l48_y = v_l48_y + 4, v_l28 = v_l28 + 4) {
        v_l36_i = v_l28;
        v_l32 = v_l36_i;
        if (v_l32 != 0) {
            v_l40 = v_l48_y;
            *(int*)(char*)v_l32 = (int)(int)*(int*)(char*)v_l40;
            if ((int)*(int*)(char*)v_l32 != 0) {
                v_l44_e = (int)(int)*(int*)(char*)v_l32;
                _InterlockedIncrement((long volatile*)((v_l44_e) + 4));
            }
            v_l60_k = v_l32;
        } else {
            v_l60_k = 0;
        }
    }
    v_l8 = v_l28;
    return v_l8;
}

struct AtomicPtrVector
{
    AtomicPtrObj* mBegin;
    AtomicPtrObj* mEnd;
    AtomicPtrObj* mCapacity;
    Allocator mAllocator;

    AtomicPtrObj* DoAllocateAndCopy(uint32_t n, AtomicPtrObj* first, AtomicPtrObj* last);
};

// @ 0x00423ef0
AtomicPtrObj* AtomicPtrVector::DoAllocateAndCopy(uint32_t n, AtomicPtrObj* first, AtomicPtrObj* last)
{
    AtomicPtrObj* result = n ? (AtomicPtrObj*)AllocatorAllocate(&mAllocator, n * 4, 4, 0) : 0;
    ScratchSlots<13>();
    UninitializedCopyAtomic((int)first, (int)last, (int)result);
    return result;
}
}  // namespace mig_s00423960

// ---- migrated from slices/s00424010 ----
namespace mig_s00424010 {
#define PLACE_NEW_s00424010(p) new ((void*)(p), 0L)
void __cdecl EASTL_allocator_deallocate(void* p);                                  // 0x00f47380

struct Alloc { int unused; };
void* __cdecl AllocatorAllocate(Alloc* a, unsigned size, unsigned align, unsigned off);   // 0x0042dee0

// ============================================================================= 24-byte records
struct Vector3_s00424010 { float x, y, z; Vector3_s00424010(const Vector3_s00424010& o); };                     // 0x004098a0
struct Elem24 {
    Vector3_s00424010 a, b;
    Elem24(const Elem24& o);                                                       // 0x00511140
    Elem24& operator=(const Elem24& o) { b = o.b; a = o.a; return *this; }
};
// a Vector3_s00424010 whose copy constructor is an inline forwarder to the out-of-line one
struct Vector3_s00424010W : Vector3_s00424010 {
    Vector3_s00424010W(const Vector3_s00424010W& o) : Vector3_s00424010(o) {}
};
struct Elem24Inl {
    Vector3_s00424010W a, b;
    Elem24Inl& operator=(const Elem24Inl& o) { b = o.b; a = o.a; return *this; }
};
Elem24* __cdecl UninitCopy24(Elem24* first, Elem24* last, Elem24* dest);          // 0x00424340
Elem24* __cdecl UninitMove24(Elem24* first, Elem24* last, Elem24* dest);          // 0x00512000

struct Vec24 {
    Elem24* mpBegin; Elem24* mpEnd; Elem24* mpCap; Alloc alloc;
    void DoInsertValue(Elem24* pos, const Elem24& v);
    void DoFree(Elem24* p, unsigned n);
};

// eastl's inlined copy_backward / uninitialized_copy wrappers as retail's /Od body keeps them
template <int N> inline void ScratchSlots() { int s[N]; }
struct copy_backward_impl_s00424010 {
    template <typename T>
    static T* do_copy(T* first, T* last, T* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};
template <typename T>
inline void CopyBackward(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    copy_backward_impl_s00424010::do_copy(first, last, dest);
}
template <typename T>
inline void WalkBack(T* first, T* last, T* dest)
{
    const bool bHasTrivialDestructor = false;
    T* f;
    T* d = dest;
    for (f = first; f != last; ++f, ++d) {
    }
}
template <typename T>
inline T* UninitCopyBack(T* first, T* last, T* dest)
{
    const bool bHasTrivialCopy = false;
    T* result = UninitMove24(first, last, dest);
    ScratchSlots<2>();
    WalkBack(first, last, dest);
    return result;
}
inline void FreeBlock(void* p, unsigned)
{
    void* pBlock = p;
    EASTL_allocator_deallocate(pBlock);
}
inline void Vec24::DoFree(Elem24* p, unsigned n)
{
    if (p && ((unsigned*)p)[-1])
        FreeBlock(p, n * sizeof(Elem24));
}

// @ 0x00424010
void Vec24::DoInsertValue(Elem24* position, const Elem24& value)
{
    if (mpEnd != mpCap) {
        const Elem24* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        PLACE_NEW_s00424010(mpEnd) Elem24Inl(*(Elem24Inl*)(mpEnd - 1));
        CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        Elem24* const pNewData = nNewSize ? (Elem24*)AllocatorAllocate(&alloc, nNewSize * sizeof(Elem24), 4, 0) : 0;
        Elem24* pNewEnd = UninitCopy24(mpBegin, position, pNewData);
        PLACE_NEW_s00424010(pNewEnd) Elem24(value);
        ++pNewEnd;
        ScratchSlots<10>();
        pNewEnd = UninitCopyBack(position, mpEnd, pNewEnd);
        DoFree(mpBegin, (unsigned)(mpCap - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCap = pNewData + nNewSize;
    }
}

// ============================================================================= intrusive refs
struct ThreadedObject {
    void* vtable; volatile long mnRefCount;
    void AddRef() { _InterlockedIncrement(&mnRefCount); }
    void Release();                                                                // 0x00404f90
};
struct Ref {
    ThreadedObject* p;
    Ref(const Ref& o) : p(o.p) { if (p) p->AddRef(); }
    Ref& operator=(const Ref& o)
    {
        ThreadedObject* old; ThreadedObject* n = o.p;
        if (n != p) { old = p; if (n) n->AddRef(); p = n; if (old) old->Release(); }
        return *this;
    }
    ~Ref() { if (p) p->Release(); }
};
Ref* __cdecl CopyBackRefs(Ref* first, Ref* last, Ref* dest);                       // 0x0042e760

struct RefVec {
    Ref* mpBegin; Ref* mpEnd; Ref* mpCap; Alloc alloc;
    void DestroyRange(Ref* first, Ref* last);
    void DoInsertValue(Ref* pos, const Ref& v);
};
inline void DestroyRef(Ref* r, int flags) { if (r->p) r->p->Release(); if (flags & 1) EASTL_allocator_deallocate(r); }

// @ 0x004243e0
void RefVec::DestroyRange(Ref* first, Ref* last)
{
    int u0, u1, u2;
    for (; first < last; ++first) DestroyRef(first, 0);
}

inline void dealloc(Ref* p, unsigned n) { if (((int*)p)[-1]) { void* q = p; EASTL_allocator_deallocate(q); } }
inline void freeRefs(Ref* p, unsigned n) { if (p) dealloc(p, n); }

inline Ref* RefVec_CopyBack(Ref* first, Ref* last, Ref* dest)
{
    bool d3 = false; bool aa = false; int z1, x1, b3, r;
    return CopyBackRefs(first, last, dest);
}
inline Ref* RefVec_MoveRaw(Ref* first, Ref* last, Ref* dest)
{
    return (Ref*)memcpy(dest, first, (char*)last - (char*)first) + (last - first);
}
inline Ref* RefVec_Move(Ref* first, Ref* last, Ref* dest)
{
    bool t1 = true; Ref* r0 = RefVec_MoveRaw(first, last, dest);
    bool j = true;
    return r0;
}

// @ 0x00424430
void RefVec::DoInsertValue(Ref* pos, const Ref& v)
{
    if (mpEnd != mpCap) {
        const Ref* j = &v;
        if (j >= pos && j < mpEnd) ++j;
        PLACE_NEW_s00424010(mpEnd) Ref(*(mpEnd - 1));
        RefVec_CopyBack(pos, mpEnd - 1, mpEnd);
        *pos = *j;
        ++mpEnd;
    } else {
        unsigned w0 = (unsigned)(mpEnd - mpBegin);
        unsigned e2 = (w0 > 0) ? w0 * 2 : 1;
        Ref* out = e2 ? (Ref*)AllocatorAllocate(&alloc, e2 * 4, 4, 0) : 0;
        Ref* g1 = RefVec_Move(mpBegin, pos, out);
        PLACE_NEW_s00424010(g1) Ref(v);
        ++g1;
        g1 = RefVec_Move(pos, mpEnd, g1);
        freeRefs(mpBegin, mpCap - mpBegin);
        mpBegin = out; mpEnd = g1; mpCap = out + e2;
    }
}

// ============================================================================= ref-counted pointers
struct DefaultRefCounted { void Release(); };                                      // 0x00453540
struct RcPtr {
    DefaultRefCounted* p;
    RcPtr& operator=(const RcPtr& o);                                              // 0x004e4350
};
struct RcVec {
    RcPtr* mpBegin; RcPtr* mpEnd; RcPtr* mpCap;
    RcPtr* erase(RcPtr* first, RcPtr* last);
};
inline RcPtr* RcVec_MoveDown(RcPtr* first, RcPtr* last, RcPtr* dest)
{
    bool y = false; bool a = false; bool u6 = false; int b3, b, j1, val, m1;
    RcPtr* done = dest; RcPtr* pE = first;
    for (; pE != last; ++done, ++pE) { *done = *pE; }
    return done;
}
inline void RcVec_DestroyOne(RcPtr* p, int fl) { if (p->p) p->p->Release(); if (fl & 1) EASTL_allocator_deallocate(p); }
inline void RcVec_DestroyRange(RcPtr* first, RcPtr* last)
{
    int val, idx, first2; RcPtr* i2 = first;
    for (; i2 < last; ++i2) { RcVec_DestroyOne(i2, 0); }
}

// @ 0x004247f0
RcPtr* RcVec::erase(RcPtr* first, RcPtr* last)
{
    RcPtr* last2 = RcVec_MoveDown(last, mpEnd, first);
    RcVec_DestroyRange(last2, mpEnd);
    mpEnd -= (last - first);
    return first;
}
}  // namespace mig_s00424010

// ---- migrated from slices/s004248c0 ----
namespace mig_s004248c0 {
#define PLACE_NEW_s004248c0(p) new ((void*)(p), 0L)
struct Allocator { const char* mpName; };

// At /Od every local of an inlined EASTL helper keeps a stack slot; unused slots are reproduced with this.
template<int N> inline void ScratchSlots() { uint32_t s[N]; }

// Three empty-ish tag objects EASTL passes down copy_backward (each is a byte local at /Od).
struct TagA { char c; TagA() : c(0) {} };
struct TagB { char c; TagB() : c(0) {} };
struct TagC { char c; TagC() : c(0) {} };

// copy_backward(first, last, destEnd) via assignment; returns the new dest begin.
template <typename T>
struct CopyBackwardAlgo
{
    static T* CopyBackward(T* first, T* last, T* destEnd)
    {
        TagB tb = TagB(); TagA ta = TagA(); TagC tc = TagC();
        return CopyBackwardImpl(first, last, destEnd);
    }
    static T* CopyBackwardImpl(T* first, T* last, T* dest)
    {
        while (last != first)
        {
            --last;
            --dest;
            *dest = *last;
        }
        return dest;
    }
};

void* __cdecl AllocatorAllocate(Allocator* alloc, uint32_t size, uint32_t align, uint32_t offset);  // 0x0042dee0
void  __cdecl AllocatorDeallocate(void* block);                                                    // 0x00f47380

// ---------------------------------------------------------------------------------------------
// Vec124
// ---------------------------------------------------------------------------------------------
struct Elem124
{
    uint32_t data[31];
    Elem124(const Elem124& src);                  // 0x00422fd0
    Elem124& operator=(const Elem124& src);       // 0x00429370
};
Elem124* __cdecl UninitializedCopy124(Elem124* first, Elem124* last, Elem124* dest);  // 0x00424c00
Elem124* __cdecl MoveRange124(Elem124* first, Elem124* last, Elem124* destEnd);    // 0x0042a680

struct Vec124
{
    Elem124* mBegin;
    Elem124* mEnd;
    Elem124* mCapacity;
    Allocator mAllocator;

    void DoFreeRange(Elem124* p, uint32_t /*n*/)
    {
        if (p)
        {
            if (((uint32_t*)p)[-1])
            {
                void* q = p;
                AllocatorDeallocate(q);
            }
        }
    }
    void DoInsertValue(Elem124* pos, const Elem124* value);
    Elem124* DoAllocateAndCopy(uint32_t n, Elem124* first, Elem124* last);
};

// @ 0x004248c0
void Vec124::DoInsertValue(Elem124* pos, const Elem124* value)
{
    if (mEnd != mCapacity)
    {
        const Elem124* v = value;
        if (v >= pos && v < mEnd)
            ++v;

        PLACE_NEW_s004248c0(mEnd) Elem124(*(mEnd - 1));
        CopyBackwardAlgo<Elem124>::CopyBackward(pos, mEnd - 1, mEnd);
        *pos = *v;
        ++mEnd;
    }
    else
    {
        ScratchSlots<24>();
        uint32_t prevCount = mEnd - mBegin;                 // current size
        uint32_t newCount = prevCount > 0 ? prevCount * 2 : 1;
        Elem124* result = newCount ? (Elem124*)AllocatorAllocate(&mAllocator, newCount * sizeof(Elem124), 4, 0) : 0;  // new buffer
        Elem124* nCount = MoveRange124(mBegin, pos, result);   // running end of the new buffer
        PLACE_NEW_s004248c0(nCount) Elem124(*value);
        nCount = nCount + 1;
        nCount = MoveRange124(pos, mEnd, nCount);
        DoFreeRange(mBegin, mCapacity - mBegin);
        mBegin = result;
        mEnd = nCount;
        mCapacity = result + newCount;
    }
}

// @ 0x00424ba0
Elem124* Vec124::DoAllocateAndCopy(uint32_t n, Elem124* first, Elem124* last)
{
    Elem124* result = n ? (Elem124*)AllocatorAllocate(&mAllocator, n * sizeof(Elem124), 4, 0) : 0;
    ScratchSlots<17>();
    UninitializedCopy124(first, last, result);
    return result;
}

// ---------------------------------------------------------------------------------------------
// Vec32
// ---------------------------------------------------------------------------------------------
struct RefObject
{
    virtual void AddRef();
    virtual void Release();
};

struct Handle   // 0x10 bytes: two words, two shorts, intrusive ref pointer at +0xc
{
    uint32_t a;
    uint32_t b;
    uint16_t c;
    uint16_t d;
    RefObject* mpRef;

    Handle* Assign(const Handle* src);   // 0x00424f70
};

struct Elem32
{
    uint32_t w0, w1, w2, w3;
    Handle handle;

    Elem32(const Elem32& src);                  // 0x00423080
    Elem32& operator=(const Elem32& src);       // 0x00424f10
};
Elem32* __cdecl UninitializedCopy32(Elem32* first, Elem32* last, Elem32* dest);  // 0x00425010
Elem32* __cdecl MoveRange32(Elem32* first, Elem32* last, Elem32* destEnd);    // 0x0042a730

struct Vec32
{
    Elem32* mBegin;
    Elem32* mEnd;
    Elem32* mCapacity;
    Allocator mAllocator;

    void DoFreeRange(Elem32* p, uint32_t /*n*/)
    {
        if (p)
        {
            if (((uint32_t*)p)[-1])
            {
                void* q = p;
                AllocatorDeallocate(q);
            }
        }
    }
    void DoInsertValue(Elem32* pos, const Elem32* value);
};

// @ 0x00424cf0
void Vec32::DoInsertValue(Elem32* pos, const Elem32* value)
{
    if (mEnd != mCapacity)
    {
        const Elem32* v = value;
        if (v >= pos && v < mEnd)
            ++v;

        PLACE_NEW_s004248c0(mEnd) Elem32(*(mEnd - 1));
        CopyBackwardAlgo<Elem32>::CopyBackward(pos, mEnd - 1, mEnd);
        *pos = *v;
        ++mEnd;
    }
    else
    {
        ScratchSlots<15>();
        uint32_t prevCount = mEnd - mBegin;                 // current size
        uint32_t newCount = prevCount > 0 ? prevCount * 2 : 1;
        Elem32* result = newCount ? (Elem32*)AllocatorAllocate(&mAllocator, newCount * sizeof(Elem32), 4, 0) : 0;  // new buffer
        Elem32* nCount = MoveRange32(mBegin, pos, result);   // running end of the new buffer
        PLACE_NEW_s004248c0(nCount) Elem32(*value);
        nCount = nCount + 1;
        nCount = MoveRange32(pos, mEnd, nCount);
        DoFreeRange(mBegin, mCapacity - mBegin);
        mBegin = result;
        mEnd = nCount;
        mCapacity = result + newCount;
    }
}

// @ 0x00424f10
Elem32& Elem32::operator=(const Elem32& src)
{
    ScratchSlots<3>();
    w0 = src.w0;
    w1 = src.w1;
    w2 = src.w2;
    w3 = src.w3;
    handle.Assign(&src.handle);
    return *this;
}

// ---------------------------------------------------------------------------------------------
// List node allocation (node = 0x18 bytes: two-word key, intrusive ref pointer at +8, link at +0x10)
// ---------------------------------------------------------------------------------------------
struct RefNode
{
    uint32_t key[2];
    RefObject* mpRef;
    uint32_t pad;
    RefNode* mpNext;
    uint32_t pad2;

    RefNode(const RefNode& src)
    {
        memcpy(key, src.key, 8);
        RefObject** slot = &mpRef;
        *slot = src.mpRef;
        if (*slot)
            (*slot)->AddRef();
    }
};

struct RefNodeList
{
    char pad[0x1c];
    Allocator mAllocator;

    RefNode* DoCreateNode(const RefNode* src);
};

// @ 0x004251b0
RefNode* RefNodeList::DoCreateNode(const RefNode* src)
{
    RefNode* node = (RefNode*)AllocatorAllocate(&mAllocator, sizeof(RefNode), 8, 0);
    PLACE_NEW_s004248c0(node) RefNode(*src);
    node->mpNext = 0;
    return node;
}
}  // namespace mig_s004248c0

// ---- migrated from slices/s00425240 ----
namespace mig_s00425240 {
#define PLACE_NEW_s00425240(p) new ((void*)(p), 0L)

// ---- 16-byte value with out-of-line copy constructor ----
struct Key16 { uint32_t a, b, c, d; };

struct __declspec(align(8)) HashNode {
    Key16 value;
    HashNode* next;
};

extern void* AllocateRaw(void* alloc, unsigned size, unsigned align, unsigned offset);  // 0x0042dee0
extern void EASTL_allocator_deallocate(void* p); // 0x00f47380

struct HashTable {
    uint32_t pad0;
    HashNode** buckets;      // +4
    uint32_t bucketCount;    // +8
    uint32_t pad1[4];
    uint32_t allocator;      // +0x1c

    HashNode* DoAllocateNode(const Key16& v);
    HashNode** DoAllocateBuckets(unsigned n);
    void DoRehash(unsigned n);
    inline unsigned BucketIndex(const HashNode* node, unsigned n) const { unsigned c = node->value.a; return c % n; }
    inline void DoFreeBuckets(HashNode** p, unsigned n) { if (n > 1) { HashNode** q = p; EASTL_allocator_deallocate(q); } }
};

// @ 0x00425240
HashNode* HashTable::DoAllocateNode(const Key16& v)
{
    HashNode* p = (HashNode*)AllocateRaw(&allocator, sizeof(HashNode), 8, 0);
    PLACE_NEW_s00425240(&p->value) Key16(v);
    p->next = 0;
    return p;
}

// @ 0x004252b0
void HashTable::DoRehash(unsigned n)
{
    HashNode** newBuckets = DoAllocateBuckets(n);
    HashNode* node;
    for (unsigned i = 0; i < bucketCount; ++i) {
        while ((node = buckets[i]) != 0) {
            unsigned idx = BucketIndex(node, n);
            buckets[i] = node->next;
            node->next = newBuckets[idx];
            newBuckets[idx] = node;
        }
    }
    DoFreeBuckets(buckets, bucketCount);
    bucketCount = n;
    buckets = newBuckets;
}

// ---- deque of 0x30-byte elements, 4 per subarray ----
struct Elem {
    uint32_t data[12];
    Elem(const Elem&);
    ~Elem();
};

struct Tag {};

struct DequeIter {
    Elem* cur;
    Elem* begin;
    Elem* end;
    Elem** node;

    DequeIter();
    DequeIter(const DequeIter& x);
    DequeIter(const DequeIter& x, Tag t);
    DequeIter& operator++();
    DequeIter operator++(int);
    DequeIter& MoveBackwardInto(const DequeIter& first, const DequeIter& last, Tag t);
    DequeIter operator+(int n) const;
    DequeIter Copy(const DequeIter& a, const DequeIter& b, Tag t);
};

// Iterator difference (elements between two deque iterators).
static inline int operator-(const DequeIter& x, const DequeIter& y)
{
    return 4 * ((x.node - y.node) - 1) + (x.cur - x.begin) + (y.end - y.cur);
}

struct Deque {
    Elem** ptrArray;     // +0
    uint32_t ptrArraySize; // +4
    DequeIter itBegin;   // +8
    DequeIter itEnd;     // +0x18
    uint32_t mOpaque28;  // trailing storage; native array stride is 0x2c

    Deque(unsigned n, const int& a);
    bool empty() const;
    unsigned size() const;
    void push_front(const Elem& v);
    void push_back(const Elem& v);
    void pop_front();
    void pop_back();
    void DoPushFront(const Elem& v);
    void DoPushBack(const Elem& v);
    void DoPopFront();
    void DoInit(unsigned n);
    void clear();
    DequeIter erase(DequeIter position);
    void DoFreeSubarray(Elem* p);
};

// @ 0x00425380
DequeIter DequeIter::operator++(int)
{
    DequeIter tmp(*this);
    ++*this;
    return tmp;
}

// @ 0x00425430
bool Deque::empty() const { return itBegin.cur == itEnd.cur; }

// @ 0x00425450
unsigned Deque::size() const { return itEnd - itBegin; }

// @ 0x004255a0
void Deque::pop_front()
{
    if (itBegin.cur + 1 != itBegin.end) {
        Elem* p = itBegin.cur++;
        p->~Elem();
    } else
        DoPopFront();
}

// @ 0x00425600
// Keep the empty-tag locals and their scopes for the unoptimized frame layout.
DequeIter Deque::erase(DequeIter pos)
{
    Tag t0 = {};
    DequeIter itNext(pos, t0);
    int index = pos - itBegin;
    if (index < (int)(size() >> 1)) {
        Tag g; Tag t1; Tag h;
        itNext.MoveBackwardInto(itBegin, pos, g);
        pop_front();
    } else {
        Tag g; Tag t2; Tag h;
        pos.Copy(itNext, itEnd, h);
        pop_back();
    }
    return itBegin + index;
}

// @ 0x004256e0
void Deque::clear()
{
    if (itBegin.node != itEnd.node) {
        for (Elem* p = itBegin.cur; p < itBegin.end; ++p)
            p->~Elem();
        for (Elem* p = itEnd.begin; p < itEnd.cur; ++p)
            p->~Elem();
        DoFreeSubarray(itEnd.begin);
    } else {
        for (Elem* p = itBegin.cur; p < itEnd.cur; ++p)
            p->~Elem();
    }
    for (Elem** n = itBegin.node + 1; n < itEnd.node; ++n) {
        for (Elem* p = *n, *last = *n + 4; p < last; ++p)
            p->~Elem();
        DoFreeSubarray(*n);
    }
    itEnd = itBegin;
}

// @ 0x00425860
Deque::Deque(unsigned n, const int& a) : ptrArray(0), ptrArraySize(0)
{
    DoInit(n);
}

// ---- segmented iterator over 0x2c-byte entries ----
struct Entry {
    uint32_t pad[11];
    bool IsEmpty();
    DequeIter BeginA();
    DequeIter BeginB();
};

struct SegIter {
    Entry* cur;          // +0
    DequeIter inner;     // +4
    void* aux;           // +0x14
    Entry* end;          // +0x18

    SegIter(Entry* c, void* a, Entry* e, const DequeIter& i);
    void Normalize();
};

// @ 0x004258b0
SegIter::SegIter(Entry* c, void* a, Entry* e, const DequeIter& i) : cur(c), inner(i), aux(a), end(e)
{
}

static inline bool NotEqual(const DequeIter& a, const DequeIter& b) { return a.cur != b.cur; }

// @ 0x004258f0
void SegIter::Normalize()
{
    if (NotEqual(inner, cur->BeginA()))
        return;
    do {
        ++cur;
    } while (cur < end && cur->IsEmpty());
    if (cur < end)
        inner = cur->BeginB();
}

// ---- vectors of ref-counted pointers ----
struct PtrVector {
    void** begin;   // +0
    void* end;      // +4
    void** cap;     // +8
    void Free();
};

// @ 0x00425990
void PtrVector::Free()
{
    void** storage;
    void** allocation;
    unsigned bytes;
    if (begin) {
        bytes = (cap - begin) * 4;
        storage = begin;
        if (((int*)storage)[-1]) {
            allocation = storage;
            EASTL_allocator_deallocate(allocation);
        }
    }
}
}  // namespace mig_s00425240

// ---- migrated from slices/s00425a80 ----
namespace mig_s00425a80 {
struct Allocator { const char* mpName; };

void* __cdecl AllocatorAllocate(Allocator* alloc, uint32_t size, uint32_t align, uint32_t offset);  // 0x0042dee0
void  __cdecl AllocatorDeallocate(void* block);                                                    // 0x00f47380

// ---------------------------------------------------------------------------
// Vec12
// ---------------------------------------------------------------------------
struct Rec12 { uint32_t a, b, c; };

Rec12* __cdecl UninitializedCopy12(Rec12* first, Rec12* last, Rec12* dest);   // 0x0050f8b0

inline Rec12* copy_backward_impl12(Rec12* first, Rec12* last, Rec12* resultEnd)
{
    while (last != first)
        *--resultEnd = *--last;
    return resultEnd;
}

inline Rec12* copy_backward12(Rec12* first, Rec12* last, Rec12* resultEnd)
{
    const bool bOutputIsPointer = false;
    const bool bInputIsPointer = false;
    const bool bHasTrivialCopy = false;
    return copy_backward_impl12(first, last, resultEnd);
}

struct Vec12 {
    Rec12* mpBegin;
    Rec12* mpEnd;
    Rec12* mpCapacity;
    Allocator mAllocator;
    Rec12* mpFixedBuffer;

    inline Rec12* DoAllocate(uint32_t n) {
        uint32_t reserved[16];   // unused stack slots of the original's inlined allocator layers
        return n ? (Rec12*)AllocatorAllocate(&mAllocator, n * sizeof(Rec12), 4, 0) : 0;
    }
    static inline void FreeBlock(void* q) { AllocatorDeallocate(q); }
    inline void deallocate(void* p, uint32_t n) {
        if (p != mpFixedBuffer) {
            void* q = p;
            AllocatorDeallocate(q);
        }
    }
    inline void DoFree(Rec12* p, uint32_t n) {
        if (p)
            deallocate(p, n * sizeof(Rec12));
    }
    void DoInsertValue(Rec12* position, const Rec12& value);
};

// @ 0x00425d30
void Vec12::DoInsertValue(Rec12* position, const Rec12& value)
{
    if (mpEnd != mpCapacity) {
        const Rec12* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new(mpEnd) Rec12(*(mpEnd - 1));
        copy_backward12(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        Rec12* const pNewData = DoAllocate(nNewSize);
        Rec12* pNewEnd = UninitializedCopy12(mpBegin, position, pNewData);
        ::new(pNewEnd) Rec12(value);
        ++pNewEnd;
        pNewEnd = UninitializedCopy12(position, mpEnd, pNewEnd);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// ---------------------------------------------------------------------------
// Vec56
// ---------------------------------------------------------------------------
struct Rec56 {
    uint32_t data[14];
    Rec56() {}
    Rec56(const Rec56& src) throw();                      // 0x0040ce80
    Rec56& operator=(const Rec56& src) throw();           // 0x00537dc0
};

Rec56* __cdecl UninitializedCopy56(Rec56* first, Rec56* last, Rec56* dest);   // 0x00429ce0

inline Rec56* copy_backward_impl56(Rec56* first, Rec56* last, Rec56* resultEnd)
{
    while (last != first) {
        --last;
        --resultEnd;
        *resultEnd = *last;
    }
    return resultEnd;
}

inline Rec56* copy_backward56(Rec56* first, Rec56* last, Rec56* resultEnd)
{
    uint32_t spare1;   // unused stack slots left by the original's inlined helper layers
    uint32_t spare2;
    const bool bOutputIsPointer = false;
    const bool bInputIsPointer = false;
    const bool bHasTrivialCopy = false;
    return copy_backward_impl56(first, last, resultEnd);
}

struct Vec56 {
    Rec56* mpBegin;
    Rec56* mpEnd;
    Rec56* mpCapacity;
    Allocator mAllocator;
    Rec56* mpFixedBuffer;

    inline Rec56* DoAllocate(uint32_t n) {
        uint32_t reserved[28];   // unused stack slots of the original's inlined allocator layers
        return n ? (Rec56*)AllocatorAllocate(&mAllocator, n * sizeof(Rec56), 4, 0) : 0;
    }
    inline void deallocate(void* p, uint32_t n) {
        if (p != mpFixedBuffer) {
            void* q = p;
            AllocatorDeallocate(q);
        }
    }
    inline void DoFree(Rec56* p, uint32_t n) {
        if (p)
            deallocate(p, n * sizeof(Rec56));
    }
    void DoInsertValue(Rec56* position, const Rec56& value);
    void Free();
};

// @ 0x00425f90
void Vec56::DoInsertValue(Rec56* position, const Rec56& value)
{
    if (mpEnd != mpCapacity) {
        const Rec56* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new(mpEnd) Rec56(*(mpEnd - 1));
        copy_backward56(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        Rec56* const pNewData = DoAllocate(nNewSize);
        Rec56* pNewEnd = UninitializedCopy56(mpBegin, position, pNewData);
        ::new(pNewEnd) Rec56(value);
        ++pNewEnd;
        pNewEnd = UninitializedCopy56(position, mpEnd, pNewEnd);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00426220
void Vec56::Free()
{
    Rec56* q;
    if (mpBegin) {
        uint32_t n = (uint32_t)(mpCapacity - mpBegin) * sizeof(Rec56);
        (void)n;
        Rec56* p = mpBegin;
        if (p != mpFixedBuffer) {
            q = p;
            AllocatorDeallocate(q);
        }
    }
}

// ---------------------------------------------------------------------------
// ThreadedVec : vector<intrusive_ptr<ThreadedObject>>::erase
// ---------------------------------------------------------------------------
namespace Resource { struct ThreadedObject { int Release(); }; }   // 0x404f90

struct ThreadedPtr {
    Resource::ThreadedObject* mp;
    ~ThreadedPtr() { if (mp) mp->Release(); }
};

ThreadedPtr* __cdecl CopyThreaded(ThreadedPtr* first, ThreadedPtr* last, ThreadedPtr* result);   // 0x0042d4a0

inline ThreadedPtr* copy_threaded(ThreadedPtr* first, ThreadedPtr* last, ThreadedPtr* result)
{
    uint32_t spare[7];   // unused stack slots left by the original's inlined helper layers
    const bool bA = false;
    const bool bInputIsPointer = false;
    return CopyThreaded(first, last, result);
}

inline void destroy_threaded(ThreadedPtr* first, ThreadedPtr* last)
{
    uint32_t spare[3];
    for (; first < last; ++first)
        first->~ThreadedPtr();
}

struct ThreadedVec {
    ThreadedPtr* mpBegin;
    ThreadedPtr* mpEnd;
    ThreadedPtr* mpCapacity;

    ThreadedPtr* erase(ThreadedPtr* first, ThreadedPtr* last);
};

// @ 0x00426280
ThreadedPtr* ThreadedVec::erase(ThreadedPtr* first, ThreadedPtr* last)
{
    ThreadedPtr* const i = copy_threaded(last, mpEnd, first);
    destroy_threaded(i, mpEnd);
    mpEnd -= (last - first);
    return first;
}

// ---------------------------------------------------------------------------
// PtrHashtable : copy constructor of a hashtable with 8-byte values
// ---------------------------------------------------------------------------
struct HashNode { uint32_t mValue[2]; HashNode* mpNext; };

struct RehashPolicy { float mfMaxLoadFactor; float mfGrowthFactor; uint32_t mnNextResize; };
struct HashFn { uint32_t v; };

struct PtrHashtable {
    HashFn mHash;
    HashNode** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    RehashPolicy mRehashPolicy;

    PtrHashtable(const PtrHashtable& x);
    HashNode** DoAllocateBuckets(uint32_t n);        // 0x00567260
    HashNode* DoAllocateNode(const HashNode* p);     // 0x004265b0
};

// @ 0x00426320
PtrHashtable::PtrHashtable(const PtrHashtable& x)
{
    mHash = x.mHash;
    mnBucketCount = x.mnBucketCount;
    mnElementCount = x.mnElementCount;
    mRehashPolicy = x.mRehashPolicy;
    if (mnElementCount) {
        mpBucketArray = DoAllocateBuckets(mnBucketCount);
        for (uint32_t i = 0; i < x.mnBucketCount; ++i) {
            HashNode* pNodeSource = x.mpBucketArray[i];
            HashNode** ppNodeDest = mpBucketArray + i;
            while (pNodeSource) {
                *ppNodeDest = DoAllocateNode(pNodeSource);
                ppNodeDest = &(*ppNodeDest)->mpNext;
                pNodeSource = pNodeSource->mpNext;
            }
        }
    } else {
        mnBucketCount = 1;
        mpBucketArray = (HashNode**)g_EmptyBuffer;
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
}

}  // namespace mig_s00425a80

// ---- migrated from slices/s00426430 ----
#pragma function(memcpy)
namespace mig_s00426430 {
void* __cdecl AllocatorAllocate(void* alloc, uint32_t size, uint32_t align, uint32_t flags);  // 0x0042dee0
void  __cdecl AllocatorDeallocate(void* block);                                               // 0x00f47380

template<int N> inline void ScratchSlots() { uint32_t s[N]; }

// Empty tag objects EASTL passes down copy/move helpers (each is a byte at /Od).
struct TagA { char c; TagA() : c(0) {} };
struct TagB { char c; TagB() : c(0) {} };
struct TagC { char c; TagC() : c(1) {} };
struct TagD { char c; TagD() : c(1) {} };

// ---------------------------------------------------------------------------------------------
// Hash table with refcounted-pair values
// ---------------------------------------------------------------------------------------------
struct RefCounted_s00426430 { int pad; long mRefCount; };   // refcount at +4, atomic
inline void AddRefObj(RefCounted_s00426430* o) { _InterlockedIncrement(&o->mRefCount); }

struct RefPtr
{
    RefCounted_s00426430* mp;
    RefPtr(const RefPtr& o) : mp(o.mp) { if (mp) AddRefObj(mp); }
};
struct RefPairValue
{
    RefPtr first;
    int second;
    RefPairValue(const RefPairValue& v) : first(v.first), second(v.second) {}
};
struct RefPairNode
{
    RefPairValue mValue;
    RefPairNode* mpNext;
    RefPairNode(const RefPairValue& v) : mValue(v) {}
};
struct RefPairTable
{
    uint32_t mpad[7];
    uint32_t mAllocator;   // +0x1c
    RefPairNode* DoAllocateNode(const RefPairValue& v);
};

// @ 0x004265b0
RefPairNode* RefPairTable::DoAllocateNode(const RefPairValue& v)
{
    RefPairNode* pNode = (RefPairNode*)AllocatorAllocate(&mAllocator, sizeof(RefPairNode), 4, 0);
    ::new (pNode) RefPairNode(v);
    pNode->mpNext = 0;
    return pNode;
}

// ---------------------------------------------------------------------------------------------
// HashTable::DoRehash
// ---------------------------------------------------------------------------------------------
struct HashNode { uint32_t key; uint32_t pad; HashNode* mpNext; };
struct FieldSetHash { uint32_t operator()(uint32_t k) const; };   // 0x00401bf0

struct HashTable
{
    uint16_t mFlags;
    FieldSetHash mHash;                // +2
    HashNode** mpBucketArray;          // +4
    uint32_t mnBucketCount;            // +8

    HashNode** DoAllocateBuckets(uint32_t n);   // 0x00567260
    void DoFreeBuckets(HashNode** p, uint32_t n)
    {
        if (n > 1)
        {
            void* q = p;
            AllocatorDeallocate(q);
        }
    }
    uint32_t GetHashCode(uint32_t k) { uint32_t h = mHash(k); return h; }
    uint32_t BucketIndex(const HashNode* node, uint32_t n)
    {
        uint32_t k = node->key;
        return GetHashCode(k) % n;
    }
    void DoRehash(uint32_t nNewBucketCount);
};

// @ 0x00426640
void HashTable::DoRehash(uint32_t nNewBucketCount)
{
    HashNode** const pBucketArray = DoAllocateBuckets(nNewBucketCount);
    HashNode* pNode;
    for (uint32_t i = 0; i < mnBucketCount; ++i)
    {
        while ((pNode = mpBucketArray[i]) != 0)
        {
            const uint32_t nNewBucketIndex = BucketIndex(pNode, nNewBucketCount);
            mpBucketArray[i] = pNode->mpNext;
            pNode->mpNext = pBucketArray[nNewBucketIndex];
            pBucketArray[nNewBucketIndex] = pNode;
        }
    }
    DoFreeBuckets(mpBucketArray, mnBucketCount);
    mnBucketCount = nNewBucketCount;
    mpBucketArray = pBucketArray;
}

// ---------------------------------------------------------------------------------------------
// ByteVector: vector<char> with a header-carrying array allocator
// ---------------------------------------------------------------------------------------------
struct ArrayAllocator { uint32_t mFlags, mFlags2; };

inline char* CopyBackwardBytes(char* first, char* last, char* destEnd)
{
    TagB tb = TagB(); TagA ta = TagA(); TagC tc = TagC();
    return (char*)memmove(destEnd - (last - first), first, last - first);
}
template<class T> inline T* MoveImpl(const T* first, const T* last, T* result)
{
    return (T*)memcpy(result, first, (last - first) * sizeof(T)) + (last - first);
}
inline char* UninitMoveImpl(char* first, char* last, char* result, const TagC&) { return MoveImpl(first, last, result); }
inline void UninitMoveDone(char* r, const TagD&) { }
inline char* UninitializedMove(char* first, char* last, char* result)
{
    char* r = UninitMoveImpl(first, last, result, TagC());
    UninitMoveDone(r, TagD());
    return r;
}

struct ByteVector
{
    char* mBegin;
    char* mEnd;
    char* mCapacity;
    ArrayAllocator mAllocator;   // +0x0c

    char* DoAllocate(uint32_t n) { return n ? (char*)AllocatorAllocate(&mAllocator, n, 1, 0) : 0; }
    void DoFree(char* p, uint32_t n)
    {
        if (p)
        {
            if (((int*)p)[-1])
            {
                void* q = p;
                AllocatorDeallocate(q);
            }
        }
    }
    void DoInsertValue(char* position, const char* value);
    char* DoAllocateAndCopy(uint32_t n, const char* first, const char* last);   // 0x00426950
};

// @ 0x00426730
void ByteVector::DoInsertValue(char* position, const char* value)
{
    if (mEnd != mCapacity)
    {
        const char* pValue = value;
        if (pValue >= position && pValue < mEnd)
            ++pValue;
        ::new (mEnd) char(*(mEnd - 1));
        CopyBackwardBytes(position, mEnd - 1, mEnd);
        *position = *pValue;
        ++mEnd;
    }
    else
    {
        const uint32_t nPrevSize = mEnd - mBegin;
        const uint32_t nNewSize = nPrevSize ? nPrevSize * 2 : 1;
        char* const pNewData = nNewSize ? (char*)AllocatorAllocate(&mAllocator, nNewSize, 1, 0) : 0;
        char* pNewEnd = UninitializedMove(mBegin, position, pNewData);
        ::new (pNewEnd) char(*value);
        ++pNewEnd;
        pNewEnd = UninitializedMove(position, mEnd, pNewEnd);
        DoFree(mBegin, mCapacity - mBegin);
        mBegin = pNewData;
        mEnd = pNewEnd;
        mCapacity = pNewData + nNewSize;
    }
}

// ---------------------------------------------------------------------------------------------
// Vector of 8-byte elements
// ---------------------------------------------------------------------------------------------
struct Elem8 { uint32_t a, b; };

struct DeallocAllocator
{
    void deallocate(void* p, unsigned int) { delete[] (char*)p; }   // EASTL_allocator_deallocate
    unsigned int mFlags;
};

struct VectorBase8
{
    Elem8* mpBegin;
    Elem8* mpEnd;
    Elem8* mpCapacity;
    DeallocAllocator mAllocator;
    ~VectorBase8();
};

// @ 0x00426c70
VectorBase8::~VectorBase8()
{
    if (mpBegin)
        mAllocator.deallocate(mpBegin, (mpCapacity - mpBegin) * sizeof(Elem8));
}

inline void destruct(Elem8* first, Elem8* last) { for (; first < last; ++first) {} }
inline Elem8* CopyImpl(const Elem8* first, const Elem8* last, Elem8* dest)
{
    for (; first != last; ++dest, ++first)
        *dest = *first;
    return dest;
}
inline Elem8* CopyRange(const Elem8* first, const Elem8* last, Elem8* dest)
{
    TagB tb; TagA ta; TagA tc;
    return CopyImpl(first, last, dest);
}
Elem8* __cdecl UninitializedCopy8(const Elem8* first, const Elem8* last, Elem8* dest);   // 0x004d0960

struct Vector8
{
    Elem8* mBegin;
    Elem8* mEnd;
    Elem8* mCapacity;
    uint32_t mAllocator;

    Elem8* DoAllocateAndCopy(uint32_t n, const Elem8* first, const Elem8* last);   // 0x0056a0e0
    uint32_t size() const { return mEnd - mBegin; }
    uint32_t capacity() const { return mCapacity - mBegin; }
    void DoFree(Elem8* p, uint32_t n)
    {
        if (p)
        {
            void* q = p;
            AllocatorDeallocate(q);
        }
    }
    Vector8& operator=(const Vector8& x);
};

// @ 0x004269b0
Vector8& Vector8::operator=(const Vector8& x)
{
    if (&x != this)
    {
        const uint32_t n = x.mEnd - x.mBegin;
        if (n > capacity())
        {
            Elem8* const pNewData = DoAllocateAndCopy(n, x.mBegin, x.mEnd);
            ScratchSlots<9>();
            destruct(mBegin, mEnd);
            DoFree(mBegin, capacity());
            mBegin = pNewData;
            mCapacity = mBegin + n;
        }
        else if (n > size())
        {
            CopyRange(x.mBegin, x.mBegin + size(), mBegin);
            ScratchSlots<11>();
            UninitializedCopy8(x.mBegin + size(), x.mEnd, mEnd);
        }
        else
        {
            Elem8* pNewEnd = CopyRange(x.mBegin, x.mEnd, mBegin);
            destruct(pNewEnd, mEnd);
        }
        mEnd = mBegin + n;
    }
    return *this;
}

// ---------------------------------------------------------------------------------------------
// Sorted vector of ints: insert with a position hint
// ---------------------------------------------------------------------------------------------
struct less_int { bool operator()(const int& a, const int& b) const { return a < b; } };
int* __cdecl SearchRange(int* first, int* last, const int* key, bool flag);   // 0x0042dd00

struct SortedVector
{
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    int mpad[2];
    bool mFlag;               // +0x14
    less_int mCompare;

    int* begin() { return mpBegin; }
    int* end() { return mpEnd; }
    int* InsertAt(int* position, const int* key);   // 0x00565c80
    int* InsertHint(int* position, const int* key);
};

// @ 0x00426cc0
int* SortedVector::InsertHint(int* position, const int* key)
{
    int* result;
    if (position != end() && mCompare(*key, *position))
        result = SearchRange(begin(), position, key, mFlag);
    else
        result = SearchRange(position, end(), key, mFlag);
    if (result == end() || mCompare(*key, *result))
        result = InsertAt(result, key);
    ScratchSlots<3>();
    return result;
}

}  // namespace mig_s00426430
#pragma intrinsic(memcpy)

// ---- migrated from slices/s00426d90 ----
namespace mig_s00426d90 {
void* __cdecl AllocatorAllocate(void* alloc, uint size, uint align, uint offset);   // 0x0042dee0

// ---------------------------------------------------------------------------
// eastl helpers
// ---------------------------------------------------------------------------
struct false_type { false_type() {} };

template<class T> struct generic_iterator {
    T* mIterator;
    generic_iterator(T* const& x) : mIterator(x) {}
    T* base() const { return mIterator; }
    T& operator*() const { return *mIterator; }
    generic_iterator& operator++() { ++mIterator; return *this; }
};
template<class T> inline bool operator!=(const generic_iterator<T>& a, const generic_iterator<T>& b)
{ return a.mIterator != b.mIterator; }

// ---------------------------------------------------------------------------
// Element types
// ---------------------------------------------------------------------------
// vector<8-byte> (begin, end, capacity, allocator): copy ctor 0x42AD20, operator= 0x42D990
struct Vec8 {
    void* mBegin; void* mEnd; void* mCapEnd; uint mAllocator[2];
    Vec8(const Vec8& o);
    Vec8& operator=(const Vec8& o);
};

struct ElemFlag { bool v; };

struct Elem24 {
    Vec8     vec;
    ElemFlag flag;
    Elem24(const Elem24& o) : vec(o.vec) { flag = o.flag; }
    Elem24& operator=(const Elem24& o) { vec = o.vec; bool t = o.flag.v; flag.v = t; return *this; }
};

struct Elem16 { uint32_t a, b, c, d; };
struct Item12 { uint32_t key, a, b; };

// ---------------------------------------------------------------------------
// uninitialized_copy over generic_iterator wrappers
// ---------------------------------------------------------------------------
inline void ScratchSlots9() { unsigned unused[9]; }
typedef generic_iterator<Elem24> GI24;
inline GI24 uninitialized_copy_impl(GI24 first, GI24 last, GI24 result, const false_type&)
{
    GI24 currentDest(result);
    for (; first != last; ++first, ++currentDest) {
        ::new((void*)&*currentDest) Elem24(*first);
        ScratchSlots9();   // dead slots of the original's construct helper
    }
    return currentDest;
}

// @ 0x00427160
Elem24* __cdecl UninitializedCopyElem24(Elem24* first, Elem24* last, Elem24* result)
{    // ElemFlag copy ctor matches retail order
    const GI24 i(uninitialized_copy_impl(GI24(first), GI24(last), GI24(result), false_type()));
    return i.base();
}

Elem16* __cdecl UninitializedCopyElem16(Elem16* first, Elem16* last, Elem16* result);   // 0x00427270

// 0x0042adf0: guarded uninitialized_copy (destroys on failure)
Elem24* __cdecl UninitializedCopyGuardedElem24(Elem24* first, Elem24* last, Elem24* result);

// ---------------------------------------------------------------------------
// Sorted vector of (key, value) pairs; comparator flag at +0x14
// ---------------------------------------------------------------------------
void* __cdecl LowerBoundImpl(int* first, int* last, const int* key, bool flag);  // 0x0042dd00

struct IntPair { int* first; int* second; };

struct SortedPairVector {
    int*  mBegin;
    int*  mEnd;
    int   pad[3];
    bool  mFlag;

    inline int* begin() { return mBegin; }
    inline int* end() { return mEnd; }
    static inline bool less(const int& a, const int& b) { return a < b; }

    IntPair* __thiscall Find(IntPair* out, const int* key);
};

// @ 0x00426d90
IntPair* __thiscall SortedPairVector::Find(IntPair* out, const int* key)
{
    int* next;
    int* ret = (int*)LowerBoundImpl(begin(), end(), key, mFlag);
    if (ret == end() || less(*key, *ret)) {
        out->first = ret;
        out->second = ret;
        return out;
    }
    next = ret;
    next += 2;
    out->first = ret;
    out->second = next;
    return out;
}

// ---------------------------------------------------------------------------
// vector<Elem24>
// ---------------------------------------------------------------------------
struct VectorAllocator_s00426d90 {
    inline void deallocate(void* p, uint n) { if (((int*)p)[-1]) delete[] (char*)p; }
};
static VectorAllocator_s00426d90 sAllocator;

inline Elem24* copy_backward_impl(Elem24* first, Elem24* last, Elem24* resultEnd)
{
    while (last != first)
        *--resultEnd = *--last;
    return resultEnd;
}

inline Elem24* copy_backward(Elem24* first, Elem24* last, Elem24* resultEnd)
{
    const bool bInputIsGenericIterator = false;
    const bool bOutputIsGenericIterator = false;
    const bool bHasTrivialCopy = false;
    return copy_backward_impl(first, last, resultEnd);
}

struct Elem24Vector {
    Elem24* mBegin;
    Elem24* mEnd;
    Elem24* mCapEnd;
    uint    mAllocator;

    inline uint GetNewCapacity(uint currentCapacity) { return (currentCapacity > 0) ? (2 * currentCapacity) : 1; }
    inline Elem24* DoAllocate(uint n) { return n ? (Elem24*)AllocatorAllocate(&mAllocator, n * sizeof(Elem24), 4, 0) : 0; }
    inline void DoFree(Elem24* p, uint n) { if (p) sAllocator.deallocate(p, n * sizeof(Elem24)); }

    void    __thiscall Insert(Elem24* position, const Elem24& value);
    Elem24* __thiscall AllocateAndCopy(uint n, Elem24* first, Elem24* last);
};

// dead slots of helpers that compiled away (reproduces the original frame layout)
inline void ScratchSlots() { unsigned unused[19]; }

// @ 0x00426E30
void __thiscall Elem24Vector::Insert(Elem24* position, const Elem24& value)
{    // ElemFlag copy ctor matches retail order
    if (mEnd != mCapEnd) {
        const Elem24* pValue = &value;
        if ((pValue >= position) && (pValue < mEnd))
            ++pValue;
        ::new((void*)mEnd) Elem24(*(mEnd - 1));
        copy_backward(position, mEnd - 1, mEnd);
        *position = *pValue;
        ++mEnd;
    } else {
        const uint nPrevSize = mEnd - mBegin;
        const uint nNewSize = GetNewCapacity(nPrevSize);
        Elem24* const pNewData = DoAllocate(nNewSize);
        Elem24* pNewEnd = UninitializedCopyGuardedElem24(mBegin, position, pNewData);
        ::new((void*)pNewEnd) Elem24(value);
        pNewEnd++;
        pNewEnd = UninitializedCopyGuardedElem24(position, mEnd, pNewEnd);
        ScratchSlots();
        DoFree(mBegin, mCapEnd - mBegin);
        mBegin = pNewData;
        mEnd = pNewEnd;
        mCapEnd = pNewData + nNewSize;
    }
}

// @ 0x00427100
Elem24* __thiscall Elem24Vector::AllocateAndCopy(uint n, Elem24* first, Elem24* last)
{
    Elem24* const pNewData = DoAllocate(n);
    unsigned unused[19];
    UninitializedCopyElem24(first, last, pNewData);
    return pNewData;
}

// ---------------------------------------------------------------------------
// vector<Elem16>
// ---------------------------------------------------------------------------
struct Elem16Vector {
    Elem16* mBegin;
    Elem16* mEnd;
    Elem16* mCapEnd;
    uint    mAllocator;

    inline Elem16* DoAllocate(uint n) { return n ? (Elem16*)AllocatorAllocate(&mAllocator, n * sizeof(Elem16), 4, 0) : 0; }
    Elem16* __thiscall AllocateAndCopy(uint n, Elem16* first, Elem16* last);
};

// @ 0x00427210
Elem16* __thiscall Elem16Vector::AllocateAndCopy(uint n, Elem16* first, Elem16* last)
{
    Elem16* const pNewData = DoAllocate(n);
    unsigned unused[11];
    UninitializedCopyElem16(first, last, pNewData);
    return pNewData;
}

}  // namespace mig_s00426d90

// @ 0x00427270
Elem16_s0042_7270* __cdecl UninitializedCopyElem16(Elem16_s0042_7270* first, Elem16_s0042_7270* last, Elem16_s0042_7270* result)
{
    const GI16_s0042_7270 i(UninitCopyImpl16(GI16_s0042_7270(first), GI16_s0042_7270(last), GI16_s0042_7270(result), false_type_s0042_7270()));
    return i.base();
}

struct HashNode_s0042_7320 { uint32_t hash; uint32_t value; HashNode_s0042_7320* next; };
struct HashAllocator_s0042_7320 {
    inline void deallocate(void* p, uint32_t n) { delete[] (char*)p; }
};
static HashAllocator_s0042_7320 sHashAllocator_s0042_7320;
inline uint32_t hash_uint32_s0042_7320(uint32_t k) { return k; }
inline uint32_t mod_range_hashing_s0042_7320(uint32_t r, uint32_t n) { return r % n; }
struct Hashtable_s0042_7320 {
    uint32_t pad0;
    HashNode_s0042_7320** mpBucketArray;
    uint32_t mnBucketCount;
    HashAllocator_s0042_7320 mAllocator;

    HashNode_s0042_7320** __thiscall DoAllocateBuckets(uint32_t n);   // 0x00567260
    inline void DoFreeBuckets(HashNode_s0042_7320** pBucketArray, uint32_t n) {
        if (n > 1)
            mAllocator.deallocate(pBucketArray, (n + 1) * sizeof(HashNode_s0042_7320*));
    }
    void __thiscall DoRehash(uint32_t nNewBucketCount);
};

// @ 0x00427320
void __thiscall Hashtable_s0042_7320::DoRehash(uint32_t nNewBucketCount)
{
    HashNode_s0042_7320** const pBucketArray = DoAllocateBuckets(nNewBucketCount);
    HashNode_s0042_7320* pNode;
    for (uint32_t i = 0; i < mnBucketCount; ++i) {
        while ((pNode = mpBucketArray[i]) != 0) {
            const uint32_t nNewBucketIndex = mod_range_hashing_s0042_7320(hash_uint32_s0042_7320(pNode->hash), nNewBucketCount);
            mpBucketArray[i] = pNode->next;
            pNode->next = pBucketArray[nNewBucketIndex];
            pBucketArray[nNewBucketIndex] = pNode;
        }
    }
    DoFreeBuckets(mpBucketArray, mnBucketCount);
    mnBucketCount = nNewBucketCount;
    mpBucketArray = pBucketArray;
}

// @ 0x004273f0
void __fastcall DestroyVector32(PodVec_s0042_73f0<Block32_s0042_73f0>* v)
{
    if (v->mBegin)
        v->DoFree(v->mBegin, (v->mCapEnd - v->mBegin) * sizeof(Block32_s0042_73f0));
}

// @ 0x00427440
void __fastcall DestroyVector56(PodVec_s0042_73f0<Block56_s0042_7440>* v)
{
    if (v->mBegin)
        v->DoFree(v->mBegin, (v->mCapEnd - v->mBegin) * sizeof(Block56_s0042_7440));
}

// @ 0x004274a0
void __cdecl Sort(Item12_s0042_74a0* first, Item12_s0042_74a0* last, less_uint_s0042_74a0 compare)
{
    if (first != last) {
        int log2n;
        {
            int n = (last - first);
            log2n = 0;
            for (; n != 0; ++log2n)
                n >>= 1;
        }
        IntroSortLoop_s0042_74a0(first, last, log2n * 2 - 2, compare);
        if ((last - first) > 28) {
            InsertionSort_s0042_74a0(first, first + 28, compare);
            unsigned unused[22];
            int unused2;
            InsertionSortTail(first + 28, last, compare);
        } else {
            InsertionSort_s0042_74a0(first, last, compare);
        }
    }
}

// @ 0x00427600
void __cdecl CallHandler(int arg, Target* obj)
{
    void (__thiscall Target::*pm)(int) = &Target::Handler;
    (obj->*pm)(arg);
}

// @ 0x00427640
void VecPair::DoInsertValue(ElemPair* position, const ElemPair* value)
{
    if (mEnd != mCapacity) {
        const ElemPair* pValue = value;
        if ((pValue >= position) && (pValue < mEnd))
            ++pValue;
        ::new ((void*)mEnd) ElemPair(*(mEnd - 1));
        vp_427640::CopyBackward(position, mEnd - 1, mEnd);
        *position = *pValue;
        ++mEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mEnd - mBegin);
        const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        ElemPair* const pNewData = nNewSize ? (ElemPair*)AllocatorAllocate7640(&mAllocator, nNewSize * sizeof(ElemPair), 4, 0) : 0;
        ElemPair* pNewEnd = MoveRangePair1(mBegin, position, pNewData);
        ::new ((void*)pNewEnd) ElemPairX(*(const ElemPairX*)value);
        ++pNewEnd;
        ScratchSlots7640<10>();
        pNewEnd = vp_427640::UninitCopyBack(position, mEnd, pNewEnd);
        DoFreeRange(mBegin, (uint32_t)(mCapacity - mBegin));
        mBegin = pNewData;
        mEnd = pNewEnd;
        mCapacity = pNewData + nNewSize;
    }
}

// @ 0x00427970
void VecPair::Free()
{
    void* q;
    if (mBegin)
    {
        int bytes = (int)(mCapacity - mBegin) * (int)sizeof(ElemPair);
        ElemPair* p = mBegin;
        (void)bytes;
        if (p != mInline)
        {
            q = p;
            FreeBlock(q);
        }
    }
}

// @ 0x00427a50
void VecFloat_s0042_7a50::DoAssign(uint32_t n, const float* value)
{
    if (n > (uint32_t)(mCapacity - mBegin))
    {
        TempBuf_s0042_7a50 tmp;
        tmp.Init(n, &mAllocator);
        float* a = tmp.mpData;
        float* b = a;
        float* c = b;
        FillTag_s0042_7a50 t;
        UninitFill_s0042_7a50(&t, c, n, value);
        float* newEnd = tmp.mpData + n;
        tmp.mEnd = newEnd;
        SwapIn(&tmp);
        for (float* p = tmp.mpData; p < newEnd; ++p) {}
        tmp.Free();
    }
    else if (n > (uint32_t)(mEnd - mBegin))
    {
        FillRange_s0042_7a50(mBegin, mEnd, *value);
        UninitFillN_s0042_7a50(mEnd, n - (uint32_t)(mEnd - mBegin), *value);
        mEnd = mEnd + (n - (uint32_t)(mEnd - mBegin));
    }
    else
    {
        AssignFill_s0042_7a50(mBegin, n, value);
        Erase(mBegin + n, mEnd);
    }
}

// @ 0x00427c70
void VecV3::DoInsertValue(ElemV3* pos, const ElemV3* value)
{
    if (mEnd != mCapacity)
    {
        const ElemV3* v = value;
        if (v >= pos && v < mEnd)
            ++v;

        new (mEnd) ElemV3(*(mEnd - 1));
        CopyBackwardAlgo_s0042_7c70<ElemV3>::CopyBackward(pos, mEnd - 1, mEnd);
        *pos = *v;
        ++mEnd;
    }
    else
    {
        uint32_t prevCount = mEnd - mBegin;
        uint32_t newCount = prevCount > 0 ? prevCount * 2 : 1;
        ElemV3* result = newCount ? (ElemV3*)AllocatorAllocate7640(&mAllocator, newCount * sizeof(ElemV3), 4, 0) : 0;
        ElemV3* nCount = MoveRangeV3a(mBegin, pos, result);
        new (nCount) ElemV3(*value);
        nCount = nCount + 1;
        nCount = UninitMoveV3(pos, mEnd, nCount);
        DoFreeRange(mBegin, mCapacity - mBegin);
        mBegin = result;
        mEnd = nCount;
        mCapacity = result + newCount;
    }
}

// @ 0x00427f70
void VecV3::Free()
{
    void* q;
    if (mBegin)
    {
        int bytes = (int)(mCapacity - mBegin) * (int)sizeof(ElemV3);
        ElemV3* p = mBegin;
        (void)bytes;
        if (p != mInline)
        {
            q = p;
            FreeBlock(q);
        }
    }
}

// @ 0x004280f0
void __cdecl CallHandlerA(int arg, HandlerA* obj)
{
    void (__thiscall HandlerA::*pm)(int) = &HandlerA::Run;
    (obj->*pm)(arg);
}

// @ 0x00428130
void __fastcall Vector48_Free(Vector48_s0042_8130* v)
{
    void* q;
    if (v->mBegin) {
        int bytes = ((char*)v->mCapEnd - (char*)v->mBegin) / 0x30 * 0x30;
        void* p = v->mBegin;
        (void)bytes;
        if (p != v->mInline) {
            q = p;
            FreeBlock(q);
        }
    }
}

// @ 0x00428190
void __cdecl CallHandlerB(int arg, HandlerB* obj)
{
    void (__thiscall HandlerB::*pm)(int) = &HandlerB::Run;
    (obj->*pm)(arg);
}

// @ 0x004281d0
void __thiscall PtrVector_s0042_81d0::Insert(uint32_t* pos, const uint32_t* value)
{
    if (mEnd != mCapEnd) {
        const uint32_t* src = value;
        if (src >= pos && src < mEnd)
            ++src;
        new (mEnd) uint32_t(*(mEnd - 1));
        MoveBackward_s0042_81d0(pos, mEnd - 1, mEnd);
        *pos = *src;
        ++mEnd;
    } else {
        uint b = mEnd - mBegin;
        uint aa = b > 0 ? b * 2 : 1;
        uint32_t* ret = aa ? (uint32_t*)RcVecImpl::AllocAllocate(&mAllocator, aa * 4, 4, 0) : 0;
        uint32_t* i = UninitCopy_s0042_81d0(mBegin, pos, ret);
        new (i) uint32_t(*value);
        ++i;
        i = UninitCopy_s0042_81d0(pos, mEnd, i);
        Free(mBegin, mCapEnd - mBegin);
        mBegin = ret;
        mEnd = i;
        mCapEnd = ret + aa;
    }
}

// @ 0x00428410
void __cdecl CallHandlerC(int arg, HandlerC* obj)
{
    bool (__thiscall HandlerC::*pm)(int) = &HandlerC::Run;
    (obj->*pm)(arg);
}

// @ 0x00428450
bool __thiscall HandlerC::Run(int)
{
    mFired = true;
    GetMessageBus()->Send(0x29D3C4C, 0, 0);
    return true;
}

// @ 0x00428490
void __cdecl CallHandlerD(int arg, HandlerD* obj)
{
    bool (__thiscall HandlerD::*pm)(int) = &HandlerD::Run;
    (obj->*pm)(arg);
}

// @ 0x004284d0
bool __thiscall HandlerD::Run(int)
{
    Ref<IPropertyList> list;
    Ref<IPropertySource> source;
    uint32_t key = SetByte1(mKind, 0x71);

    if (GetService()->Resolve(mObject, mKind, list.Out())) {
        if (GetService()->Resolve(mObject, key, source.Out())) {
            IPropertyInfo* info = source->GetInfo(0xF9EFBB);
            if (info->type == 0x20)
                list->SetProperty(0xF9EFC1, info);
            bool one = true;
            list->SetProperty(0x3704E56, &Variant_s0042_84d0(&one));
            int count;
            int* data;
            if (!GetArrayProperty(list.operator->(), 0x60CBBEF, &count, &data)) {
                count = 0;
                data = 0;
            }
            if (count > 5)
                count = 5;
            uint32_t arr[6];
            uint i;
            for (i = 0; (int)i < count; ++i)
                arr[i] = data[i];
            for (; i < 6; ++i)
                arr[i] = 0xFFFFFFFF;
            arr[5] = arr[0];
            Variant_s0042_84d0 arrVar;
            if (kTrue_s0042_84d0)
                arrVar.Set(9, (uint16_t)0x80 | 0x10 | 8, arr, 4, 6);
            else
                arrVar.Set(9, (uint16_t)0x80 | 0x20, arr, 4, 6);
            list->SetProperty(0x60CBBEF, &arrVar);

            ParamMessage_s0042_84d0 msg;
            msg.SetParam(0, 0xB1B104);
            msg.SetParam(1, mKind);
            msg.SetParam(2, mObject);
            GetMessageBus()->Send(kBehaviorMsgId_s0042_84d0, &msg, 0);
            DestroyMessage(&msg);
        }
    }
    return true;
}

// @ 0x004288c0
void __cdecl CallHandlerE(int arg, HandlerE* obj)
{
    void (__thiscall HandlerE::*pm)(int) = &HandlerE::Run;
    (obj->*pm)(arg);
}

// @ 0x00428900
void Vec20::DoInsertValue(Elem20_s0042_8900* position, const Elem20_s0042_8900& value)
{
    if (mEnd != mCap) {
        const Elem20_s0042_8900* pValue = &value;
        if (pValue >= position && pValue < mEnd)
            ++pValue;
        new(mEnd) Elem20_s0042_8900(*(mEnd - 1));
        struct BackwardCopy {
            static __forceinline void Run(Elem20_s0042_8900* first, Elem20_s0042_8900* last, Elem20_s0042_8900* resultEnd)
            {
                const bool isTrivial = false;
                const bool canMove = false;
                MoveBackwardImpl20(first, last, resultEnd, false, canMove, isTrivial);
            }
        };
        BackwardCopy::Run(position, mEnd - 1, mEnd);
        *position = *pValue;
        ++mEnd;
    } else {
        const uint32_t prev = (uint32_t)(mEnd - mBegin);
        const uint32_t newSize = prev > 0 ? prev * 2 : 1;
        Elem20_s0042_8900* pNewData = newSize ? AllocElems(&mAlloc, newSize * 20, 4, 0) : 0;
        Elem20_s0042_8900* pNewEnd = UninitMove20_8900(mBegin, position, pNewData);
        new(pNewEnd) Elem20_s0042_8900(value);
        ++pNewEnd;
        pNewEnd = UninitMove20_8900(position, mEnd, pNewEnd);
        ReserveInlineStack20();
        DoFree20(mBegin, (uint32_t)(mCap - mBegin));
        mBegin = pNewData; mEnd = pNewEnd; mCap = pNewData + newSize;
    }
}

// @ 0x00428b90
void WString::Insert(wchar_t* p, const wchar_t* pBegin, const wchar_t* pEnd)
{
    const int n = (int)(pEnd - pBegin);
    if (n) {
        const bool bCapacityIsSufficient = ((mCap - mpEnd) >= (n + 1));
        const bool bSourceIsFromSelf = ((pEnd >= mpBegin) && (pBegin <= mpEnd));
        if (bCapacityIsSufficient && !bSourceIsFromSelf) {
            const int nElementsAfter = (int)(mpEnd - p);
            wchar_t* pOldEnd = mpEnd;
            if (nElementsAfter >= n) {
                memmove(mpEnd + 1, mpEnd - n + 1, n * 2);
                mpEnd += n;
                memmove(p + n, p, (nElementsAfter - n + 1) * 2);
                memcpy(p, pBegin, (pEnd - pBegin) * 2);
            } else {
                const wchar_t* pTemp = pBegin + nElementsAfter + 1;
                memmove(mpEnd + 1, pTemp, (pEnd - pTemp) * 2);
                mpEnd += n - nElementsAfter;
                memmove(mpEnd, p, (pOldEnd - p) * 2 + 2);
                mpEnd += nElementsAfter;
                memcpy(p, pBegin, (pTemp - pBegin) * 2);
            }
        } else {
            int nOldSize; uint32_t nOldCap; uint32_t nNewLen; wchar_t* pNewBegin; wchar_t* pNewEnd;
            nOldSize = (int)(mpEnd - mpBegin);
            nOldCap = (uint32_t)(mCap - mpBegin) - 1;
            if (bCapacityIsSufficient) {
                nNewLen = nOldSize + n + 1;
            } else {
                const uint32_t nLen = nOldSize + n;
                const uint32_t nGrow = (nOldCap > 8) ? nOldCap * 2 : 8;
                nNewLen = emax(nGrow, nLen) + 1;
            }
            pNewBegin = DoAlloc_s0042_8b90(nNewLen);
            pNewEnd = pNewBegin;
            pNewEnd = UCopy_s0042_8b90(mpBegin, p, pNewBegin);
            pNewEnd = UCopy_s0042_8b90(pBegin, pEnd, pNewEnd);
            pNewEnd = UCopy_s0042_8b90(p, mpEnd, pNewEnd);
            *pNewEnd = 0;
            ReserveInlineStack3_s0042_8b90();
            ((WideFixedBuf*)this)->ReleaseHeap();
            mpBegin = pNewBegin; mpEnd = pNewEnd; mCap = pNewBegin + nNewLen;
        }
    }
}

// @ 0x00428ec0
void __cdecl CallEditorSetup(int arg, EditorResource* obj)
{
    void (EditorResource::*pmf)(int) = &EditorResource::Setup;
    (obj->*pmf)(arg);
}

// @ 0x00428f00
void __cdecl CallEditorNotifyA(int arg, EditorResource* obj)
{
    void (EditorResource::*pmf)(int) = &EditorResource::NotifyA;
    (obj->*pmf)(arg);
}

// @ 0x00428f40
void __cdecl CallEditorHandler419000(int arg, EditorResource* obj)
{
    void (EditorResource::*pmf)(int) = &EditorResource::Handler419000;
    (obj->*pmf)(arg);
}

// @ 0x00428f80
void __cdecl CallEditorHandler419690(int arg, EditorResource* obj)
{
    void (EditorResource::*pmf)(int) = &EditorResource::Handler419690;
    (obj->*pmf)(arg);
}

// @ 0x00428fc0
void __cdecl CallEditorNotifyB(int arg, EditorResource* obj)
{
    void (EditorResource::*pmf)(int) = &EditorResource::NotifyB;
    (obj->*pmf)(arg);
}

// @ 0x00429000
void __cdecl CallUpdaterUpdateModels(int arg, Updater* obj)
{
    void (Updater::*pmf)(int) = &Updater::UpdateModels;
    (obj->*pmf)(arg);
}

// @ 0x00429040
void __cdecl CallUpdaterDispatch(int arg, Updater* obj)
{
    void (Updater::*pmf)(int) = &Updater::Dispatch;
    (obj->*pmf)(arg);
}

// @ 0x00429080
void __cdecl CallUpdaterHandler41A0C0(int arg, Updater* obj)
{
    void (Updater::*pmf)(int) = &Updater::Handler41A0C0;
    (obj->*pmf)(arg);
}

// @ 0x004290c0
PairIB_s0042_90c0 Tree::DoInsertValue(const ResKey_s0042_90c0& value, const TrueType_s0042_90c0&)
{
    Node_s0042_90c0* pUnused;
    Node_s0042_90c0* pCurrent = mAnchor.parent;
    Node_s0042_90c0* pLowerBound = &mAnchor;
    bool bValueLessThanNode = true;
    while (pCurrent) {
        bValueLessThanNode = KeyLess_s0042_90c0(value, pCurrent->value);
        pLowerBound = pCurrent;
        if (bValueLessThanNode) pCurrent = pCurrent->left;
        else pCurrent = pCurrent->right;
    }
    Node_s0042_90c0* pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound != mAnchor.left)
            pLowerBound = RBTreeDecrement(pLowerBound);
        else
        { Iter_s0042_90c0 itA = DoInsertValueImpl(pLowerBound, value, false); return PairIB_s0042_90c0(itA, true); }
    }
    if (KeyLess_s0042_90c0(pLowerBound->value, value))
    { Iter_s0042_90c0 itB = DoInsertValueImpl(pParent, value, false); return PairIB_s0042_90c0(itB, true); }
    return PairIB_s0042_90c0(Iter_s0042_90c0(pLowerBound), false);
}

// @ 0x004292a0
void WideFixedBuf::ReleaseHeap()
{
    if ((mCap - mBegin) > 1) DoFree(mBegin, mCap - mBegin);
}

// @ 0x00429360
ByteFixedBuf* ByteFixedBuf::Identity(int) { return this; }

// @ 0x00429370
Record_s0042_9370& Record_s0042_9370::Assign(const Record_s0042_9370& o)
{
    a.Assign(o.a);
    b.Assign(o.b);
    f70 = o.f70;
    f74.Assign(o.f74);
    Nop5_s0042_9370();
    f78.Assign(o.f78);
    return *this;
}

// @ 0x00429410
ByteFixedBuf* ByteFixedBuf::DeletingDtor(uint32_t flags)
{
    if ((mCap - mBegin) > 1) DoFreeNoFixed(mBegin, mCap - mBegin);
    if (flags & 1) FreeBlock(this);
    return this;
}

// @ 0x00429480
Holder_s0042_9480::~Holder_s0042_9480() { volatile int d0, d1, d2, d3, d4, d5, d6, d7, d8; }

// @ 0x0042a220
void RcVecImpl::VecRc::DoInsertValues(RcPtr* position, uint32_t n, const RcPtr& value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const RcPtr temp = value;
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            RcPtr* const pEnd = mpEnd;
            if (n < nExtra) {
                rc_42a220::uninitialized_copy(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                rc_42a220::CopyBackward(position, pEnd - n, pEnd);
                rc_42a220::ScratchSlots<2>();
                rc_42a220::fill(position, position + n, temp);
            } else {
                rc_42a220::uninitialized_fill_n_ptr(mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                MovePtr(position, pEnd, mpEnd);
                mpEnd += nExtra;
                rc_42a220::ScratchSlots<14>();
                rc_42a220::fill(position, pEnd, temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const uint32_t nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        RcPtr* const pNewData = nNewSize ? (RcPtr*)AllocAllocate(&alloc, nNewSize * sizeof(RcPtr), 4, 0) : 0;
        rc_42a220::ScratchSlots<3>();
        RcPtr* pNewEnd = rc_42a220::UninitCopyTrivial(mpBegin, position, pNewData);
        rc_42a220::uninitialized_fill_n_ptr(pNewEnd, n, value);
        pNewEnd = rc_42a220::UninitCopyTrivial(position, mpEnd, pNewEnd + n);
        rc_42a220::DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x0042a680
Elem7c_s0042_a220* UninitMove7c(Elem7c_s0042_a220* first, Elem7c_s0042_a220* last, Elem7c_s0042_a220* dest)
{
    struct Destroy {
        static __forceinline void InitTag()
        {
            TagB_a220 tag;
        }
        static __forceinline void Elements(Elem7c_s0042_a220* first, Elem7c_s0042_a220* last, Elem7c_s0042_a220* dest)
        {
            PadNA220<5>();
            for (; first != last; ++first, ++dest) first->~Elem7c_s0042_a220();
        }
    };
    Elem7c_s0042_a220* ret = UninitCopy7c(first, last, dest, TagA_a220());
    Destroy::InitTag();
    Destroy::Elements(first, last, dest);
    return ret;
}

// @ 0x0042a730
Elem20_s0042_a220* UninitMove20(Elem20_s0042_a220* first, Elem20_s0042_a220* last, Elem20_s0042_a220* dest)
{
    Elem20_s0042_a220* ret = UninitCopy20(first, last, dest, TagA_a220());
    DestroyRange20Tag(first, last, dest);
    return ret;
}

// @ 0x0042a7b0
void HashTable::ClearBuckets(HashNode_s0042_a7b0** buckets, unsigned count)
{
    for (unsigned i = 0; i < count; ++i) {
        HashNode_s0042_a7b0* node = buckets[i];
        while (node) {
            HashNode_s0042_a7b0* cur = node;
            node = node->next;
            FreeNode(cur);
        }
        buckets[i] = 0;
    }
    PadNA220<2>();
}

// ---- migrated from slices/s0042a220: deque iterator and deque of 0x30-byte elements ----
namespace mig_42a220 {
struct Elem30_s0042_a220 {
    uint32_t pad[12];
    Elem30_s0042_a220(const Elem30_s0042_a220& o);   // 0x004063D0
    ~Elem30_s0042_a220();                            // 0x00401F20
};
struct DequeIter_s0042_a820 {
    uint32_t a, b, c, d;
    DequeIter_s0042_a820(const DequeIter_s0042_a820& o);          // 0x00420050
    DequeIter_s0042_a820(const DequeIter_s0042_a820& o, int);
    DequeIter_s0042_a820& operator++();                            // 0x004253C0
    DequeIter_s0042_a820& Advance(int n);                          // 0x0042D5C0
    DequeIter_s0042_a820 operator+(int n) const;
    void* Func3(DequeIter_s0042_a820* out, const DequeIter_s0042_a820& p1, const DequeIter_s0042_a820& p2, int);
    void Func2(const DequeIter_s0042_a820& p1, const DequeIter_s0042_a820& p2, int);
};
void* Impl3_s0042_a8b0(void* out, DequeIter_s0042_a820 a, DequeIter_s0042_a820 b, DequeIter_s0042_a820 c);  // 0x0042D690
void Impl2_s0042_a900(void* out, DequeIter_s0042_a820 a, DequeIter_s0042_a820 b, DequeIter_s0042_a820 c);  // 0x0042D6E0

// @ 0x0042a820
DequeIter_s0042_a820::DequeIter_s0042_a820(const DequeIter_s0042_a820& o, int)
{
    a = o.a; b = o.b; c = o.c; d = o.d;
    ++*this;
}

// @ 0x0042a870
DequeIter_s0042_a820 DequeIter_s0042_a820::operator+(int n) const
{
    return DequeIter_s0042_a820(DequeIter_s0042_a820(*this).Advance(n));
}

// @ 0x0042a8b0
void* DequeIter_s0042_a820::Func3(DequeIter_s0042_a820* out, const DequeIter_s0042_a820& p1, const DequeIter_s0042_a820& p2, int)
{
    PadNA220<25>();
    Impl3_s0042_a8b0(out, p1, p2, *this);
    return out;
}

// @ 0x0042a900
void DequeIter_s0042_a820::Func2(const DequeIter_s0042_a820& p1, const DequeIter_s0042_a820& p2, int)
{
    uint32_t out[7];
    PadNA220<22>();
    Impl2_s0042_a900(out, p1, p2, *this);
}

struct Iter30_s0042_a220 {
    Elem30_s0042_a220* cur;     // +0
    Elem30_s0042_a220* begin;   // +4
    Elem30_s0042_a220* end;     // +8
    Elem30_s0042_a220** sub;    // +0xC
    void SetSubarray(Elem30_s0042_a220** p);   // 0x0042D650
};
struct Deque30_s0042_a220 {
    Elem30_s0042_a220** mpPtrArray;     // +0x00
    int      mnPtrArraySize;            // +0x04
    Iter30_s0042_a220 mItBegin;         // +0x08
    Iter30_s0042_a220 mItEnd;           // +0x18
    uint32_t mAlloc;                    // +0x28
    Elem30_s0042_a220* AllocateSubarray();                // 0x0042D7A0
    void ReallocSubarray(int n, int front);               // 0x0042D7D0
    void FreeSubarray(Elem30_s0042_a220* p);              // 0x00569260
    void PopBackSub();                                    // 0x0042D730
    void PopBack();
    void PopFront();
    void PushFront(const Elem30_s0042_a220& v);
    void PushBack(const Elem30_s0042_a220& v);
};

// @ 0x0042a950
void Deque30_s0042_a220::PopBack()
{
    if (mItEnd.cur != mItEnd.begin) {
        --mItEnd.cur;
        Elem30_s0042_a220* p = mItEnd.cur;
        p->~Elem30_s0042_a220();
    } else {
        PopBackSub();
    }
}

// @ 0x0042a9b0
void Deque30_s0042_a220::PushFront(const Elem30_s0042_a220& v)
{
    Elem30_s0042_a220 tmp(v);
    if (mItBegin.sub == mpPtrArray)
        ReallocSubarray(1, 0);
    mItBegin.sub[-1] = AllocateSubarray();
    mItBegin.SetSubarray(mItBegin.sub - 1);
    mItBegin.cur = mItBegin.end - 1;
    ::new((void*)mItBegin.cur) Elem30_s0042_a220(tmp);
    PadNA220<18>();
}

// @ 0x0042aa60
void Deque30_s0042_a220::PushBack(const Elem30_s0042_a220& v)
{
    Elem30_s0042_a220 tmp(v);
    if ((mItEnd.sub - mpPtrArray) + 1 >= mnPtrArraySize)
        ReallocSubarray(1, 1);
    mItEnd.sub[1] = AllocateSubarray();
    ::new((void*)mItEnd.cur) Elem30_s0042_a220(tmp);
    mItEnd.SetSubarray(mItEnd.sub + 1);
    mItEnd.cur = mItEnd.begin;
    PadNA220<18>();
}

// @ 0x0042ab10
void Deque30_s0042_a220::PopFront()
{
    Elem30_s0042_a220* p = mItBegin.cur;
    p->~Elem30_s0042_a220();
    FreeSubarray(mItBegin.begin);
    mItBegin.SetSubarray(mItBegin.sub + 1);
    mItBegin.cur = mItBegin.begin;
}
}  // namespace mig_42a220

// ---- migrated from slices/s0042ab80 ----
namespace mig_42ab80 {
inline void* operator new(unsigned int, void* p) { return p; }
struct Allocator_ab80 { const char* mpName; };
template <int N> inline void ScratchSlots_ab80() { uint32_t s[N]; }
template <> inline void ScratchSlots_ab80<0>() {}
void* __cdecl AllocatorAllocate_ab80(Allocator_ab80* alloc, uint32_t size, uint32_t align, uint32_t offset);  // 0x0042dee0
void __cdecl AllocatorDeallocate_ab80(void* block);   // EASTL_allocator_deallocate

template <typename T> inline const T& Max_ab80(const T& a, const T& b) { return (a < b) ? b : a; }
struct DequeIter_ab80 {
    char* mpCurrent; char* mpBegin; char* mpEnd; char** mpCurrentArrayPtr;
    void SetSubarray(char** p);   // 0x0042d650
};
struct Deque_ab80 {
    char** mpPtrArray;
    uint32_t mnPtrArraySize;
    DequeIter_ab80 mItBegin;
    DequeIter_ab80 mItEnd;
    char** DoAllocatePtrArray(uint32_t n);   // 0x0056a240
    char* DoAllocateSubarray();              // 0x0042d7a0
    void DoInit(uint32_t nElements);
};

// @ 0x0042ab80
void Deque_ab80::DoInit(uint32_t nElements)
{
    const uint32_t nNewPtrArraySize = (nElements / 4) + 1;
    const uint32_t kDequeInitialPtrArraySize = 8;
    mnPtrArraySize = Max_ab80(kDequeInitialPtrArraySize, nNewPtrArraySize + 2);
    mpPtrArray = DoAllocatePtrArray(mnPtrArraySize);
    char** pPtrArrayBegin = mpPtrArray + ((mnPtrArraySize - nNewPtrArraySize) / 2);
    char** pPtrArrayEnd = pPtrArrayBegin + nNewPtrArraySize;
    char** pPtrArrayCurrent = pPtrArrayBegin;
    while (pPtrArrayCurrent < pPtrArrayEnd)
    {
        *pPtrArrayCurrent = DoAllocateSubarray();
        ++pPtrArrayCurrent;
    }
    mItBegin.SetSubarray(pPtrArrayBegin);
    mItBegin.mpCurrent = mItBegin.mpBegin;
    mItEnd.SetSubarray(pPtrArrayEnd - 1);
    mItEnd.mpCurrent = mItEnd.mpBegin + (nElements % 4) * 0x30;
}

struct ThreadedObject_ab80 { void Release(); };   // 0x00404f90
struct HashNode_ab80 { ThreadedObject_ab80* obj; uint32_t key; HashNode_ab80* next; };
inline void DestroyNode_ab80(HashNode_ab80* n, int flags)
{
    ScratchSlots_ab80<3>();
    if (n->obj) n->obj->Release();
    if (flags & 1) AllocatorDeallocate_ab80(n);
}
inline void FreeNode_ab80(void* p) { void* q = p; AllocatorDeallocate_ab80(q); }
struct HashNodeOwner_ab80 { void ClearBuckets(HashNode_ab80** buckets, uint32_t count); };

// @ 0x0042ac80
void HashNodeOwner_ab80::ClearBuckets(HashNode_ab80** buckets, uint32_t count)
{
    for (uint32_t i = 0; i < count; ++i)
    {
        HashNode_ab80* node = buckets[i];
        while (node)
        {
            HashNode_ab80* p = node;
            node = node->next;
            DestroyNode_ab80(p, 0);
            FreeNode_ab80(p);
        }
        buckets[i] = 0;
    }
}

struct Pair_ab80 { uint32_t a, b; };
struct IdPtrVecBase_ab80
{
    Pair_ab80* mBegin; Pair_ab80* mEnd; Pair_ab80* mCapacity; Allocator_ab80 mAllocator;
    IdPtrVecBase_ab80(const IdPtrVecBase_ab80& o);   // 0x0042ad20
    void Dtor();                                     // 0x00421190
};
struct IdPtrVecFlag_ab80 { uint8_t value; };
struct IdPtrVec_ab80 : IdPtrVecBase_ab80
{
    uint32_t pad;
    IdPtrVecFlag_ab80 flag;
    IdPtrVec_ab80(const IdPtrVec_ab80& o) : IdPtrVecBase_ab80(o), flag(o.flag) {}
};
template <typename T> struct gi_ab80 { T* it; explicit gi_ab80(T* x) : it(x) {} };
struct Tag_ab80 {};
struct TagB_ab80 { char c; TagB_ab80() : c(0) {} };
struct Tag3c_ab80 { char x, y, z; };
gi_ab80<Pair_ab80> __cdecl UninitCopyPairs_ab80(gi_ab80<const Pair_ab80> a, gi_ab80<const Pair_ab80> b, gi_ab80<Pair_ab80> c, Tag_ab80 t);  // 0x0042ec30
inline gi_ab80<Pair_ab80> UninitCopyW_ab80(const Pair_ab80* a, const Pair_ab80* b, Pair_ab80* c)
{
    ScratchSlots_ab80<6>();
    gi_ab80<Pair_ab80> f(c);
    gi_ab80<const Pair_ab80> g(b);
    gi_ab80<const Pair_ab80> e(a);
    Tag3c_ab80 h;
    return UninitCopyPairs_ab80(e, g, f, *(Tag_ab80*)&h.z);
}
inline void DestroyElem_ab80(IdPtrVec_ab80* p, int flags)
{
    p->Dtor();
    if (flags & 1) AllocatorDeallocate_ab80(p);
}
template<int N, int M> struct MoveHelpers_ab80
{
    static inline IdPtrVec_ab80* CopyImpl(IdPtrVec_ab80* first, IdPtrVec_ab80* last, IdPtrVec_ab80* dest, const TagB_ab80&)
    {
        ScratchSlots_ab80<N>();
        for (; first != last; ++first, ++dest) new (dest) IdPtrVec_ab80(*first);
        return dest;
    }
    static inline void DestroyImpl(IdPtrVec_ab80* first, IdPtrVec_ab80* last, IdPtrVec_ab80* dest, const TagB_ab80&)
    {
        ScratchSlots_ab80<M>();
        for (; first != last; ++first, ++dest) DestroyElem_ab80(first, 0);
    }
};
inline void RelocateCommit_ab80(IdPtrVec_ab80* first, IdPtrVec_ab80* last, IdPtrVec_ab80* dest)
{
    MoveHelpers_ab80<9, 9>::DestroyImpl(first, last, dest, TagB_ab80());
}

// @ 0x0042ad20
IdPtrVecBase_ab80::IdPtrVecBase_ab80(const IdPtrVecBase_ab80& o)
{
    int n = o.mEnd - o.mBegin;
    mBegin = n ? (Pair_ab80*)AllocatorAllocate_ab80(&mAllocator, n << 3, 4, 0) : 0;
    mEnd = mBegin;
    mCapacity = mBegin + n;
    mEnd = UninitCopyW_ab80(o.mBegin, o.mEnd, mBegin).it;
}

struct RefObject_ab80 { virtual void AddRef(); virtual void Release(); };
struct RefPtr_ab80
{
    RefObject_ab80* mp;
    RefPtr_ab80(const RefPtr_ab80& o) : mp(o.mp) { if (mp) mp->AddRef(); }
    RefPtr_ab80(RefObject_ab80* p);   // 0x004535d0
    ~RefPtr_ab80() { if (mp) mp->Release(); }
};
void __cdecl UninitCopyPtrs_ab80(gi_ab80<const RefPtr_ab80> a, gi_ab80<const RefPtr_ab80> b, gi_ab80<RefPtr_ab80> c, Tag_ab80 t);  // 0x004e8ee0
void __cdecl FillRange_ab80(RefPtr_ab80* first, RefPtr_ab80* last, const RefPtr_ab80* value);  // 0x0042ece0
void __cdecl UninitFillN_ab80(RefPtr_ab80* dest, uint32_t n, const RefPtr_ab80* value, Tag_ab80 t);  // 0x0042ed50
RefPtr_ab80* __cdecl CopyBackwardPtrs_ab80(RefPtr_ab80* first, RefPtr_ab80* last, RefPtr_ab80* destEnd);  // 0x004e8c80
struct RefPtrVec_ab80
{
    RefPtr_ab80* mBegin; RefPtr_ab80* mEnd; RefPtr_ab80* mCapacity; Allocator_ab80 mAllocator;
    void DoInsertValues(RefPtr_ab80* pos, uint32_t n, const RefPtr_ab80& value);
};
namespace rp_42aeb0 {
template <int N> inline void ScratchSlots() { int s[N]; }
struct RefB {   // element as copy_backward assigns it: operator= forwards to operator=(RefObject*) (0x004535d0)
    RefObject_ab80* mp;
    RefB& operator=(RefObject_ab80* p);   // 0x004535d0
    RefB& operator=(const RefB& o) { return operator=(o.mp); }
};
struct false_type_ { false_type_() {} };
struct has_trivial_relocate_ : false_type_ { has_trivial_relocate_() {} };
struct GenericIterator {
    RefPtr_ab80* mIterator;
    explicit GenericIterator(RefPtr_ab80* const& x) : mIterator(x) {}
};
GenericIterator __cdecl UninitCopyImpl(GenericIterator first, GenericIterator last, GenericIterator result, false_type_);  // 0x004e8ee0
void __cdecl UninitFillNImpl(GenericIterator first, uint32_t n, const RefPtr_ab80& value, false_type_);  // 0x0042ed50
inline void uninitialized_copy(RefPtr_ab80* first, RefPtr_ab80* last, RefPtr_ab80* result)
{ const GenericIterator i(UninitCopyImpl(GenericIterator(first), GenericIterator(last), GenericIterator(result), has_trivial_relocate_())); }
inline void uninitialized_fill_n_ptr(RefPtr_ab80* first, uint32_t n, const RefPtr_ab80& value)
{ UninitFillNImpl(GenericIterator(first), n, value, has_trivial_relocate_()); }
struct copy_backward_impl_s0042aeb0 {
    static RefB* do_copy(RefB* first, RefB* last, RefB* dest)
    { while (last != first) *--dest = *--last; return dest; }
};
inline void CopyBackward(RefPtr_ab80* first, RefPtr_ab80* last, RefPtr_ab80* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    copy_backward_impl_s0042aeb0::do_copy((RefB*)first, (RefB*)last, (RefB*)dest);
}
inline RefPtr_ab80* UninitCopyImpl(const RefPtr_ab80* first, const RefPtr_ab80* last, RefPtr_ab80* dest)
{ return (RefPtr_ab80*)memcpy(dest, first, (uint32_t)((char*)last - (char*)first)) + (last - first); }
inline RefPtr_ab80* UninitCopyTrivial(RefPtr_ab80* first, RefPtr_ab80* last, RefPtr_ab80* dest)
{
    RefPtr_ab80* pcy; const bool fcp = true; bool yg;
    pcy = UninitCopyImpl(first, last, dest); yg = true; return pcy;
}
inline void FreeBlock(void* p, uint32_t) { void* pBlock = p; AllocatorDeallocate_ab80(pBlock); }
inline void DoFree(RefPtr_ab80* p, uint32_t n)
{ if (p && ((uint32_t*)p)[-1]) FreeBlock(p, n * sizeof(RefPtr_ab80)); }
}  // namespace rp_42aeb0

// @ 0x0042aeb0
void RefPtrVec_ab80::DoInsertValues(RefPtr_ab80* position, uint32_t n, const RefPtr_ab80& value)
{
    if (n <= (uint32_t)(mCapacity - mEnd)) {
        if (n > 0) {
            const RefPtr_ab80 temp = value;
            const uint32_t nExtra = (uint32_t)(mEnd - position);
            RefPtr_ab80* const pEnd = mEnd;
            if (n < nExtra) {
                rp_42aeb0::uninitialized_copy(mEnd - n, mEnd, mEnd);
                mEnd += n;
                rp_42aeb0::CopyBackward(position, pEnd - n, pEnd);
                rp_42aeb0::ScratchSlots<2>();
                FillRange_ab80(position, position + n, &temp);
            } else {
                rp_42aeb0::uninitialized_fill_n_ptr(mEnd, n - nExtra, temp);
                mEnd += n - nExtra;
                CopyBackwardPtrs_ab80(position, pEnd, mEnd);
                mEnd += nExtra;
                rp_42aeb0::ScratchSlots<11>();
                FillRange_ab80(position, pEnd, &temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mEnd - mBegin);
        const uint32_t nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const uint32_t nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        RefPtr_ab80* const pNewData = nNewSize ? (RefPtr_ab80*)AllocatorAllocate_ab80(&mAllocator, nNewSize * sizeof(RefPtr_ab80), 4, 0) : 0;
        rp_42aeb0::ScratchSlots<3>();
        RefPtr_ab80* pNewEnd = rp_42aeb0::UninitCopyTrivial(mBegin, position, pNewData);
        rp_42aeb0::uninitialized_fill_n_ptr(pNewEnd, n, value);
        pNewEnd = rp_42aeb0::UninitCopyTrivial(position, mEnd, pNewEnd + n);
        rp_42aeb0::DoFree(mBegin, (uint32_t)(mCapacity - mBegin));
        mBegin = pNewData;
        mEnd = pNewEnd;
        mCapacity = pNewData + nNewSize;
    }
}

struct Elem12_ab80 { uint32_t key, b, c; };
struct Less_ab80 { char c; };
inline bool LessCmp_ab80(const Elem12_ab80& a, const Elem12_ab80& b) { return a.key < b.key; }
void __cdecl PartialSortHeap_ab80(Elem12_ab80* first, Elem12_ab80* last, Elem12_ab80* last2, Less_ab80 cmp);  // 0x0042dd80
inline const Elem12_ab80* MedianOf3_ab80(const Elem12_ab80* a, const Elem12_ab80* b, const Elem12_ab80* c, Less_ab80 cmp)
{
    if (LessCmp_ab80(*a, *b))
    {
        if (LessCmp_ab80(*b, *c)) return b;
        else if (LessCmp_ab80(*a, *c)) return c;
        else return a;
    }
    else if (LessCmp_ab80(*a, *c)) return a;
    else if (LessCmp_ab80(*b, *c)) return c;
    else return b;
}
inline Elem12_ab80* Partition_ab80(Elem12_ab80* first, Elem12_ab80* last, Elem12_ab80 pivot, Less_ab80 cmp)
{
    for (;; ++first)
    {
        while (LessCmp_ab80(*first, pivot)) ++first;
        --last;
        while (LessCmp_ab80(pivot, *last)) --last;
        if (!(first < last)) return first;
        Elem12_ab80 t = *first; *first = *last; *last = t;
    }
}
void __cdecl IntroSortLoop_ab80(Elem12_ab80* first, Elem12_ab80* last, int depthLimit, Less_ab80 cmp);
// @ 0x0042b2d0
void __cdecl IntroSortLoop_ab80(Elem12_ab80* first, Elem12_ab80* last, int depthLimit, Less_ab80 cmp)
{
    while (((last - first) > 28) && (depthLimit > 0))
    {
        Less_ab80 c1 = cmp;
        const Elem12_ab80* mid = MedianOf3_ab80(first, first + (last - first) / 2, last - 1, c1);
        Elem12_ab80* cut = Partition_ab80(first, last, *mid, cmp);
        --depthLimit;
        IntroSortLoop_ab80(cut, last, depthLimit, cmp);
        last = cut;
    }
    if (depthLimit == 0)
        PartialSortHeap_ab80(first, last, last, cmp);
}
}  // namespace mig_42ab80

// ---- uninitialized move of IdPtrVec elements: exact slice source -----------------------------
namespace mig_s0042adf0 {
inline void* operator new(unsigned int, void* p) { return p; }
struct Allocator { const char* mpName; };
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
template<> inline void ScratchSlots<0>() {}
void  __cdecl AllocatorDeallocate(void* block);                                                    // EASTL_allocator_deallocate
template <typename T> struct gi { T* it; explicit gi(T* x) : it(x) {} };
struct Tag {};
struct TagB { char c; TagB() : c(0) {} };
struct Tag3c { char x, y, z; };
struct Pair { uint32_t a, b; };
struct IdPtrVecBase
{
    Pair* mBegin; Pair* mEnd; Pair* mCapacity; Allocator mAllocator;
    IdPtrVecBase(const IdPtrVecBase& o);   // FUN_0042ad20
    void Dtor();                           // IdPtrVec_dtor (0x00421190)
};
struct IdPtrVecFlag { uint8_t value; };
struct IdPtrVec : IdPtrVecBase
{
    uint32_t pad;
    IdPtrVecFlag flag;
    IdPtrVec(const IdPtrVec& o) : IdPtrVecBase(o), flag(o.flag) {}
};
gi<Pair> __cdecl UninitCopyPairs(gi<const Pair> a, gi<const Pair> b, gi<Pair> c, Tag t);   // FUN_0042ec30
inline void DestroyElem(IdPtrVec* p, int flags)
{
    p->Dtor();
    if (flags & 1) AllocatorDeallocate(p);
}
template<int N, int M> struct MoveHelpers
{
    static inline IdPtrVec* CopyImpl(IdPtrVec* first, IdPtrVec* last, IdPtrVec* dest, const TagB&)
    {
        ScratchSlots<N>();
        for (; first != last; ++first, ++dest) ::new (dest) IdPtrVec(*first);
        return dest;
    }
    static inline void DestroyImpl(IdPtrVec* first, IdPtrVec* last, IdPtrVec* dest, const TagB&)
    {
        ScratchSlots<M>();
        for (; first != last; ++first, ++dest) DestroyElem(first, 0);
    }
};
// eastl::uninitialized_relocate_commit(first, last, dest): its has_trivial_relocate tag is a temporary of this inline
// level, so cl allocates it after the start loop's locals ([ebp-0x39]); the start tag is a temporary of the outer
// function ([ebp-5]).
inline void RelocateCommit(IdPtrVec* first, IdPtrVec* last, IdPtrVec* dest)
{
    MoveHelpers<9, 9>::DestroyImpl(first, last, dest, TagB());
}

// @ 0x0042adf0   (uninitialized_move: copy-construct [first,last) at dest, then destroy the sources)
IdPtrVec* __cdecl UninitializedMoveIdPtrVec(IdPtrVec* first, IdPtrVec* last, IdPtrVec* dest)
{
    IdPtrVec* result = MoveHelpers<9, 9>::CopyImpl(first, last, dest, TagB());
    RelocateCommit(first, last, dest);
    return result;
}
}  // namespace mig_s0042adf0

// ---- migrated from slices/s0042b4e0: EASTL algorithms on small POD elements ----
namespace mig_s0042b4e0 {
struct Entry12_s0042b4e0 { uint32_t key, a, b; };
inline bool Less12_s0042b4e0(const uint32_t& a, const uint32_t& b) { return a < b; }

// @ 0x0042b4e0
void __cdecl InsertionSort12(Entry12_s0042b4e0* first, Entry12_s0042b4e0* last)
{
    Entry12_s0042b4e0* pNext;
    Entry12_s0042b4e0* prev;
    if (first != last) {
        Entry12_s0042b4e0* cur = first;
        ++cur;
        for (; cur != last; ++cur) {
            Entry12_s0042b4e0 val = *cur;
            prev = cur;
            pNext = prev;
            --prev;
            for (; pNext != first && Less12_s0042b4e0(val.key, prev->key); --pNext, --prev)
                *pNext = *prev;
            *pNext = val;
        }
    }
}

// @ 0x0042b5b0
float* __cdecl FillN(float* first, uint32_t n, const float* pValue)
{
    uint32_t n_ = n;
    float* f = first;
    float v = *pValue;
    for (; n_-- > 0; ++f)
        *f = v;
    return f;
}
}  // namespace mig_s0042b4e0

// ---- migrated from slices/s0042b600: lifted byte-exact vector insert ----
namespace mig_s0042b600 {
struct C_0042cbf0 { void FUN_0042cbf0_s0042b600(unsigned int); };
extern "C" int __cdecl FUN_0042dee0(...);
extern "C" void __cdecl FUN_0042df50(...);
extern "C" int __cdecl FUN_0042dff0(...);
extern "C" void __cdecl FUN_0042f020(...);
extern "C" void __cdecl FUN_0042f0a0(...);
extern "C" void __cdecl FUN_00f47380(...);
struct S12 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; int m8; int m9; int m10; int m11; };

struct D_0042b600 { void FUN_0042b600(int a4, int a8, int a12); };
// @ 0x0042b600
void D_0042b600::FUN_0042b600(int a4, int a8, int a12)
{
    int v_l80_c;
    int v_l76_q;
    int v_l72_k;
    int v_l68_t;
    int v_l64_r;
    int v_l60_g;
    int v_l56_j[12];
    int v_l8;
    char dead_0_a;
    int v_l84;
    int v_l96;
    int v_l92_n;
    unsigned char v_l86;
    int v_l104_d;
    int v_l100;
    unsigned char v_l114_16;
    unsigned char v_l113_14;
    int v_l112_10;
    int v_l108;
    unsigned char v_l115;
    int v_l128_14;
    int v_l124_49;
    int v_l120;
    int dead_5_16[9];
    int v_l236;
    int v_l232_11;
    unsigned char v_l226_19;
    char dead_4_35;
    int dead_3[8];
    int v_l192_29;
    int dead_2_17[12];
    int v_l140_62;
    int v_l136_61;
    unsigned char v_l130_a;
    char dead_1;
    int v_l284_c;
    int v_l280_19;
    int v_l276;
    if ((unsigned int)a8 <= (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) / 48)) {
        if ((unsigned int)a8 > (unsigned int)0) {
            ((C_0042cbf0*)(int)&v_l56_j)->FUN_0042cbf0_s0042b600((unsigned int)a12);
            v_l60_g = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - a4) / 48);
            v_l8 = (int)(int)*(int*)((char*)(int)this + 4);
            if ((unsigned int)a8 < (unsigned int)v_l60_g) {
                v_l112_10 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l108 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l104_d = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - a8 * 48));
                v_l92_n = v_l112_10;
                v_l96 = v_l108;
                v_l100 = v_l104_d;
                FUN_0042f020((unsigned int)(int)&v_l84, (unsigned int)v_l100, (unsigned int)v_l96, (unsigned int)v_l92_n, (unsigned int)(int)v_l86);
                *(int*)((char*)(int)this + 4) = (int)(int)(a8 * 48 + (int)*(int*)((char*)(int)this + 4));
                v_l114_16 = (unsigned char)0;
                v_l113_14 = (unsigned char)0;
                v_l115 = (unsigned char)0;
                v_l124_49 = v_l8;
                v_l120 = v_l8 - a8 * 48;
                while (v_l120 != a4) {
                    v_l120 = v_l120 - 48;
                    v_l124_49 = v_l124_49 - 48;
                    *(S12*)v_l124_49 = *(S12*)v_l120;
                }
                v_l128_14 = a4;
                for (; v_l128_14 != a8 * 48 + a4; v_l128_14 = v_l128_14 + 48) {
                    *(S12*)v_l128_14 = *(S12*)(int)&v_l56_j;
                }
            } else {
                v_l140_62 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l136_61 = v_l140_62;
                FUN_0042f0a0((unsigned int)v_l136_61, (unsigned int)(a8 - v_l60_g), (unsigned int)(int)&v_l56_j, (unsigned int)(int)v_l130_a);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 - v_l60_g) * 48 + (int)*(int*)((char*)(int)this + 4));
                FUN_0042df50((unsigned int)a4, (unsigned int)v_l8, (unsigned int)(int)*(int*)((char*)(int)this + 4));
                *(int*)((char*)(int)this + 4) = (int)(int)(v_l60_g * 48 + (int)*(int*)((char*)(int)this + 4));
                v_l192_29 = a4;
                for (; v_l192_29 != v_l8; v_l192_29 = v_l192_29 + 48) {
                    *(S12*)v_l192_29 = *(S12*)(int)&v_l56_j;
                }
            }
        }
    } else {
        v_l72_k = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 48);
        v_l80_c = (int)(int)((unsigned int)v_l72_k > (unsigned int)0 ? v_l72_k << 1 : 1);
        v_l64_r = (int)(int)((unsigned int)v_l80_c > (unsigned int)(v_l72_k + a8) ? v_l80_c : v_l72_k + a8);
        v_l76_q = (int)(int)(v_l64_r != 0 ? (int)(int)FUN_0042dee0((unsigned int)((int)this + 12), (unsigned int)(v_l64_r * 48), (unsigned int)4, (unsigned int)0) : 0);
        v_l68_t = (int)(int)FUN_0042dff0((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)a4, (unsigned int)v_l76_q);
        v_l236 = v_l68_t;
        v_l232_11 = v_l236;
        FUN_0042f0a0((unsigned int)v_l232_11, (unsigned int)a8, (unsigned int)a12, (unsigned int)(int)v_l226_19);
        v_l68_t = (int)(int)FUN_0042dff0((unsigned int)a4, (unsigned int)(int)*(int*)((char*)(int)this + 4), (unsigned int)(a8 * 48 + v_l68_t));
        v_l284_c = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 48);
        v_l280_19 = (int)(int)*(int*)(char*)(int)this;
        if (v_l280_19 != 0) {
            if (v_l280_19 != (int)*(int*)((char*)(int)this + 16)) {
                v_l276 = v_l280_19;
                FUN_00f47380((unsigned int)v_l276);
            }
        }
        *(int*)(char*)(int)this = v_l76_q;
        *(int*)((char*)(int)this + 4) = v_l68_t;
        *(int*)((char*)(int)this + 8) = v_l64_r * 48 + v_l76_q;
    }
    return;
}
}  // namespace mig_s0042b600

// ---- migrated from slices/s0042b9e0 ----
namespace mig_s0042b9e0 {
extern "C" void* (__cdecl* g_13cc480)(void*, const void*, unsigned int);   // msvcr90!memmove import slot

struct Alloc_s0042b9e0 { int mPool; int mFlags; };
struct Empty_s0042b9e0 {};

void UninitCopy4_s0042b9e0(Empty_s0042b9e0* tag, uint32_t* first, uint32_t* last, uint32_t* dest);  // 0x004D1240
uint32_t* AllocateBytes_s0042b9e0(Alloc_s0042b9e0* a, uint32_t bytes, uint32_t align, uint32_t offset); // 0x0042DEE0
uint32_t* CopyRange4_s0042b9e0(const uint32_t* first, const uint32_t* last, uint32_t* dest);   // 0x00511F70

struct VecU32_s0042b9e0 {
    uint32_t* mBegin;
    uint32_t* mEnd;
    uint32_t* mCap;
    Alloc_s0042b9e0 mAlloc;
    void InsertRange(uint32_t* pos, const uint32_t* first, const uint32_t* last, Empty_s0042b9e0 tag);
    void Assign(uint32_t n, const uint32_t* value);
    void Adopt(struct VecHolder_s0042b9e0* h);
    void EraseRange(uint32_t* a, uint32_t* b);
};

namespace u32_42b9e0 {
template <int N> inline void ScratchSlots() { int s[N]; }
struct true_type_ { true_type_() {} };
struct has_trivial_relocate_ : true_type_ { has_trivial_relocate_() {} };
struct GenericIterator {
    uint32_t* mIterator;
    explicit GenericIterator(uint32_t* const& x) : mIterator(x) {}
};
GenericIterator CopyGeneric(GenericIterator first, GenericIterator last, GenericIterator result);   // 0x004d1240
inline GenericIterator copy(GenericIterator first, GenericIterator last, GenericIterator result)
{
    const bool bInputIsPointer = true;
    const bool bCanBeMemmoved = true;
    return CopyGeneric(first, last, result);
}
inline GenericIterator uninitialized_copy_impl(GenericIterator first, GenericIterator last, GenericIterator result, true_type_)
{
    return copy(first, last, result);
}
inline void uninitialized_copy(uint32_t* first, uint32_t* last, uint32_t* result)
{
    const GenericIterator i(uninitialized_copy_impl(GenericIterator(first), GenericIterator(last), GenericIterator(result), has_trivial_relocate_()));
}
inline void copy_backward(const uint32_t* first, const uint32_t* last, uint32_t* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = true;
    g_13cc480(dest - (last - first), first, (uint32_t)((const char*)last - (const char*)first));
}
inline void copy(const uint32_t* first, const uint32_t* last, uint32_t* result)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = true;
    memcpy(result, first, (uint32_t)((const char*)last - (const char*)first));
}
inline void advance(const uint32_t*& i, uint32_t n) { i += n; }
inline uint32_t* UninitCopyImpl(const uint32_t* first, const uint32_t* last, uint32_t* dest)
{
    return (uint32_t*)memcpy(dest, first, (uint32_t)((const char*)last - (const char*)first)) + (last - first);
}
inline uint32_t* UninitCopyTrivial(const uint32_t* first, const uint32_t* last, uint32_t* dest)
{
    uint32_t* pcy;
    const bool fcp = true;
    bool yg;
    pcy = UninitCopyImpl(first, last, dest);
    yg = true;
    return pcy;
}
inline void FreeBlockN(void* p, uint32_t)
{
    void* pBlock = p;
    FreeBlock(pBlock);
}
inline void DoFree(uint32_t* p, uint32_t n)
{
    if (p && ((uint32_t*)p)[-1])
        FreeBlockN(p, n * sizeof(uint32_t));
}
}  // namespace u32_42b9e0

// @ 0x0042b9e0
void VecU32_s0042b9e0::InsertRange(uint32_t* position, const uint32_t* first, const uint32_t* last, Empty_s0042b9e0 tag) {
    if (first != last) {
        const uint32_t n = (uint32_t)(last - first);
        if (n <= (uint32_t)(mCap - mEnd)) {
            const uint32_t nExtra = (uint32_t)(mEnd - position);
            uint32_t* const pEnd = mEnd;
            if (n < nExtra) {
                u32_42b9e0::ScratchSlots<1>();
                u32_42b9e0::uninitialized_copy(mEnd - n, mEnd, mEnd);
                mEnd += n;
                u32_42b9e0::copy_backward(position, pEnd - n, pEnd);
                u32_42b9e0::copy(first, last, position);
            } else {
                const uint32_t* iTemp = first;
                u32_42b9e0::advance(iTemp, nExtra);
                u32_42b9e0::uninitialized_copy((uint32_t*)iTemp, (uint32_t*)last, mEnd);
                mEnd += n - nExtra;
                u32_42b9e0::uninitialized_copy(position, pEnd, mEnd);
                mEnd += nExtra;
                u32_42b9e0::copy_backward(first, iTemp, position + nExtra);
            }
        } else {
            const uint32_t nPrevSize = (uint32_t)(mEnd - mBegin);
            const uint32_t nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
            const uint32_t nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
            uint32_t* const pNewData = nNewSize ? AllocateBytes_s0042b9e0(&mAlloc, nNewSize * sizeof(uint32_t), 4, 0) : 0;
            uint32_t* pNewEnd = u32_42b9e0::UninitCopyTrivial(mBegin, position, pNewData);
            pNewEnd = CopyRange4_s0042b9e0(first, last, pNewEnd);
            u32_42b9e0::ScratchSlots<17>();
            pNewEnd = u32_42b9e0::UninitCopyTrivial(position, mEnd, pNewEnd);
            u32_42b9e0::DoFree(mBegin, (uint32_t)(mCap - mBegin));
            mBegin = pNewData;
            mEnd = pNewEnd;
            mCap = pNewData + nNewSize;
        }
    }
}

struct Elem3_s0042b9e0 { uint32_t a, b, c; };
Elem3_s0042b9e0* AllocElems_s0042b9e0(Alloc_s0042b9e0* a, uint32_t bytes, uint32_t align, uint32_t off);          // 0x0042DEE0
void UninitFill_s0042b9e0(Elem3_s0042b9e0* f, Elem3_s0042b9e0* l, const Elem3_s0042b9e0& v, Empty_s0042b9e0 t); // 0x0042F100
void MergeSortBuf_s0042b9e0(Elem3_s0042b9e0* f, Elem3_s0042b9e0* l, Elem3_s0042b9e0* buf, bool b);              // 0x0042E090

// @ 0x0042bee0
void MergeSortBuffered(Elem3_s0042b9e0* first, Elem3_s0042b9e0* last, Alloc_s0042b9e0* alloc, bool flag) {
    int n = last - first;
    Elem3_s0042b9e0* buf;
    if (n > 1) {
        buf = AllocElems_s0042b9e0(alloc, n * sizeof(Elem3_s0042b9e0), 4, 0);
        Elem3_s0042b9e0 tmp = {};
        {
            Empty_s0042b9e0 e1;
            Empty_s0042b9e0 tag;
            Empty_s0042b9e0 e3;
            Empty_s0042b9e0 e4;
            UninitFill_s0042b9e0(buf, buf + n, tmp, tag);
        }
        MergeSortBuf_s0042b9e0(first, last, buf, flag);
        {
            Elem3_s0042b9e0* p;
            for (p = buf; p != buf + n; p = p + 1) {
            }
        }
        {
            Elem3_s0042b9e0* q = buf;
            FreeBlock(q);
        }
    }
}

struct Key_s0042b9e0 { uint32_t a, b, c; };
struct TreeNode_s0042b9e0 { uint32_t links[4]; Key_s0042b9e0 key; };
struct TreeIter_s0042b9e0 { void Set(TreeNode_s0042b9e0* n); };         // 0x00566C50

inline bool KeyLess_s0042b9e0(const Key_s0042b9e0* x, const Key_s0042b9e0* y) {
    bool r;
    if (x->a != y->a)
        r = x->a < y->a;
    else if (x->c != y->c)
        r = x->c < y->c;
    else
        r = x->b < y->b;
    return r;
}

void RbLink_s0042b9e0(TreeNode_s0042b9e0* node, TreeNode_s0042b9e0* pos, void* anchor, uint32_t left);  // 0x009216A0

struct Tree_s0042b9e0 {
    uint32_t pad0;
    uint32_t anchor[4];
    uint32_t count;
    TreeNode_s0042b9e0* AllocNode(const Key_s0042b9e0* k);                // 0x0042E290
    TreeIter_s0042b9e0* InsertNode(TreeIter_s0042b9e0* out, TreeNode_s0042b9e0* pos, const Key_s0042b9e0* key, bool forceLeft);
};

// @ 0x0042c1c0
TreeIter_s0042b9e0* Tree_s0042b9e0::InsertNode(TreeIter_s0042b9e0* out, TreeNode_s0042b9e0* pos, const Key_s0042b9e0* key, bool forceLeft) {
    // The single-letter names are load-bearing: /Od hands out frame slots by name, and
    // a = new node, c = insert-left flag, b = a dead slot in the original.
    TreeNode_s0042b9e0* a;
    uint32_t c;
    uint32_t b;
    if (forceLeft || pos == (TreeNode_s0042b9e0*)&anchor[0] || KeyLess_s0042b9e0(key, &pos->key))
        c = 0;
    else
        c = 1;
    a = AllocNode(key);
    RbLink_s0042b9e0(a, pos, &anchor[0], c);
    ++count;
    out->Set(a);
    return out;
}
}  // namespace mig_s0042b9e0

// ---- migrated from slices/s0042bfa0: lifted byte-exact vector assign ----
namespace mig_s0042bfa0 {
extern "C" void __cdecl FUN_0042e240(...);
struct C_0042f2e0_s0042bfa0 { void FUN_0042f2e0(unsigned int, unsigned int); };
struct C_004769b0_s0042bfa0 { int FUN_004769b0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_004ab450(...);
struct C_004c0b80_s0042bfa0 { int FUN_004c0b80(); };
struct C_004c2100_s0042bfa0 { void FUN_004c2100(unsigned int); };

struct D_0042bfa0 { void FUN_0042bfa0(int a4, int a8); };
// @ 0x0042bfa0
void D_0042bfa0::FUN_0042bfa0(int a4, int a8)
{
    int v_l24;
    int dead_0_15[4];
    int v_l28;
    int dead_4_35[3];
    int v_l140_62;
    int dead_3[6];
    int dead_2_17[15];
    int v_l52;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    int dead_1[2];
    int dead_6_56[4];
    int v_l192_14;
    int v_l188_19;
    int v_l184;
    int v_l180_a;
    int v_l176_26;
    int dead_5_26;
    int v_l168_20;
    int v_l164_60;
    int v_l160_c;
    int v_l156;
    if ((unsigned int)a4 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 2)) {
        ((C_0042f2e0_s0042bfa0*)(int)&v_l28)->FUN_0042f2e0((unsigned int)a4, (unsigned int)((int)this + 12));
        v_l52 = v_l28;
        v_l40 = v_l52;
        v_l48_y = v_l40;
        FUN_004ab450((unsigned int)(int)&v_l44_e, (unsigned int)v_l48_y, (unsigned int)a4, (unsigned int)a8);
        v_l24 = v_l28 + (a4 << 2);
        ((C_004c2100_s0042bfa0*)(int)this)->FUN_004c2100((unsigned int)(int)&v_l28);
        v_l140_62 = v_l28;
        for (; (unsigned int)v_l140_62 < (unsigned int)v_l24; v_l140_62 = v_l140_62 + 4) {
        }
        ((C_004c0b80_s0042bfa0*)(int)&v_l28)->FUN_004c0b80();
    } else {
        if ((unsigned int)a4 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 2)) {
            v_l168_20 = (int)(int)*(int*)((char*)(int)this + 4);
            v_l164_60 = (int)(int)*(int*)(char*)(int)this;
            v_l160_c = v_l164_60;
            v_l156 = (int)(int)*(int*)(char*)a8;
            for (; v_l160_c != v_l168_20; v_l160_c = v_l160_c + 4) {
                *(int*)(char*)v_l160_c = v_l156;
            }
            v_l192_14 = (int)(int)(a4 - (int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 2));
            v_l188_19 = (int)(int)*(int*)((char*)(int)this + 4);
            v_l176_26 = v_l188_19;
            v_l184 = v_l176_26;
            FUN_004ab450((unsigned int)(int)&v_l180_a, (unsigned int)v_l184, (unsigned int)v_l192_14, (unsigned int)a8);
            *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) + (int)((int)(a4 - (int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 2)) << 2));
        } else {
            FUN_0042e240((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)a4, (unsigned int)a8);
            ((C_004769b0_s0042bfa0*)(int)this)->FUN_004769b0((unsigned int)(int)((int)*(int*)(char*)(int)this + (a4 << 2)), (unsigned int)(int)*(int*)((char*)(int)this + 4));
        }
    }
    return;
}
}  // namespace mig_s0042bfa0

// ---- migrated from slices/s0042c2a0 ----
namespace mig_s0042c2a0 {
void __cdecl EASTL_Free(void* p);      // 0x00F47380 EASTL_allocator_deallocate

template <int N> inline void ScratchSlots() { uint32_t slots[N]; }

struct Vector3_s0042c2a0 { float x, y, z; };
struct Transform_s0042c2a0 {
    uint32_t f[14];
    Transform_s0042c2a0& operator=(const Transform_s0042c2a0&);   // 0x00537DC0
};
struct ThreadedObject_s0042c2a0 { void Release(); };   // 0x00404F90

template <class T, int kTailSlots = 11>
struct Vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator;
    T* mpFixedBuffer;

    T* DoAllocateAndCopy(unsigned int n, const T* first, const T* last);
    static T* __cdecl UninitializedCopy(const T* first, const T* last, T* dest);

    static T* CopyImpl(const T* first, const T* last, T* dest, bool, bool, bool)
    {
        for (; first != last; ++dest, ++first)
            *dest = *first;
        return dest;
    }
    static T* DoCopy(const T* first, const T* last, T* dest)
    {
        bool b2 = false, b0 = false, b1 = false;
        return CopyImpl(first, last, dest, b0, b1, b2);
    }
    static void Destruct(T* first, T* last) { for (; first < last; ++first) {} }
    static void Dealloc(void* p) { EASTL_Free(p); }
    void DoFree(T* p, unsigned int n)
    {
        if (p && p != mpFixedBuffer) {
            void* q = p;
            Dealloc(q);
        }
    }

    void assign(const T* first, const T* last, int);
};

template <class T, int kTailSlots>
void Vector<T, kTailSlots>::assign(const T* first, const T* last, int)
{
    const unsigned int n = (unsigned int)(last - first);
    if (n > (unsigned int)(mpCapacity - mpBegin)) {
        T* newBegin = DoAllocateAndCopy(n, first, last);
        ScratchSlots<10>();
        Destruct(mpBegin, mpEnd);
        DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = newBegin;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    } else if (n <= (unsigned int)(mpEnd - mpBegin)) {
        T* newEnd = DoCopy(first, last, mpBegin);
        Destruct(newEnd, mpEnd);
        mpEnd = newEnd;
    } else {
        const T* mid = first + (mpEnd - mpBegin);
        DoCopy(first, mid, mpBegin);
        mpEnd = UninitializedCopy(mid, last, mpEnd);
        ScratchSlots<kTailSlots>();
    }
}

// @ 0x0042c2a0
template void Vector<Vector3_s0042c2a0>::assign(const Vector3_s0042c2a0*, const Vector3_s0042c2a0*, int);

// @ 0x0042c500
template void Vector<Transform_s0042c2a0, 14>::assign(const Transform_s0042c2a0*, const Transform_s0042c2a0*, int);

struct DwordVector {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAllocator;
    uint32_t* mpFixedBuffer;

    uint32_t* DoAllocateAndCopy(unsigned int n, const uint32_t* first, const uint32_t* last);   // 0x0042E5B0
    static uint32_t* __cdecl UninitializedCopy(const uint32_t* first, const uint32_t* last, uint32_t* dest);   // 0x00511F70

    static uint32_t* CopyImpl(const uint32_t* first, const uint32_t* last, uint32_t* dest, bool, bool, bool)
    {
        return (uint32_t*)memcpy(dest, first, (const char*)last - (const char*)first) + (last - first);
    }
    static uint32_t* DoCopy(const uint32_t* first, const uint32_t* last, uint32_t* dest)
    {
        bool b2 = false, b0 = false, b1 = true;
        return CopyImpl(first, last, dest, b0, b1, b2);
    }
    static void Destruct(uint32_t* first, uint32_t* last) { for (; first < last; ++first) {} }
    static void Dealloc(void* p) { EASTL_Free(p); }
    void DoFree(uint32_t* p, unsigned int n)
    {
        if (p && p != mpFixedBuffer) {
            void* q = p;
            Dealloc(q);
        }
    }

    void assign(const uint32_t* first, const uint32_t* last, int);
};

// @ 0x0042c750
void DwordVector::assign(const uint32_t* first, const uint32_t* last, int)
{
    const unsigned int n = (unsigned int)(last - first);
    if (n > (unsigned int)(mpCapacity - mpBegin)) {
        uint32_t* newBegin = DoAllocateAndCopy(n, first, last);
        ScratchSlots<14>();
        Destruct(mpBegin, mpEnd);
        DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = newBegin;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    } else if (n <= (unsigned int)(mpEnd - mpBegin)) {
        uint32_t* newEnd = DoCopy(first, last, mpBegin);
        Destruct(newEnd, mpEnd);
        mpEnd = newEnd;
    } else {
        const uint32_t* mid = first + (mpEnd - mpBegin);
        DoCopy(first, mid, mpBegin);
        mpEnd = UninitializedCopy(mid, last, mpEnd);
        ScratchSlots<17>();
    }
}

typedef ThreadedObject_s0042c2a0* ObjPtr;

struct ObjPtrVector {
    ObjPtr* mpBegin;
    ObjPtr* mpEnd;
    ObjPtr* mpCapacity;
    uint32_t mAllocator;
    ObjPtr* mpFixedBuffer;

    ObjPtr* DoAllocateAndCopy(unsigned int n, const ObjPtr* first, const ObjPtr* last);   // 0x00423EF0
    static ObjPtr* __cdecl UninitializedCopy(const ObjPtr* first, const ObjPtr* last, ObjPtr* dest);   // 0x00423F50
    static ObjPtr* __cdecl CopyRange(const ObjPtr* first, const ObjPtr* last, ObjPtr* dest);   // 0x0042D4A0

    template <int kDead>
    static ObjPtr* DoCopy(const ObjPtr* first, const ObjPtr* last, ObjPtr* dest)
    {
        bool b2 = false, b0 = false;
        ScratchSlots<kDead>();
        return CopyRange(first, last, dest);
    }
    static void Destruct(ObjPtr* first, ObjPtr* last)
    {
        for (; first < last; ++first) {
            if (*first)
                (*first)->Release();
            if (OwnsStorage() & 1)
                Dealloc(first);
        }
    }
    static void Dealloc(void* p) { EASTL_Free(p); }
    static bool OwnsStorage() { return false; }
    void DoFree(ObjPtr* p, unsigned int n)
    {
        if (p && p != mpFixedBuffer) {
            void* q = p;
            Dealloc(q);
        }
    }

    void assign(const ObjPtr* first, const ObjPtr* last, int);
};

// @ 0x0042c950
void ObjPtrVector::assign(const ObjPtr* first, const ObjPtr* last, int)
{
    const unsigned int n = (unsigned int)(last - first);
    if (n > (unsigned int)(mpCapacity - mpBegin)) {
        ObjPtr* newBegin = DoAllocateAndCopy(n, first, last);
        ScratchSlots<13>();
        Destruct(mpBegin, mpEnd);
        DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = newBegin;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    } else if (n <= (unsigned int)(mpEnd - mpBegin)) {
        ObjPtr* newEnd = DoCopy<4>(first, last, mpBegin);
        ScratchSlots<3>();
        Destruct(newEnd, mpEnd);
        mpEnd = newEnd;
    } else {
        const ObjPtr* mid = first + (mpEnd - mpBegin);
        DoCopy<7>(first, mid, mpBegin);
        mpEnd = UninitializedCopy(mid, last, mpEnd);
        ScratchSlots<13>();
    }
}

struct PropertyRecord_s0042c2a0 {
    uint32_t mID;
    uint32_t mValue;
    uint16_t mType;
    uint16_t mFlags;
    void* mpObject;
    PropertyRecord_s0042c2a0(const PropertyRecord_s0042c2a0& other);   // 0x00401B80
};

struct FixedVectorA_s0042c2a0 {
    uint32_t mData[12];
    FixedVectorA_s0042c2a0(const FixedVectorA_s0042c2a0& other);   // 0x0042CCB0
};

struct FixedVectorB_s0042c2a0 {
    uint32_t mData[12];
    FixedVectorB_s0042c2a0(const FixedVectorB_s0042c2a0& other);   // 0x0042CF80
};

struct PropertyEntry_s0042c2a0 {
    PropertyRecord_s0042c2a0 mRecord;
    uint32_t mField10;
    FixedVectorA_s0042c2a0 mValuesA;
    FixedVectorB_s0042c2a0 mValuesB;

    PropertyEntry_s0042c2a0(const PropertyEntry_s0042c2a0& other);
};

// @ 0x0042cba0
PropertyEntry_s0042c2a0::PropertyEntry_s0042c2a0(const PropertyEntry_s0042c2a0& other)
    : mRecord(other.mRecord), mField10(other.mField10), mValuesA(other.mValuesA), mValuesB(other.mValuesB)
{
    uint32_t dead[13];
}
}  // namespace mig_s0042c2a0

// ---- migrated from slices/s0042cbf0 ----
namespace mig_s0042cbf0 {
typedef unsigned int size_t;
typedef unsigned short char16;

struct fwd_tag {};
struct tagq {};
struct bi_tag_s0042ccb0 : fwd_tag {};
struct ra_tag_s0042ccb0 : bi_tag_s0042ccb0 {};

extern void __cdecl EASTL_allocator_deallocate(void* p);   // 0x00f47380
inline void dealloc_wrap(void* p) { EASTL_allocator_deallocate(p); }

inline void padfn11() { uint32_t pad[11]; }
inline void padfn3() { uint32_t pad[3]; }
inline void padfn13() { uint32_t pad[13]; }
inline void padfn5() { uint32_t pad[5]; }

struct FixedAlloc {
    int mName;
    void* mpPool;
    inline FixedAlloc(void* buf) { mpPool = buf; }
    inline FixedAlloc(const FixedAlloc& o) { mpPool = o.mpPool; }
    inline void deallocate(void* p) { void* q = p; dealloc_wrap(q); }
};

template<class T>
struct VectorBase {
    T *mpBegin, *mpEnd, *mpCapacity;
    FixedAlloc mAlloc;
    inline VectorBase(const FixedAlloc& a) : mpBegin(0), mpEnd(0), mpCapacity(0), mAlloc(a) {}
};

struct Matrix34 {
    struct Row {
        float x, y, z, w;
        Row& operator=(const Row& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    };
    Row a, b, c;
    Matrix34& operator=(const Matrix34& o);
};

// @ 0x0042cbf0
Matrix34& Matrix34::operator=(const Matrix34& o) {
    a.x = o.a.x; a.y = o.a.y; a.z = o.a.z; a.w = o.a.w;
    b = o.b;
    c = o.c;
    return *this;
}

struct IdHandle { uint32_t v; };

inline IdHandle* id_copy_impl(const IdHandle* first, const IdHandle* last, IdHandle* result) {
    for (; first != last; ++result, ++first) *result = *first;
    return result;
}
inline IdHandle* id_copy(const IdHandle* first, const IdHandle* last, IdHandle* result) {
    bool x, y, z; x = false; y = false; z = false;
    return id_copy_impl(first, last, result);
}
extern IdHandle* __cdecl id_uninitialized_copy(const IdHandle* f, const IdHandle* l, IdHandle* d);  // 0x004d0b90

struct IdRange { const IdHandle* first; const IdHandle* last; };

struct FixedIdVector6 : VectorBase<IdHandle> {
    int mPad;
    IdHandle mBuffer[6];

    FixedIdVector6(const IdRange& r);
    inline void AssignRange(const IdRange& r) {
        const IdHandle* lst = r.last; const IdHandle* fst = r.first;
        ra_tag_s0042ccb0 c;
        DoAssign(fst, lst, bi_tag_s0042ccb0(c));
    }
    IdHandle* DoAllocateAndCopy(size_t n, const IdHandle* f, const IdHandle* l);   // 0x0042e350
    inline void DoFree(IdHandle* p, size_t n) { if (p && p != mAlloc.mpPool) mAlloc.deallocate(p); }
    inline void DestructRange(IdHandle* f, IdHandle* l) { for (; f < l; ++f) {} }
    void DoAssign(const IdHandle* first, const IdHandle* last, fwd_tag);
};

// @ 0x0042ccb0
FixedIdVector6::FixedIdVector6(const IdRange& r) : VectorBase<IdHandle>(FixedAlloc(mBuffer)) {
    mpEnd = mBuffer; mpBegin = mpEnd; mpCapacity = mpBegin + 6;
    AssignRange(r);
}

// @ 0x0042cd50
void FixedIdVector6::DoAssign(const IdHandle* first, const IdHandle* last, fwd_tag) {
    const size_t n = (size_t)(last - first);
    if (n > size_t(mpCapacity - mpBegin)) {
        IdHandle* const pNew = DoAllocateAndCopy(n, first, last);
        DestructRange(mpBegin, mpEnd);
        DoFree(mpBegin, size_t(mpCapacity - mpBegin));
        mpBegin = pNew; mpEnd = mpBegin + n; mpCapacity = mpEnd;
    } else if (n <= size_t(mpEnd - mpBegin)) {
        IdHandle* const pEnd = id_copy(first, last, mpBegin);
        DestructRange(pEnd, mpEnd);
        mpEnd = pEnd;
    } else {
        const IdHandle* const pMid = first + (mpEnd - mpBegin);
        IdHandle gap[10];
        id_copy(first, pMid, mpBegin);
        mpEnd = id_uninitialized_copy(pMid, last, mpEnd);
        padfn11();
    }
}

struct IRefCounted {
    virtual void AddRef();
    virtual void Release();
};
struct SmartPtr {
    IRefCounted* mp;
    ~SmartPtr() { if (mp) mp->Release(); }
};
struct HandleEntry {
    uint32_t id0, id1;
    uint16_t w0, w1;
    SmartPtr ref;
    HandleEntry& operator=(const HandleEntry& o);    // 0x00424f70
};

inline HandleEntry* entry_copy_impl(const HandleEntry* first, const HandleEntry* last, HandleEntry* result) {
    for (; first != last; ++result, ++first) *result = *first;
    return result;
}
inline HandleEntry* entry_copy(const HandleEntry* first, const HandleEntry* last, HandleEntry* result) {
    bool x, y, z; x = false; y = false; z = false;
    return entry_copy_impl(first, last, result);
}
inline HandleEntry* entry_copy_mid(const HandleEntry* first, const HandleEntry* last, HandleEntry* result) {
    bool x, y, z; x = false; y = false; z = false;
    padfn3();
    return entry_copy_impl(first, last, result);
}
extern HandleEntry* __cdecl entry_uninitialized_copy(const HandleEntry* f, const HandleEntry* l, HandleEntry* d);  // 0x0042e410

struct EntryRange { const HandleEntry* first; const HandleEntry* last; };

struct FixedEntryVector3 : VectorBase<HandleEntry> {
    int mPad;
    uint32_t mBuffer[12];

    FixedEntryVector3(const EntryRange& r);
    inline void AssignRange(const EntryRange& r) {
        const HandleEntry* lst = r.last; const HandleEntry* fst = r.first;
        ra_tag_s0042ccb0 c;
        DoAssign(fst, lst, bi_tag_s0042ccb0(c));
    }
    HandleEntry* DoAllocateAndCopy(size_t n, const HandleEntry* f, const HandleEntry* l);   // 0x0042e3b0
    inline void DoFree(HandleEntry* p, size_t n) { if (p && p != mAlloc.mpPool) mAlloc.deallocate(p); }
    inline void DestructRange(HandleEntry* f, HandleEntry* l) { for (; f < l; ++f) f->~HandleEntry(); }
    void DoAssign(const HandleEntry* first, const HandleEntry* last, fwd_tag);
};

// @ 0x0042cf80
FixedEntryVector3::FixedEntryVector3(const EntryRange& r) : VectorBase<HandleEntry>(FixedAlloc(mBuffer)) {
    mpEnd = (HandleEntry*)mBuffer; mpBegin = mpEnd; mpCapacity = mpBegin + 3;
    AssignRange(r);
}

// @ 0x0042d020
void FixedEntryVector3::DoAssign(const HandleEntry* first, const HandleEntry* last, fwd_tag) {
    const size_t n = (size_t)(last - first);
    if (n > size_t(mpCapacity - mpBegin)) {
        HandleEntry* const pNew = DoAllocateAndCopy(n, first, last);
        DestructRange(mpBegin, mpEnd);
        DoFree(mpBegin, size_t(mpCapacity - mpBegin));
        mpBegin = pNew; mpEnd = mpBegin + n; mpCapacity = mpEnd;
    } else if (n <= size_t(mpEnd - mpBegin)) {
        HandleEntry* const pEnd = entry_copy(first, last, mpBegin);
        DestructRange(pEnd, mpEnd);
        mpEnd = pEnd;
    } else {
        const HandleEntry* const pMid = first + (mpEnd - mpBegin);
        uint32_t gap[10];
        entry_copy_mid(first, pMid, mpBegin);
        mpEnd = entry_uninitialized_copy(pMid, last, mpEnd);
        padfn13();
    }
}

struct RefObj {
    int vtbl;
    int refCount;
    void Release();     // Resource::ThreadedObject::Release, 0x00404f90
    inline void AddRef() { int pad[3]; _InterlockedIncrement((long*)&refCount); }
};
struct IntrusivePtr_s0042cbf0 {
    RefObj* mp;
    inline IntrusivePtr_s0042cbf0& operator=(const IntrusivePtr_s0042cbf0& x) { return Assign(x.mp); }
    inline IntrusivePtr_s0042cbf0& Assign(RefObj* p) {
        if (p != mp) {
            RefObj* const pTemp = mp;
            if (p) p->AddRef();
            mp = p;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};

struct PtrIter { const IntrusivePtr_s0042cbf0* p; inline PtrIter(const IntrusivePtr_s0042cbf0* q) : p(q) {} };
struct IntrusivePtrCopyTrait : tagq {};
extern IntrusivePtr_s0042cbf0** __cdecl UninitCopyIntrusivePtrs(IntrusivePtr_s0042cbf0** out, PtrIter f, PtrIter l, PtrIter d, tagq);  // 0x0042e860

// @ 0x0042d520
IntrusivePtr_s0042cbf0* UninitializedCopyIntrusivePtrs(const IntrusivePtr_s0042cbf0* f, const IntrusivePtr_s0042cbf0* l, IntrusivePtr_s0042cbf0* d) {
    IntrusivePtr_s0042cbf0* r;
    IntrusivePtrCopyTrait t;
    padfn5();
    UninitCopyIntrusivePtrs(&r, PtrIter(f), PtrIter(l), PtrIter(d), t);
    return r;
}
}  // namespace mig_s0042cbf0

// ---- migrated from slices/s0042d560 ----
namespace mig_s0042d560 {
void __cdecl EASTL_allocator_deallocate(void* p);   // 0x00F47380
template <int N> inline void PadN() { uint32_t s[N]; }

struct VObj_s0042d560 { virtual void Reserved(); virtual void Release(); };
struct VRcPtr_s0042d560 {
    VObj_s0042d560* p;
    ~VRcPtr_s0042d560() { if (p) p->Release(); }
};
struct RcNode_s0042d560 {
    uint32_t key0, key1;
    VRcPtr_s0042d560 value;
    static void operator delete(void* p) { EASTL_allocator_deallocate(p); }
};
struct NodeOwner_s0042d560 {
    uint32_t pad;
    void FreeNode(RcNode_s0042d560* n);
};
inline void DeallocNode(void* q) { void* p = q; EASTL_allocator_deallocate(p); }

// @ 0x0042d560
void NodeOwner_s0042d560::FreeNode(RcNode_s0042d560* n)
{
    n->~RcNode_s0042d560();
    DeallocNode(n);
}

struct Item30_s0042d560 {
    uint32_t data[12];
    ~Item30_s0042d560();   // 0x00401F20
    static void operator delete(void* p) { EASTL_allocator_deallocate(p); }
};
struct DequeIter_s0042d560 {
    uint32_t a, b, c, d;
    DequeIter_s0042d560(const DequeIter_s0042d560& o);   // 0x00420050
};
struct Tag_s0042d560 { char c; Tag_s0042d560() : c(0) {} };

void* __cdecl DequeCopyImpl3(void* out, DequeIter_s0042d560 a, DequeIter_s0042d560 b, DequeIter_s0042d560 c);   // 0x0042EA00
void  __cdecl DequeCopyImpl2(void* out, DequeIter_s0042d560 a, DequeIter_s0042d560 b, DequeIter_s0042d560 c);   // 0x0042EA50

// @ 0x0042d690
void* DequeCopyThunk3(void* out, DequeIter_s0042d560 a, DequeIter_s0042d560 b, DequeIter_s0042d560 c)
{
    Tag_s0042d560 t1;
    Tag_s0042d560 t2;
    PadN<21>();
    DequeCopyImpl3(out, a, b, c);
    return out;
}

// @ 0x0042d6e0
void* DequeCopyThunk2(void* out, DequeIter_s0042d560 a, DequeIter_s0042d560 b, DequeIter_s0042d560 c)
{
    Tag_s0042d560 t1;
    Tag_s0042d560 t2;
    PadN<21>();
    DequeCopyImpl2(out, a, b, c);
    return out;
}

struct Iter30_s0042d560 {
    Item30_s0042d560*  cur;
    Item30_s0042d560*  begin;
    Item30_s0042d560*  end;
    Item30_s0042d560** sub;
    void SetSubarray(Item30_s0042d560** p);
    Iter30_s0042d560& Advance(int n);
};

// @ 0x0042d5c0
Iter30_s0042d560& Iter30_s0042d560::Advance(int n)
{
    unsigned offset = (cur - begin) + n;
    if (offset < 4) {
        cur += n;
    } else {
        int d = (int)(offset + 0x1000000) / 4 - 0x400000;
        SetSubarray(sub + d);
        cur = begin + (offset - d * 4);
    }
    return *this;
}

// @ 0x0042d650
void Iter30_s0042d560::SetSubarray(Item30_s0042d560** p)
{
    sub = p;
    begin = *p;
    end = begin + 4;
}

void* __cdecl AllocateRaw(void* alloc, unsigned size, unsigned align, unsigned offset);   // 0x0042DEE0

struct Deque30_s0042d560 {
    Item30_s0042d560** ptrArray;
    uint32_t ptrArraySize;
    Iter30_s0042d560 itBegin;
    Iter30_s0042d560 itEnd;
    uint32_t allocator;

    void     FreeSubarray(Item30_s0042d560* p);                 // 0x00569260
    void     DoPopBack();
    Item30_s0042d560*  AllocateSubarray();
    Item30_s0042d560** AllocatePtrArray(unsigned n);            // 0x0056A240
    void     FreePtrArray(Item30_s0042d560** p, unsigned n);    // 0x00502EB0
    void     DoReallocPtrArray(unsigned nAdditional, int side);
};

// @ 0x0042d730
void Deque30_s0042d560::DoPopBack()
{
    FreeSubarray(itEnd.begin);
    itEnd.SetSubarray(itEnd.sub - 1);
    itEnd.cur = itEnd.end - 1;
    Item30_s0042d560* p = itEnd.cur;
    p->~Item30_s0042d560();
}

// @ 0x0042d7a0
Item30_s0042d560* Deque30_s0042d560::AllocateSubarray()
{
    return (Item30_s0042d560*)AllocateRaw(&allocator, 0xc0, 4, 0);
}

inline const unsigned& MaxU(const unsigned& a, const unsigned& b) { return (a < b) ? b : a; }

// @ 0x0042d7d0
void Deque30_s0042d560::DoReallocPtrArray(unsigned nAdditionalCapacity, int allocationSide)
{
    int nSubarrays = (itEnd.sub - itBegin.sub) + 1;
    unsigned nNeed = nSubarrays + nAdditionalCapacity;
    Item30_s0042d560** pPtrArrayBegin;
    if (ptrArraySize <= nNeed * 2) {
        unsigned nNewPtrArraySize = ptrArraySize + 2 + MaxU(ptrArraySize, nAdditionalCapacity);
        Item30_s0042d560** pNewPtrArray = AllocatePtrArray(nNewPtrArraySize);
        pPtrArrayBegin = pNewPtrArray + (itBegin.sub - ptrArray) + (allocationSide == 0 ? nAdditionalCapacity : 0);
        if (ptrArray)
            memcpy(pPtrArrayBegin, itBegin.sub, (char*)(itEnd.sub + 1) - (char*)itBegin.sub);
        FreePtrArray(ptrArray, ptrArraySize);
        ptrArray = pNewPtrArray;
        ptrArraySize = nNewPtrArraySize;
    } else {
        pPtrArrayBegin = ptrArray + ((ptrArraySize - nNeed) >> 1) + (allocationSide == 0 ? nAdditionalCapacity : 0);
        if (pPtrArrayBegin < itBegin.sub)
            memcpy(pPtrArrayBegin, itBegin.sub, (char*)(itEnd.sub + 1) - (char*)itBegin.sub);
        else
            memmove(pPtrArrayBegin + nSubarrays - ((itEnd.sub + 1) - itBegin.sub), itBegin.sub,
                    (char*)(itEnd.sub + 1) - (char*)itBegin.sub);
    }
    itBegin.SetSubarray(pPtrArrayBegin);
    itEnd.SetSubarray(pPtrArrayBegin + nSubarrays - 1);
}

// ---- more from slices/s0042d560: RcVector assign, uninit copy, partial sort ----
struct ThreadedObject_s0042d990 { void Release(); };   // Resource::ThreadedObject::Release, 0x0040F360
struct RcPtr_s0042d990 {
    ThreadedObject_s0042d990* p;
    ~RcPtr_s0042d990() { if (p) p->Release(); }
};
struct RcEntry_s0042d990 {
    uint32_t key;
    RcPtr_s0042d990 obj;
    RcEntry_s0042d990& operator=(const RcEntry_s0042d990&);   // 0x0042F8B0
    static void operator delete(void* p) { EASTL_allocator_deallocate(p); }
};
RcEntry_s0042d990* __cdecl UninitCopyEntries(RcEntry_s0042d990* first, RcEntry_s0042d990* last, RcEntry_s0042d990* dest);   // 0x0042DCC0
struct RcVector_s0042d990 {
    RcEntry_s0042d990* begin;
    RcEntry_s0042d990* end;
    RcEntry_s0042d990* cap;
    RcVector_s0042d990& operator=(const RcVector_s0042d990& x);
    RcEntry_s0042d990* AllocateAndCopy(unsigned n, RcEntry_s0042d990* first, RcEntry_s0042d990* last);   // 0x0042EBA0
};
inline RcEntry_s0042d990* CopyEntries(RcEntry_s0042d990* first, RcEntry_s0042d990* last, RcEntry_s0042d990* dest)
{
    Tag_s0042d560 a, w, t3;
    uint32_t pad[6];
    RcEntry_s0042d990* out = dest;
    RcEntry_s0042d990* src = first;
    for (; src != last; ++out, ++src) *out = *src;
    return out;
}
inline void DestroyEntries(RcEntry_s0042d990* first, RcEntry_s0042d990* last)
{
    for (; first < last; ++first) first->~RcEntry_s0042d990();
}
inline void FreeEntries(RcEntry_s0042d990* p, unsigned n)
{
    if (p) { RcEntry_s0042d990* q = p; EASTL_allocator_deallocate(q); }
}

// @ 0x0042d990
RcVector_s0042d990& RcVector_s0042d990::operator=(const RcVector_s0042d990& x)
{
    if (&x != this) {
        unsigned n = x.end - x.begin;
        if (n > (unsigned)(cap - begin)) {
            RcEntry_s0042d990* newBuf = AllocateAndCopy(n, x.begin, x.end);
            PadN<12>();
            DestroyEntries(begin, end);
            FreeEntries(begin, cap - begin);
            begin = newBuf;
            cap = begin + n;
        } else if (n > (unsigned)(end - begin)) {
            CopyEntries(x.begin, x.begin + (end - begin), begin);
            UninitCopyEntries(x.begin + (end - begin), x.end, end);
            PadN<12>();
        } else {
            RcEntry_s0042d990* mid = CopyEntries(x.begin, x.end, begin);
            PadN<3>();
            DestroyEntries(mid, end);
        }
        end = begin + n;
    }
    return *this;
}

struct UTag_s0042d990 {};
RcEntry_s0042d990** __cdecl UninitCopyImpl(RcEntry_s0042d990** out, RcEntry_s0042d990* a, RcEntry_s0042d990* b, RcEntry_s0042d990* c, UTag_s0042d990 t);   // 0x0042EC30

// @ 0x0042dcc0
RcEntry_s0042d990* __cdecl UninitCopyEntries(RcEntry_s0042d990* first, RcEntry_s0042d990* last, RcEntry_s0042d990* dest)
{
    RcEntry_s0042d990* pRet;
    UTag_s0042d990 copyTag;
    UTag_s0042d990 u;
    RcEntry_s0042d990* c2 = dest;
    RcEntry_s0042d990* bb = last;
    RcEntry_s0042d990* a2 = first;
    UninitCopyImpl(&pRet, a2, bb, c2, copyTag);
    PadN<6>();
    return pRet;
}

struct Elem12_s0042dd80 { uint32_t key, b, c; };
struct Compare_s0042dd80 { char c; };
void __cdecl MakeHeap(Elem12_s0042dd80* first, Elem12_s0042dd80* last, Compare_s0042dd80 c);                                    // 0x0042EDD0
void __cdecl AdjustHeap(Elem12_s0042dd80* first, int top, int size, int node, Elem12_s0042dd80 value, Compare_s0042dd80 c);   // 0x0042EE60
inline bool Less12(const Elem12_s0042dd80& a, const Elem12_s0042dd80& b) { return a.key < b.key; }

// @ 0x0042dd80
void PartialSort(Elem12_s0042dd80* first, Elem12_s0042dd80* middle, Elem12_s0042dd80* last, Compare_s0042dd80 comp)
{
    MakeHeap(first, middle, comp);
    for (Elem12_s0042dd80* i = middle; i < last; i += 1) {
        if (Less12(*i, *first)) {
            Elem12_s0042dd80 tmp = *i;
            *i = *first;
            AdjustHeap(first, 0, middle - first, 0, tmp, comp);
        }
    }
    {
        Elem12_s0042dd80 value;
        Compare_s0042dd80 cmp = comp;
        Elem12_s0042dd80* last2 = middle;
        for (; (last2 - first) > 1; last2 -= 1) {
            value = last2[-1];
            last2[-1] = *first;
            AdjustHeap(first, 0, (last2 - first) - 1, 0, value, cmp);
        }
    }
}
}  // namespace mig_s0042d560

// ---- migrated from slices/s0042dee0: EASTL container helpers ----
namespace mig_s0042dee0 {
extern "C" long __cdecl _InterlockedIncrement(volatile long*);
#pragma intrinsic(_InterlockedIncrement)
inline void* operator new(size_t, void* p) { return p; }
inline void operator delete(void*, void*) {}
static const char kEastlAllocatorFile_s0042dee0[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
void* __cdecl EASTL_allocator_allocate(size_t n, const char* name, int flags, int a, const char* file, int line);        // 0x00F473A0
void* __cdecl EASTL_allocator_allocate_aligned(size_t n, size_t align, size_t off, const char* name, int flags, int a, const char* file, int line); // 0x00F473D0
struct Tag_s0042dee0 {};
struct Elem12_s0042dee0 { uint32_t a, b, c; };
struct Elem48_s0042dee0 { Elem48_s0042dee0(const Elem48_s0042dee0& o); uint32_t d[12]; };
struct Elem16_s0042dee0 {
    void Copy(const Elem16_s0042dee0& o);
    Elem16_s0042dee0(const Elem16_s0042dee0& o) { Copy(o); }
    uint32_t d[4];
};
struct Elem56_s0042dee0 { Elem56_s0042dee0(const Elem56_s0042dee0& o); uint32_t d[14]; };
struct Counted_s0042dee0 { uint32_t pad[16]; int refCount; void Release(); };
struct ThreadedObject_s0042dee0 {
    uint32_t pad;
    volatile long refCount;
    void AddRef() { _InterlockedIncrement(&refCount); }
    void Release();
};
template<int N> inline void padfn_s0042dee0() { uint32_t pad[N]; }
template<class T> struct It_s0042dee0 {
    T* p;
    It_s0042dee0(T* q) : p(q) {}
    T& operator*() const { return *p; }
    It_s0042dee0& operator++() { ++p; return *this; }
};
template<class T> inline bool operator!=(It_s0042dee0<T> a, It_s0042dee0<T> b) { return a.p != b.p; }
void* EASTL_Allocate(void*, size_t n, size_t align, size_t offset)
{
    void* p;
    void* q;
    if (align <= 8) {
        p = EASTL_allocator_allocate(n, "Editor", 0, 0, kEastlAllocatorFile_s0042dee0, 0xd1);
        return p;
    }
    q = EASTL_allocator_allocate_aligned(n, align, offset, "Editor", 0, 0, kEastlAllocatorFile_s0042dee0, 0xe5);
    return q;
}
template<class T, int N> __forceinline It_s0042dee0<T> uninitialized_copy_impl_s0042dee0(It_s0042dee0<T> first, It_s0042dee0<T> last, It_s0042dee0<T> dest)
{
    It_s0042dee0<T> cur(dest);
    for (; first != last; ++first, ++cur)
        ::new((void*)&*cur) T(*first);
    padfn_s0042dee0<N>();
    return cur;
}

// @ 0x0042df50
Elem48_s0042dee0* UninitializedCopy48(Elem48_s0042dee0* first, Elem48_s0042dee0* last, Elem48_s0042dee0* dest)
{
    const It_s0042dee0<Elem48_s0042dee0> i(uninitialized_copy_impl_s0042dee0<Elem48_s0042dee0, 4>(It_s0042dee0<Elem48_s0042dee0>(first), It_s0042dee0<Elem48_s0042dee0>(last), It_s0042dee0<Elem48_s0042dee0>(dest)));
    Elem48_s0042dee0* unused;
    return i.p;
}

// @ 0x0042e410
Elem16_s0042dee0* UninitializedCopy16(Elem16_s0042dee0* first, Elem16_s0042dee0* last, Elem16_s0042dee0* dest)
{
    const It_s0042dee0<Elem16_s0042dee0> i(uninitialized_copy_impl_s0042dee0<Elem16_s0042dee0, 1>(It_s0042dee0<Elem16_s0042dee0>(first), It_s0042dee0<Elem16_s0042dee0>(last), It_s0042dee0<Elem16_s0042dee0>(dest)));
    Elem16_s0042dee0* unused;
    return i.p;
}

// @ 0x0042e510
Elem56_s0042dee0* UninitializedCopy56(Elem56_s0042dee0* first, Elem56_s0042dee0* last, Elem56_s0042dee0* dest)
{
    const It_s0042dee0<Elem56_s0042dee0> i(uninitialized_copy_impl_s0042dee0<Elem56_s0042dee0, 14>(It_s0042dee0<Elem56_s0042dee0>(first), It_s0042dee0<Elem56_s0042dee0>(last), It_s0042dee0<Elem56_s0042dee0>(dest)));
    Elem56_s0042dee0* unused;
    return i.p;
}

inline Elem48_s0042dee0* uninitialized_copy_pass_s0042dee0(Elem48_s0042dee0* first, Elem48_s0042dee0* last, Elem48_s0042dee0* dest)
{
    padfn_s0042dee0<4>();
    for (; first != last; ++first, ++dest)
        ::new((void*)&*dest) Elem48_s0042dee0(*first);
    return dest;
}
inline void destroy_pass_s0042dee0(Elem48_s0042dee0* first, Elem48_s0042dee0* last, Elem48_s0042dee0* dest)
{
    for (; first != last; ++first, ++dest) {}
}
inline void destroy_pass_tagged_s0042dee0(Elem48_s0042dee0* first, Elem48_s0042dee0* last, Elem48_s0042dee0* dest)
{
    const bool b2 = false;
    destroy_pass_s0042dee0(first, last, dest);
}

// @ 0x0042dff0
Elem48_s0042dee0* UninitializedMove48(Elem48_s0042dee0* first, Elem48_s0042dee0* last, Elem48_s0042dee0* dest)
{
    Elem48_s0042dee0* dst;
    const bool b = false;
    dst = uninitialized_copy_pass_s0042dee0(first, last, dest);
    destroy_pass_tagged_s0042dee0(first, last, dest);
    return dst;
}

void MergeRuns(Elem12_s0042dee0* first1, Elem12_s0042dee0* last1, Elem12_s0042dee0* first2, Elem12_s0042dee0* last2, Elem12_s0042dee0* out, bool flag);   // 0x0042F160

// @ 0x0042e090
void MergeSortBuffer(Elem12_s0042dee0* first, Elem12_s0042dee0* last, Elem12_s0042dee0* buffer, bool flag)
{
    int count = (int)(last - first);
    if (count > 1) {
        int half = count / 2;
        Elem12_s0042dee0* mid = first + half;
        if (half > 1) {
            int quarter = half / 2;
            Elem12_s0042dee0* q = first + quarter;
            MergeSortBuffer(first, q, buffer, flag);
            MergeSortBuffer(q, mid, buffer + quarter, flag);
            MergeRuns(first, q, q, mid, buffer, flag);
        } else {
            *buffer = *first;
        }
        if (count - half > 1) {
            int threeq = (half + count) / 2;
            Elem12_s0042dee0* q = first + threeq;
            MergeSortBuffer(mid, q, buffer + half, flag);
            MergeSortBuffer(q, last, buffer + threeq, flag);
            MergeRuns(mid, q, q, last, buffer + half, flag);
        } else {
            buffer[half] = *mid;
        }
        MergeRuns(buffer, buffer + half, buffer + half, buffer + count, first, flag);
    }
}

template<class T> inline T* fill_n_impl_s0042dee0(T* first, size_t n, const T& value)
{
    const T tmp = value;
    for (; n-- > 0; ++first)
        *first = tmp;
    return first;
}

// @ 0x0042e240
uint32_t* FillN32(uint32_t* first, size_t n, const uint32_t* value)
{
    return fill_n_impl_s0042dee0(first, n, *value);
}

uint32_t* CopyRange32(uint32_t* first, uint32_t* last, uint32_t* dest);   // 0x004D0B90
uint32_t* CopyRange32b(uint32_t* first, uint32_t* last, uint32_t* dest);  // 0x00511F70
struct VecBase_s0042dee0 { uint32_t pad[3]; uint32_t allocator; };
struct Vec16Base_s0042dee0 : VecBase_s0042dee0 { Elem16_s0042dee0* AllocCopy(size_t n, Elem16_s0042dee0* first, Elem16_s0042dee0* last); };
struct Vec56Base_s0042dee0 : VecBase_s0042dee0 { Elem56_s0042dee0* AllocCopy(size_t n, Elem56_s0042dee0* first, Elem56_s0042dee0* last); };
struct Vec4Base_s0042dee0 : VecBase_s0042dee0 {
    uint32_t* AllocCopyA(size_t n, uint32_t* first, uint32_t* last);
    uint32_t* AllocCopyB(size_t n, uint32_t* first, uint32_t* last);
};
struct Vec2Base_s0042dee0 : VecBase_s0042dee0 { uint32_t* AllocCopy(size_t n, uint32_t* first, uint32_t* last); };

// @ 0x0042e350
uint32_t* Vec2Base_s0042dee0::AllocCopy(size_t n, uint32_t* first, uint32_t* last)
{
    uint32_t* p = n ? (uint32_t*)EASTL_Allocate(&allocator, n * 4, 2, 0) : 0;
    padfn_s0042dee0<11>();
    CopyRange32(first, last, p);
    return p;
}

// @ 0x0042e3b0
Elem16_s0042dee0* Vec16Base_s0042dee0::AllocCopy(size_t n, Elem16_s0042dee0* first, Elem16_s0042dee0* last)
{
    Elem16_s0042dee0* p = n ? (Elem16_s0042dee0*)EASTL_Allocate(&allocator, n * 16, 4, 0) : 0;
    padfn_s0042dee0<13>();
    UninitializedCopy16(first, last, p);
    return p;
}

// @ 0x0042e4b0
Elem56_s0042dee0* Vec56Base_s0042dee0::AllocCopy(size_t n, Elem56_s0042dee0* first, Elem56_s0042dee0* last)
{
    Elem56_s0042dee0* p = n ? (Elem56_s0042dee0*)EASTL_Allocate(&allocator, n * 56, 4, 0) : 0;
    padfn_s0042dee0<25>();
    UninitializedCopy56(first, last, p);
    return p;
}

// @ 0x0042e5b0
uint32_t* Vec4Base_s0042dee0::AllocCopyB(size_t n, uint32_t* first, uint32_t* last)
{
    uint32_t* p = n ? (uint32_t*)EASTL_Allocate(&allocator, n * 4, 4, 0) : 0;
    padfn_s0042dee0<17>();
    CopyRange32b(first, last, p);
    return p;
}

// @ 0x0042e680
void UninitializedFillN56(It_s0042dee0<Elem56_s0042dee0> first, size_t n, const Elem56_s0042dee0* value, Tag_s0042dee0)
{
    It_s0042dee0<Elem56_s0042dee0> cur(first);
    for (; n > 0; --n, ++cur)
        ::new((void*)&*cur) Elem56_s0042dee0(*value);
    padfn_s0042dee0<14>();
}

struct CountedRef_s0042dee0 {
    Counted_s0042dee0* p;
    CountedRef_s0042dee0& operator=(Counted_s0042dee0* x)
    {
        if (x != p) {
            Counted_s0042dee0* old = p;
            if (x)
                x->refCount = x->refCount + 1;
            p = x;
            if (old)
                old->Release();
        }
        padfn_s0042dee0<2>();
        return *this;
    }
};
struct ThreadedRef_s0042dee0 {
    ThreadedObject_s0042dee0* p;
    ThreadedRef_s0042dee0(const ThreadedRef_s0042dee0& o) : p(o.p)
    {
        if (p)
            p->AddRef();
    }
    ThreadedRef_s0042dee0& operator=(ThreadedObject_s0042dee0* x)
    {
        if (x != p) {
            ThreadedObject_s0042dee0* old = p;
            if (x)
                _InterlockedIncrement(&x->refCount);
            p = x;
            if (old)
                old->Release();
        }
        padfn_s0042dee0<3>();
        return *this;
    }
};
template<class R> inline R* copy_backward_impl_s0042dee0(R* first, R* last, R* dest)
{
    while (last != first) {
        --last;
        --dest;
        *dest = (*last).p;
    }
    return dest;
}

// @ 0x0042e6e0
CountedRef_s0042dee0* CopyBackwardCounted(CountedRef_s0042dee0* first, CountedRef_s0042dee0* last, CountedRef_s0042dee0* dest)
{
    const bool tag = false;
    return copy_backward_impl_s0042dee0(first, last, dest);
}

// @ 0x0042e760
ThreadedRef_s0042dee0* CopyBackwardThreaded(ThreadedRef_s0042dee0* first, ThreadedRef_s0042dee0* last, ThreadedRef_s0042dee0* dest)
{
    const bool tag = false;
    return copy_backward_impl_s0042dee0(first, last, dest);
}

// @ 0x0042e7e0
void UninitializedFillNThreaded(It_s0042dee0<ThreadedRef_s0042dee0> first, size_t n, const ThreadedRef_s0042dee0* value, Tag_s0042dee0)
{
    It_s0042dee0<ThreadedRef_s0042dee0> cur(first);
    for (; n > 0; --n, ++cur)
        ::new((void*)&*cur) ThreadedRef_s0042dee0(*value);
}
}  // namespace mig_s0042dee0

// Project placement new used by the s0042e860 slice (must be global for new-expression lookup).
inline void* operator new(unsigned int, void* p, int) { void* r = p; return r; }
inline void operator delete(void*, void*, int) {}

// ---- migrated from slices/s0042e860: EASTL range helpers (part 1) ----
namespace mig_s0042e860 {
#define PLACE_NEW_e860(p) new (p, 0)
struct Counted_s0042e860 { int mVtbl; int mRefCount; int AddRef() { return mRefCount++ + 1; } };
struct CountedPtr_s0042e860 {
    Counted_s0042e860* mp;
    CountedPtr_s0042e860(const CountedPtr_s0042e860& o) : mp(o.mp) { if (mp) mp->AddRef(); }
};
struct AtomicCounted_s0042e860 {
    int mVtbl;
    int mPad;
    int mRefCount;
    void AddRef() { _InterlockedIncrement((long*)&mRefCount); }
    void Release();
};
struct AtomicPtr_s0042e860 { AtomicCounted_s0042e860* mp; };
struct IRefCounted_s0042e860 { virtual int AddRef() = 0; virtual int Release() = 0; };
struct IntrusivePtr_s0042e860 {
    IRefCounted_s0042e860* mp;
    IntrusivePtr_s0042e860(const IntrusivePtr_s0042e860& o) : mp(o.mp) { if (mp) mp->AddRef(); }
    void Assign(IRefCounted_s0042e860* p)
    {
        if (p != mp) {
            IRefCounted_s0042e860* old = mp;
            if (p)
                p->AddRef();
            mp = p;
            if (old)
                old->Release();
        }
    }
};
struct AtomicCounted4_s0042e860 {
    int mVtbl;
    int mRefCount;
    void AddRef() { _InterlockedIncrement((long*)&mRefCount); }
};
struct AtomicPtr4_s0042e860 {
    AtomicCounted4_s0042e860* mp;
    AtomicPtr4_s0042e860(const AtomicPtr4_s0042e860& o) : mp(o.mp) { if (mp) mp->AddRef(); }
};
struct PairRec_s0042e860 { int mKey; AtomicPtr4_s0042e860 mPtr; };
struct OwnerRef_s0042e860 { IRefCounted_s0042e860* mp; ~OwnerRef_s0042e860() { if (mp) mp->Release(); } };
struct StringRec_s0042e860 { uint32_t pad[4]; StringRec_s0042e860(const StringRec_s0042e860&); };
void* __cdecl AllocatorAllocate(void* allocator, unsigned int size, unsigned int align, unsigned int offset);  // 0x0042DEE0
void __cdecl EastlDeallocate(void* p);  // 0x00F47380
template<class T> inline bool NotEqual(const T& a, const T& b) { return a != b; }
template<class T> inline T& Deref(T* p) { return *p; }

// @ 0x0042e860
CountedPtr_s0042e860** __cdecl UninitializedCopyCounted(CountedPtr_s0042e860** out, CountedPtr_s0042e860* first, CountedPtr_s0042e860* last, CountedPtr_s0042e860* dest)
{
    CountedPtr_s0042e860* cur = dest;
    for (; NotEqual(first, last); ++first, ++cur) {
        PLACE_NEW_e860(cur) CountedPtr_s0042e860(Deref(first));
    }
    *out = cur;
    return out;
}

// @ 0x0042e910
void __cdecl UninitializedFillCounted(CountedPtr_s0042e860* first, unsigned int n, CountedPtr_s0042e860* value)
{
    CountedPtr_s0042e860* p = first;
    for (; n > 0; --n, ++p) {
        PLACE_NEW_e860(p) CountedPtr_s0042e860(*value);
    }
}

struct Elem32_s0042e860 {
    uint32_t pad[7];
    OwnerRef_s0042e860 mOwner;
    static void operator delete(void* p) { EastlDeallocate(p); }
};

// @ 0x0042e9a0
Elem32_s0042e860* __cdecl DestroyElem32Range(Elem32_s0042e860* first, Elem32_s0042e860* last, Elem32_s0042e860* dest)
{
    for (; first != last; ++first, ++dest)
        first->~Elem32_s0042e860();
    return dest;
}

void __cdecl Callee42F490(StringRec_s0042e860* p, StringRec_s0042e860 a, StringRec_s0042e860 b, StringRec_s0042e860 c);  // 0x0042F490
void __cdecl Callee42F4E0(StringRec_s0042e860* p, StringRec_s0042e860 a, StringRec_s0042e860 b, StringRec_s0042e860 c);  // 0x0042F4E0
inline void FwdA0_s0042e860(StringRec_s0042e860* p, StringRec_s0042e860 a, StringRec_s0042e860 b, StringRec_s0042e860 c) { Callee42F490(p, a, b, c); }
inline void FwdA1_s0042e860(StringRec_s0042e860* p, StringRec_s0042e860 a, StringRec_s0042e860 b, StringRec_s0042e860 c) { FwdA0_s0042e860(p, a, b, c); }
inline void FwdA2_s0042e860(StringRec_s0042e860* p, StringRec_s0042e860 a, StringRec_s0042e860 b, StringRec_s0042e860 c) { FwdA1_s0042e860(p, a, b, c); }
inline void FwdA3_s0042e860(StringRec_s0042e860* p, StringRec_s0042e860 a, StringRec_s0042e860 b, StringRec_s0042e860 c) { FwdA2_s0042e860(p, a, b, c); }
inline void FwdA4_s0042e860(StringRec_s0042e860* p, StringRec_s0042e860 a, StringRec_s0042e860 b, StringRec_s0042e860 c) { FwdA3_s0042e860(p, a, b, c); }
inline void FwdA5_s0042e860(StringRec_s0042e860* p, StringRec_s0042e860 a, StringRec_s0042e860 b, StringRec_s0042e860 c) { FwdA4_s0042e860(p, a, b, c); }
inline void FwdA6_s0042e860(StringRec_s0042e860* p, StringRec_s0042e860 a, StringRec_s0042e860 b, StringRec_s0042e860 c) { FwdA5_s0042e860(p, a, b, c); }
inline void FwdB0_s0042e860(StringRec_s0042e860* p, StringRec_s0042e860 a, StringRec_s0042e860 b, StringRec_s0042e860 c) { Callee42F4E0(p, a, b, c); }
inline void FwdB1_s0042e860(StringRec_s0042e860* p, StringRec_s0042e860 a, StringRec_s0042e860 b, StringRec_s0042e860 c) { FwdB0_s0042e860(p, a, b, c); }
inline void FwdB2_s0042e860(StringRec_s0042e860* p, StringRec_s0042e860 a, StringRec_s0042e860 b, StringRec_s0042e860 c) { FwdB1_s0042e860(p, a, b, c); }
inline void FwdB3_s0042e860(StringRec_s0042e860* p, StringRec_s0042e860 a, StringRec_s0042e860 b, StringRec_s0042e860 c) { FwdB2_s0042e860(p, a, b, c); }
inline void FwdB4_s0042e860(StringRec_s0042e860* p, StringRec_s0042e860 a, StringRec_s0042e860 b, StringRec_s0042e860 c) { FwdB3_s0042e860(p, a, b, c); }
inline void FwdB5_s0042e860(StringRec_s0042e860* p, StringRec_s0042e860 a, StringRec_s0042e860 b, StringRec_s0042e860 c) { FwdB4_s0042e860(p, a, b, c); }
inline void FwdB6_s0042e860(StringRec_s0042e860* p, StringRec_s0042e860 a, StringRec_s0042e860 b, StringRec_s0042e860 c) { FwdB5_s0042e860(p, a, b, c); }

// @ 0x0042ea00
StringRec_s0042e860* __cdecl ForwardStringRecs3(StringRec_s0042e860* p, StringRec_s0042e860 a, StringRec_s0042e860 b, StringRec_s0042e860 c)
{
    FwdA6_s0042e860(p, a, b, c);
    return p;
}

// @ 0x0042ea50
StringRec_s0042e860* __cdecl ForwardStringRecs3b(StringRec_s0042e860* p, StringRec_s0042e860 a, StringRec_s0042e860 b, StringRec_s0042e860 c)
{
    FwdB6_s0042e860(p, a, b, c);
    return p;
}

// @ 0x0042eaa0
AtomicPtr_s0042e860* __cdecl CopyAssignAtomic(AtomicPtr_s0042e860* first, AtomicPtr_s0042e860* last, AtomicPtr_s0042e860* dest)
{
    bool tag = false;
    AtomicCounted_s0042e860* pNew;
    AtomicCounted_s0042e860* prev;
    AtomicPtr_s0042e860* out = dest;
    AtomicPtr_s0042e860* src = first;
    for (; src != last; ++out, ++src) {
        pNew = src->mp;
        if (pNew != out->mp) {
            prev = out->mp;
            if (pNew)
                pNew->AddRef();
            out->mp = pNew;
            if (prev)
                prev->Release();
        }
    }
    return out;
}

// @ 0x0042eb20
AtomicPtr_s0042e860* __cdecl CopyAssignAtomicBackward(AtomicPtr_s0042e860* first, AtomicPtr_s0042e860* last, AtomicPtr_s0042e860* destEnd)
{
    bool tag = false;
    AtomicCounted_s0042e860* pNew;
    AtomicCounted_s0042e860* prev;
    AtomicPtr_s0042e860* out = destEnd;
    AtomicPtr_s0042e860* src = last;
    while (src != first) {
        --src;
        --out;
        pNew = src->mp;
        if (pNew != out->mp) {
            prev = out->mp;
            if (pNew)
                pNew->AddRef();
            out->mp = pNew;
            if (prev)
                prev->Release();
        }
    }
    return out;
}
}  // namespace mig_s0042e860

// ---- migrated from slices/s0042eba0: lifted byte-exact insert ----
namespace mig_s0042eba0 {
extern "C" int __cdecl FUN_0042dee0(...);
extern "C" void __cdecl FUN_0042ec30(...);
#pragma pack(push, 1)
struct Fr0_s0042eba0 {
    int v_l64;
    int v_l60;
    int v_l56;
    int dead0[6];
    int v_l28;
    int v_l24;
    int v_l20;
    char dead1;
    char dead2;
    unsigned char v_l14;
    char dead3;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
struct D_s0042eba0 { int FUN_0042eba0(int a4, int a8, int a12); };
// @ 0x0042eba0
int D_s0042eba0::FUN_0042eba0(int a4, int a8, int a12)
{
    Fr0_s0042eba0 fb;
    fb.v_l8 = (int)(int)(a4 != 0 ? (int)(int)FUN_0042dee0((unsigned int)((int)this + 12), (unsigned int)(a4 << 3), (unsigned int)4, (unsigned int)0) : 0);
    fb.v_l64 = fb.v_l8;
    fb.v_l60 = a12;
    fb.v_l56 = a8;
    fb.v_l20 = fb.v_l64;
    fb.v_l24 = fb.v_l60;
    fb.v_l28 = fb.v_l56;
    FUN_0042ec30((unsigned int)(int)&fb.v_l12, (unsigned int)fb.v_l28, (unsigned int)fb.v_l24, (unsigned int)fb.v_l20, (unsigned int)(int)fb.v_l14);
    return fb.v_l8;
}
}  // namespace mig_s0042eba0

// ---- migrated from slices/s0042e860: EASTL range helpers (part 2) ----
namespace mig_s0042e860 {
struct PairIter_s0042e860 { PairRec_s0042e860* mp; };
struct PairAllocator_s0042e860 {
    uint32_t pad[3];
    char mAllocator[4];
    PairRec_s0042e860* AllocateCopy(unsigned int n, PairIter_s0042e860 first, PairIter_s0042e860 last);
};
PairRec_s0042e860** __cdecl UninitializedCopyPairs(PairRec_s0042e860** out, PairRec_s0042e860* first, PairRec_s0042e860* last, PairRec_s0042e860* dest, char tag);
inline void CopyPairsInner(PairIter_s0042e860 dest, PairIter_s0042e860 last, PairIter_s0042e860 first)
{
    PairRec_s0042e860* out;
    char tag;
    UninitializedCopyPairs(&out, first.mp, last.mp, dest.mp, tag);
}
inline void CopyPairsOuter(PairIter_s0042e860 dest, PairIter_s0042e860 last, PairIter_s0042e860 first)
{
    CopyPairsInner(dest, last, first);
}

// @ 0x0042ec30
PairRec_s0042e860** __cdecl UninitializedCopyPairs(PairRec_s0042e860** out, PairRec_s0042e860* first, PairRec_s0042e860* last, PairRec_s0042e860* dest)
{
    PairRec_s0042e860* cur = dest;
    for (; NotEqual(first, last); ++first, ++cur)
        PLACE_NEW_e860(cur) PairRec_s0042e860(Deref(first));
    *out = cur;
    return out;
}

// @ 0x0042ece0
void __cdecl CopyAssignIntrusive(IntrusivePtr_s0042e860* first, IntrusivePtr_s0042e860* last, IntrusivePtr_s0042e860* src)
{
    for (; first != last; ++first)
        first->Assign(src->mp);
}

// @ 0x0042ed50
void __cdecl UninitializedFillIntrusive(IntrusivePtr_s0042e860* first, unsigned int n, IntrusivePtr_s0042e860* value)
{
    IntrusivePtr_s0042e860* p = first;
    for (; n > 0; --n, ++p)
        PLACE_NEW_e860(p) IntrusivePtr_s0042e860(*value);
}

struct HeapRec_s0042e860 { uint32_t mKey, mA, mB; };
struct HeapLessFn_s0042e860 { bool operator()(const HeapRec_s0042e860& a, const HeapRec_s0042e860& b) const { return a.mKey < b.mKey; } };
void __cdecl AdjustHeap(HeapRec_s0042e860* first, int top, int len, int hole, HeapRec_s0042e860 value, HeapLessFn_s0042e860 cmp);  // 0x0042EE60

// @ 0x0042edd0
void __cdecl MakeHeap(HeapRec_s0042e860* first, HeapRec_s0042e860* last, HeapLessFn_s0042e860 cmp)
{
    int len = (int)(last - first);
    if (len >= 2) {
        int parent = (len - 2 >> 1) + 1;
        do {
            --parent;
            HeapRec_s0042e860 value = first[parent];
            AdjustHeap(first, parent, len, parent, value, cmp);
        } while (parent != 0);
    }
}
inline void PromoteHeap(HeapRec_s0042e860* first, int top, int position, HeapRec_s0042e860 value, HeapLessFn_s0042e860 cmp)
{
    int parent = (position - 1) >> 1;
    for (; position > top && cmp(first[parent], value); parent = (position - 1) >> 1) {
        first[position] = first[parent];
        position = parent;
    }
    first[position] = value;
}

// @ 0x0042ee60
void __cdecl AdjustHeap(HeapRec_s0042e860* first, int top, int len, int hole, HeapRec_s0042e860 value, HeapLessFn_s0042e860 cmp)
{
    int child = 2 * hole + 2;
    for (; child < len; child = 2 * child + 2) {
        if (cmp(first[child], first[child - 1]))
            --child;
        first[hole] = first[child];
        hole = child;
    }
    if (child == len) {
        first[hole] = first[child - 1];
        hole = child - 1;
    }
    PromoteHeap(first, top, hole, value, cmp);
}

// @ 0x0042efc0
float** __cdecl UninitializedFillFloat(float** result, float* first, unsigned int count, float* pValue)
{
    unsigned int n = count;
    float* dst = first;
    float value = *pValue;
    for (; n-- > 0; ++dst)
        *dst = value;
    *result = dst;
    return result;
}

struct Elem48_s0042e860 { uint32_t pad[12]; Elem48_s0042e860(const Elem48_s0042e860&); };
inline void padfn4_s0042e860() { uint32_t pad[4]; }

// @ 0x0042f020
Elem48_s0042e860** __cdecl UninitializedCopyElem48(Elem48_s0042e860** out, Elem48_s0042e860* first, Elem48_s0042e860* last, Elem48_s0042e860* dest)
{
    Elem48_s0042e860* cur = dest;
    for (; NotEqual(first, last); ++first, ++cur)
        PLACE_NEW_e860(cur) Elem48_s0042e860(Deref(first));
    padfn4_s0042e860();
    *out = cur;
    return out;
}

// @ 0x0042f0a0
void __cdecl UninitializedFillElem48(Elem48_s0042e860* first, unsigned int n, Elem48_s0042e860* value)
{
    Elem48_s0042e860* p = first;
    for (; n > 0; --n, ++p)
        PLACE_NEW_e860(p) Elem48_s0042e860(*value);
    padfn4_s0042e860();
}

// @ 0x0042f100
void __cdecl UninitializedFillHeapRec(HeapRec_s0042e860* first, HeapRec_s0042e860* last, HeapRec_s0042e860* value)
{
    for (HeapRec_s0042e860* p = first; p != last; ++p)
        new (p) HeapRec_s0042e860(*value);
}
}  // namespace mig_s0042e860

// ---- migrated from slices/s0042f160: EASTL algorithms ----
namespace mig_s0042f160 {
struct IRefCounted_s0042f160 { virtual int AddRef(); virtual int Release(); };
struct Alloc_s0042f160 {
    uint32_t pad;
    const char* mpName;
    Alloc_s0042f160& operator=(const Alloc_s0042f160& x)
    {
        mpName = x.mpName;
        return *this;
    }
};
struct MergeElem_s0042f160 { uint32_t key, a, b; };
inline bool LessThan(const uint32_t& a, const uint32_t& b) { return a < b; }
inline MergeElem_s0042f160* CopyLoop(const MergeElem_s0042f160* first, const MergeElem_s0042f160* last, MergeElem_s0042f160* result)
{
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}
inline MergeElem_s0042f160* CopyElems(const MergeElem_s0042f160* first, const MergeElem_s0042f160* last, MergeElem_s0042f160* result)
{
    char b = 0, a = 0, c = 0;
    return CopyLoop(first, last, result);
}

// @ 0x0042f160
MergeElem_s0042f160* MergeRanges(const MergeElem_s0042f160* first1, const MergeElem_s0042f160* last1, const MergeElem_s0042f160* first2,
                       const MergeElem_s0042f160* last2, MergeElem_s0042f160* result)
{
    while (first1 != last1 && first2 != last2) {
        if (LessThan(first2->key, first1->key)) {
            *result = *first2;
            ++first2;
        } else {
            *result = *first1;
            ++first1;
        }
        ++result;
    }
    return CopyElems(first2, last2, CopyElems(first1, last1, result));
}

void* AllocatorAllocate(Alloc_s0042f160* a, uint32_t size, uint32_t align, uint32_t offset);  // 0x0042dee0
uint32_t* UninitializedCopy(uint32_t* first, uint32_t* last, uint32_t* dest);                 // 0x00511f70
struct UIntVectorBase_s0042f160 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    Alloc_s0042f160 mAllocator;
    UIntVectorBase_s0042f160(uint32_t n, const Alloc_s0042f160& a);
};

// @ 0x0042f2e0
UIntVectorBase_s0042f160::UIntVectorBase_s0042f160(uint32_t n, const Alloc_s0042f160& a)
{
    mAllocator = a;
    mpBegin = n ? (uint32_t*)AllocatorAllocate(&mAllocator, n * 4, 4, 0) : 0;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + n;
}

struct UIntVector_s0042f160 : UIntVectorBase_s0042f160 { UIntVector_s0042f160(const UIntVector_s0042f160& x); };

// @ 0x0042f280
UIntVector_s0042f160::UIntVector_s0042f160(const UIntVector_s0042f160& x) : UIntVectorBase_s0042f160((uint32_t)(x.mpEnd - x.mpBegin), x.mAllocator)
{
    uint32_t dead[18];
    mpEnd = UninitializedCopy(x.mpBegin, x.mpEnd, mpBegin);
}

struct DequeElem_s0042f160 {
    uint32_t data[12];
    DequeElem_s0042f160& operator=(const DequeElem_s0042f160& x);  // 0x00405440
};
struct DequeIter_s0042f160 {
    DequeElem_s0042f160* mpCurrent;
    DequeElem_s0042f160* mpBegin;
    DequeElem_s0042f160* mpEnd;
    DequeElem_s0042f160** mpCurrentArrayPtr;
    DequeIter_s0042f160(const DequeIter_s0042f160& x);   // 0x00420050
    DequeElem_s0042f160& operator*() const;              // 0x005658b0
    DequeIter_s0042f160& operator++();                   // 0x004253c0
    DequeIter_s0042f160& operator--();                   // 0x0042f840
};
inline bool operator!=(const DequeIter_s0042f160& a, const DequeIter_s0042f160& b) { return a.mpCurrent != b.mpCurrent; }
DequeIter_s0042f160 DequeCopyImpl(DequeIter_s0042f160 first, DequeIter_s0042f160 last, DequeIter_s0042f160 result)
{
    uint32_t dead[20];
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}
DequeIter_s0042f160 DequeCopyBackwardImpl(DequeIter_s0042f160 first, DequeIter_s0042f160 last, DequeIter_s0042f160 result)
{
    uint32_t dead[20];
    while (last != first)
        *--result = *--last;
    return result;
}

// @ 0x0042f490
DequeIter_s0042f160 DequeCopy(DequeIter_s0042f160 first, DequeIter_s0042f160 last, DequeIter_s0042f160 result)
{
    char tag = 0;
    uint32_t dead[10];
    uint32_t dead2[10];
    return DequeCopyImpl(first, last, result);
}

// @ 0x0042f4e0
DequeIter_s0042f160 DequeCopyBackward(DequeIter_s0042f160 first, DequeIter_s0042f160 last, DequeIter_s0042f160 result)
{
    char tag = 0;
    uint32_t dead[10];
    uint32_t dead2[10];
    return DequeCopyBackwardImpl(first, last, result);
}

struct WString_s0042f160 {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    Alloc_s0042f160 mAllocator;
    WString_s0042f160(const WString_s0042f160& x);
    void AllocateSelf(const uint16_t* b, const uint16_t* e);  // 0x00423820
};

// @ 0x0042f7e0
WString_s0042f160::WString_s0042f160(const WString_s0042f160& x)
{
    mpBegin = 0;
    mpEnd = 0;
    mpCapacity = 0;
    mAllocator = x.mAllocator;
    AllocateSelf(x.mpBegin, x.mpEnd);
}
}  // namespace mig_s0042f160
