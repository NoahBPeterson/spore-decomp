// src/game/UTFSpore_Win32/Manager.cpp
// Object file: UTFSpore_Win32/Manager.obj.

extern "C" char g_1436ab8[];

#include "game/types.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/Allocator/ZoneObject.h"
#include "EA/ResourceMan/Cache.h"
#include "EA/ResourceMan/Factory.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/Thread/Mutex.h"

#include <intrin.h>
#include <new>
#include <string.h>
void operator delete[](void*);  // 0x00f47380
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
extern "C" void FUN_0089ed40();                                          // 0x0089ed40
struct V_008de1c0;                                                       // defined in _at_008de1c0.cpp
void FUN_008de1c0(int a, V_008de1c0* p);                                 // 0x008de1c0
struct RBNode;                                                           // defined in red_black_tree.cpp
RBNode* RBTreeIncrement(RBNode* node);                                   // 0x00921580
extern const wchar_t gEmptyString16[];                                   // 0x01667BAC
extern char vtbl_Manager[];                                              // 0x1436ae8
extern char vtbl_ZBase[];                                                // 0x13effb8
extern void* gEmptyBuckets[];                                            // 0x154df28

typedef unsigned int uint32;
typedef unsigned char uint8;
extern "C" char (*g_154c464)(void*, void*, void*, void*, void*, int);    // 0x0154c464
extern "C" char g_13ebb38[];                                            // 0x013ebb38
extern "C" char g_13f2150[];                                            // 0x013f2150
extern "C" void* __cdecl EAAllocate(uint32 nSize, const char* pName, int a, int b,
                                    const char* pFile, int nLine);       // 0x00f473a0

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

// thiscall node-pair constructor used by insertNode20.
struct NodeCtorProxy_s008e0390 { void ctor20(void* pKey); };  // 0x005f8390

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

    void  Destroy();                                        // 0x008decb0
    __declspec(noinline) void* AllocateStorage(int n, void* pAllocPair); // 0x008def20
    void* allocateStorage(int n, void* pAllocPair);         // 0x008def20 (external decl for proved 0x008e0250)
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

struct HashTable {
    uint32 mUnk0;               // +0x00
    void** mpBucketArray;       // +0x04
    uint32 mnBucketCount;       // +0x08
    uint32 mnElementCount;      // +0x0c
    struct RehashPolicy {
        bool   mRequired;       // +0x00
        uint32 mnNewCount;      // +0x04
        uint32 mExtra;          // +0x08
        void GetRehashRequired(RehashResult* out, uint32 nBucketCount,
                               uint32 nElementCount, uint32 nAdd);  // 0x00921440
    } mRehash;                  // +0x10
    EA::Allocator::ICoreAllocator* mpAllocator; // +0x1c
    const char* mpName;         // +0x20

    HashTable() {}
    HashTable(EA::Allocator::ICoreAllocator* a)
    {
        float* pPolicy = reinterpret_cast<float*>(&mRehash);
        pPolicy[0] = 1.0f;
        pPolicy[1] = 2.0f;
        mpAllocator = a;
        mpName = 0;
        mnBucketCount = 1;
        mpBucketArray = gEmptyBuckets;
        mnElementCount = 0;
        mRehash.mExtra = 0;
    }

    ~HashTable()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        if (mnBucketCount > 1)
            CoreFreeRaw(mpAllocator, mpBucketArray, mnBucketCount * 4 + 4);
    }

    void** findKey(void** ppOut, const void* pKey);         // 0x008DB3D0
    void*  insertNode20(void* pOut, void* pKey, void* p3);  // 0x008E0390 (out-param spelling)
    HashInsert18Result insertNode20(void* pKey, void* p3);  // 0x008E0390 (sret spelling)
    void*  insertNode3(void* pOut, void* pKey, void* p3);   // 0x008DFCD0
    void** endIterator() { return mpBucketArray + mnBucketCount; }
    void   DoRehash(uint32 n);                              // 0x008DE740

    void DoRehash1(uint32 n);                               // 0x008de530
    void DoRehash2(uint32 n);                               // 0x008de5e0
    void DoRehash3(uint32 n);                               // 0x008de690
    void DoFreeNodes(void** pBucketArray, uint32 n);        // 0x008de7f0
    void** HashBase_Insert(void** ppResult, uint32* pKey, uint32 extra); // 0x008ded00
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
        : mUnk0(0), mAnchor(), mpAllocator(a), mpName(0)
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
    void*  DoInsertValueImpl(void* p2, char* pPos, void* pValue, char flag); // 0x008dee90
};
}  // namespace eastl_shim

struct RbTree : eastl_shim::ChangeSet {
    void* DoInsertValueImpl(void* p2, char* pPos, void* pValue, char flag); // 0x008dee90
};

namespace EA {
namespace ResourceMan {
struct Manager_s008d_e020 {
    char Fn8dead0(void* pArg2, int a3, void* pArg4, void* pArg5, void* pArg6); // 0x008dead0
};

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
    virtual char Convert(AutoRefCount* ppOut);      // +0x14 (out-param slot handed out by AsPPTypeParam)
};

struct CacheSrc {
    virtual void v0();
    virtual void Release();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual char Lookup(void* pKey, CacheRes** ppOut); // +0x14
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
    virtual void* Del(unsigned flags);
    virtual void OnAdded();
    virtual void OnRemoved();
    volatile long mRef;                             // +0x04
};

inline void AddRefManagerCacheEntry(ManagerCacheEntryObj* p)
{
    if (p)
        _InterlockedExchangeAdd(&p->mRef, 1);
}

inline void ReleaseManagerCacheEntry(ManagerCacheEntryObj* p)
{
    if (p) {
        if (_InterlockedExchangeAdd(&p->mRef, -1) - 1 == 0) {
            _InterlockedExchange(&p->mRef, 1);
            p->Del(1);
        }
    }
}

struct ManagerCacheEntry {
    ManagerCacheEntryObj* mp;
    int            mPriority;
};

struct ManagerCacheEntryVec {
    ManagerCacheEntry*                    mpBegin;     // +0x00
    ManagerCacheEntry*                    mpEnd;       // +0x04
    ManagerCacheEntry*                    mpCap;       // +0x08
    EA::Allocator::ICoreAllocator* mpAlloc;     // +0x0c
    int                            mFlags;      // +0x10

    ManagerCacheEntryVec(EA::Allocator::ICoreAllocator* a)
        : mpBegin(0), mpEnd(0), mpCap(0), mpAlloc(a), mFlags(0) {}

    ~ManagerCacheEntryVec()
    {
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin)
            CoreFreeRaw(mpAlloc, mpBegin, (mpCap - mpBegin) * sizeof(ManagerCacheEntry));
    }

    void insert(ManagerCacheEntry* where, const ManagerCacheEntry& v);        // 0x8e1690
    void DoInsertValue(ManagerCacheEntry* where, const ManagerCacheEntry& v); // 0x8e12c0
    void DestroyRange(ManagerCacheEntry* first, ManagerCacheEntry* last);     // 0x8dede0
};


// Local 0x20-byte stack allocator (distinct from 0x24-byte EA::Allocator::StackAllocator).
struct LocalStackAllocator {
    char d[0x20];
    LocalStackAllocator(EA::Allocator::ICoreAllocator* a, unsigned size, unsigned align); // 0x925f30
    ~LocalStackAllocator();                                                               // 0x925e60
};

struct ZBase {
    void* vt;
    ~ZBase() { vt = vtbl_ZBase; }
};

struct ZBase1 : ZBase {
    ZBase1() { vt = vtbl_Manager; }
};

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
    char CheckCacheInternal(EA::ResourceMan::CacheRes* p1, EA::ResourceMan::CacheRes** p2, EA::ResourceMan::CacheRes** ppOut, char flag); // 0x008de9d0
    char WriteResourceImpl(void* pArg2, int a3, void* pArg4, void* pArg5, void* pArg6); // 0x008dead0
    bool SetKeyName(EA::ResourceMan::Key* pKey, const wchar_t* pName); // 0x008e1480
    bool RegisterFactory(bool bAdd, ManagerCacheEntryObj* f, int prio); // 0x008e1d50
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

// @ 0x008de450
namespace eastl_shim {
void** ChangeSet::LowerBound(void** ppOut, const uint32* pKey)
{
    RbNode* pAnchor = &mAnchor;
    RbNode* p = mAnchor.mpNodeParent;
    RbNode* pParent = pAnchor;
    if (p) {
        do {
            uint32* n = reinterpret_cast<uint32*>(p);
            bool less;
            if (pKey[3] == n[7]) {
                less = n[4] < pKey[0];
                if (n[4] == pKey[0]) {
                    less = n[5] < pKey[1];
                    if (n[5] == pKey[1]) less = n[6] < pKey[2];
                }
            } else {
                less = static_cast<int>(pKey[3]) < static_cast<int>(n[7]);
            }
            RbNode* next;
            if (less) {
                next = p->mpNodeRight;
            } else {
                next = p->mpNodeLeft;
                pParent = p;
            }
            p = next;
        } while (p);
    }
    if (pParent != pAnchor) {
        uint32* n = reinterpret_cast<uint32*>(pParent);
        bool less;
        if (n[7] == pKey[3]) {
            less = pKey[0] < n[4];
            if (pKey[0] == n[4]) {
                less = pKey[1] < n[5];
                if (pKey[1] == n[5]) less = pKey[2] < n[6];
            }
        } else {
            less = static_cast<int>(n[7]) < static_cast<int>(pKey[3]);
        }
        if (!less) { *ppOut = pParent; return ppOut; }
    }
    *ppOut = pAnchor;
    return ppOut;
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
                     reinterpret_cast<void*>(FUN_008de1c0), reinterpret_cast<void*>(FUN_0089ed40), reinterpret_cast<int>(a));
}

// @ 0x008de940
void EA::ResourceMan::DatabaseListImpl::Add(void* pDatabase, int a)
{
    void** vt = *reinterpret_cast<void***>(static_cast<char*>(pDatabase) + 4);
    {
        typedef void (__thiscall *Fn)(void*);
        reinterpret_cast<Fn>(vt[0])(static_cast<char*>(pDatabase) + 4);
    }
    DbListNode* pNode;
    for (;;) {
        if (mFixedAlloc.mpFree != 0) {
            DbListNode* head = static_cast<DbListNode*>(mFixedAlloc.mpFree);
            mFixedAlloc.mpFree = head->mpNext;
            _InterlockedExchange(reinterpret_cast<volatile long*>(&head->mpNext), 0);
            head->mpValue = 0;
            head->mnPriority = 0;
            pNode = head;
            break;
        }
        if (!((EA::Allocator::FixedAllocatorBase_s0092_6410*)&mFixedAlloc)->AddCore(0, 0)) {
            pNode = 0;
            break;
        }
    }
    pNode->mpValue = pDatabase;
    pNode->mnPriority = a;
    mWriteMutex.Lock(*reinterpret_cast<const unsigned int*>(g_1436ab8));
    DbListNode* p = mAnchor.mpNext;
    DbListNode* prev = &mAnchor;
    while (p) {
        if (p->mnPriority < a) break;
        prev = p;
        p = p->mpNext;
    }
    _InterlockedExchange(reinterpret_cast<volatile long*>(&pNode->mpNext), reinterpret_cast<long>(p));
    _InterlockedExchange(reinterpret_cast<volatile long*>(&prev->mpNext), reinterpret_cast<long>(pNode));
    mWriteMutex.Unlock();
}

// @ 0x008de9d0
char ManagerImpl::CheckCacheInternal(EA::ResourceMan::CacheRes* p1, EA::ResourceMan::CacheRes** p2, EA::ResourceMan::CacheRes** ppOut, char flag)
{
    typedef char (__thiscall *Slot5)(void*, void*, void*);
    EA::ResourceMan::CacheRes* found;
    EA::ResourceMan::CacheRes* key = p1;
    EA::ResourceMan::CacheRes** dst = p2;
    char bl = reinterpret_cast<Slot5>((*reinterpret_cast<void***>(this))[0x14 / 4])(this, key, dst);
    if (!bl) {
        EA::ResourceMan::CacheSrc* src = EA::ResourceMan::FUN_008d5d00();
        found = 0;
        if (src) {
            if (src->Lookup(key, &found)) {
                bl = 1;
                if (ppOut) {
                    *ppOut = found;
                    return bl;
                }
                if (dst) {
                    if (flag) mMutex.Unlock();
                    AutoRefCount& ref = *reinterpret_cast<AutoRefCount*>(&p1);
                    ref.mp = 0;
                    EA::ResourceMan::CacheRes* f = found;
                    bl = f->Convert(ref.AsPPTypeParam());
                    if (bl) {
                        EA::ResourceMan::CacheRes* t = ref.mp;
                        ref.mp = 0;
                        *dst = t;
                    }
                    if (flag) mMutex.Lock(*reinterpret_cast<const unsigned int*>(g_1436ab8));
                    if (ref.mp) ref.mp->Release();
                }
            }
            if (found) found->Release();
        }
    }
    return bl;
}

// @ 0x008dead0
char EA::ResourceMan::Manager_s008d_e020::Fn8dead0(void* pArg2, int a3, void* pArg4, void* pArg5, void* pArg6)
{
    char result = 0;
    if (pArg2) {
        EA::ResourceMan::Key k;
        if (pArg6) {
            k = *static_cast<EA::ResourceMan::Key*>(pArg6);
        } else {
            k.mInstance = *reinterpret_cast<uint32*>(static_cast<char*>(pArg2) + 8);
            k.mType = *reinterpret_cast<uint32*>(static_cast<char*>(pArg2) + 0xc);
            k.mGroup = *reinterpret_cast<uint32*>(static_cast<char*>(pArg2) + 0x10);
        }
        EA::ResourceMan::DbObj* db = static_cast<EA::ResourceMan::DbObj*>(pArg4);
        if (!db) {
            db = static_cast<EA::ResourceMan::DbObj*>(reinterpret_cast<EA::ResourceMan::ManagerVtableView*>(this)->FindDatabase(&k));
        }
        if (db) {
            EA::ResourceMan::ResObj* res = static_cast<EA::ResourceMan::ResObj*>(pArg5);
            if (!res) {
                res = static_cast<EA::ResourceMan::ResObj*>(reinterpret_cast<EA::ResourceMan::ManagerVtableView*>(this)->FindFactory(k.mType, -1));
            }
            if (res) {
                EA::ResourceMan::ResObj* tmp = 0;
                if (db->Vf34(&k, &tmp, 3, 2, 1, 0)) {
                    result = res->Vf28(pArg2, tmp, a3, k.mType);
                    tmp->Vf24();
                    if (!result) db->Vf40(&k);
                }
                if (tmp) tmp->Release();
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

// @ 0x008ded00
void** HashTable::HashBase_Insert(void** ppResult, uint32* pKey, uint32 extra)
{
    (void)extra;
    uint32 hash = *pKey;
    uint32 idx = hash % mnBucketCount;
    void** pSlot = &mpBucketArray[idx];
    char* node = static_cast<char*>(*pSlot);
    while (node) {
        if (hash == *reinterpret_cast<uint32*>(node)) {
            *ppResult = node;
            *(reinterpret_cast<char*>(ppResult) + 8) = 0;
            *reinterpret_cast<void**>(reinterpret_cast<char*>(ppResult) + 4) = pSlot;
            return ppResult;
        }
        node = *reinterpret_cast<char**>(node + 8);
    }
    RehashResult rehash;
    rehash.mRequired = 0;
    mRehash.GetRehashRequired(&rehash, mnBucketCount, mnElementCount, 1);
    node = static_cast<char*>(CORE_ALLOC_RAW(mpAllocator, 0xc, mpName));
    if (node) {
        *reinterpret_cast<uint32*>(node) = *pKey;
        *reinterpret_cast<uint32*>(node + 4) = *reinterpret_cast<uint32*>(reinterpret_cast<char*>(pKey) + 4);
    }
    *reinterpret_cast<void**>(node + 8) = 0;
    if (rehash.mRequired) {
        idx = hash % rehash.mnNewCount;
        DoRehash1(rehash.mnNewCount);
    }
    uint32 off = idx * 4;
    *reinterpret_cast<void**>(node + 8) = *reinterpret_cast<void**>(reinterpret_cast<char*>(mpBucketArray) + off);
    *reinterpret_cast<void**>(reinterpret_cast<char*>(mpBucketArray) + off) = node;
    mnElementCount++;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(ppResult) + 0) = node;
    *(reinterpret_cast<char*>(ppResult) + 8) = 1;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(ppResult) + 4) = reinterpret_cast<char*>(mpBucketArray) + off;
    return ppResult;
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

// @ 0x008dee30
AutoRefObj& AutoRefObj::operator=(const AutoRefObj& src)
{
    void* v = src.mpObject;
    void* old = mpObject;
    if (v != old) {
        if (v) _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(v) + 4));
        mpObject = v;
        if (old) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<char*>(old) + 4)) == 0) {
                _InterlockedExchange(reinterpret_cast<volatile long*>(static_cast<char*>(old) + 4), 1);
                void** vt = *reinterpret_cast<void***>(old);
                typedef void (__thiscall *Fn)(void*, int);
                reinterpret_cast<Fn>(vt[0])(old, 1);
            }
        }
    }
    mField = src.mField;
    return *this;
}

// @ 0x008dee90
void* RbTree::DoInsertValueImpl(void* p2, char* pPos, void* pValue, char flag)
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
    *static_cast<void**>(p2) = node;
    return p2;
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

// @ 0x008dfcd0
void* HashTable::insertNode3(void* pOut, void* pKey, void* p3)
{
    (void)p3;
    HashNode12_s008dfcd0* pK = static_cast<HashNode12_s008dfcd0*>(pKey);
    uint32 hash = pK->mKey0 ^ pK->mKey2;
    uint32 idx = hash % mnBucketCount;
    void** pSlot = &mpBucketArray[idx];
    HashNode12_s008dfcd0* pNode = static_cast<HashNode12_s008dfcd0*>(*pSlot);
    while (pNode) {
        if (pK->mKey0 == pNode->mKey0 && pK->mKey1 == pNode->mKey1 && pK->mKey2 == pNode->mKey2) {
            *static_cast<void**>(pOut) = pNode;
            *(reinterpret_cast<void**>(pOut) + 1) = pSlot;
            *reinterpret_cast<uint8*>(reinterpret_cast<char*>(pOut) + 8) = 0;
            return pOut;
        }
        pNode = static_cast<HashNode12_s008dfcd0*>(pNode->mpNext);
    }
    RehashResult pol;
    mRehash.GetRehashRequired(&pol, mnBucketCount, mnElementCount, 1);
    HashNode12_s008dfcd0* pNew = static_cast<HashNode12_s008dfcd0*>(
        EAAllocate(0x10, g_13f2150, 0, 0, g_13ebb38, 0xd1));
    if (pNew) {
        pNew->mKey0 = pK->mKey0;
        pNew->mKey1 = pK->mKey1;
        pNew->mKey2 = pK->mKey2;
    }
    pNew->mpNext = 0;
    if (pol.mRequired) {
        idx = hash % pol.mnNewCount;
        DoRehash(pol.mnNewCount);
    }
    pNew->mpNext = mpBucketArray[idx];
    mpBucketArray[idx] = pNew;
    ++mnElementCount;
    *static_cast<void**>(pOut) = pNew;
    *(reinterpret_cast<void**>(pOut) + 1) = &mpBucketArray[idx];
    *reinterpret_cast<uint8*>(reinterpret_cast<char*>(pOut) + 8) = 1;
    return pOut;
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
    vec.allocateStorage(static_cast<int>(pSrc->mpEnd - pSrc->mpBegin), &pSrc->mAllocator);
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
    result.node = (void*)pNode;
    result.bucket = pSlot;
    result.inserted = 0;
    return result;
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

// @ 0x008e0840
void EA::ResourceMan::DatabaseListImpl::Flush()
{
    EA::Thread::Mutex* pMutex = &mWriteMutex;
    pMutex->Lock(*reinterpret_cast<const unsigned int*>(g_1436ab8));
    EA::ResourceMan::DbNode* pNode = reinterpret_cast<EA::ResourceMan::DbNode*>(mAnchor.mpNext);
    EA::ResourceMan::DbNode** ppPrev = reinterpret_cast<EA::ResourceMan::DbNode**>(&mAnchor);
    if (pNode) {
        do {
            EA::ResourceMan::DbNode* pNext = pNode->mpNext;
            *ppPrev = 0;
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
            ppPrev = &pNode->mpNext;
            pNode = pNext;
        } while (pNode);
    }
    pMutex->Unlock();
}

// @ 0x008e0eb0
EA::ResourceMan::WString* HashTable::KeyNameOperatorIndex(EA::ResourceMan::Key* pKey)
{
    union {
        void* it[2];
        EA::ResourceMan::WString empty;
    } u;
    findKey(u.it, pKey);

    if (u.it[0] != *endIterator())
        return reinterpret_cast<EA::ResourceMan::WString*>(static_cast<uint8*>(u.it[0]) + 0xc);

    u.empty.mpBegin = const_cast<wchar_t*>(gEmptyString16);
    u.empty.mpEnd   = const_cast<wchar_t*>(gEmptyString16);
    u.empty.mpCap   = const_cast<wchar_t*>(gEmptyString16 + 1);
    EA::ResourceMan::KeyNamePair pair;
    EA::ResourceMan::KeyNamePair* pPair = pair.construct(pKey, &u.empty);

    insertNode20(u.it, pPair, 0);

    void* pBegin = pair.name.mpBegin;
    void* pCap   = pair.name.mpCap;
    FreeWStringBuffer(pBegin, pCap);

    return reinterpret_cast<EA::ResourceMan::WString*>(static_cast<uint8*>(u.it[0]) + 0xc);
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
    ((eastl::basic_string<wchar_t, eastl::allocator>*)pStr)->assign((wchar_t const*)pName, (wchar_t const*)(pBegin + ((pScan - pBegin) >> 1) * 2));
    mNameMutex.Unlock();
    return true;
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

// @ 0x008e1d50
bool ManagerImpl::RegisterFactory(bool bAdd, ManagerCacheEntryObj* f, int prio)
{
    if (!bAdd) {
        ManagerCacheEntry* it = mFactories.mpBegin;
        ManagerCacheEntry* end = mFactories.mpEnd;
        for (; it != end; ++it) {
            if (it->mp == f) {
                if (_InterlockedExchangeAdd(&it->mp->mRef, 0) == 1)
                    it->mp->OnRemoved();
                if (it + 1 < mFactories.mpEnd)
                    Fn8defe0((AutoRefObj*)(it + 1), (AutoRefObj*)mFactories.mpEnd, (AutoRefObj*)it);
                --mFactories.mpEnd;
                ReleaseManagerCacheEntry(mFactories.mpEnd->mp);
                return true;
            }
        }
        return false;
    }
    AddRefManagerCacheEntry(f);
    ManagerCacheEntry local;
    local.mp = f;
    AddRefManagerCacheEntry(f);
    local.mPriority = prio;
    ReleaseManagerCacheEntry(f);
    bool r = true;
    bool inserted = false;
    for (ManagerCacheEntry* it = mFactories.mpBegin; it != mFactories.mpEnd; ++it) {
        if (it->mp == f) {
            r = false;
            break;
        }
        if (it->mPriority < prio) {
            mFactories.insert(it, local);
            inserted = true;
            break;
        }
    }
    if (r && !inserted) {
        ManagerCacheEntry* e = mFactories.mpEnd;
        if (e < mFactories.mpCap) {
            mFactories.mpEnd = e + 1;
            if (e) {
                e->mp = f;
                AddRefManagerCacheEntry(f);
                e->mPriority = prio;
            }
        } else {
            mFactories.DoInsertValue(e, local);
        }
    }
    if (r)
        f->OnAdded();
    ReleaseManagerCacheEntry(local.mp);
    return r;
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
