// src/game/SPBake/_at_004e0000.cpp -- migrated from slice(s) s004e88a0, s004e7990, s004e6c60, s004e5d00 by tools/migrate/rewrite.py
// Object file: SPBake/_at_004e0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPEditorVerbIconData.h"
#define _CRTIMP
#include <math.h>
#undef _CRTIMP
#include "SP/cSpeciesProfile.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/Accessor.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
struct OwnPtrV1 {  // defined in SPGonzago/SPBlobShadow.cpp
    OwnPtrV1* Reset();  // 0x0041d870
};
struct IconVec;
struct VerbOwner;
void Collect6720(VerbOwner*, IconVec*);  // 0x004e6720
struct RefVec_s004e_7990;
extern "C" void FillRefVec18(RefVec_s004e_7990*, unsigned int) throw(...);  // 0x004e7990
struct VerbObject2;
void AccumulateVerbIconData(VerbObject2*, int*, unsigned int*);  // 0x004e5960
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);  // 0x0042dee0
void __cdecl EASTL_allocator_deallocate(void* p);  // 0x00f47380
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
// Placement new used by the migrated EASTL container instantiations below.
inline void* operator new(unsigned int, void* p) { return p; }

// ---- items of slice s004e5d00 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0xf473a0
typedef SP::cPropertyList PropertyList;
template <class T> struct AutoRefCount {
    T* mp;
    AutoRefCount() : mp(0) {}
    AutoRefCount(T* p) : mp(p) { if (mp) mp->AddRef(); }
    ~AutoRefCount() { if (mp) mp->Release(); }
    T** AsPPVoidParam() { if (mp) { T* t = mp; mp = 0; t->Release(); } return &mp; }
};
struct PropListRef {
    PropertyList* mp;
    PropListRef(PropertyList* p) : mp(p) { if (mp) mp->AddRef(); }
    ~PropListRef() { if (mp) mp->Release(); }
};
struct CapabilityManager {
    static uint32_t __cdecl GetPropIDForAbility(uint32_t id, int flag);  // 0x00459370
};
struct cSPEditorVerbIconData {
    cSPEditorVerbIconData();        // 0x005e5a70
    virtual void AddRef();          // +0
    virtual void Release();         // +4
    virtual void v2();
    virtual void v3();
    virtual void SetPropertyList(PropertyList* pl); // +0x10
    char pad[0x14];
    float mLevel;                   // +0x18
    float mMaxLevel;                // +0x1c
    char pad2[0xc4 - 0x20];
};
typedef AutoRefCount<cSPEditorVerbIconData> VerbIconRef;
struct IconVec {                    // eastl::vector<AutoRefCount<cSPEditorVerbIconData>>
    void* mpBegin; void* mpEnd; void* mpCap; uint32_t mAlloc;
    void push_back(const VerbIconRef& r);   // 0x004b54b0
};
struct VerbFlags {
    uint32_t mBits;
    VerbFlags() { mBits = 0; mBits = 0; }
    bool test(uint32_t n) const {
        if (n < 3) {
            uint32_t w = mBits;
            return (w & (1u << (n % 32))) != 0;
        }
        return false;
    }
};
struct AllocTag { AllocTag() {} };
struct sp_vector_allocator {
    uint32_t m;
    sp_vector_allocator(const AllocTag&);   // 0x00429360
};
struct IdVec {
    typedef int T;
    int* mpBegin;
    int* mpEnd;
    int* mpCap;
    sp_vector_allocator mAlloc;
    IdVec(const AllocTag& tag = AllocTag()) : mpBegin(0), mpEnd(0), mpCap(0), mAlloc(tag) {}
    int* begin() { return mpBegin; }
    int* end() { return mpEnd; }
    ~IdVec() { DoDestroy(mpBegin, mpEnd); DoFree(); }
    static void DoDestroy(int* first, int* last) { for (; first < last; ++first) first->~T(); }
    void DoFree();                          // 0x00425990
    void push_back(const int& v);      // 0x00454860
};
template <class It, class T> inline It find(It first, It last, const T& v) {
    while (first != last && *first != v) ++first;
    return first;
}
struct VerbEntry {                  // 0x1d8-byte records at owner+0x98
    uint32_t mGroupID;              // +0
    uint32_t mPropID;               // +4
    uint32_t pad8;
    int mAltIndex;                  // +0xc
    char pad[0x1d8 - 0x10];
};
struct EntryVec {
    VerbEntry* mpBegin;
    VerbEntry* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    VerbEntry& operator[](int i) { return mpBegin[i]; }
};
struct EntryOwner {
    char pad[0x98];
    EntryVec mEntries;              // +0x98
};
struct RefVec {
    void* mBegin;
    void* mEnd;
    void* mCap;
    uint32_t mAlloc[2];                  // allocator storage; vector size is 0x14
    RefVec() { mBegin = 0; mEnd = 0; mCap = 0; }
    ~RefVec();
};
struct VerbSink {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void Deliver(RefVec* v); // vtable +0x14
};
void BuildVerbCapabilities(IconVec* out, VerbFlags* flags); // 0x004e5d00
// ---- items of slice s004e5d00 end

// ---- items of slice s004e6c60 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kZero;   // 0x01485378
struct PctItem {
    char  pad[0x18];
    float amount;     // +0x18
    float pad2;
    float pct;        // +0x20
};
void* __cdecl operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line) throw();  // 0x00f473a0
struct IRefObj {
    virtual int AddRef();
    virtual int Release();
};
template <class T> struct AutoRefCount_s004e_6c60 {
    T* mpObject;
    AutoRefCount_s004e_6c60(T* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s004e_6c60() { if (mpObject) mpObject->Release(); }
    T** GetAddress()
    {
        if (mpObject) {
            T* p = mpObject;
            mpObject = 0;
            p->Release();
        }
        return &mpObject;
    }
};
struct cSPEditorVerbIconData_s004e_6c60 : IRefObj {
    virtual void v02();
    virtual void v03();
    virtual void SetIcon(IRefObj* icon);     // vtable +0x10
    char mPad04[0x18 - 4];                   // +0x04
    float mValue;                            // +0x18
    float mMax;                              // +0x1c
    uint32_t mPad20;                         // +0x20
    uint32_t mKind;                          // +0x24
    char mPad28[0x4d - 0x28];                // +0x28
    bool mClamp;                             // +0x4d
    char mPad4e[0xc4 - 0x4e];                // +0x4e
    cSPEditorVerbIconData_s004e_6c60();                 // 0x005e5a70
};
struct RefVec_s004e_6c60 {
    AutoRefCount_s004e_6c60<cSPEditorVerbIconData_s004e_6c60>* mBegin;   // +0
    AutoRefCount_s004e_6c60<cSPEditorVerbIconData_s004e_6c60>* mEnd;     // +4
    AutoRefCount_s004e_6c60<cSPEditorVerbIconData_s004e_6c60>* mCap;     // +8
    uint32_t mAlloc[2];
    void push_back(const AutoRefCount_s004e_6c60<cSPEditorVerbIconData_s004e_6c60>& r);   // 0x004b54b0
};
struct IPropertyManager {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
    virtual void GetProperty(uint32_t propId, uint32_t typeId, IRefObj** out);   // vtable +0x2c
};
struct CapabilityManager_s004e_6c60 {
    static uint32_t GetPropIDForAbility(uint32_t abilityId, int flag);   // 0x00459370
};
struct Entry8 {
    uint32_t mID;        // +0
    float mAmount;       // +4
};
struct EntryVec_s004e_6c60 {
    Entry8* mBegin;      // +0
    Entry8* mEnd;        // +4
    Entry8* mCap;        // +8
    uint32_t mAlloc[2];
};
// ---- items of slice s004e6c60 end


// ---- items of slice s004e7990 begin (TODO(rewrite): local stubs, replace by canonical classes)
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
template <class T> struct AutoRefCount_s004e_7990 {
    T* mpObject;
    AutoRefCount_s004e_7990(T* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s004e_7990() { if (mpObject) mpObject->Release(); }
    // Releases any held object and returns the out-param slot (0x0041d870).
    T** GetAddress()
    {
        if (mpObject) {
            T* p = mpObject;
            mpObject = 0;
            p->Release();
        }
        return &mpObject;
    }
    AutoRefCount_s004e_7990& operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
struct cSPEditorVerbIconData_s004e_7990 {
    virtual int AddRef();
    virtual int Release();
    virtual void v02();
    virtual void v03();
    virtual void SetIcon(IRefObj* icon);     // vtable +0x10
    char pad04[0x18 - 4];
    float mValue;                            // +0x18
    char pad1c[0xc4 - 0x1c];
    cSPEditorVerbIconData_s004e_7990();                 // 0x005e5a70
};
struct RefVec_s004e_7990 {
    AutoRefCount_s004e_7990<cSPEditorVerbIconData_s004e_7990>* mBegin; // +0
    AutoRefCount_s004e_7990<cSPEditorVerbIconData_s004e_7990>* mEnd;   // +4
    AutoRefCount_s004e_7990<cSPEditorVerbIconData_s004e_7990>* mCap;   // +8
    uint32_t mAlloc[2];                          // uninitialised allocator dwords (vector is 0x14 bytes)
    RefVec_s004e_7990() { mBegin = 0; mEnd = 0; mCap = 0; }
    ~RefVec_s004e_7990();                                            // 0x004b5440
    void push_back(const AutoRefCount_s004e_7990<cSPEditorVerbIconData_s004e_7990>& r);   // 0x004b54b0
    void resize(int n);                                   // 0x00421bf0 (IPtrVec::resize)
    AutoRefCount_s004e_7990<cSPEditorVerbIconData_s004e_7990>& operator[](int i) { return mBegin[i]; }
};
struct VerbSink_s004e_7990 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void Deliver(RefVec_s004e_7990* v); // vtable +0x14
};
struct EntryOwner_s004e_7990 {
    char pad[0x18];
    uint32_t mKey;                                        // +0x18
    uint32_t GetKey() { return mKey; }
};
// ---- items of slice s004e7990 end

// ---- items of slice s004e88a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_015da588 = 0.0f; // 0x015da588
float g_015da58c = 0.0f; // 0x015da58c
float g_015da590 = 0.0f; // 0x015da590
struct Key5 {
    int m0, m1, m2, m3, m4;
};
struct NodeAlloc {
    char pad[0x18];
    Key5* Allocate(const Key5* rp); // @ 0x004e8d30
};
struct RefVtbl {
    void (__thiscall* mAddRef)(void* self);              // +0x00
    void (__thiscall* mRelease)(void* self);             // +0x04
    void (__thiscall* mSlot08)(void* self);              // +0x08
    void (__thiscall* mGetBasis)(void* self, void* out); // +0x0c
};
struct RefObj {
    RefVtbl* mVtbl; // +0x00
};
struct BuildVtbl {
    void* mSlots[0x114 / 4];                                                   // +0x00..+0x110
    char (__thiscall* mBuild)(void* self, void* a, int b, void** out, char c); // +0x114
};
struct RenderObj {
    BuildVtbl* mVtbl;      // +0x00
    uint32_t   mPad04[3];  // +0x04
    void*      mp10;       // +0x10
    uint32_t   mPad14;     // +0x14
    void*      mp18;       // +0x18
    uint32_t   mPad1c[11]; // +0x1c
    Vector3    mVec48;     // +0x48
    uint32_t   mPad54[97]; // +0x54
    float      mf1d8;      // +0x1d8
};
extern Matrix33 g_015da458; // 0x015da458
struct RWXform {
    RenderObj* mp00;   // +0x00  (render object)
    void*      mp04;   // +0x04  (refcounted object)
    Vector3    mVec08; // +0x08
    Vector3    mVec14; // +0x14
    Matrix33   mMat20; // +0x20
    int        mInt44; // +0x44
    char       mChar48;// +0x48

    RWXform();                                                                              // @ 0x004e8f70
    void Build(RenderObj* a0, void* a1, float fx, float fy, float fz, void* a5, void* a6);  // @ 0x004e9050
    char Attach(RenderObj* a0, int a1, char a2);                                            // @ 0x004e9500
};
// ---- items of slice s004e88a0 end

// ---- items of slice s004e01d0 begin (self-contained EASTL instantiations; stand-ins renamed to avoid header copies)
namespace mig_s004e01d0 {
#pragma pack(push, 4)

template <int N> inline void ScratchSlots_s004e01d0() { uint32_t s[N]; }

inline void* operator new(unsigned int, void* p) { return p; }

void EASTLFree(void* p);                                                         // 0x00F47380
void* EASTLAlloc(void* allocator, uint32_t n, uint32_t align, uint32_t offset);  // 0x0042DEE0
extern "C" void* memcpy(void* dst, const void* src, unsigned int n);
#pragma intrinsic(memcpy)

namespace EA {
template <class T> class RefCountTemplate {
public:
    virtual ~RefCountTemplate();
    int AddRef() { return mnRefCount++ + 1; }
    int Release();   // 0x00453540
    T mnRefCount;
};
template <class T> class AutoRefCount {
public:
    AutoRefCount(T* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    AutoRefCount(const AutoRefCount& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    T* mpObject;
};
namespace ResourceMan {
class Key { public:
    uint32_t mInstance;
    uint32_t mType;
    uint32_t mGroup;
};
inline bool operator==(const Key& a, const Key& b) { return a.mInstance == b.mInstance && a.mType == b.mType && a.mGroup == b.mGroup; }
struct KeyHash_s004e01d0 { uint32_t operator()(const Key& k) const { return k.mInstance ^ k.mGroup; } };
} }
using EA::ResourceMan::Key;

namespace eastl {

struct sp_vector_allocator_s004e01d0 {
    const char* mpName;
    uint32_t mFlags;
};

template <class T> inline void destruct(T*, T*) {}
template <class T> inline T* copy_memcpy(T* first, T* last, T* result)
{
    return (T*)((last - first) * sizeof(T) + (char*)memcpy(result, first, (char*)last - (char*)first));
}
template <class T> inline T* uninitialized_copy_ptr(T* first, T* last, T* result)
{
    const bool bA = true;
    T* p = copy_memcpy(first, last, result);
    const bool bB = true;
    return p;
}

template <class T> class vector { public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator_s004e01d0 mAllocator;

    T* DoAllocate(uint32_t n) { return n ? (T*)EASTLAlloc(&mAllocator, n * sizeof(T), 4, 0) : 0; }
    void DoFree(T* p, uint32_t n) { if (p) deallocate(p, n * sizeof(T)); }
    static void deallocate(void* p, uint32_t) { if (*((uint32_t*)p - 1)) FreeBlock(p); }
    static void FreeBlock(void* p) { void* pBlock = p; EASTLFree(pBlock); }
    void DoInsertValue(T* position, const T& value);
    void reserve(uint32_t n);
    void push_back(const T& value);
};

template <class T> struct equal_to_s004e01d0 { bool operator()(const T& a, const T& b) const { return a == b; } };
template <class T> struct hash { uint32_t operator()(T val) const { return (uint32_t)val; } };
struct mod_range_hashing { uint32_t operator()(uint32_t r, uint32_t n) const { return r % n; } };
struct default_ranged_hash {};
template <class P> struct use_first_s004e01d0 {};
struct true_type {};

struct prime_rehash_policy_s004e01d0 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
    prime_rehash_policy_s004e01d0(float fMaxLoadFactor = 1.f) : mfMaxLoadFactor(fMaxLoadFactor), mfGrowthFactor(2.f), mnNextResize(0) {}
    static uint32_t GetPrevBucketCountOnly(uint32_t nBucketCountHint);   // 0x00921340
    uint32_t GetNextBucketCount(uint32_t nBucketCountHint) const;        // 0x00921360
    uint32_t GetBucketCount(uint32_t nElementCount) const;               // 0x009213C0
};

template <class Node> struct hashtable_iterator_base {
    Node* mpNode;
    Node** mpBucket;
    hashtable_iterator_base(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    void increment() {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
};
template <class Node> struct hashtable_iterator : public hashtable_iterator_base<Node> {
    hashtable_iterator(Node* pNode = 0, Node** pBucket = 0) : hashtable_iterator_base<Node>(pNode, pBucket) {}
    hashtable_iterator(Node** pBucket) : hashtable_iterator_base<Node>(*pBucket, pBucket) {}
    hashtable_iterator(const hashtable_iterator& x) : hashtable_iterator_base<Node>(x.mpNode, x.mpBucket) {}
    hashtable_iterator& operator++() { this->increment(); return *this; }
};
template <class Node> struct hashtable_const_iterator : public hashtable_iterator_base<Node> {
    hashtable_const_iterator(Node* pNode = 0, Node** pBucket = 0) : hashtable_iterator_base<Node>(pNode, pBucket) {}
    hashtable_const_iterator(Node** pBucket) : hashtable_iterator_base<Node>(*pBucket, pBucket) {}
};
template <class Node> inline bool operator!=(const hashtable_iterator_base<Node>& a, const hashtable_iterator_base<Node>& b) { return a.mpNode != b.mpNode; }

template <class Node> struct insert_return_type {
    hashtable_iterator<Node> first;
    bool second;
};

class allocator_s004e01d0 { public:
    void deallocate(void* p, uint32_t) { void* const pMemory = p; EASTLFree(pMemory); }
};

extern void* gpEmptyBucketArray[2];                  // 0x0154DF28
struct Link { Link* mpNext; };
struct fixed_pool_base {
    Link* mpHead;
    Link* mpNext;
    void init(void* pMemory, uint32_t memorySize, uint32_t nodeSize, uint32_t alignment, uint32_t alignmentOffset); // 0x00921260
};
class fixed_pool_with_overflow : public fixed_pool_base { public:
    void* mpPoolBegin;
    void* mpCapacity;
    uint32_t mnNodeSize;
    static void OverflowFree(void* p, uint32_t n) { (void)&n; void* const pMemory = p; EASTLFree(pMemory); }
};
class fixed_hashtable_allocator { public:
    fixed_pool_with_overflow mPool;
    void* mpBucketBuffer;
    fixed_hashtable_allocator(void* pNodeBuffer, uint32_t nodeBufferSize, uint32_t nodeSize, void* pBucketBuffer) {
        mPool.mpHead = 0;
        mPool.init(pNodeBuffer, nodeBufferSize, nodeSize, 4, 0);
        mPool.mpPoolBegin = pNodeBuffer;
        mPool.mpCapacity = (char*)pNodeBuffer + nodeBufferSize;
        mPool.mnNodeSize = nodeSize;
        mpBucketBuffer = pBucketBuffer;
    }
    fixed_hashtable_allocator(const fixed_hashtable_allocator& x);   // 0x004E2F20
    void deallocate(void* p, uint32_t) {
        if (p != mpBucketBuffer) {
            if ((p >= mPool.mpPoolBegin) && (p < mPool.mpCapacity)) {
                ((Link*)p)->mpNext = mPool.mpHead;
                mPool.mpHead = (Link*)p;
            } else
                fixed_pool_with_overflow::OverflowFree(p, mPool.mnNodeSize);
        }
    }
};

template <class K, class V> struct pair {
    K first;
    V second;
    pair(const K& x, const V& y) : first(x), second(y) {}
};

template <class K, class V> struct hash_node_s004e01d0 {
    pair<K, V> mValue;
    hash_node_s004e01d0* mpNext;
};

template <class K, class V, class H, class A> class hashtable {
public:
    typedef hash_node_s004e01d0<K, V> node_type;
    typedef hashtable_iterator<node_type> iterator;
    typedef hashtable_const_iterator<node_type> const_iterator;
    typedef pair<K, V> value_type;

    hashtable(uint32_t nBucketCount, const H& h1, const mod_range_hashing& h2, const default_ranged_hash& h,
              const equal_to_s004e01d0<K>& eq, const use_first_s004e01d0<value_type>& ek, const A& allocator);
    ~hashtable();

    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    iterator find(const K& k);
    const_iterator find_const(const K& k);
    insert_return_type<node_type> DoInsertValue(const value_type& value, true_type);
    insert_return_type<node_type> insert(const value_type& value) { return DoInsertValue(value, true_type()); }
    uint32_t erase(const K& k);
    iterator erase(iterator i);
    void set_max_load_factor(float fMaxLoadFactor);
    void rehash_policy(const prime_rehash_policy_s004e01d0& rehashPolicy) {
        mRehashPolicy = rehashPolicy;
        const uint32_t nBuckets = rehashPolicy.GetBucketCount((uint32_t)mnElementCount);
        if (nBuckets > mnBucketCount)
            DoRehash(nBuckets);
    }
    void reset() {
        ScratchSlots_s004e01d0<1>();
        mnBucketCount = 1;
        mpBucketArray = (node_type**)&gpEmptyBucketArray[0];
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
    void clear() {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
    void DoFreeBuckets(node_type** pBucketArray, uint32_t n) {
        if (n > 1)
            mAllocator.deallocate(pBucketArray, (n + 1) * sizeof(node_type*));
    }
    void DoFreeNode(node_type* pNode) { mAllocator.deallocate(pNode, sizeof(node_type)); }
    void DoFreeNodes(node_type** pBucketArray, uint32_t n);
    node_type** DoAllocateBuckets(uint32_t n);
    void DoRehash(uint32_t nBucketCount);
    uint32_t get_hash_code(const K& key) const { return (uint32_t)m_h1(key); }
    uint32_t bucket_index(const K&, uint32_t c, uint32_t n) const { return (uint32_t)m_h2(c, n); }
    bool compare(const K& k, uint32_t, node_type* pNode) const { return m_equal(k, pNode->mValue.first); }
    node_type* DoFindNode(node_type* pNode, const K& k, uint32_t c) const {
        for (; pNode; pNode = pNode->mpNext) {
            if (compare(k, c, pNode))
                return pNode;
        }
        return 0;
    }

    use_first_s004e01d0<value_type> m_extract;   // 0x00
    equal_to_s004e01d0<K> m_equal;               // 0x01
    H m_h1;                            // 0x02
    mod_range_hashing m_h2;            // 0x03
    node_type** mpBucketArray;         // 0x04
    uint32_t mnBucketCount;            // 0x08
    uint32_t mnElementCount;           // 0x0C
    prime_rehash_policy_s004e01d0 mRehashPolicy; // 0x10
    A mAllocator;                      // 0x1C
};

template <class K, class V, class H, class A>
typename hashtable<K, V, H, A>::iterator hashtable<K, V, H, A>::find(const K& k)
{
    const uint32_t c = get_hash_code(k);
    const uint32_t n = (uint32_t)bucket_index(k, c, (uint32_t)mnBucketCount);
    node_type* const pNode = DoFindNode(mpBucketArray[n], k, c);
    return pNode ? iterator(pNode, mpBucketArray + n) : iterator(mpBucketArray + mnBucketCount);
}

template <class K, class V, class H, class A>
typename hashtable<K, V, H, A>::const_iterator hashtable<K, V, H, A>::find_const(const K& k)
{
    const uint32_t c = get_hash_code(k);
    const uint32_t n = (uint32_t)bucket_index(k, c, (uint32_t)mnBucketCount);
    node_type* const pNode = DoFindNode(mpBucketArray[n], k, c);
    return pNode ? const_iterator(pNode, mpBucketArray + n) : const_iterator(mpBucketArray + mnBucketCount);
}

template <class K, class V, class H, class A>
uint32_t hashtable<K, V, H, A>::erase(const K& k)
{
    const uint32_t c = get_hash_code(k);
    const uint32_t n = (uint32_t)bucket_index(k, c, (uint32_t)mnBucketCount);
    const uint32_t nElementCountSaved = mnElementCount;
    node_type** pBucketArray = mpBucketArray + n;
    while (*pBucketArray && !compare(k, c, *pBucketArray))
        pBucketArray = &(*pBucketArray)->mpNext;
    while (*pBucketArray && compare(k, c, *pBucketArray)) {
        node_type* const pNode = *pBucketArray;
        *pBucketArray = pNode->mpNext;
        DoFreeNode(pNode);
        --mnElementCount;
    }
    return nElementCountSaved - mnElementCount;
}

template <class K, class V, class H, class A>
typename hashtable<K, V, H, A>::iterator hashtable<K, V, H, A>::erase(iterator i)
{
    iterator iNext(i);
    ++iNext;
    node_type* pNode = i.mpNode;
    node_type* pNodeCurrent = *i.mpBucket;
    if (pNodeCurrent == pNode)
        *i.mpBucket = pNodeCurrent->mpNext;
    else {
        node_type* pNodeNext = pNodeCurrent->mpNext;
        while (pNodeNext != pNode) {
            pNodeCurrent = pNodeNext;
            pNodeNext = pNodeCurrent->mpNext;
        }
        pNodeCurrent->mpNext = pNodeNext->mpNext;
    }
    DoFreeNode(pNode);
    --mnElementCount;
    return iNext;
}

template <class K, class V, class H, class A>
hashtable<K, V, H, A>::hashtable(uint32_t nBucketCount, const H& h1, const mod_range_hashing& h2, const default_ranged_hash& h,
                                 const equal_to_s004e01d0<K>& eq, const use_first_s004e01d0<value_type>& ek, const A& allocator)
    : mnBucketCount(0), mnElementCount(0), mRehashPolicy(), mAllocator(allocator)
{
    if (nBucketCount < 2)
        reset();
    else {
        mnBucketCount = (uint32_t)mRehashPolicy.GetNextBucketCount((uint32_t)nBucketCount);
        mpBucketArray = DoAllocateBuckets(mnBucketCount);
    }
}

template <class K, class V, class H, class A>
hashtable<K, V, H, A>::~hashtable()
{
    clear();
    DoFreeBuckets(mpBucketArray, mnBucketCount);
}

template <class K, class V, class H, class A>
void hashtable<K, V, H, A>::set_max_load_factor(float fMaxLoadFactor)
{
    hashtable* const pThis = this;
    pThis->rehash_policy(prime_rehash_policy_s004e01d0(fMaxLoadFactor));
}

template <class K, class V, class H, class A> class hash_map : public hashtable<K, V, H, A> {
public:
    typedef hashtable<K, V, H, A> base_type;
    typedef typename base_type::iterator iterator;
    typedef typename base_type::value_type value_type;
    hash_map(uint32_t nBucketCount, const H& hashFunction, const equal_to_s004e01d0<K>& predicate, const A& allocator)
        : base_type(nBucketCount, hashFunction, mod_range_hashing(), default_ranged_hash(), predicate,
                    use_first_s004e01d0<value_type>(), allocator) {}
    V& operator[](const K& key);
};

template <class V> struct OperatorIndexSlots { enum { N = 13 }; };
template <class V> struct OperatorIndexSlots<V*> { enum { N = 12 }; };

template <class K, class V, class H, class A>
V& hash_map<K, V, H, A>::operator[](const K& key)
{
    ScratchSlots_s004e01d0<OperatorIndexSlots<V>::N>();
    iterator it = base_type::find(key);
    if (it != base_type::end())
        return (*it.mpNode).mValue.second;
    return (*base_type::insert(value_type(key, V())).first.mpNode).mValue.second;
}

} // namespace eastl

struct PartLayout {
    uint32_t mFields[3];
    float mScale;
    float mWeight;
    PartLayout() { mFields[0] = 0; mFields[1] = 0; mFields[2] = 0; mScale = 1.0f; mWeight = 1.0f; }
};

namespace SP {
class cSpeciesProfile_s004e01d0;
struct cSpeciesArchetype_s004e01d0 { private:
public:
    cSpeciesArchetype_s004e01d0();                               // 0x004DA440
    cSpeciesArchetype_s004e01d0(const cSpeciesArchetype_s004e01d0& x);     // 0x004E1CB0
    ~cSpeciesArchetype_s004e01d0();                              // 0x004DB1B0
    uint32_t mData[0x110];
};
class cTextureInstance_s004e01d0;
class cEditorEvent : public EA::RefCountTemplate<int> {
public:
    uint32_t mSubType;   // 0x08
    uint32_t mType;      // 0x0C
    uint32_t pad10[0x29];
    uint32_t mValue;     // 0xB4
};
}

namespace eastl {
typedef hashtable<uint32_t, PartLayout, hash<uint32_t>, fixed_hashtable_allocator> PartLayoutTable;
typedef hash_map<uint32_t, PartLayout, hash<uint32_t>, fixed_hashtable_allocator> PartLayoutMap;
typedef hash_map<Key, SP::cSpeciesProfile_s004e01d0*, EA::ResourceMan::KeyHash_s004e01d0, allocator_s004e01d0> SpeciesMap;
typedef hash_map<uint32_t, SP::cSpeciesArchetype_s004e01d0, hash<uint32_t>, allocator_s004e01d0> ArchetypeMap;

class fixed_hash_map_PartLayout : public PartLayoutMap {
public:
    fixed_hash_map_PartLayout(const hash<uint32_t>& hashFunction, const equal_to_s004e01d0<uint32_t>& predicate);
    void* mBucketBuffer[34];          // 0x34
    char mNodeBuffer[0x380];          // 0xBC
};
}

namespace eastl {
// @ 0x004e0400 ??A?$hash_map@IUPartLayout@@
// @ 0x004e0700 ??0?$hash_map@IUPartLayout@@
template class hash_map<uint32_t, PartLayout, hash<uint32_t>, fixed_hashtable_allocator>;
// @ 0x004e0750 ?set_max_load_factor@?$hashtable@IUPartLayout@@
// @ 0x004e0990 hashtable<uint32_t,PartLayout,...>::hashtable
// @ 0x004e0a60 hashtable<uint32_t,PartLayout,...>::~hashtable
// @ 0x004e0b00 hashtable<uint32_t,PartLayout,...>::find_const
// @ 0x004e0be0 hashtable<uint32_t,PartLayout,...>::find
template class hashtable<uint32_t, PartLayout, hash<uint32_t>, fixed_hashtable_allocator>;
// @ 0x004e0560 ??A?$hash_map@UKey@ResourceMan@EA@@
template class hash_map<Key, SP::cSpeciesProfile_s004e01d0*, EA::ResourceMan::KeyHash_s004e01d0, allocator_s004e01d0>;
// @ 0x004e0f80 find(Key)
// @ 0x004e10a0 erase(Key)
// @ 0x004e11e0 erase(iterator)
template class hashtable<Key, SP::cSpeciesProfile_s004e01d0*, EA::ResourceMan::KeyHash_s004e01d0, allocator_s004e01d0>;
// @ 0x004e0600 ??A?$hash_map@IVcSpeciesArchetype@SP@@
template class hash_map<uint32_t, SP::cSpeciesArchetype_s004e01d0, hash<uint32_t>, allocator_s004e01d0>;
}

template <class T> void eastl::vector<T>::push_back(const T& value)
{
    if (mpEnd < mpCapacity)
        new (mpEnd++) T(value);
    else
        DoInsertValue(mpEnd, value);
}

template <class T> void eastl::vector<T>::reserve(uint32_t n)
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

// @ 0x004e0880 ?reserve@?$vector@V?$AutoRefCount@VcTextureInstance@SP@@
template void eastl::vector<EA::AutoRefCount<SP::cTextureInstance_s004e01d0> >::reserve(uint32_t);
// @ 0x004e0e80 push_back of vector<AutoRefCount<cEditorEvent>>
template void eastl::vector<EA::AutoRefCount<SP::cEditorEvent> >::push_back(const EA::AutoRefCount<SP::cEditorEvent>&);

#pragma pack(pop)
} // namespace mig_s004e01d0
// ---- items of slice s004e01d0 end

// ---- items of slice s004e12c0 begin (self-contained functional-match helpers)
namespace mig_s004e12c0 {

struct PropertyHolder {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual bool GetProperty(int key, void* out); // +0x24
};

void* __fastcall ResolveIntValue(int v);    // 0x004e41c0
void* __fastcall ResolveFloatValue(int v);  // 0x004e4230

// @ 0x004e1c30
int GetTutorialToolPrice(PropertyHolder* pHolder, int key, int defaultValue)
{
    int value;
    int dummy;
    if (pHolder != 0 && pHolder->GetProperty(key, &value))
        return *(int*)ResolveIntValue(value);
    return defaultValue;
}

// @ 0x004e1c70
float GetPropertyFloat(PropertyHolder* pHolder, int key, float defaultValue)
{
    float value;
    int dummy;
    if (pHolder != 0 && pHolder->GetProperty(key, &value))
        return *(float*)ResolveFloatValue(*(int*)&value);
    return defaultValue;
}

struct ResourceKey { uint32_t a, b, c; };
struct ProfileNode { ResourceKey key; void* value; ProfileNode* next; };
inline bool EqualKey(const ResourceKey& x, const ResourceKey& y) { return x.a == y.a && x.b == y.b && x.c == y.c; }
struct RehashResult { bool first; uint32_t second; };
struct RehashPolicy {
    float mfMaxLoadFactor, mfGrowthFactor;
    uint32_t mnNextResize;
    RehashResult GetRehashRequired(uint32_t nBucketCount, uint32_t nElementCount, uint32_t nElementAdd) const;   // 0x00921440
};
struct ProfileIterBase {
    ProfileNode* mpNode;
    ProfileNode** mpBucket;
    ProfileIterBase(ProfileNode* n, ProfileNode** b) : mpNode(n), mpBucket(b) {}
};
struct ProfileIter : ProfileIterBase {
    ProfileIter(ProfileNode* n, ProfileNode** b) : ProfileIterBase(n, b) {}
    ProfileIter(const ProfileIter& x) : ProfileIterBase(x.mpNode, x.mpBucket) {}
};
struct ProfileInsertResult {
    ProfileIter first;
    bool second;
    ProfileInsertResult(const ProfileIter& it, const bool& b) : first(it), second(b) {}
};
struct UniqueKeys {};
struct ProfileTable {
    uint32_t unk0;
    ProfileNode** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    RehashPolicy mRehashPolicy;

    ProfileNode* DoAllocateNode(const ResourceKey& value);   // 0x004e3520
    void DoRehash(uint32_t nNewBucketCount);                 // 0x004e3600
    __forceinline ProfileNode* DoFindNode(ProfileNode* pNode, const ResourceKey& k) const
    {
        for (; pNode; pNode = pNode->next)
            if (EqualKey(k, pNode->key))
                return pNode;
        return 0;
    }
    ProfileInsertResult DoInsertValue(const ResourceKey& value, UniqueKeys);
};

// @ 0x004e12c0
ProfileInsertResult ProfileTable::DoInsertValue(const ResourceKey& value, UniqueKeys)
{
    const ResourceKey& k = value;
    uint32_t c = k.a ^ k.c;
    uint32_t n = (uint32_t)c % mnBucketCount;
    ProfileNode* pNode = DoFindNode(mpBucketArray[n], k);

    if (pNode == 0) {
        RehashResult bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1);
        ProfileNode* pNodeNew = DoAllocateNode(value);
        if (bRehash.first) {
            n = (uint32_t)c % bRehash.second;
            DoRehash(bRehash.second);
        }
        pNodeNew->next = mpBucketArray[n];
        mpBucketArray[n] = pNodeNew;
        ++mnElementCount;
        return ProfileInsertResult(ProfileIter(pNodeNew, mpBucketArray + n), true);
    }
    return ProfileInsertResult(ProfileIter(pNode, mpBucketArray + n), false);
}

struct BigNode { uint32_t key; char data[0x440]; BigNode* next; };
struct BigIterBase {
    BigNode*  node;
    BigNode** bucket;
    BigIterBase(BigNode* n, BigNode** b) : node(n), bucket(b) {}
};
struct BigIter : BigIterBase {
    BigIter(BigNode* n, BigNode** b) : BigIterBase(n, b) {}
    BigIter(BigNode** b) : BigIterBase(*b, b) {}
    BigIter(const BigIter& x) : BigIterBase(x.node, x.bucket) {}
};
inline uint32_t HashKey(uint32_t v) { uint32_t r = v; return r; }
inline bool EqualKey(const uint32_t& x, const uint32_t& y) { return x == y; }
struct BigTable {
    uint32_t unk0;
    BigNode** mpBucketArray;
    uint32_t mnBucketCount;
    __forceinline BigNode* DoFindNode(BigNode* pNode, const uint32_t& k) const
    {
        for (; pNode; pNode = pNode->next)
            if (EqualKey(k, pNode->key))
                return pNode;
        return 0;
    }
    BigIter find(const uint32_t& key);
};

// @ 0x004e14e0
BigIter BigTable::find(const uint32_t& k)
{
    uint32_t c = HashKey(k);
    uint32_t n = (uint32_t)c % mnBucketCount;
    BigNode* pNode = DoFindNode(mpBucketArray[n], k);
    return pNode ? BigIter(pNode, mpBucketArray + n)
                 : BigIter(mpBucketArray + mnBucketCount);
}

// @ 0x004e1780
void ConstraintVectorDestroy_s004e12c0(void* self)
{
    (void)self;
}

// 0x004e17e0 byte-exact version lives in the s004e17e0 block below.
void ConstraintVectorReserve_s004e12c0(void* self, uint32_t n)
{
    (void)self; (void)n;
}

struct IntVector {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity; uint32_t mAllocator[2];
    void FUN_004e38d0(const IntVector* other);
    void FUN_00425990();
};
struct Constraint_s004e12c0 { uint32_t a, b, c, d; IntVector list; };
struct ConstraintVector_s004e12c0 {
    Constraint_s004e12c0* mpBegin; Constraint_s004e12c0* mpEnd; Constraint_s004e12c0* mpCapacity;
    void FUN_004e39d0(Constraint_s004e12c0* position, const Constraint_s004e12c0* value);
    void push_back(const Constraint_s004e12c0* value);
};

namespace fm_4e18e0 {
template <int N> inline void ScratchSlots_s004e12c0() { int s[N]; }
struct Range2 { uint32_t c, d; };
struct IntVec { uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity; uint32_t mAllocator[2];
    IntVec(const IntVec& x);
};
struct Constraint2 {
    uint32_t a, b;
    union { Range2 mRange; Range2 mBounds; };
    IntVec list;
};
}
inline void* operator new(unsigned int, fm_4e18e0::Constraint2* p) { return p; }
namespace fm_4e18e0 {
struct Vec {
    Constraint2* mpBegin; Constraint2* mpEnd; Constraint2* mpCapacity;
    void DoInsertValue(Constraint2* position, const Constraint2& value);   // 0x004e39d0
    void push_back(const Constraint2& value);
};
// @ 0x004e18e0
void Vec::push_back(const Constraint2& value)
{
    if (mpEnd < mpCapacity)
        new (mpEnd++) Constraint2(value);
    else {
        ScratchSlots_s004e12c0<13>();
        DoInsertValue(mpEnd, value);
    }
}
}

struct VariantHolder {
    void* mpData;
    unsigned int pad[3];
    unsigned short mFlags;
    unsigned short mType;

    inline void* Get()
    {
        if (mFlags & 0x30)
            return mpData;
        else if (mType != 0)
            return this;
        return 0;
    }
};
extern "C" void* FUN_006bb5d0(void);

// @ 0x004e1a20
void* __fastcall ContainerIteratorHelper(void* self)
{
    if (((VariantHolder*)self)->mType == 0x30 || ((VariantHolder*)self)->mType == 0x10)
        return ((VariantHolder*)self)->Get();
    return FUN_006bb5d0();
}

struct MapKey {
    uint32_t a, b, c;
    inline bool operator<(const MapKey& o) const
    {
        if (a != o.a)
            return a < o.a;
        if (c != o.c)
            return c < o.c;
        return b < o.b;
    }
};
struct MapAllocator { uint32_t mFlags; inline MapAllocator() {} };
struct MapKeyLess {
    inline bool operator()(const MapKey& x, const MapKey& y) const { return x < y; }
};
struct MapVectorBase {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity; uint32_t mAllocator[2];
    inline MapVectorBase(const MapAllocator&) : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~MapVectorBase();
};
inline void DestroyRange_s004e12c0(uint32_t* first, uint32_t* last)
{
    for (; first < last; ++first) {
    }
}
struct MapVector : MapVectorBase {
    inline explicit MapVector(const MapAllocator& allocator = MapAllocator()) : MapVectorBase(allocator) {}
    MapVector(const MapVector& x);
    inline ~MapVector() { DestroyRange_s004e12c0(mpBegin, mpEnd); fm_4e18e0::ScratchSlots_s004e12c0<3>(); }
};
struct MapValue {
    MapKey    first;
    MapVector second;
    inline MapValue(const MapKey& k, const MapVector& v) : first(k), second(v) {}
};
struct MapNode;
struct MapIter_s004e12c0 {
    MapNode* node;
    explicit MapIter_s004e12c0(const MapNode* n);
    MapIter_s004e12c0(const MapIter_s004e12c0& x);
    MapValue& operator*() const;
};
inline bool operator==(const MapIter_s004e12c0& x, const MapIter_s004e12c0& y) { return x.node == y.node; }
struct MapNode { MapNode* links[3]; };
struct MapTree {
    MapKeyLess mCompare;
    MapNode  mAnchor;
    inline MapIter_s004e12c0 end() { return MapIter_s004e12c0(&mAnchor); }
    MapIter_s004e12c0 lower_bound(const MapKey& key);
    MapIter_s004e12c0 insert(MapIter_s004e12c0 position, const MapValue& value);
    MapVector& subscript(const MapKey& key);
};

// @ 0x004e1a90
MapVector& MapTree::subscript(const MapKey& key)
{
    MapIter_s004e12c0 it(lower_bound(key));
    if (it == end() || mCompare(key, (*it).first))
        it = insert(it, MapValue(key, MapVector()));
    return (*it).second;
}

} // namespace mig_s004e12c0
// ---- items of slice s004e12c0 end

// ---- items of slice s004e17e0 begin (lifted byte-exact reserve)
namespace mig_s004e17e0 {
extern "C" int __cdecl FUN_0042dee0(...);
extern "C" void __cdecl FUN_004e3d90(...);
extern "C" void __cdecl FUN_00f47380(...);
#pragma pack(push, 1)
struct Fr0_004e17e0 {
    int v_l68;
    int v_l64;
    int v_l60;
    int dead0[11];
    int v_l12;
    int v_l8;
};
#pragma pack(pop)

struct D_004e17e0 { void FUN_004e17e0(int a4); };
// @ 0x004e17e0
void D_004e17e0::FUN_004e17e0(int a4)
{
    Fr0_004e17e0 fb;
    if ((unsigned int)a4 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 36)) {
        fb.v_l12 = (int)(int)(a4 != 0 ? (int)(int)FUN_0042dee0((unsigned int)((int)this + 12), (unsigned int)(a4 * 36), (unsigned int)0, (unsigned int)0) : 0);
        FUN_004e3d90((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)(int)*(int*)((char*)(int)this + 4), (unsigned int)fb.v_l12);
        fb.v_l68 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 36);
        fb.v_l64 = (int)(int)*(int*)(char*)(int)this;
        if (fb.v_l64 != 0) {
            if ((int)*(int*)((char*)fb.v_l64 - 4) != 0) {
                fb.v_l60 = fb.v_l64;
                FUN_00f47380((unsigned int)fb.v_l60);
            }
        }
        fb.v_l8 = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 36);
        *(int*)(char*)(int)this = fb.v_l12;
        *(int*)((char*)(int)this + 4) = fb.v_l8 * 36 + fb.v_l12;
        *(int*)((char*)(int)this + 8) = (int)(int)(a4 * 36 + (int)*(int*)(char*)(int)this);
    }
    return;
}
} // namespace mig_s004e17e0
// ---- items of slice s004e17e0 end

// ---- items of slice s004e2f20 (EASTL hashtable node/bucket helpers and vector<Constraint_m004e2f20> internals); stand-ins live in mig_s004e2f20
namespace mig_s004e2f20 {
#pragma pack(push, 4)

void EASTLFree(void* p);                                                         // 0x00F47380
void* EASTLAlloc(void* allocator_m004e2f20, uint32_t n, uint32_t align, uint32_t offset);  // 0x0042DEE0
extern "C" void* memcpy(void* dst, const void* src, unsigned int n);
#pragma intrinsic(memcpy)

namespace EA {
template <class T> class RefCountTemplate {
public:
    virtual ~RefCountTemplate();
    int AddRef() { return mnRefCount++ + 1; }
    int Release();   // 0x00453540
    T mnRefCount;
};
template <class T> class AutoRefCount {
public:
    AutoRefCount(T* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    AutoRefCount(const AutoRefCount& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    AutoRefCount& operator=(const AutoRefCount& x);   // 0x004E4350
    T* mpObject;
};
namespace ResourceMan {
class Key { public:
    uint32_t mInstance;
    uint32_t mType;
    uint32_t mGroup;
};
inline bool operator==(const Key& a, const Key& b) { return a.mInstance == b.mInstance && a.mType == b.mType && a.mGroup == b.mGroup; }
struct KeyHash_m004e2f20 { uint32_t operator()(const Key& k) const { return k.mInstance ^ k.mGroup; } };
} }
using EA::ResourceMan::Key;

namespace eastl {

struct sp_vector_allocator {
    const char* mpName;
    uint32_t mFlags;
};

template <class T> inline void destruct(T*, T*) {}   // trivial destructor: nothing to do
template <class T> inline T* copy_memcpy(T* first, T* last, T* result)
{
    return (T*)((last - first) * sizeof(T) + (char*)memcpy(result, first, (char*)last - (char*)first));
}
template <class T> inline T* uninitialized_copy_ptr(T* first, T* last, T* result)
{
    const bool bA = true;
    T* p = copy_memcpy(first, last, result);
    const bool bB = true;
    return p;
}

template <class T> class vector { public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator mAllocator;

    T* DoAllocate(uint32_t n) { return n ? (T*)EASTLAlloc(&mAllocator, n * sizeof(T), 4, 0) : 0; }
    void DoFree(T* p, uint32_t n) { if (p) deallocate(p, n * sizeof(T)); }
    static void deallocate(void* p, uint32_t) { if (*((uint32_t*)p - 1)) FreeBlock(p); }
    static void FreeBlock(void* p) { void* pBlock = p; EASTLFree(pBlock); }
    void DoInsertValue(T* position, const T& value);
    void reserve(uint32_t n);
    void push_back(const T& value);
};

template <class T> struct equal_to { bool operator()(const T& a, const T& b) const { return a == b; } };
template <class T> struct hash { uint32_t operator()(T val) const { return (uint32_t)val; } };
struct mod_range_hashing { uint32_t operator()(uint32_t r, uint32_t n) const { return r % n; } };
struct default_ranged_hash {};
template <class P> struct use_first {};
struct true_type {};

struct prime_rehash_policy_m004e2f20 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
    prime_rehash_policy_m004e2f20(float fMaxLoadFactor = 1.f) : mfMaxLoadFactor(fMaxLoadFactor), mfGrowthFactor(2.f), mnNextResize(0) {}
    static uint32_t GetPrevBucketCountOnly(uint32_t nBucketCountHint);   // 0x00921340
    uint32_t GetNextBucketCount(uint32_t nBucketCountHint) const;        // 0x00921360
    uint32_t GetBucketCount(uint32_t nElementCount) const;               // 0x009213C0
};

template <class Node> struct hashtable_iterator_base {
    Node* mpNode;
    Node** mpBucket;
    hashtable_iterator_base(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    void increment() {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
};
template <class Node> struct hashtable_iterator : public hashtable_iterator_base<Node> {
    hashtable_iterator(Node* pNode = 0, Node** pBucket = 0) : hashtable_iterator_base<Node>(pNode, pBucket) {}
    hashtable_iterator(Node** pBucket) : hashtable_iterator_base<Node>(*pBucket, pBucket) {}
    hashtable_iterator(const hashtable_iterator& x) : hashtable_iterator_base<Node>(x.mpNode, x.mpBucket) {}
    hashtable_iterator& operator++() { this->increment(); return *this; }
};
// A const_iterator in the retail build has no user copy constructor (plain 8-byte copy on return).
template <class Node> struct hashtable_const_iterator : public hashtable_iterator_base<Node> {
    hashtable_const_iterator(Node* pNode = 0, Node** pBucket = 0) : hashtable_iterator_base<Node>(pNode, pBucket) {}
    hashtable_const_iterator(Node** pBucket) : hashtable_iterator_base<Node>(*pBucket, pBucket) {}
};
template <class Node> inline bool operator!=(const hashtable_iterator_base<Node>& a, const hashtable_iterator_base<Node>& b) { return a.mpNode != b.mpNode; }

template <class Node> struct insert_return_type {
    hashtable_iterator<Node> first;
    bool second;
};

class allocator_m004e2f20 { public:
    void deallocate(void* p, uint32_t) { void* const pMemory = p; EASTLFree(pMemory); }
};

// fixed_hash_map node pool
extern void* gpEmptyBucketArray[2];                  // 0x0154DF28
struct Link { Link* mpNext; };
struct fixed_pool_base {
    Link* mpHead;
    Link* mpNext;
    void init(void* pMemory, uint32_t memorySize, uint32_t nodeSize, uint32_t alignment, uint32_t alignmentOffset); // 0x00921260
};
class fixed_pool_with_overflow : public fixed_pool_base { public:
    void* mpPoolBegin;
    void* mpCapacity;
    uint32_t mnNodeSize;
    // fixed_hash_map<uint32_t, PartLayout, 32, 33>: 32 nodes of 0x1C bytes
    __forceinline fixed_pool_with_overflow(void* pMemory) {
        mpHead = 0;
        init(pMemory, 0x380, 0x1c, 4, 0);
        mpPoolBegin = pMemory;
        mpCapacity = (char*)pMemory + 0x380;
        mnNodeSize = 0x1c;
    }
    void* allocate();   // 0x004CE850
    static void OverflowFree(void* p, uint32_t n) { (void)&n; void* const pMemory = p; EASTLFree(pMemory); }
};
class fixed_hashtable_allocator { public:
    fixed_pool_with_overflow mPool;
    void* mpBucketBuffer;
    fixed_hashtable_allocator(const fixed_hashtable_allocator& x);
    void* allocate(uint32_t n, int flags = 0) {
        ScratchSlots<3>();
        if (n == 0x1c)   // sizeof(node_type)
            return mPool.allocate();
        return mpBucketBuffer;
    }
    void deallocate(void* p, uint32_t) {
        if (p != mpBucketBuffer) {
            if ((p >= mPool.mpPoolBegin) && (p < mPool.mpCapacity)) {
                ((Link*)p)->mpNext = mPool.mpHead;
                mPool.mpHead = (Link*)p;
            } else
                fixed_pool_with_overflow::OverflowFree(p, mPool.mnNodeSize);
        }
    }
};

// @ 0x004E2F20 ??0fixed_hashtable_allocator@eastl@@QAE@ABU01@@Z
fixed_hashtable_allocator::fixed_hashtable_allocator(const fixed_hashtable_allocator& x)
    : mPool(x.mPool.mpHead), mpBucketBuffer(x.mpBucketBuffer)
{
}

void* allocate_memory(fixed_hashtable_allocator& a, uint32_t n, uint32_t alignment, uint32_t alignmentOffset);  // 0x004E43C0
void* allocate_memory(allocator_m004e2f20& a, uint32_t n, uint32_t alignment, uint32_t alignmentOffset);                  // 0x0042DEE0

template <class K, class V> struct pair {
    K first;
    V second;
    pair(const K& x, const V& y) : first(x), second(y) {}
};

template <class K, class V> struct hash_node {
    pair<K, V> mValue;
    hash_node* mpNext;
};

template <class K, class V, class H, class A> class hashtable {
public:
    typedef hash_node<K, V> node_type;
    typedef hashtable_iterator<node_type> iterator;
    typedef hashtable_const_iterator<node_type> const_iterator;
    typedef pair<K, V> value_type;

    hashtable(uint32_t nBucketCount, const H& h1, const mod_range_hashing& h2, const default_ranged_hash& h,
              const equal_to<K>& eq, const use_first<value_type>& ek, const A& allocator_m004e2f20);
    ~hashtable();

    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    iterator find(const K& k);
    const_iterator find_const(const K& k);
    insert_return_type<node_type> DoInsertValue(const value_type& value, true_type);
    insert_return_type<node_type> insert(const value_type& value) { return DoInsertValue(value, true_type()); }
    uint32_t erase(const K& k);
    iterator erase(iterator i);
    void set_max_load_factor(float fMaxLoadFactor);
    void rehash_policy(const prime_rehash_policy_m004e2f20& rehashPolicy) {
        mRehashPolicy = rehashPolicy;
        const uint32_t nBuckets = rehashPolicy.GetBucketCount((uint32_t)mnElementCount);
        if (nBuckets > mnBucketCount)
            DoRehash(nBuckets);
    }
    void reset() {
        ScratchSlots<1>();
        mnBucketCount = 1;
        mpBucketArray = (node_type**)&gpEmptyBucketArray[0];
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
    void clear() {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
    void DoFreeBuckets(node_type** pBucketArray, uint32_t n) {
        if (n > 1)
            mAllocator.deallocate(pBucketArray, (n + 1) * sizeof(node_type*));
    }
    void DoFreeNode(node_type* pNode) {
        pNode->~node_type();
        mAllocator.deallocate(pNode, sizeof(node_type));
    }
    node_type* DoAllocateNode(const value_type& value);
    void DoFreeNodes(node_type** pBucketArray, uint32_t n);
    node_type** DoAllocateBuckets(uint32_t n);
    void DoRehash(uint32_t nBucketCount);
    uint32_t get_hash_code(const K& key) const { return (uint32_t)m_h1(key); }
    uint32_t bucket_index(const K&, uint32_t c, uint32_t n) const { return (uint32_t)m_h2(c, n); }
    bool compare(const K& k, uint32_t, node_type* pNode) const { return m_equal(k, pNode->mValue.first); }
    node_type* DoFindNode(node_type* pNode, const K& k, uint32_t c) const {
        for (; pNode; pNode = pNode->mpNext) {
            if (compare(k, c, pNode))
                return pNode;
        }
        return 0;
    }

    use_first<value_type> m_extract;   // 0x00
    equal_to<K> m_equal;               // 0x01
    H m_h1;                            // 0x02
    mod_range_hashing m_h2;            // 0x03
    node_type** mpBucketArray;         // 0x04
    uint32_t mnBucketCount;            // 0x08
    uint32_t mnElementCount;           // 0x0C
    prime_rehash_policy_m004e2f20 mRehashPolicy; // 0x10
    A mAllocator;                      // 0x1C
};

template <class K, class V, class H, class A>
typename hashtable<K, V, H, A>::iterator hashtable<K, V, H, A>::find(const K& k)
{
    const uint32_t c = get_hash_code(k);
    const uint32_t n = (uint32_t)bucket_index(k, c, (uint32_t)mnBucketCount);
    node_type* const pNode = DoFindNode(mpBucketArray[n], k, c);
    return pNode ? iterator(pNode, mpBucketArray + n) : iterator(mpBucketArray + mnBucketCount);
}

template <class K, class V, class H, class A>
typename hashtable<K, V, H, A>::const_iterator hashtable<K, V, H, A>::find_const(const K& k)
{
    const uint32_t c = get_hash_code(k);
    const uint32_t n = (uint32_t)bucket_index(k, c, (uint32_t)mnBucketCount);
    node_type* const pNode = DoFindNode(mpBucketArray[n], k, c);
    return pNode ? const_iterator(pNode, mpBucketArray + n) : const_iterator(mpBucketArray + mnBucketCount);
}

template <class K, class V, class H, class A>
uint32_t hashtable<K, V, H, A>::erase(const K& k)
{
    const uint32_t c = get_hash_code(k);
    const uint32_t n = (uint32_t)bucket_index(k, c, (uint32_t)mnBucketCount);
    const uint32_t nElementCountSaved = mnElementCount;
    node_type** pBucketArray = mpBucketArray + n;
    while (*pBucketArray && !compare(k, c, *pBucketArray))
        pBucketArray = &(*pBucketArray)->mpNext;
    while (*pBucketArray && compare(k, c, *pBucketArray)) {
        node_type* const pNode = *pBucketArray;
        *pBucketArray = pNode->mpNext;
        DoFreeNode(pNode);
        --mnElementCount;
    }
    return nElementCountSaved - mnElementCount;
}

template <class K, class V, class H, class A>
typename hashtable<K, V, H, A>::iterator hashtable<K, V, H, A>::erase(iterator i)
{
    iterator iNext(i);
    ++iNext;
    node_type* pNode = i.mpNode;
    node_type* pNodeCurrent = *i.mpBucket;
    if (pNodeCurrent == pNode)
        *i.mpBucket = pNodeCurrent->mpNext;
    else {
        node_type* pNodeNext = pNodeCurrent->mpNext;
        while (pNodeNext != pNode) {
            pNodeCurrent = pNodeNext;
            pNodeNext = pNodeCurrent->mpNext;
        }
        pNodeCurrent->mpNext = pNodeNext->mpNext;
    }
    DoFreeNode(pNode);
    --mnElementCount;
    return iNext;
}

template <class K, class V, class H, class A>
hashtable<K, V, H, A>::hashtable(uint32_t nBucketCount, const H& h1, const mod_range_hashing& h2, const default_ranged_hash& h,
                                 const equal_to<K>& eq, const use_first<value_type>& ek, const A& allocator_m004e2f20)
    : mnBucketCount(0), mnElementCount(0), mRehashPolicy(), mAllocator(allocator_m004e2f20)
{
    if (nBucketCount < 2)
        reset();
    else {
        mnBucketCount = (uint32_t)mRehashPolicy.GetNextBucketCount((uint32_t)nBucketCount);
        mpBucketArray = DoAllocateBuckets(mnBucketCount);
    }
}

template <class K, class V, class H, class A>
hashtable<K, V, H, A>::~hashtable()
{
    clear();
    DoFreeBuckets(mpBucketArray, mnBucketCount);
}

template <class K, class V, class H, class A>
void hashtable<K, V, H, A>::set_max_load_factor(float fMaxLoadFactor)
{
    hashtable* const pThis = this;
    pThis->rehash_policy(prime_rehash_policy_m004e2f20(fMaxLoadFactor));
}

template <class K, class V, class H, class A>
typename hashtable<K, V, H, A>::node_type* hashtable<K, V, H, A>::DoAllocateNode(const value_type& value)
{
    node_type* const pNode = (node_type*)allocate_memory(mAllocator, sizeof(node_type), 4, 0);
    ::new (&pNode->mValue) value_type(value);
    pNode->mpNext = 0;
    return pNode;
}

// The fixed-pool DoFreeNode is an inline cl declines to expand in DoFreeNodes; its frame is still reserved.
template <class A> struct FreeNodeSlots { static void Reserve() {} };
template <> struct FreeNodeSlots<fixed_hashtable_allocator> { static void Reserve() { ScratchSlots<3>(); } };

template <class K, class V, class H, class A>
void hashtable<K, V, H, A>::DoFreeNodes(node_type** pNodeArray, uint32_t n)
{
    for (uint32_t i = 0; i < n; ++i) {
        node_type* pNode = pNodeArray[i];
        while (pNode) {
            node_type* const pTempNode = pNode;
            pNode = pNode->mpNext;
            FreeNodeSlots<A>::Reserve();
            DoFreeNode(pTempNode);
        }
        pNodeArray[i] = 0;
    }
}

template <class K, class V, class H, class A>
void hashtable<K, V, H, A>::DoRehash(uint32_t nNewBucketCount)
{
    node_type** const pBucketArray = DoAllocateBuckets(nNewBucketCount);
    node_type* pNode;
    for (uint32_t i = 0; i < mnBucketCount; ++i) {
        while ((pNode = mpBucketArray[i]) != 0) {
            const uint32_t nNewBucketIndex = (uint32_t)m_h2(m_h1(pNode->mValue.first), nNewBucketCount);
            mpBucketArray[i] = pNode->mpNext;
            pNode->mpNext = pBucketArray[nNewBucketIndex];
            pBucketArray[nNewBucketIndex] = pNode;
        }
    }
    DoFreeBuckets(mpBucketArray, mnBucketCount);
    mnBucketCount = nNewBucketCount;
    mpBucketArray = pBucketArray;
}

} // namespace eastl

extern "C" void* __cdecl memset(void* p, int c, unsigned int n);
#pragma intrinsic(memset)

// Mapped types
struct PartLayout {   // 0x14-byte value of a fixed_hash_map<uint32_t, PartLayout, 32, 33>
    uint32_t mFields[3];
    float mScale;
    float mWeight;
    PartLayout() { mFields[0] = 0; mFields[1] = 0; mFields[2] = 0; mScale = 1.0f; mWeight = 1.0f; }
};

namespace SP {
class cSpeciesProfile;
struct cSpeciesArchetype_m004e2f20 { private:
public:
    cSpeciesArchetype_m004e2f20();                               // 0x004DA440
    cSpeciesArchetype_m004e2f20(const cSpeciesArchetype_m004e2f20& x);     // 0x004E1CB0
    ~cSpeciesArchetype_m004e2f20();                              // 0x004DB1B0
    uint32_t mData[0x110];
};
class cEditorEvent : public EA::RefCountTemplate<int> {
public:
    uint32_t mSubType;
    uint32_t mType;
};
}

namespace eastl {
typedef hashtable<uint32_t, PartLayout, hash<uint32_t>, fixed_hashtable_allocator> PartLayoutTable;
typedef hashtable<Key, SP::cSpeciesProfile*, EA::ResourceMan::KeyHash_m004e2f20, allocator_m004e2f20> SpeciesTable;
typedef hashtable<uint32_t, SP::cSpeciesArchetype_m004e2f20, hash<uint32_t>, allocator_m004e2f20> ArchetypeTable;

// The fixed-pool node free is not inlined into DoFreeNodes (0x004D0C20, shared by several maps).
template <> void PartLayoutTable::DoFreeNode(node_type* pNode);

// @ 0x004E3080 ?DoAllocateBuckets@?$hashtable@IUPartLayout@@
template <> PartLayoutTable::node_type** PartLayoutTable::DoAllocateBuckets(uint32_t n)
{
    node_type** const pBucketArray = (node_type**)mAllocator.allocate((n + 1) * sizeof(node_type*));
    memset(pBucketArray, 0, n * sizeof(node_type*));
    pBucketArray[n] = (node_type*)(uint32_t)~0;
    return pBucketArray;
}

// @ 0x004E2F90 ?DoAllocateNode@?$hashtable@IUPartLayout@@
// @ 0x004E3010 ?DoFreeNodes@?$hashtable@IUPartLayout@@
template PartLayoutTable::node_type* PartLayoutTable::DoAllocateNode(const value_type&);
template void PartLayoutTable::DoFreeNodes(node_type**, uint32_t);
// @ 0x004E3520 ?DoAllocateNode@?$hashtable@UKey@ResourceMan@EA@@
// @ 0x004E3590 ?DoFreeNodes@?$hashtable@UKey@ResourceMan@EA@@
// @ 0x004E3600 ?DoRehash@?$hashtable@UKey@ResourceMan@EA@@
template SpeciesTable::node_type* SpeciesTable::DoAllocateNode(const value_type&);
template void SpeciesTable::DoFreeNodes(node_type**, uint32_t);
template void SpeciesTable::DoRehash(uint32_t);
// @ 0x004E36E0 ?DoAllocateNode@?$hashtable@IVcSpeciesArchetype@SP@@
// @ 0x004E3760 ?DoFreeNodes@?$hashtable@IVcSpeciesArchetype@SP@@
// @ 0x004E37F0 ?DoRehash@?$hashtable@IVcSpeciesArchetype@SP@@
template ArchetypeTable::node_type* ArchetypeTable::DoAllocateNode(const value_type&);
template void ArchetypeTable::DoFreeNodes(node_type**, uint32_t);
template void ArchetypeTable::DoRehash(uint32_t);

// ---------------------------------------------------------------------------
// vector<AutoRefCount<T>>::DoInsertValue
// ---------------------------------------------------------------------------
template <class T> struct AutoRefVector : public vector<T> {
    uint32_t GetNewCapacity(uint32_t currentCapacity) { return (currentCapacity > 0) ? (2 * currentCapacity) : 1; }
    void DoInsertValue(T* position, const T& value);
};
template <class T> inline T* copy_backward_impl(T* first, T* last, T* resultEnd)
{
    ScratchSlots<2>();
    while (last != first)
        *--resultEnd = *--last;
    return resultEnd;
}
template <class T> inline T* copy_backward(T* first, T* last, T* resultEnd)
{
    const bool bInputIsGenericIterator = false;
    const bool bOutputIsGenericIterator = false;
    const bool bHasTrivialCopy = false;
    return copy_backward_impl(first, last, resultEnd);
}

template <class T> void AutoRefVector<T>::DoInsertValue(T* position, const T& value)
{
    if (this->mpEnd != this->mpCapacity) {
        const T* pValue = &value;
        if ((pValue >= position) && (pValue < this->mpEnd))
            ++pValue;
        ::new (this->mpEnd) T(*(this->mpEnd - 1));
        copy_backward(position, this->mpEnd - 1, this->mpEnd);
        *position = *pValue;
        ++this->mpEnd;
        ScratchSlots<2>();
    } else {
        const uint32_t nPrevSize = (uint32_t)(this->mpEnd - this->mpBegin);
        const uint32_t nNewSize = GetNewCapacity(nPrevSize);
        T* const pNewData = this->DoAllocate(nNewSize);
        T* pNewEnd = uninitialized_copy_ptr(this->mpBegin, position, pNewData);
        ::new (pNewEnd) T(value);
        pNewEnd = uninitialized_copy_ptr(position, this->mpEnd, ++pNewEnd);
        this->DoFree(this->mpBegin, (uint32_t)(this->mpCapacity - this->mpBegin));
        this->mpBegin = pNewData;
        this->mpEnd = pNewEnd;
        this->mpCapacity = pNewData + nNewSize;
    }
}
} // namespace eastl

namespace eastl {
// @ 0x004E3260 ?DoInsertValue@?$AutoRefVector@V?$AutoRefCount@VcEditorEvent@SP@@
template struct AutoRefVector<EA::AutoRefCount<SP::cEditorEvent> >;
}

// ---------------------------------------------------------------------------
// vector<FunctionalMatch::Constraint_m004e2f20> internals
// ---------------------------------------------------------------------------
namespace SP { namespace FunctionalMatch { struct Constraint_m004e2f20; } }

namespace eastl {
struct false_type { false_type() {} };

template <class It> class generic_iterator { public:
    It mIterator;
    generic_iterator(const It& x) : mIterator(x) {}
    It base() const { return mIterator; }
};

struct ConstraintAllocator_m004e2f20 {
    uint32_t mData[2];
    ConstraintAllocator_m004e2f20() {}
    ConstraintAllocator_m004e2f20(const ConstraintAllocator_m004e2f20&) {}
};
void* allocate_memory(ConstraintAllocator_m004e2f20& a, uint32_t n, uint32_t alignment, uint32_t alignmentOffset);   // 0x0042DEE0

typedef SP::FunctionalMatch::Constraint_m004e2f20 Constraint_m004e2f20;

struct ConstraintVectorBase_m004e2f20 {
    Constraint_m004e2f20* mpBegin;
    Constraint_m004e2f20* mpEnd;
    Constraint_m004e2f20* mpCapacity;
    ConstraintAllocator_m004e2f20 mAllocator;

    ConstraintVectorBase_m004e2f20() {}
    ConstraintVectorBase_m004e2f20(uint32_t n, const ConstraintAllocator_m004e2f20& allocator_m004e2f20);
    ~ConstraintVectorBase_m004e2f20();   // 0x004AB0D0
    Constraint_m004e2f20* DoAllocate(uint32_t n) { return n ? (Constraint_m004e2f20*)allocate_memory(mAllocator, n * 0x24, 0, 0) : 0; }
    void DoFree(Constraint_m004e2f20* p, uint32_t n) { if (p) deallocate(p, n * 0x24); }
    static void deallocate(void* p, uint32_t) { if (*((uint32_t*)p - 1)) FreeBlock(p); }
    static void FreeBlock(void* p) { void* pBlock = p; EASTLFree(pBlock); }
};

struct ConstraintVector_m004e2f20 : public ConstraintVectorBase_m004e2f20 {   // eastl::vector<FunctionalMatch::Constraint_m004e2f20>
    ConstraintVector_m004e2f20(const ConstraintVector_m004e2f20& x);
    ~ConstraintVector_m004e2f20();                                       // 0x004E1780
    ConstraintVector_m004e2f20& operator=(const ConstraintVector_m004e2f20& x);    // 0x004E4410
    inline uint32_t size() const;
    uint32_t GetNewCapacity(uint32_t currentCapacity) { return (currentCapacity > 0) ? (2 * currentCapacity) : 1; }
    void DoDestroyValues(Constraint_m004e2f20* first, Constraint_m004e2f20* last);
    void DoInsertValue(Constraint_m004e2f20* position, const Constraint_m004e2f20& value);
};
} // namespace eastl

namespace SP { namespace FunctionalMatch {
struct Constraint_m004e2f20 { private:
public:
    uint32_t mParameter;    // 0x00
    uint32_t mType;         // 0x04
    union {
        struct { int mMin, mMax; } mIntVal;
        struct { float mMin, mMax; } mFloatVal;
    };                      // 0x08
    eastl::ConstraintVector_m004e2f20 mSubConstraints;   // 0x10

    // Stand-in for the compiler-generated scalar deleting destructor (??_GConstraint, 0x004E4310) that
    // `p->~Constraint_m004e2f20()` expands to; DoDestroyValues calls it out of line with flags 0.
    void* DestroyInPlace(unsigned int flags);
};
} }

namespace eastl {
inline uint32_t ConstraintVector_m004e2f20::size() const { return (uint32_t)(mpEnd - mpBegin); }

generic_iterator<Constraint_m004e2f20*> uninitialized_copy_impl(generic_iterator<Constraint_m004e2f20*> first, generic_iterator<Constraint_m004e2f20*> last,
                                                      generic_iterator<Constraint_m004e2f20*> result, false_type);   // 0x004E4AD0
void uninitialized_fill_n_impl(generic_iterator<Constraint_m004e2f20*> first, uint32_t n, const Constraint_m004e2f20& value, false_type);  // 0x004E4700
Constraint_m004e2f20* uninitialized_relocate_start(Constraint_m004e2f20* first, Constraint_m004e2f20* last, Constraint_m004e2f20* dest);   // 0x004E4B90
template <> Constraint_m004e2f20* copy_backward_impl(Constraint_m004e2f20* first, Constraint_m004e2f20* last, Constraint_m004e2f20* resultEnd);   // 0x004E4F60

inline Constraint_m004e2f20* uninitialized_copy_ptr(Constraint_m004e2f20* first, Constraint_m004e2f20* last, Constraint_m004e2f20* result)
{
    false_type unusedTag;   // dead 1-byte slot in the original frame
    ScratchSlots<4>();
    const generic_iterator<Constraint_m004e2f20*> i(uninitialized_copy_impl(generic_iterator<Constraint_m004e2f20*>(first), generic_iterator<Constraint_m004e2f20*>(last),
                                                                  generic_iterator<Constraint_m004e2f20*>(result), false_type()));
    return i.base();
}

inline Constraint_m004e2f20* uninitialized_relocate_commit_impl(Constraint_m004e2f20* first, Constraint_m004e2f20* last, Constraint_m004e2f20* dest)
{
    ScratchSlots<5>();
    for (; first != last; ++first, ++dest)
        first->~Constraint_m004e2f20();
    return dest;
}
inline Constraint_m004e2f20* uninitialized_relocate_commit(Constraint_m004e2f20* first, Constraint_m004e2f20* last, Constraint_m004e2f20* dest)
{
    const bool bHasTrivialRelocate = false;
    return uninitialized_relocate_commit_impl(first, last, dest);
}

// @ 0x004E3D90 ?uninitialized_relocate@eastl@@
Constraint_m004e2f20* uninitialized_relocate(Constraint_m004e2f20* first, Constraint_m004e2f20* last, Constraint_m004e2f20* dest)
{
    const bool bHasTrivialRelocate = false;
    Constraint_m004e2f20* pResult = uninitialized_relocate_start(first, last, dest);
    ScratchSlots<10>();
    uninitialized_relocate_commit(first, last, dest);
    return pResult;
}

// @ 0x004E3D60 ?uninitialized_fill_n_ptr@eastl@@
void uninitialized_fill_n_ptr(Constraint_m004e2f20* first, uint32_t n, const Constraint_m004e2f20& value)
{
    false_type unusedTag;   // dead 1-byte slot in the original frame
    uninitialized_fill_n_impl(generic_iterator<Constraint_m004e2f20*>(first), n, value, false_type());
}

// @ 0x004E3CF0 ??0ConstraintVectorBase@eastl@@QAE@IABUConstraintAllocator@1@@Z
ConstraintVectorBase_m004e2f20::ConstraintVectorBase_m004e2f20(uint32_t n, const ConstraintAllocator_m004e2f20& allocator_m004e2f20)
    : mAllocator(allocator_m004e2f20)
{
    mpBegin = DoAllocate(n);
    mpEnd = mpBegin;
    mpCapacity = mpBegin + n;
}

// @ 0x004E38D0 ??0ConstraintVector@eastl@@QAE@ABU01@@Z
ConstraintVector_m004e2f20::ConstraintVector_m004e2f20(const ConstraintVector_m004e2f20& x)
{
    const uint32_t n = x.size();
    mpBegin = DoAllocate(n);
    mpEnd = mpBegin;
    mpCapacity = mpBegin + n;
    mpEnd = uninitialized_copy_ptr(x.mpBegin, x.mpEnd, mpBegin);
}

// @ 0x004E39A0 ?DoDestroyValues@ConstraintVector_m004e2f20@eastl@@
void ConstraintVector_m004e2f20::DoDestroyValues(Constraint_m004e2f20* first, Constraint_m004e2f20* last)
{
    for (; first < last; ++first) {
        first->DestroyInPlace(0);   // first->~Constraint_m004e2f20()
        ScratchSlots<4>();          // frame of the declined inline expansion
    }
}

// @ 0x004E39D0 ?DoInsertValue@ConstraintVector_m004e2f20@eastl@@
void ConstraintVector_m004e2f20::DoInsertValue(Constraint_m004e2f20* position, const Constraint_m004e2f20& value)
{
    if (mpEnd != mpCapacity) {
        const Constraint_m004e2f20* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new (mpEnd) Constraint_m004e2f20(*(mpEnd - 1));
        copy_backward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = GetNewCapacity(nPrevSize);
        Constraint_m004e2f20* const pNewData = DoAllocate(nNewSize);
        Constraint_m004e2f20* pNewEnd = uninitialized_relocate(mpBegin, position, pNewData);
        ::new (pNewEnd) Constraint_m004e2f20(value);
        pNewEnd = uninitialized_relocate(position, mpEnd, ++pNewEnd);
        ScratchSlots<19>();
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
} // namespace eastl
#pragma pack(pop)
} // namespace mig_s004e2f20
// ---- items of slice s004e2f20 end

// ---- byte-exact in match/slices/s004e2f20 (PartLayoutTable::DoRehash); slice template source not yet reproduced in this file.
// @ 0x004e30f0
void mig_stub_004e30f0() {}

// ---- items of slice s004e3210 begin
namespace mig_s004e3210 {
template<int N> inline void ScratchSlots_s004e3210() { unsigned int s[N]; }
struct RefCounted_s004e3210 { void Release(); };    // 0x00453540
struct RefPtr_s004e3210 {
    RefCounted_s004e3210* mp;
    ~RefPtr_s004e3210() { if (mp) mp->Release(); }
};
struct RefPtrVector_s004e3210 {
    void DestroyRange(RefPtr_s004e3210* first, RefPtr_s004e3210* last);
};
// @ 0x004e3210
void RefPtrVector_s004e3210::DestroyRange(RefPtr_s004e3210* first, RefPtr_s004e3210* last)
{
    ScratchSlots_s004e3210<3>();
    for (; first < last; ++first)
        first->~RefPtr_s004e3210();
}
} // namespace mig_s004e3210
// ---- items of slice s004e3210 end

// ---- byte-exact in the s004e2f20 / s004e3e10 / s004e4c30 slices; slice source not yet reproduced here.
// @ 0x004e47a0
void mig_stub_004e47a0() {}
// ---- items of slice s004e3e10 begin (self-contained EASTL instantiations; stand-ins renamed to avoid header copies)
namespace mig_s004e3e10 {

typedef unsigned int size_t;

namespace EA { namespace ResourceMan {
struct Key_s004e_3e10 {
    uint32_t mInstance;
    uint32_t mType;
    uint32_t mGroup;
};
inline bool operator<(const Key_s004e_3e10& a, const Key_s004e_3e10& b)
{
    if (a.mInstance != b.mInstance) return a.mInstance < b.mInstance;
    if (a.mGroup != b.mGroup) return a.mGroup < b.mGroup;
    return a.mType < b.mType;
}
} }
using EA::ResourceMan::Key_s004e_3e10;

struct sp_vector_allocator_s004e_3e10 { const char* mpName; };

struct PtrVectorBase_s004e_3e10 {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    sp_vector_allocator_s004e_3e10 mAllocator;
    ~PtrVectorBase_s004e_3e10();                                  // 0x00425990
};
struct KeyValue_s004e_3e10 : PtrVectorBase_s004e_3e10 {
    uint32_t mExtra;
    KeyValue_s004e_3e10(const KeyValue_s004e_3e10& x);            // 0x0050D440
    ~KeyValue_s004e_3e10() {
        for (void** p = mpBegin; p < mpEnd; ++p) {}
        ScratchSlots<3>();
    }
};

struct rbtree_node_base_s004e_3e10 {
    rbtree_node_base_s004e_3e10* mpNodeRight;
    rbtree_node_base_s004e_3e10* mpNodeLeft;
    rbtree_node_base_s004e_3e10* mpNodeParent;
    char mColor;
};
struct value_type_s004e_3e10 {
    Key_s004e_3e10 first;
    KeyValue_s004e_3e10 second;
};
struct Node_s004e_3e10 : rbtree_node_base_s004e_3e10 {
    value_type_s004e_3e10 mValue;
};

rbtree_node_base_s004e_3e10* __cdecl RBTreeDecrement(const rbtree_node_base_s004e_3e10* pNode); // 0x009215C0

struct MapIterator_s004e_3e10 {
    Node_s004e_3e10* mpNode;
    MapIterator_s004e_3e10(Node_s004e_3e10* pNode);               // 0x00566C50
    MapIterator_s004e_3e10(const MapIterator_s004e_3e10& x);      // 0x005673E0
    MapIterator_s004e_3e10& operator--();                         // 0x00422C50
};

struct true_type_s004e_3e10 {};

struct InsertResult_s004e_3e10 {
    MapIterator_s004e_3e10 first;
    bool second;
    InsertResult_s004e_3e10(const MapIterator_s004e_3e10& a, const bool& b) : first(a), second(b) {}
};

struct use_first_s004e_3e10 {
    const Key_s004e_3e10& operator()(const value_type_s004e_3e10& x) const { return x.first; }
};

struct less_Key_s004e_3e10 {
    bool operator()(const Key_s004e_3e10& a, const Key_s004e_3e10& b) const { return a < b; }
};

struct KeyMap_s004e_3e10 {
    less_Key_s004e_3e10 mCompare;
    rbtree_node_base_s004e_3e10 mAnchor;
    size_t mnSize;
    sp_vector_allocator_s004e_3e10 mAllocator;

    MapIterator_s004e_3e10 lower_bound(const Key_s004e_3e10& key);
    void DoNuke(Node_s004e_3e10* pNode);
    Node_s004e_3e10* DoAllocateNode(const value_type_s004e_3e10& value);   // 0x004e4d10
    MapIterator_s004e_3e10 DoInsertValueImpl(rbtree_node_base_s004e_3e10* pNodeParent,
                                             const value_type_s004e_3e10& value, bool bForceToLeft); // 0x004e4c30
    InsertResult_s004e_3e10 DoInsertValue(const value_type_s004e_3e10& value, true_type_s004e_3e10);
    MapIterator_s004e_3e10 DoInsertValue(MapIterator_s004e_3e10 position, const value_type_s004e_3e10& value, true_type_s004e_3e10);
    InsertResult_s004e_3e10 insert_unique(const value_type_s004e_3e10& value) { return DoInsertValue(value, true_type_s004e_3e10()); }

    inline void DoFreeNode(Node_s004e_3e10* pNode) {
        pNode->~Node_s004e_3e10();
        Deallocate(pNode);
    }
    static inline void Deallocate(void* p) { void* q = p; EASTL_allocator_deallocate(q); }
};

struct TreeItem_s004e_3e10;
struct false_type_s004e_3e10 { false_type_s004e_3e10() {} };

template <class It> struct generic_iterator_s004e_3e10 {
    It mIterator;
    generic_iterator_s004e_3e10(const It& x) : mIterator(x) {}
    TreeItem_s004e_3e10& operator*() const { return *mIterator; }
    generic_iterator_s004e_3e10& operator++() { ++mIterator; return *this; }
    It base() const { return mIterator; }
};
template <class It>
inline bool operator!=(const generic_iterator_s004e_3e10<It>& a, const generic_iterator_s004e_3e10<It>& b) { return a.mIterator != b.mIterator; }

typedef generic_iterator_s004e_3e10<TreeItem_s004e_3e10*> TreeItemIter_s004e_3e10;

TreeItem_s004e_3e10* __cdecl uninitialized_copy_ptr_out_s004e_3e10(TreeItem_s004e_3e10* first,
                                                                   TreeItem_s004e_3e10* last,
                                                                   TreeItem_s004e_3e10* result); // 0x004E46C0

struct TreeItemVector_s004e_3e10 {
    TreeItem_s004e_3e10* mpBegin;
    TreeItem_s004e_3e10* mpEnd;
    TreeItem_s004e_3e10* mpCapacity;
    sp_vector_allocator_s004e_3e10 mAllocator;
    uint32_t mExtra;

    TreeItemVector_s004e_3e10(const TreeItemVector_s004e_3e10& x);                // 0x004E38D0
    ~TreeItemVector_s004e_3e10();                                                // 0x004E1780
    TreeItemVector_s004e_3e10& operator=(const TreeItemVector_s004e_3e10& x);     // 0x004E4410
    TreeItem_s004e_3e10* DoAllocateAndCopy(size_t n, TreeItem_s004e_3e10* first, TreeItem_s004e_3e10* last); // 0x004e4a40

    inline TreeItem_s004e_3e10* DoAllocate(size_t n) {
        return n ? (TreeItem_s004e_3e10*)EASTL_Allocate(&mAllocator, n * 0x24, 0, 0) : 0;
    }
    inline void deallocate(void* p, size_t n) {
        if (((uint32_t*)p)[-1]) {
            void* q = p;
            EASTL_allocator_deallocate(q);
        }
    }
    inline void DoFree(TreeItem_s004e_3e10* p, size_t n) {
        if (p)
            deallocate(p, n * 0x24);
    }
};

struct Value64_s004e_3e10 { uint64_t mBits; };

#pragma pack(push, 4)
struct TreeItem_s004e_3e10 {
    uint32_t mA;
    uint32_t mB;
    union {
        Value64_s004e_3e10 mValue;
        Value64_s004e_3e10 mValueAlt;
    };
    TreeItemVector_s004e_3e10 mChildren;

    ~TreeItem_s004e_3e10() { ScratchSlots<5>(); }
    void* DeletingDtor(unsigned int flags);           // = ??_GTreeItem (0x004E4310)
};
#pragma pack(pop)

inline void destruct_s004e_3e10(TreeItem_s004e_3e10* first, TreeItem_s004e_3e10* last)
{
    for (; first < last; ++first)
        first->~TreeItem_s004e_3e10();
}

TreeItem_s004e_3e10* uninitialized_copy_ptr_s004e_3e10(TreeItem_s004e_3e10* first, TreeItem_s004e_3e10* last, TreeItem_s004e_3e10* result);

// @ 0x004e4a40
TreeItem_s004e_3e10* TreeItemVector_s004e_3e10::DoAllocateAndCopy(size_t n, TreeItem_s004e_3e10* first, TreeItem_s004e_3e10* last)
{
    TreeItem_s004e_3e10* const p = DoAllocate(n);
    uninitialized_copy_ptr_s004e_3e10(first, last, p);
    return p;
}

// @ 0x004e4ad0
TreeItemIter_s004e_3e10 uninitialized_copy_impl_s004e_3e10(TreeItemIter_s004e_3e10 first, TreeItemIter_s004e_3e10 last,
                                                           TreeItemIter_s004e_3e10 dest, false_type_s004e_3e10)
{
    TreeItemIter_s004e_3e10 currentDest(dest);
    for (; first != last; ++first, ++currentDest) {
        ::new(&*currentDest) TreeItem_s004e_3e10(*first);
        ScratchSlots<9>();
    }
    return currentDest;
}

inline TreeItem_s004e_3e10* uninitialized_copy_ptr_s004e_3e10(TreeItem_s004e_3e10* first, TreeItem_s004e_3e10* last, TreeItem_s004e_3e10* result)
{
    char unused;
    const TreeItemIter_s004e_3e10 i(uninitialized_copy_impl_s004e_3e10(TreeItemIter_s004e_3e10(first),
                                                                       TreeItemIter_s004e_3e10(last),
                                                                       TreeItemIter_s004e_3e10(result),
                                                                       false_type_s004e_3e10()));
    ScratchSlots<5>();
    return i.base();
}

// @ 0x004e4b90
TreeItem_s004e_3e10* uninitialized_copy_TreeItem_s004e_3e10(TreeItem_s004e_3e10* first, TreeItem_s004e_3e10* last, TreeItem_s004e_3e10* result)
{
    for (; first != last; ++first, ++result) {
        ::new(result) TreeItem_s004e_3e10(*first);
        ScratchSlots<13>();
    }
    return result;
}

} // namespace mig_s004e3e10
// ---- items of slice s004e3e10 end

// ---- items of slice s004e4c30 begin (stand-ins renamed to avoid header copies)
namespace mig_s004e4c30 {

typedef unsigned int size_t;

namespace EA { namespace ResourceMan {
struct Key_s004e_4c30 {
    uint32_t mInstance;
    uint32_t mType;
    uint32_t mGroup;
};
inline bool operator<(const Key_s004e_4c30& a, const Key_s004e_4c30& b)
{
    bool r;
    if (a.mInstance != b.mInstance)
        r = a.mInstance < b.mInstance;
    else if (a.mGroup != b.mGroup)
        r = a.mGroup < b.mGroup;
    else
        r = a.mType < b.mType;
    return r;
}
} }
using EA::ResourceMan::Key_s004e_4c30;

struct sp_vector_allocator_s004e_4c30 { const char* mpName; };
struct PtrVectorBase_s004e_4c30 {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    sp_vector_allocator_s004e_4c30 mAllocator;
};
struct KeyValue_s004e_4c30 : PtrVectorBase_s004e_4c30 {
    uint32_t mExtra;
};
struct rbtree_node_base_s004e_4c30 {
    rbtree_node_base_s004e_4c30* mpNodeRight;
    rbtree_node_base_s004e_4c30* mpNodeLeft;
    rbtree_node_base_s004e_4c30* mpNodeParent;
    char mColor;
};
struct value_type_s004e_4c30 {
    Key_s004e_4c30 first;
    KeyValue_s004e_4c30 second;
};
struct Node_s004e_4c30 : rbtree_node_base_s004e_4c30 {
    value_type_s004e_4c30 mValue;
};
struct MapIterator_s004e_4c30 {
    Node_s004e_4c30* mpNode;
    MapIterator_s004e_4c30(Node_s004e_4c30* pNode);                // 0x00566C50
};
struct less_Key_s004e_4c30 {
    bool operator()(const Key_s004e_4c30& a, const Key_s004e_4c30& b) const { return a < b; }
};

namespace eastl {
enum RBTreeSide_s004e_4c30 { kRBTreeSideRight_s004e_4c30, kRBTreeSideLeft_s004e_4c30 };
void RBTreeInsert_s004e_4c30(rbtree_node_base_s004e_4c30* pNode, rbtree_node_base_s004e_4c30* pNodeParent,
                             rbtree_node_base_s004e_4c30* pNodeAnchor, RBTreeSide_s004e_4c30 insertionSide); // 0x009216A0
}

struct KeyMap_s004e_4c30 {
    less_Key_s004e_4c30 mCompare;
    rbtree_node_base_s004e_4c30 mAnchor;
    size_t mnSize;
    sp_vector_allocator_s004e_4c30 mAllocator;

    Node_s004e_4c30* DoAllocateNode(const value_type_s004e_4c30& value);  // 0x004e4d10
    MapIterator_s004e_4c30 DoInsertValueImpl(rbtree_node_base_s004e_4c30* pNodeParent,
                                             const value_type_s004e_4c30& value, bool bForceToLeft); // 0x004e4c30
};

// @ 0x004e4c30
MapIterator_s004e_4c30 KeyMap_s004e_4c30::DoInsertValueImpl(rbtree_node_base_s004e_4c30* pNodeParent,
                                                            const value_type_s004e_4c30& value, bool bForceToLeft)
{
    // The single-letter names are load-bearing: /Od hands out frame slots by name.
    Node_s004e_4c30* a;
    uint32_t c;
    uint32_t b;
    if (bForceToLeft || pNodeParent == &mAnchor || value.first < ((Node_s004e_4c30*)pNodeParent)->mValue.first)
        c = 0;
    else
        c = 1;
    a = DoAllocateNode(value);
    eastl::RBTreeInsert_s004e_4c30(a, pNodeParent, &mAnchor, (eastl::RBTreeSide_s004e_4c30)c);
    ++mnSize;
    return MapIterator_s004e_4c30(a);
}

} // namespace mig_s004e4c30
// ---- items of slice s004e4c30 end

namespace mig_s004e3e10 {

// @ 0x004e4d10
Node_s004e_3e10* KeyMap_s004e_3e10::DoAllocateNode(const value_type_s004e_3e10& value)
{
    Node_s004e_3e10* const pNode = (Node_s004e_3e10*)EASTL_Allocate(&mAllocator, sizeof(Node_s004e_3e10), 4, 0);
    ::new(&pNode->mValue) value_type_s004e_3e10(value);
    ScratchSlots<18>();
    return pNode;
}

// @ 0x004e4d80
InsertResult_s004e_3e10 KeyMap_s004e_3e10::DoInsertValue(const value_type_s004e_3e10& value, true_type_s004e_3e10)
{
    use_first_s004e_3e10 extractKey;
    Node_s004e_3e10* pCurrent = (Node_s004e_3e10*)mAnchor.mpNodeParent;
    Node_s004e_3e10* pLowerBound = (Node_s004e_3e10*)&mAnchor;
    bool bValueLessThanNode = true;
    while (pCurrent) {
        bValueLessThanNode = mCompare(extractKey(value), extractKey(pCurrent->mValue));
        pLowerBound = pCurrent;
        if (bValueLessThanNode)
            pCurrent = (Node_s004e_3e10*)pCurrent->mpNodeLeft;
        else
            pCurrent = (Node_s004e_3e10*)pCurrent->mpNodeRight;
    }
    Node_s004e_3e10* const pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound != (Node_s004e_3e10*)mAnchor.mpNodeLeft)
            pLowerBound = (Node_s004e_3e10*)RBTreeDecrement(pLowerBound);
        else {
            MapIterator_s004e_3e10 itResult(DoInsertValueImpl(pLowerBound, value, false));
            return InsertResult_s004e_3e10(itResult, true);
        }
    }
    if (mCompare(extractKey(pLowerBound->mValue), extractKey(value))) {
        MapIterator_s004e_3e10 itResult(DoInsertValueImpl(pParent, value, false));
        return InsertResult_s004e_3e10(itResult, true);
    }
    return InsertResult_s004e_3e10(MapIterator_s004e_3e10(pLowerBound), false);
}

// @ 0x004e4f60
TreeItem_s004e_3e10* copy_backward_impl_s004e_3e10(TreeItem_s004e_3e10* first, TreeItem_s004e_3e10* last, TreeItem_s004e_3e10* resultEnd)
{
    while (last != first)
        *--resultEnd = *--last;
    return resultEnd;
}

inline TreeItem_s004e_3e10* copy_backward_s004e_3e10(TreeItem_s004e_3e10* first, TreeItem_s004e_3e10* last, TreeItem_s004e_3e10* resultEnd)
{
    const bool bOutputIsPointer = false;
    const bool bInputIsPointer = false;
    const bool bHasTrivialCopy = false;
    return copy_backward_impl_s004e_3e10(first, last, resultEnd);
}

// @ 0x004e4fd0
TreeItem_s004e_3e10* copy_impl_s004e_3e10(TreeItem_s004e_3e10* first, TreeItem_s004e_3e10* last, TreeItem_s004e_3e10* result)
{
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}

inline TreeItem_s004e_3e10* copy_s004e_3e10(TreeItem_s004e_3e10* first, TreeItem_s004e_3e10* last, TreeItem_s004e_3e10* result)
{
    const bool bOutputIsPointer = false;
    const bool bInputIsPointer = false;
    const bool bHasTrivialCopy = false;
    return copy_impl_s004e_3e10(first, last, result);
}

// ---- 0x004e40b0 .. 0x004e4700 (migrated from slice s004e3e10)
// @ 0x004e40b0
MapIterator_s004e_3e10 KeyMap_s004e_3e10::lower_bound(const Key_s004e_3e10& key)
{
    use_first_s004e_3e10 extractKey;
    Node_s004e_3e10* pCurrent = (Node_s004e_3e10*)mAnchor.mpNodeParent;
    Node_s004e_3e10* pRangeEnd = (Node_s004e_3e10*)&mAnchor;
    while (pCurrent) {
        if (!mCompare(extractKey(pCurrent->mValue), key)) {
            pRangeEnd = pCurrent;
            pCurrent = (Node_s004e_3e10*)pCurrent->mpNodeLeft;
        } else
            pCurrent = (Node_s004e_3e10*)pCurrent->mpNodeRight;
    }
    return MapIterator_s004e_3e10(pRangeEnd);
}

// @ 0x004e4170
void KeyMap_s004e_3e10::DoNuke(Node_s004e_3e10* pNode)
{
    while (pNode) {
        DoNuke((Node_s004e_3e10*)pNode->mpNodeRight);
        Node_s004e_3e10* const pNodeLeft = (Node_s004e_3e10*)pNode->mpNodeLeft;
        DoFreeNode(pNode);
        pNode = pNodeLeft;
    }
}

struct DefaultRefCounted_s004e_3e10 {
    void* mpVtable;
    int mnRefCount;
    int AddRef() { ScratchSlots<3>(); return mnRefCount++ + 1; }
    int Release();                                     // 0x00453540
};

template <class T> struct intrusive_ptr_s004e_3e10 {
    T* mpObject;
    intrusive_ptr_s004e_3e10& operator=(const intrusive_ptr_s004e_3e10& ip) { return operator=(ip.mpObject); }
    intrusive_ptr_s004e_3e10& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
};

// @ 0x004e4350
template intrusive_ptr_s004e_3e10<DefaultRefCounted_s004e_3e10>& intrusive_ptr_s004e_3e10<DefaultRefCounted_s004e_3e10>::operator=(const intrusive_ptr_s004e_3e10&);

struct FixedNodeAllocator_s004e_3e10 {
    uint32_t mPool[5];
    void* mpOverflow;                                  // +0x14
    void* PoolAllocate();                              // 0x004CE850 (fixed_pool_with_overflow::allocate)
    void* allocate(size_t n) {
        ScratchSlots<3>();
        if (n == 0x1C)
            return PoolAllocate();
        return mpOverflow;
    }
    void* allocate(size_t n, size_t alignment, size_t offset) {
        ScratchSlots<3>();
        if (n == 0x1C)
            return PoolAllocate();
        return mpOverflow;
    }
};

// @ 0x004e43c0
void* allocate_memory_s004e_3e10(FixedNodeAllocator_s004e_3e10& a, size_t n, size_t alignment)
{
    if (alignment <= 8)
        return a.allocate(n);
    return a.allocate(n, alignment, 0);
}

inline void* address_of_s004e_3e10(TreeItem_s004e_3e10* p) { void* r = p; return r; }

// Same loop as destruct_s004e_3e10, but through the out-of-line scalar deleting destructor.
inline void destruct_outofline_s004e_3e10(TreeItem_s004e_3e10* first, TreeItem_s004e_3e10* last)
{
    for (; first < last; ++first)
        first->DeletingDtor(0);
}

// @ 0x004e4410
TreeItemVector_s004e_3e10& TreeItemVector_s004e_3e10::operator=(const TreeItemVector_s004e_3e10& x)
{
    if (&x != this) {
        const size_t n = (size_t)(x.mpEnd - x.mpBegin);
        if (n > (size_t)(mpCapacity - mpBegin)) {
            TreeItem_s004e_3e10* const pNewData = DoAllocateAndCopy(n, x.mpBegin, x.mpEnd);
            ScratchSlots<4>();
            destruct_s004e_3e10(mpBegin, mpEnd);
            DoFree(mpBegin, (size_t)(mpCapacity - mpBegin));
            mpBegin = pNewData;
            mpCapacity = mpBegin + n;
        } else if (n > (size_t)(mpEnd - mpBegin)) {
            copy_s004e_3e10(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            uninitialized_copy_ptr_out_s004e_3e10(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
            ScratchSlots<12>();
        } else {
            TreeItem_s004e_3e10* const position = copy_s004e_3e10(x.mpBegin, x.mpEnd, mpBegin);
            ScratchSlots<4>();
            destruct_outofline_s004e_3e10(position, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

// @ 0x004e4700
void uninitialized_fill_n_s004e_3e10(TreeItem_s004e_3e10* first, size_t n, const TreeItem_s004e_3e10& value)
{
    TreeItem_s004e_3e10* currentDest = first;
    for (; n > 0; --n, ++currentDest) {
        ::new(address_of_s004e_3e10(currentDest)) TreeItem_s004e_3e10(value);
        ScratchSlots<13>();
    }
}

} // namespace mig_s004e3e10

// @ 0x004e5d00
void BuildVerbCapabilities(IconVec* out, VerbFlags* flags)
{
    struct VRef {
        cSPEditorVerbIconData* mp;
        __forceinline VRef(cSPEditorVerbIconData* p) : mp(p) { if (mp) mp->AddRef(); }
        __forceinline ~VRef() { if (mp) mp->Release(); }
    };
    struct PListRef {
        PropertyList* mp;
        __forceinline PListRef(PropertyList* p = 0) : mp(p) { if (mp) mp->AddRef(); }
        __forceinline ~PListRef() { if (mp) mp->Release(); }
        __forceinline PropertyList** AsPPVoidParam() {
            if (mp) {
                PropertyList* t = mp;
                mp = 0;
                t->Release();
            }
            return &mp;
        }
    };
    struct H {
        static __forceinline SP::cPropertyList** Reset(PListRef& p) { return (SP::cPropertyList**)((OwnPtrV1*)&p)->Reset(); }
        static __forceinline void PushBack(IconVec* o, const VRef& r) {
            o->push_back(*(const VerbIconRef*)&r);
            uint32_t s[2];
        }
    };

    uint32_t m = CapabilityManager::GetPropIDForAbility(0x4d18efd, 0);
    PListRef pList(0);
    if (m != 0) {
        SP::PropertyManager()->GetPropertyList(m, 0x1b68db4, H::Reset(pList));
    }
    cSPEditorVerbIconData* pIcon = new("Editor", 0, 0, 0, 0) cSPEditorVerbIconData();
    pIcon->SetPropertyList(pList.mp);
    pIcon->mLevel = 3.0f;
    pIcon->mMaxLevel = 3.0f;
    H::PushBack(out, VRef(pIcon));

    cSPEditorVerbIconData* pIcon2 = new("Editor", 0, 0, 0, 0) cSPEditorVerbIconData();
    PListRef plist2;
    uint32_t propId;
    if (!flags->test(2) && !flags->test(0) && !flags->test(1)) {
        propId = CapabilityManager::GetPropIDForAbility(0x4d192a14, 0);
    } else if (!flags->test(2) && !flags->test(0) && flags->test(1)) {
        propId = CapabilityManager::GetPropIDForAbility(0x4d192a2, 0);
    } else if (!flags->test(2) && flags->test(0) && !flags->test(1)) {
        propId = CapabilityManager::GetPropIDForAbility(0x4d192a1, 0);
    } else if (!flags->test(2) && flags->test(0) && flags->test(1)) {
        propId = CapabilityManager::GetPropIDForAbility(0x177209ee, 0);
    } else if (flags->test(2) && !flags->test(0) && !flags->test(1)) {
        propId = CapabilityManager::GetPropIDForAbility(0x4d192a3, 0);
    } else if (flags->test(2) && !flags->test(0) && flags->test(1)) {
        propId = CapabilityManager::GetPropIDForAbility(0x64e7222b, 0);
    } else if (flags->test(2) && flags->test(0) && !flags->test(1)) {
        propId = CapabilityManager::GetPropIDForAbility(0xf613df04, 0);
    } else if (flags->test(2) && flags->test(0) && flags->test(1)) {
        propId = CapabilityManager::GetPropIDForAbility(0x50c34699, 0);
    }
    SP::PropertyManager()->GetPropertyList(propId, 0x1b68db4, plist2.AsPPVoidParam());
    pIcon2->SetPropertyList(plist2.mp);
    pIcon2->mLevel = 0.0f;
    H::PushBack(out, VRef(pIcon2));
}

// @ 0x004e6920
uint32_t GetPropIDForAbilityHash(uint32_t id)
{
    switch (id) {
    case 0xab97cd36: return 0x66783b4;
    case 0x91c3bf70: return 0x11b79302;
    case 0x9052db45: return 0x4d18efd;
    case 0x8a30ddc4: return 0x11b79a71;
    case 0xefd1720c: return 0x11b79a72;
    case 0x2d94dcd7: return 0x32f92e6;
    case 0xb40fb63b: return 0x11b79a75;
    case 0x6701d2bb: return 0x11b79a76;
    case 0x2b2d090b: return 0x11b79a77;
    case 0x2bfee57a: return 0xb3e30313;
    }
    return 0;
}

// @ 0x004e6a10
void UpdateEntry6a10(EntryOwner* owner, IconVec* out)
{
    // Frame storage retail reserved for inline callees it ended up calling out of line.
    struct Frame {
        static __forceinline void Push() { unsigned slots[4]; }
        static __forceinline void Free() { unsigned slots[3]; }
    };

    if (owner != 0) {
        uint32_t scratch[1];
        VerbFlags capsMask;
        IdVec counted;
        int entry = 0;
        int size = owner->mEntries.size();
        for (; entry < size; ++entry) {
            if (find(counted.begin(), counted.end(), entry) != counted.end()) {
                continue;
            }
            VerbEntry* e = &owner->mEntries[entry];
            AutoRefCount<PropertyList> plist;
            SP::PropertyManager()->GetPropertyList(e->mPropID, e->mGroupID, plist.AsPPVoidParam());
            AccumulateVerbIconData((VerbObject2*)plist.mp, (int*)out, (unsigned int*)&capsMask);
            Frame::Push();
            counted.push_back(entry);
            if (e->mAltIndex != -1) {
                counted.push_back((unsigned)e->mAltIndex);
            }
        }
        BuildVerbCapabilities(out, &capsMask);
    }
    Frame::Free();
}

// @ 0x004e6bc0
extern "C" void BuildDispatch6bc0(void* owner, VerbSink* sink) throw(...)
{
    RefVec vec;
    Collect6720((VerbOwner*)owner, (IconVec*)&vec);
    sink->Deliver(&vec);
    // Preserve the unused inline-helper frame storage.
    ScratchSlots<6>();
}

// @ 0x004e6c60
// Normalises three non-negative amounts to integer percentages that sum to exactly 100.
// pct = v / max(total, 20) * 100; then (unless the total was clamped up to 20) the floors are
// summed and the 0..3 missing points go to the entries with the largest fractional remainders.
//
// NB: the odd local names (n5, v33, ...) are chosen so the /Od hash-ordered frame slots match.
// Roles: n5=amountA, v33=amountB, obj=amountC, nSize=minTotal(20), begin=total, p19=clamped,
//        n22=floor sum, p22/left/t38 = fractional remainders of a/b/c.
void NormalizePercents(PctItem* a, PctItem* b, PctItem* c)
{
    float n5 = a->amount;
    float v33 = b->amount;
    float obj = c->amount;
    float nSize = 20.0f;
    float begin = n5 + v33 + obj;
    bool p19 = false;
    if (nSize > begin) {
        begin = nSize;
        p19 = true;
    }
    a->pct = n5 / begin * 100.0f;
    b->pct = v33 / begin * 100.0f;
    c->pct = obj / begin * 100.0f;
    if (!p19) {
    float n22 = floor(a->pct) + floor(b->pct) + floor(c->pct);
    float p22 = a->pct - floor(a->pct);
    float left = b->pct - floor(b->pct);
    float t38 = c->pct - floor(c->pct);

    if (n22 == 100.0f) {
        a->pct = floor(a->pct);
        b->pct = floor(b->pct);
        c->pct = floor(c->pct);
    } else if (n22 == 99.0f) {
        if (p22 >= left && p22 >= t38) {
            a->pct = 1.0f + floor(a->pct);
            b->pct = floor(b->pct);
            c->pct = floor(c->pct);
        } else if (left >= p22 && left >= t38) {
            b->pct = 1.0f + floor(b->pct);
            a->pct = floor(a->pct);
            c->pct = floor(c->pct);
        } else {
            c->pct = 1.0f + floor(c->pct);
            b->pct = floor(b->pct);
            a->pct = floor(a->pct);
        }
    } else if (n22 == 98.0f) {
        if (left >= t38 && p22 >= t38) {
            a->pct = 1.0f + floor(a->pct);
            b->pct = 1.0f + floor(b->pct);
            c->pct = floor(c->pct);
        } else if (p22 >= left && t38 >= left) {
            b->pct = floor(b->pct);
            a->pct = 1.0f + floor(a->pct);
            c->pct = 1.0f + floor(c->pct);
        } else {
            c->pct = 1.0f + floor(c->pct);
            b->pct = 1.0f + floor(b->pct);
            a->pct = floor(a->pct);
        }
    } else {
        c->pct = 1.0f + floor(c->pct);
        b->pct = 1.0f + floor(b->pct);
        a->pct = 1.0f + floor(a->pct);
    }
    }
}

// @ 0x004e7460
void ScaleColorForKind(int kind, float r, float g, float b, float* pR, float* pG, float* pB)
{
    *pR = 1.0f;
    *pG = 1.0f;
    *pB = 1.0f;

    if (kind == 0) {
        *pR = *pR * 10.0f + r * 20.0f;
        *pG = *pG * 150.0f + g * 300.0f;
        *pB = *pB * 5.0f + b * 20.0f;
    }
    if (kind == 1) {
        *pR = *pR * 15.0f + r * 30.0f;
        *pG = *pG * 200.0f + g * 400.0f;
        *pB = *pB * 5.0f + b * 20.0f;
    }
    if (kind == 2) {
        *pR = *pR * 10.0f + r * 20.0f;
        *pG = *pG * 150.0f + g * 300.0f;
        *pB = *pB * 10.0f + b * 40.0f;
    }
}

// @ 0x004e7610
extern "C" void BuildVerbIcons(EntryVec_s004e_6c60* entries, RefVec_s004e_6c60* out, int key) throw(...)
{
    int nCount = (int)(entries->mEnd - entries->mBegin);
    cSPEditorVerbIconData_s004e_6c60* a = 0;
    cSPEditorVerbIconData_s004e_6c60* b = 0;
    cSPEditorVerbIconData_s004e_6c60* c = 0;
    uint32_t nMatch = CapabilityManager_s004e_6c60::GetPropIDForAbility(key, 0);
    for (int i = 0; i < nCount; ++i) {
        AutoRefCount_s004e_6c60<IRefObj> prop(0);
        const Entry8& entry = entries->mBegin[i];
        uint32_t propID = CapabilityManager_s004e_6c60::GetPropIDForAbility(entry.mID, 0);
        IPropertyManager* pManager = (IPropertyManager*)SP::PropertyManager();
        pManager->GetProperty(propID, 0x1b68db4, prop.GetAddress());
        cSPEditorVerbIconData_s004e_6c60* pIcon = new("Editor", 0, 0, 0, 0) cSPEditorVerbIconData_s004e_6c60();
        pIcon->SetIcon(prop.mpObject);
        pIcon->mValue = entries->mBegin[i].mAmount;
        if (pIcon->mClamp && pIcon->mValue > pIcon->mMax)
            pIcon->mValue = pIcon->mMax;
        if (pIcon->mKind == nMatch)
            a = pIcon;
        else if (pIcon->mKind == 0x34d6bd1e)
            b = pIcon;
        else if (pIcon->mKind == 0x5979cecb)
            c = pIcon;
        out->push_back(AutoRefCount_s004e_6c60<cSPEditorVerbIconData_s004e_6c60>(pIcon));
    }
    NormalizePercents((PctItem*)a, (PctItem*)b, (PctItem*)c);
    int nKind = 0;
    switch (key) {
    case 0xbc1041e6:    // Colony_Land
    case 0x9ad7d4aa:    // Religious_Land
    case 0xf670aa43:    // Economic_Land
    case 0x7d433fad:    // Military_Land
        nKind = 0;
        break;
    case 0x8f963dcb:    // Military_Sea
    case 0xc15695da:    // Colony_Sea
    case 0x1f2a25b6:    // Religious_Sea
    case 0x2a5147a9:    // Economic_Sea
        nKind = 1;
        break;
    case 0x1a4e0708:    // Economic_Air
    case 0x98e03c0d:    // UFO
    case 0x441cd3e6:    // Military_Air
    case 0x2090a11b:    // Colony_Air
    case 0x449c040f:    // Religious_Air
        nKind = 2;
        break;
    }
    float fR = kZero;
    float fG = kZero;
    float fB = kZero;
    ScaleColorForKind(nKind, a->mValue * 0.1f, b->mValue * 0.1f, c->mValue * 0.1f,
                      &fR, &fG, &fB);
    a->mValue = fR;
    b->mValue = fG;
    c->mValue = fB;
    FillRefVec18((RefVec_s004e_7990*)out, key);
}

// @ 0x004e7e50
void BuildAndDispatch18(void* owner, VerbSink_s004e_7990* sink)
{
    uint32_t scratch[1];
    RefVec_s004e_7990 vec;
    FillRefVec18((RefVec_s004e_7990*)&vec, ((EntryOwner_s004e_7990*)owner)->GetKey());
    ScratchSlots<5>();
    sink->Deliver(&vec);
}

struct il2c_vc0 {
    virtual void s0();
};
#pragma pack(push, 1)
struct Fr0_s004e8c80 {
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

// @ 0x004e8c80
extern "C" int __cdecl FUN_004e8c80(int a4, int a8, int a12)
{
    Fr0_s004e8c80 fb;
    fb.v_l16 = a12;
    fb.v_l20 = a8;
    fb.v_l24 = a4;
    fb.v_l52 = fb.v_l16;
    fb.v_l48 = fb.v_l20;
    fb.v_l44 = fb.v_l24;
    fb.v_l28 = fb.v_l52;
    for (; (int)(unsigned char)il2c_cc_ne(fb.v_l44, fb.v_l48) != 0; fb.v_l44 = fb.v_l44 + 4, fb.v_l28 = fb.v_l28 + 4) {
        fb.v_l36 = fb.v_l28;
        fb.v_l32 = fb.v_l36;
        if (fb.v_l32 != 0) {
            fb.v_l40 = fb.v_l44;
            *(int*)(char*)fb.v_l32 = (int)(int)*(int*)(char*)fb.v_l40;
            if ((int)*(int*)(char*)fb.v_l32 != 0) {
                ((il2c_vc0*)(int)*(int*)(char*)fb.v_l32)->s0();
            }
            fb.v_l56 = fb.v_l32;
        } else {
            fb.v_l56 = 0;
        }
    }
    fb.v_l8 = fb.v_l28;
    return fb.v_l8;
}

// @ 0x004e8d30
Key5* NodeAlloc::Allocate(const Key5* rp)
{
    void* foo = EASTL_Allocate((char*)this + 0x18, 0x24, 4, 0);
    Key5* cc = (Key5*)((char*)foo + 0x10);
    // Retail copies through a discarded conditional expression: the copy happens when the key slot
    // is non-null and the (unused) result is the key pointer, else null; the node is returned.
    cc != 0 ? &(*cc = *rp) : (Key5*)0;
    return (Key5*)foo;
}

// 0x004e8ee0: not byte-exact; the byte-exact version is the lifted one in match/slices/s004e8ee0/s004e8ee0.cpp
void** ApplyCopyLoop8ee0(void** out, void** first, void** last, void** dest)
{
    void** d = dest;
    for (void** s = first; s != last; ++s, ++d) {
        if (d != 0 && (*d = *s) != 0)
            (*(void(__thiscall**)(void*))*d)(*d);
    }
    *out = d;
    return out;
}

struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
#pragma pack(push, 1)
struct Fr0_s004e8f70 {
    int v_l64;
    int dead0[11];
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
struct D_004e8f70 { int FUN_004e8f70(); };

// @ 0x004e8f70
int D_004e8f70::FUN_004e8f70()
{
    Fr0_s004e8f70 fb;
    *(int*)(char*)(int)this = 0;
    fb.v_l8 = (int)this + 4;
    *(int*)(char*)fb.v_l8 = 0;
    if ((int)*(int*)(char*)fb.v_l8 != 0) {
        ((il2c_vc0*)(int)*(int*)(char*)fb.v_l8)->s0();
    }
    fb.v_l12 = (int)this + 8;
    *(float*)(char*)fb.v_l12 = g_015da588;
    *(float*)((char*)fb.v_l12 + 4) = g_015da58c;
    *(float*)((char*)fb.v_l12 + 8) = g_015da590;
    fb.v_l16 = (int)this + 20;
    *(float*)(char*)fb.v_l16 = g_015da588;
    *(float*)((char*)fb.v_l16 + 4) = g_015da58c;
    *(float*)((char*)fb.v_l16 + 8) = g_015da590;
    fb.v_l64 = (int)this + 32;
    ((C_0041cb40*)fb.v_l64)->FUN_0041cb40((unsigned int)(char*)&g_015da458);
    *(int*)((char*)(int)this + 68) = -1;
    *(unsigned char*)((char*)(int)this + 72) = (unsigned char)0;
    return (int)this;
}

// globals this file uses, with the values the game starts with
Matrix33 g_015da458;  // 0x015da458
