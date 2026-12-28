// src/game/UTFSpore_Win32/Manager.cpp
// Object file: UTFSpore_Win32/Manager.obj.

extern "C" char g_1436ab8[];

#include "game/types.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/Allocator/ZoneObject.h"
#include "EA/AutoRefCount.h"
#include "EA/ResourceMan/Cache.h"
#include "EA/ResourceMan/Database.h"
#include "EA/ResourceMan/Factory.h"
#include "EA/ResourceMan/IAsyncRequest.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Record.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/Thread/Mutex.h"
#include "eastl/set.h"

#include <intrin.h>
#include <new>
#include <string.h>
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base * RBTreeDecrement(eastl::rbtree_node_base const *); }
struct WorldMapStorage {  // defined in Spui/SPUILayout.cpp
    void DoNukeSubtree(eastl::rbtree_node_base*);  // 0x009a9600
};
struct AutoRefObj;
AutoRefObj * Fn8def80(AutoRefObj *, AutoRefObj *, AutoRefObj *);
bool LanguageEquals(void const *, wchar_t const *);
namespace EA { namespace Text { void StackAllocatorCoreFree(void *, void *); }}
void operator delete[](void*);  // 0x00f47380
void operator delete(void*);    // 0x00f47380
namespace EA { namespace Allocator { struct CoreBlock_s0092_6410; } }
namespace EA { namespace Allocator {
struct FixedAllocatorBase_s0092_6410 {  // defined in UTFSpore_Win32/EAFixedAllocator.cpp
    bool AddCore(EA::Allocator::CoreBlock_s0092_6410*, unsigned int);  // 0x00926650
}; } }
struct AutoRefObj;
struct AutoRefCount;  // defined below; its AsPPTypeParam is the real function at 0x00a16f40
AutoRefObj* Fn8defe0(AutoRefObj*, AutoRefObj*, AutoRefObj*);  // 0x008defe0
struct Iter_008de840;
Iter_008de840 Fn8de840(Iter_008de840, Iter_008de840, Iter_008de840, void*);  // 0x008de840
struct Iter_008de840;
namespace EA { namespace Trace { extern "C" void* GetDefaultAllocatorX() throw(...); } }  // 0x00925cb0

#pragma intrinsic(_InterlockedIncrement, _InterlockedDecrement, _InterlockedExchange, _InterlockedExchangeAdd)

extern "C" void RBTreeInsert_009216a0(void*, void*, void*, int) throw(...);             // 0x009216a0
extern "C" void* Fn921440(void*, void*, void*, int);                      // 0x00921440
struct V_008de1c0;                                                       // defined in _at_008de1c0.cpp
void FUN_008de1c0(int a, V_008de1c0* p);                                 // 0x008de1c0
struct RBNode;                                                           // defined in red_black_tree.cpp
RBNode* RBTreeIncrement(RBNode* node);                                   // 0x00921580
extern wchar_t gEmptyString16[];                                   // 0x01667BAC
extern char vtbl_Manager[];                                              // 0x1436ae8

typedef unsigned int uint32;
typedef unsigned char uint8;
extern "C" char (*g_154c464)(void*, void*, void*, void*, void*, int);    // 0x0154c464
extern "C" char kEastlAllocFile[];                                            // 0x013ebb38
extern "C" char g_13f2150[];                                            // 0x013f2150
extern "C" int __cdecl _wcsicmp(const wchar_t* a, const wchar_t* b);     // msvcr90 import
extern void (*g_154c468)(const void*, void*, void*, int, int);            // 0x0154c468

namespace EA { namespace ResourceMan { struct ResObj; } }

// Vtable shape used by the lifted 0x008de7f0 node-free helper.
struct il2c_vc0_s008de7f0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int  s3(int, int);   // +0x0c
};

// Intrusive circular list node / anchor used by the database collectors.
struct CNode_s008e00b0 {
    CNode_s008e00b0* mpNext;    // +0x00
    CNode_s008e00b0* mpPrev;    // +0x04
    void*            mpData;    // +0x08
};

static void IntrPushBack_s008e00b0(CNode_s008e00b0* pAnchor, CNode_s008e00b0* pNode)
{
    pNode->mpNext = pAnchor;
    pNode->mpPrev = pAnchor->mpPrev;
    pAnchor->mpPrev->mpNext = pNode;
    pAnchor->mpPrev = pNode;
}

struct AllocList_s008e00b0 {
    void*                          mpNext;      // +0x00
    void*                          mpPrev;      // +0x04
    EA::Allocator::ICoreAllocator* mpAllocator; // +0x08
    const char*                    mpName;      // +0x0c
};

struct WStringAsgn_s008e01c0 {
    void assign(const void* pBegin, const void* pEnd);    // 0x00423650
};

struct NameNode_s008dfba0 {
    uint32         mType;    // +0x00
    const wchar_t* mpName;   // +0x04
    char           pad08[0xc];
    NameNode_s008dfba0* mpNext; // +0x14
};

// Shape of a change-notification set node (listener + key) for 0x008e04a0.
namespace eastl_shim { struct RbNode; }
struct ChangeInfo_s008e04a0 {
    void*                mpListener;  // +0x00
    EA::ResourceMan::Key mKey;        // +0x04
};

struct ChangeTrueType_s008e04a0 {};

struct ChangeIter_s008e04a0 {
    eastl_shim::RbNode* mpNode;
    explicit ChangeIter_s008e04a0(eastl_shim::RbNode* p) : mpNode(p) {}
};

inline bool operator==(const ChangeIter_s008e04a0& a, const ChangeIter_s008e04a0& b) { return a.mpNode == b.mpNode; }
inline bool operator!=(const ChangeIter_s008e04a0& a, const ChangeIter_s008e04a0& b) { return a.mpNode != b.mpNode; }

struct ChangeInsertResult_s008e04a0 {
    ChangeIter_s008e04a0 first;
    bool                 second;
    ChangeInsertResult_s008e04a0(const ChangeIter_s008e04a0& i, bool b) : first(i), second(b) {}
};

// 3-dword-key node of the fixed-capacity map inserted at 0x008dfcd0.
struct HashNode12_s008dfcd0 {
    uint32 mKey0;   // +0x00
    uint32 mKey1;   // +0x04
    uint32 mKey2;   // +0x08
    void*  mpNext;  // +0x0c
};

// sret result of HashTable::insertNode20 (0x008e0390).
struct HashInsert18Result {
    void*   node;     // +0x00
    void**  bucket;   // +0x04
    uint8   inserted; // +0x08
};

// 8-byte rehash-policy result written by Fn921440 (0x00921440) at 0x008e0390.
struct RehashResult_s008e0390 {
    uint8  mbGrew;         // +0x00
    char   _pad01[3];
    uint32 mnBucketCount;  // +0x04
};

struct KeyVector { void DoInsertValue(EA::ResourceMan::Key* position, const EA::ResourceMan::Key& value); };  // 0x004e3e10
struct WStr;
struct PairUW {  // defined in SPGonzago/SPIdentity.cpp and SPEngine/_at_00680000.cpp
    PairUW(const unsigned* key, const WStr& str);  // 0x00688760
    PairUW(const PairUW& other);                   // 0x00688700
};
// thiscall node-pair constructor used by insertNode20.
struct NodeCtorProxy_s008e0390 { void ctor20(void* pKey); };  // 0x005f8390
// thiscall node constructor used by insertNode18.
struct NodeCtorProxy_s008e02b0 { __forceinline void ctor18(void* pKey) { ::new (this) PairUW(*(const PairUW*)pKey); } };  // 0x00688700

// Intrusive-refcount payload whose +0x04 field is bumped by AutoRefVec::pushBack.
struct AtomicRefCountedObject_s008e1690 {
    void*         mpVTable;    // +0x00
    volatile long mnRefCount;  // +0x04
};

#define CORE_ALLOC_RAW(alloc, size, name) \
    (alloc)->Alloc(static_cast<unsigned int>(size), 0, reinterpret_cast<unsigned int>(name))

inline void CoreFreeRaw(EA::Allocator::ICoreAllocator* alloc, void* p, size_t size)
{
    alloc->Free(p, static_cast<unsigned int>(size));
}

inline void* CoreAllocNamed(EA::Allocator::ICoreAllocator* alloc, unsigned size, const char* name, unsigned flags)
{
    return alloc->Alloc(size, name, flags);
}

namespace EA {
namespace ResourceMan {
struct WString;
struct ResObj;
}
}

struct RefCountedObjVtbl {
    virtual void v00();
    virtual void AddRef();   // +0x04
    virtual void Release();  // +0x08
};

struct CacheFlushVtbl {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09();
    virtual void Flush(int a); // +0x28
};

struct AutoRefObj {
    void* mpObject;     // +0x00
    int   mField;       // +0x04

    AutoRefObj& operator=(const AutoRefObj& src);   // 0x008dee30
};

struct RefPairVec {
    AutoRefObj*                    mpBegin;      // +0x00
    AutoRefObj*                    mpEnd;        // +0x04
    AutoRefObj*                    mpCapacity;   // +0x08
    EA::Allocator::ICoreAllocator* mpAllocator;  // +0x0c

    ~RefPairVec();
};

struct HashNode {
    uint32     mKey;        // +0x00
    RefPairVec mValue;      // +0x04
    uint32     mHash;       // +0x14
    HashNode*  mpNext;      // +0x18
};

struct AutoRefVecAllocator {
    EA::Allocator::ICoreAllocator* mpCoreAllocator;
    const char*                    mpName;
};

struct AutoRefVec {
    AutoRefObj* mpBegin;        // +0x00
    AutoRefObj* mpEnd;          // +0x04
    AutoRefObj* mpCapacity;     // +0x08
    AutoRefVecAllocator mAllocator; // +0x0c

    AutoRefVec() {}
    explicit AutoRefVec(const AutoRefVecAllocator& allocator) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(allocator) {}

    void  Destroy();                                        // 0x008decb0
    __declspec(noinline) void* AllocateStorage(int n, void* pAllocPair); // 0x008def20
    void  insertAt(AutoRefObj* pPos, const AutoRefObj* pSrc); // 0x008e12c0
    AutoRefObj* pushBack(AutoRefObj* pPos, const AutoRefObj* pSrc); // 0x008e1690
    void  ClearRange(HashNode** ppBuckets, uint32 nBuckets); // 0x008e1200
};

struct PtrVec {
    void** mpBegin;     // +0x00
    void** mpEnd;       // +0x04
    void** mpCap;       // +0x08
    void DoInsertValue(void** pPos, void* const* pSrc);     // 0x008891F0
};

struct AutoRefVecOwner {
    void*      mpUnk0;  // +0x00
    AutoRefVec vec;     // +0x04

    AutoRefVecOwner* AssignRange(AutoRefVecOwner* volatile pSrc); // 0x008dfed0
    AutoRefVecOwner* CopyFrom(void* p1, AutoRefVec* pSrc);        // 0x008e0250
};

struct RehashResult {
    bool   mRequired;   // +0x00
    uint32 mnNewCount;  // +0x04
    uint32 mExtra;      // +0x08
};

struct HashTag1_s008e0e10;
namespace eastl { extern void* gpEmptyBucketArray[]; }

struct PoolRehashPolicy {  // defined in UTFSpore_Win32/_at_00920000.cpp
    void GetRehashRequired(unsigned char*, int, int, int);  // 0x00921440
};

// The allocator of an eastl container: the core allocator and the name it allocates under.
struct ContainerAllocator_s008e20c0 {
    EA::Allocator::ICoreAllocator* mpAllocator;
    const char*                    mpName;
    ContainerAllocator_s008e20c0(EA::Allocator::ICoreAllocator* a, const char* pName = 0) : mpAllocator(a), mpName(pName) {}
};

struct HashTable {
    uint32 mUnk0;               // +0x00
    void** mpBucketArray;       // +0x04
    uint32 mnBucketCount;       // +0x08
    uint32 mnElementCount;      // +0x0c
    struct RehashPolicy {
        float  mfMaxLoadFactor; // +0x00
        float  mfGrowthFactor;  // +0x04
        uint32 mnNextResize;    // +0x08
        RehashPolicy() {}
        RehashPolicy(float fMaxLoadFactor) : mfMaxLoadFactor(fMaxLoadFactor), mfGrowthFactor(2.0f), mnNextResize(0) {}
        void GetRehashRequired(RehashResult* out, uint32 nBucketCount,
                               uint32 nElementCount, uint32 nAdd)  // 0x00921440
        {
            reinterpret_cast<PoolRehashPolicy*>(this)->GetRehashRequired(reinterpret_cast<unsigned char*>(out), nBucketCount, nElementCount, nAdd);
        }
    } mRehash;                  // +0x10
    EA::Allocator::ICoreAllocator* mpAllocator; // +0x1c
    const char* mpName;         // +0x20

    HashTable() {}
    HashTable(EA::Allocator::ICoreAllocator* a, uint32 nBucketCount = 0)
        : mnBucketCount(0), mnElementCount(0), mRehash(1.0f)
    {
        ((ContainerAllocator_s008e20c0*)&mpAllocator)->ContainerAllocator_s008e20c0::ContainerAllocator_s008e20c0(a);
        if (nBucketCount < 2)
            reset();
        else
            DoRehash(nBucketCount);
    }
    void reset()
    {
        mnBucketCount = 1;
        mpBucketArray = eastl::gpEmptyBucketArray;
        mnElementCount = 0;
        mRehash.mnNextResize = 0;
    }

    ~HashTable()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        if (mnBucketCount > 1)
            CoreFreeRaw(mpAllocator, mpBucketArray, mnBucketCount * 4 + 4);
    }

    void** find(void** ppOut, const uint32* pKey);          // 0x00AEA1B0
    // The iterator-returning spelling of the same function: it writes only the returned iterator.
    struct ResourceIter { void* mpNode; void** mpBucket; };
    __declspec(noalias) ResourceIter find(const uint32& key);   // 0x00AEA1B0
    void** findFixed(void** ppOut, const uint32* pKey);     // 0x00645ED0
    void** findString(void** ppOut, const uint32* pKey);    // 0x00A3B2C0
    void** findKey(void** ppOut, const void* pKey);         // 0x008DB3D0
    void*  insertNode20(void* pOut, void* pKey, void* p3);  // 0x008E0390 (out-param spelling)
    HashInsert18Result insertNode20(void* pKey, void* p3);  // 0x008E0390 (sret spelling)
    void*  insertNode3(void* pOut, void* pKey, void* p3);   // 0x008DFCD0
    void** endIterator() { return mpBucketArray + mnBucketCount; }
    void   DoRehash(uint32 n);                              // 0x008DE740

    void DoRehash1(uint32 n);                               // 0x008de530
    void DoRehash2(uint32 n);                               // 0x008de5e0
    void DoRehash3(uint32 n);                               // 0x008de690
    void DoRehashKey(uint32 n);                             // 0x00888500
    void DoFreeNodes(void** pBucketArray, uint32 n);        // 0x008de7f0
    void DoFreeNodes18(void** pBucketArray, uint32 n);      // 0x008e06d0
    void DoFreeNodes20(void** pBucketArray, uint32 n);      // 0x008e0740
    void vecRelease(void *pBucketArray, unsigned int n);       // 0x0093dc70
    void** find3(void** ppOut, const void* pKey);           // 0x00c77680
    void *refKey(unsigned int nKey);                             // 0x008e0e10
    HashInsert18Result insertNode18(void* pKey, void* p3);  // 0x008e02b0
    HashInsert18Result insertNode18(void* pKey, HashTag1_s008e0e10 p3); // 0x008e02b0
    HashInsert18Result insertNode1c(void* pKey, HashTag1_s008e0e10 p3); // 0x008e0550
    int eraseKey(uint32* pKey);                             // 0x008e0630
    EA::ResourceMan::WString* KeyNameOperatorIndex(EA::ResourceMan::Key* pKey); // 0x008e0eb0
    void* eraseNode1c(void* pOut, uint8* pNode, uint8** pBucket);   // 0x008e0f50
    void* eraseNode20(void* pOut, uint8* pNode, uint8** pBucket);   // 0x008e0fe0
    struct EraseIter1c DoErase1c(struct EraseIter1c i);             // 0x008e0f50 (eastl erase(iterator))
    struct EraseIter20 DoErase20(struct EraseIter20 i);             // 0x008e0fe0 (eastl erase(iterator))
};

// node layouts of the two string-keyed tables erased at 0x008e0f50 / 0x008e0fe0
struct EraseNode1c { uint32 mKey; void* mpBegin; void* mpEnd; void* mpCapacity; uint32 mValue; EraseNode1c* mpNext; };
struct EraseIter1c { EraseNode1c* mpNode; EraseNode1c** mpBucket; };
struct EraseNode20 { uint32 mKey0; uint32 mKey1; uint32 mKey2; void* mpBegin; void* mpEnd; void* mpCapacity; uint32 mValue; EraseNode20* mpNext; };
struct EraseIter20 { EraseNode20* mpNode; EraseNode20** mpBucket; };

namespace eastl_shim {
struct RbNode {
    RbNode* mpNodeRight;    // +0x00
    RbNode* mpNodeLeft;     // +0x04
    RbNode* mpNodeParent;   // +0x08
    uint32  mnColor;        // +0x0c
};

struct RbNotificationNode : RbNode {
    void (__cdecl *mpFunction)(int, void*, void*);          // +0x10
    void*                       mpContext;                  // +0x14
    EA::ResourceMan::KeyFilter* mpKeyFilter;                // +0x18
};

struct KeyFilterVtable {
    virtual void Slot0();
    virtual bool Accept(void* pKey);                        // +0x04
};

struct ChangeSet {
    char                           mUnk0;       // +0x00
    RbNode                         mAnchor;     // +0x04
    uint32                         mnSize;      // +0x14
    EA::Allocator::ICoreAllocator* mpAllocator; // +0x18
    const char*                    mpName;      // +0x1c

    ChangeSet(EA::Allocator::ICoreAllocator* a)
        : mUnk0(0), mAnchor()
    {
        ((ContainerAllocator_s008e20c0*)&mpAllocator)->ContainerAllocator_s008e20c0::ContainerAllocator_s008e20c0(a);
        reset();
    }
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        *reinterpret_cast<char*>(&mAnchor.mnColor) = 0;
        mnSize = 0;
    }

    ~ChangeSet() { DoFreeNodes(mAnchor.mpNodeParent); }

    void** LowerBound(void** ppOut, const uint32* pKey);    // 0x008de450
    void   DoFreeNodes(RbNode* node);                       // 0x008de4f0

    ChangeIter_s008e04a0 find(const ChangeInfo_s008e04a0& value);                 // 0x008de450
    ChangeIter_s008e04a0 erase(ChangeIter_s008e04a0 position);                    // 0x008d93a0
    ChangeInsertResult_s008e04a0 DoInsertValue(const ChangeInfo_s008e04a0& value,
                                               ChangeTrueType_s008e04a0 tag);    // 0x008dfde0
    void* DoInsertValue(void* pOut, const void* pValue, void* pUnused);         // 0x008dfde0 (3-arg spelling)
    ChangeIter_s008e04a0 end() { return ChangeIter_s008e04a0(&mAnchor); }
    ChangeInsertResult_s008e04a0 insert(const ChangeInfo_s008e04a0& value)
    {
        return DoInsertValue(value, ChangeTrueType_s008e04a0());
    }
};
}  // namespace eastl_shim

struct NodeRef_s008dee90 {    // the iterator DoInsertValueImpl returns
    void* mpNode;
    NodeRef_s008dee90(void* pNode) : mpNode(pNode) {}
};
struct RbTree : eastl_shim::ChangeSet {
    NodeRef_s008dee90 DoInsertValueImpl(char* pPos, void* pValue, char flag); // 0x008dee90
};
typedef void (RbTree::*InsertOutFn_s008dee90)(void*, char*, void*, char);    // the result slot passed explicitly

namespace EA {
namespace ResourceMan {
struct WString {
    void* mpBegin;  // +0x00
    void* mpEnd;    // +0x04
    void* mpCap;    // +0x08

};

struct KeyNamePair {
    uint8   key[0xc];       // +0x00 ResourceMan::Key
    WString name;           // +0x0c

    KeyNamePair* construct(const void* pKey, const WString* pName);  // 0x005f8700
};

struct DbNode {
    DbNode* mpNext;     // +0x00
    void*   mpObject;   // +0x04
    void*   mpValue;    // +0x08
};

struct DbList {
    DbNode* mpHead;     // +0x00
};

struct DatabaseListImpl {
    struct DbListNode {
        DbListNode* mpNext;     // +0x00
        void*       mpValue;    // +0x04
        int         mnPriority; // +0x08

        DbListNode() { memset(this, 0, 12);
            _InterlockedExchange(reinterpret_cast<volatile long*>(&mpNext), 0);
            mpValue = 0;
            mnPriority = 0;
        }

        // the retail list reads its links as atomic pointers
        DbListNode* Next() const { return *static_cast<DbListNode* const volatile*>(&mpNext); }
    };

    DbListNode                     mAnchor;         // +0x00
    int                            mReserved0c;     // +0x0c
    EA::Thread::Mutex              mWriteMutex;     // +0x10
    void**                         mpBegin;         // +0x40
    void**                         mpEnd;           // +0x44
    void**                         mpCapacity;      // +0x48
    EA::Allocator::ICoreAllocator* mpCoreAllocator; // +0x4c
    const char*                    mpName;          // +0x50
    struct FixedAllocData {
        uint8 mData[0x10];
        void* mpFree;                               // +0x10
        uint8 mData2[0x10];
        void Fn926640();                            // 0x00926640
        void ctor(int a, int b, int c, int d, int e, void* f, void* g, int h);  // 0x00926720
    }                              mFixedAlloc;     // +0x54

    DatabaseListImpl(EA::Allocator::ICoreAllocator* a); // 0x008de8e0
    ~DatabaseListImpl();                        // 0x008e1420
    void Add(void* pDatabase, int a);               // 0x008de940
    void Erase(DbNode** ppNode);                    // 0x008e07b0
    void Flush();                                   // 0x008e0840
};

struct CacheRes {
    virtual void v0();
    virtual void Release();                         // +0x04
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual bool Convert(::AutoRefCount* ppOut);      // +0x14 (out-param slot handed out by AsPPTypeParam)
};

struct CacheSrc {
    virtual void v0();
    virtual void Release();
    virtual void v2();
    virtual void v3();
    virtual bool Request(Factory* pFactory, IAsyncRequest** ppRequest, short nPriority, Record* pRecord, void* pParam, const Key* pKey, int a7); // +0x10
    virtual bool Lookup(const void* pKey, CacheRes** ppOut); // +0x14
};

extern "C" CacheSrc* FUN_008d5d00() throw(...);                    // 0x008d5d00

struct ResObj {
    virtual void p0(); virtual void p1();
    virtual void Release();                         // +0x08
    virtual void p3(); virtual void p4(); virtual void p5();
    virtual void p6(); virtual void p7(); virtual void p8();
    virtual void Vf24();                            // +0x24
    virtual char Vf28(void* a, ResObj* b, int c, uint32 d); // +0x28
};

}  // namespace ResourceMan
}  // namespace EA

// 0x00a16f40: the real AsPPTypeParam is defined in SPAudio/SPAudioMixMode.cpp (EA::AutoRefCount<T>
// in include/EA/AutoRefCount.h).  The held pointer aliases the CacheRes* argument slot it clears.
struct AutoRefCount {
    EA::ResourceMan::CacheRes* mp;
    AutoRefCount* AsPPTypeParam();  // 0x00a16f40
};

inline RefPairVec::~RefPairVec()
{
    AutoRefObj* const pEnd = mpEnd;
    for (AutoRefObj* p = mpBegin; p < pEnd; ++p) {
        if (p->mpObject)
            static_cast<EA::ResourceMan::ResObj*>(p->mpObject)->Release();
    }
    if (mpBegin)
        CoreFreeRaw(mpAllocator, mpBegin, (mpCapacity - mpBegin) * sizeof(AutoRefObj));
}

namespace EA {
namespace ResourceMan {

struct DbObj {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
    virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
    virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11();
    virtual void p12();
    virtual char Vf34(Key* pKey, ResObj** ppOut, int a, int b, int c, int d); // +0x34
    virtual void p14(); virtual void p15();
    virtual void Vf40(Key* pKey);                   // +0x40
};

struct ManagerVtableView {
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot10(); virtual void Slot11();
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17();
    virtual void* FindFactory(uint32 nKey, int a);  // +0x48
    virtual void Slot19(); virtual void Slot20(); virtual void Slot21();
    virtual void* FindDatabase(void* pKey);         // +0x58
};

}  // namespace ResourceMan
}  // namespace EA

struct ManagerCacheEntryObj {
    virtual ~ManagerCacheEntryObj();
    virtual void OnAdded();
    virtual void OnRemoved();
    volatile long mRef;                             // +0x04

    int GetRefCount() const { return _InterlockedExchangeAdd(const_cast<volatile long*>(&mRef), 0); }
    bool IsLastReference() const { return GetRefCount() == 1; }
    int AddRef() { return _InterlockedIncrement(&mRef); }
    void Release()
    {
        long n = _InterlockedDecrement(&mRef);
        if (n == 0) {
            _InterlockedExchange(&mRef, 1);
            delete this;
        }
    }
};

struct ManagerCacheEntryRef {
    ManagerCacheEntryObj* mpObj;

    ManagerCacheEntryRef(ManagerCacheEntryObj* p) : mpObj(p) { if (mpObj) mpObj->AddRef(); }
    ~ManagerCacheEntryRef() { if (mpObj) mpObj->Release(); }
};

struct ManagerCacheEntry {
    ManagerCacheEntryObj* mp;
    int            mPriority;

    ManagerCacheEntry(ManagerCacheEntryObj* p, int prio) : mp(p)
    {
        if (mp)
            mp->AddRef();
        mPriority = prio;
    }
    ManagerCacheEntry(const ManagerCacheEntryRef& p, int prio) : mp(p.mpObj)
    {
        if (mp)
            mp->AddRef();
        mPriority = prio;
    }
    ~ManagerCacheEntry()
    {
        if (mp)
            mp->Release();
    }
};


struct ManagerCacheEntryVec {
    ManagerCacheEntry*                    mpBegin;     // +0x00
    ManagerCacheEntry*                    mpEnd;       // +0x04
    ManagerCacheEntry*                    mpCap;       // +0x08
    struct Alloc {
        EA::Allocator::ICoreAllocator* mpAlloc; // +0x0c
        int                            mFlags;  // +0x10
        Alloc(EA::Allocator::ICoreAllocator* a) : mpAlloc(a), mFlags(0) {}
    } mAlloc;

    ManagerCacheEntryVec(EA::Allocator::ICoreAllocator* a)
        : mpBegin(0), mpEnd(0), mpCap(0), mAlloc(a) {}

    ~ManagerCacheEntryVec()
    {
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin)
            CoreFreeRaw(mAlloc.mpAlloc, mpBegin, (mpCap - mpBegin) * sizeof(ManagerCacheEntry));
    }

    __forceinline void insert(ManagerCacheEntry* pos, const ManagerCacheEntry& v)  // 0x8e1690
    {
        reinterpret_cast<AutoRefVec*>(this)->pushBack(reinterpret_cast<AutoRefObj*>(pos), reinterpret_cast<const AutoRefObj*>(&v));
    }
    __forceinline void append(ManagerCacheEntryObj* p, int prio, const ManagerCacheEntry& v)
    {
        if (mpEnd < mpCap)
            ::new (mpEnd++) ManagerCacheEntry(p, prio);
        else
            DoInsertValue(mpEnd, v);
    }
    __forceinline void erase(ManagerCacheEntry* pos)
    {
        if (pos + 1 < mpEnd)
            Fn8defe0(reinterpret_cast<AutoRefObj*>(pos + 1), reinterpret_cast<AutoRefObj*>(mpEnd), reinterpret_cast<AutoRefObj*>(pos));
        --mpEnd;
        mpEnd->~ManagerCacheEntry();
    }
    ManagerCacheEntry* erase(ManagerCacheEntry* first, ManagerCacheEntry* last)
    {
        AutoRefObj* const p = Fn8defe0(reinterpret_cast<AutoRefObj*>(last), reinterpret_cast<AutoRefObj*>(mpEnd), reinterpret_cast<AutoRefObj*>(first));
        DestroyRange(reinterpret_cast<ManagerCacheEntry*>(p), mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void DoInsertValue(ManagerCacheEntry* where, const ManagerCacheEntry& v); // 0x8e12c0
    void DestroyRange(ManagerCacheEntry* first, ManagerCacheEntry* last);     // 0x8dede0
};

// Local 0x20-byte stack allocator (distinct from 0x24-byte EA::Allocator::StackAllocator).
struct LocalStackAllocator {
    char d[0x20];
    LocalStackAllocator(EA::Allocator::ICoreAllocator* a, unsigned size, unsigned align); // 0x925f30
    ~LocalStackAllocator();                                                               // 0x925e60
};
extern "C" void* const g_vtblBackgroundLoading[];

struct ZBase {
    void* vt;
    ~ZBase() { vt = ((char*)g_vtblBackgroundLoading); }
};

struct ZBase1 : ZBase {
    ZBase1() { vt = vtbl_Manager; }
};

// Out-parameter vector types used by the moved s008dff30 collectors (defined below).
struct IntVecF;
struct KeyVec_s008e08c0;
struct PtrVec_s008e0a30;
struct HashTag1_s008e0e10;

// Retail Manager layout (0x178 bytes; EA/ResourceMan/Manager.h has dev-relaid offsets >= 0x78).
struct ManagerImpl : ZBase1 {
    bool                           mbInitialized;       // +0x04
    EA::Allocator::ICoreAllocator* mpAllocator;         // +0x08
    eastl_shim::ChangeSet          mFunctionInfoSet;    // +0x0c
    EA::ResourceMan::DatabaseListImpl* mpDatabaseList; // +0x2c
    HashTable                      mTypeToFactoryMap;   // +0x30
    HashTable                      mResourceToRecordMap; // +0x54
    HashTable                      mTable78;            // +0x78
    ManagerCacheEntryVec                  mFactories;          // +0x9c (cache/factory vector)
    HashTable                      mTableB0;            // +0xb0
    LocalStackAllocator            mStack;              // +0xd4
    HashTable                      mKeyNameMap;         // +0xf4
    EA::Thread::Mutex              mNameMutex;          // +0x118
    EA::Thread::Mutex              mMutex;              // +0x148

    ManagerImpl(EA::Allocator::ICoreAllocator* alloc) throw();  // 0x008e20c0
    ~ManagerImpl();                                     // 0x008e1f10

    char RegisterCompressorRaw(int a, int b, int c, int d); // 0x008de230
    bool GetLoadedResource(const EA::ResourceMan::Key& key, EA::ResourceMan::Resource** resource); // 0x008de280
    bool IsDatabaseRegistered(int a, void** pOut);      // 0x008de2d0
    void* FindDatabase(int a);                          // 0x008de310
    EA::ResourceMan::Cache* FindCache(const EA::ResourceMan::Key& key); // 0x008de360
    bool CacheResource(EA::ResourceMan::Resource* resource, bool replace); // 0x008de3b0
    void FlushCacheRaw(void* p, int a);                 // 0x008de400
    bool CheckCacheInternal(const EA::ResourceMan::Key& key, EA::ResourceMan::Resource** ppResource,
                            EA::ResourceMan::IAsyncRequest** ppRequest, bool bLocked); // 0x008de9d0
    bool SetKeyName(EA::ResourceMan::Key* pKey, const wchar_t* pName); // 0x008e1480
    bool RegisterFactory(bool bAdd, ManagerCacheEntryObj* f, int prio); // 0x008e1d50

    // resource/factory lookup, moved from match/slices/s008df050
    EA::ResourceMan::Manager* Interface() { return reinterpret_cast<EA::ResourceMan::Manager*>(this); }
    __declspec(noinline)
    bool GetResourceInternal(bool bUseCache, const EA::ResourceMan::Key& key, EA::ResourceMan::Resource** ppResource, void* pParam,
                             EA::ResourceMan::Database* pDatabase, EA::ResourceMan::Factory* pFactory, const EA::ResourceMan::Key* pResourceKey); // 0x008df0b0
    char GetResource(int a1, int a2, int a3, int a4, int a5, int a6);       // 0x008df430
    bool GetResourceAsync(const EA::ResourceMan::Key& key, EA::ResourceMan::IAsyncRequest** ppRequest, EA::ResourceMan::Resource** ppResource,
                          short nPriority, void* pParam, EA::ResourceMan::Database* pDatabase, EA::ResourceMan::Factory* pFactory,
                          const EA::ResourceMan::Key* pResourceKey); // 0x008df460
    bool ReloadResource(const EA::ResourceMan::Key& key, EA::ResourceMan::Resource* pResource, void* pArg, EA::ResourceMan::Database* pDatabase, EA::ResourceMan::Factory* pFactory); // 0x008df7a0
    char GetPrivateResource(int a1, int a2, int a3, int a4, int a5, int a6); // 0x008df940
    int  FindTextStyleType(int nType);                     // 0x008df970
    void* FindResourceFactory(EA::ResourceMan::Key* pKey, EA::ResourceMan::Key* pOut,
                              EA::ResourceMan::Factory* pFac); // 0x008df9b0
    EA::ResourceMan::Factory* FindFactory(uint32 nType, int nFilter); // 0x008dfb20
    uint32 GetTypeFromTypename(const wchar_t* pName);       // 0x008dfba0
    const wchar_t* GetTypenameFromType(uint32 nType);       // 0x008dfc60

    // database/factory collectors, moved from match/slices/s008dff30
    int  Fn8dff30(CNode_s008e00b0* pList, uint32 nKey);     // 0x008dff30
    int  GetDatabaseList(AllocList_s008e00b0* pList, int nFilter); // 0x008e00b0
    int  Fn8e0140(CNode_s008e00b0* pList);                 // 0x008e0140
    void GetNameFromKey(EA::ResourceMan::Key* pKey, void* pOut); // 0x008e01c0
    bool Shutdown();                                       // 0x008e1700
    bool RegisterChangeNotification(bool bAdd, void* pListener, EA::ResourceMan::Key key); // 0x008e04a0

    // type-mapping / factory collectors moved from match/slices/s008dff30
    int  Fn8e08c0(IntVecF* pOut, uint32 nKey);                    // 0x008e08c0
    int  Fn8e0950(KeyVec_s008e08c0* pOut, uint32 nKey);                    // 0x008e0950
    int  Fn8e0a30(KeyVec_s008e08c0* pKeys, void* pArg, PtrVec_s008e0a30* pFactories); // 0x008e0a30
    int  Fn8e0c10(KeyVec_s008e08c0* pOut, uint32 nKey, bool bFromFactories); // 0x008e0c10
    char RegisterDatabase(char bAdd, void* pDatabase, int a3);             // 0x008e0d30
};

static void FreeWStringBuffer(void* pBegin, void* pEnd)
{
    int nBytes = (reinterpret_cast<int>(pEnd) - reinterpret_cast<int>(pBegin)) & ~1;
    if (nBytes > 2 && pBegin != 0)
        operator delete[](pBegin);
}

__declspec(noinline) void* __cdecl Fn8de840(void** ppOut, AutoRefObj* first, AutoRefObj* last, AutoRefObj* dest, void* pAlloc);
AutoRefObj* Fn8de890(AutoRefObj* first, AutoRefObj* last, AutoRefObj* dest);
void __stdcall Fn8dede0(AutoRefObj* first, AutoRefObj* last);
AutoRefObj* Fn8def80(AutoRefObj* first, AutoRefObj* last, AutoRefObj* dest);
AutoRefObj* Fn8defe0(AutoRefObj* first, AutoRefObj* last, AutoRefObj* dest);
extern "C" AutoRefObj* AutoRefMoveBackward(AutoRefObj* first, AutoRefObj* last, AutoRefObj* dest) throw(...);

// ---- items of slice s008e0eb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  __cdecl EAOperatorDelete(void* p);                        // 0x00F47380
#pragma intrinsic(_InterlockedExchangeAdd, _ReadWriteBarrier)
#pragma intrinsic(_InterlockedIncrement)
namespace EA {
namespace Thread {
}
}
namespace EA {
struct Alloc {
    virtual void* s0();
    virtual void* s1();
    virtual void* Allocate(uint32 nSize, int a, const char* pName);   // +0x08
    virtual void  Free(void* p, uint32 nSize);                        // +0x0c
};
}
namespace EA {
namespace ResourceMan {
class Key_s008e_0eb0 { public:
    uint32 mInstance;   // +0x00
    uint32 mType;       // +0x04
    uint32 mGroup;      // +0x08
};
}
}
namespace EA {
namespace ResourceMan {
struct WString_s008e_0eb0 {
    void* mpBegin;  // +0x00
    void* mpEnd;    // +0x04
    void* mpCap;    // +0x08

    WString_s008e_0eb0* assign(const void* pBegin, const void* pEnd);   // 0x00423650
};
}
}
namespace EA {
namespace ResourceMan {
struct AtomicRefCountedObject {
    void* mpVTable;
    volatile long mnRefCount;
};
}
}
namespace EA {
namespace ResourceMan {
struct AutoRefObj_s008e_0eb0 {
    void* mpObject;     // +0x00
    int   mField;       // +0x04
};
}
}
namespace EA {
namespace ResourceMan {
struct AutoRefVec_s008e_0eb0 {
    AutoRefObj_s008e_0eb0* mpBegin;      // +0x00
    AutoRefObj_s008e_0eb0* mpEnd;        // +0x04
    AutoRefObj_s008e_0eb0* mpCap;        // +0x08
    void*       mpAllocator;  // +0x0c
    const char* mpName;       // +0x10

    void*       allocateStorage(int n, void* pAllocPair);                  // 0x008DEF20
    AutoRefObj_s008e_0eb0* insertGrow(AutoRefObj_s008e_0eb0* pPos, const AutoRefObj_s008e_0eb0* pSrc);      // 0x008E1070
    AutoRefObj_s008e_0eb0* pushBack(AutoRefObj_s008e_0eb0* pPos, const AutoRefObj_s008e_0eb0* pSrc);        // 0x008E1690
    void        clearRange(AutoRefObj_s008e_0eb0* pFirst, AutoRefObj_s008e_0eb0* pLast);         // 0x008E1200
};
}
}
namespace EA {
namespace ResourceMan {
struct HashTable_s008e_0eb0 {
    uint32 mUnk0;               // +0x00
    void** mpBucketArray;       // +0x04
    uint32 mnBucketCount;       // +0x08
    uint32 mnElementCount;      // +0x0c
    uint32 mRehash[3];          // +0x10
    Alloc* mpAllocator;         // +0x1c
    const char* mpName;         // +0x20

    void** findKey(void** ppOut, const void* pKey);        // 0x008DB3D0
    void   findU32(void* pOut, const uint32* pKey);        // 0x00A3B2C0 (writes {node,slot})
    int    eraseKey(const uint32* pKey);                    // 0x008E0630
    void*  refKey(const uint32* pKey);                     // 0x008E0E10
    void*  insertNode20(void* pOut, void* pKey, void* p3);  // 0x008E0390
    void   eraseNode20(void* pOut, void* pNode, void* pBucketSlot);   // 0x008E0FE0 erase(iterator): sret + iterator by value
    void   eraseNode1c(void* pOut, void* pNode, void* pBucketSlot);   // 0x008E0F50 erase(iterator): sret + iterator by value
    WString_s008e_0eb0* KeyNameOperatorIndex(Key_s008e_0eb0* pKey);               // 0x008E0EB0 (hash_map::operator[])

    void** endIterator() { return mpBucketArray + mnBucketCount; }
};
}
}
namespace EA {
namespace ResourceMan {
class Factory_s008e_0eb0 { public:
    virtual void Slot00();                                                     // +0x00
    virtual void AddRef();                                                     // +0x04
    virtual void Release();                                                    // +0x08
    virtual int  Slot0C();                                                     // +0x0c
    virtual void Slot10();                                                     // +0x10
    virtual void Slot14();                                                     // +0x14
    virtual void Slot18();
    virtual void Slot1C(void* a, void* b, void* c, void* d);
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual uint32 Slot2C(uint32* pOut, uint32 nCount);                        // +0x2c
    virtual void Slot30(void* a, void* b);
    virtual char Slot34(Key_s008e_0eb0* pKey, void* pTypeParam, int a, int b, int c, int d);
    virtual void Slot38();
    virtual void Slot3C();
    virtual void Slot40();
    virtual char Slot44(int a, void* b, int c);
    virtual void Slot48();
    virtual void Slot4C();
    virtual void Slot50();
    virtual char Slot54(void* a, int b);
    virtual void* Slot58(Key_s008e_0eb0* pKey);
};
}
}
namespace EA {
namespace ResourceMan {
struct Compressor {
    void** vftable;   // +0x00
};
}
}
namespace EA {
namespace ResourceMan {
class Manager_s008e_0eb0 { public:
    void** vftable;                     // +0x00
    uint8  mbInitialized;               // +0x04
    char   _pad05[3];
    void*  mpAllocator;                 // +0x08
    uint8  _pad0c[0x20];                // +0x0c change-notification set
    void*  mDatabaseListHead;           // +0x2c
    HashTable_s008e_0eb0 mTypeToFactoriesMap;      // +0x30
    HashTable_s008e_0eb0 mTypeFactoryMap;          // +0x54
    HashTable_s008e_0eb0 mTypeToFactoryArrayMap;   // +0x78
    uint8  _pad9c[0x14];                // +0x9c
    HashTable_s008e_0eb0 mTypenameMap;             // +0xb0
    uint8  _padC0[0x20];                // +0xd4
    HashTable_s008e_0eb0 mKeyNameMap;              // +0xf4
    EA::Thread::Mutex mNameMutex;           // +0x118
    uint8  _pad148[0x20];               // +0x148
    Compressor* mpCompressorBegin;      // +0x168
    Compressor* mpCompressorEnd;        // +0x16c

    bool     SetKeyName(Key_s008e_0eb0* pKey, const wchar_t* pName);        // 0x008E1480
    bool     ForgetKeyName(Key_s008e_0eb0* pKey);                           // 0x008E14E0
    bool     SetTypename(uint32 nType, const wchar_t* pName);    // 0x008E1560
    bool     ResetTypename(uint32 nType);                        // 0x008E1610
    void     Fn8e1930(uint32 nKey, uint32* pIds, uint32 nCount); // 0x008E1930
};
}
}
namespace EA {
namespace ResourceMan {
struct InternalDatabaseList_s008e_0eb0 {
    uint8       _pad00[0x10];
    EA::Thread::Mutex mMutex;        // +0x10
    uint8       _pad40[0x30];
    void**      mpVecBegin;      // +0x40
    void**      mpVecEnd;        // +0x44
    void**      mpVecCap;        // +0x48
    void*       mpVecAllocator;  // +0x4c
    uint8       _pad50[4];
    uint8       mHashBase[0x24]; // +0x54

    void Flush();               // 0x008E0840
    ~InternalDatabaseList_s008e_0eb0();    // 0x008E1420
};
}
}
extern "C" void __cdecl Fn926640(void* p);   // 0x00926640 (hashtable dtor thunk)
extern "C" void __cdecl Fn922130(void* p);   // 0x00922130 (Thread::Mutex::~Mutex)
static void FreeWStringBuffer_s008e_0eb0(void* pBegin, void* pEnd)
{
    uint32 nBytes = (reinterpret_cast<uint32>(pEnd) - reinterpret_cast<uint32>(pBegin)) & 0xfffffffeu;
    if (nBytes > 2 && pBegin != 0)
        EAOperatorDelete(pBegin);
}
static void FreeAutoRefVectorNode(uint8* pNode)
{
    uint8* pBegin = *reinterpret_cast<uint8**>(pNode + 4);
    if (pBegin != 0)
        (*(void (__thiscall**)(uint8*, uint32))((reinterpret_cast<uint8*>(*reinterpret_cast<void**>(pNode + 0xc)) + 0xc)))(
            pBegin, static_cast<uint32>(
                (*reinterpret_cast<uint8**>(pNode + 0xc) - pBegin) >> 3) * 8);
    (*(void (__thiscall**)(uint8*, uint32))((reinterpret_cast<uint8*>(*reinterpret_cast<void**>(pNode + 0x1c)) + 0xc)))(pNode, 0x1c);
}
struct ICountedObject {
    virtual void v00();
    virtual int  AddRef();
    virtual int  Release();
};
struct CountedEntry {
    ICountedObject* mpObject;   // +0x00
    uint32          mValue;     // +0x04
    CountedEntry(const CountedEntry& o) : mpObject(o.mpObject)
    {
        if (mpObject)
            mpObject->AddRef();
        mValue = o.mValue;
    }
    CountedEntry& operator=(const CountedEntry& o)
    {
        ICountedObject* const pNew = o.mpObject;
        ICountedObject* const pOld = mpObject;
        if (pNew != pOld) {
            if (pNew)
                pNew->AddRef();
            mpObject = pNew;
            if (pOld)
                pOld->Release();
        }
        mValue = o.mValue;
        return *this;
    }
};
struct IEntryAllocator {
    virtual void  v00();
    virtual void  v04();
    virtual void* Allocate(uint32 nSize, const char* pName, uint32 nFlags);   // +0x08
    virtual void  Free(void* p, uint32 nSize);                                // +0x0c
};
CountedEntry* __cdecl EntryMoveCommit(CountedEntry* first, CountedEntry* last, CountedEntry* dest);        // 0x007e18d0
struct CountedEntryVector {
    CountedEntry *mpBegin, *mpEnd, *mpCapacity;
    IEntryAllocator* mpAllocator;   // +0x0c
    uint32           mnFlags;       // +0x10

    CountedEntry* DoAllocate(uint32 n) { return n ? (CountedEntry*)mpAllocator->Allocate(n * sizeof(CountedEntry), 0, mnFlags) : 0; }
    void DoFree(CountedEntry* p, uint32 n) { if (p) mpAllocator->Free(p, n * sizeof(CountedEntry)); }
    static uint32 GetNewCapacity(uint32 n) { return n > 0 ? 2 * n : 1; }
    static CountedEntry* Relocate(CountedEntry* first, CountedEntry* last, CountedEntry* dest)
    {
        CountedEntry* const pEnd = reinterpret_cast<CountedEntry*>(Fn8de890(reinterpret_cast<AutoRefObj*>(first), reinterpret_cast<AutoRefObj*>(last), reinterpret_cast<AutoRefObj*>(dest)));
        EntryMoveCommit(first, last, dest);
        return pEnd;
    }
    void DoInsertValue(CountedEntry* position, const CountedEntry& value);
};
struct InsertRefObject {
    void*         mpVtbl;
    volatile long mnRefCount;   // +0x04
    void AddRef() { _InterlockedIncrement(&mnRefCount); }
};
struct InsertRefPtr {
    InsertRefObject* mpObject;
    InsertRefPtr(const InsertRefPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
};
struct SharedPair {
    InsertRefPtr mObject;
    int          mField;
    SharedPair(const SharedPair& x) : mObject(x.mObject), mField(x.mField) {}
    SharedPair& operator=(const SharedPair& x);   // 0x008dee30
};
inline void* operator new(unsigned int, SharedPair* p) { return p; }
struct InsertVectorAllocator {
    virtual void  v0();
    virtual void  v1();
    virtual void* Allocate(unsigned size, int flags, void* arena);   // +0x08
    virtual void  Deallocate(void* p, unsigned size);                // +0x0c
};
SharedPair* InsertUninitCopy(SharedPair* first, SharedPair* last, SharedPair* dest);   // 0x007992e0
SharedPair *InsertCopyBackward(SharedPair *first, SharedPair *last, SharedPair *destEnd);   // 0x00799e00
static __forceinline SharedPair* InsertUninitMove(SharedPair* first, SharedPair* last, SharedPair* dest)
{
    SharedPair* const result = InsertUninitCopy(first, last, dest);
    Fn8def80((AutoRefObj *)first, (AutoRefObj *)last, (AutoRefObj *)dest);
    return result;
}
struct InsertRefVector {
    SharedPair *mpBegin, *mpEnd, *mpCapacity;
    InsertVectorAllocator* mpAllocator;   // +0x0c
    void*                  mpArena;       // +0x10
    __forceinline SharedPair* DoAllocate(unsigned n)
    {
        return n ? (SharedPair*)mpAllocator->Allocate(n * sizeof(SharedPair), 0, mpArena) : 0;
    }
    __forceinline void DoInsertValue(SharedPair* position, const SharedPair& value)
    {
        if (mpEnd != mpCapacity) {
            const SharedPair* pValue = &value;
            if (pValue >= position && pValue < mpEnd)
                ++pValue;
            ::new (mpEnd) SharedPair(*(mpEnd - 1));
            InsertCopyBackward(position, mpEnd - 1, mpEnd);
            *position = *pValue;
            ++mpEnd;
        } else {
            const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nNewSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
            SharedPair* const pNewData = DoAllocate(nNewSize);
            SharedPair* pNewEnd = InsertUninitMove(mpBegin, position, pNewData);
            ::new (pNewEnd) SharedPair(value);
            pNewEnd = InsertUninitMove(position, mpEnd, ++pNewEnd);
            if (mpBegin)
                mpAllocator->Deallocate(mpBegin, (unsigned)(mpCapacity - mpBegin) * sizeof(SharedPair));
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
};
// ---- items of slice s008e0eb0 end

// ---- declarations for the functions moved from match/slices/s008dff30 and s008e0eb0 ----

// eastl::vector<Key> out-parameter used by the type-mapping collectors.
struct IntVecF {
    uint32* mpBegin;   // +0x00
    uint32* mpEnd;     // +0x04
    uint32* mpCap;     // +0x08
    void DoInsertValue(uint32* pPos, const uint32* pSrc);                                          // 0x004558a0
    void DoInsertFromIterator(uint32* pPos, const uint32* pFirst, const uint32* pLast, uint32 a);  // 0x0042b9e0
};

// eastl::vector<EA::ResourceMan::Key> out-parameter (0xc-byte elements).
struct KeyVec_s008e08c0 {
    EA::ResourceMan::Key* mpBegin;   // +0x00
    EA::ResourceMan::Key* mpEnd;     // +0x04
    EA::ResourceMan::Key* mpCap;     // +0x08
    __forceinline void DoInsertValue(EA::ResourceMan::Key* pPos, const EA::ResourceMan::Key* pSrc) { ((KeyVector*)this)->DoInsertValue(pPos, *pSrc); }
};

// eastl::vector<void*> (the DoInsertValue instantiation used by Fn8e0a30).
struct PtrVec_s008e0a30 {
    void** mpBegin;   // +0x00
    void** mpEnd;     // +0x04
    void** mpCap;     // +0x08
    void DoInsertValue(void** pPos, void* const* pSrc);   // 0x00a80dd0
};

struct HashTag1_s008e0e10 { uint8 v; };
struct MapPairProxy_s008e0e10 { __forceinline void* makePair(uint32 nKey, EA::ResourceMan::WString* pStr) { return ::new (this) PairUW((const unsigned*)nKey, *(const WStr*)pStr); } }; // 0x00688760

struct AutoRef;
AutoRef* FUN_007e1b00(AutoRef* first, AutoRef* last, AutoRef* dst);   // 0x007e1b00, SPEngine/SPAppStateManager.cpp

// ---- EAText / EASTL template instantiations (moved from match/slices/s008884b0 and s008894a0) ----
// These bodies come from the upstream EAWebKit EAText / EASTL sources that the retail build
// compiles into this object file.  They are not defined here: defining them would duplicate the
// upstream instantiations that the build already pulls in, and the vendored drop's allocator /
// template configuration does not reproduce the retail bytes.  The markers and their notes in
// Manager/nonmatching.txt carry the reconstruction state; see those slices for the upstream build.
// eastl::vector<eastl::basic_string<wchar_t, CoreAllocatorAdapter> >: the parts its copy assignment uses.
struct WideString14 { wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; int mAllocator[2]; };
struct WideStringTag { WideStringTag() {} };
struct WideStringIterator { WideString14* current; explicit WideStringIterator(WideString14* p) : current(p) {} };
WideString14* CopyWideStrings(WideString14* first, WideString14* last, WideString14* dest);   // 0x008889d0
WideStringIterator UninitializedCopyWideStrings(WideStringIterator first, WideStringIterator last, WideStringIterator dest, WideStringTag);   // 0x008887a0
struct WideStringVector {
    WideString14* mpBegin;                             // +0x00
    WideString14* mpEnd;                               // +0x04
    WideString14* mpCapacity;                          // +0x08
    EA::Allocator::ICoreAllocator* mpCoreAllocator;    // +0x0c
    WideString14* DoRealloc(unsigned n, const WideString14* first, const WideString14* last);   // 0x00888980
    void DoDestroyValues(WideString14* first, WideString14* last);                             // 0x00888940
    WideStringVector& operator=(const WideStringVector& x);
};
// @ 0x008894a0 ??4WideStringVector@@QAEAAU0@ABU0@@Z
WideStringVector& WideStringVector::operator=(const WideStringVector& x)
{
    if (&x != this) {
        const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
        if (n > (unsigned)(mpCapacity - mpBegin)) {
            WideString14* const pNew = DoRealloc(n, x.mpBegin, x.mpEnd);
            DoDestroyValues(mpBegin, mpEnd);
            if (mpBegin)
                CoreFreeRaw(mpCoreAllocator, mpBegin, (mpCapacity - mpBegin) * sizeof(WideString14));
            mpBegin = pNew;
            mpCapacity = mpBegin + n;
        } else if (n > (unsigned)(mpEnd - mpBegin)) {
            CopyWideStrings(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            UninitializedCopyWideStrings(WideStringIterator(x.mpBegin + (mpEnd - mpBegin)), WideStringIterator(x.mpEnd), WideStringIterator(mpEnd), WideStringTag());
        } else {
            WideString14* const pNewEnd = CopyWideStrings(x.mpBegin, x.mpEnd, mpBegin);
            DoDestroyValues(pNewEnd, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}
// 0x00889880 is defined at the end of the file
extern "C" void* __cdecl memmove_thunk_011e0744(void* dst, const void* src, unsigned int n);   // 0x011e0744
// eastl::hash_map<uint32, eastl::vector<uint32> > and hash_map<uint32, uint32> with core allocators, as the word-break
// dictionary (0x00889d90) and the resource manager's type groups (0x008e1930) use them.
struct IdAllocator {
    EA::Allocator::ICoreAllocator* mpCoreAllocator;   // +0x00
    int                            mnFlags;           // +0x04
    IdAllocator()
        : mpCoreAllocator(static_cast<EA::Allocator::ICoreAllocator*>(EA::Trace::GetDefaultAllocatorX())), mnFlags(0) {}
    IdAllocator(const IdAllocator& other) : mpCoreAllocator(other.mpCoreAllocator), mnFlags(other.mnFlags) {}
};
struct IdVectorBase {
    uint32*     mpBegin;      // +0x00
    uint32*     mpEnd;        // +0x04
    uint32*     mpCapacity;   // +0x08
    IdAllocator mAllocator;   // +0x0c

    IdVectorBase(const IdAllocator& allocator) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(allocator) {}
    IdVectorBase(uint32 n, const IdAllocator& allocator);   // 0x00888620
    ~IdVectorBase()
    {
        if (mpBegin)
            CoreFreeRaw(mAllocator.mpCoreAllocator, mpBegin, (mpCapacity - mpBegin) * sizeof(uint32));
    }
};
// The body is here because cl reads from it that the copied vector stays unchanged (its destructor then disappears).
__declspec(noinline) IdVectorBase::IdVectorBase(uint32 n, const IdAllocator& allocator)
    : mAllocator(allocator)
{
    mpBegin = n ? static_cast<uint32*>(mAllocator.mpCoreAllocator->Alloc(n * sizeof(uint32), 0, mAllocator.mnFlags)) : 0;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + n;
}
struct IdVector : IdVectorBase {
    IdVector(const IdAllocator& allocator = IdAllocator()) : IdVectorBase(allocator) {}
    IdVector(const IdVector& other) : IdVectorBase(other.size(), other.mAllocator)
    {
        mpEnd = static_cast<uint32*>(memmove_thunk_011e0744(mpBegin, other.mpBegin, other.size() * sizeof(uint32)))
                + other.size();
    }
    uint32 size() const { return static_cast<uint32>(mpEnd - mpBegin); }
    void resize(uint32 n);                              // 0x00887240
    void push_back(const uint32& value)
    {
        if (mpEnd < mpCapacity)
            ::new (static_cast<void*>(mpEnd++)) uint32(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void DoInsertValue(uint32* position, const uint32& value);
};
struct IdListEntry {
    uint32   mKey;    // +0x00
    IdVector mIds;    // +0x04
    __declspec(noinline) IdListEntry(const uint32& key, const IdVector& ids) : mKey(key), mIds(ids) {}   // 0x00889450
    // The same constructor for 0x008e1930, where retail has it inline.
    enum Inline { kInline };
    __forceinline IdListEntry(Inline, const uint32& key, const IdVector& ids) : mKey(key), mIds(ids) {}
    IdListEntry(const IdListEntry& other);              // 0x00889400
};
struct IdEntry {
    uint32 mKey;      // +0x00
    uint32 mId;       // +0x04
    IdEntry(const uint32& key, const uint32& id) : mKey(key), mId(id) {}
};
struct UniqueKeysTag {};
template <typename Value>
struct IdMap : HashTable {
    struct Node { Value mValue; Node* mpNext; };
    struct IteratorBase {
        Node*  mpNode;
        Node** mpBucket;
        IteratorBase(Node* node, Node** bucket) : mpNode(node), mpBucket(bucket) {}
    };
    struct Iterator : IteratorBase {
        Iterator(Node* node, Node** bucket) : IteratorBase(node, bucket) {}
        Iterator(const Iterator& other) : IteratorBase(other.mpNode, other.mpBucket) {}
    };
    struct InsertResult {
        Iterator first;
        bool     second;
        InsertResult(const Iterator& position, const bool& inserted) : first(position), second(inserted) {}
    };
    InsertResult DoInsertValue(const Value& value, UniqueKeysTag);
    __declspec(noalias) Iterator find(const uint32& key);   // 0x00aea1b0; it writes only the returned iterator
    Iterator end() { return Iterator(Buckets()[mnBucketCount], Buckets() + mnBucketCount); }
    InsertResult insert(const Value& value) { return DoInsertValue(value, UniqueKeysTag()); }
    void DoRehashNodes(uint32 n);
    Node** Buckets() { return reinterpret_cast<Node**>(mpBucketArray); }
    Node* DoFindNode(Node* node, uint32 key) const
    {
        for (; node != 0; node = node->mpNext)
            if (key == node->mValue.mKey)
                return node;
        return 0;
    }
    Node* DoAllocateNode(const Value& value)
    {
        Node* const node = static_cast<Node*>(CORE_ALLOC_RAW(mpAllocator, sizeof(Node), mpName));
        ::new (static_cast<void*>(&node->mValue)) Value(value);
        node->mpNext = 0;
        return node;
    }
};
template <> inline void IdMap<IdListEntry>::DoRehashNodes(uint32 n) { DoRehashKey(n); }

// 0x008ded00, the id-to-id instance, is only declared here (its bytes match in match/slices/s008ded00): with its body in
// this file cl reads from it that the entry passed in stays unchanged, and 0x008e1930 keeps a register retail does not.
template <> IdMap<IdEntry>::InsertResult IdMap<IdEntry>::DoInsertValue(const IdEntry&, UniqueKeysTag);

template <typename Value>
typename IdMap<Value>::InsertResult IdMap<Value>::DoInsertValue(const Value& value, UniqueKeysTag)
{
    const uint32 key = value.mKey;
    uint32 bucket = key % mnBucketCount;
    Node* const found = DoFindNode(Buckets()[bucket], key);
    if (found == 0) {
        RehashResult_s008e0390 rehash;
        reinterpret_cast<PoolRehashPolicy&>(mRehash).GetRehashRequired(&rehash.mbGrew, mnBucketCount, mnElementCount, 1);
        Node* const node = DoAllocateNode(value);
        if (rehash.mbGrew) {
            bucket = key % rehash.mnBucketCount;
            DoRehashNodes(rehash.mnBucketCount);
        }
        node->mpNext = Buckets()[bucket];
        Buckets()[bucket] = node;
        ++mnElementCount;
        return InsertResult(Iterator(node, Buckets() + bucket), true);
    }
    return InsertResult(Iterator(found, Buckets() + bucket), false);
}

// @ 0x008897a0
template IdMap<IdListEntry>::InsertResult IdMap<IdListEntry>::DoInsertValue(const IdListEntry&, UniqueKeysTag);

// The words a caller has added to EAText's word-break dictionary, and the words of each hash of their first characters.
struct DictionaryWord {   // eastl::basic_string<wchar_t> with a core allocator
    wchar_t*    mpBegin;      // +0x00
    wchar_t*    mpEnd;        // +0x04
    wchar_t*    mpCapacity;   // +0x08
    IdAllocator mAllocator;   // +0x0c

    DictionaryWord(const DictionaryWord& other) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(other.mAllocator)
    {
        RangeInitialize(other.mpBegin, other.mpEnd);
    }
    void RangeInitialize(const wchar_t* first, const wchar_t* last);   // 0x008885b0
    DictionaryWord() : mAllocator()
    {
        mpBegin = gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    ~DictionaryWord()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            CoreFreeRaw(mAllocator.mpCoreAllocator, mpBegin, (mpCapacity - mpBegin) * sizeof(wchar_t));
    }
    uint32 size() const { return static_cast<uint32>(mpEnd - mpBegin); }
    DictionaryWord& assign(const wchar_t* first, const wchar_t* last);   // 0x008888b0
    DictionaryWord& assign(const wchar_t* text) { return assign(text, text + Length(text)); }
    static uint32 Length(const wchar_t* text)
    {
        const wchar_t* end = text;
        while (*end)
            ++end;
        return static_cast<uint32>(end - text);
    }
};
struct DictionaryWords {   // eastl::vector<DictionaryWord>
    DictionaryWord* mpBegin;      // +0x00
    DictionaryWord* mpEnd;        // +0x04
    DictionaryWord* mpCapacity;   // +0x08
    IdAllocator     mAllocator;   // +0x0c

    void push_back();
    void DoInsertValue(DictionaryWord* position, const DictionaryWord& value);   // 0x00889610
    DictionaryWord& back() { return *(mpEnd - 1); }
    uint32 size() const { return static_cast<uint32>(mpEnd - mpBegin); }
};
// defined in UTFSpore_Win32/_at_00880000.cpp
struct String_s008884b0;
String_s008884b0* UninitializedCopy_s00888800(String_s008884b0* first, String_s008884b0* last, String_s008884b0* dest);  // 0x00888800
namespace EA { namespace Allocator { template <class T> class CoreAllocatorAdapter; } }
namespace eastl { template <class C, class A> class basic_string; }
typedef eastl::basic_string<wchar_t, EA::Allocator::CoreAllocatorAdapter<EA::Allocator::ICoreAllocator> > RTString_s00889610;
namespace RT { RTString_s00889610* DestroyStringSpan(RTString_s00889610* first, RTString_s00889610* last, RTString_s00889610* dest); }  // 0x00888860
DictionaryWord* FUN_00888a10(DictionaryWord* first, DictionaryWord* last, DictionaryWord* resultEnd);  // 0x00888a10, copy_backward

// Copies the words [first, last) to dest, then destroys the originals; returns the end of the copies.
static __forceinline DictionaryWord* MoveWords_s00889610(DictionaryWord* first, DictionaryWord* last, DictionaryWord* dest)
{
    DictionaryWord* const end = (DictionaryWord*)UninitializedCopy_s00888800(
        (String_s008884b0*)first, (String_s008884b0*)last, (String_s008884b0*)dest);
    RT::DestroyStringSpan((RTString_s00889610*)(void*)first, (RTString_s00889610*)(void*)last, (RTString_s00889610*)(void*)dest);
    return end;
}

// @ 0x00889610
void DictionaryWords::DoInsertValue(DictionaryWord* position, const DictionaryWord& value)
{
    if (mpEnd != mpCapacity) {
        const DictionaryWord* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        ::new (static_cast<void*>(mpEnd)) DictionaryWord(*(mpEnd - 1));
        FUN_00888a10(position, mpEnd - 1, mpEnd);
        if (pValue != position)
            position->assign(pValue->mpBegin, pValue->mpEnd);
        ++mpEnd;
    } else {
        const int oldSize = (int)(mpEnd - mpBegin);
        const unsigned int newCapacity = oldSize ? 2 * oldSize : 1;
        DictionaryWord* const pNewData = newCapacity
            ? (DictionaryWord*)mAllocator.mpCoreAllocator->Alloc(newCapacity * sizeof(DictionaryWord), 0, mAllocator.mnFlags)
            : 0;
        DictionaryWord* pNewEnd = MoveWords_s00889610(mpBegin, position, pNewData);
        ::new (static_cast<void*>(pNewEnd)) DictionaryWord(value);
        pNewEnd = MoveWords_s00889610(position, mpEnd, pNewEnd + 1);
        if (mpBegin)
            CoreFreeRaw(mAllocator.mpCoreAllocator, mpBegin, (mpCapacity - mpBegin) * sizeof(DictionaryWord));
        mpEnd = pNewEnd;
        mpBegin = pNewData;
        mpCapacity = pNewData + newCapacity;
    }
}

// @ 0x00889900
__declspec(noinline) void DictionaryWords::push_back()
{
    if (mpEnd < mpCapacity)
        ::new (static_cast<void*>(mpEnd++)) DictionaryWord();
    else
        DoInsertValue(mpEnd, DictionaryWord());
}

struct VecNodeAlloc_s008899b0 { EA::Allocator::ICoreAllocator* mpCoreAllocator; unsigned int mFlags; };
struct VecPolicy_s008899b0 { float mfMaxLoadFactor; float mfGrowthFactor; unsigned int mnNextResize; };
struct VecNode_s008899b0 {
    unsigned int mKey;                     // +0x00
    unsigned int* mpBegin;                 // +0x04
    unsigned int* mpEnd;                   // +0x08
    unsigned int* mpCapacity;              // +0x0c
    VecNodeAlloc_s008899b0 mAllocator;     // +0x10
    VecNode_s008899b0* mpNext;             // +0x18
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    unsigned int* DoAllocate(unsigned int n)
    {
        return n ? static_cast<unsigned int*>(mAllocator.mpCoreAllocator->Alloc(n * 4, 0, mAllocator.mFlags)) : 0;
    }
};
struct VecTable_s008899b0 {
    unsigned int mFunctors;                // +0x00
    VecNode_s008899b0** mpBucketArray;     // +0x04
    unsigned int mnBucketCount;            // +0x08
    unsigned int mnElementCount;           // +0x0c
    VecPolicy_s008899b0 mRehashPolicy;     // +0x10
    VecNodeAlloc_s008899b0 mAllocator;     // +0x1c
    VecTable_s008899b0(const VecTable_s008899b0& src);
    VecTable_s008899b0& operator=(const VecTable_s008899b0& src);
    void swap(VecTable_s008899b0* other);                            // 0x00889b40
    void FUN_00889380(VecNode_s008899b0** buckets, unsigned int n);  // 0x00889380, frees the nodes
};
template <typename T> static __forceinline T* UninitCopyPod_s008899b0(const T* first, const T* last, T* dest)
{
    return (T*)memcpy(dest, first, (unsigned)((const char*)last - (const char*)first)) + (last - first);
}

// @ 0x008899b0
VecTable_s008899b0::VecTable_s008899b0(const VecTable_s008899b0& src)
{
    mFunctors = src.mFunctors;
    mnBucketCount = src.mnBucketCount;
    mnElementCount = src.mnElementCount;
    mRehashPolicy = src.mRehashPolicy;
    mAllocator = src.mAllocator;
    if (mnElementCount != 0) {
        unsigned int n = mnBucketCount;
        unsigned int byteSize = n * sizeof(VecNode_s008899b0*);
        VecNode_s008899b0** buckets = static_cast<VecNode_s008899b0**>(
            mAllocator.mpCoreAllocator->Alloc(byteSize + sizeof(VecNode_s008899b0*), 0, mAllocator.mFlags));
        memset(buckets, 0, byteSize);
        buckets[n] = reinterpret_cast<VecNode_s008899b0*>(-1);
        mpBucketArray = buckets;
        for (unsigned int idx = 0; idx < src.mnBucketCount; idx++) {
            const VecNode_s008899b0* node = src.mpBucketArray[idx];
            VecNode_s008899b0** slot = &mpBucketArray[idx];
            for (; node != 0; node = node->mpNext) {
                VecNode_s008899b0* copy = static_cast<VecNode_s008899b0*>(
                    mAllocator.mpCoreAllocator->Alloc(sizeof(VecNode_s008899b0), 0, mAllocator.mFlags));
                if (copy != 0) {
                    copy->mKey = node->mKey;
                    const unsigned int count = node->size();
                    copy->mAllocator = node->mAllocator;
                    unsigned int* const p = copy->DoAllocate(count);
                    copy->mpBegin = p;
                    copy->mpEnd = p;
                    copy->mpCapacity = p + count;
                    copy->mpEnd = UninitCopyPod_s008899b0(node->mpBegin, node->mpEnd, p);
                }
                copy->mpNext = 0;
                *slot = copy;
                slot = &copy->mpNext;
            }
        }
        return;
    }
    mnBucketCount = 1;
    mpBucketArray = (VecNode_s008899b0**)eastl::gpEmptyBucketArray;
    mnElementCount = 0;
    mRehashPolicy.mnNextResize = 0;
}

// @ 0x00889c10
// copy and swap
VecTable_s008899b0& VecTable_s008899b0::operator=(const VecTable_s008899b0& src)
{
    if (this != &src) {
        unsigned int storage[9];                                    // a VecTable_s008899b0, torn down by hand below
        VecTable_s008899b0& temp = *(VecTable_s008899b0*)storage;
        temp.VecTable_s008899b0::VecTable_s008899b0(src);
        swap(&temp);
        temp.FUN_00889380(temp.mpBucketArray, temp.mnBucketCount);
        const unsigned int n = temp.mnBucketCount;
        temp.mnElementCount = 0;
        if (n > 1)
            temp.mAllocator.mpCoreAllocator->Free(temp.mpBucketArray, n * 4 + 4);
    }
    return *this;
}

namespace EA { namespace ResourceMan { struct DbNode; } }
struct NodeVectorAllocator {
    EA::Allocator::ICoreAllocator* mpCoreAllocator;
    unsigned int mFlags;
    void* allocate(unsigned int n) { return mpCoreAllocator->Alloc(n, 0, mFlags); }
    void  deallocate(void* p, unsigned int n) { mpCoreAllocator->Free(p, n); }
};

struct NodeVector {
    EA::ResourceMan::DbNode**               mpBegin;       // +0x00
    EA::ResourceMan::DbNode**               mpEnd;         // +0x04
    EA::ResourceMan::DbNode**               mpCapacity;    // +0x08
    NodeVectorAllocator mAllocator;    // +0x0c

    static EA::ResourceMan::DbNode** copy_backward(EA::ResourceMan::DbNode** first, EA::ResourceMan::DbNode** last, EA::ResourceMan::DbNode** result)
    {
        return (EA::ResourceMan::DbNode**)memmove(result - (last - first), first, (unsigned int)((char*)last - (char*)first));
    }
    static EA::ResourceMan::DbNode** uninitialized_copy(EA::ResourceMan::DbNode** first, EA::ResourceMan::DbNode** last, EA::ResourceMan::DbNode** result)
    {
        return (EA::ResourceMan::DbNode**)memmove_thunk_011e0744(result, first, (unsigned int)((char*)last - (char*)first)) + (last - first);
    }
    static unsigned int GetNewCapacity(unsigned int n) { return (n > 0) ? (2 * n) : 1; }
    EA::ResourceMan::DbNode** DoAllocate(unsigned int n) { return n ? (EA::ResourceMan::DbNode**)mAllocator.allocate(n * sizeof(EA::ResourceMan::DbNode*)) : 0; }
    void DoFree(EA::ResourceMan::DbNode** p, unsigned int n) { if (p) mAllocator.deallocate(p, n * sizeof(EA::ResourceMan::DbNode*)); }

    void push_back(EA::ResourceMan::DbNode* const& value) {
        if (mpEnd < mpCapacity) {
            EA::ResourceMan::DbNode** pEnd = mpEnd++;
            if (pEnd)
                *pEnd = value;
        } else
            DoInsertValue(mpEnd, value);
    }
    void DoInsertValue(EA::ResourceMan::DbNode** position, EA::ResourceMan::DbNode* const& value);
};

// Retail shares one body between the vectors of 4-byte elements.
inline void IdVector::DoInsertValue(uint32* position, const uint32& value)
{
    reinterpret_cast<NodeVector*>(this)->DoInsertValue(reinterpret_cast<EA::ResourceMan::DbNode**>(position),
                                                       reinterpret_cast<EA::ResourceMan::DbNode* const&>(value));
}

extern DictionaryWords    g_1651994;   // 0x01651994, the words
extern IdMap<IdListEntry> g_16519a8;   // 0x016519a8, hash of a word's start -> indices into g_1651994
extern "C" unsigned int FUN_008859d0() throw(...);   // 0x008859d0, EA::Text::GetAllocator
namespace RT2 { uint32 HashWordBreakString(const wchar_t* text, uint32 length, uint32 hash); }   // 0x008881e0

static const uint32 kHashedCharacters = 4;
template <typename T> static inline const T& MinOf(const T& a, const T& b) { return b < a ? b : a; }
static inline EA::Allocator::ICoreAllocator* TextAllocator()
{
    return reinterpret_cast<EA::Allocator::ICoreAllocator*>(FUN_008859d0());
}

// @ 0x00889d90
void AddWordBreakDictionaryWord(const wchar_t* text)
{
    if (text != 0 && *text != 0) {
        g_1651994.push_back();
        DictionaryWord& word = g_1651994.back();
        word.mAllocator.mpCoreAllocator = TextAllocator();
        word.assign(text);

        const uint32 index = g_1651994.size() - 1;
        const uint32 hash = RT2::HashWordBreakString(word.mpBegin, MinOf(word.size(), kHashedCharacters), 5381);
        IdMap<IdListEntry>::Iterator position = g_16519a8.find(hash);
        if (position.mpNode == g_16519a8.end().mpNode) {
            position = g_16519a8.insert(IdListEntry(hash, IdVector())).first;
            position.mpNode->mValue.mIds.mAllocator.mpCoreAllocator = TextAllocator();
        }
        position.mpNode->mValue.mIds.push_back(index);
    }
}

// 0x00889b40  EA::Text::FontServer::AddFace (not reconstructed here)

// @ 0x008de1e0
bool EA::ResourceMan::Manager::ChangeNotificationInfoCompare::operator()(
    const EA::ResourceMan::Manager::ChangeNotificationInfo& a,
    const EA::ResourceMan::Manager::ChangeNotificationInfo& b) const
{
    if (a.mnPriority != b.mnPriority) return b.mnPriority < a.mnPriority;
    if (a.mpFunction != b.mpFunction) return a.mpFunction < b.mpFunction;
    if (a.mpContext != b.mpContext) return a.mpContext < b.mpContext;
    return a.mpKeyFilter < b.mpKeyFilter;
}

// @ 0x008de220
bool EA::ResourceMan::Manager::Init()
{
    if (!mbInitialized) mbInitialized = true;
    return true;
}

// @ 0x008de230
char ManagerImpl::RegisterCompressorRaw(int a, int b, int c, int d)
{
    char r = g_154c464(reinterpret_cast<void*>(a), reinterpret_cast<void*>(b),
                       reinterpret_cast<void*>(c), reinterpret_cast<void*>(d), this, 0);
    if (r) {
        void** vt = *reinterpret_cast<void***>(this);
        typedef void (__thiscall *Fn)(void*, void*, void*);
        reinterpret_cast<Fn>(vt[0x80 / 4])(this, reinterpret_cast<void*>(a), reinterpret_cast<void*>(b));
    }
    return r;
}

// @ 0x008de280
bool ManagerImpl::GetLoadedResource(const EA::ResourceMan::Key& key, EA::ResourceMan::Resource** resource)
{
    ManagerCacheEntry* it = mFactories.mpBegin;
    ManagerCacheEntry* end = mFactories.mpEnd;
    for (; it != end; ++it) {
        if (reinterpret_cast<EA::ResourceMan::Cache*>(it->mp)->GetResource(key, resource))
            return true;
    }
    return false;
}

// @ 0x008de2d0
bool ManagerImpl::IsDatabaseRegistered(int a, void** pOut)
{
    EA::ResourceMan::DbList* list = reinterpret_cast<EA::ResourceMan::DbList*>(mpDatabaseList);
    _ReadWriteBarrier();
    EA::ResourceMan::DbNode* n = list->mpHead;
    for (;;) {
        if (!n) return false;
        if (reinterpret_cast<int>(n->mpObject) == a) {
            void* v = n->mpValue;
            if (pOut) *pOut = v;
            return true;
        }
        n = n->mpNext;
    }
}

// @ 0x008de310
void* ManagerImpl::FindDatabase(int a)
{
    EA::ResourceMan::DbList* list = reinterpret_cast<EA::ResourceMan::DbList*>(mpDatabaseList);
    _ReadWriteBarrier();
    void* result = 0;
    for (EA::ResourceMan::DbNode* n = list->mpHead; n != 0; n = n->mpNext) {
        EA::ResourceMan::DbObj* db = static_cast<EA::ResourceMan::DbObj*>(n->mpObject);
        if (db->Vf34(reinterpret_cast<EA::ResourceMan::Key*>(a), 0, 1, 6, 1, 0)) {
            result = db;
            break;
        }
    }
    return result;
}

// @ 0x008de360
EA::ResourceMan::Cache* ManagerImpl::FindCache(const EA::ResourceMan::Key& key)
{
    ManagerCacheEntry* end = mFactories.mpEnd;
    ManagerCacheEntry* it = mFactories.mpBegin;
    EA::ResourceMan::Cache* result = 0;
    for (; it != end; ++it) {
        EA::ResourceMan::Cache* cache = reinterpret_cast<EA::ResourceMan::Cache*>(it->mp);
        if (cache->GetResource(key, 0)) {
            result = cache;
            break;
        }
    }
    return result;
}

// @ 0x008de3b0
bool ManagerImpl::CacheResource(EA::ResourceMan::Resource* resource, bool replace)
{
    ManagerCacheEntry* it = mFactories.mpBegin;
    ManagerCacheEntry* end = mFactories.mpEnd;
    bool result = false;
    for (; it != end; ++it) {
        if (reinterpret_cast<EA::ResourceMan::Cache*>(it->mp)->CacheResource(resource, replace)) {
            result = true;
            break;
        }
    }
    return result;
}

// @ 0x008de400
void ManagerImpl::FlushCacheRaw(void* p, int a)
{
    if (p) {
        static_cast<CacheFlushVtbl*>(p)->Flush(a);
        return;
    }
    ManagerCacheEntry* it = mFactories.mpBegin;
    ManagerCacheEntry* end = mFactories.mpEnd;
    if (it == end) return;
    do {
        static_cast<CacheFlushVtbl*>(static_cast<void*>(it->mp))->Flush(a);
        ++it;
    } while (it != end);
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base * RBTreeDecrement(eastl::rbtree_node_base const *); }

// @ 0x008de450
namespace eastl_shim {
void** ChangeSet::LowerBound(void** ppOut, const uint32* pKey)
{
    unsigned char t1011;
    unsigned char t1018;
    int t1001 = *(int*)((char*)this + 12);
    int t1007 = ((int)((int)this + 4));
    if (t1001 != 0) {
        int t1009 = *(int*)((char*)pKey + 12);
        do {
            int t1010 = *(int*)((char*)t1001 + 28);
            if (t1009 != t1010) {
                t1011 = (unsigned char)(t1009 < t1010);
            } else {
                int t1012 = *(int*)((char*)t1001 + 16);
                int t1013 = *(int*)pKey;
                if (t1012 != t1013) {
                    t1011 = (unsigned char)((unsigned int)t1012 < t1013);
                } else {
                    t1012 = *(int*)((char*)t1001 + 20);
                    int t1014 = *(int*)((char*)pKey + 4);
                    if (t1012 != t1014) {
                        t1011 = (unsigned char)((unsigned int)t1012 < t1014);
                    } else {
                        t1012 = *(int*)((char*)t1001 + 24);
                        t1011 = (unsigned char)((unsigned int)t1012 < (unsigned int)(*(int*)((char*)pKey + 8)));
                    }
                }
            }
            if (t1011 == 0) {
                t1007 = t1001;
                t1001 = *(int*)((char*)t1001 + 4);
            } else {
                t1001 = *(int*)t1001;
            }
        } while (t1001 != 0);
    }
    if (t1007 != ((int)((int)this + 4))) {
        int t1016 = *(int*)((char*)pKey + 12);
        int t1017 = *(int*)((char*)t1007 + 28);
        if (t1017 != t1016) {
            t1018 = (unsigned char)(t1017 < t1016);
        } else {
            int t1019 = *(int*)pKey;
            int t1020 = *(int*)((char*)t1007 + 16);
            if (t1019 != t1020) {
                t1018 = (unsigned char)((unsigned int)t1019 < t1020);
            } else {
                t1019 = *(int*)((char*)pKey + 4);
                int t1021 = *(int*)((char*)t1007 + 20);
                if (t1019 != t1021) {
                    t1018 = (unsigned char)((unsigned int)t1019 < t1021);
                } else {
                    t1018 = (unsigned char)((unsigned int)*(int*)((char*)pKey + 8) < (unsigned int)(*(int*)((char*)t1007 + 24)));
                }
            }
        }
        if (t1018 == 0) {
            int t1023 = (int)ppOut;
            *(int*)t1023 = t1007;
            return (void**)t1023;
        }
    }
    int t1027 = (int)ppOut;
    *(int*)t1027 = (int)(((int)((int)this + 4)));
    return (void**)t1027;
}
}  // namespace eastl_shim

// @ 0x008de4f0
namespace eastl_shim {
void ChangeSet::DoFreeNodes(RbNode* node)
{
    while (node) {
        DoFreeNodes(node->mpNodeRight);
        RbNode* next = node->mpNodeLeft;
        CoreFreeRaw(mpAllocator, node, 0x20);
        node = next;
    }
}
}  // namespace eastl_shim

// @ 0x008de530
void HashTable::DoRehash1(uint32 n)
{
    size_t size = n * 4;
    void** pNew = static_cast<void**>(CORE_ALLOC_RAW(mpAllocator, size + 4, mpName));
    memset(pNew, 0, size);
    reinterpret_cast<uint32*>(pNew)[n] = 0xffffffffu;
    for (uint32 i = 0; i < mnBucketCount; ++i) {
        char* node;
        while ((node = static_cast<char*>(mpBucketArray[i])) != 0) {
            uint32 hash = *reinterpret_cast<uint32*>(node);
            uint32 idx  = hash % n;
            void*  next = *reinterpret_cast<void**>(node + 8);
            mpBucketArray[i] = next;
            *reinterpret_cast<void**>(node + 8) = pNew[idx];
            pNew[idx] = node;
        }
    }
    if (mnBucketCount > 1) CoreFreeRaw(mpAllocator, mpBucketArray, mnBucketCount * 4 + 4);
    mnBucketCount = n;
    mpBucketArray = pNew;
}

// @ 0x008de5e0
void HashTable::DoRehash2(uint32 n)
{
    size_t size = n * 4;
    void** pNew = static_cast<void**>(CORE_ALLOC_RAW(mpAllocator, size + 4, mpName));
    memset(pNew, 0, size);
    reinterpret_cast<uint32*>(pNew)[n] = 0xffffffffu;
    for (uint32 i = 0; i < mnBucketCount; ++i) {
        char* node;
        while ((node = static_cast<char*>(mpBucketArray[i])) != 0) {
            uint32 hash = *reinterpret_cast<uint32*>(node);
            uint32 idx  = hash % n;
            void*  next = *reinterpret_cast<void**>(node + 0x14);
            mpBucketArray[i] = next;
            *reinterpret_cast<void**>(node + 0x14) = pNew[idx];
            pNew[idx] = node;
        }
    }
    if (mnBucketCount > 1) CoreFreeRaw(mpAllocator, mpBucketArray, mnBucketCount * 4 + 4);
    mnBucketCount = n;
    mpBucketArray = pNew;
}

// @ 0x008de690
void HashTable::DoRehash3(uint32 n)
{
    size_t size = n * 4;
    void** pNew = static_cast<void**>(CORE_ALLOC_RAW(mpAllocator, size + 4, mpName));
    memset(pNew, 0, size);
    reinterpret_cast<uint32*>(pNew)[n] = 0xffffffffu;
    for (uint32 i = 0; i < mnBucketCount; ++i) {
        char* node;
        while ((node = static_cast<char*>(mpBucketArray[i])) != 0) {
            uint32 hash = *reinterpret_cast<uint32*>(node + 8) ^ *reinterpret_cast<uint32*>(node);
            uint32 idx  = hash % n;
            void*  next = *reinterpret_cast<void**>(node + 0x1c);
            mpBucketArray[i] = next;
            *reinterpret_cast<void**>(node + 0x1c) = pNew[idx];
            pNew[idx] = node;
        }
    }
    if (mnBucketCount > 1) CoreFreeRaw(mpAllocator, mpBucketArray, mnBucketCount * 4 + 4);
    mnBucketCount = n;
    mpBucketArray = pNew;
}

// 0x008de7f0: not byte-exact; the byte-exact version is the lifted one in match/slices/s008de7f0/s008de7f0.cpp
void HashTable::DoFreeNodes(void** pBucketArray, uint32 n)
{
    for (uint32 i = 0; i < n; ++i) {
        char* node = static_cast<char*>(pBucketArray[i]);
        while (node) {
            char* next = *reinterpret_cast<char**>(node + 8);
            CoreFreeRaw(mpAllocator, node, 0xc);
            node = next;
        }
        pBucketArray[i] = 0;
    }
}

// @ 0x008de7f0
extern "C" void __fastcall FUN_008de7f0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1004;
    int t1006;
    int t1008;
    int t1009;
    int t1011;
    t1002 = (int)((int)0);
    t1004 = (int)(self);
    if ((unsigned int)(a8) > t1002) {
        t1006 = (int)(a4);
        do {
            t1008 = (int)(*(int*)((char*)(t1006) + (t1002)*4));
            if (t1008 != (int)0) {
                do {
                    t1009 = (int)(*(int*)((char*)(t1004) + 28));
                    t1011 = t1008;
                    t1008 = (int)(*(int*)((char*)(t1008) + 8));
                    ((il2c_vc0_s008de7f0*)(t1009))->s3(t1011, (int)((int)12));
                } while (t1008 != (int)0);
            }
            *(int*)((char*)(t1006) + (t1002)*4) = (int)((int)0);
            t1002 = (int)(t1002 + (int)1);
        } while (t1002 < (unsigned int)(a8));
    }
    return;
}

struct Iter_008de840 {
    AutoRefObj* mp;
    Iter_008de840(const Iter_008de840& o) : mp(o.mp) {}
};

// @ 0x008de840
Iter_008de840 __cdecl Fn8de840(Iter_008de840 first, Iter_008de840 last, Iter_008de840 dest, void* pAlloc)
{
    (void)pAlloc;
    Iter_008de840 cur(dest);
    for (; first.mp != last.mp; ++first.mp, ++cur.mp) {
        AutoRefObj* out = cur.mp;
        if (out) {
            const AutoRefObj& src = *first.mp;
            void* obj = src.mpObject;
            out->mpObject = obj;
            if (obj)
                static_cast<RefCountedObjVtbl*>(obj)->AddRef();
            out->mField = src.mField;
        }
    }
    return cur;
}

// @ 0x008de890
AutoRefObj* Fn8de890(AutoRefObj* first, AutoRefObj* last, AutoRefObj* dest)
{
    for (; first != last; ++first, ++dest) {
        if (dest) {
            void* obj = first->mpObject;
            dest->mpObject = obj;
            if (obj)
                static_cast<RefCountedObjVtbl*>(obj)->AddRef();
            dest->mField = first->mField;
        }
    }
    return dest;
}

// @ 0x008de8e0
EA::ResourceMan::DatabaseListImpl::DatabaseListImpl(EA::Allocator::ICoreAllocator* a)
    : mWriteMutex(0, true)
{
    EA::Allocator::ICoreAllocator* alloc = static_cast<EA::Allocator::ICoreAllocator*>(EA::Trace::GetDefaultAllocatorX());
    void**& cap = mpCapacity;
    mpBegin = 0;
    mpEnd = 0;
    cap = 0;
    mpCoreAllocator = alloc;
    mpName = 0;
    mFixedAlloc.ctor(0xc, 0, 0xc8, 0, 0,
                     reinterpret_cast<void*>(FUN_008de1c0), reinterpret_cast<void*>(EA::Text::StackAllocatorCoreFree), reinterpret_cast<int>(a));
}

struct il2c_gm0_s008de940 { void m(); };
typedef void (il2c_gm0_s008de940::*il2c_gp0_s008de940)();
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
// @ 0x008de940
void EA::ResourceMan::DatabaseListImpl::Add(void* pDatabase, int a)
{
    int t1018;
    (((il2c_gm0_s008de940*)((int)pDatabase + 4))->*(*(il2c_gp0_s008de940*)&(*(int*)*(int*)((char*)pDatabase + 4))))();
    int t1013 = (int)this + 84;
    int il2c_f1 = 0;
    do {
        if (*(int*)((char*)t1013 + 16) != 0) {
            il2c_f1 = 1;
            break;
        }
    } while ((unsigned char)((int)((EA::Allocator::FixedAllocatorBase_s0092_6410*)t1013)->AddCore((EA::Allocator::CoreBlock_s0092_6410 *)0, 0)) != (unsigned char)0);
    if (il2c_f1 != 0) {
        t1018 = *(volatile int*)((char*)t1013 + 16);
        *(int*)((char*)t1013 + 16) = *(int*)t1018;
        _InterlockedExchange((long volatile*)(t1018), (long)(0));
        *(int*)((char*)t1018 + 4) = 0;
        *(int*)((char*)t1018 + 8) = 0;
    } else {
        t1018 = 0;
    }
    *(int*)((char*)t1018 + 4) = (int)pDatabase;
    int t1020 = (int)this + 16;
    *(int*)((char*)t1018 + 8) = (int)a;
    ((EA::Thread::Mutex*)t1020)->Lock(*(unsigned int const*)g_1436ab8);
    int t1026 = (int)this;
    int t1025 = *(int*)this;
    int il2c_f2 = 0;
    if (t1025 != 0) {
        do {
            if (*(int*)((char*)t1025 + 8) < (int)a) {
                il2c_f2 = 1;
                break;
            }
            t1026 = t1025;
            t1025 = *(int*)t1025;
        } while (t1025 != 0);
    }
    if (il2c_f2 == 0) {
        t1025 = 0;
    }
    _InterlockedExchange((long volatile*)(t1018), (long)(t1025));
    _InterlockedExchange((long volatile*)(t1026), (long)(t1018));
    ((EA::Thread::Mutex*)t1020)->Unlock();
}

// @ 0x008de9d0
bool ManagerImpl::CheckCacheInternal(const EA::ResourceMan::Key& key, EA::ResourceMan::Resource** ppResource, EA::ResourceMan::IAsyncRequest** ppRequest, bool bLocked)
{
    using namespace EA::ResourceMan;
    CacheRes* found;
    const Key* const pKey = &key;
    Resource** const dst = ppResource;
    bool bl = Interface()->GetLoadedResource(*pKey, dst);
    if (!bl) {
        CacheSrc* src = FUN_008d5d00();
        found = 0;
        if (src) {
            if (src->Lookup(pKey, &found)) {
                bl = true;
                if (ppRequest) {
                    *ppRequest = reinterpret_cast<IAsyncRequest*>(found);
                    return bl;
                }
                if (dst) {
                    if (bLocked) mMutex.Unlock();
                    ::AutoRefCount ref;
                    ref.mp = 0;
                    CacheRes* f = found;
                    bl = f->Convert(ref.AsPPTypeParam());
                    if (bl) {
                        CacheRes* t = ref.mp;
                        ref.mp = 0;
                        *dst = reinterpret_cast<Resource*>(t);
                    }
                    if (bLocked) mMutex.Lock(*reinterpret_cast<const unsigned int*>(g_1436ab8));
                    if (ref.mp) ref.mp->Release();
                }
            }
            if (found) found->Release();
        }
    }
    return bl;
}

// @ 0x008dead0
bool EA::ResourceMan::Manager::WriteResource(Resource* pResource, void* pParam, Database* pDatabase,
                                             Factory* pFactory, const Key* pResourceKey)
{
    bool result = false;
    if (pResource) {
        Key key;
        if (pResourceKey)
            key = *pResourceKey;
        else
            key = pResource->mKey;

        if (!pDatabase)
            pDatabase = FindDatabase(key);
        if (pDatabase) {
            if (!pFactory)
                pFactory = FindFactory(key.mType, -1);
            if (pFactory) {
                Record* pRecord = 0;
                if (pDatabase->OpenRecord(key, &pRecord, 3, 2, 1, 0)) {
                    result = pFactory->WriteResource(pResource, pRecord, pParam, key.mType);
                    pRecord->RecordClose();
                    if (!result)
                        pDatabase->DeleteRecord(key);
                }
                if (pRecord)
                    pRecord->Release();
            }
        }
    }
    return result;
}

// @ 0x008debf0
void EA::ResourceMan::Manager::DoDatabaseChanged(EA::ResourceMan::Database* a, eastl::vector<EA::ResourceMan::Key, eastl::sp_vector_allocator>* pList)
{
    int a_v = reinterpret_cast<int>(a);
    if (!pList) return;
    eastl_shim::ChangeSet* pSet = reinterpret_cast<eastl_shim::ChangeSet*>(&mFunctionInfoSet);
    if (pSet->mnSize == 0) return;
    DbNode* n = *reinterpret_cast<DbNode**>(mDatabaseArray);
    if (!n) return;
    while (n && n->mpObject != a)
        n = n->mpNext;
    if (!n) return;
    eastl_shim::RbNode* pAnchor = &pSet->mAnchor;
    eastl_shim::RbNotificationNode* node =
        static_cast<eastl_shim::RbNotificationNode*>(pSet->mAnchor.mpNodeLeft);
    if (node == static_cast<eastl_shim::RbNode*>(pAnchor)) return;

    int* p = reinterpret_cast<int*>(pList);
    do {
        int* begin = reinterpret_cast<int*>(p[0]);
        int* end = reinterpret_cast<int*>(p[1]);
        for (; begin != end; begin += 3) {
            void* item = begin;
            int r = reinterpret_cast<int>(reinterpret_cast<EA::ResourceMan::ManagerVtableView*>(this)->FindDatabase(item));
            if (r == 0 || r == a_v) {
                if (node->mpKeyFilter) {
                    if (!reinterpret_cast<eastl_shim::KeyFilterVtable*>(node->mpKeyFilter)->Accept(item)) continue;
                }
                node->mpFunction(a_v, item, node->mpContext);
            }
        }
        node = reinterpret_cast<eastl_shim::RbNotificationNode*>(RBTreeIncrement(reinterpret_cast<RBNode*>(node)));
    } while (static_cast<eastl_shim::RbNode*>(node) != pAnchor);
}

// @ 0x008decb0
void AutoRefVec::Destroy()
{
    AutoRefObj* end = mpEnd;
    for (AutoRefObj* it = mpBegin; it < end; ++it) {
        if (it->mpObject)
            static_cast<RefCountedObjVtbl*>(it->mpObject)->Release();
    }
    if (mpBegin) {
        size_t bytes = (mpCapacity - mpBegin);
        CoreFreeRaw(mAllocator.mpCoreAllocator, mpBegin, bytes * sizeof(AutoRefObj));
    }
}

// @ 0x008dede0
void __stdcall Fn8dede0(AutoRefObj* first, AutoRefObj* last)
{
    struct Obj {
        volatile long mRef;
        virtual ~Obj() {}
        void Release() {
            long n = _InterlockedDecrement(&mRef);
            if (n == 0) {
                _InterlockedExchange(&mRef, 1);
                delete this;
            }
        }
    };
    for (; first < last; ++first) {
        if (first->mpObject != 0) {
            static_cast<Obj*>(first->mpObject)->Release();
        }
    }
}

extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
struct il2c_vc0_s008dee30 {
    virtual ~il2c_vc0_s008dee30();
};
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
// @ 0x008dee30
AutoRefObj& AutoRefObj::operator=(const AutoRefObj& src)
{
    int t1003 = *(int*)((char*)((int)((int)&src)));
    int t1005 = (int)this;
    int t1006 = *(int*)t1005;
    if (t1003 != t1006) {
        if (t1003 != 0) {
            int t1009 = 1;
            _InterlockedIncrement((long volatile*)((t1003 + 4)));
        }
        *(int*)t1005 = t1003;
        if (t1006 != 0) {
            int t1011 = t1006 + 4;
            int t1015 = (int)_InterlockedDecrement((long volatile*)(t1011));
            if (t1015 == 0) {
                _InterlockedExchange((long volatile*)(t1011), (long)(1));
                delete (il2c_vc0_s008dee30*)t1006;
            }
        }
    }
    *(int*)((char*)t1005 + 4) = *(int*)((char*)((int)((int)&src)) + 4);
    return *(AutoRefObj*)t1005;
}

// @ 0x008dee90
NodeRef_s008dee90 RbTree::DoInsertValueImpl(char* pPos, void* pValue, char flag)
{
    const EA::ResourceMan::Manager::ChangeNotificationInfoCompare* pCompare =
        reinterpret_cast<const EA::ResourceMan::Manager::ChangeNotificationInfoCompare*>(this);
    int doInsert = !(flag != 0
        || pPos == reinterpret_cast<char*>(&mAnchor)
        || pCompare->operator()(*static_cast<EA::ResourceMan::Manager::ChangeNotificationInfo*>(pValue),
                                *reinterpret_cast<EA::ResourceMan::Manager::ChangeNotificationInfo*>(pPos + 0x10)));
    char* node = static_cast<char*>(CORE_ALLOC_RAW(mpAllocator, 0x20, mpName));
    void* payload = node + 0x10;
    if (payload) {
        static_cast<uint32*>(payload)[0] = static_cast<uint32*>(pValue)[0];
        static_cast<uint32*>(payload)[1] = static_cast<uint32*>(pValue)[1];
        static_cast<uint32*>(payload)[2] = static_cast<uint32*>(pValue)[2];
        static_cast<uint32*>(payload)[3] = static_cast<uint32*>(pValue)[3];
    }
    RBTreeInsert_009216a0(node, pPos, &mAnchor, doInsert);
    ++mnSize;
    return NodeRef_s008dee90(node);
}

// @ 0x008def20
void* AutoRefVec::AllocateStorage(int n, void* pAllocPair)
{
    mAllocator = *static_cast<const AutoRefVecAllocator*>(pAllocPair);
    void* mem = n ? CORE_ALLOC_RAW(mAllocator.mpCoreAllocator, n * 8, mAllocator.mpName) : 0;
    mpBegin = static_cast<AutoRefObj*>(mem);
    mpEnd = static_cast<AutoRefObj*>(mem);
    mpCapacity = reinterpret_cast<AutoRefObj*>(static_cast<char*>(mem) + n * 8);
    return this;
}

// @ 0x008def80
AutoRefObj* Fn8def80(AutoRefObj* first, AutoRefObj* last, AutoRefObj* dest)
{
    struct Obj {
        volatile long mRef;
        virtual ~Obj() {}
        void Release() {
            long n = _InterlockedDecrement(&mRef);
            if (n == 0) {
                _InterlockedExchange(&mRef, 1);
                delete this;
            }
        }
    };
    for (; first != last; ++first, ++dest) {
        if (first->mpObject != 0) {
            static_cast<Obj*>(first->mpObject)->Release();
        }
    }
    return dest;
}

// @ 0x008defe0
AutoRefObj* Fn8defe0(AutoRefObj* first, AutoRefObj* last, AutoRefObj* dest)
{
    for (; first != last; ++first, ++dest) {
        void* src = first->mpObject;
        void* old = dest->mpObject;
        if (src != old) {
            if (src) _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(src) + 4));
            dest->mpObject = src;
            if (old) {
                long n = _InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<char*>(old) + 4));
                if (n == 0) {
                    _InterlockedExchange(reinterpret_cast<volatile long*>(static_cast<char*>(old) + 4), 1);
                    void** vt = *reinterpret_cast<void***>(old);
                    typedef void (__thiscall *Fn)(void*, int);
                    reinterpret_cast<Fn>(vt[0])(old, 1);
                }
            }
        }
        dest->mField = first->mField;
    }
    return dest;
}

// @ 0x008df050
extern "C" AutoRefObj* AutoRefMoveBackward(AutoRefObj* first, AutoRefObj* last, AutoRefObj* dest) throw(...)
{
    while (last != first) {
        --last;
        --dest;
        EA::ResourceMan::Factory* pSrc = static_cast<EA::ResourceMan::Factory*>(last->mpObject);
        EA::ResourceMan::Factory* pOld = static_cast<EA::ResourceMan::Factory*>(dest->mpObject);
        if (pSrc != pOld) {
            if (pSrc) pSrc->AddRef();
            dest->mpObject = pSrc;
            if (pOld) pOld->Release();
        }
        dest->mField = last->mField;
    }
    return dest;
}

// Node of mTypeToFactoryMap: a resource type and the factories registered for it.
struct FactoryMapNode {
    uint32          mType;      // +0x00
    AutoRefObj*     mpBegin;    // +0x04
    AutoRefObj*     mpEnd;      // +0x08
    AutoRefObj*     mpCapacity; // +0x0c
    char            pad10[8];
    FactoryMapNode* mpNext;     // +0x18
};

struct FactoryMapIterator {
    FactoryMapNode*  mpNode;
    FactoryMapNode** mpBucket;

    FactoryMapIterator(FactoryMapNode* pNode, FactoryMapNode** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    explicit FactoryMapIterator(FactoryMapNode** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    FactoryMapNode* operator->() const { return mpNode; }
    void IncrementBucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    FactoryMapIterator& operator++()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
        return *this;
    }
};

static inline FactoryMapIterator FactoryMapBegin(HashTable& map)
{
    FactoryMapIterator i(reinterpret_cast<FactoryMapNode**>(map.mpBucketArray));
    if (!i.mpNode)
        i.IncrementBucket();
    return i;
}

static inline FactoryMapIterator FactoryMapEnd(HashTable& map)
{
    return FactoryMapIterator(reinterpret_cast<FactoryMapNode**>(map.mpBucketArray) + map.mnBucketCount);
}

// Typed view of mTypeToFactoryMap.
struct FactoryMap {
    uint32           mUnk0;           // +0x00
    FactoryMapNode** mpBucketArray;   // +0x04
    uint32           mnBucketCount;   // +0x08

    FactoryMapNode* DoFindNode(FactoryMapNode* pNode, const uint32& key) const
    {
        for (; pNode; pNode = pNode->mpNext) {
            if (key == pNode->mType)
                return pNode;
        }
        return 0;
    }
    __declspec(noinline) FactoryMapIterator find(const uint32& key);
    __declspec(noinline) FactoryMapIterator begin()   // 0x00594410
    {
        FactoryMapIterator i(mpBucketArray);
        if (!i.mpNode)
            i.IncrementBucket();
        return i;
    }
};

// @ 0x00aea1b0
FactoryMapIterator FactoryMap::find(const uint32& key)
{
    const uint32 nCount = mnBucketCount;
    FactoryMapNode** const pBuckets = mpBucketArray;
    const uint32 nBucket = key % nCount;
    FactoryMapNode* const pNode = DoFindNode(pBuckets[nBucket], key);
    return pNode ? FactoryMapIterator(pNode, pBuckets + nBucket) : FactoryMapIterator(pBuckets[nCount], pBuckets + nCount);
}

#define RM_VF(p, idx, sig) ((sig)(*(void***)(p))[(idx) / 4])

// Slot 12 of the retail vtable is FindRecord (0x008df9b0); EA/ResourceMan/Manager.h has another function there.
struct ManagerRecordSlot {
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot10(); virtual void Slot11();
    virtual EA::ResourceMan::Database* FindRecord(const EA::ResourceMan::Key& key, EA::ResourceMan::Key* pRecordKey, EA::ResourceMan::Database* pDatabase); // +0x30
};

void** __fastcall ReleaseRefMember(void** ref);   // 0x00c463d0, SPGonzago/SPMission.cpp

// @ 0x008df0b0
// Gets a resource from the cache, or reads its record and has the factory create it.
__declspec(noinline)
bool ManagerImpl::GetResourceInternal(bool bUseCache, const EA::ResourceMan::Key& key, EA::ResourceMan::Resource** ppResource, void* pParam,
                                      EA::ResourceMan::Database* pDatabase, EA::ResourceMan::Factory* pFactory, const EA::ResourceMan::Key* pResourceKey)
{
    using namespace EA::ResourceMan;
    bool bResult = false;
    if (bUseCache)
        bResult = CheckCacheInternal(pResourceKey ? *pResourceKey : key, ppResource, 0, false);
    if (!bResult) {
        Key recordKey = key;
        if (!pDatabase) {
            if (pResourceKey) {
                pDatabase = Interface()->FindDatabase(recordKey);
            } else {
                pResourceKey = &key;
                pDatabase = reinterpret_cast<ManagerRecordSlot*>(this)->FindRecord(key, &recordKey, 0);
            }
        }

        if (pDatabase) {
            if (ppResource) {
                EA::AutoRefCount<Record> pRecord;
                bool bOpened = false;
                if (pResourceKey) {
                    if (!pFactory)
                        pFactory = Interface()->FindFactory(recordKey.mType, pResourceKey->mType);
                    if (pFactory)
                        bOpened = pDatabase->OpenRecord(recordKey, reinterpret_cast<Record**>(ReleaseRefMember(reinterpret_cast<void**>(&pRecord.mpObject))), 1, 3, 1, 0);
                } else {
                    const uint32& nType = key.mType;
                    FactoryMap& map = reinterpret_cast<FactoryMap&>(mResourceToRecordMap);   // here a node holds record types
                    const FactoryMapIterator it = map.find(nType);
                    if (it.mpNode == map.mpBucketArray[map.mnBucketCount]) {
                        if (!pFactory)
                            pFactory = Interface()->FindFactory(recordKey.mType, recordKey.mType);
                        if (pFactory)
                            bOpened = pDatabase->OpenRecord(recordKey, reinterpret_cast<Record**>(ReleaseRefMember(reinterpret_cast<void**>(&pRecord.mpObject))), 1, 3, 1, 0);
                    } else {
                        const IdVector& types = reinterpret_cast<const IdVector&>(it.mpNode->mpBegin);
                        for (const uint32 *p = types.mpBegin, *pEnd = types.mpEnd; p != pEnd; ++p) {
                            recordKey.mType = *p;
                            Factory* pCandidate = pFactory;
                            if (!pCandidate)
                                pCandidate = Interface()->FindFactory(recordKey.mType, nType);
                            if (pCandidate) {
                                bOpened = pDatabase->OpenRecord(recordKey, pRecord.AsPPTypeParam(), 1, 3, 1, 0);
                                if (bOpened) {
                                    pFactory = pCandidate;
                                    break;
                                }
                            }
                        }
                    }
                    pResourceKey = &key;
                }

                if (bOpened) {
                    bResult = pFactory->CreateResource(pRecord, ppResource, pParam, pResourceKey->mType);
                    pRecord->RecordClose();
                    if (bResult) {
                        (*ppResource)->mKey = *pResourceKey;
                        if (bUseCache) {
                            EA::AutoRefCount<Resource> pCached;
                            mMutex.Lock(*reinterpret_cast<const unsigned int*>(g_1436ab8));
                            if (CheckCacheInternal(*pResourceKey, reinterpret_cast<Resource**>(reinterpret_cast<::AutoRefCount*>(&pCached)->AsPPTypeParam()), 0, true)) {
                                (*ppResource)->Release();
                                Resource* const pResource = pCached.mpObject;
                                pCached.mpObject = 0;
                                *ppResource = pResource;
                            } else {
                                Interface()->CacheResource(*ppResource, true);
                            }
                            mMutex.Unlock();
                        }
                    }
                }
            } else if (pResourceKey) {
                if (pFactory || Interface()->FindFactory(recordKey.mType, pResourceKey->mType))
                    bResult = pDatabase->OpenRecord(recordKey, 0, 1, 6, 1, 0);
            } else {
                bResult = reinterpret_cast<ManagerRecordSlot*>(this)->FindRecord(key, &recordKey, pDatabase) && Interface()->FindFactory(recordKey.mType, key.mType);
            }
        }
    }
    return bResult;
}

// @ 0x008df430
char ManagerImpl::GetResource(int a1, int a2, int a3, int a4, int a5, int a6)
{
    return GetResourceInternal(true, *reinterpret_cast<EA::ResourceMan::Key*>(a1), reinterpret_cast<EA::ResourceMan::Resource**>(a2), reinterpret_cast<void*>(a3),
                               reinterpret_cast<EA::ResourceMan::Database*>(a4), reinterpret_cast<EA::ResourceMan::Factory*>(a5), reinterpret_cast<EA::ResourceMan::Key*>(a6));
}

// @ 0x008df460
// As GetResource, but the asynchronous loader creates the resource and *ppRequest tells when it is ready.
bool ManagerImpl::GetResourceAsync(const EA::ResourceMan::Key& key, EA::ResourceMan::IAsyncRequest** ppRequest, EA::ResourceMan::Resource** ppResource,
                                   short nPriority, void* pParam, EA::ResourceMan::Database* pDatabase, EA::ResourceMan::Factory* pFactory,
                                   const EA::ResourceMan::Key* pResourceKey)
{
    using namespace EA::ResourceMan;
    EA::AutoRefCount<IAsyncRequest> pRequest;
    bool bResult = CheckCacheInternal(pResourceKey ? *pResourceKey : key, ppResource, &pRequest.mpObject, false);
    if (bResult) {
        if (ppRequest) {
            IAsyncRequest* const pFound = pRequest.mpObject;
            pRequest.mpObject = 0;
            *ppRequest = pFound;
        }
    } else {
        Key recordKey = key;
        if (!pDatabase) {
            if (pResourceKey) {
                pDatabase = Interface()->FindDatabase(recordKey);
            } else {
                pResourceKey = &key;
                pDatabase = reinterpret_cast<ManagerRecordSlot*>(this)->FindRecord(key, &recordKey, 0);
            }
        }
        if (pDatabase) {
            if (ppRequest) {
                mMutex.Lock(*reinterpret_cast<const unsigned int*>(g_1436ab8));
                bResult = CheckCacheInternal(pResourceKey ? *pResourceKey : recordKey, ppResource, ppRequest, true);
                if (!bResult) {
                    EA::AutoRefCount<Record> pRecord;
                    bool bOpened = false;
                    if (pResourceKey) {
                        if (!pFactory)
                            pFactory = Interface()->FindFactory(recordKey.mType, pResourceKey->mType);
                        if (pFactory)
                            bOpened = pDatabase->OpenRecord(recordKey, reinterpret_cast<Record**>(ReleaseRefMember(reinterpret_cast<void**>(&pRecord.mpObject))), 1, 3, 1, 0);
                    } else {
                        FactoryMap& map = reinterpret_cast<FactoryMap&>(mResourceToRecordMap);   // here a node holds record types
                        const FactoryMapIterator it = map.find(key.mType);
                        if (it.mpNode == map.mpBucketArray[map.mnBucketCount]) {
                            if (!pFactory)
                                pFactory = Interface()->FindFactory(recordKey.mType, recordKey.mType);
                            if (pFactory)
                                bOpened = pDatabase->OpenRecord(recordKey, reinterpret_cast<Record**>(ReleaseRefMember(reinterpret_cast<void**>(&pRecord.mpObject))), 1, 3, 1, 0);
                        } else {
                            const IdVector& types = reinterpret_cast<const IdVector&>(it.mpNode->mpBegin);
                            for (const uint32 *p = types.mpBegin, *pEnd = types.mpEnd; p != pEnd; ++p) {
                                recordKey.mType = *p;
                                Factory* pCandidate = pFactory;
                                if (!pCandidate)
                                    pCandidate = Interface()->FindFactory(recordKey.mType, key.mType);
                                if (pCandidate) {
                                    bOpened = pDatabase->OpenRecord(recordKey, reinterpret_cast<Record**>(ReleaseRefMember(reinterpret_cast<void**>(&pRecord.mpObject))), 1, 3, 1, 0);
                                    if (bOpened) {
                                        pFactory = pCandidate;
                                        break;
                                    }
                                }
                            }
                        }
                        pResourceKey = &key;
                    }

                    if (bOpened) {
                        CacheSrc* const pLoader = FUN_008d5d00();
                        bResult = pLoader && pLoader->Request(pFactory, ppRequest, nPriority, pRecord, pParam, pResourceKey, 1);
                        pRecord->RecordClose();
                    }
                }
                mMutex.Unlock();
            } else if (pResourceKey) {
                if (pFactory || Interface()->FindFactory(recordKey.mType, pResourceKey->mType))
                    bResult = pDatabase->OpenRecord(recordKey, 0, 1, 6, 1, 0);
            } else {
                bResult = reinterpret_cast<ManagerRecordSlot*>(this)->FindRecord(key, &recordKey, pDatabase) != 0
                       && Interface()->FindFactory(recordKey.mType, key.mType) != 0;
            }
        }
    }
    return bResult;
}

// @ 0x008df7a0
bool ManagerImpl::ReloadResource(const EA::ResourceMan::Key& key, EA::ResourceMan::Resource* pResource, void* pArg,
                                 EA::ResourceMan::Database* pDatabase, EA::ResourceMan::Factory* pFactory)
{
    struct TypeVec_s008df7a0 { uint32 mType; uint32* mpBegin; uint32* mpEnd; };

    EA::ResourceMan::Manager* pManager = reinterpret_cast<EA::ResourceMan::Manager*>(this);
    bool bResult = false;
    bool bOpen = false;
    EA::AutoRefCount<EA::ResourceMan::Record> record;
    if (!pDatabase)
        pDatabase = pManager->FindDatabase(key);
    HashTable* pMap = &mResourceToRecordMap;
    HashTable::ResourceIter it = pMap->find(key.mType);
    if (it.mpNode == pMap->mpBucketArray[pMap->mnBucketCount]) {
        if (!pFactory)
            pFactory = pManager->FindFactory(key.mType, pResource->mKey.mType);
        if (pFactory)
            bOpen = pDatabase->OpenRecord(key, record.AsPPTypeParam(), 1, 3, 1, 0);
    } else {
        TypeVec_s008df7a0* pTypes = static_cast<TypeVec_s008df7a0*>(it.mpNode);
        EA::ResourceMan::Key typeKey = key;
        uint32* pCur = pTypes->mpBegin;
        uint32* const pEnd = pTypes->mpEnd;
        while (pCur != pEnd) {
            typeKey.mType = *pCur;
            EA::ResourceMan::Factory* pFound = pFactory;
            if (!pFound) {
                pFound = pManager->FindFactory(typeKey.mType, pResource->mKey.mType);
                if (!pFound) {
                    ++pCur;
                    continue;
                }
            }
            bOpen = pDatabase->OpenRecord(typeKey, record.AsPPTypeParam(), 1, 3, 1, 0);
            if (bOpen) {
                pFactory = pFound;
                break;
            }
            ++pCur;
        }
    }
    if (pFactory && bOpen) {
        bResult = pFactory->ReadResource(record, pResource, pArg, pResource->mKey.mType);
        record->RecordClose();
    }
    return bResult;
}

// @ 0x008df940
char ManagerImpl::GetPrivateResource(int a1, int a2, int a3, int a4, int a5, int a6)
{
    return GetResourceInternal(false, *reinterpret_cast<EA::ResourceMan::Key*>(a1), reinterpret_cast<EA::ResourceMan::Resource**>(a2), reinterpret_cast<void*>(a3),
                               reinterpret_cast<EA::ResourceMan::Database*>(a4), reinterpret_cast<EA::ResourceMan::Factory*>(a5), reinterpret_cast<EA::ResourceMan::Key*>(a6));
}

// @ 0x008df970
int ManagerImpl::FindTextStyleType(int nType)
{
    HashTable* pMap = &mTable78;
    void* it[2];
    int result = nType;
    void** ppNode = pMap->findFixed(it, reinterpret_cast<const uint32*>(&nType));
    if (*ppNode != pMap->mpBucketArray[pMap->mnBucketCount])
        result = *reinterpret_cast<int*>(reinterpret_cast<char*>(*ppNode) + 4);
    return result;
}

// the virtual members of a resource factory or database that the manager calls
struct ResourceSource_s008df9b0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual bool OpenRecord(const EA::ResourceMan::Key& key, void** ppRecord, int access, int creation, int share, int priority);   // +0x34
};
// @ 0x008df9b0
void* ManagerImpl::FindResourceFactory(EA::ResourceMan::Key* pKey, EA::ResourceMan::Key* pOut,
                                       EA::ResourceMan::Factory* pFac)
{
    typedef void* (__thiscall* FnVf58)(void*, EA::ResourceMan::Key*);
    struct FactoryEntry_s008df9b0 { FactoryEntry_s008df9b0* mpNext; EA::ResourceMan::Factory* mpFactory; };
    struct TypeVec_s008df9b0 { uint32* mpBegin; uint32* mpEnd; };

    HashTable* pMap = &mResourceToRecordMap;
    void* it[2];
    pMap->find(it, &pKey->mType);
    void* pNode = it[0];
    if (pNode == pMap->mpBucketArray[pMap->mnBucketCount]) {
        if (!pFac) {
            pFac = reinterpret_cast<EA::ResourceMan::Factory*>(RM_VF(this, 0x58, FnVf58)(this, pKey));
        } else if (!reinterpret_cast<ResourceSource_s008df9b0*>(pFac)->OpenRecord(*pKey, 0, 1, 6, 1, 0)) {
            pFac = 0;
        }
        if (pFac && pOut) *pOut = *pKey;
        return pFac;
    }
    TypeVec_s008df9b0* pTypes = reinterpret_cast<TypeVec_s008df9b0*>(reinterpret_cast<char*>(pNode) + 4);
    EA::ResourceMan::Key key = *pKey;
    if (pFac) {
        for (uint32 *pCur = pTypes->mpBegin, *pEnd = pTypes->mpEnd; pCur != pEnd; ++pCur) {
            key.mType = *pCur;
            if (reinterpret_cast<ResourceSource_s008df9b0*>(pFac)->OpenRecord(key, 0, 1, 6, 1, 0)) {
                if (pOut) *pOut = key;
                return pFac;
            }
        }
    } else {
    FactoryEntry_s008df9b0* __restrict pList = reinterpret_cast<FactoryEntry_s008df9b0*>(mpDatabaseList);
        for (FactoryEntry_s008df9b0* pEntry = pList->mpNext; pEntry; pEntry = pEntry->mpNext) {
        pFac = pEntry->mpFactory;
        for (uint32 *pCur = pTypes->mpBegin, *pEnd = pTypes->mpEnd; pCur != pEnd; ++pCur) {
            key.mType = *pCur;
            if (reinterpret_cast<ResourceSource_s008df9b0*>(pFac)->OpenRecord(key, 0, 1, 6, 1, 0)) {
                if (pOut) *pOut = key;
                return pFac;
            }
        }
    }
    }
    return 0;
}

// @ 0x008dfb20
EA::ResourceMan::Factory* ManagerImpl::FindFactory(uint32 nType, int nFilter)
{
    typedef char (__thiscall* FnVf30)(void*, uint32, int);

    HashTable* pMap = &mTypeToFactoryMap;
    void* it[2];
    void** ppNode = pMap->find(it, &nType);
    void* pNode = *ppNode;
    int filter = nFilter;
    if (nType == (uint32)filter) filter = -1;
    if (pNode != pMap->mpBucketArray[pMap->mnBucketCount]) {
        AutoRefObj* pBegin = *reinterpret_cast<AutoRefObj**>(reinterpret_cast<uint32*>(pNode) + 1);
        AutoRefObj* pEnd = *reinterpret_cast<AutoRefObj**>(reinterpret_cast<uint32*>(pNode) + 2);
        for (; pBegin != pEnd; ++pBegin) {
            EA::ResourceMan::Factory* pFac = static_cast<EA::ResourceMan::Factory*>(pBegin->mpObject);
            if (filter == -1 || RM_VF(pFac, 0x30, FnVf30)(pFac, nType, filter)) return pFac;
        }
    }
    return 0;
}

extern "C" unsigned char g_013cc50c[];
struct C_009221b0_s008dfba0 { void FUN_009221b0(unsigned int); };
struct C_00922270_s008dfba0 { void FUN_00922270(); };
// @ 0x008dfba0
uint32 ManagerImpl::GetTypeFromTypename(const wchar_t* pName)
{
    int t1032 = (int)this + 280;
    ((EA::Thread::Mutex*)((C_009221b0_s008dfba0*)t1032))->Lock(*(unsigned int const*)g_1436ab8);
    int t1011 = *(int*)((char*)this + 180);
    int t1012 = *(int*)t1011;
    if (t1012 == 0) {
        t1011 = t1011 + 4;
        if (*(int*)t1011 == t1012) {
            do {
                t1011 = t1011 + 4;
            } while (*(int*)t1011 == 0);
        }
        t1012 = *(volatile int*)t1011;
    }
    int* vq1078 = (int*)((char*)this + 180);
    if (t1012 != *(int*)((char*)(((int)(*vq1078))) + (((int)(*(int*)((char*)this + 184))))*4)) {
        do {
            int t1016 = *(int*)((char*)t1012 + 4);
            if ((int)((int (__cdecl*)(...))(*(int*)g_013cc50c))(t1016, (int)pName) != 0) {
                t1012 = *(int*)((char*)t1012 + 20);
                if (t1012 == 0) {
                    do {
                        t1012 = *(int*)((char*)t1011 + 4);
                        t1011 = t1011 + 4;
                    } while (t1012 == 0);
                }
            } else {
                int t1033 = *(int*)t1012;
                ((EA::Thread::Mutex*)((C_00922270_s008dfba0*)t1032))->Unlock();
                return (uint32)(t1033);
            }
        } while (t1012 != *(int*)((char*)*(int*)((char*)this + 180) + *(int*)((char*)this + 184)*4));
    }
    ((EA::Thread::Mutex*)((C_00922270_s008dfba0*)t1032))->Unlock();
    return (uint32)((-1));
}

// @ 0x008dfc60
const wchar_t* ManagerImpl::GetTypenameFromType(uint32 nType)
{
    mNameMutex.Lock(*reinterpret_cast<const unsigned int*>(g_1436ab8));
    HashTable* pMap = &mTableB0;
    void* it[2];
    void** ppNode = pMap->findString(it, &nType);
    void* pNode = it[0];
    if (pNode != pMap->mpBucketArray[pMap->mnBucketCount]) {
        const wchar_t* pResult = reinterpret_cast<const wchar_t*>((reinterpret_cast<void**>(pNode))[1]);
        mNameMutex.Unlock();
        return pResult;
    }
    mNameMutex.Unlock();
    return 0;
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
struct C_008de740_s008dfcd0 { void FUN_008de740(unsigned int); };
// @ 0x008dfcd0
void* HashTable::insertNode3(void* pOut, void* pKey, void* p3)
{
    int v_l8[2];
    int t1006 = *(int*)((char*)pKey + 8);
    int t1010 = *(int*)(char*)pKey ^ t1006;
    unsigned int t1040 = (unsigned int)((unsigned int)t1010 % mnBucketCount);
    int t1015 = *(int*)&mpBucketArray;
    int t1016 = *(int*)((char*)t1015 + (int)t1040*4);
    int il2c_f1 = 0;
    if (t1016 != 0) {
        do {
            if (*(int*)(char*)pKey == *(int*)t1016) {
                if (*(int*)((char*)pKey + 4) == *(int*)((char*)t1016 + 4)) {
                    if (t1006 == *(int*)((char*)t1016 + 8)) {
                        il2c_f1 = 1;
                        break;
                    }
                }
            }
            t1016 = *(int*)((char*)t1016 + 12);
        } while (t1016 != 0);
    }
    if (il2c_f1 == 0) {
        int t1023 = (int)this + 16;
        ((PoolRehashPolicy*)t1023)->GetRehashRequired((unsigned char *)((unsigned int)&v_l8), (int)mnBucketCount, (int)mnElementCount, 1);
        int t1030 = (int)operator new[](16, (char const *)g_013f2150, 0, 0, (char const *)g_013ebb38, 209);
        if (t1030 != 0) {
            *(int*)t1030 = *(int*)(char*)pKey;
            *(int*)((char*)t1030 + 4) = *(int*)((char*)pKey + 4);
            *(int*)((char*)t1030 + 8) = *(int*)((char*)pKey + 8);
        }
        *(int*)((char*)t1030 + 12) = 0;
        if ((unsigned char)((v_l8[0])) != 0) {
            int t1034 = (v_l8[1]);
            t1040 = (int)(unsigned int)((unsigned int)t1010 % t1034);
            ((C_008de740_s008dfcd0*)this)->FUN_008de740(t1034);
        }
        int t22 = (int)t1040 * 4;
        *(int*)((char*)t1030 + 12) = *(int*)((char*)t22 + (*(int*)&mpBucketArray));
        *(int*)((char*)t22 + (*(int*)&mpBucketArray)) = t1030;
        mnElementCount += 1;
        int t1049 = (*(int*)&mpBucketArray) + t22;
        *(int*)(char*)pOut = t1030;
        *(int*)((char*)pOut + 4) = t1049;
        *(unsigned char*)((char*)pOut + 8) = 1;
        return (void*)pOut;
    }
    *(int*)(char*)pOut = t1016;
    *(int*)((char*)pOut + 4) = (t1015 + ((int)t1040 * 4));
    *(unsigned char*)((char*)pOut + 8) = 0;
    return (void*)pOut;
}

// @ 0x008dfde0
void* eastl_shim::ChangeSet::DoInsertValue(void* pOut, const void* pValue, void* pUnused)
{
    unsigned char t1021;
    int t1003 = *(int*)((char*)this + 12);
    int t1005 = (int)pValue;
    int t1007 = (int)this + 4;
    unsigned char t1008 = 1;
    if (t1003 != 0) {
        int t1009 = *(int*)((char*)t1005 + 12);
        do {
            int t1010 = *(int*)((char*)t1003 + 28);
            if (t1010 != t1009) {
                t1008 = (unsigned char)(t1010 < t1009);
            } else {
                int t1011 = *(int*)t1005;
                int t1012 = *(int*)((char*)t1003 + 16);
                if (t1011 != t1012) {
                    t1008 = (unsigned char)((unsigned int)t1011 < t1012);
                } else {
                    int t1013 = *(int*)((char*)t1005 + 4);
                    int t1014 = *(int*)((char*)t1003 + 20);
                    if (t1013 != t1014) {
                        t1008 = (unsigned char)((unsigned int)t1013 < t1014);
                    } else {
                        t1008 = (unsigned char)((unsigned int)*(int*)((char*)t1005 + 8) < (unsigned int)(*(int*)((char*)t1003 + 24)));
                    }
                }
            }
            t1007 = t1003;
            if (t1008 != 0) {
                t1003 = *(int*)((char*)t1003 + 4);
            } else {
                t1003 = *(int*)t1003;
            }
        } while (t1003 != 0);
    }
    int t1016 = t1007;
    if (t1008 != 0) {
        if (t1007 != *(int*)((char*)this + 8)) {
            t1007 = (int)eastl::RBTreeDecrement((eastl::rbtree_node_base const *)t1007);
        } else {
            (((RbTree*)this)->*reinterpret_cast<InsertOutFn_s008dee90>(&RbTree::DoInsertValueImpl))((void *)((unsigned int)&pValue), (char *)t1007, (void *)t1005, (char)0);
            *(int*)(char*)pOut = (int)pValue;
            *(unsigned char*)((char*)pOut + 4) = 1;
            return (void*)pOut;
        }
    }
    int t1019 = *(int*)((char*)t1007 + 28);
    int t1020 = *(int*)((char*)t1005 + 12);
    if (t1020 != t1019) {
        t1021 = (unsigned char)(t1020 < t1019);
    } else {
        int t1032 = *(int*)((char*)t1007 + 16);
        int t1033 = *(int*)t1005;
        if (t1032 != t1033) {
            t1021 = (unsigned char)((unsigned int)t1032 < t1033);
        } else {
            int t1034 = *(int*)((char*)t1007 + 20);
            int t1035 = *(int*)((char*)t1005 + 4);
            if (t1034 != t1035) {
                t1021 = (unsigned char)((unsigned int)t1034 < t1035);
            } else {
                t1021 = (unsigned char)((unsigned int)*(int*)((char*)t1007 + 24) < (unsigned int)(*(int*)((char*)t1005 + 8)));
            }
        }
    }
    if (t1021 != 0) {
        (((RbTree*)this)->*reinterpret_cast<InsertOutFn_s008dee90>(&RbTree::DoInsertValueImpl))((void *)((unsigned int)&pValue), (char *)t1016, (void *)t1005, (char)0);
        *(int*)(char*)pOut = (int)pValue;
        *(unsigned char*)((char*)pOut + 4) = 1;
        return (void*)pOut;
    }
    *(int*)(char*)pOut = t1007;
    *(unsigned char*)((char*)pOut + 4) = 0;
    return (void*)pOut;
}

static inline void PushBackFactory(CNode_s008e00b0* pList, void* const& pFactory)
{
    CNode_s008e00b0* pNew = static_cast<CNode_s008e00b0*>(operator new[](0xc, g_13f2150, 0, 0, kEastlAllocFile, 0xd1));
    ::new ((void*)&pNew->mpData) void*(pFactory);
    IntrPushBack_s008e00b0(pList, pNew);
}

// @ 0x008dff30
int ManagerImpl::Fn8dff30(CNode_s008e00b0* pList, uint32 nKey)
{
    int nCount = 0;
    if (nKey == 0xffffffffu) {
        for (FactoryMapIterator it = FactoryMapBegin(mTypeToFactoryMap), itEnd = FactoryMapEnd(mTypeToFactoryMap); it.mpNode != itEnd.mpNode; ++it) {
            for (AutoRefObj* pIt = it->mpBegin, *pLast = it->mpEnd; pIt != pLast; ++pIt) {
                ++nCount;
                void* pFactory = pIt->mpObject;
                PushBackFactory(pList, pFactory);
            }
        }
    } else {
        FactoryMap& map = reinterpret_cast<FactoryMap&>(mTypeToFactoryMap);
        FactoryMapIterator it = map.find(nKey);
        if (it.mpNode != map.mpBucketArray[map.mnBucketCount]) {
            FactoryMapNode* pNode = it.mpNode;
            for (AutoRefObj* pIt = pNode->mpBegin, *pLast = pNode->mpEnd; pIt != pLast; ++pIt) {
                ++nCount;
                void* pFactory = pIt->mpObject;
                PushBackFactory(pList, pFactory);
            }
        }
    }
    return nCount;
}

// @ 0x008e00b0
int ManagerImpl::GetDatabaseList(AllocList_s008e00b0* pList, int nFilter)
{
    typedef char (__thiscall* FnVf34)(void*, int, int, int, int, int, int);
    int nCount = 0;
    for (EA::ResourceMan::DatabaseListImpl::DbListNode* pNode = mpDatabaseList->mAnchor.mpNext;
         pNode; pNode = pNode->mpNext) {
        void* pDB = pNode->mpValue;
        if (nFilter != 0) {
            void** pVt = *reinterpret_cast<void***>(pDB);
            if (!reinterpret_cast<FnVf34>(pVt[0x34 / 4])(pDB, nFilter, 0, 1, 6, 1, 0))
                continue;
        }
        ++nCount;
        if (pList != 0) {
            CNode_s008e00b0* pNew = static_cast<CNode_s008e00b0*>(
                CORE_ALLOC_RAW(pList->mpAllocator, 0xc, pList->mpName));
            ::new (&pNew->mpData) void*(pDB);
            IntrPushBack_s008e00b0(reinterpret_cast<CNode_s008e00b0*>(pList), pNew);
        }
    }
    return nCount;
}

// @ 0x008e0140
int ManagerImpl::Fn8e0140(CNode_s008e00b0* pList)
{
    typedef void (__thiscall* FnVf0)(void*);
    int nCount = 0;
    uint32* pIt = reinterpret_cast<uint32*>(mFactories.mpBegin);
    uint32* pEnd = reinterpret_cast<uint32*>(mFactories.mpEnd);
    for (; pIt != pEnd; pIt += 2) {
        void* pFac = reinterpret_cast<void*>(*pIt);
        ++nCount;
        if (pList != 0) {
            CNode_s008e00b0* pNew = static_cast<CNode_s008e00b0*>(
                operator new[](0xc, g_13f2150, 0, 0, kEastlAllocFile, 0xd1));
            if (&pNew->mpData) pNew->mpData = pFac;
            IntrPushBack_s008e00b0(pList, pNew);
        }
    }
    (void)sizeof(FnVf0);
    return nCount;
}

// locks a mutex for the lifetime of a scope
struct MutexLock {
    EA::Thread::Mutex& mMutex;
    MutexLock(EA::Thread::Mutex& mutex) : mMutex(mutex) { mMutex.Lock(*reinterpret_cast<const unsigned int*>(g_1436ab8)); }
    ~MutexLock() { mMutex.Unlock(); }
};
// @ 0x008e01c0
void ManagerImpl::GetNameFromKey(EA::ResourceMan::Key* pKey, void* pOut)
{
    MutexLock lock(mNameMutex);
    void* it[2];
    mKeyNameMap.findKey(it, pKey);
    if (it[0] == *mKeyNameMap.endIterator()) {
        g_154c468(pKey, pOut, this, 0, 0);
    } else {
    char* pSrc = reinterpret_cast<char*>(it[0]) + 0xc;
    if (pSrc != pOut) {
        reinterpret_cast<eastl::basic_string<wchar_t, eastl::allocator>*>(pOut)->assign(
            *reinterpret_cast<wchar_t const**>(pSrc), *reinterpret_cast<wchar_t const**>(reinterpret_cast<char*>(pSrc) + 4));
    }
    }
}

// @ 0x008e02b0
HashInsert18Result HashTable::insertNode18(void* pKey, void* p3)
{
    HashInsert18Result result;
    (void)p3;
    uint32 nKey = *static_cast<uint32*>(pKey);
    uint32 idx = nKey % mnBucketCount;
    char* pSlot = reinterpret_cast<char*>(mpBucketArray) + idx * 4;
    uint32 node = *reinterpret_cast<uint32*>(pSlot);
    while (node) {
        if (nKey == *reinterpret_cast<uint32*>(node)) break;
        node = *reinterpret_cast<uint32*>(reinterpret_cast<char*>(node) + 0x14);
    }
    if (node == 0) {
        RehashResult_s008e0390 pol;
        mRehash.GetRehashRequired(reinterpret_cast<RehashResult*>(&pol), mnBucketCount, mnElementCount, 1);
        void* pNew = CORE_ALLOC_RAW(mpAllocator, 0x18, mpName);
        if (pNew) reinterpret_cast<NodeCtorProxy_s008e02b0*>(pNew)->ctor18(pKey);
        *reinterpret_cast<void**>(reinterpret_cast<char*>(pNew) + 0x14) = 0;
        if (pol.mbGrew) {
            idx = nKey % pol.mnBucketCount;
            DoRehash2(pol.mnBucketCount);
        }
        *reinterpret_cast<void**>(reinterpret_cast<char*>(pNew) + 0x14) = mpBucketArray[idx];
        mpBucketArray[idx] = pNew;
        ++mnElementCount;
        result.node = pNew;
        result.bucket = &mpBucketArray[idx];
        result.inserted = 1;
        return result;
    }
    result.node = reinterpret_cast<void*>(node);
    result.bucket = reinterpret_cast<void**>(pSlot);
    result.inserted = 0;
    return result;
}

// @ 0x008e04a0
bool ManagerImpl::RegisterChangeNotification(bool bAdd, void* pListener, EA::ResourceMan::Key key)
{
    bool result = false;
    if (pListener) {
        ChangeInfo_s008e04a0 info;
        info.mpListener = pListener;
        info.mKey = key;
        ChangeIter_s008e04a0 it = mFunctionInfoSet.find(info);
        if (bAdd) {
            if (it == mFunctionInfoSet.end()) {
                mFunctionInfoSet.insert(info);
                result = true;
            }
        } else if (it != mFunctionInfoSet.end()) {
            mFunctionInfoSet.erase(it);
            result = true;
        }
    }
    return result;
}

// @ 0x008e0550
HashInsert18Result HashTable::insertNode1c(void* pKey, HashTag1_s008e0e10 p3)
{
    HashInsert18Result result;
    (void)p3;
    uint32 nKey = *static_cast<uint32*>(pKey);
    uint32 idx = nKey % mnBucketCount;
    char* pSlot = reinterpret_cast<char*>(mpBucketArray) + idx * 4;
    uint32 node = *reinterpret_cast<uint32*>(pSlot);
    while (node) {
        if (nKey == *reinterpret_cast<uint32*>(node)) break;
        node = *reinterpret_cast<uint32*>(reinterpret_cast<char*>(node) + 0x18);
    }
    if (node == 0) {
        RehashResult_s008e0390 pol;
        mRehash.GetRehashRequired(reinterpret_cast<RehashResult*>(&pol), mnBucketCount, mnElementCount, 1);
        void* pNew = CORE_ALLOC_RAW(mpAllocator, 0x1c, mpName);
        if (pNew) reinterpret_cast<AutoRefVecOwner*>(pNew)->AssignRange(reinterpret_cast<AutoRefVecOwner*>(pKey));
        *reinterpret_cast<void**>(reinterpret_cast<char*>(pNew) + 0x18) = 0;
        if (pol.mbGrew) {
            idx = nKey % pol.mnBucketCount;
            DoRehashKey(pol.mnBucketCount);
        }
        *reinterpret_cast<void**>(reinterpret_cast<char*>(pNew) + 0x18) = mpBucketArray[idx];
        mpBucketArray[idx] = pNew;
        ++mnElementCount;
        result.node = pNew;
        result.bucket = &mpBucketArray[idx];
        result.inserted = 1;
        return result;
    }
    result.node = reinterpret_cast<void*>(node);
    result.bucket = reinterpret_cast<void**>(pSlot);
    result.inserted = 0;
    return result;
}

// @ 0x008e0630
int HashTable::eraseKey(uint32* pKey)
{
    int nBefore = static_cast<int>(mnElementCount);
    uint32 nKey = *pKey;
    uint32 idx = nKey % mnBucketCount;
    void** pSlot = &mpBucketArray[idx];
    while (*pSlot != 0) {
        uint32* node = reinterpret_cast<uint32*>(*pSlot);
        if (nKey == *node) break;
        pSlot = reinterpret_cast<void**>(node + 6);
    }
    while (*pSlot != 0) {
        uint32* node = reinterpret_cast<uint32*>(*pSlot);
        if (*pKey != *node) break;
        *pSlot = reinterpret_cast<void*>(node[6]);
        uint32* pBegin = reinterpret_cast<uint32*>(node[1]);
        if (pBegin) {
            EA::Allocator::ICoreAllocator* pAlloc = reinterpret_cast<EA::Allocator::ICoreAllocator*>(node[4]);
            uint32 nBytes = (reinterpret_cast<uint32*>(node[3]) - pBegin) * 4;
            CoreFreeRaw(pAlloc, pBegin, nBytes);
        }
        CoreFreeRaw(mpAllocator, node, 0x1c);
        --mnElementCount;
    }
    return nBefore - static_cast<int>(mnElementCount);
}

struct HashNode18_s008e06d0 {
    uint32                       mKey;       // +0x00
    EA::ResourceMan::WString     mValue;     // +0x04
    uint32                       mUnknown10; // +0x10
    HashNode18_s008e06d0*        mpNext;     // +0x14
};

// @ 0x008e06d0
void HashTable::DoFreeNodes18(void** pBucketArray, uint32 nCount)
{
    for (uint32 i = 0; i < nCount; ++i) {
        HashNode18_s008e06d0* p = reinterpret_cast<HashNode18_s008e06d0*>(pBucketArray[i]);
        while (p) {
            HashNode18_s008e06d0* const pNode = p;
            p = pNode->mpNext;
            void* pBegin = pNode->mValue.mpBegin;
            uint32 nEnd = reinterpret_cast<uint32>(pNode->mValue.mpCap);
            int nBytes = static_cast<int>(nEnd - reinterpret_cast<uint32>(pBegin)) & static_cast<int>(0xfffffffeu);
            if (nBytes > 2 && pBegin)
                operator delete(pBegin);
            CoreFreeRaw(mpAllocator, pNode, 0x18);
        }
        pBucketArray[i] = 0;
    }
}

// @ 0x008dfed0
AutoRefVecOwner* AutoRefVecOwner::AssignRange(AutoRefVecOwner* volatile pSrc)
{
    AutoRefVecOwner* const initialSource = pSrc;
    mpUnk0 = initialSource->mpUnk0;
    AutoRefVec& target = vec;
    target.AllocateStorage((reinterpret_cast<char*>(initialSource->vec.mpEnd) - reinterpret_cast<char*>(initialSource->vec.mpBegin)) >> 3,
                           &initialSource->vec.mAllocator);
    AutoRefObj* destination = target.mpBegin;
    AutoRefObj* last = initialSource->vec.mpEnd;
    AutoRefVecOwner* tag = pSrc;
    _ReadWriteBarrier();
    AutoRefObj* first = initialSource->vec.mpBegin;
    _ReadWriteBarrier();
    Fn8de840(reinterpret_cast<void**>(const_cast<AutoRefVecOwner**>(&pSrc)), first, last, destination, tag);
    target.mpEnd = reinterpret_cast<AutoRefObj*>(pSrc);
    return this;
}

// @ 0x008e0250
AutoRefVecOwner* AutoRefVecOwner::CopyFrom(void* p1, AutoRefVec* pSrc)
{
    mpUnk0 = *static_cast<void**>(p1);
    vec.AllocateStorage(static_cast<int>(pSrc->mpEnd - pSrc->mpBegin), &pSrc->mAllocator);
    Fn8de840(&p1, pSrc->mpBegin, pSrc->mpEnd, vec.mpBegin, p1);
    vec.mpEnd = static_cast<AutoRefObj*>(p1);
    return this;
}

// @ 0x008e0390
HashInsert18Result HashTable::insertNode20(void* pKey, void* p3)
{
    HashInsert18Result result;
    (void)p3;
    uint32* pK = static_cast<uint32*>(pKey);
    uint32 hash = pK[0] ^ pK[2];
    uint32 idx = hash % mnBucketCount;
    void** pSlot = &mpBucketArray[idx];
    uint32* pNode = static_cast<uint32*>(*pSlot);
    for (; pNode; pNode = reinterpret_cast<uint32*>(pNode[7])) {
        if (pK[0] == pNode[0] && pK[1] == pNode[1] && pK[2] == pNode[2])
            break;
    }
    if (pNode == 0) {
        RehashResult_s008e0390 pol;
        mRehash.GetRehashRequired(reinterpret_cast<RehashResult*>(&pol), mnBucketCount, mnElementCount, 1);
        void* pNew = CORE_ALLOC_RAW(mpAllocator, 0x20, mpName);
        if (pNew)
            reinterpret_cast<NodeCtorProxy_s008e0390*>(pNew)->ctor20(pKey);
        *reinterpret_cast<void**>(reinterpret_cast<char*>(pNew) + 0x1c) = 0;
        if (pol.mbGrew) {
            idx = hash % pol.mnBucketCount;
            DoRehash3(pol.mnBucketCount);
        }
        *reinterpret_cast<void**>(reinterpret_cast<char*>(pNew) + 0x1c) = mpBucketArray[idx];
        mpBucketArray[idx] = pNew;
        ++mnElementCount;
        result.node = pNew;
        result.bucket = &mpBucketArray[idx];
        result.inserted = 1;
        return result;
    }
    result.node = pNode;
    result.bucket = pSlot;
    result.inserted = 0;
    return result;
}

struct HashNode20_s008e0740 {
    EA::ResourceMan::Key    mKey;        // +0x00
    EA::ResourceMan::WString mValue;     // +0x0c
    uint32                   mUnknown18; // +0x18
    HashNode20_s008e0740*    mpNext;     // +0x1c
};

// @ 0x008e0740
void HashTable::DoFreeNodes20(void** pBucketArray, uint32 nCount)
{
    for (uint32 i = 0; i < nCount; ++i) {
        HashNode20_s008e0740* p = reinterpret_cast<HashNode20_s008e0740*>(pBucketArray[i]);
        while (p) {
            HashNode20_s008e0740* const pNode = p;
            p = pNode->mpNext;
            void* pBegin = pNode->mValue.mpBegin;
            uint32 nEnd = reinterpret_cast<uint32>(pNode->mValue.mpCap);
            int nBytes = static_cast<int>(nEnd - reinterpret_cast<uint32>(pBegin)) & static_cast<int>(0xfffffffeu);
            if (nBytes > 2 && pBegin)
                operator delete(pBegin);
            CoreFreeRaw(mpAllocator, pNode, 0x20);
        }
        pBucketArray[i] = 0;
    }
}

// @ 0x008e07b0
void EA::ResourceMan::DatabaseListImpl::Erase(EA::ResourceMan::DbNode** ppNode)
{
    EA::Thread::Mutex* pMutex = &mWriteMutex;
    pMutex->Lock(*reinterpret_cast<const unsigned int*>(g_1436ab8));
    EA::ResourceMan::DbNode* pNode = reinterpret_cast<EA::ResourceMan::DbNode*>(&mAnchor)->mpNext;
    EA::ResourceMan::DbNode** ppPrev = &reinterpret_cast<EA::ResourceMan::DbNode*>(&mAnchor)->mpNext;
    pNode = reinterpret_cast<EA::ResourceMan::DbNode*>(mAnchor.mpNext);
    ppPrev = reinterpret_cast<EA::ResourceMan::DbNode**>(&mAnchor);
    if (pNode) {
        while (pNode != *ppNode) {
            ppPrev = &pNode->mpNext;
            pNode = pNode->mpNext;
            if (!pNode) { pMutex->Unlock(); return; }
        }
        *ppPrev = pNode->mpNext;
        void** pEnd = mpEnd;
        if (pEnd < mpCapacity) {
            mpEnd = pEnd + 1;
            if (pEnd) *pEnd = pNode;
        } else {
            void* pItem = pNode;
            reinterpret_cast<PtrVec*>(&mpBegin)->DoInsertValue(pEnd, &pItem);
        }
        void* pDB = pNode->mpObject;
        void** pVt = *reinterpret_cast<void***>(static_cast<char*>(pDB) + 4);
        reinterpret_cast<void (__thiscall*)(void*)>(pVt[1])(static_cast<char*>(pDB) + 4);
    }
    pMutex->Unlock();
}

namespace EA { namespace ResourceMan {
struct DatabaseReference {
    virtual int AddRef();
    virtual int Release();   // +0x04
};
struct RegisteredDatabase {
    void* mpVTable;
    DatabaseReference mReference;   // +0x04
};
} }
inline EA::ResourceMan::DbNode* GetNext(EA::ResourceMan::DbNode* pNode)
{
    return *reinterpret_cast<EA::ResourceMan::DbNode* volatile*>(&pNode->mpNext);
}
// @ 0x008891f0
__declspec(noinline) void NodeVector::DoInsertValue(EA::ResourceMan::DbNode** position, EA::ResourceMan::DbNode* const& value)
{
    if (mpEnd != mpCapacity) {
        EA::ResourceMan::DbNode* const* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) (EA::ResourceMan::DbNode*)(*(mpEnd - 1));
        copy_backward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nNewSize = GetNewCapacity(nPrevSize);
        EA::ResourceMan::DbNode** const pNewData = DoAllocate(nNewSize);
        EA::ResourceMan::DbNode** pNewEnd = uninitialized_copy(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) (EA::ResourceMan::DbNode*)(value);
        pNewEnd = uninitialized_copy(position, mpEnd, ++pNewEnd);
        DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x008e0840
void EA::ResourceMan::DatabaseListImpl::Flush()
{
    mWriteMutex.Lock(*reinterpret_cast<const unsigned int*>(g_1436ab8));
    EA::ResourceMan::DbNode* pPrev = reinterpret_cast<EA::ResourceMan::DbNode*>(&mAnchor);
    EA::ResourceMan::DbNode* pNode = GetNext(pPrev);
    while (pNode) {
        _InterlockedExchange(reinterpret_cast<volatile long*>(&pPrev->mpNext), 0);
        reinterpret_cast<NodeVector*>(&mpBegin)->push_back(pNode);
        static_cast<EA::ResourceMan::RegisteredDatabase*>(pNode->mpObject)->mReference.Release();
        pPrev = pNode;
        pNode = GetNext(pNode);
    }
    mWriteMutex.Unlock();
}

// @ 0x008e08c0
int ManagerImpl::Fn8e08c0(IntVecF* pOut, uint32 nKey)
{
    int map = (int)this + 84;    // mResourceToRecordMap: bucket array at +4, bucket count at +8
    int node;
    {
        int it[2];
        ((HashTable*)map)->find((void**)it, &nKey);
        node = it[0];
    }
    if (node != *(int*)(*(int*)(map + 4) + *(int*)(map + 8) * 4)) {
        pOut->DoInsertFromIterator(pOut->mpEnd, *(uint32**)(node + 4), *(uint32**)(node + 8), nKey);
        return (*(int*)(node + 8) - *(int*)(node + 4)) >> 2;
    }
    uint32* pEnd = pOut->mpEnd;
    if (pEnd < pOut->mpCap) {
        pOut->mpEnd = pEnd + 1;
        if (pEnd)
            *pEnd = nKey;
    } else {
        pOut->DoInsertValue(pEnd, &nKey);
    }
    return 1;
}

// the list of resources a factory fills; it owns one reference to each
struct ResourceListNode_s008e0950 {
    CNode_s008e00b0* mpNext;
    CNode_s008e00b0* mpPrev;
    ResourceListNode_s008e0950() { memset(this, 0, sizeof(*this)); }
};
struct ResourceList_s008e0950 {
    ResourceListNode_s008e0950 mAnchor;
    void* mpAllocator;
    ResourceList_s008e0950() { mAnchor.mpNext = end();
        mAnchor.mpPrev = end(); }
    ~ResourceList_s008e0950() {
        CNode_s008e00b0* pNode = mAnchor.mpNext;
        while (pNode != end()) {
            CNode_s008e00b0* pOld = pNode;
            pNode = pNode->mpNext;
            void* pResource = pOld->mpData;
            if (pResource)
                (*reinterpret_cast<void (__thiscall***)(void*)>(pResource))[1](pResource);
            operator delete(pOld);
        }
    }
    CNode_s008e00b0* begin() { return mAnchor.mpNext; }
    CNode_s008e00b0* end() { return reinterpret_cast<CNode_s008e00b0*>(&mAnchor); }
};
struct KeySink_s008e0950 : KeyVec_s008e08c0 {
    void push_back(const EA::ResourceMan::Key& key) {
        if (mpEnd < mpCap) {
            EA::ResourceMan::Key* pEnd = mpEnd++;
            if (pEnd)
                *pEnd = key;
        } else
            DoInsertValue(mpEnd, &key);
    }
};



// @ 0x008e0950
int ManagerImpl::Fn8e0950(KeyVec_s008e08c0* pOut, uint32 nKey)
{
    typedef void (__thiscall* FnVf24)(void*, ResourceList_s008e0950*, uint32);
    int nCount = 0;
    ResourceList_s008e0950 resources;
    for (ManagerCacheEntry *pEntry = mFactories.mpBegin, *pEnd = mFactories.mpEnd; pEntry != pEnd; ++pEntry) {
        ManagerCacheEntryObj* pFactory = pEntry->mp;
        reinterpret_cast<FnVf24>((*reinterpret_cast<void***>(pFactory))[0x24 / 4])(pFactory, &resources, nKey);
    }
    for (CNode_s008e00b0* pNode = resources.begin(); pNode != resources.end(); pNode = pNode->mpNext) {
        static_cast<KeySink_s008e0950*>(pOut)->push_back(*reinterpret_cast<EA::ResourceMan::Key*>(static_cast<char*>(pNode->mpData) + 8));
        ++nCount;
    }
    return nCount;
}

// @ 0x008e0a30
int ManagerImpl::Fn8e0a30(KeyVec_s008e08c0* pKeys, void* pArg, PtrVec_s008e0a30* pFactories)
{
    // This table is a stack-local POD: the store/erase helpers use the global allocator,
    // so the HashTable destructor must not run over it at scope exit.
    char tblBuf[sizeof(HashTable)];
    HashTable* const pTbl = reinterpret_cast<HashTable*>(tblBuf);
    pTbl->mpBucketArray = eastl::gpEmptyBucketArray;
    pTbl->mnBucketCount = 1;
    pTbl->mnElementCount = 0;
    reinterpret_cast<float*>(reinterpret_cast<char*>(pTbl) + 0x10)[0] = 1.0f;
    reinterpret_cast<float*>(reinterpret_cast<char*>(pTbl) + 0x14)[0] = 2.0f;
    *reinterpret_cast<uint32*>(reinterpret_cast<char*>(pTbl) + 0x18) = 0;

    KeyVec_s008e08c0 local;
    local.mpBegin = local.mpEnd = local.mpCap = 0;
    int nCount = 0;

    for (EA::ResourceMan::DatabaseListImpl::DbListNode* pNode = mpDatabaseList->mAnchor.mpNext;
         pNode; pNode = pNode->mpNext) {
        void* pDB = pNode->mpValue;
        typedef void (__thiscall* FnVf30)(void*, KeyVec_s008e08c0*, void*);
        reinterpret_cast<FnVf30>((*reinterpret_cast<void***>(pDB))[0x30 / 4])(pDB, &local, pArg);

        int nElems = static_cast<int>((local.mpEnd - local.mpBegin) / 3);
        for (int i = 0; i < nElems; ++i) {
            EA::ResourceMan::Key* pElem = &local.mpBegin[i];
            void* it[2];
            pTbl->find3(it, pElem);
            if (it[0] != pTbl->mpBucketArray[pTbl->mnBucketCount]) {
                if (pKeys) {
                    EA::ResourceMan::Key* pEnd = pKeys->mpEnd;
                    if (pEnd < pKeys->mpCap) {
                        pKeys->mpEnd = pEnd + 1;
                        if (pEnd) {
                            pEnd->mInstance = pElem->mInstance;
                            pEnd->mType    = pElem->mType;
                            pEnd->mGroup   = pElem->mGroup;
                        }
                    } else {
                        pKeys->DoInsertValue(pEnd, pElem);
                    }
                }
                if (pFactories) {
                    void** pEnd = pFactories->mpEnd;
                    if (pEnd < pFactories->mpCap) {
                        pFactories->mpEnd = pEnd + 1;
                        if (pEnd) *pEnd = pDB;
                    } else {
                        void* pVal = pDB;
                        pFactories->DoInsertValue(pEnd, &pVal);
                        pDB = pVal;
                    }
                }
                void* out[3];
                pTbl->insertNode3(out, pElem, 0);  // the retail tag byte is zero
                ++nCount;
            }
        }
        local.mpEnd = local.mpBegin;
    }
    if (local.mpBegin && *reinterpret_cast<int*>(reinterpret_cast<char*>(local.mpBegin) - 4) != 0)
        operator delete(local.mpBegin);
    pTbl->vecRelease(pTbl->mpBucketArray, pTbl->mnBucketCount);
    pTbl->mnElementCount = 0;
    if (pTbl->mnBucketCount > 1)
        operator delete(pTbl->mpBucketArray);
    return nCount;
}

// @ 0x008e0c10
int ManagerImpl::Fn8e0c10(KeyVec_s008e08c0* pOut, uint32 nKey, bool bFromFactories)
{
    typedef void (__thiscall* FnVf24)(void*, ResourceList_s008e0950*, uint32);
    typedef int (__thiscall* FnVf30)(void*, KeyVec_s008e08c0*, uint32);
    int nCount = 0;
    if (bFromFactories) {
        ResourceList_s008e0950 resources;
        for (ManagerCacheEntry *pEntry = mFactories.mpBegin, *pEnd = mFactories.mpEnd; pEntry != pEnd; ++pEntry) {
            ManagerCacheEntryObj* pFactory = pEntry->mp;
            reinterpret_cast<FnVf24>((*reinterpret_cast<void***>(pFactory))[0x24 / 4])(pFactory, &resources, nKey);
        }
        for (CNode_s008e00b0* pNode = resources.begin(); pNode != resources.end(); pNode = pNode->mpNext) {
            static_cast<KeySink_s008e0950*>(pOut)->push_back(*reinterpret_cast<EA::ResourceMan::Key*>(static_cast<char*>(pNode->mpData) + 8));
            ++nCount;
        }
    } else {
        for (EA::ResourceMan::DatabaseListImpl::DbListNode* pNode = mpDatabaseList->mAnchor.Next(); pNode; pNode = pNode->Next())
            nCount += reinterpret_cast<FnVf30>((*reinterpret_cast<void***>(pNode->mpValue))[0x30 / 4])(pNode->mpValue, pOut, nKey);
    }
    return nCount;
}

// @ 0x008e0d30
char ManagerImpl::RegisterDatabase(char bAdd, void* pDatabase, int a3)
{
    char bResult = 0;
    EA::ResourceMan::Database* pDB = static_cast<EA::ResourceMan::Database*>(pDatabase);
    if (bAdd) {
        typedef char (__thiscall* FnVf54)(void*, void*, int);
        if (!reinterpret_cast<FnVf54>((*reinterpret_cast<void***>(this))[0x54 / 4])(this, pDatabase, 0)) {
            mpDatabaseList->Add(pDatabase, a3);
            pDB->Init();
            bResult = pDB->Attach(true, reinterpret_cast<EA::ResourceMan::Manager*>(this), true);
        }
    } else {
        for (EA::ResourceMan::DatabaseListImpl::DbListNode* pNode = mpDatabaseList->mAnchor.Next();
             pNode; pNode = pNode->Next()) {
            EA::ResourceMan::Database* pFound = static_cast<EA::ResourceMan::Database*>(pNode->mpValue);
            if (pFound == pDB) {
                pDB->AddRef();
                mpDatabaseList->Erase(reinterpret_cast<EA::ResourceMan::DbNode**>(&pNode));
                bResult = pDB->Attach(false, reinterpret_cast<EA::ResourceMan::Manager*>(this), true);
                if (pFound->GetRefCount() == 1)
                    pFound->Shutdown();
                pDB->Release();
                break;
            }
        }
    }
    return bResult;
}

// @ 0x008e0e10
void* HashTable::refKey(uint32 nKey)
{
    struct PairBuf {
        uint32                   key;
        EA::ResourceMan::WString str;
        void*                    mpAlloc;
    };
    union ScratchSlot {
        void* it[2];
        struct {
            EA::ResourceMan::WString tmp;
            void* mpAlloc;
        } str16;
        HashInsert18Result out;
    };

    ScratchSlot slot;
    findString(slot.it, reinterpret_cast<const uint32*>(nKey));
    if (slot.it[0] != mpBucketArray[mnBucketCount])
        return reinterpret_cast<char*>(slot.it[0]) + 4;

    PairBuf pairBuf;
    slot.str16.tmp.mpBegin = const_cast<wchar_t*>(gEmptyString16);
    slot.str16.tmp.mpEnd   = const_cast<wchar_t*>(gEmptyString16);
    slot.str16.tmp.mpCap   = const_cast<wchar_t*>(gEmptyString16 + 1);
    void* pPair = reinterpret_cast<MapPairProxy_s008e0e10*>(&pairBuf)->makePair(nKey, &slot.str16.tmp);
    HashTag1_s008e0e10 tag;
    tag.v = 0;
    ::new (&slot.out) HashInsert18Result(insertNode18(pPair, *reinterpret_cast<void**>(&tag)));
    void* pResult = reinterpret_cast<char*>(slot.out.node) + 4;

    void* pBegin = pairBuf.str.mpBegin;
    int nBytes = static_cast<int>(reinterpret_cast<uint32>(pairBuf.str.mpCap) - reinterpret_cast<uint32>(pBegin))
               & static_cast<int>(0xfffffffeu);
    if (nBytes > 2 && pBegin)
        operator delete(pBegin);
    return pResult;
}

typedef void (HashTable::*Insert20OutFn_s008e0eb0)(void*, void*, void*);    // the result slot passed explicitly
// @ 0x008e0eb0
EA::ResourceMan::WString* HashTable::KeyNameOperatorIndex(EA::ResourceMan::Key* pKey)
{
    int it[4];    // the lookup result, then the storage of the empty name
    findKey((void**)it, pKey);
    if (it[0] != (int)mpBucketArray[mnBucketCount])
        return reinterpret_cast<EA::ResourceMan::WString*>(it[0] + 12);

    int empty = (int)gEmptyString16;
    it[0] = empty;
    it[1] = empty;
    it[2] = (int)(gEmptyString16 + 1);
    int pair[7];
    int node = (int)((EA::ResourceMan::KeyNamePair*)pair)->construct(pKey, (EA::ResourceMan::WString*)it);
    *(unsigned char*)&pKey = 0;    // the insert tag, in the parameter's slot
    (this->*reinterpret_cast<Insert20OutFn_s008e0eb0>(static_cast<HashInsert18Result (HashTable::*)(void*, void*)>(&HashTable::insertNode20)))(it, (void*)node, *(void**)&pKey);
    int begin = pair[3];
    int size = pair[5] - begin;
    int bytes = size & ~1;
    int result = it[0] + 12;
    if (bytes > 2) {
        if (begin != 0)
            operator delete[]((void*)begin);
    }
    return reinterpret_cast<EA::ResourceMan::WString*>(result);
}

// @ 0x008e0f50
EraseIter1c HashTable::DoErase1c(EraseIter1c i)
{
    EraseIter1c iNext;
    iNext.mpBucket = i.mpBucket;
    iNext.mpNode = i.mpNode->mpNext;
    while (iNext.mpNode == 0)
        iNext.mpNode = *++iNext.mpBucket;

    EraseNode1c* pNode = i.mpNode;
    EraseNode1c* pNodeCurrent = *i.mpBucket;
    if (pNodeCurrent == pNode) {
        *i.mpBucket = pNodeCurrent->mpNext;
    } else {
        EraseNode1c* pNodeNext = pNodeCurrent->mpNext;
        while (pNodeNext != pNode) {
            pNodeCurrent = pNodeNext;
            pNodeNext = pNodeCurrent->mpNext;
        }
        pNodeCurrent->mpNext = pNodeNext->mpNext;
    }
    FreeWStringBuffer(pNode->mpBegin, pNode->mpCapacity);
    CoreFreeRaw(mpAllocator, pNode, 0x18);
    --mnElementCount;
    return iNext;
}

// @ 0x008e0fe0
EraseIter20 HashTable::DoErase20(EraseIter20 i)
{
    EraseIter20 iNext;
    iNext.mpBucket = i.mpBucket;
    iNext.mpNode = i.mpNode->mpNext;
    while (iNext.mpNode == 0)
        iNext.mpNode = *++iNext.mpBucket;

    EraseNode20* pNode = i.mpNode;
    EraseNode20* pNodeCurrent = *i.mpBucket;
    if (pNodeCurrent == pNode) {
        *i.mpBucket = pNodeCurrent->mpNext;
    } else {
        EraseNode20* pNodeNext = pNodeCurrent->mpNext;
        while (pNodeNext != pNode) {
            pNodeCurrent = pNodeNext;
            pNodeNext = pNodeCurrent->mpNext;
        }
        pNodeCurrent->mpNext = pNodeNext->mpNext;
    }
    FreeWStringBuffer(pNode->mpBegin, pNode->mpCapacity);
    CoreFreeRaw(mpAllocator, pNode, 0x20);
    --mnElementCount;
    return iNext;
}

// @ 0x008e1070
void CountedEntryVector::DoInsertValue(CountedEntry* position, const CountedEntry& value)
{
    if (mpEnd != mpCapacity) {
        const CountedEntry* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        ::new (mpEnd) CountedEntry(*(mpEnd - 1));
        AutoRefMoveBackward(reinterpret_cast<AutoRefObj*>(position), reinterpret_cast<AutoRefObj*>(mpEnd - 1), reinterpret_cast<AutoRefObj*>(mpEnd));
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32 nPrevSize = (uint32)(mpEnd - mpBegin);
        const uint32 nNewSize = GetNewCapacity(nPrevSize);
        CountedEntry* const pNewData = DoAllocate(nNewSize);
        CountedEntry* pNewEnd = Relocate(mpBegin, position, pNewData);
        ::new (pNewEnd) CountedEntry(value);
        pNewEnd = Relocate(position, mpEnd, ++pNewEnd);
        DoFree(mpBegin, (uint32)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x008e1200
void AutoRefVec::ClearRange(HashNode** ppBuckets, uint32 nBucketCount)
{
    for (uint32 i = 0; i < nBucketCount; ++i) {
        HashNode* pNode = ppBuckets[i];
        while (pNode) {
            HashNode* const pTempNode = pNode;
            pNode = pNode->mpNext;
            pTempNode->mValue.~RefPairVec();
            CoreFreeRaw(*reinterpret_cast<EA::Allocator::ICoreAllocator**>(reinterpret_cast<char*>(this) + 0x1c),
                        pTempNode, sizeof(HashNode));
        }
        ppBuckets[i] = 0;
    }
}

// @ 0x008e12c0
void AutoRefVec::insertAt(AutoRefObj* pPos, const AutoRefObj* pSrc)
{
    ((InsertRefVector*)this)->DoInsertValue((SharedPair*)pPos, *(const SharedPair*)pSrc);
}

// @ 0x008e1420
EA::ResourceMan::DatabaseListImpl::~DatabaseListImpl()
{
    Flush();

    while (mpBegin != mpEnd)
        --mpEnd;

    mFixedAlloc.Fn926640();

    if (mpBegin != 0)
        CoreFreeRaw(mpCoreAllocator, mpBegin, static_cast<uint32>(mpCapacity - mpBegin) * sizeof(void*));
}

// @ 0x008e1480
bool ManagerImpl::SetKeyName(EA::ResourceMan::Key* pKey, const wchar_t* pName)
{
    mNameMutex.Lock(*reinterpret_cast<const unsigned int*>(g_1436ab8));
    EA::ResourceMan::WString* pStr = mKeyNameMap.KeyNameOperatorIndex(pKey);
    const char* pBegin = reinterpret_cast<const char*>(pName);
    const char* pScan  = pBegin;
    while (*reinterpret_cast<const wchar_t*>(pScan) != 0)
        pScan += 2;
    ((eastl::basic_string<wchar_t, eastl::allocator>*)pStr)->assign((wchar_t const*)pName, reinterpret_cast<wchar_t const*>(pBegin + ((pScan - pBegin) >> 1) * 2));
    mNameMutex.Unlock();
    return true;
}

// erase(iterator) as its callers build the argument: constructed straight into the argument slot.
struct EraseArg_s008e14e0 {
    int mNode, mBucket;
    __forceinline EraseArg_s008e14e0(const int& node, const int& bucket) { mNode = node; mBucket = bucket; }
    EraseArg_s008e14e0(const EraseArg_s008e14e0&);
};
typedef void (HashTable::*Erase20Fn_s008e14e0)(void*, EraseArg_s008e14e0);    // the first argument takes the result
typedef void (HashTable::*Erase1cFn_s008e1610)(void*, EraseArg_s008e14e0);
// @ 0x008e14e0
bool EA::ResourceMan::Manager_s008e_0eb0::ForgetKeyName(Key_s008e_0eb0* pKey)
{
    mNameMutex.Lock(*(const unsigned int*)(reinterpret_cast<const char*>(g_1436ab8)));

    int pFound[2];
    mKeyNameMap.findKey((void**)pFound, pKey);

    int table = (int)&mKeyNameMap;    // bucket array at +4, bucket count at +8
    int count = *(int*)(table + 8);
    int buckets = *(int*)(table + 4);
    int node = pFound[0];
    if (node != *(int*)(buckets + count * 4)) {
        (((HashTable*)&mKeyNameMap)->*reinterpret_cast<Erase20Fn_s008e14e0>(&HashTable::DoErase20))(
            pFound, EraseArg_s008e14e0(node, pFound[1]));
        mNameMutex.Unlock();
        return true;
    }

    mNameMutex.Unlock();
    return false;
}

// @ 0x008e1560
bool EA::ResourceMan::Manager_s008e_0eb0::SetTypename(uint32 nType, const wchar_t* pName)
{
    mNameMutex.Lock(*(const unsigned int*)(reinterpret_cast<const char*>(g_1436ab8)));

    void* pFound[2];
    mTypenameMap.findU32(pFound, &nType);

    if (pFound[0] == *mTypenameMap.endIterator())
    {
        EA::ResourceMan::WString_s008e_0eb0* pStr = reinterpret_cast<EA::ResourceMan::WString_s008e_0eb0*>(reinterpret_cast< ::HashTable&>(mTypenameMap).refKey(reinterpret_cast<uint32>(&nType)));
        const char* pBegin = reinterpret_cast<const char*>(pName);
        const char* pScan  = pBegin;
        while (*reinterpret_cast<const wchar_t*>(pScan) != 0)
            pScan += 2;
        ((eastl::basic_string<wchar_t, eastl::allocator>*)pStr)->assign(pName, reinterpret_cast<wchar_t const*>(pBegin + ((pScan - pBegin) >> 1) * 2));
        mNameMutex.Unlock();
        return true;
    }

    bool bOk = LanguageEquals(reinterpret_cast<uint8*>(pFound[0]) + 4, pName);
    mNameMutex.Unlock();
    return bOk;
}

// @ 0x008e1610
bool EA::ResourceMan::Manager_s008e_0eb0::ResetTypename(uint32 nType)
{
    mNameMutex.Lock(*(const unsigned int*)(reinterpret_cast<const char*>(g_1436ab8)));

    int pFound[2];
    mTypenameMap.findU32((void**)pFound, &nType);

    int table = (int)&mTypenameMap;    // bucket array at +4, bucket count at +8
    int count = *(int*)(table + 8);
    int buckets = *(int*)(table + 4);
    int node = pFound[0];
    if (node != *(int*)(buckets + count * 4)) {
        (((HashTable*)&mTypenameMap)->*reinterpret_cast<Erase1cFn_s008e1610>(&HashTable::DoErase1c))(
            pFound, EraseArg_s008e14e0(node, pFound[1]));
        mNameMutex.Unlock();
        return true;
    }

    mNameMutex.Unlock();
    return false;
}

// @ 0x008e1690
AutoRefObj* AutoRefVec::pushBack(AutoRefObj* pPos, const AutoRefObj* pSrc)
{
    int index = pPos - mpBegin;
    if (pPos == mpEnd && mpEnd != mpCapacity) {
        AutoRefObj* slot = mpEnd++;
        if (slot) {
            slot->mpObject = pSrc->mpObject;
            if (slot->mpObject) {
                volatile long* count =
                    &reinterpret_cast<AtomicRefCountedObject_s008e1690*>(slot->mpObject)->mnRefCount;
                _ReadWriteBarrier();
                _InterlockedExchangeAdd(count, 1);
            }
            slot->mField = pSrc->mField;
        }
    } else {
        insertAt(pPos, pSrc);
    }
    return mpBegin + index;
}

static inline void FactoryMapClear(HashTable& map)
{
    reinterpret_cast<AutoRefVec*>(&map)->ClearRange(reinterpret_cast<HashNode**>(map.mpBucketArray), map.mnBucketCount);
    map.mnElementCount = 0;
}

// The factories to shut down, each one once however many resource types it is registered for.
struct FactorySet : eastl::set<EA::ResourceMan::Factory*> {
    typedef eastl::set<EA::ResourceMan::Factory*> base_type;
    struct UniqueTag {};
    struct InsertResult {
        iterator mPosition;
        bool     mbInserted;
        InsertResult();
    };

    FactorySet() { memset(&mAnchor, 0, sizeof(mAnchor)); reset(); }
    ~FactorySet() { DoNukeTree(mAnchor.mpNodeParent); }

    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    void DoNukeTree(eastl::rbtree_node_base* pNode)
    {
        while (pNode) {
            reinterpret_cast<WorldMapStorage*>(this)->DoNukeSubtree(pNode->mpNodeRight);
            eastl::rbtree_node_base* const pLeft = pNode->mpNodeLeft;
            operator delete[](pNode);
            pNode = pLeft;
        }
    }
    void clear()
    {
        eastl::rbtree_node_base* const pRoot = mAnchor.mpNodeParent;
        DoNukeTree(pRoot);
        reset();
    }
    InsertResult DoInsertValue(EA::ResourceMan::Factory* const& value, UniqueTag tag); // 0x00a17a70
    InsertResult insert(EA::ResourceMan::Factory* const& value) { return DoInsertValue(value, UniqueTag()); }

    static iterator Next(iterator it)
    {
        return iterator(reinterpret_cast<eastl::rbtree_node_base*>(RBTreeIncrement(reinterpret_cast<RBNode*>(it.mpNode))));
    }
};

// Drops the resource factories, shuts down every registered factory and database, and empties the lists.
// @ 0x008e1700
bool ManagerImpl::Shutdown()
{
    if (mbInitialized) {
        mbInitialized = false;

        for (ManagerCacheEntry *it = mFactories.mpBegin, *end = mFactories.mpEnd; it != end; ++it) {
            if (it->mp->IsLastReference())
                it->mp->OnRemoved();
        }
        mFactories.clear();

        {
            FactorySet factories;
            for (FactoryMapIterator it = FactoryMapBegin(mTypeToFactoryMap), itEnd = FactoryMapEnd(mTypeToFactoryMap); it.mpNode != itEnd.mpNode; ++it) {
                for (AutoRefObj *p = it->mpBegin, *pEnd = it->mpEnd; p != pEnd; ++p) {
                    EA::ResourceMan::Factory* const pFactory = static_cast<EA::ResourceMan::Factory*>(p->mpObject);
                    factories.insert(pFactory);
                }
            }
            for (FactorySet::iterator it = factories.begin(); it != factories.end(); it = FactorySet::Next(it)) {
                EA::ResourceMan::Factory* const pFactory = *it;
                if (pFactory->GetRefCount())
                    pFactory->Shutdown();
            }
            factories.clear();
            FactoryMapClear(mTypeToFactoryMap);
        }

        for (EA::ResourceMan::DatabaseListImpl::DbListNode* pNode = mpDatabaseList->mAnchor.Next(); pNode; pNode = pNode->Next()) {
            if (static_cast<EA::ResourceMan::Database*>(pNode->mpValue)->GetRefCount())
                static_cast<EA::ResourceMan::Database*>(pNode->mpValue)->Shutdown();
        }
        mpDatabaseList->Flush();
    }
    return true;
}

// @ 0x008e1930
void EA::ResourceMan::Manager_s008e_0eb0::Fn8e1930(uint32 nKey, uint32* pIds, uint32 nCount)
{
    IdMap<IdListEntry>& groups = reinterpret_cast<IdMap<IdListEntry>&>(mTypeFactoryMap);
    groups.eraseKey(&nKey);
    if (nCount > 0) {
        IdListEntry entry(IdListEntry::kInline, nKey, IdVector());
        IdVector& types = groups.insert(entry).first.mpNode->mValue.mIds;
        types.resize(nCount);
        memmove_thunk_011e0744(types.mpBegin, pIds, nCount * sizeof(uint32));
        for (uint32 i = 0; i < nCount; ++i)
            reinterpret_cast<IdMap<IdEntry>&>(mTypeToFactoryArrayMap).insert(IdEntry(pIds[i], nKey));
    }
}

// A factory and its priority, as kept in mTypeToFactoryMap.
struct FactoryEntry {
    EA::ResourceMan::Factory* mpFactory;
    int                       mnPriority;

    FactoryEntry(EA::ResourceMan::Factory* pFactory, int nPriority) : mpFactory(pFactory)
    {
        if (mpFactory)
            mpFactory->AddRef();
        mnPriority = nPriority;
    }
    FactoryEntry(const FactoryEntry& other) : mpFactory(other.mpFactory)
    {
        if (mpFactory)
            mpFactory->AddRef();
        mnPriority = other.mnPriority;
    }
    ~FactoryEntry()
    {
        if (mpFactory)
            mpFactory->Release();
    }
};
struct FactoryEntryVector {
    FactoryEntry* mpBegin;
    FactoryEntry* mpEnd;
    FactoryEntry* mpCapacity;

    __forceinline void push_back(const FactoryEntry& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) FactoryEntry(value);
        else
            reinterpret_cast<CountedEntryVector*>(this)->DoInsertValue(reinterpret_cast<CountedEntry*>(mpEnd), reinterpret_cast<const CountedEntry&>(value));
    }
    __forceinline void insert(FactoryEntry* position, const FactoryEntry& value)
    {
        if (position != mpEnd || mpEnd == mpCapacity)
            reinterpret_cast<CountedEntryVector*>(this)->DoInsertValue(reinterpret_cast<CountedEntry*>(position), reinterpret_cast<const CountedEntry&>(value));
        else
            ::new ((void*)mpEnd++) FactoryEntry(value);
    }
    __forceinline void erase(FactoryEntry* position)
    {
        if (position + 1 < mpEnd)
            FUN_007e1b00(reinterpret_cast<AutoRef*>(position + 1), reinterpret_cast<AutoRef*>(mpEnd), reinterpret_cast<AutoRef*>(position));
        --mpEnd;
        mpEnd->~FactoryEntry();
    }
};

// @ 0x008e1a50
// Adds the factory to (or removes it from) the list of every resource type it supports; a list is sorted by priority.
bool EA::ResourceMan::Manager::RegisterFactory(bool bRegister, Factory* pFactory, int nPriority)
{
    bool bResult = false;
    Manager_s008e_0eb0* const pThis = reinterpret_cast<Manager_s008e_0eb0*>(this);

    if (pFactory) {
        if (bRegister) {
            uint32 single;
            pFactory->Init();
            const uint32 nCount = pFactory->GetSupportedTypes(0, 0);
            uint32* const pTypes = (nCount != 1) ? new ("Resource/Temp TypeId Array", 0, 0, 0, 0) uint32[nCount] : &single;
            pFactory->GetSupportedTypes(pTypes, nCount);

            for (uint32 i = 0; i < nCount; ++i) {
                FactoryMap& map = reinterpret_cast<FactoryMap&>(pThis->mTypeToFactoriesMap);
                FactoryMapIterator it = map.find(pTypes[i]);
                if (it.mpNode == map.mpBucketArray[map.mnBucketCount]) {
                    const AutoRefVecAllocator allocator = { static_cast<EA::Allocator::ICoreAllocator*>(pThis->mpAllocator), 0 };
                    AutoRefVec empty(allocator);
                    AutoRefVecOwner entry;
                    entry.CopyFrom(&pTypes[i], &empty);
                    empty.Destroy();
                    const HashTag1_s008e0e10 unique = { 0 };
                    const HashInsert18Result result = reinterpret_cast<HashTable&>(map).insertNode1c(&entry, unique);
                    it = reinterpret_cast<const FactoryMapIterator&>(result);
                    entry.vec.Destroy();
                }

                FactoryEntryVector& factories = reinterpret_cast<FactoryEntryVector&>(it.mpNode->mpBegin);
                FactoryEntry* p = factories.mpBegin;
                for (; p != factories.mpEnd; ++p) {
                    if (p->mpFactory == pFactory || p->mnPriority < nPriority)
                        break;
                }
                if (p == factories.mpEnd)
                    factories.push_back(FactoryEntry(pFactory, nPriority));
                else
                    factories.insert(p, FactoryEntry(pFactory, nPriority));
            }

            if (pTypes != &single)
                operator delete[](pTypes);
        } else {
            FactoryMap& map = reinterpret_cast<FactoryMap&>(pThis->mTypeToFactoriesMap);
            for (FactoryMapIterator it = map.begin(), itEnd = FactoryMapEnd(reinterpret_cast<HashTable&>(map)); it.mpNode != itEnd.mpNode; ++it) {
                FactoryEntryVector& factories = reinterpret_cast<FactoryEntryVector&>(it.mpNode->mpBegin);
                for (FactoryEntry* p = factories.mpBegin; p != factories.mpEnd;) {
                    if (p->mpFactory == pFactory) {
                        if (pFactory->GetRefCount() == 1)
                            pFactory->Shutdown();
                        factories.erase(p);
                    } else {
                        ++p;
                    }
                }
            }
        }
        bResult = true;
    }
    return bResult;
}

// @ 0x008e1d50
bool ManagerImpl::RegisterFactory(bool bAdd, ManagerCacheEntryObj* f, int prio)
{
    bool bResult;
    if (bAdd) {
        ManagerCacheEntry entry(ManagerCacheEntryRef(f), prio);
        bResult = true;
        bool bInserted = false;
        for (ManagerCacheEntry *it = mFactories.mpBegin, *end = mFactories.mpEnd; it != end; ++it) {
            if (it->mp == f) {
                bResult = false;
                break;
            }
            if (prio > it->mPriority) {
                mFactories.insert(it, entry);
                bInserted = true;
                break;
            }
        }
        if (bResult && !bInserted)
            mFactories.append(f, prio, entry);
        if (bResult)
            f->OnAdded();
    } else {
        bResult = false;
        for (ManagerCacheEntry *it = mFactories.mpBegin, *end = mFactories.mpEnd; it != end; ++it) {
            ManagerCacheEntryObj* p = it->mp;
            if (p == f) {
                if (_InterlockedExchangeAdd(&p->mRef, 0) == 1)
                    p->OnRemoved();
                mFactories.erase(it);
                bResult = true;
                break;
            }
        }
    }
    return bResult;
}

// @ 0x008e1f10
ManagerImpl::~ManagerImpl()
{
    vt = vtbl_Manager;
    mpDatabaseList->~DatabaseListImpl();
    CoreFreeRaw(mpAllocator, mpDatabaseList, 0);
}

// @ 0x008e20c0
ManagerImpl::ManagerImpl(EA::Allocator::ICoreAllocator* alloc) throw()
    : mbInitialized(false),
      mpAllocator(alloc ? alloc : static_cast<EA::Allocator::ICoreAllocator*>(EA::Trace::GetDefaultAllocatorX())),
      mFunctionInfoSet(mpAllocator),
      mpDatabaseList(new (CoreAllocNamed(mpAllocator, 0x78, "Resource/Mgr/DBList", 0)) EA::ResourceMan::DatabaseListImpl(mpAllocator)),
      mTypeToFactoryMap(mpAllocator),
      mResourceToRecordMap(mpAllocator),
      mTable78(mpAllocator),
      mFactories(mpAllocator),
      mTableB0(mpAllocator),
      mStack(mpAllocator, 0x400, 0x20),
      mKeyNameMap(reinterpret_cast<EA::Allocator::ICoreAllocator*>(&mStack)),
      mNameMutex(0, true),
      mMutex(0, true)
{

}

namespace EA { namespace ResourceMan { class Manager; }}
EA::ResourceMan::Manager* gResourceManager;  // 0x01667aa0
namespace EA { namespace ResourceMan { EA::ResourceMan::Manager* GetManager(); }}

// @ 0x008de1a0
EA::ResourceMan::Manager* EA::ResourceMan::GetManager()
{
    return gResourceManager;
}

// globals this file uses, with the values the game starts with
extern "C" char g_1436ab8[48] = { -1, -1, -1, -1, 82, 101, 115, 111, 117, 114, 99, 101, 47, 77, 103, 114, 0, 0, 0, 0, 82, 101, 115, 111, 117, 114, 99, 101, 47, 84, 101, 109, 112, 32, 84, 121, 112, 101, 73, 100, 32, 65, 114, 114, 97, 121, 0, 0 };  // 0x01436ab8

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_008891a0_s00889880 { void FUN_008891a0(); };          // vector<string>::~vector
struct C_00889300_s00889880 { void FUN_00889300(int other); };  // vector<string>::vector(const vector&)
// Swaps two string vectors, through a temporary when their allocators differ.
struct WideStringVectorSwap_s00889880 { void Swap(int other); };
// @ 0x00889880
void WideStringVectorSwap_s00889880::Swap(int a4)
{
    char* self = (char*)this;
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1015;
    int v_l20[5];
    int t1019;
    int t1023;
    int t1024;
    int t1028;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 12));
    if (t1003 == (int)*(int*)((char*)((int)(a4)) + 12)) {
        t1006 = (int)(*(int*)((char*)(t1002) + 16));
        if (t1006 == (int)*(int*)((char*)((int)(a4)) + 16)) {
            t1007 = (int)(*(int*)((char*)((int)(a4))));
            t1008 = (int)(*(int*)((char*)(t1002)));
            *(int*)((char*)(t1002)) = (int)(t1007);
            *(int*)((char*)((int)(a4))) = (int)(t1008);
            _ReadWriteBarrier();
            t1009 = (int)(*(int*)((char*)(t1002) + 4));
            _ReadWriteBarrier();
            t1010 = (int)(*(int*)((char*)((int)(a4)) + 4));
            *(int*)((char*)(t1002) + 4) = (int)(t1010);
            *(int*)((char*)((int)(a4)) + 4) = (int)(t1009);
            _ReadWriteBarrier();
            t1011 = (int)(*(int*)((char*)((int)(a4)) + 8));
            t1012 = (int)(*(int*)((char*)(t1002) + 8));
            *(int*)((char*)(t1002) + 8) = (int)(t1011);
            *(int*)((char*)((int)(a4)) + 8) = (int)(t1012);
            return;
        }
    }
    t1015 = (int)((int)&v_l20);
    ((C_00889300_s00889880*)t1015)->FUN_00889300(t1002);
    t1019 = (int)(t1002);
    *(WideStringVector*)t1019 = *(const WideStringVector*)a4;
    t1023 = (int)((int)&v_l20);
    t1024 = (int)((int)(a4));
    *(WideStringVector*)t1024 = *(const WideStringVector*)t1023;
    t1028 = (int)((int)&v_l20);
    ((C_008891a0_s00889880*)t1028)->FUN_008891a0();
    return;
}
