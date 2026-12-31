// src/game/SPEngine/SPGraphicsTextureManager.cpp
// Object file: SPEngine/SPGraphicsTextureManager.obj.
// Canonical headers under src/game/include are used where retail layout matches.
// Note: SP/cTextureManager.h has a retail-vs-dev layout shift (+8B from mMutex onward due to
// two retail AutoRefCount fields at +0x18/+0x1c); TextureManagerImpl models the retail layout.

#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <intrin.h>
#include <math.h>
#include <new>
#include <xmmintrin.h>

#include "EA/Allocator/FixedAllocatorBase.h"
#include "EA/AutoRefCount.h"
#include "EA/IO/IStream.h"
#include "EA/ResourceMan/IAsyncRequest.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/Thread/Mutex.h"
#include "SP/cArenaResource.h"
#include "SP/cAsyncResourceRequest.h"
#include "SP/cIJobManager.h"
#include "SP/cJob.h"
#include "EA/Variant.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cTextureAsyncInfo.h"
#include "SP/cTextureAsyncQueueEntry.h"
#include "SP/cTextureInstanceInternal.h"
#include "SP/cTextureManager.h"
#include "rw/BaseResourceDescriptor.h"
#include "rw/core/arena/ArenaExportedObject.h"
#include "rw/graphics/Raster.h"
#include "rw/core/arena/Arena.h"
#include "SP/cTextureInstance.h"
#include <string.h>
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }  // 0x0067dd60
extern "C" char vtbl_cEditorResource[];
extern "C" const char kAllocNameUI[];
extern "C" char vtbl_SlotMessage[];
extern "C" char vtbl_UI_BehaviorMessage[];
inline rw::Resource::Resource(void* const& p) {
    for (int i = 0; i < 4; ++i) m_baseResources[i] = 0;
    m_baseResources[0] = p;
}
inline rw::BaseResourceDescriptor::BaseResourceDescriptor(unsigned int sz, unsigned int align)
    : m_size(sz), m_alignment(align) {}
inline rw::ResourceDescriptor::ResourceDescriptor(rw::BaseResourceDescriptorType<0> const& mem) {
    m_baseResourceDescriptors[0] = mem;
}
inline rw::core::arena::ArenaExportedObject::ArenaExportedObject()
    : typeId(0), ptr(0), resource(0), resourceDescriptor(static_cast<const rw::BaseResourceDescriptorType<0>&>(rw::BaseResourceDescriptor(0, 1))) {}
inline rw::core::arena::ArenaExportedObject::~ArenaExportedObject() {}
#include "rw/graphics/ActiveState.h"
#include "rw/graphics/Raster.h"
#include "EA/Swarm/cFastParticlesEffect.h"
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Messaging { class Server; } }
namespace SP { ::EA::Messaging::Server* MessageServer(); }  // 0x0067dcc0
void* FUN_00761c00();  // 0x00761c00
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
bool SetCachingType(int, void*);  // 0x006ac040
void* SP_CreateRaster(int, int, int, int, int);  // 0x00761420

#pragma intrinsic(_InterlockedExchange)
#pragma intrinsic(_InterlockedExchangeAdd)
#pragma intrinsic(_InterlockedIncrement)
#pragma intrinsic(_InterlockedDecrement)

using EA::Allocator::FixedAllocatorBase;
using EA::ResourceMan::Key;
using EA::Thread::Mutex;
using rw::graphics::Raster;
using SP::cJob;
using SP::cTextureAsyncInfo;
using SP::cTextureAsyncQueueEntry;
using SP::cTextureInstance;
using SP::cTextureInstanceInternal;

// Retail globals & vtable symbols
struct IDirect3DDevice9; extern IDirect3DDevice9* g_d3dDevice;
extern "C" unsigned int g_MutexAttribute = 0xffffffff;           // 0x0140fa10
namespace eastl { extern void* gpEmptyBucketArray[]; }
extern "C" char     g_TextureInstanceNodeClassId[]; // 0x01634f5c
extern "C" int g_MipLodSetting = 256;                // 0x0153bce0
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }
extern "C" void* g_TextureNodeFreeList = 0;          // 0x01634f6c
extern "C" uint32_t g_TextureCounter = 0;               // 0x0164efec
extern "C" char     g_ArenaHtA;                     // 0x01547f54
extern "C" void*    g_ArenaHtABuckets;              // 0x01547f58
extern "C" uint32_t g_ArenaHtACount = 1;                // 0x01547f5c
extern "C" uint32_t g_ArenaHtAFlag = 0;                 // 0x01547f60
extern "C" char     g_ArenaHtB;                     // 0x01547f78
extern "C" void*    g_ArenaHtBBuckets;              // 0x01547f7c
extern "C" uint32_t g_ArenaHtBCount = 1;                // 0x01547f80
extern "C" uint32_t g_ArenaHtBFlag = 0;                 // 0x01547f84

extern "C" char vtbl_ExtRefA[];                     // 0x0140faa8
extern "C" char vtbl_ExtRefB[];                     // 0x0140fab8
extern "C" char vtbl_PropertyListA[];               // 0x013ebcdc
extern "C" char vtbl_PropertyListB[];               // 0x01453eac
extern "C" char vtbl_PropertyListB2[];              // 0x013ebcb8
extern "C" char vtbl_PropertyListC[];               // 0x0140fef4
extern "C" char vtbl_TexMgr0[];                     // 0x0141aabc
extern "C" char vtbl_TexMgr4[];                     // 0x0141aab8
extern "C" char kRefCountBaseVtbl[];  // 0x013ef094

extern const char gTextureAllocFile[];
static const char kEastlAllocFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

// External retail callees

extern "C" void* CreateIDGenerator();                                                       // 0x0067de60
namespace SP { class cIJobManager; cIJobManager* GetJobManager(); }
namespace SP { class cIRenderer; cIRenderer* Renderer(); }
void* __cdecl FUN_00761b40();                                                               // 0x00761b40
extern "C" char  WriteTextureAsyncFallback(int, int, int, struct TextureKey*);              // 0x006b4b60

extern "C" void  AddJobWeakDependency(void*, void*);                                        // 0x006913c0
extern "C" void  RehashPolicyNeeded(void*, void*, int, int, int);                           // 0x00921440
extern "C" void  OpenTextureSurface(void*, int, int, void*);                                // 0x011ef750
extern "C" void  CloseTextureSurface(void*, void*);                                         // 0x011ef880
extern "C" void  RehashTextureTable(void*, int);                                            // 0x007a99d0
extern "C" void  AdjustResourceKey(void* pKey, void* pObj);                                 // 0x006acfe0
// SPAppModeEditorBase.cpp defines these two types; declare them identically so the
// operator= call resolves to the same C++ symbol (0x00576650).
struct cAtomicRefObject;
struct cAtomicRefPtr {
    cAtomicRefObject* mpObject;
    cAtomicRefPtr& operator=(cAtomicRefObject* p); // 0x00576650
    ~cAtomicRefPtr();                              // 0x00576620
};
extern "C" void  TextureMapEraseNode(void* pMap, void* pNode);                              // 0x00b4f930
extern "C" void  LoadQueueUpdate(void* pQueue);                                             // 0x007aba40
extern "C" void* TextureMapFindRaw(void* pMap, const struct TextureKey* pKey);              // 0x00833840
extern "C" void  TextureMapFindEntry(int* out, void* key);                                  // 0x00833840
extern "C" void  TextureMapInsertOrGet(int* out, int* key, int* extra);                     // 0x008338c0

void* __cdecl operator new(unsigned int sz, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);          // 0x00f473a0
void __cdecl operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
template <class T> void* operator new(unsigned int, T* p) { return p; }

typedef int  (__thiscall* cJobReleaseFn)(void*);
typedef void (__thiscall* FnV0)(void*);
typedef void (__thiscall* FnV1)(void*, int);
typedef void (__thiscall* FnV2)(void*, int, int);
typedef void (__thiscall* FnVP)(void*, void*);
typedef bool (__thiscall* FnB1)(void*, void*);
typedef int  (__thiscall* FnI1)(void*, int);
typedef void*(__thiscall* FnP8)(void*, unsigned, int, int, int, int, int, int, int);
typedef void (__stdcall*  RasterNotifyFn)(void* pRaster, int setting);
typedef bool (__thiscall* TextureManagerVfn68)(void* self, void* arg);

static inline void** VT(void* o) { return *(void***)o; }
static inline void AddRef(void* p)  { if (p) ((FnV0)VT(p)[0])(p); }
static inline void Release(void* p) { if (p) ((FnV0)VT(p)[1])(p); }
static inline void ReleaseAt10(void* p)
{
    if (!p) return;
    volatile long* rc = (volatile long*)((char*)p + 0x10);
    _InterlockedExchangeAdd(rc, -1);
    long cur = _InterlockedExchangeAdd(rc, 0);
    if (cur < 1) _InterlockedExchangeAdd(rc, 1);
    else _InterlockedExchangeAdd(rc, 0);
}

// ---- Local Types ----

struct RehashResult { bool doRehash; unsigned newBucketCount; };

struct TextureKey {
    int mInstance;
    uint32_t mType;
    int mGroup;
};

struct RefPtrSlot {
    int* mPtr;
    RefPtrSlot* Assign(int* value); // 0x007a97e0
    void Clear();                   // 0x007a9880
};

struct DequeContainer {
    char mOpaque[0x4c];
    void RemoveMatching(int* value); // 0x007a9840
};

struct DequeIter2 {
    int* cur; int* first; int* last; int** map;
    DequeIter2& operator+=(int n);   // 0x007a9a80
};

struct DequeIterator {
    int*  mpCurrent;         // +0x00
    int*  mpBegin;           // +0x04
    int*  mpEnd;             // +0x08
    int** mpCurrentArrayPtr; // +0x0c
};

struct DequeMap {
    int*  mpBegin;      // +0x00
    int   mCapacity;    // +0x04
    int*  mUnused08;    // +0x08
    int*  mFirst;       // +0x0c
    int*  mLast;        // +0x10
    int*  mCur;         // +0x14
    int*  mNextBegin;   // +0x18
    int*  mNextLast;    // +0x1c
    int*  mTailFirst;   // +0x20
    int*  mTailLast;    // +0x24
    void InsertAt(unsigned int count, int zero);
    void PushBack(int* value);
};

struct TextureInstanceNode {
    TextureInstanceNode* mpNext; // +0x00
    int    mPrevOrReserved;      // +0x04
    int    mRaster;              // +0x08
    char   mFlags0c;             // +0x0c
    long   mRef;                 // +0x10
    int    mCacheFrames;         // +0x14
    int    mKey[3];              // +0x18..+0x20
    int    mResource;            // +0x24
    int    mUseFlags;            // +0x28
    int    mLoadJob;             // +0x2c
};

struct cNodeAllocator {
    int mOpaque[4];
    TextureInstanceNode* mpHeadChunk; // +0x10
    TextureInstanceNode* Create();
};

struct JobSlots {
    void Clear();                    // 0x007aa320
    char Transfer(int param_2);      // 0x007aa3a0
};

struct JobSlotGroup {
    void* mSlot0; // +0x00
    void* mSlot1; // +0x04
    void* mSlot2; // +0x08
    void* mSlot3; // +0x0c
};

struct JobObject {
    void*         mpVT;      // +0x00
    int           mField04;  // +0x04
    void*         mField08;  // +0x08
    unsigned char mState0C;  // +0x0c
    unsigned char mReserved0D[3];
    void*         mField10;  // +0x10
    void*         mField14;  // +0x14
    void*         mField18;  // +0x18
    int           mField1C;  // +0x1c
    void*         mField20;  // +0x20
    void*         mField24;  // +0x24
    unsigned char mFlags28;  // +0x28
    unsigned char mReserved29[3];
    void*         mField2C;  // +0x2c
};

struct TextureJob {
    bool Extract(struct JobSlotGroup* slots, void* refArg, int flag, int kind);
    void** mpVT;     // +0x00
    int    mField04; // +0x04
    void*  mField08; // +0x08
    void*  mField0C; // +0x0c
    void*  mField10; // +0x10
};


struct IntHashTable;
struct RehashPolicyObj {
    void Needed(struct RehashResult* out, unsigned buckets, unsigned count, unsigned add); // 0x00921440
};
struct IntHashInsertResult;
struct IntHashTable {
    struct true_type {};
    void Rehash(unsigned n); // 0x007a99d0
    IntHashInsertResult* DoInsertValue(IntHashInsertResult* out, int* key, true_type); // 0x007aa710
    int      mField00;      // +0x00
    void**   mTable;        // +0x04
    unsigned mBucketCount;  // +0x08
    unsigned mCount;        // +0x0c
    RehashPolicyObj mPolicy;    // +0x10
    int      mPolicyPad[3];
};

struct JobDesc {
    int           mField00; // +0x00
    int           mField04; // +0x04
    unsigned char mFlag08;  // +0x08
    unsigned char mReserved09[3];
    int           mField0C; // +0x0c
    int           mField10; // +0x10
    int           mField14; // +0x14
    int           mField18; // +0x18
    int           mField1C; // +0x1c
    int           mField20; // +0x20
    int           mField24; // +0x24
    int           mField28; // +0x28
};

// retail keeps an exception frame in this constructor: a base with a destructor, and a call that is compiled away
struct Empty16Base {
    ~Empty16Base();
};
void Empty16Unused();
__forceinline void Empty16Check(int fail) { if (fail) Empty16Unused(); }
struct Empty16 : Empty16Base {
    int a, b, c, d;
    Empty16();
};

struct HashIterator {
    void*  mpNode;
    void** mpBucket;
    HashIterator() {}
    HashIterator(void* pNode, void** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    HashIterator(const HashIterator& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
};

struct TextureNode {
    TextureKey   key;       // +0x00
    void*        pInstance; // +0x0c
    TextureNode* pNext;     // +0x10
};

struct TextureValue {
    TextureKey first;
    void*      second;
    TextureValue(const TextureKey& k, void* v) : first(k), second(v) {}
};

class TextureInstanceMap {
public:
    __declspec(noinline) HashIterator find(const TextureKey& key)  // 0x00833840
    {
        const uint32_t nBucketCount = mnBucketCount;
        TextureNode** pBucket = &mpBucketArray[(uint32_t)(key.mInstance ^ key.mGroup) % nBucketCount];
        for (TextureNode* pNode = *pBucket; pNode; pNode = pNode->pNext) {
            if (key.mInstance == pNode->key.mInstance && key.mType == pNode->key.mType && key.mGroup == pNode->key.mGroup)
                return HashIterator(pNode, (void**)pBucket);
        }
        return HashIterator(mpBucketArray[nBucketCount], (void**)&mpBucketArray[nBucketCount]);
    }
    HashIterator erase(HashIterator pos);         // 0x00b4f930
    __forceinline HashIterator end() {
        HashIterator it;
        it.mpBucket = (void**)(mpBucketArray + mnBucketCount);
        it.mpNode = *it.mpBucket;
        return it;
    }
    void         DoFreeNodes(void*, uint32_t);    // 0x007611f0

    struct MapRehashResult { bool first; uint32_t second; MapRehashResult() {} MapRehashResult(bool f, uint32_t s) : first(f), second(s) {} };  // non-POD: returned through a hidden pointer, as retail does
    struct RehashPolicy {
        float    mfMaxLoadFactor; // +0x00
        float    mfGrowthFactor;  // +0x04
        uint32_t mnNextResize;    // +0x08
        RehashPolicy(float fMaxLoadFactor = 1.0f) : mfMaxLoadFactor(fMaxLoadFactor), mfGrowthFactor(2.0f), mnNextResize(0) {}
        MapRehashResult GetRehashRequired(uint32_t nBucketCount, uint32_t nElementCount, uint32_t nElementAdd);
    };
    struct InsertResult {
        HashIterator it; bool second;
        InsertResult() {}
        InsertResult(void* node, void** bucket, bool isNew) : it(node, bucket), second(isNew) {}
    };
    struct true_type {};

    InsertResult DoInsertValue(const TextureValue& value, true_type); // 0x007ab0d0
    void*&       operator[](const TextureKey& key);                   // 0x007ac080
    void         DoRehash(uint32_t nNewBucketCount);                  // 0x007a9920

    TextureInstanceMap(uint32_t nBucketCount = 0) : mnBucketCount(0), mnElementCount(0), mRehashPolicy()
    {
        if (nBucketCount < 2)
            reset();
        else
            DoRehash(nBucketCount);
    }
    void reset()
    {
        mnBucketCount = 1;
        mpBucketArray = (TextureNode**)eastl::gpEmptyBucketArray;
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
    ~TextureInstanceMap();

    char          mEmpty[4];      // +0x00
    TextureNode** mpBucketArray;  // +0x04
    uint32_t      mnBucketCount;  // +0x08
    uint32_t      mnElementCount; // +0x0c
    RehashPolicy  mRehashPolicy;  // +0x10
    char          mRest[4];       // +0x1c
};

namespace rw { namespace graphics {
class RasterReceiver {
public:
    unsigned int D3D9GetMipLevelSize(unsigned char level);                              // 0x011f0000
    int FillSpriteTexture(void* pBuffer, unsigned int size, unsigned char level);        // 0x011f0440
};
} }

// the property-list base part of TextureObject: everything but the pixel buffer
struct TextureObjectBase {
    void*    mpVtable;
    uint32_t mRefCount;
    uint32_t mField08;
    uint32_t mField0c;
    uint32_t mField10;
    uint32_t mField14;
    void*    mpVtable18;
    uint32_t mWidth;
    uint32_t mHeight;
    uint32_t mFormat;
    void*    mpBuffer;
    TextureObjectBase() {}
    TextureObjectBase(int width, int height);
    ~TextureObjectBase();
};
struct TextureObject : TextureObjectBase {
    TextureObject(int width, int height);     // 0x007a9e10
};

struct PointerSlot {
    void* mpObject;
    PointerSlot* Assign(void* pObject);     // 0x004535d0
};

struct AsyncTextureInstance {
    void*    mpVtable;
    uint32_t mRefCount;
    char     mReserved08[8];
    uint32_t mField10;
    uint32_t mField14;
    uint32_t mField18;
    char     mReserved1c[0x14];
    uint32_t mId;
    uint32_t mField34;
    uint32_t mField38;
    uint32_t mField3c;
};

struct RefWrapper {
    void*    mpVtable;
    uint32_t mRefCount;
    void*    mpRef8;
    void*    mpRaster;
    void*    mpInstance;
};

class ResourceManagerInterface {
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual bool GetResource(void* key, int a, int b, int c, int d, int e); // slot 3 (+0x0c)
};

class ArenaSet {
public:
    uint32_t erase(void* const& key);      // 0x006b6740
    void     DoFreeNodes(void*, uint32_t); // 0x006b6570
private:
    char mData[0x20];
};


class TextureDeque {
public:
    void clear(); // 0x00996460
private:
    char mData[0x24];
};

struct CQEntry {
    int a, b, c, d;
    CQEntry();
    ~CQEntry();
};

struct CQState {
    int  mData[10];
    void Init(int); // 0x007a9c10
};

class cLoadQueue {
public:
    __declspec(noinline) cLoadQueue();  // 0x007ac0f0
    void ClearEntries();               // 0x007ab090
    void Update();                     // 0x007aba40
    void StallUntilLoaded(cTextureInstanceInternal* const& instance);
    struct LoadDeque_007ac8d0& Pending() { return *(LoadDeque_007ac8d0*)&mQueue; }
    __declspec(noinline) void Schedule(void* pEntry);       // 0x007abae0

    void*            mpManager;   // +0x00
    cTextureAsyncInfo mEntry[4];  // +0x04..+0x43
    TextureDeque     mQueue;      // +0x44..+0x67
    int              mField68;    // +0x68
    int              mField6c;    // +0x6c
    unsigned         mField70;    // +0x70
};


struct cLoadQueueStub { void Schedule(void* pEntry); };

class cLoadQueue_s007a_bc90 {
public:
    __declspec(noinline) cLoadQueue_s007a_bc90(); // 0x007ac0f0
    void*   mpManager;    // +0x00
    CQEntry mEntries[4];  // +0x04..+0x43
    CQState mQueue;       // +0x44..+0x6b
    char    mReserved6c[4]; // +0x6c
    int     mField70;     // +0x70
};

struct TexMgrJobRef { cJob* mp; ~TexMgrJobRef() { if (mp) mp->Release(); } };
struct ITexMgrJob { virtual void Slot0(); virtual void Release(); };
struct TexMgrIfaceRef { ITexMgrJob* mp; ~TexMgrIfaceRef() { if (mp) { mp->Release(); _ReadWriteBarrier(); } } };

struct TextureManagerJobs {
    char mOpaque00[0x24];
    TexMgrIfaceRef mJob;  // +0x24
    int  mReserved28;
    TexMgrJobRef   mJob2; // +0x2c
    __declspec(noinline) ~TextureManagerJobs(); // 0x007a9620
};

class ScopedMutexLock {
public:
    Mutex* mMutex;
    ScopedMutexLock(Mutex* pMutex) : mMutex(pMutex) { mMutex->Lock(g_MutexAttribute); }
    ~ScopedMutexLock(); // 0x00697b70
};

struct cTmBaseA { virtual ~cTmBaseA(); };
struct cTmBaseB { cTmBaseB() : mRefCount(0) {} virtual ~cTmBaseB(); int mRefCount; };
struct cTmDtorMember { int v; cTmDtorMember() : v(0) {} ~cTmDtorMember(); };
struct cTmListHead {
    cTmListHead* mpNext;
    cTmListHead* mpPrev;
    cTmListHead() { mpPrev = this; mpNext = this; }
    ~cTmListHead();
};
struct cTIRefCounted {
    virtual void AddRef();
    virtual void Release();
};

// eastl::intrusive_list<cTextureInstanceInternal>::iterator
struct TextureInstanceIterator {
    cTextureInstanceInternal* mpNode;
    TextureInstanceIterator(cTextureInstanceInternal* pNode = 0) : mpNode(pNode) {}
};
class TextureManagerImpl : public cTmBaseA, public cTmBaseB {
public:
    TextureManagerImpl();
    virtual ~TextureManagerImpl();

    void  GetTexture(int a, int b, int c);
    void  HasTexture(int a, int b);
    void* GetResourceForTexture(void* tex);
    void  CreateTexture(int a, int b, int c, unsigned int d, unsigned int e, int f);
    void  CreateTextureEx(int a, int b, int c, int d, int e, unsigned int flags, int f, int g);
    void  RegisterGameTexture(int a, int b);
    void  ReloadTexture(int a, int b);
    char  WriteTexture(int tex, int extra, char async);

    void  UnregisterArena(void* pArena);
    void  StallFinishBackgroundLoad(cTextureAsyncInfo* pInfo);
    __declspec(noinline) void  FinishBackgroundLoad(cTextureAsyncInfo* pInfo);       // 0x007aa430
    bool  HasTexture(TextureKey key);
    bool  ReloadTexture(TextureKey key);
    bool  ReloadTextureResource(SP::cTextureInstance* texture);   // 0x007aa200
    bool  CreateTextureRaster(Raster* a, void** b, bool c, int d);

    void  Update();
    void  CleanupJob();
    bool  StallFinishBackgroundLoad(void* pEntry);
    void* CreateInstance(TextureKey* key, void* pResource, void* pRaster, uint32_t flags, char b);
    void* GetTextureSync(TextureKey key, int flags);
    void* GetTextureAsync(TextureKey key, int flags);
    void* RegisterBuiltInGameTexture(void* p1, uint32_t flags);
    void* CreateGameTextureFromSerializer(void* arg0, void* arg1, void* arg2, uint32_t flags);
    void* CreateGameTextureRaw(void* arg0, void* arg1, uint32_t key, uint32_t flags);

    bool              mIsInitialized;            // +0x0c
    char              mReserved0d[3];
    void*             mInvalidRaster;            // +0x10
    void*             mLoadingRaster;            // +0x14
    cTmDtorMember     mPlaceholderNormalMap;     // +0x18 (retail-only)
    cTmDtorMember     mPlaceholderSpecGlossMap;  // +0x1c (retail-only)
    Mutex             mMutex;                    // +0x20
    cTmListHead       mTextureInstances;         // +0x50
    TextureInstanceMap mTextureInstanceMap;      // +0x58
    TextureInstanceMap mTextureArenas;           // +0x78
    Mutex             mArenaMutex;               // +0x98
    int               mNumCacheFrames;           // +0xc8
    int               mCurrentMipLodSetting;     // +0xcc
    TextureInstanceIterator mUpdateCursor;       // +0xd0
    cLoadQueue        mLoadQueue;                // +0xd4
    bool              mShowStats;                // +0x148
    char              mReserved149[3];
    int               mArenaTextureBytes;        // +0x14c
    int               mArenaTextureCount;        // +0x150
};


struct DqIterB {
    int*  cur;
    int*  first;
    int*  last;
    int** node;
    DqIterB* __thiscall move_backward(DqIterB* first, DequeIter2* last, DqIterB* out);     // 0x007ac170
    DqIterB* __thiscall move_backward_b(DqIterB* first, DqIterB* last, DqIterB* out);      // 0x007ac170
    DqIterB* __thiscall move_forward(DqIterB* tmp, DqIterB* next, DqIterB* e, DqIterB* out); // 0x007abb80
};


struct Vec128Ctor { Vec128Ctor(); ~Vec128Ctor(); int mData[2]; };

struct TiRefCount {
    volatile long mRefCount;
    TiRefCount() { _InterlockedExchange(&mRefCount, 0); }
};

struct TiBaseA {
    virtual void AddRef();
    TiRefCount mRef;
    TextureKey mKey;       // +0x08
    uint32_t m14;
    virtual void Release();
    TiBaseA() { mKey.mInstance = 0; mKey.mType = 0; mKey.mGroup = 0; m14 = 0; }
};

struct TiDerivedA : TiBaseA {
    uint32_t mFlags;       // +0x18
    TiDerivedA() : mFlags(0) {}
};

struct GameTexture {
    GameTexture(void* pArg); // 0x00765f10
    virtual void AddRef();
    virtual void Release();
    uint32_t mRefCount;
    TextureKey mKey;       // +0x08
    uint32_t m14;
    uint32_t mFlags;       // +0x18
    uint32_t m1c;
    void SetKey(const TextureKey& key) { mKey = key; }
};
template <class T> class TiCountedPtr {
public:
    T* mpPtr;
    TiCountedPtr(T* p) : mpPtr(p) { if (mpPtr) mpPtr->AddRef(); }
    ~TiCountedPtr() { if (mpPtr) mpPtr->Release(); }
    T* operator->() const { return mpPtr; }
};
// The serialized form of a texture (EA::RenderWare4's resource, already loaded when bit 0 of its state is set).
struct TextureSerializer {
    uint32_t mFlags;
    uint8_t mState;       // +0x04
    uint8_t mReserved05[0x17];
    void* mpRaster;       // +0x1c
    void* GetRaster() const { return mpRaster; }
};


struct TextureNodeRecord {
    uint32_t k0, k4, k8;
    void*    value;
    TextureNodeRecord* next;
};

struct TextureHashTable {
    uint32_t f0;
    void*    f4;
    uint32_t f8;
    char     mReserved0c[0x10];
    void*    alloc; // +0x1c
    uint32_t f20;   // +0x20
    TextureNodeRecord* CreateNode(const void* src);
    void Clear(TextureNodeRecord** buckets, uint32_t count);
};

struct TexMgr {
    void*    vptr0;
    void*    vptr4;
    uint32_t f8;
    void     Dtor();
};

struct RefHolder {
    char  mOpaque[0x10];
    void* p; // +0x10
    uint32_t GetC();
    uint32_t GetE();
};

struct HashNode { uint32_t key; uint32_t hash; uint32_t field8; uint32_t f0c; HashNode* next; };

struct HashNodeAllocator {
    virtual void v00(); virtual void v04();
    virtual void* allocate(uint32_t n, int flags, uint32_t name);
    virtual void deallocate(void* p, uint32_t n);
};

struct IntHashTableRehash {
    uint32_t   f0;
    HashNode** mpBuckets;      // +0x04
    uint32_t   mnElementCount; // +0x08
    char       mReserved0c[0x10];
    HashNodeAllocator* mpAllocator; // +0x1c
    uint32_t   f20;            // +0x20
    void Rehash(uint32_t nNewBucketCount);
    HashNode** DoAllocateBuckets(uint32_t n) {
        HashNode** p = (HashNode**)mpAllocator->allocate((n + 1) * sizeof(HashNode*), 0, f20);
        memset(p, 0, n * sizeof(HashNode*));
        p[n] = (HashNode*)~(uintptr_t)0;
        return p;
    }
    void DoFreeBuckets(HashNode** p, uint32_t n) {
        if (n > 1)
            mpAllocator->deallocate(p, (n + 1) * sizeof(HashNode*));
    }
};

struct TextureLoaderStub {
    bool UpdateCounterInt(void* a1, int a2, void* a3, int a4, int a5); // 0x00833ba0
    void DispatchCounterUpdate(void* a1, int a2, void* a3);
};

// ---- Functions ----

// @ 0x007a93b0
void PresentD3D9Device()
{
    void* d = (*(void**)&g_d3dDevice);
    ((void(__stdcall*)(void*))VT(d)[0x14 / 4])(d);
}

// @ 0x007a93c0
void TextureManagerImpl::GetTexture(int a, int b, int c)
{
    TextureKey key;
    key.mInstance = a;
    key.mType = 0x2f4e681c;
    key.mGroup = b;
    ((void(__thiscall*)(void*, TextureKey, int))(*(void***)this)[0x1c / 4])(this, key, c);
}

// @ 0x007a93f0
void TextureManagerImpl::HasTexture(int a, int b)
{
    TextureKey key;
    key.mInstance = a;
    key.mType = 0x2f4e681c;
    key.mGroup = b;
    ((void(__thiscall*)(void*, TextureKey))(*(void***)this)[0x24 / 4])(this, key);
}

// @ 0x007a9420
EA::ResourceMan::Key SP::cTextureManager::GetKeyFromTexture(SP::cTextureInstance const* tex)
{
    SP::cTextureInstanceInternal const* texture = tex
        ? static_cast<SP::cTextureInstanceInternal const*>(tex) : 0;
    return texture->mKey;
}

// @ 0x007a9450
void* TextureManagerImpl::GetResourceForTexture(void* tex)
{
    SP::cTextureInstanceInternal const* texture = tex
        ? static_cast<SP::cTextureInstanceInternal const*>(static_cast<SP::cTextureInstance const*>(tex)) : 0;
    return texture->mResource.get();
}

// @ 0x007a9470
void TextureManagerImpl::CreateTexture(int a, int b, int c, unsigned int d, unsigned int e, int f)
{
    int buf[3] = { 0, 0, 0 };
    void* gen = CreateIDGenerator();
    ((void(__thiscall*)(void*, int*, unsigned int, int, int, int, int))VT(gen)[1])
        (gen, buf, 0x2f4e681c, 0, 0, 0x22, 0);
    ((void(__thiscall*)(void*, int, int, int, int, int, unsigned int, unsigned int, int))(*(void***)this)[0x3c / 4])
        (this, buf[0], buf[2], a, b, c, d, e, f);
}

// @ 0x007a94f0
void TextureManagerImpl::CreateTextureEx(int a, int b, int c, int d, int e, unsigned int flags, int f, int g)
{
    if (flags & 0x11)
        ((void(__thiscall*)(void*))(*(void***)this)[0x18 / 4])(this);
    void* raster = SP_CreateRaster(c, d, e, flags, f);
    ((void(__thiscall*)(void*, int, int, void*, int))(*(void***)this)[0x4c / 4])
        (this, a, b, raster, g);
}

// @ 0x007a9540
void TextureManagerImpl::RegisterGameTexture(int a, int b)
{
    int buf[3] = { 0, 0, 0 };
    void* gen = CreateIDGenerator();
    ((void(__thiscall*)(void*, int*, unsigned int, int, int, int, int))VT(gen)[1])
        (gen, buf, 0x2f4e681c, 0, 0, 0x22, 0);
    ((void(__thiscall*)(void*, int, int, int, int))(*(void***)this)[0x4c / 4])
        (this, buf[0], buf[2], a, b);
}

// @ 0x007a95b0
void __stdcall SetTextureModifiedFlag(int tex, char flag)
{
    cTextureInstanceInternal* inst = tex ? (cTextureInstanceInternal*)(tex - 8) : 0;
    if (flag)
        inst->mFlags |= 8;
    else
        inst->mFlags &= 0xf7;
}

// @ 0x007a95e0
void TextureManagerImpl::ReloadTexture(int a, int b)
{
    TextureKey key;
    key.mInstance = a;
    key.mType = 0x2f4e681c;
    key.mGroup = b;
    ((void(__thiscall*)(void*, TextureKey))(*(void***)this)[0x60 / 4])(this, key);
}

// @ 0x007a9620
TextureManagerJobs::~TextureManagerJobs()
{
}

// @ 0x007a9680
DequeIterator DequeCopyForward(DequeIterator first, DequeIterator last, DequeIterator result)
{
    while (first.mpCurrent != last.mpCurrent) {
        *result.mpCurrent = *first.mpCurrent;
        result.mpCurrent += 1;
        if (result.mpCurrent == result.mpEnd) {
            result.mpCurrentArrayPtr += 1;
            result.mpBegin = *result.mpCurrentArrayPtr;
            result.mpEnd = result.mpBegin + 0x40;
            result.mpCurrent = result.mpBegin;
        }
        first.mpCurrent += 1;
        if (first.mpCurrent == first.mpEnd) {
            first.mpCurrentArrayPtr += 1;
            first.mpBegin = *first.mpCurrentArrayPtr;
            first.mpEnd = first.mpBegin + 0x40;
            first.mpCurrent = first.mpBegin;
        }
    }
    return result;
}

// @ 0x007a9730
char TextureManagerImpl::WriteTexture(int tex, int extra, char async)
{
    int base = tex ? tex - 8 : 0;
    if ((*(unsigned char*)(base + 0xc) & 8) == 0)
        return 1;
    ((void(__thiscall*)(void*, int))(*(void***)this)[0x34 / 4])(this, base + 8);
    TextureKey key;
    key = *(TextureKey*)(base + 0x18);
    key.mType = 0x2f4e681c;
    char ok;
    if (async != 0) {
        int job = *(int*)(base + 0x24);
        ok = WriteTextureAsyncFallback(job, extra, 0, &key);
    } else {
        void* rm = SP::ResourceManager();
        TextureKey* pKey = &key;
        int job = *(int*)(base + 0x24);
        ok = ((char(__thiscall*)(void*, int, int, int, int, TextureKey*))VT(rm)[0x20 / 4])
            (rm, job, 0, extra, 0, pKey);
    }
    if (ok && ((*(unsigned int*)(*(int*)(base + 8) + 4) & 0xf) == 8))
        *(unsigned char*)(base + 0xc) &= 0xf7;
    return ok;
}

// @ 0x007a97e0
RefPtrSlot* RefPtrSlot::Assign(int* value)
{
    int* old = mPtr;
    if (value != old) {
        if (value)
            _InterlockedIncrement((volatile long*)((char*)value + 0x10));
        mPtr = value;
        if (old) {
            volatile long* rc = (volatile long*)((char*)old + 0x10);
            _InterlockedDecrement(rc);
            if (_InterlockedExchangeAdd(rc, 0) < 1)
                _InterlockedIncrement(rc);
            else
                _InterlockedExchangeAdd(rc, 0);
        }
    }
    return this;
}

// @ 0x007a9840
void DequeContainer::RemoveMatching(int* value)
{
    int base = (int)this;
    int* cur = *(int**)(base + 0x4c);
    int** chunk = *(int***)(base + 0x58);
    int* last = *(int**)(base + 0x54);
    if (cur != *(int**)(base + 0x5c)) {
        while (true) {
            if (*cur == *value)
                *cur = 0;
            ++cur;
            if (cur == last) {
                int** next = chunk + 1;
                cur = *next;
                chunk = next;
                last = cur + 0x40;
            }
            if (cur == *(int**)(base + 0x5c))
                break;
        }
    }
}

// @ 0x007a9880
void RefPtrSlot::Clear()
{
    if (mPtr) {
        volatile long* rc = (volatile long*)((char*)mPtr + 0x10);
        _InterlockedDecrement(rc);
        if (_InterlockedExchangeAdd(rc, 0) < 1)
            _InterlockedIncrement(rc);
        else
            _InterlockedExchangeAdd(rc, 0);
    }
}

struct DequeIterator_007a98b0 {
    int*  mpCurrent;         // +0x00
    int*  mpBegin;           // +0x04
    int*  mpEnd;             // +0x08
    int** mpCurrentArrayPtr; // +0x0c
    struct Increment {};
    struct TrivialFlag {};
    DequeIterator_007a98b0(const DequeIterator_007a98b0& x)
        : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}
    DequeIterator_007a98b0(const DequeIterator_007a98b0& x, Increment)
        : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr)
    {
        if (++mpCurrent == mpEnd) {
            mpBegin = *++mpCurrentArrayPtr;
            mpEnd = mpBegin + 0x40;
            mpCurrent = mpBegin;
        }
    }
    void SetSubarray(int** array)
    {
        mpCurrentArrayPtr = array;
        mpBegin = *array;
        mpEnd = mpBegin + 0x40;
    }
    DequeIterator_007a98b0& operator+=(int n) { return (DequeIterator_007a98b0&)((DequeIter2&)*this += n); }
    DequeIterator_007a98b0 operator+(int n) const { return DequeIterator_007a98b0(*this).operator+=(n); }
    DequeIterator_007a98b0 copy(const DequeIterator_007a98b0& first, const DequeIterator_007a98b0& last, TrivialFlag);   // 0x007abb80
    void copy_backward(const DequeIterator_007a98b0& first, const DequeIterator_007a98b0& last, TrivialFlag);            // 0x007ac170
};
inline int operator-(const DequeIterator_007a98b0& a, const DequeIterator_007a98b0& b)
{
    return 0x40 * ((a.mpCurrentArrayPtr - b.mpCurrentArrayPtr) - 1) + (int)(a.mpCurrent - a.mpBegin) + (int)(b.mpEnd - b.mpCurrent);
}
struct AsyncDeque {
    int**                  mpPtrArray;         // +0x00
    unsigned               mnPtrArraySize;     // +0x04
    DequeIterator_007a98b0 mItBegin;           // +0x08
    DequeIterator_007a98b0 mItEnd;             // +0x18
    unsigned size() const { return (unsigned)(mItEnd - mItBegin); }
    void pop_front()
    {
        if (mItBegin.mpCurrent + 1 != mItBegin.mpEnd)
            ++mItBegin.mpCurrent;
        else {
            if (mItBegin.mpBegin)
                operator delete[](mItBegin.mpBegin);
            mItBegin.SetSubarray(mItBegin.mpCurrentArrayPtr + 1);
            mItBegin.mpCurrent = mItBegin.mpBegin;
        }
    }
    void pop_back()
    {
        if (mItEnd.mpCurrent != mItEnd.mpBegin)
            --mItEnd.mpCurrent;
        else {
            if (mItEnd.mpBegin)
                operator delete[](mItEnd.mpBegin);
            mItEnd.SetSubarray(mItEnd.mpCurrentArrayPtr - 1);
            mItEnd.mpCurrent = mItEnd.mpEnd - 1;
        }
    }
    __declspec(noalias) DequeIterator_007a98b0 erase(DequeIterator_007a98b0 position); // 0x007ac480
};

// @ 0x007a98b0
DequeIterator_007a98b0 StallUntilLoaded(DequeIterator_007a98b0 first, DequeIterator_007a98b0 last, int value)
{
    while (first.mpCurrent != last.mpCurrent && *first.mpCurrent != value) {
        ++first.mpCurrent;
        if (first.mpCurrent == first.mpEnd) {
            ++first.mpCurrentArrayPtr;
            first.mpBegin = *first.mpCurrentArrayPtr;
            first.mpEnd = first.mpBegin + 0x40;
            first.mpCurrent = first.mpBegin;
        }
    }
    return first;
}

// @ 0x007a9a80
DequeIter2& DequeIter2::operator+=(int n)
{
    int* curPtr = this->cur;
    unsigned int off = (unsigned int)(curPtr - this->first) + n;
    if (off < 0x40) {
        this->cur = curPtr + n;
    } else {
        int chunkIndex = (int)(off + 0x1000000) / 0x40 - 0x40000;
        int** slot = this->map + chunkIndex;
        this->map = slot;
        int* base = *slot;
        off -= chunkIndex * 0x40;
        this->first = base;
        this->last = this->first + 0x40;
        this->cur = this->first + off;
    }
    return *this;
}

extern "C" __declspec(dllimport) void* __cdecl ImportedMemmove_007a9ae0(void* dest, const void* from, unsigned int n);   // 0x013cc480 memmove
// the same deque with its two iterators spelled out
struct DequeView_007a9ae0
{
    struct Iterator
    {
        int*  mpCurrent;
        int*  mpBegin;
        int*  mpEnd;
        int** mpCurrentArrayPtr;
        // the block pointer, then that block's begin and end (0x100 bytes a block)
        __forceinline void SetSubarray(int** block)
        {
            mpCurrentArrayPtr = block;
            mpBegin = *block;
            mpEnd = mpBegin + 0x40;
        }
    };
    int** mpPtrArray;             // +0x00
    unsigned int mnPtrArraySize;  // +0x04
    Iterator mItBegin;            // +0x08
    Iterator mItEnd;              // +0x18
};
template <typename T>
static __forceinline const T& MaxOf_007a9ae0(const T& a, const T& b)
{
    return (a < b) ? b : a;
}

// @ 0x007a9ae0
void DequeMap::InsertAt(unsigned int count, int zero)
{
    DequeView_007a9ae0* const self = (DequeView_007a9ae0*)this;
    const unsigned int usedCount = (unsigned int)(self->mItEnd.mpCurrentArrayPtr - self->mItBegin.mpCurrentArrayPtr) + 1;
    const unsigned int needed = usedCount + count;
    int** dest;
    if (self->mnPtrArraySize <= needed * 2) {
        const unsigned int newSize = self->mnPtrArraySize + MaxOf_007a9ae0(self->mnPtrArraySize, count) + 2;
        int** const newArray = (int**)operator new[](newSize * sizeof(int*), "Graphics", 0, 0, kEastlAllocFile, 0xd1);
        int** const first = self->mItBegin.mpCurrentArrayPtr;
        int** const oldArray = self->mpPtrArray;
        const int front = ((char*)first - (char*)oldArray) >> 2;
        dest = newArray + (front + (zero == 0 ? count : 0));
        if (oldArray)
            memcpy(dest, first, (unsigned int)((char*)self->mItEnd.mpCurrentArrayPtr - (char*)first) + sizeof(int*));
        if (self->mpPtrArray)
            operator delete[](self->mpPtrArray);
        self->mpPtrArray = newArray;
        self->mnPtrArraySize = newSize;
    } else {
        dest = self->mpPtrArray + (((self->mnPtrArraySize - needed) >> 1) + (zero == 0 ? count : 0));
        if (dest < self->mItBegin.mpCurrentArrayPtr)
            memcpy(dest, self->mItBegin.mpCurrentArrayPtr, (unsigned int)((char*)self->mItEnd.mpCurrentArrayPtr - (char*)self->mItBegin.mpCurrentArrayPtr) + sizeof(int*));
        else
            ImportedMemmove_007a9ae0(dest + (usedCount - (((int)((char*)self->mItEnd.mpCurrentArrayPtr - (char*)self->mItBegin.mpCurrentArrayPtr) + (int)sizeof(int*)) >> 2)),
                    self->mItBegin.mpCurrentArrayPtr, (unsigned int)((char*)self->mItEnd.mpCurrentArrayPtr - (char*)self->mItBegin.mpCurrentArrayPtr) + sizeof(int*));
    }
    self->mItBegin.SetSubarray(dest);
    self->mItEnd.SetSubarray(dest + usedCount - 1);
}

// @ 0x007a9d70
DequeIterator* DequeCopyBackward(DequeIterator* result, DequeIterator first, DequeIterator last, DequeIterator last2)
{
    while (last.mpCurrent != first.mpCurrent) {
        if (last.mpCurrent == last.mpBegin) {
            --last.mpCurrentArrayPtr;
            last.mpBegin = *last.mpCurrentArrayPtr;
            last.mpEnd = last.mpBegin + 0x40;
            last.mpCurrent = last.mpEnd;
        }
        --last.mpCurrent;
        if (last2.mpCurrent == last2.mpBegin) {
            --last2.mpCurrentArrayPtr;
            last2.mpBegin = *last2.mpCurrentArrayPtr;
            last2.mpEnd = last2.mpBegin + 0x40;
            last2.mpCurrent = last2.mpEnd;
        }
        --last2.mpCurrent;
        *last2.mpCurrent = *last.mpCurrent;
    }
    result->mpCurrent = last2.mpCurrent;
    result->mpBegin = last2.mpBegin;
    result->mpEnd = last2.mpEnd;
    result->mpCurrentArrayPtr = last2.mpCurrentArrayPtr;
    return result;
}

__forceinline TextureObjectBase::TextureObjectBase(int width, int height)
{
    mpVtable = vtbl_PropertyListA;
    int refCount = (int)this + 4;
    _InterlockedExchange((long volatile*)refCount, (long)((int)(0)));
    mField08 = 0;
    mField0c = 0;
    mField10 = 0;
    mField14 = 0;
    char* vptr18 = (char*)&mpVtable18;
    *(void**)vptr18 = vtbl_PropertyListB;
    mWidth = width;
    mHeight = height;
    mFormat = (uint32_t)-1;
    mpBuffer = 0;
}

// @ 0x007a9e10
TextureObject::TextureObject(int width, int height) : TextureObjectBase(width, height)
{
    int size = width * height;
    mpVtable = vtbl_PropertyListC;
    mpVtable18 = vtbl_PropertyListB2;
    mpBuffer = operator new[](size, "Graphics", 0, 0, 0, 0);
    mFormat = 1;
}

extern "C" long __cdecl _InterlockedDecrement(long volatile* value);
#pragma intrinsic(_InterlockedDecrement)
struct CountedEntry_007a9eb0 {
    void* mpObject;   // +0x00
    int mnReserved;   // +0x04
    volatile long mnRefCount;   // +0x08
};
struct EntryRef_007a9eb0 {
    CountedEntry_007a9eb0* mpEntry;
    int mnReserved;
    ~EntryRef_007a9eb0()
    {
        if (mpEntry) {
            volatile long* const count = &mpEntry->mnRefCount;
            _InterlockedDecrement(count);
            if (_InterlockedExchangeAdd(count, 0) < 1)
                _InterlockedExchangeAdd(count, 1);
            else
                _InterlockedExchangeAdd(count, 0);
        }
    }
};
struct Object_007a9eb0 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Release();
};
struct ObjectRef_007a9eb0 {
    Object_007a9eb0* mpObject;
    ~ObjectRef_007a9eb0()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct Arena_007a9eb0 {
    virtual ~Arena_007a9eb0() {}
    int mnReserved;   // +0x04
};
struct ArenaNode_007a9eb0 {
    Arena_007a9eb0 mArena;   // +0x00
    EntryRef_007a9eb0 mEntry;   // +0x08
    ObjectRef_007a9eb0 mObject;   // +0x10
    ~ArenaNode_007a9eb0();
};
// @ 0x007a9eb0
ArenaNode_007a9eb0::~ArenaNode_007a9eb0()
{
}
namespace SP { class cTextureManager; }
namespace SP { SP::cTextureManager * TextureManager(); }
namespace EA { namespace Hash { unsigned int FNV1_String8(char const *, unsigned int, int); } }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct LockedSurface { int* mpData; char mRest[0x18]; };
extern "C" void __cdecl FUN_007f7fff(...);
extern "C" void __cdecl FUN_00806464(...);
struct il2c_vc0_s007a9f30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc1_s007a9f30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual int s15(int, int, int, int, int, int, int, int);
};
struct il2c_vc2_s007a9f30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13(int);
};
struct il2c_vc3_s007a9f30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13(int);
};
struct il2c_vc4_s007a9f30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual int s15(int, int, int, int, int, int, int, int);
};
struct il2c_vc5_s007a9f30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13(int);
};
struct il2c_vc6_s007a9f30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13(int);
};
extern "C" unsigned char g_0140e174[];
extern "C" unsigned char g_0140e18c[];
extern "C" unsigned char g_015fd918[];
struct C_011ef750_s007a9f30 { int FUN_011ef750(unsigned int, unsigned int, unsigned int); };
struct C_011ef880_s007a9f30 { void FUN_011ef880(unsigned int); };
struct il2c_m1_007a9f30 {
    __forceinline int f_s007a9f30(int t1004, int t1025, int t1030) {
        int t1032;
        int t1040;
        int t1044;
        unsigned char t23;
        int t1039;
        t1032 = (int)((il2c_vc1_s007a9f30*)(t1030))->s15((int)(t1025), (int)((int)1073751808), (int)(t1004), (int)(t1004), (int)(t1004), (int)((int)8), (int)((int)21), (int)((int)0));
        ((cAtomicRefPtr*)((int)this))->operator=((cAtomicRefObject *)t1032);
        t1039 = (int)(*(int*)((char*)((int)this)));
        t23 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1039) + 4) & (unsigned char)(t1004));
        if (t23 == (unsigned char)0) {
            t1040 = (int)SP::TextureManager();
            t1044 = (int)(t1040);
            ((il2c_vc2_s007a9f30*)(t1044))->s13((int)(t1039));
        }
        return t1039;
    }
};
struct il2c_m2_007a9f30 {
    __forceinline int f_s007a9f30(int t1004, int t1071, int t1076) {
        int t1078;
        int t1086;
        int t1090;
        unsigned char t52;
        int t1085;
        t1078 = (int)((il2c_vc4_s007a9f30*)(t1076))->s15((int)(t1071), (int)((int)1073751808), (int)(t1004), (int)(t1004), (int)(t1004), (int)((int)8), (int)((int)21), (int)((int)0));
        ((cAtomicRefPtr*)((int)this))->operator=((cAtomicRefObject *)t1078);
        t1085 = (int)(*(int*)((char*)((int)this)));
        t52 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1085) + 4) & (unsigned char)(t1004));
        if (t52 == (unsigned char)0) {
            t1086 = (int)SP::TextureManager();
            t1090 = (int)(t1086);
            ((il2c_vc5_s007a9f30*)(t1090))->s13((int)(t1085));
        }
        return t1085;
    }
};
// @ 0x007a9f30
extern "C" bool __fastcall TextureManagerInit(TextureManagerImpl* self, int dummy)
{
    if ((unsigned char)self->mIsInitialized == 0) {
        int v_l28[7];
        self->mIsInitialized = (unsigned char)(1);
        *(int*)&self->mInvalidRaster = (int)((int(__cdecl*)(...))&FUN_00761b40)();
        *(int*)&self->mLoadingRaster = (int)((int(__cdecl*)(...))&FUN_00761c00)();
        if (((int)((int)(*(int*)g_015fd918))) != 0) {
            int v_l32;
            if ((unsigned char)((int)((il2c_vc0_s007a9f30*)(((int)((int)(*(int*)g_015fd918)))))->s9(42205256, (int)(((int)((int)&v_l32))))) != (unsigned char)0) {
                if (*(unsigned short*)((char*)v_l32 + 18) == 9) {
                    self->mCurrentMipLodSetting = (int)(((int)(*(int*)((int)((EA::Variant*)v_l32)->GetInt()))));
                }
            }
        }
        *(int*)((char*)self + 212) = (int)self;
        int t1025 = (int)EA::Hash::FNV1_String8((char const *)g_0140e174, (unsigned int)(-2128831035), 1);
        int nn1 = (int)(((int)(*(int*)(((il2c_m1_007a9f30*)((int)((int)self + 24)))->f_s007a9f30(1, t1025, (int)self)))));
        if (((int)((C_011ef750_s007a9f30*)nn1)->FUN_011ef750(2, 0, (unsigned int)(((int)((int)&v_l28))))) != 0) {
            *(int*)((char*)(((int)((v_l28[0]))))) = (int)((int)&FUN_007f7fff);
            int t1056 = *(int*)((int)self + 24);
            if ((unsigned char)(*(unsigned char*)((char*)t1056 + 4) & 1) == 0) {
                ((il2c_vc3_s007a9f30*)(int)SP::TextureManager())->s13(t1056);
            }
            ((C_011ef880_s007a9f30*)(((int)(*(int*)t1056))))->FUN_011ef880((unsigned int)(((int)((int)&v_l28))));
        }
        int t1071 = (int)EA::Hash::FNV1_String8((char const *)g_0140e18c, (unsigned int)(-2128831035), 1);
        int nn2 = (int)(((int)(*(int*)(((il2c_m2_007a9f30*)((int)((int)self + 28)))->f_s007a9f30(1, t1071, (int)self)))));
        if (((int)((C_011ef750_s007a9f30*)nn2)->FUN_011ef750(2, 0, (unsigned int)(((int)((int)&v_l28))))) != 0) {
            *(int*)((char*)(((int)((v_l28[0]))))) = (int)((int)&FUN_00806464);
            int t1101 = *(int*)((int)self + 28);
            if ((unsigned char)(*(unsigned char*)((char*)t1101 + 4) & 1) == 0) {
                ((il2c_vc6_s007a9f30*)(int)SP::TextureManager())->s13(t1101);
            }
            ((C_011ef880_s007a9f30*)(((int)(*(int*)t1101))))->FUN_011ef880((unsigned int)(((int)((int)&v_l28))));
        }
        return (bool)((unsigned char)(unsigned char)(1));
    }
    return (bool)((unsigned char)false);
}

// retail thiscall member declared here with its address
struct JobRef { cJob* mpObject; JobRef& operator=(const JobRef& rhs); };  // 0x00630540

struct LocalJobRef {
    cJob* mp;
    LocalJobRef() : mp(0) {}
    ~LocalJobRef() { if (mp) mp->Release(); }
    LocalJobRef& operator=(cJob* q) { if (mp) { cJob* old = mp; mp = q; old->Release(); } return *this; }
};

// @ 0x007aa0d0
bool __fastcall AddTextureLoadDependencyImpl(TextureManagerImpl* self, int dummy, JobSlotGroup* slots, void* mgr)
{
    (void)dummy;
    cTextureInstanceInternal* inst = slots ? (cTextureInstanceInternal*)((char*)slots - 8) : 0;
    if (inst->mFlags & 1) return true;
    cJob* dep = inst->mLoadCompleteJob.get();
    if (dep) {
        ((cJob*)mgr)->AddWeakDependency(dep);
        return true;
    }
    LocalJobRef job;
    void* jm = SP::GetJobManager();
    job = 0;
    if (((FnB1)VT(jm)[4])(jm, &job)) {
        self->mMutex.Lock(g_MutexAttribute);
        if (!inst->mLoadCompleteJob.get() && !(inst->mFlags & 1))
            *(JobRef*)&inst->mLoadCompleteJob = *(const JobRef*)&job;
        self->mMutex.Unlock();
        if (!(inst->mFlags & 1)) {
            cJob* d = inst->mLoadCompleteJob.get();
            if (!d) return false;
            ((cJob*)mgr)->AddWeakDependency(d);
        }
        return true;
    }
    return false;
}

// The raster resource that a texture instance is made from, and a counted reference to it.
struct TextureResource {
    virtual void AddRef();
    virtual void Release();
    int mRefCount;
    TextureKey mKey;   // +0x08
    int mReserved14;
    Raster* mpRaster;  // +0x18
};
struct TextureResourceRef {
    TextureResource* mpObject;
    TextureResourceRef() : mpObject(0) {}
    ~TextureResourceRef() { if (mpObject) mpObject->Release(); }
    TextureResource* operator->() const { return mpObject; }
    TextureResource** AsPointerArgument()
    {
        if (mpObject) {
            TextureResource* const old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
    void swap(TextureResourceRef& other)
    {
        TextureResource* const object = other.mpObject;
        other.mpObject = mpObject;
        mpObject = object;
    }
    TextureResource* Detach()
    {
        TextureResource* const object = mpObject;
        mpObject = 0;
        return object;
    }
    void Attach(TextureResource* object)
    {
        TextureResource* const old = mpObject;
        mpObject = object;
        if (old)
            old->Release();
    }
};
struct ScopedMutexInline_7aa200 {
    Mutex& mMutex;
    ScopedMutexInline_7aa200(Mutex& mutex) : mMutex(mutex) { mMutex.Lock(g_MutexAttribute); }
    ~ScopedMutexInline_7aa200() { mMutex.Unlock(); }
};

// @ 0x007aa200
// Loads a texture instance's resource again; the old resource is put back if that fails.
bool TextureManagerImpl::ReloadTextureResource(SP::cTextureInstance* texture)
{
    SP::cTextureInstanceInternal* const instance = static_cast<SP::cTextureInstanceInternal*>(texture);
    if (instance->mResource.mpObject) {
        TextureKey key(((TextureResource*)instance->mResource.mpObject)->mKey);
        TextureResourceRef& resource = (TextureResourceRef&)instance->mResource;
        TextureResourceRef saved;
        saved.swap(resource);
        if (((ResourceManagerInterface*)SP::ResourceManager())->GetResource(&key, (int)resource.AsPointerArgument(), 0, 0, 0, 0)) {
            {
                ScopedMutexInline_7aa200 lock(mMutex);
                instance->mRaster = resource->mpRaster;
            }
            return true;
        }
        resource.Attach(saved.Detach());
    }
    return false;
}

#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
struct il2c_vc0_s007aa320 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s007aa320 {
    virtual void s0(); virtual void s1();
};
#pragma intrinsic(_InterlockedExchangeAdd)
// @ 0x007aa320
void JobSlots::Clear()
{
    int t1002 = (int)this;
    int t1003 = *(int*)((char*)t1002 + 4);
    if (t1003 != 0) {
        *(int*)((char*)t1002 + 4) = 0;
        ((SP::cJob*)t1003)->Release();
    }
    int t1007 = *(int*)t1002;
    if (t1007 != 0) {
        int t1008 = t1007 + 16;
        *(int*)t1002 = 0;
        _InterlockedDecrement((long volatile*)(t1008));
        if (((int)_InterlockedExchangeAdd((long volatile*)(t1008), (long)(0))) < 1) {
            _InterlockedIncrement((long volatile*)(t1008));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1008), (long)(0));
        }
    }
    int t1019 = *(int*)((char*)t1002 + 8);
    if (t1019 != 0) {
        *(int*)((char*)t1002 + 8) = 0;
        ((il2c_vc0_s007aa320*)t1019)->s1();
    }
    int t1025 = *(int*)((char*)t1002 + 12);
    if (t1025 != 0) {
        *(int*)((char*)t1002 + 12) = 0;
        ((il2c_vc1_s007aa320*)t1025)->s1();
        return;
    }
}

struct il2c_vc0_s007aa3a0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s007aa3a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5(int);
};
struct il2c_vc2_s007aa3a0 {
    virtual void s0();
    virtual int s1();
};
// @ 0x007aa3a0
char JobSlots::Transfer(int param_2)
{
    int t1005 = *(int*)((char*)this + 12);
    if (t1005 != 0) {
        int t1006 = (int)this + 8;
        if (*(int*)((char*)this + 8) == 0) {
            int t1007 = *(int*)t1006;
            if (t1007 != 0) {
                *(int*)t1006 = 0;
                ((il2c_vc0_s007aa3a0*)t1007)->s1();
            }
            ((il2c_vc1_s007aa3a0*)t1005)->s5(t1006);
        }
    }
    int t1019 = *(int*)((char*)this + 12);
    if (t1019 != 0) {
        *(int*)((char*)this + 12) = 0;
        ((il2c_vc2_s007aa3a0*)t1019)->s1();
    }
    int t1024 = *(int*)((char*)this + 8);
    if (t1024 != 0) {
        int t1025 = *(int*)((char*)t1024 + 24);
        if (t1025 != 0) {
            int t1026 = (int)param_2;
            int t1027 = *(int*)((char*)t1026 + 36);
            int t1028 = *(int*)((char*)t1026 + 32);
            *(int*)((char*)t1026 + 32) = t1025;
            *(int*)((char*)t1026 + 36) = 0;
            if (t1027 != 0) {
                t1026 = (int)((int (__cdecl*)(int))(t1027))(t1028);
            }
            return true;
        }
    }
    return false;
}

// @ 0x007aa430
void TextureManagerImpl::FinishBackgroundLoad(cTextureAsyncInfo* pInfo)
{
    TextureManagerImpl* const self = this;
    JobSlotGroup* slots = (JobSlotGroup*)pInfo;
    JobObject* job = (JobObject*)slots->mSlot0;
    if (!(job->mState0C & 1)) {
        void* ed = slots->mSlot1;
        void* p = 0;
        if (ed) {
            ((cJob*)ed)->Wait();
            p = *((void**)slots->mSlot1 + 8);
        }
        if (p) {
            if (!(job->mFlags28 & 4)) {
                int sub = *((int*)p + 1);
                if ((sub & 0x1f) == 8) {
                    void* r = *((void**)p + 2);
                    ((void(__stdcall*)(void*, int))VT(r)[11])(r, self->mCurrentMipLodSetting);
                }
            }
            job->mField08 = p;
            _ReadWriteBarrier();
            void* nv = slots->mSlot2;
            void* ov = job->mField24;
            if (nv != ov) {
                AddRef(nv);
                job->mField24 = nv;
                Release(ov);
            }
            if (!(job->mFlags28 & 8)) {
                void* t = slots->mSlot2;
                SetCachingType(5, t ? (void*)((FnI1)(*(void***)t)[3])(t, 0x355d6f5) : (void*)0);
            }
        } else {
            void* inv = self->mInvalidRaster;
            job->mState0C |= 4;
            job->mField08 = inv;
        }
        job->mState0C |= 1;
    }
    void* r = job->mField2C;
    if (r) {
        ((cJob*)r)->Resume();
        r = job->mField2C;
        if (r) { job->mField2C = 0; ((cJob*)r)->Release(); }
    }
    ((JobSlots*)slots)->Clear();
}

struct V04_s007aa530 { virtual void v0(); virtual int Release(); };
struct V00_s007aa530 { virtual void AddRef(); };
struct V34_s007aa530 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void Touch(int entry); };
struct V58_s007aa530 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void Extract(int key, int result, int a, int b); };
struct V18_s007aa530 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual int Post(int id, int message, int a, int b); };
// the raster the dispatch holds while it extracts; released on the way out
struct RasterHolder_s007aa530 {
    int m0;
    __forceinline RasterHolder_s007aa530() { m0 = 0; }
    __forceinline ~RasterHolder_s007aa530()
    {
        int held = m0;
        if (held != 0)
            ((V04_s007aa530*)held)->Release();
    }
};
// @ 0x007aa530
void __fastcall DispatchExtractTexture(TextureJob* self, int dummy, int a1, int a2, int a3, int a4)
{
    RasterHolder_s007aa530 raster;
    char* job = (char*)self;
    int entry = *(int*)(job + 8);
    int key;
    if (entry != 0) {
        if ((unsigned char)(*(unsigned char*)(entry + 4) & 1) == 0)
            ((V34_s007aa530*)SP::TextureManager())->Touch(entry);
        key = *(int*)entry;
    } else {
        key = *(int*)(job + 12);
    }
    V58_s007aa530* manager = (V58_s007aa530*)SP::TextureManager();
    int held = raster.m0;
    if (held != 0) {
        V04_s007aa530* __restrict old = (V04_s007aa530*)held;
        raster.m0 = 0;
        _ReadWriteBarrier();
        old->Release();
    }
    manager->Extract(key, (int)&raster.m0, 0, 0);
    int texture = *(int*)(job + 16);
    int result = raster.m0;
    if ((unsigned char)(*(unsigned char*)(texture + 56) & 1) != 0) {
        int previous = *(int*)(texture + 8);
        if (previous != 0)
            ((V04_s007aa530*)previous)->Release();
    }
    *(int*)(texture + 8) = result;
    if (result != 0)
        ((V00_s007aa530*)result)->AddRef();
    *(int*)(texture + 56) |= 1;
    *(int*)(*(int*)(job + 16) + 32) = key;
    V18_s007aa530* server = (V18_s007aa530*)SP::MessageServer();
    int message = *(int*)(job + 16);
    server->Post(*(int*)(message + 48), message, 0, 0);
}

// @ 0x007aa620
Empty16::Empty16()
{
    a = 0; b = 0; c = 0; d = 0;
    Empty16Check(0);
}

struct IRefObj { virtual void AddRef(); virtual void Release(); };
struct VtMember { IRefObj* p; ~VtMember() { if (p) p->Release(); } };
struct JobRefMember { void* p; ~JobRefMember() { if (p) ((cJob*)p)->Release(); } };
struct AtomObj { char pad[0x10]; volatile long rc; };
struct AtomMember {
    AtomObj* p;
    ~AtomMember() {
        if (p) {
            volatile long* rc = &p->rc;
            _InterlockedDecrement(rc);
            if (_InterlockedExchangeAdd(rc, 0) < 1)
                _InterlockedIncrement(rc);
            else
                _InterlockedExchangeAdd(rc, 0);
        }
    }
};
struct JobSlotGroupObj { AtomMember m0; JobRefMember m1; VtMember m2; VtMember m3; ~JobSlotGroupObj(); };
// @ 0x007aa660 ??1JobSlotGroupObj@@QAE@XZ
JobSlotGroupObj::~JobSlotGroupObj() {}

static const unsigned int kRasterTypeId = 0x20003;

struct IntHashIter { void* node; void** bucket;
    IntHashIter(void* n, void** b) : node(n), bucket(b) {} };
struct IntHashInsertResult { IntHashIter first; unsigned char second; IntHashInsertResult() : first(0, 0) {} };

// @ 0x007aa710
IntHashInsertResult* IntHashTable::DoInsertValue(IntHashInsertResult* out, int* key, true_type)
{
    unsigned k = (unsigned)*key;
    unsigned idx = k % mBucketCount;
    void** bucket = &mTable[idx];
    void* node = *bucket;
    while (node) {
        if (k == *(unsigned*)node) {
            out->first = IntHashIter(node, bucket);
            out->second = 0;
            return out;
        }
        node = *(void**)((char*)node + 4);
    }
    RehashResult rr;
    mPolicy.Needed(&rr, mBucketCount, mCount, 1);
    void* n = operator new[](8, "Graphics", 0, 0, kEastlAllocFile, 0xd1);
    if (n) *(unsigned*)n = *key;
    *(void**)((char*)n + 4) = 0;
    if (rr.doRehash) {
        idx = k % rr.newBucketCount;
        Rehash(rr.newBucketCount);
    }
    *(void**)((char*)n + 4) = mTable[idx];
    mTable[idx] = n;
    mCount++;
    out->first = IntHashIter(n, &mTable[idx]);
    out->second = 1;
    return out;
}

// @ 0x007aa800
TextureInstanceNode* cNodeAllocator::Create()
{
    do {
        if (this->mpHeadChunk) {
            TextureInstanceNode* p = this->mpHeadChunk;
            this->mpHeadChunk = p->mpNext;
            p->mPrevOrReserved = 0;
            p->mpNext = 0;
            p->mRaster = 0;
            p->mFlags0c = 0;
            _InterlockedExchange(&p->mRef, 1);
            p->mKey[0] = 0;
            p->mKey[1] = 0;
            p->mKey[2] = 0;
            p->mResource = 0;
            _ReadWriteBarrier();
            p->mLoadJob = 0;
            return p;
        }
    } while (((FixedAllocatorBase*)this)->AddCore(0, 0));
    return 0;
}

// @ 0x007aa850
void DequeMap::PushBack(int* value)
{
    int* self = (int*)this;
    int v = *value;
    if (((self[9] - *self) >> 2) + 1 >= self[1])
        ((DequeMap*)self)->InsertAt(1, 1);
    int* buf = (int*)operator new[](0x100, "Graphics", 0, 0, kEastlAllocFile, 0xd1);
    *(int*)(self[9] + 4) = (int)buf;
    if (self[6]) *(int*)self[6] = v;
    int t = self[9];
    self[9] = t + 4;
    self[7] = *(int*)(t + 4);
    self[8] = self[7] + 0x100;
    self[6] = self[7];
}

// @ 0x007aaa00
struct AtomicRefPtrSlot { void Assign(void* p); }; // 0x00576650
struct IRefCounted { virtual void AddRef(); virtual void Release(); virtual void Release2(); };
struct ExtractJobHolder {
    RefWrapper* p;
    ExtractJobHolder(RefWrapper* q) : p(q) { if (p) ((IRefCounted*)p)->AddRef(); }
    ~ExtractJobHolder() { if (p) ((IRefCounted*)p)->Release(); }
};
static __forceinline AsyncTextureInstance* InitExtractInstance(void* m, int kind)
{
    AsyncTextureInstance* j = (AsyncTextureInstance*)m;
    j->mId = kind;
    j->mpVtable = (void*)vtbl_UI_BehaviorMessage;
    _InterlockedExchange((volatile long*)&j->mRefCount, 0);
    j->mpVtable = (void*)vtbl_SlotMessage;
    j->mField38 = 0;
    return j;
}
static __forceinline RefWrapper* InitExtractRef(void* m)
{
    RefWrapper* kp = (RefWrapper*)m;
    kp->mpVtable = (void*)vtbl_ExtRefA;
    _InterlockedExchange((volatile long*)&kp->mRefCount, 0);
    kp->mpVtable = (void*)vtbl_ExtRefB;
    kp->mpRef8 = 0;
    kp->mpRaster = 0;
    kp->mpInstance = 0;
    return kp;
}
struct IExtractOwner {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13(void* pSlot);
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual bool Slot22(void* a, void* b, int c, int d);
};

struct il2c_vc0_s007aaa00 {
    virtual void s0();
};
struct il2c_vc1_s007aaa00 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s007aaa00 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc3_s007aaa00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(int, int, int);
};
struct il2c_vc4_s007aaa00 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s007aaa00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13(int);
};
struct il2c_vc6_s007aaa00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual bool s22(int, int, int, int);
};
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb844[];
extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013eb90c[];
extern "C" unsigned char g_0140faa8[];
extern "C" unsigned char g_0140fab8[];
namespace SP { extern "C" void* Renderer_0067dd50(); }  // 0x0067dd50
int __cdecl FUN_00f473a0(...);
struct G0_007aaa00 {
    int v_l4012;
    __forceinline G0_007aaa00(int t1025) {
        int t1028;
        v_l4012 = (int)(t1025);
        if (t1025 != (int)(0)) {
            t1028 = (int)(t1025);
            ((il2c_vc0_s007aaa00*)(t1028))->s0();
        }
    }
    __forceinline ~G0_007aaa00() {
        ((il2c_vc4_s007aaa00*)(((int)((v_l4012)))))->s1();
    }
};
// @ 0x007aaa00 ?Extract@TextureJob@@QAE_NPAUJobSlotGroup@@PAXHH@Z
bool TextureJob::Extract(JobSlotGroup* slots, void* refArg, int flag, int kind)
{
    int t1008, t1016, t1025, t1047;
    int v_l56[11];
    if ((int)slots != 0) {
        t1008 = (int)slots + (-8);
    } else {
        t1008 = 0;
    }
    if ((unsigned char)flag != (unsigned char)0) {
        int t1009 = (int)kind;
        if (t1009 == 0) {
            t1009 = 86124109;
        }
        int t1010 = (int)operator new[](64, (char const *)g_013eb8a4, 0, 0, (char const *)0, 0);
        if (t1010 != 0) {
            *(int*)((char*)t1010 + 48) = t1009;
            *(int*)t1010 = (int)g_013eb90c;
            int t1013 = t1010 + 4;
            _InterlockedExchange((long volatile*)(t1013), (long)0);
            *(int*)t1010 = (int)g_013eb844;
            *(int*)((char*)t1010 + 56) = 0;
            t1016 = t1010;
        } else {
            t1016 = 0;
        }
        *(int*)((char*)t1016 + 16) = *(int*)((char*)t1008 + 32);
        int t1018 = *(int*)((char*)t1008 + 24);
        *(int*)((char*)t1016 + 24) = t1018;
        int t1019 = (int)operator new[](20, (char const *)g_013eb8a4, 0, 0, (char const *)0, 0);
        if (t1019 != 0) {
            *(int*)t1019 = (int)g_0140faa8;
            int t1022 = t1019 + 4;
            _InterlockedExchange((long volatile*)(t1022), (long)0);
            *(int*)t1019 = (int)g_0140fab8;
            *(int*)((char*)t1019 + 8) = 0;
            *(int*)((char*)t1019 + 12) = 0;
            *(int*)((char*)t1019 + 16) = 0;
            t1025 = t1019;
        } else {
            t1025 = 0;
        }
        G0_007aaa00 o0(t1025);
        int t1033 = *(int*)((char*)t1025 + 16);
        if (t1016 != t1033) {
            ((il2c_vc1_s007aaa00*)t1016)->s1();
            *(int*)((char*)t1025 + 16) = t1016;
            if (t1033 != 0) {
                ((il2c_vc2_s007aaa00*)t1033)->s2();
            }
        }
        ((cAtomicRefPtr*)(((int)(t1025 + 8))))->operator=((cAtomicRefObject *)slots);
        *(int*)((char*)t1025 + 12) = 0;
        (v_l56[1]) = 0;
        (*(unsigned char*)&v_l56[2]) = 1;
        (v_l56[3]) = 0;
        (v_l56[4]) = 0;
        (v_l56[5]) = 0;
        (v_l56[6]) = 0;
        (v_l56[7]) = 0;
        (v_l56[8]) = 0;
        (v_l56[9]) = 0;
        (v_l56[10]) = 0;
        (v_l56[0]) = 4;
        ((il2c_vc3_s007aaa00*)SP::Renderer_0067dd50())->s30(t1025, 0, (int)((int)((int)&v_l56)));
        return (bool)(1);
    }
    if ((unsigned char)(*(unsigned char*)((char*)t1008 + 12) & 1) == 0) {
        int ab1 = (int)(t1008 + 8); int& ar1 = ab1;
        ((il2c_vc5_s007aaa00*)this)->s13((int)ar1);
    }
    return (bool)((unsigned char)((bool)((il2c_vc6_s007aaa00*)this)->s22((int)((int)(*(int*)((char*)t1008 + 8))), (int)refArg, 0, 0)));
}

// ---- what 0x007aabb0 builds ----
struct AtomicCount_007aabb0 {
    volatile long mnValue;
    __forceinline AtomicCount_007aabb0(long value) { _InterlockedExchange(&mnValue, value); }
    __forceinline long GetValue() { return _InterlockedExchangeAdd(&mnValue, 0); }
    __forceinline void Increment() { _InterlockedIncrement(&mnValue); }
    __forceinline void Decrement() { _InterlockedDecrement(&mnValue); }
};
// The message sent when the raster is read back: the payload is constructed first and laid out after the interface.
struct ReadBackData {
    uint32_t mData08, mData0c;
    int      mField10;
    uint32_t mData14;
    int      mField18;
    uint32_t mData1c[5];
    uint32_t mMessageID;                  // +0x30
    uint32_t mData34;
    __forceinline ReadBackData(uint32_t messageID) : mMessageID(messageID) {}
};
struct ReadBackInterface {
    virtual void Slot0();
    virtual void AddRef();
    virtual void Release();
    AtomicCount_007aabb0 mnRefCount;      // +0x04
    __forceinline ReadBackInterface() : mnRefCount(0) {}
};
struct ReadBackMessage : ReadBackData, ReadBackInterface {
    uint32_t mField38, mField3c;
    __forceinline ReadBackMessage(uint32_t messageID) throw() : ReadBackData(messageID), mField38(0) {}
    virtual void Slot0();
};
struct ReadBackMessagePtr {
    ReadBackMessage* mpObject;
    __forceinline ReadBackMessagePtr() : mpObject(0) {}
    __forceinline ReadBackMessagePtr& operator=(ReadBackMessage* message)
    {
        if (message != mpObject) {
            ReadBackMessage* const old = mpObject;
            message->AddRef();
            mpObject = message;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct PooledObject_007aabb0 {
    char pad0[8];
    AtomicCount_007aabb0 mnRefCount;      // +0x08
    __forceinline void Release()
    {
        mnRefCount.Decrement();
        if (mnRefCount.GetValue() < 1)
            mnRefCount.Increment();       // last reference: the object is pooled, not freed
        else
            mnRefCount.GetValue();
    }
};
struct PooledPtr_007aabb0 {
    PooledObject_007aabb0* mpObject;
    __forceinline PooledPtr_007aabb0() : mpObject(0) {}
    __forceinline void Reset()
    {
        PooledObject_007aabb0* const old = mpObject;
        if (old) {
            mpObject = 0;
            old->Release();
        }
    }
};
// The request handed to the renderer (0x14 bytes).
struct ReadBackJobBase {
    virtual void AddRef();
    virtual void Release();
    AtomicCount_007aabb0 mnRefCount;      // +0x04
    __forceinline ReadBackJobBase() : mnRefCount(0) {}
};
struct ReadBackJob : ReadBackJobBase {
    virtual void AddRef();
    PooledPtr_007aabb0 mpSlots;           // +0x08
    Raster*            mpRaster;          // +0x0c
    ReadBackMessagePtr mpMessage;         // +0x10
    __forceinline ReadBackJob() throw() : mpRaster(0) {}
};
struct ReadBackJobPtr {
    ReadBackJob* mpObject;
    __forceinline ReadBackJobPtr(ReadBackJob* job) : mpObject(job) { if (mpObject) mpObject->AddRef(); }
    __forceinline ~ReadBackJobPtr() { mpObject->Release(); }
    ReadBackJob* operator->() const { return mpObject; }
};
struct ReadBackOptions {
    int  mKind;
    int  mField04;
    bool mFlag08;
    int  mField0c, mField10, mField14, mField18, mField1c, mField20, mField24, mField28;
    __forceinline ReadBackOptions() : mField04(0), mFlag08(true), mField0c(0), mField10(0), mField14(0), mField18(0), mField1c(0), mField20(0), mField24(0), mField28(0) {}
};
// The pixel buffers in memory (0x2c bytes): SPEngine/SPGraphicsModelUtilities.cpp has the constructors of the first two.
struct SpriteGrid_s004328d0 : TextureObjectBase { SpriteGrid_s004328d0(int width, int height) throw(); };   // 0x00432960, no buffer yet
struct SpriteBuffer_s004328d0 : TextureObjectBase { SpriteBuffer_s004328d0(int width, int height); };       // 0x004328d0, 32 bits a pixel
template <class T> struct AutoRefCountI {
    T* mpObject;
    // noalias: it fills the pointer it is given and does not keep its address.  Retail relies on that.
    __declspec(noalias) AutoRefCountI& operator=(T* object);   // 0x004535d0, SPBake/_at_00453250_b.cpp
};
struct PixelBufferPtr : AutoRefCountI<IRefCounted> {
    __forceinline PixelBufferPtr() { mpObject = 0; }
    __forceinline ~PixelBufferPtr() { if (mpObject) mpObject->Release(); }
    __forceinline PixelBufferPtr& operator=(TextureObjectBase* buffer) { AutoRefCountI<IRefCounted>::operator=((IRefCounted*)buffer); return *this; }
    TextureObjectBase* Get() const { return (TextureObjectBase*)mpObject; }
    TextureObjectBase* operator->() const { return Get(); }
    __forceinline TextureObjectBase* Detach() { TextureObjectBase* const buffer = Get(); mpObject = 0; return buffer; }
};
enum PixelFormat { kPixelFormatRGBA = 2, kPixelFormatA8 = 1, kPixelFormatDXT1 = 4, kPixelFormatDXT3 = 5, kPixelFormatDXT5 = 6 };
enum { kD3DFormatA8R8G8B8 = 0x15, kD3DFormatX8R8G8B8 = 0x16, kD3DFormatA8 = 0x1c, kD3DFormatL8 = 0x32,
       kD3DFormatDXT1 = 0x31545844, kD3DFormatDXT3 = 0x33545844, kD3DFormatDXT5 = 0x35545844 };

// @ 0x007aabb0
// Read a raster's pixels back: at once into a new buffer (*out), or later, by a job that sends a message when it is done.
bool TextureManagerImpl::CreateTextureRaster(Raster* raster, void** out, bool async, int messageID)
{
    if (async) {
        if (messageID == 0)
            messageID = 0x522264d;
        ReadBackMessage* const message = new("Graphics", 0, 0, 0, 0) ReadBackMessage(messageID);
        message->mField10 = -1;
        message->mField18 = -1;
        ReadBackJobPtr job(new("Graphics", 0, 0, 0, 0) ReadBackJob);
        job->mpMessage = message;
        job->mpSlots.Reset();
        job->mpRaster = raster;
        ReadBackOptions options;
        options.mKind = 4;
        ((il2c_vc3_s007aaa00*)SP::Renderer_0067dd50())->s30((int)job.mpObject, 0, (int)&options);
        return true;
    }

    PixelBufferPtr buffer;
    const int width = raster->GetWidth();
    const int height = raster->GetHeight();
    rw::graphics::RasterReceiver* const receiver = (rw::graphics::RasterReceiver*)raster;
    const uint32_t size = receiver->D3D9GetMipLevelSize(0);
    switch (raster->m_format) {
    case kD3DFormatA8R8G8B8:
    case kD3DFormatX8R8G8B8:
        buffer = new("Graphics", 0, 0, 0, 0) SpriteBuffer_s004328d0(width, height);
        break;
    case kD3DFormatA8:
    case kD3DFormatL8:
        buffer = new("Graphics", 0, 0, 0, 0) TextureObject(width, height);
        break;
    case kD3DFormatDXT1:
        buffer = new("Graphics", 0, 0, 0, 0) SpriteGrid_s004328d0(width, height);
        buffer->mpBuffer = operator new[](size, "Graphics", 0, 0, 0, 0);
        buffer->mFormat = kPixelFormatDXT1;
        break;
    case kD3DFormatDXT3:
        buffer = new("Graphics", 0, 0, 0, 0) SpriteGrid_s004328d0(width, height);
        buffer->mpBuffer = operator new[](size, "Graphics", 0, 0, 0, 0);
        buffer->mFormat = kPixelFormatDXT3;
        break;
    case kD3DFormatDXT5:
        buffer = new("Graphics", 0, 0, 0, 0) SpriteGrid_s004328d0(width, height);
        buffer->mpBuffer = operator new[](size, "Graphics", 0, 0, 0, 0);
        buffer->mFormat = kPixelFormatDXT5;
        break;
    }
    if (buffer.mpObject) {
        receiver->FillSpriteTexture(buffer->mpBuffer, size, 0);
        *out = buffer.Detach();
        return true;
    }
    return false;
}

// @ 0x007aaf90
void TextureManagerImpl::UnregisterArena(void* pArena)
{
    Mutex& mtx = mArenaMutex;
    mtx.Lock(g_MutexAttribute);
    ((ArenaSet*)&mTextureArenas)->erase(pArena);
    mtx.Unlock();
}

// @ 0x007aafc0
void TextureManagerImpl::StallFinishBackgroundLoad(cTextureAsyncInfo* pInfo)
{
    EA::AutoRefCount<cJob>& future = *(EA::AutoRefCount<cJob>*)&pInfo->mLoad;
    if (future.get() == 0) {
        FinishBackgroundLoad(pInfo);
        return;
    }
    EA::AutoRefCount<cJob> load(future);
    EA::AutoRefCount<cJob> job(load);
    mMutex.Unlock();
    job->Wait();
    mMutex.Lock(g_MutexAttribute);
    if (future.get() == job.get()) {
        FinishBackgroundLoad(pInfo);
        return;
    }
}

// @ 0x007ab090
void cLoadQueue::ClearEntries()
{
    cTextureAsyncInfo* p = mEntry;
    int n = 4;
    do {
        if (p->mTexture != 0) {
            cJob* pJob = *(cJob**)&p->mLoad;
            if (pJob != 0)
                pJob->Cancel(1);
            ((JobSlots*)p)->Clear();
        }
        p = p + 1;
    } while (--n != 0);
    mQueue.clear();
}

struct PoolRehashPolicy { void GetRehashRequired(unsigned char* out, int bucketCount, int elementCount, int elementAdd); };   // 0x00921440
// @ 0x007ab0d0
TextureInstanceMap::InsertResult TextureInstanceMap::DoInsertValue(const TextureValue& value, true_type)
{
    const uint32_t c = value.first.mInstance ^ value.first.mGroup;
    uint32_t n = c % mnBucketCount;
    TextureNode** pBucket = mpBucketArray + n;
    TextureNode* pNode = *pBucket;
    bool found = false;
    while (pNode != 0) {
        if (value.first.mInstance == pNode->key.mInstance &&
            value.first.mType == pNode->key.mType &&
            value.first.mGroup == pNode->key.mGroup) {
            found = true;
            break;
        }
        pNode = pNode->pNext;
    }
    if (!found) {
    MapRehashResult bRehash;
    ((PoolRehashPolicy*)&mRehashPolicy)->GetRehashRequired((unsigned char*)&bRehash, mnBucketCount, mnElementCount, 1);
    TextureNode* pNew = (TextureNode*)operator new[](0x14, "Graphics", 0, 0, gTextureAllocFile, 0xd1);
    if (pNew != 0) {
        pNew->key = value.first;
        pNew->pInstance = value.second;
    }
    pNew->pNext = 0;
    if (bRehash.first) {
        n = c % bRehash.second;
        DoRehash(bRehash.second);
    }
    pNew->pNext = mpBucketArray[n];
    mpBucketArray[n] = pNew;
    ++mnElementCount;
    return InsertResult(pNew, (void**)(mpBucketArray + n), true);
    }
    return InsertResult(pNode, (void**)pBucket, false);
}

// @ 0x007ab2f0
extern "C" void TextureManagerDtorStub(void)
{
    // PARTIAL: ~cTextureManager with EH frame and refcount releases.
}

void    __cdecl DestroyRaster_7ab460(void* p);                                  // 0x00761110
struct TextureListNode_7ab460 {
    TextureListNode_7ab460* mpNext; TextureListNode_7ab460* mpPrev;
    char pad_08[0x1c];
    TexMgrIfaceRef mRaster;      // +0x24
    int pad_28;
    TexMgrJobRef mJob;           // +0x2c
    static __forceinline void operator delete(void* p) { *(void**)p = g_TextureNodeFreeList; g_TextureNodeFreeList = p; }
    __forceinline void Remove() { TextureListNode_7ab460* const prev = mpPrev; TextureListNode_7ab460* const next = mpNext; prev->mpNext = next; next->mpPrev = prev; mpPrev = mpNext = 0; }
};
static __forceinline void ReleaseTexture_7ab460(char*& ref)
{
    char* p = ref;
    if (p != 0) {
        ref = 0;
        volatile long* rc = (volatile long*)(p + 8);
        _InterlockedDecrement(rc);
        if (_InterlockedExchangeAdd(rc, 0) < 1)
            _InterlockedIncrement(rc);
        else
            _InterlockedExchangeAdd(rc, 0);
    }
}
// @ 0x007ab460
bool SP::cTextureManager::Shutdown()
{
    TextureManagerImpl* const self = (TextureManagerImpl*)this;
    if (self->mIsInitialized) {
    ReleaseTexture_7ab460(*(char**)&self->mPlaceholderSpecGlossMap);
    ReleaseTexture_7ab460(*(char**)&self->mPlaceholderNormalMap);
    self->mLoadQueue.ClearEntries();
    self->mIsInitialized = false;
    TextureListNode_7ab460* it = (TextureListNode_7ab460*)self->mTextureInstances.mpNext;
    TextureListNode_7ab460* const head = (TextureListNode_7ab460*)&self->mTextureInstances;
    while (it != head) {
        struct Step { static __forceinline TextureListNode_7ab460* Next(TextureListNode_7ab460*& p) { TextureListNode_7ab460* const old = p; p = p->mpNext; return old; } };
        TextureListNode_7ab460* const node = Step::Next(it);
        node->Remove();
        node->~TextureListNode_7ab460(); TextureListNode_7ab460::operator delete(node);
    }
    TextureInstanceMap& map = self->mTextureInstanceMap;
    map.DoFreeNodes(map.mpBucketArray, map.mnBucketCount);
    map.mnElementCount = 0;
    for (TextureListNode_7ab460* p = head->mpNext; p != head; ) {
        TextureListNode_7ab460* const next = p->mpNext;
        p->mpPrev = 0;
        p->mpNext = 0;
        p = next;
    }
    head->mpPrev = head;
    head->mpNext = head;
    self->mUpdateCursor.mpNode = 0;
    if (self->mInvalidRaster != 0) {
        DestroyRaster_7ab460(self->mInvalidRaster);
        self->mInvalidRaster = 0;
    }
    if (self->mLoadingRaster != 0) {
        DestroyRaster_7ab460(self->mLoadingRaster);
        self->mLoadingRaster = 0;
    }
    return true;
    }
    return false;
}

// @ 0x007ab5f0
struct ScopedMutexInline {
    Mutex* mpMutex;
    ScopedMutexInline(Mutex& m) : mpMutex(&m) { mpMutex->Lock(g_MutexAttribute); }
    ~ScopedMutexInline() { mpMutex->Unlock(); }
};
bool TextureManagerImpl::HasTexture(TextureKey key)
{
    ScopedMutexInline lock(mMutex);
    TextureInstanceMap& map = mTextureInstanceMap;
    key.mType = 0;
    HashIterator it = map.find(key);
    TextureNode** end = &map.mpBucketArray[map.mnBucketCount];
    HashIterator e;
    e.mpNode = *end;
    e.mpBucket = (void**)end;
    if (it.mpNode != e.mpNode)
        return true;
    ResourceManagerInterface* mgr = (ResourceManagerInterface*)SP::ResourceManager();
    key.mType = 0x2f4e681c;
    return mgr->GetResource(&key, 0, 0, 0, 0, 0) != 0;
}

// @ 0x007ab6c0
bool TextureManagerImpl::ReloadTexture(TextureKey key)
{
    TextureInstanceMap& map = mTextureInstanceMap;
    key.mType = 0;
    HashIterator it = map.find(key);
    if (it.mpNode != map.mpBucketArray[map.mnBucketCount]) {
        void* pInstance = ((TextureNode*)it.mpNode)->pInstance;
        void* pArg = pInstance != 0 ? (char*)pInstance + 8 : 0;
        return ((TextureManagerVfn68)(*(void***)this)[0x68 / 4])(this, pArg);
    }
    return false;
}

// @ 0x007ab730
void SP::cTextureManager::RegisterArenaContents(SP::cArenaResource* pArena)
{
    TextureManagerImpl* const self = (TextureManagerImpl*)this;
    ScopedMutexInline lock(self->mArenaMutex);
    bool hasRaster = false;
    const int numObjects = pArena->mData->GetNumExportedObjects();
    for (int i = 0; i < numObjects; ++i) {
        rw::core::arena::ArenaExportedObject object;
        pArena->mData->GetExportedObjectByIndex(i, &object);
        if (object.typeId == kRasterTypeId) {
            hasRaster = true;
            break;
        }
    }
    if (hasRaster) {
        IntHashInsertResult result;
        reinterpret_cast<IntHashTable&>(self->mTextureArenas).DoInsertValue(&result, reinterpret_cast<int*>(&pArena), IntHashTable::true_type());
    }
}

bool JobLoadCompleteCallback(SP::cJob& job, void* pTextureAsyncInfo);  // 0x007aa8d0, calls JobLoadComplete (0x007aa3a0)

inline void SP::cJob::SetThreadAffinity(unsigned int affinity) { mThreadAffinity = affinity; }
inline void SP::cJob::SetCallback(bool (__cdecl* pCallback)(SP::cJob&, void*), void* pData)
{
    mpCallback = reinterpret_cast<void (*)()>(pCallback);
    mpCallbackData = pData;
}

static inline void AddRequestDependency(cJob* pJob, EA::ResourceMan::IAsyncRequest* pRequest)
{
    if (pRequest) {
        SP::cAsyncResourceRequest* const pResourceRequest = static_cast<SP::cAsyncResourceRequest*>(pRequest->AsInterface(static_cast<EA::COM::InterfaceId>(0x3a212ac)));
        if (pResourceRequest)
            pJob->AddWeakDependency(pResourceRequest->GetJob());
    }
}

// @ 0x007ab860
bool SP::cTextureAsyncInfo::Setup(SP::cTextureAsyncQueueEntry const& from)
{
    if (!from.mTexture)
        return false;

    EA::AutoRefCount<cJob> asyncJob;
    if (!static_cast<SP::cIJobManager*>(SP::GetJobManager())->CreateJob(asyncJob.AsPPTypeParam()))
        return false;

    EA::AutoRefCount<cJob>& load = reinterpret_cast<EA::AutoRefCount<cJob>&>(mLoad);
    load.Reset();
    reinterpret_cast<RefPtrSlot&>(mTexture).Assign(reinterpret_cast<int*>(from.mTexture));

    Key key = mTexture->mKey;
    key.mType = 0x2f4e681c;
    SP::ResourceManager()->GetResourceAsync(key, mRequest.AsPPTypeParam(), mResource.AsPPTypeParam(), 0, 0, 0, 0, 0);
    AddRequestDependency(asyncJob, mRequest);

    load = EA::AutoRefCount<cJob>(asyncJob);
    asyncJob->SetThreadAffinity(0x80000000);
    asyncJob->SetCallback(JobLoadCompleteCallback, this);
    asyncJob->Resume();
    return true;
}

// @ 0x007aba40
void cLoadQueue::Update()
{
    // PARTIAL: drain load queue.
}

struct il2c_bv16_s007abae0 { int d0, d1, d2, d3; il2c_bv16_s007abae0() {} il2c_bv16_s007abae0(const il2c_bv16_s007abae0& o) : d0(o.d0), d1(o.d1), d2(o.d2), d3(o.d3) {} };
// @ 0x007abae0
void cLoadQueueStub::Schedule(void* pKey)
{
    int v_l16[4];
    int t1 = (int)this + 92;
    int t2 = (int)this + 76;
    ((void (__cdecl*)(unsigned int, il2c_bv16_s007abae0, il2c_bv16_s007abae0, unsigned int))&::StallUntilLoaded)((unsigned int)(((int)((int)&v_l16))), (*(il2c_bv16_s007abae0*)t2), (*(il2c_bv16_s007abae0*)t1), (unsigned int)(((int)(*(int*)(char*)pKey))));
    int t1020 = (v_l16[0]);
    if (t1020 != *(int*)((char*)this + 92)) {
        *(int*)t1020 = (int)(((int)(*(int*)(char*)pKey)));
        return;
    }
    int t1024 = *(volatile int*)((char*)this + 92);
    int t1025 = (int)this + 68;
    int t1026 = t1024 + 4;
    if (t1026 != *(int*)((char*)t1025 + 32)) {
        *(int*)((char*)t1025 + 24) = t1026;
        if (t1024 == 0) {
            return;
        }
        *(int*)t1024 = (int)(((int)(*(int*)(char*)pKey)));
        return;
    }
    ((DequeMap*)t1025)->PushBack((int *)pKey);
}

struct D3DTextureNotify {
    virtual void __stdcall s0(); virtual void __stdcall s1(); virtual void __stdcall s2();
    virtual void __stdcall s3(); virtual void __stdcall s4(); virtual void __stdcall s5();
    virtual void __stdcall s6(); virtual void __stdcall s7(); virtual void __stdcall s8();
    virtual void __stdcall s9(); virtual void __stdcall s10(); virtual void __stdcall SetLOD(int);
};
struct ScopedMutex_007abc90 {
    Mutex* mMutex;
    ScopedMutex_007abc90(Mutex* p) : mMutex(p) { mMutex->Lock(g_MutexAttribute); }
    ~ScopedMutex_007abc90() { mMutex->Unlock(); }
};

struct ArenaIter {
    int*   mpNode;
    void** mpBucket;
    ArenaIter() {}
    ArenaIter(int* n, void** b) : mpNode(n), mpBucket(b) {}
    void InitEnd(void** pEndBucket) {
        mpBucket = pEndBucket;
        mpNode = (int*)*mpBucket;
    }
    void Init(void** buckets) {
        mpNode = (int*)*buckets;
        mpBucket = buckets;
        if (mpNode == 0) {
            ++mpBucket;
            _ReadWriteBarrier();
            if (*mpBucket == 0) {
                do {
                    ++mpBucket;
                } while (*mpBucket == 0);
            }
            mpNode = (int*)*mpBucket;
        }
    }
    void Next() {
        mpNode = (int*)mpNode[1];
        if (mpNode == 0) {
            do {
                ++mpBucket;
                _ReadWriteBarrier();
                mpNode = (int*)*mpBucket;
            } while (mpNode == 0);
        }
    }
};
// @ 0x007abc90
void TextureManagerImpl::Update()
{
    ScopedMutex_007abc90 lock(&mMutex);

    {
        int reqFrames = ((SP::cDirectPropertyList*)(*(void**)&SP::sAppProperties))->GetIntProperty(0x0101de7d);
        if (reqFrames > 0)
            mNumCacheFrames = reqFrames;
    }

    int nLodBefore = mCurrentMipLodSetting;
    if ((*(void**)&SP::sAppProperties) != 0) {
        void* pProp;
        if (((bool(__thiscall*)(void*, int, void*))VT((*(void**)&SP::sAppProperties))[9])((*(void**)&SP::sAppProperties), 0x2840048, &pProp)
            && *(short*)((char*)pProp + 0x12) == 9)
            mCurrentMipLodSetting = *((EA::Variant*)pProp)->GetInt();
    }
    bool bChanged = (nLodBefore != mCurrentMipLodSetting);

    ((void(__thiscall*)(void*))(void*)LoadQueueUpdate)(&mLoadQueue); // retail thiscall

    if (mUpdateCursor.mpNode == 0 || mUpdateCursor.mpNode == (cTextureInstanceInternal*)&mTextureInstances)
        mUpdateCursor.mpNode = (cTextureInstanceInternal*)mTextureInstances.mpNext;

    cTextureInstanceInternal* tmp;
    cTextureInstanceInternal* pCur = *(bChanged ? &(tmp = (cTextureInstanceInternal*)mTextureInstances.mpNext) : &mUpdateCursor.mpNode);
    int nLeft = bChanged ? 0x7fffffff : g_MipLodSetting;

    while (pCur != (cTextureInstanceInternal*)&mTextureInstances && nLeft != 0) {
        cTextureInstanceInternal* pInst = pCur;
        pCur = (cTextureInstanceInternal*)pCur->mpNext;
        volatile long* pCounter = (volatile long*)&pInst->mRefCount;

        if (_InterlockedExchangeAdd(pCounter, 0) == 1) {
            if (!(pInst->mCacheFrameCount > 0)) {
                if ((pInst->mFlags & 1) == 0) {
                    cTextureInstanceInternal* pLocal = pInst;
                    ((DequeContainer*)&mLoadQueue)->RemoveMatching((int*)&pLocal);
                }
                {
                    Key key = pInst->mKey;
                    key.mType = 0;
                    HashIterator it = mTextureInstanceMap.find(reinterpret_cast<const TextureKey&>(key));
                    HashIterator endMap = mTextureInstanceMap.end();
                    if (it.mpNode != endMap.mpNode)
                        mTextureInstanceMap.erase(it);
                }
                eastl::intrusive_list_node* pPrev = pInst->mpPrev;
                eastl::intrusive_list_node* pNext = pInst->mpNext;
                pPrev->mpNext = pNext;
                pNext->mpPrev = pPrev;
                pInst->mpNext = 0;
                _ReadWriteBarrier();
                pInst->mpPrev = 0;
                ((TextureManagerJobs*)pInst)->~TextureManagerJobs(); // 0x007a9620
                pInst->mpNext = (eastl::intrusive_list_node*)g_TextureNodeFreeList;
                g_TextureNodeFreeList = pInst;
            } else {
                pInst->mCacheFrameCount = pInst->mCacheFrameCount - 1;
            }
        } else if (_InterlockedExchangeAdd(pCounter, 0) > 0 && bChanged &&
                   pInst->mRaster != 0 &&
                   (pInst->mUseFlags & 4) == 0) {
            void* pRaster = pInst->mRaster;
            if ((*(uint32_t*)((char*)pRaster + 4) & 0x1f) == 8) {
                void* pTex = *(void**)((char*)pRaster + 8);
                { int lod = mCurrentMipLodSetting; ((D3DTextureNotify*)pTex)->SetLOD(lod); }
            }
        }

        nLeft--;
    }
    mUpdateCursor.mpNode = pCur;

    if (bChanged) {
        ScopedMutex_007abc90 arenaLock(&mArenaMutex);

        ArenaIter arenaIt;
        arenaIt.Init((void**)mTextureArenas.mpBucketArray);
        ArenaIter endIt;
        endIt.InitEnd((void**)mTextureArenas.mpBucketArray + mTextureArenas.mnBucketCount);
        while (arenaIt.mpNode != endIt.mpNode) {
            int* pArenaObj = *(int**)arenaIt.mpNode;
            int nObjects = (*(rw::core::arena::Arena**)((char*)pArenaObj + 0x18))->GetNumExportedObjects();
            for (int i = 0; i < nObjects; i++) {
                rw::core::arena::ArenaExportedObject obj;
                (*(rw::core::arena::Arena**)((char*)pArenaObj + 0x18))->GetExportedObjectByIndex(i, &obj);
                if (obj.ptr != 0 && obj.typeId == 0x20003) {
                    void* pObj = *(void**)((char*)obj.ptr + 8);
                    if (pObj != 0)
                        { int lod = mCurrentMipLodSetting; ((D3DTextureNotify*)pObj)->SetLOD(lod); }
                }
            }
            arenaIt.Next();
        }
    }
}

// @ 0x007ac080
void*& TextureInstanceMap::operator[](const TextureKey& key)
{
    HashIterator it = find(key);
    if (it.mpNode == mpBucketArray[mnBucketCount])
        it = DoInsertValue(TextureValue(key, 0), true_type()).it;
    return ((TextureNode*)it.mpNode)->pInstance;
}

// @ 0x007ac0f0
cLoadQueue_s007a_bc90::cLoadQueue_s007a_bc90()
    : mpManager(0)
{
    int* data = mQueue.mData;
    data[0] = 0;
    data[1] = 0;
    data[2] = 0;
    data[3] = 0;
    data[4] = 0;
    data[5] = 0;
    // The exception state changes between the sixth and seventh clears.
    static_cast<volatile int&>(data[6]) = 0;
    data[7] = 0;
    data[8] = 0;
    data[9] = 0;
    mQueue.Init(0);
    mField70 = 0;
}

// @ 0x007ac1e0
TextureManagerImpl::TextureManagerImpl()
    : mIsInitialized(false), mInvalidRaster(0), mLoadingRaster(0),
      mMutex(0, true), mArenaMutex(0, true),
      mNumCacheFrames(10), mCurrentMipLodSetting(0), mUpdateCursor()
{
}

struct D3DTexture_007ac2f0 {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
    virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0;
    virtual void v8() = 0; virtual void v9() = 0; virtual void v10() = 0;
    virtual unsigned long __stdcall SetLOD(unsigned long lod) = 0;
};
struct ScopedMutex_007ac2f0 {
    Mutex* mMutex;
    ScopedMutex_007ac2f0(Mutex* p) : mMutex(p) { mMutex->Lock(g_MutexAttribute); }
    ~ScopedMutex_007ac2f0() { mMutex->Unlock(); }
};
// @ 0x007ac2f0
void* TextureManagerImpl::CreateInstance(TextureKey* key, void* pResource, void* pRaster, uint32_t flags, char b)
{
    ScopedMutex_007ac2f0 lock(&mMutex);

    cTextureInstanceInternal* inst = (cTextureInstanceInternal*)((cNodeAllocator*)g_TextureInstanceNodeClassId)->Create();

    cTmListHead* head = &mTextureInstances;
    inst->mpPrev = (eastl::intrusive_list_node*)head->mpPrev;
    inst->mpNext = (eastl::intrusive_list_node*)head;
    head->mpPrev = (cTmListHead*)inst;
    inst->mpPrev->mpNext = inst;

    *(TextureKey*)&inst->mKey = *key;
    inst->mKey.mType = 0;

    cTIRefCounted* pOld = (cTIRefCounted*)inst->mResource.get();
    if ((cTIRefCounted*)pResource != pOld) {
        if (pResource != 0)
            ((cTIRefCounted*)pResource)->AddRef();
        *(cTIRefCounted**)&inst->mResource = (cTIRefCounted*)pResource;
        if (pOld != 0)
            pOld->Release();
    }

    inst->mUseFlags = (SP::cITextureManager::tUseFlags)flags;
    inst->mRaster = (Raster*)pRaster;
    *(char*)((char*)inst + 0xc) = b;

    if ((flags & 4) == 0 && (((Raster*)pRaster)->m_type & 0x1f) == 8 && mCurrentMipLodSetting != 0) {
        ((D3DTexture_007ac2f0*)((Raster*)pRaster)->m_d3dTexture)->SetLOD(mCurrentMipLodSetting);
    }
    _InterlockedExchange((volatile long*)&inst->mRefCount, 1);
    inst->mCacheFrameCount = mNumCacheFrames;

    mTextureInstanceMap[*(TextureKey*)&inst->mKey] = inst;

    return (char*)inst + 8;
}

// @ 0x007ac480
DequeIterator_007a98b0 AsyncDeque::erase(DequeIterator_007a98b0 position)
{
    int i;
    {   // `next` ends here: the returned temporary reuses its stack slot
        DequeIterator_007a98b0 next(position, DequeIterator_007a98b0::Increment());
        i = position - mItBegin;
        if (i < (int)(size() / 2)) {
            DequeIterator_007a98b0::TrivialFlag flag;
            next.copy_backward(mItBegin, position, flag);
            pop_front();
        } else {
            DequeIterator_007a98b0::TrivialFlag flag;
            position.copy(next, mItEnd, flag);
            pop_back();
        }
    }
    return mItBegin + i;
}

// @ 0x007ac600
void* TextureManagerImpl::RegisterBuiltInGameTexture(void* p1, uint32_t flags)
{
    TextureResource* const resource = (TextureResource*)p1;

    if ((flags & 8) == 0)
        SetCachingType(2, resource);

    TextureKey key = resource->mKey;
    AdjustResourceKey(&key, resource);

    ScopedMutexInline lock(mMutex);
    key.mType = 0;

    HashIterator it = mTextureInstanceMap.find(key);
    if (it.mpNode != mTextureInstanceMap.end().mpNode) {
        cTextureInstanceInternal* inst = (cTextureInstanceInternal*)((TextureNode*)it.mpNode)->pInstance;
        if (!(inst->mFlags & 1))
            ((DequeContainer*)&mLoadQueue)->RemoveMatching((int*)&inst);

        inst->mResource = (EA::ResourceMan::Resource*)resource;
        inst->mRaster = resource->mpRaster;
        inst->mFlags = 9;
        return static_cast<cTextureInstance*>(inst);
    }

    return CreateInstance(&key, resource, resource->mpRaster, flags, 9);
}

struct TexturePropertyValues {
    char mReserved[0x94];
    int mbShowInvalidTextures;   // +0x94
};
struct TextureProperties {
    char mReserved[0x3c];
    TexturePropertyValues* mpValues;   // +0x3c
};

// @ 0x007ac750
void* TextureManagerImpl::GetTextureSync(TextureKey key, int flags)
{
    ResourceManagerInterface* const manager = (ResourceManagerInterface*)SP::ResourceManager();
    TextureResourceRef resource;
    key.mType = 0x2f4e681c;
    Raster* raster;
    if (manager->GetResource(&key, (int)resource.AsPointerArgument(), 0, 0, 0, 0)) {
        raster = resource->mpRaster;
        if (!(flags & 8))
            SetCachingType(5, resource.mpObject);
    } else if (((TextureProperties*)(*(void**)&SP::sAppProperties))->mpValues->mbShowInvalidTextures)
        raster = (Raster*)mInvalidRaster;
    else
        return 0;
    if (raster)
        return CreateInstance(&key, resource.mpObject, raster, (uint32_t)flags, 1);
    return 0;
}

// @ 0x007ac850
void* TextureManagerImpl::GetTextureAsync(TextureKey key, int flags)
{
    ResourceManagerInterface* mgr = (ResourceManagerInterface*)SP::ResourceManager();
    key.mType = 0x2f4e681c;
    if (!mgr->GetResource(&key, 0, 0, 0, 0, 0))
        return 0;
    void* inst = CreateInstance(&key, 0, mLoadingRaster, flags, 0);
    char* t = inst ? (char*)inst - 8 : 0; flags = (int)t;
    mLoadQueue.Schedule(&flags);
    return inst;
}

struct LoadDeque_007ac8d0 {
    char                    mOpaque0[8];
    DequeIterator_007a98b0  mItBegin;   // +0x08
    DequeIterator_007a98b0  mItEnd;     // +0x18
};
static inline bool IsLoaded_007ac8d0(const cTextureInstanceInternal* instance)
{
    const SP::cTextureInstance* const texture = instance;
    return (texture->mFlags & 1) != 0;
}

// @ 0x007ac8d0
void cLoadQueue::StallUntilLoaded(cTextureInstanceInternal* const& instance)
{
    cTextureAsyncInfo* found = 0;
    while (!(IsLoaded_007ac8d0(instance) || found)) {
        unsigned i = 0;
        for (cTextureAsyncInfo* slot = mEntry; i < 4; ++i, ++slot) {
            if (!slot->mTexture)
                found = slot;
            else if (slot->mTexture == instance) {
                found = slot;
                break;
            }
        }

        if (!found) {
            found = &mEntry[mField70++];
            if (mField70 >= 4)
                mField70 = 0;
        }

        if (found->mTexture) {
            ((TextureManagerImpl*)mpManager)->StallFinishBackgroundLoad(found);
            if (found->mTexture)
                found = 0;
        }
    }

    if (!IsLoaded_007ac8d0(instance)) {
        DequeIterator_007a98b0 it = ::StallUntilLoaded(Pending().mItBegin, Pending().mItEnd, (int)instance);
        if (it.mpCurrent != Pending().mItEnd.mpCurrent) {
            found->Setup(*(cTextureAsyncQueueEntry*)it.mpCurrent);
            ((AsyncDeque&)Pending()).erase(it);
            ((TextureManagerImpl*)mpManager)->StallFinishBackgroundLoad(found);
        }
    }
}

// @ 0x007aca00
// Registers the texture a serialized resource describes, loading the resource first when that has not happened yet.
void* TextureManagerImpl::CreateGameTextureFromSerializer(void* instanceID, void* groupID, void* source, uint32_t flags)
{
    TextureSerializer* const serializer = (TextureSerializer*)source;
    if (!(serializer->mState & 1))
        (*(void(__thiscall**)(void*, void*))(*(uint32_t*)this + 0x34))(this, serializer);
    TextureKey key;
    key.mInstance = (int)instanceID;
    key.mGroup = (int)groupID;
    key.mType = 0x2f4e681c;
    TiCountedPtr<GameTexture> texture(new ("Graphics", 0, 0, 0, 0) GameTexture(serializer->GetRaster()));
    texture->mFlags = serializer->mFlags;
    texture->mKey = key;
    return RegisterBuiltInGameTexture(texture.mpPtr, flags);
}

// @ 0x007acae0
void* TextureManagerImpl::CreateGameTextureRaw(void* instanceID, void* groupID, uint32_t resourceFlags, uint32_t flags)
{
    TextureKey key;
    key.mInstance = (int)instanceID;
    key.mGroup = (int)groupID;
    key.mType = 0x2f4e681c;
    TiCountedPtr<TiDerivedA> texture(new ("Graphics", 0, 0, 0, 0) TiDerivedA);
    texture->mFlags = resourceFlags;
    texture->mKey = key;
    return RegisterBuiltInGameTexture(texture.mpPtr, flags);
}

struct TextureBase_007acd90 { virtual ~TextureBase_007acd90(); int mnField04; };
struct Texture_007acd90 { virtual void Slot0(); };
struct TextureInstance_007acd90 : TextureBase_007acd90, Texture_007acd90 {
    unsigned char mFlags;            // +0x0c
    bool IsLoaded() const { return !((mFlags >> 2) & 1); }
};
struct LoadQueue_007acd90 {
    void StallUntilLoaded(TextureInstance_007acd90* const& instance) { ((cLoadQueue*)this)->StallUntilLoaded((cTextureInstanceInternal* const&)instance); }
};
struct AutoMutex_007acd90 {
    EA::Thread::Mutex& mMutex;
    AutoMutex_007acd90(EA::Thread::Mutex& mutex) : mMutex(mutex) { mMutex.Lock(g_MutexAttribute); }
    ~AutoMutex_007acd90() { mMutex.Unlock(); }
};
struct TextureManager_007acd90 {
    char mPad00[0x20];
    EA::Thread::Mutex mMutex;               // +0x20
    char mPad50[0x84];
    LoadQueue_007acd90 mLoadQueue;          // +0xd4
    void Stall(TextureInstance_007acd90* instance) { mLoadQueue.StallUntilLoaded(instance); }
    bool StallUntilLoadedUnderLock(TextureInstance_007acd90* instance) { Stall(instance); return instance->IsLoaded(); }
    bool StallUntilLoaded(const Texture_007acd90* texture);
};
// @ 0x007acbb0
SP::cTextureInstance* SP::cTextureManager::GetTexture(EA::ResourceMan::Key key, SP::cITextureManager::tUseFlags flags)
{
    TextureManagerImpl* const self = (TextureManagerImpl*)this;
    ScopedMutexInline lock(self->mMutex);
    key.mType = 0;
    HashIterator it = self->mTextureInstanceMap.find(reinterpret_cast<const TextureKey&>(key));
    if (it.mpNode != self->mTextureInstanceMap.end().mpNode) {
        TextureInstance_007acd90* const instance = (TextureInstance_007acd90*)((TextureNode*)it.mpNode)->pInstance;
        ((cTextureInstanceInternal*)instance)->mCacheFrameCount = self->mNumCacheFrames;
        if ((flags & kUseFlagImmediateLoad) && !(instance->mFlags & 1)) {
            const bool isLoaded = ((TextureManager_007acd90*)self)->StallUntilLoadedUnderLock(instance);
            if (!isLoaded)
                return 0;
        }
        return (cTextureInstance*)(Texture_007acd90*)instance;
    }

    EA::AutoRefCount<EA::ResourceMan::Resource> resource;
    if (flags & kUseFlagImmediateLoad)
        return static_cast<cTextureInstance*>(self->GetTextureSync(reinterpret_cast<const TextureKey&>(key), flags));
    else {
        Key resourceKey = key;
        EA::ResourceMan::Manager* const pResourceManager = SP::ResourceManager();
        resourceKey.mType = 0x2f4e681c;
        if (pResourceManager->GetLoadedResource(resourceKey, &resource.mpObject))
            return static_cast<cTextureInstance*>(self->GetTextureSync(reinterpret_cast<const TextureKey&>(key), flags));
        return static_cast<cTextureInstance*>(self->GetTextureAsync(reinterpret_cast<const TextureKey&>(key), flags));
    }
}

// @ 0x007acd90
bool TextureManager_007acd90::StallUntilLoaded(const Texture_007acd90* texture)
{
    TextureInstance_007acd90* const instance = (TextureInstance_007acd90*)(const TextureInstance_007acd90*)texture;
    if (instance->mFlags & 1)
        return instance->IsLoaded();
    AutoMutex_007acd90 lock(mMutex);
    Stall(instance);
    return instance->IsLoaded();
}

// @ 0x008332a0
uint32_t RefHolder::GetC()
{
    void* obj = p;
    if ((*(uint8_t*)((char*)obj + 4) & 1) == 0) {
        void* m = SP::TextureManager();
        ((void (__thiscall*)(void*, void*))VT(m)[0x34 / 4])(m, obj);
    }
    return (*(Raster**)obj)->m_width;
}

// @ 0x008332d0
uint32_t RefHolder::GetE()
{
    void* obj = p;
    if ((*(uint8_t*)((char*)obj + 4) & 1) == 0) {
        void* m = SP::TextureManager();
        ((void (__thiscall*)(void*, void*))VT(m)[0x34 / 4])(m, obj);
    }
    return (*(Raster**)obj)->m_height;
}

// @ 0x00833300
void IntHashTableRehash::Rehash(uint32_t nNewBucketCount)
{
    HashNode** const pNew = DoAllocateBuckets(nNewBucketCount);
    for (uint32_t i = 0; i < mnElementCount; ++i) {
        HashNode* node;
        while ((node = mpBuckets[i]) != 0) {
            const uint32_t b = (node->field8 ^ node->key) % nNewBucketCount;
            mpBuckets[i] = node->next;
            node->next = pNew[b];
            pNew[b] = node;
        }
    }
    DoFreeBuckets(mpBuckets, mnElementCount);
    mnElementCount = nNewBucketCount;
    mpBuckets = pNew;
}

// ---- UI::Image functions of this object file (moved from UTFSpore_Win32/_at_00830000.cpp) ----
extern char g_vtblImg0;       // 0x141aaa0
extern char g_vtblImg8;       // 0x141aa9c
const char* g_pszImageBmp = "image/bmp";    // 0x01547df4
const char* g_pszImageGif = "image/gif";    // 0x01547df8
const char* g_pszImageJpeg = "image/jpeg";   // 0x01547dfc
const char* g_pszImagePng = "image/png";    // 0x01547e00
const char* g_pszImageTarga = "image/targa";  // 0x01547e04
extern char g_allocTagImg;    // 0x13ffd40  "UI/Image"
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
struct UIImage { UIImage* Image(void* obj, int a, int b, float c, float d, float e, float f, int h); };  // 0x009579f0
extern "C" int memcmp(const void*, const void*, unsigned);
extern "C" int strcmp(const char*, const char*);

struct UI_Image {
    void*    volatile vptr0;   // +0x00
    uint32_t f4;      // +0x04
    void*    volatile vptr8;   // +0x08
    uint32_t fc;      // +0x0c
    void*    mpImage; // +0x10
    uint32_t f14, f18, f1c, f20, f24, f28;

    UI_Image(void* img);
    void  Dtor();
    static int __stdcall GetImage(void* out1, void* out2, void* req);
};

struct HeaderFileInfo {
    uint32_t pad[4];
    uint32_t width;    // +0x10
    uint32_t height;   // +0x14
    uint32_t bpp;      // +0x18
};

struct HeaderReader {                                 // opaque DDS/header stream
    uint32_t pad[5];
    HeaderReader();                                    // 0x0087cde0
    ~HeaderReader();                                   // 0x0087d070
    bool Open(void* p);                                // 0x0087ce00
    bool Get(int kind, uint32_t* count);               // 0x0087d0b0
    HeaderFileInfo* Item(int idx);                     // 0x0087ced0
    void Free(void* p);                                // 0x0087cef0
    bool Read(HeaderFileInfo* info, void* dst, uint32_t n);  // 0x0087cf00
};

struct ImageResObj {                                   // raster resource object
    void*    mpPixels;   // +0x00
    uint32_t mFlags;     // +0x04
};

struct ImageResPtr {                                   // atomic refcounted pointer to ImageResObj
    ImageResObj* mpObject;   // +0x00
    __declspec(noalias) ImageResPtr(ImageResObj* x);   // 0x005725b0
    __declspec(noalias) ~ImageResPtr();                // 0x00576620
};

struct TextureInstance {                               // cTextureInstanceWrapper
    uint32_t f0, f4, f8;
    uint16_t width;    // +0x0c
    uint16_t height;   // +0x0e
    int  Lock(int mode, int z, void** out);            // 0x011ef750
    void Unlock(void** out);                           // 0x011ef880
};

struct ImageLockInfo { void* mpData; uint32_t f4, f8; uint32_t cbData; };

// @ 0x008333b0
UI_Image::UI_Image(void* img)
{
    vptr8 = &kRefCountBaseVtbl;
    fc = 0;
    vptr0 = &g_vtblImg0;
    vptr8 = &g_vtblImg8;
    mpImage = img;
    if (img != 0) {
        volatile long* rc = (volatile long*)((char*)img + 8);
        _InterlockedIncrement((volatile long*)rc);
    }
    f4 = 0;
}

#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_0141aa9c[];
extern "C" unsigned char g_0141aaa0[];
#pragma pack(push, 1)
struct il2c_bc0_s00833400 { virtual void f();  __forceinline il2c_bc0_s00833400() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1_s00833400 { virtual void f();  __forceinline il2c_bc1_s00833400() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc2_s00833400 { virtual void f();  __forceinline il2c_bc2_s00833400() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc3_s00833400 { virtual void f();  __forceinline il2c_bc3_s00833400() {  } };
#pragma pack(pop)
// @ 0x00833400
void UI_Image::Dtor()
{
    ((il2c_bc0_s00833400*)((char*)this + 0))->il2c_bc0_s00833400::il2c_bc0_s00833400();
    ((il2c_bc1_s00833400*)((char*)this + 8))->il2c_bc1_s00833400::il2c_bc1_s00833400();
    int t1001 = *(int*)&mpImage;
    if (t1001 != 0) {
        int t1002 = t1001 + 8;
        int t1005 = (-1);
        _InterlockedDecrement((long volatile*)(t1002));
        if ((int)_InterlockedExchangeAdd((long volatile*)(t1002), (long)(0)) < 1) {
            int t1011 = 1;
            _InterlockedIncrement((long volatile*)(t1002));
            ((il2c_bc2_s00833400*)((char*)this + 8))->il2c_bc2_s00833400::il2c_bc2_s00833400();
            ((il2c_bc3_s00833400*)((char*)this + 0))->il2c_bc3_s00833400::il2c_bc3_s00833400();
            return;
        }
        _InterlockedExchangeAdd((long volatile*)(t1002), (long)(0));
    }
    *(int*)&vptr8 = (int)g_013ef094;
    *(int*)&vptr0 = (int)g_013eb938;
}

struct ImageDecodeRequest { char pad00[0x10]; const char* mpType; char pad14[0x28]; EA::IO::IStream* mpStream; };  // stream at +0x3c
static inline uint16_t WidthOf(SP::cTextureInstance* texture) { return texture->GetRasterForRender()->GetWidth(); }
static inline uint16_t HeightOf(SP::cTextureInstance* texture) { return texture->GetRasterForRender()->GetHeight(); }

// Decodes the image behind a request (a MIME type and a stream) into a texture and wraps it in a UI image.
// Returns 0 on success, 1 when the image cannot be read, 3 when the type is not an image type the game reads.
// @ 0x00833460
int __stdcall UI_Image::GetImage(void* out1, void* out2, void* req)
{
    const ImageDecodeRequest* const request = (const ImageDecodeRequest*)req;
    if (memcmp(request->mpType, "image/", 6) != 0)
        return 3;
    const char* const name = request->mpType;

    int format;
    if (strcmp(name, g_pszImageBmp) == 0)
        format = 5;
    else if (strcmp(name, g_pszImageGif) == 0)
        format = 7;
    else if (strcmp(name, g_pszImageJpeg) == 0)
        format = 2;
    else if (strcmp(name, g_pszImagePng) == 0)
        format = 4;
    else if (strcmp(name, g_pszImageTarga) == 0)
        format = 6;
    else
        return 3;

    int result = 1;
    HeaderReader reader;
    EA::IO::IStream* const stream = request->mpStream;
    *(unsigned*)out2 = stream->GetSize();
    if (!reader.Open(stream))
        return 1;

    uint32_t count;
    if (reader.Get(format, &count)) {
        HeaderFileInfo* const info = reader.Item(0);
        if (info != 0) {
            void* const manager = SP::TextureManager();
            ImageResPtr texture((ImageResObj*)((void* (__thiscall*)(void*, uint32_t, uint32_t, int, int, int, int))VT(manager)[0x40 / 4])
                (manager, info->width, info->height, 1, 8, 0x15, 0));
            SP::cTextureInstance* const object = (SP::cTextureInstance*)texture.mpObject;
            if (object != 0 && object->GetRasterForRender()) {
                rw::graphics::Raster::Locked locked;
                if (object->GetRasterForRender()->Lock(2, 0, locked)) {
                    if (reader.Read(info, locked.pixelData, locked.stride))
                        result = 0;
                    object->GetRasterForRender()->Unlock(locked);
                }
            }
            reader.Free(info);
            if (result == 0) {
                void* memory = operator new[](0x14, ((char*)kAllocNameUI), 0, 0, 0, 0);
                UI_Image* const source = memory ? new (memory) UI_Image(object) : 0;
                void* const viewMemory = operator new[](0x2c, &g_allocTagImg, 0, 0, 0, 0);
                UIImage* const view = viewMemory
                    ? ((UIImage*)viewMemory)->Image(source, WidthOf(object), HeightOf(object), 0.0f, 0.0f, 1.0f, 1.0f, 0)
                    : 0;
                ((void (__thiscall*)(void*))VT(view)[0])(view);
                *(void**)out1 = view;
            }
        }
    }
    return result;
}

// @ 0x00833790
struct ImageAux {
    void*    vptr0;   // +0x00
    void*    vptr4;   // +0x04
    uint32_t f8;      // +0x08
    ImageAux* Init();
};
ImageAux* ImageAux::Init()
{
    ImageAux* self = this;
    *(void* volatile*)((char*)self + 0x04) = &kRefCountBaseVtbl;
    *(uint32_t*)((char*)self + 0x08) = 0;
    *(void* volatile*)((char*)self + 0x00) = &vtbl_TexMgr0;
    *(void* volatile*)((char*)self + 0x04) = &vtbl_TexMgr4;
    ++g_TextureCounter;
    return self;
}

// @ 0x008337d0
TextureNodeRecord* TextureHashTable::CreateNode(const void* src)
{
    TextureNodeRecord* node = (TextureNodeRecord*)((void* (__thiscall*)(void*, int, int, int))VT(alloc)[8 / 4])
        (alloc, 0x14, 0, f20);
    if (node) {
        node->k0 = *(uint32_t*)((char*)src + 0);
        node->k4 = *(uint32_t*)((char*)src + 4);
        node->k8 = *(uint32_t*)((char*)src + 8);
        void* v = *(void**)((char*)src + 0xc);
        node->value = v;
        if (v)
            AddRef(v);
    }
    node->next = 0;
    return node;
}

// @ 0x00833a20
void TextureHashTable::Clear(TextureNodeRecord** buckets, uint32_t count)
{
    for (uint32_t i = 0; i < count; ++i) {
        TextureNodeRecord* node = buckets[i];
        while (node != 0) {
            TextureNodeRecord* cur = node;
            node = node->next;
            void* v = cur->value;
            if (v)
                Release(v);
            ((void (__thiscall*)(void*, TextureNodeRecord*, int))VT(alloc)[0xc / 4])(alloc, cur, 0x14);
        }
        buckets[i] = 0;
    }
}

// @ 0x00833a80
void TexMgr::Dtor()
{
    *(void* volatile*)((char*)this + 0) = &vtbl_TexMgr0;
    *(void* volatile*)((char*)this + 4) = &vtbl_TexMgr4;
    if (--g_TextureCounter == 0) {
        ((TextureHashTable*)&g_ArenaHtA)->Clear((TextureNodeRecord**)g_ArenaHtABuckets, g_ArenaHtACount);
        g_ArenaHtAFlag = 0;
        ((TextureHashTable*)&g_ArenaHtB)->Clear((TextureNodeRecord**)g_ArenaHtBBuckets, g_ArenaHtBCount);
        g_ArenaHtBFlag = 0;
    }
    *(void* volatile*)((char*)this + 0) = &vtbl_cEditorResource;
    *(void* volatile*)((char*)this + 4) = &kRefCountBaseVtbl;
}

// EA::AutoRefCount, with its two assignments out of line like retail's
struct UIRefCounted { virtual void AddRef(); virtual void Release(); };
struct UIRef {
    UIRefCounted* mpObject;
    __forceinline UIRef() : mpObject(0) {}
    __forceinline UIRef(UIRefCounted* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    __forceinline ~UIRef() { if (mpObject) mpObject->Release(); }
    __declspec(noinline) UIRef& operator=(UIRefCounted* p)            // 0x00b5f950
    {
        UIRefCounted* const old = mpObject;
        if (p != old) {
            if (p)
                p->AddRef();
            mpObject = p;
            if (old)
                old->Release();
        }
        return *this;
    }
    __declspec(noinline) UIRef& operator=(const UIRef& other)         // 0x00ac9480
    {
        UIRefCounted* const p = other.mpObject;
        UIRefCounted* const old = mpObject;
        if (p != old) {
            if (p)
                p->AddRef();
            mpObject = p;
            if (old)
                old->Release();
        }
        return *this;
    }
};
// eastl::hash_map from a key to an image or a drawable
struct UIRefMap {
    struct value_type { TextureKey first; UIRef second; };
    struct Node { value_type mValue; Node* mpNext; };
    struct InsertResult { HashIterator mWhere; bool mbInserted; };
    struct UniqueTag { bool mbValue; };
    uint32_t mPad00;
    Node**   mpBuckets;                    // +0x04
    uint32_t mnBucketCount;                // +0x08
    __declspec(noalias) void find(HashIterator* result, const TextureKey& key);                         // 0x00833840
    __declspec(noalias) void insert(InsertResult* result, const value_type& value, UniqueTag unique);   // 0x008338c0
    __declspec(noinline) UIRef& FindOrInsert(const TextureKey& key);   // operator[]
};
// @ 0x00833af0
UIRef& UIRefMap::FindOrInsert(const TextureKey& key)
{
    InsertResult it;
    find(&it.mWhere, key);
    if (it.mWhere.mpNode != mpBuckets[mnBucketCount])
        return ((Node*)it.mWhere.mpNode)->mValue.second;
    value_type value;
    value.first = key;
    UniqueTag unique;
    unique.mbValue = false;
    insert(&it, value, unique);
    return ((Node*)it.mWhere.mpNode)->mValue.second;
}

// Where an image that was packed into an atlas is: the atlas, the part of it and the size it had.
struct AtlasEntry {
    TextureKey mAtlas;                     // +0x00
    float      mLeft, mTop, mRight, mBottom;   // +0x0c
    int        mWidth, mHeight;            // +0x1c
};
struct AtlasNode {
    TextureKey mKey;                       // +0x00
    AtlasEntry mEntry;                     // +0x0c
    AtlasNode* mpNext;                     // +0x30
};
struct AtlasMap {
    struct iterator { AtlasNode* mpNode; AtlasNode** mpBucket; iterator() {} };
    uint32_t    mPad00;
    AtlasNode** mpBuckets;
    uint32_t    mnBucketCount;
    __declspec(noalias) iterator* find(iterator* result, const TextureKey* key);          // 0x008339a0
    __forceinline AtlasNode* end() const { return mpBuckets[mnBucketCount]; }
};
extern "C" AtlasMap* FUN_0080a460();                                  // 0x0080a460, the map from images to atlases
struct UIObj { int* Ctor(int* image, int* size, float* area, int name); };   // 0x00957980
struct TextureRef {                                                   // cAtomicRefPtr
    void* mpObject;
    __forceinline TextureRef(void* p) : mpObject(p) { if (p) _InterlockedIncrement((volatile long*)((char*)p + 8)); }
    __forceinline ~TextureRef() { ((cAtomicRefPtr*)this)->~cAtomicRefPtr(); }
};
static __forceinline UIRefCounted* NewImage(void* texture)
{
    UI_Image* const image = (UI_Image*)operator new[](0x14, "UI/Image", 0, 0, 0, 0);
    return (UIRefCounted*)(image ? new (image) UI_Image(texture) : 0);
}
static __forceinline UIRefCounted* NewDrawable(UIRefCounted* image, int width, int height, float left, float top, float across, float down)
{
    UIImage* const drawable = (UIImage*)operator new[](0x2c, "UI/Image", 0, 0, 0, 0);
    return (UIRefCounted*)(drawable ? drawable->Image(image, width, height, left, top, across, down, 0) : 0);
}
static __forceinline UIRefCounted* NewEmptyDrawable()
{
    UIObj* const drawable = (UIObj*)operator new[](0x2c, "UI/Image", 0, 0, 0, 0);
    UIRefCounted* made;
    if (drawable) {
        int size[2] = { 1, 1 };
        float area[4] = { 0.0f, 0.0f, 1.0f, 1.0f };
        made = (UIRefCounted*)drawable->Ctor(0, size, area, 0);
    } else
        made = 0;
    return made;
}
struct ImageRequest {
    const uint16_t* mpType;                // the file type the name asks for
    UIRefCounted**  mpResult;
};
enum { kRequestDrawable = 0x3fd, kRequestImage = 0x3fe, kImageFileType = 0x13 };
struct TextureSource {                     // SP::cITextureManager
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void* GetTexture(uint32_t instance, uint32_t group, int flags);   // +0x20
};

// @ 0x00833ba0
// Answers the UI library's request for an image or for its drawable, out of the two caches or made from the texture.
bool TextureLoaderStub::UpdateCounterInt(void* a1, int message, void* a3, int width, int height)
{
    ImageRequest* const request = (ImageRequest*)a1;
    const TextureKey* const name = (const TextureKey*)a3;
    TextureKey key = *name;
    const AtlasEntry* atlas = 0;
    AtlasMap* const atlases = FUN_0080a460();
    AtlasMap::iterator found;
    atlases->find(&found, name);
    if (found.mpNode != atlases->end()) {
        atlas = &found.mpNode->mEntry;
        key = atlas->mAtlas;
    }
    UIRef image;
    UIRef drawable;
    UIRef& cachedDrawable = ((UIRefMap&)g_ArenaHtA).FindOrInsert(*name);
    UIRef& cachedImage = ((UIRefMap&)g_ArenaHtB).FindOrInsert(key);
    if (UIRefCounted* const p = cachedImage.mpObject) {
        p->AddRef();
        image.mpObject = p;
    }
    if (UIRefCounted* const p = cachedDrawable.mpObject) {
        p->AddRef();
        drawable.mpObject = p;
    }
    if (message == kRequestDrawable) {
        if (*request->mpType == kImageFileType) {
            void* const instance = ((TextureSource*)SP::TextureManager())->GetTexture(key.mInstance, key.mGroup, 0);
            TextureRef texture(instance);
            if (instance) {
                if (drawable.mpObject && image.mpObject) {
                    *request->mpResult = drawable.mpObject;
                    return true;
                }
                if (!image.mpObject) {
                    image = NewImage(instance);
                    cachedImage = image;
                }
                float left, top, across, down;
                int w, h;
                if (atlas) {
                    left = atlas->mLeft;
                    const int atlasWidth = atlas->mWidth;
                    h = atlas->mHeight;
                    top = atlas->mTop;
                    _ReadWriteBarrier();                       // retail reads the edges again
                    w = atlasWidth;
                    across = atlas->mRight - atlas->mLeft;
                    down = atlas->mBottom - atlas->mTop;
                } else {
                    w = width > 0 ? width : ((RefHolder*)image.mpObject)->GetC();
                    h = height;
                    if (h <= 0)
                        h = ((RefHolder*)image.mpObject)->GetE();
                    left = 0.0f;
                    top = 0.0f;
                    across = 1.0f;
                    down = 1.0f;
                }
                if (!drawable.mpObject) {
                    drawable = NewDrawable(image.mpObject, w, h, left, top, across, down);
                    cachedDrawable = drawable;
                }
                *request->mpResult = drawable.mpObject;
                return true;
            }
            if (!drawable.mpObject) {
                drawable = NewEmptyDrawable();
                cachedDrawable = drawable;
            }
            *request->mpResult = drawable.mpObject;
        }
    } else if (message == kRequestImage) {
        if (*request->mpType == kImageFileType) {
            void* const instance = ((TextureSource*)SP::TextureManager())->GetTexture(key.mInstance, key.mGroup, 0);
            TextureRef texture(instance);
            if (instance) {
                if (!image.mpObject || instance != ((UI_Image*)image.mpObject)->mpImage) {
                    image = NewImage(instance);
                    cachedImage = image;
                }
                *request->mpResult = image.mpObject;
                return true;
            }
            *request->mpResult = 0;
        }
    }
    return false;
}

// @ 0x00834000
void TextureLoaderStub::DispatchCounterUpdate(void* a1, int a2, void* a3)
{
    UpdateCounterInt(a1, a2, a3, -1, -1);
}

// Globals this file owns
extern "C" char g_ArenaHtA = 0;   // 0x01547f54
extern "C" char g_ArenaHtB = 0;   // 0x01547f78
extern "C" char g_TextureInstanceNodeClassId[16] = {0};   // 0x01634f5c

// @ 0x012144d0 __unwindfunclet$?CreateGameTextureFromSerializer@TextureManagerImpl@@QAEPAXPAX00I@Z$0
// (the unwind funclet the compiler emits for the function at 0x007aca00)

// @ 0x01214320 __unwindfunclet$?CreateTextureRaster@TextureManagerImpl@@QAE_NPAVRaster@graphics@rw@@PAPAX_NH@Z$0
// MSVC emits this cleanup for the references and allocations in TextureManagerImpl::CreateTextureRaster.
