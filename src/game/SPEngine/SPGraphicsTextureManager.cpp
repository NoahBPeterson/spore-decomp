// src/game/SPEngine/SPGraphicsTextureManager.cpp
// Object file: SPEngine/SPGraphicsTextureManager.obj.
// Canonical headers under src/game/include are used where retail layout matches.
// Note: SP/cTextureManager.h has a retail-vs-dev layout shift (+8B from mMutex onward due to
// two retail AutoRefCount fields at +0x18/+0x1c); TextureManagerImpl models the retail layout.

#include "game/types.h"
#include <intrin.h>
#include <math.h>
#include <new>
#include <xmmintrin.h>

#include "EA/Allocator/FixedAllocatorBase.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Thread/Mutex.h"
#include "SP/cJob.h"
#include "SP/cTextureAsyncInfo.h"
#include "SP/cTextureAsyncQueueEntry.h"
#include "SP/cTextureInstanceInternal.h"
#include "SP/cTextureManager.h"
#include "rw/BaseResourceDescriptor.h"
#include "rw/core/arena/ArenaExportedObject.h"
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
extern "C" void*    g_D3D9Device;                   // 0x016f89d0
extern "C" unsigned int g_MutexAttribute;           // 0x0140fa10
extern "C" void*    g_EmptyBucketArray;             // 0x0154df28
extern "C" char     g_TextureInstanceNodeClassId[]; // 0x01634f5c
extern "C" int      g_MipLodSetting;                // 0x0153bce0
extern "C" void*    g_AppProperties;                // 0x015fd918
extern "C" void*    g_TextureNodeFreeList;          // 0x01634f6c
extern "C" uint32_t g_TextureCounter;               // 0x0164efec
extern "C" char     g_ArenaHtA;                     // 0x01547f54
extern "C" void*    g_ArenaHtABuckets;              // 0x01547f58
extern "C" uint32_t g_ArenaHtACount;                // 0x01547f5c
extern "C" uint32_t g_ArenaHtAFlag;                 // 0x01547f60
extern "C" char     g_ArenaHtB;                     // 0x01547f78
extern "C" void*    g_ArenaHtBBuckets;              // 0x01547f7c
extern "C" uint32_t g_ArenaHtBCount;                // 0x01547f80
extern "C" uint32_t g_ArenaHtBFlag;                 // 0x01547f84

extern "C" char vtbl_ExtJobA[];                     // 0x013eb90c
extern "C" char vtbl_ExtJobB[];                     // 0x013eb844
extern "C" char vtbl_ExtRefA[];                     // 0x0140faa8
extern "C" char vtbl_ExtRefB[];                     // 0x0140fab8
extern "C" char vtbl_PropertyListA[];               // 0x013ebcdc
extern "C" char vtbl_PropertyListB[];               // 0x01453eac
extern "C" char vtbl_PropertyListB2[];              // 0x013ebcb8
extern "C" char vtbl_PropertyListC[];               // 0x0140fef4
extern "C" char vtbl_ArenaResource[];               // 0x013eb938
extern "C" char vtbl_TexMgr0[];                     // 0x0141aabc
extern "C" char vtbl_TexMgr4[];                     // 0x0141aab8
extern "C" char vtbl_EditorResource[];              // 0x013eb938
extern "C" char vtbl_ImageTmp[];                    // 0x013ef094

extern const char gTextureAllocFile[];
static const char kEastlAllocFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

// External retail callees
extern "C" void* EASTL_allocator_allocate(unsigned int n, const char* name, int flags,
                                          unsigned debugFlags, const char* file, int line); // 0x00f473a0
extern "C" void  EASTL_allocator_deallocate(void* p);                                       // 0x00f47380
extern "C" void  memmove(void*, const void*, unsigned int);
extern "C" void* VectorDoInsertValue(void*, void*, unsigned int);
extern "C" void  memset_crt(void*, int, uint32_t);                                          // 0x011e073e

extern "C" void* CreateIDGenerator();                                                       // 0x0067de60
extern "C" void* GetResourceManager();                                                      // 0x0067dcd0
extern "C" void* GetItemManager();                                                          // 0x0067dd60
extern "C" void* GetMessageManager();                                                       // 0x0067dcc0
extern "C" void* GetJobManager();                                                           // 0x0068f4d0
extern "C" void* GetAsyncRequestManager();                                                  // 0x0067dd50
extern "C" void* CreatePlaceholderNormalTexture();                                          // 0x00761b40
extern "C" void* CreatePlaceholderSpecTexture();                                            // 0x00761c00
extern "C" void* SP_CreateRaster(int, int, int, unsigned int, int);
extern "C" char  WriteTextureAsyncFallback(int, int, int, struct TextureKey*);              // 0x006b4b60

extern "C" int   ReleaseJobRef(void*);                                                      // 0x00690120
extern "C" void  AddJobWeakDependency(void*, void*);                                        // 0x006913c0
extern "C" void  CancelJob(void*);                                                          // 0x006926b0
extern "C" void  RefreshJob(void*);                                                         // 0x006909b0
extern "C" void  AssignAtomicRefPtr(void*, void*);                                          // 0x00576650
extern "C" void  AssignJobRef(void*, void*);                                                // 0x00630540
extern "C" void  RehashPolicyNeeded(void*, void*, int, int, int);                           // 0x00921440
extern "C" void  OpenTextureSurface(void*, int, int, void*);                                // 0x011ef750
extern "C" void  CloseTextureSurface(void*, void*);                                         // 0x011ef880
extern "C" void  RehashTextureTable(void*, int);                                            // 0x007a99d0
extern "C" void  SP_SetCachingType(int type, void* p);                                      // 0x006ac040
extern "C" void  AdjustResourceKey(void* pKey, void* pObj);                                 // 0x006acfe0
extern "C" unsigned int FNV1aHash(const char*, unsigned int, int);                          // 0x00932e80
struct VariantRaw {
    int* GetInt();   // 0x0041e990
};
extern "C" void  StallUntilLoadedScan(void** pOut, int* a, int* b, void* c);                // 0x007a98b0
extern "C" void* __fastcall AllocTextureNode(void* pClassId);                               // 0x007aa800
extern "C" int   ArenaGetNumExportedObjects(void* arena);                                   // 0x011e23a0
extern "C" void  ArenaGetExportedObjectByIndex(void* arena, int index, void* pOut);         // 0x011e28e0
extern "C" void  LoadQueueUpdate(void* pQueue);                                             // 0x007aba40
extern "C" void  DequeRemoveMatching(void* pDeque, void* pKey);                             // 0x007a9840
extern "C" void  TextureMapEraseNode(void* pMap, void* pNode);                              // 0x00b4f930
extern "C" char  g_13ffd40[];                                                               // 0x013ffd40 "UI/Image"
extern const float g_1485720;                                                               // 0x01485720

void* __cdecl operator new(unsigned int sz, const char* name, int, int, int, int);          // 0x00f473a0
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
    void InsertAt(int count, int zero);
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
struct IntHashTable {
    void Rehash(unsigned n); // 0x007a99d0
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

struct Empty16 {
    int a, b, c, d;
    Empty16();
};

struct HashIterator {
    void*  mpNode;
    void** mpBucket;
    HashIterator() {}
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
    HashIterator find(const TextureKey& key);     // 0x00833840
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
        MapRehashResult GetRehashRequired(uint32_t nBucketCount, uint32_t nElementCount, uint32_t nElementAdd);
    };
    struct InsertResult { HashIterator it; bool second; };
    struct true_type {};

    InsertResult DoInsertValue(const TextureValue& value, true_type); // 0x007ab0d0
    void*&       operator[](const TextureKey& key);                   // 0x007ac080
    void         DoRehash(uint32_t nNewBucketCount);                  // 0x007a9920

    TextureInstanceMap() {
        mRehashPolicy.mfMaxLoadFactor = 1.0f;
        mRehashPolicy.mfGrowthFactor = 2.0f;
        mnBucketCount = 1;
        mpBucketArray = (TextureNode**)&g_EmptyBucketArray;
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

struct RasterOps {
    uint32_t D3D9GetMipLevelSize(unsigned char level);                      // 0x011f0000
    void     FillSpriteTexture(void* pBuffer, unsigned int size, int zero); // 0x011f0440
};

struct TextureObject {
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
    void* InitBase(int width, int height);  // 0x00432960
    void* InitRGBA8(int width, int height); // 0x004328d0
    void* InitA8(int width, int height);    // 0x007a9e10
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

struct cTIRefCounted;

class ResourceManagerInterface {
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual bool GetResource(void* key, int a, int b, int c, int d, int e); // slot 3 (+0x0c)
    virtual void v4();
    virtual bool GetResourceObject(void* key, cTIRefCounted** pOut);        // slot 5 (+0x14)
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
    void ClearEntries();               // 0x007ab090
    void Update();                     // 0x007aba40
    __declspec(noinline) void Schedule(void* pEntry);       // 0x007abae0
    void* StallUntilLoadedUnderLock(cTextureInstanceInternal** ppInst); // 0x007ac8d0

    void*            mpManager;   // +0x00
    cTextureAsyncInfo mEntry[4];  // +0x04..+0x43
    TextureDeque     mQueue;      // +0x44..+0x67
    int              mField68;    // +0x68
    int              mField6c;    // +0x6c
    int              mField70;    // +0x70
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

struct TexMgrJob { int Release(); }; // 0x00690120
struct TexMgrJobRef { TexMgrJob* mp; ~TexMgrJobRef() { if (mp) mp->Release(); } };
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

class TextureManagerImpl : public cTmBaseA, public cTmBaseB {
public:
    TextureManagerImpl();
    virtual ~TextureManagerImpl();

    void  GetTexture(int a, int b, int c);
    void* GetTexture(TextureKey key, int flags);   // 0x007acbb0
    bool  StallUntilLoaded(const cTextureInstance* tex); // 0x007acd90
    void  HasTexture(int a, int b);
    void* GetResourceForTexture(void* tex);
    void  CreateTexture(int a, int b, int c, unsigned int d, unsigned int e, int f);
    void  CreateTextureEx(int a, int b, int c, int d, int e, unsigned int flags, int f, int g);
    void  RegisterGameTexture(int a, int b);
    void  ReloadTexture(int a, int b);
    char  WriteTexture(int tex, int extra, char async);

    void  UnregisterArena(void* pArena);
    void  StallFinishBackgroundLoad(cTextureAsyncInfo* pInfo);
    bool  HasTexture(TextureKey key);
    bool  ReloadTexture(TextureKey key);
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
    cTextureInstanceInternal* mUpdateCursor;     // +0xd0
    cLoadQueue        mLoadQueue;                // +0xd4
    bool              mShowStats;                // +0x148
    char              mReserved149[3];
    int               mArenaTextureBytes;        // +0x14c
    int               mArenaTextureCount;        // +0x150
};

extern "C" void __fastcall FinishBackgroundLoadImpl(TextureManagerImpl* self, int unused, cTextureAsyncInfo* pInfo); // 0x007aa430

struct DqIterB {
    int*  cur;
    int*  first;
    int*  last;
    int** node;
    DqIterB* __thiscall plus_assign(int n);                                                // 0x007a9a80
    DqIterB* __thiscall move_backward(DqIterB* first, DequeIter2* last, DqIterB* out);     // 0x007ac170
    DqIterB* __thiscall move_backward_b(DqIterB* first, DqIterB* last, DqIterB* out);      // 0x007ac170
    DqIterB* __thiscall move_forward(DqIterB* tmp, DqIterB* next, DqIterB* e, DqIterB* out); // 0x007abb80
};

struct AsyncDeque {
    char    mOpaque0[8];
    DqIterB begin; // +0x08
    DqIterB end;   // +0x18
    DqIterB erase(DqIterB pos); // 0x007ac480
};

struct Vec128Ctor { Vec128Ctor(); ~Vec128Ctor(); int mData[2]; };

struct AppPropsView {
    int  __thiscall GetIntProperty(int id);
    char __thiscall Query(void** pOut, int id);
};

struct PropObject {
    int* __thiscall GetInt(); // 0x0041e990
};

struct TiRefCount {
    volatile long mRefCount;
    TiRefCount() { _InterlockedExchange(&mRefCount, 0); }
};

struct TiBaseA {
    virtual void v0();
    TiRefCount mRef;
    uint32_t   f08, f0c, f10, f14;
    virtual void v1();
    TiBaseA() : f08(0), f0c(0), f10(0), f14(0) {}
};

struct TiDerivedA : TiBaseA {
    uint32_t f18;
    TiDerivedA() : f18(0) {}
};

struct GameTexture {
    GameTexture(void* pArg); // 0x00765f10
    virtual void v0();
    virtual void v1();
    uint32_t f04, f08, f0c, f10, f14, f18, f1c;
};

template <class T> class TiInstancePtr {
public:
    T* mpPtr;
    TiInstancePtr(T* p) : mpPtr(p) {}
    ~TiInstancePtr() { if (mpPtr != 0) mpPtr->v1(); }
};

struct TextureNodeRecord {
    uint32_t k0, k4, k8;
    void*    value;
    TextureNodeRecord* next;
};

struct UIRefSlot {                   // a RefPtr stored in a table entry
    cTIRefCounted* mp;
    UIRefSlot* assign(UIRefSlot* other);                                 // 0x00ac9480
};

struct UIAutoRef : UIRefSlot {       // an AutoRefCount local
    UIAutoRef(cTIRefCounted* p) { mp = p; if (mp) mp->AddRef(); }
    ~UIAutoRef() { if (mp) mp->Release(); }
    UIAutoRef& Set(cTIRefCounted* p);                                    // 0x00b5f950 (operator=)
};

struct TextureInsertResult { void* mpNode; void** mpBucket; bool mbInserted; };
struct TrueTypeTag {};

struct TextureInsertValue {          // the pair a table insert copies from
    TextureKey      first;
    cTIRefCounted*  second;
    TextureInsertValue(const TextureKey& k) : first(k), second(0) {}
    ~TextureInsertValue() { if (second) second->Release(); }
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

    HashIterator find(const TextureKey& key) throw();                    // 0x00833840
    HashIterator FindRecord(const TextureKey& key) throw();              // 0x008339a0
    void Insert(TextureInsertResult* out, const TextureInsertValue* value, TrueTypeTag tag) throw(); // 0x008338c0
    UIRefSlot* FindOrInsert(const TextureKey* key);                      // 0x00833af0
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
        memset_crt(p, 0, n * sizeof(HashNode*));
        p[n] = (HashNode*)~(uintptr_t)0;
        return p;
    }
    void DoFreeBuckets(HashNode** p, uint32_t n) {
        if (n > 1)
            mpAllocator->deallocate(p, (n + 1) * sizeof(HashNode*));
    }
};

namespace UI {
struct Image : cTIRefCounted {
    uint32_t mRefCount;
    uint32_t mReserved08[2];
    cTextureInstance* mpTexture;     // +0x10
    Image(cTextureInstance* tex);    // 0x008333b0
};
}

struct UIImage : cTIRefCounted {     // the 0x2c-byte image object
    UIImage* Image(void* atlas, int w, int h, float x, float y, float width, float height, int flag); // 0x009579f0
};

struct UIObj : cTIRefCounted {       // an empty 0x2c-byte image object
    int* Ctor(int* a, int* b, float* c, int d);                          // 0x00957980
};

struct TexRef {                      // a counted reference to a texture instance held by a local
    cTextureInstance* mp;
    TexRef(cTextureInstance* p) : mp(p) {}
    ~TexRef();                                                           // 0x00576620
};

struct TextureRect {                 // what the record table holds for a texture key
    TextureKey mRedirect;
    float      mLeft, mTop, mRight, mBottom;
    int        mWidth, mHeight;
};

struct VariantHeader { unsigned short mType; };
struct TextureQuery {                // the argument block a caller passes in
    VariantHeader*  mpInput;
    cTIRefCounted** mppResult;
};

extern "C" TextureHashTable* __cdecl FUN_0080a460();                     // 0x0080a460

struct TextureLoaderStub {
    bool UpdateCounterInt(TextureQuery* q, int msg, TextureKey* key, int width, int height); // 0x00833ba0 (leaves ecx alone)
    void DispatchCounterUpdate(void* a1, int a2, void* a3);
};

// ---- Functions ----

// @ 0x007a93b0
void PresentD3D9Device()
{
    void* d = g_D3D9Device;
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
void DequeCopyForward(int** out, int* begin, int* end, int** map, int** mapFirst, int** mapLast)
{
    (void)map;
    int* cur = begin;
    int** m = mapFirst;
    while (cur != (int*)mapLast) {
        **out = *cur;
        ++cur;
        (*out)++;
        if (*out == *m) {
            ++m;
            *out = *m;
        }
        if (cur == end) {
            ++m;
            end = *m;
            cur = end;
        }
    }
    out[0] = cur;
    out[1] = *m;
    out[2] = end;
    out[3] = (int*)m;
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
        void* rm = GetResourceManager();
        TextureKey* pKey = &key;
        int job = *(int*)(base + 0x24);
        ok = ((char(__thiscall*)(void*, int, int, int, int, TextureKey*))VT(rm)[0x20 / 4])
            (rm, job, 0, extra, 0, pKey);
    }
    if (ok && ((*(unsigned int*)(*(int*)(base + 8) + 4) & 0xf) == 8))
        *(unsigned char*)(base + 0xc) &= 0xf7;
    return ok;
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
    DequeIterator_007a98b0(const DequeIterator_007a98b0& x)
        : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}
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

// @ 0x007a9ae0
void DequeMap::InsertAt(int count, int zero)
{
    int* first = this->mCur;
    int used = ((char*)this->mTailLast - (char*)first) >> 2;
    int n = used + 1;
    int need = n + count;
    unsigned int cap = (unsigned int)this->mCapacity;
    if ((unsigned int)(need * 2) < cap) {
        int* dst = (int*)((char*)this->mpBegin +
            ((int)((cap - need) >> 1) + (~-(unsigned)(zero != 0) & count)) * 4);
        if (dst < first)
            VectorDoInsertValue(dst, first, (used + 1) * 4);
        else
            memmove(dst + (n - (((used + 1) * 4) >> 2)), first, (used + 1) * 4);
    } else {
        int cap2 = (this->mCapacity < count) ? count : this->mCapacity;
        int total = cap2 + 2 + (int)cap;
        int* nb = (int*)EASTL_allocator_allocate(total * 4, "Graphics", 0, 0, kEastlAllocFile, 0xd1);
        int* src = (int*)this->mCur;
        int* dst = (int*)((char*)nb + ((((char*)src - (char*)this->mpBegin) >> 2) +
                          (~-(unsigned)(zero != 0) & count)) * 4);
        if (this->mpBegin)
            VectorDoInsertValue(dst, src, this->mTailLast - src + 1);
        if (this->mpBegin)
            EASTL_allocator_deallocate(this->mpBegin);
        this->mpBegin = nb;
        this->mCapacity = total;
    }
    this->mCur = 0;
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

// @ 0x007a9e10
void* TextureObject::InitA8(int w, int h)
{
    TextureObject* self = this;
    self->mpVtable = vtbl_PropertyListA;
    _InterlockedExchange((volatile long*)&self->mRefCount, 0);
    self->mField08 = 0;
    self->mField0c = 0;
    self->mField10 = 0;
    self->mField14 = 0;
    self->mpVtable18 = vtbl_PropertyListB;
    self->mWidth = (uint32_t)w;
    self->mHeight = (uint32_t)h;
    self->mFormat = (uint32_t)-1;
    self->mpBuffer = 0;
    self->mpVtable = vtbl_PropertyListC;
    self->mpVtable18 = vtbl_PropertyListB2;
    self->mpBuffer = EASTL_allocator_allocate((unsigned)(w * h), "Graphics", 0, 0, 0, 0);
    self->mFormat = 1;
    return self;
}

// @ 0x007a9eb0
void FreeArenaHashtableNodes(int* self)
{
    if (self[4])
        ((void(__thiscall*)(void*))((void**)self[4])[2])((void*)self[4]);
    if (self[2])
        _InterlockedExchangeAdd((volatile long*)((char*)self[2] + 8), -1);
    *(void**)self = vtbl_ArenaResource;
}

struct LockedSurface { int* mpData; char mRest[0x18]; };
// @ 0x007a9f30
extern "C" bool __fastcall TextureManagerInit(TextureManagerImpl* self, int dummy)
{
    (void)dummy;
    if (!self->mIsInitialized) {
        self->mIsInitialized = true;
        self->mInvalidRaster = CreatePlaceholderNormalTexture();
        self->mLoadingRaster = CreatePlaceholderSpecTexture();
        if (g_AppProperties) {
            int out;
            if (((bool(__thiscall*)(void*, int, void*))VT(g_AppProperties)[9])(g_AppProperties, 0x2840048, &out)
                && *(short*)((char*)out + 0x12) == 9)
                self->mCurrentMipLodSetting = *((VariantRaw*)(size_t)out)->GetInt();
        }
        self->mLoadQueue.mpManager = self;

        {
            unsigned h1 = FNV1aHash("PlaceholderNormalMap", 0x811c9dc5, 1);
            void** pSlot = (void**)&self->mPlaceholderNormalMap;
            void* created = ((FnP8)VT(self)[15])(self, h1, 0x40002700, 1, 1, 1, 8, 0x15, 0);
            ((void(__thiscall*)(void*, void*))AssignAtomicRefPtr)(pSlot, created);
            void* o = *pSlot;
            if (!(*(unsigned char*)((char*)o + 4) & 1)) {
                void* im = GetItemManager();
                ((FnVP)VT(im)[13])(im, o);
            }
            LockedSurface out;
            if (((int(__thiscall*)(void*, int, int, void*))OpenTextureSurface)(*(void**)o, 2, 0, &out)) {
                *out.mpData = 0x7f7fff;
                void* o2 = *pSlot;
                if (!(*(unsigned char*)((char*)o2 + 4) & 1)) {
                    void* im = GetItemManager();
                    ((FnVP)VT(im)[13])(im, o2);
                }
                ((void(__thiscall*)(void*, void*))CloseTextureSurface)(*(void**)o2, &out);
            }
        }
        {
            unsigned h2 = FNV1aHash("PlaceholderSpecGlossMap", 0x811c9dc5, 1);
            void** pSlot = (void**)&self->mPlaceholderSpecGlossMap;
            void* created = ((FnP8)VT(self)[15])(self, h2, 0x40002700, 1, 1, 1, 8, 0x15, 0);
            ((void(__thiscall*)(void*, void*))AssignAtomicRefPtr)(pSlot, created);
            void* o = *pSlot;
            if (!(*(unsigned char*)((char*)o + 4) & 1)) {
                void* im = GetItemManager();
                ((FnVP)VT(im)[13])(im, o);
            }
            LockedSurface out;
            if (((int(__thiscall*)(void*, int, int, void*))OpenTextureSurface)(*(void**)o, 2, 0, &out)) {
                *out.mpData = 0x806464;
                void* o2 = *pSlot;
                if (!(*(unsigned char*)((char*)o2 + 4) & 1)) {
                    void* im = GetItemManager();
                    ((FnVP)VT(im)[13])(im, o2);
                }
                ((void(__thiscall*)(void*, void*))CloseTextureSurface)(*(void**)o2, &out);
            }
        }
        return true;
    }
    return false;
}

// retail thiscall members, declared here with their addresses
struct JobReleaser { int Release(); };                              // 0x00690120
struct JobDependencyOwner { void AddWeakDependency(void* dep); };   // 0x006913c0
struct JobRefSlot { void Assign(void** pJob); };                    // 0x00630540

struct LocalJobRef {
    JobReleaser* mp;
    LocalJobRef() : mp(0) {}
    ~LocalJobRef() { if (mp) mp->Release(); }
    LocalJobRef& operator=(JobReleaser* q) { if (mp) { JobReleaser* old = mp; mp = q; old->Release(); } return *this; }
};

// @ 0x007aa0d0
bool __fastcall AddTextureLoadDependencyImpl(TextureManagerImpl* self, int dummy, JobSlotGroup* slots, void* mgr)
{
    (void)dummy;
    cTextureInstanceInternal* inst = slots ? (cTextureInstanceInternal*)((char*)slots - 8) : 0;
    if (inst->mFlags & 1) return true;
    cJob* dep = inst->mLoadCompleteJob.get();
    if (dep) {
        ((JobDependencyOwner*)mgr)->AddWeakDependency(dep);
        return true;
    }
    LocalJobRef job;
    void* jm = GetJobManager();
    job = 0;
    if (((FnB1)VT(jm)[4])(jm, &job)) {
        self->mMutex.Lock(g_MutexAttribute);
        if (!inst->mLoadCompleteJob.get() && !(inst->mFlags & 1))
            ((JobRefSlot*)&inst->mLoadCompleteJob)->Assign((void**)&job);
        self->mMutex.Unlock();
        if (!(inst->mFlags & 1)) {
            cJob* d = inst->mLoadCompleteJob.get();
            if (!d) return false;
            ((JobDependencyOwner*)mgr)->AddWeakDependency(d);
        }
        return true;
    }
    return false;
}

// @ 0x007aa200
extern "C" bool __fastcall ReloadTextureImpl(TextureManagerImpl* self, int dummy, JobSlotGroup* slots)
{
    (void)dummy;
    JobObject* obj = slots ? (JobObject*)((char*)slots - 8) : 0;
    void* old = obj->mField24;
    if (!old) return false;
    void* saved = obj->mField24;
    obj->mField24 = 0;
    void* factory = GetResourceManager();
    Release(obj->mField24);
    if (((bool(__thiscall*)(void*, void*, void*, int, int, int, int))VT(factory)[3])(
            factory, &obj->mField24, 0, 0, 0, 0, 0)) {
        self->mMutex.Lock(g_MutexAttribute);
        void* nv = obj->mField24;
        obj->mField08 = *(void**)((char*)nv + 0x18);
        self->mMutex.Unlock();
        Release(saved);
        return true;
    }
    obj->mField24 = saved;
    return false;
}

// @ 0x007aa320
void JobSlots::Clear()
{
    int* self = (int*)this;
    if (self[1]) {
        void* old = (void*)self[1];
        self[1] = 0;
        ((cJobReleaseFn)ReleaseJobRef)(old);
    }
    if (self[0]) {
        volatile long* rc = (volatile long*)((char*)self[0] + 0x10);
        self[0] = 0;
        _InterlockedExchangeAdd(rc, -1);
        long cur = _InterlockedExchangeAdd(rc, 0);
        if (cur < 1) _InterlockedExchangeAdd(rc, 1); else _InterlockedExchangeAdd(rc, 0);
    }
    if (self[2]) {
        int* p = (int*)self[2];
        self[2] = 0;
        void** vt = *(void***)p;
        ((void(__thiscall*)(void*))vt[1])(p);
    }
    if (self[3]) {
        int* p = (int*)self[3];
        self[3] = 0;
        void** vt = *(void***)p;
        ((void(__thiscall*)(void*))vt[1])(p);
    }
}

// @ 0x007aa3a0
char JobSlots::Transfer(int param_2)
{
    int self = (int)this;
    int* a = *(int**)(self + 0xc);
    if (a && *(int*)(self + 8) == 0) {
        int* b = *(int**)(self + 8);
        if (b) {
            *(int*)(self + 8) = 0;
            void** vt = *(void***)b;
            ((void(__thiscall*)(void*))vt[1])(b);
        }
        void** vt = *(void***)a;
        ((void(__thiscall*)(void*, int*))vt[0x14 / 4])(a, (int*)(self + 8));
    }
    int* c = *(int**)(self + 0xc);
    if (c) {
        *(int*)(self + 0xc) = 0;
        void** vt = *(void***)c;
        ((void(__thiscall*)(void*))vt[1])(c);
    }
    int* d = *(int**)(self + 8);
    if (d && d[6]) {
        void (*cb)(int) = *(void(**)(int))(param_2 + 0x24);
        int old = *(int*)(param_2 + 0x20);
        *(int*)(param_2 + 0x20) = d[6];
        *(int*)(param_2 + 0x24) = 0;
        if (cb) cb(old);
        return 1;
    }
    return 0;
}

// @ 0x007aa430
extern "C" void __fastcall FinishBackgroundLoadImpl(TextureManagerImpl* self, int dummy, cTextureAsyncInfo* pInfo)
{
    (void)dummy;
    JobSlotGroup* slots = (JobSlotGroup*)pInfo;
    JobObject* job = (JobObject*)slots->mSlot0;
    if (!(job->mState0C & 1)) {
        void* ed = slots->mSlot1;
        void* p = 0;
        if (ed) {
            ((FnV0)CancelJob)(ed);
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
                SP_SetCachingType(5, t ? (void*)((FnI1)VT(t)[3])(t, 0x355d6f5) : (void*)0);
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
        ((FnV0)RefreshJob)(r);
        r = job->mField2C;
        if (r) { job->mField2C = 0; ((FnV0)ReleaseJobRef)(r); }
    }
    ((JobSlots*)slots)->Clear();
}

// @ 0x007aa530
extern "C" void __fastcall DispatchExtractTexture(TextureJob* self, int dummy, int a1, int a2, int a3, int a4)
{
    (void)dummy; (void)a1; (void)a2; (void)a3; (void)a4;
    void* f8 = self->mField08;
    void* x;
    if (f8) {
        if (!(*(unsigned char*)((char*)f8 + 4) & 1)) {
            void* im0 = GetItemManager();
            ((FnVP)VT(im0)[13])(im0, f8);
        }
        x = *(void**)f8;
    } else {
        x = self->mField0C;
    }
    void* tmp = 0;
    void* im = GetItemManager();
    ((void(__thiscall*)(void*, void*, void*, int, int))VT(im)[22])(im, x, &tmp, 0, 0);
    void* f10 = self->mField10;
    void* t = tmp;
    if ((*(int*)((char*)f10 + 0x38) & 1) && *(void**)((char*)f10 + 8))
        Release(*(void**)((char*)f10 + 8));
    *(void**)((char*)f10 + 8) = t;
    AddRef(t);
    *(int*)((char*)f10 + 0x38) |= 1;
    *(void**)((char*)f10 + 0x20) = x;
    void* mm = GetMessageManager();
    void* f10b = self->mField10;
    ((void(__thiscall*)(void*, void*, void*, int, int))VT(mm)[6])(
        mm, *(void**)((char*)f10b + 0x30), f10b, 0, 0);
    Release(tmp);
}

// @ 0x007aa620
Empty16::Empty16()
{
    Empty16* self = this;
    self->a = 0; self->b = 0; self->c = 0; self->d = 0;
}

struct IRefObj { virtual void AddRef(); virtual void Release(); };
struct VtMember { IRefObj* p; ~VtMember() { if (p) p->Release(); } };
struct JobRefTarget { int ReleaseRef(); }; // 0x00690120
struct JobRefMember { void* p; ~JobRefMember() { if (p) ((JobRefTarget*)p)->ReleaseRef(); } };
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

struct IntHashIter { void* node; void** bucket;
    IntHashIter(void* n, void** b) : node(n), bucket(b) {} };
struct IntHashInsertResult { IntHashIter first; unsigned char second; };

// @ 0x007aa710
extern "C" IntHashInsertResult* __fastcall IntHashTableInsert(IntHashTable* self, int dummy, IntHashInsertResult* out, int* key, int unused)
{
    (void)dummy; (void)unused;
    unsigned k = (unsigned)*key;
    unsigned idx = k % self->mBucketCount;
    void** bucket = &self->mTable[idx];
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
    self->mPolicy.Needed(&rr, self->mBucketCount, self->mCount, 1);
    void* n = EASTL_allocator_allocate(8, "Graphics", 0, 0, kEastlAllocFile, 0xd1);
    if (n) *(unsigned*)n = *key;
    *(void**)((char*)n + 4) = 0;
    if (rr.doRehash) {
        idx = k % rr.newBucketCount;
        self->Rehash(rr.newBucketCount);
    }
    *(void**)((char*)n + 4) = self->mTable[idx];
    self->mTable[idx] = n;
    self->mCount++;
    out->first = IntHashIter(n, &self->mTable[idx]);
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
    int* buf = (int*)EASTL_allocator_allocate(0x100, "Graphics", 0, 0, kEastlAllocFile, 0xd1);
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
    j->mpVtable = (void*)vtbl_ExtJobA;
    _InterlockedExchange((volatile long*)&j->mRefCount, 0);
    j->mpVtable = (void*)vtbl_ExtJobB;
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

// @ 0x007aaa00 ?Extract@TextureJob@@QAE_NPAUJobSlotGroup@@PAXHH@Z
bool TextureJob::Extract(JobSlotGroup* slots, void* refArg, int flag, int kind)
{
    IExtractOwner* owner = (IExtractOwner*)this;
    JobObject* obj = slots ? (JobObject*)((char*)slots - 8) : 0;
    if ((unsigned char)flag) {
        if (!kind) kind = 0x522264d;
        void* jm0 = EASTL_allocator_allocate(0x40, "Graphics", 0, 0, 0, 0);
        AsyncTextureInstance* j = jm0 ? InitExtractInstance(jm0, kind) : 0;
        j->mField10 = (uint32_t)obj->mField20;
        j->mField18 = (uint32_t)obj->mField18;
        void* km = EASTL_allocator_allocate(0x14, "Graphics", 0, 0, 0, 0);
        ExtractJobHolder k(km ? InitExtractRef(km) : 0);
        RefWrapper* kp = k.p;
        {
            void* ov = kp->mpInstance;
            if (j != ov) {
                ((IRefCounted*)j)->Release();
                kp->mpInstance = j;
                if (ov) ((IRefCounted*)ov)->Release2();
            }
        }
        ((AtomicRefPtrSlot*)&kp->mpRef8)->Assign(slots);
        kp->mpRaster = 0;
        {
            JobDesc desc;
            desc.mField00 = 4;
            desc.mField04 = 0;
            desc.mFlag08  = 1;
            desc.mField0C = 0;
            desc.mField10 = 0;
            desc.mField14 = 0;
            desc.mField18 = 0;
            desc.mField1C = 0;
            desc.mField20 = 0;
            desc.mField24 = 0;
            desc.mField28 = 0;
            void* jm = GetAsyncRequestManager();
            ((void(__thiscall*)(void*, void*, int, void*))VT(jm)[0x78 / 4])(jm, kp, 0, &desc);
        }
        return true;
    }
    if (!(obj->mState0C & 1))
        owner->Slot13((char*)obj + 8);
    return owner->Slot22(obj->mField08, refArg, 0, 0);
}

// @ 0x007aabb0
bool TextureManagerImpl::CreateTextureRaster(Raster* a, void** b, bool c, int d)
{
    if (c) {
        uint32_t id = (d != 0) ? (uint32_t)d : 0x522264du;
        AsyncTextureInstance* inst = (AsyncTextureInstance*)EASTL_allocator_allocate(0x40, "Graphics", 0, 0, 0, 0);
        if (inst != 0) {
            inst->mId = id;
            inst->mpVtable = (void*)0x13eb90c;
            inst->mRefCount = 0;
            inst->mpVtable = (void*)0x13eb844;
            inst->mField38 = 0;
            inst->mField10 = 0xffffffffu;
            inst->mField18 = 0xffffffffu;
        }
        RefWrapper* ref = (RefWrapper*)EASTL_allocator_allocate(0x14, "Graphics", 0, 0, 0, 0);
        if (ref != 0) {
            ref->mpVtable = (void*)0x140faa8;
            ref->mRefCount = 0;
            ref->mpVtable = (void*)0x140fab8;
            ref->mpRef8 = 0;
            ref->mpRaster = 0;
            ref->mpInstance = 0;
            AddRef(ref);
        }
        void* old = ref->mpInstance;
        if (inst != old) {
            ((FnV0)VT(inst)[1])(inst);
            ref->mpInstance = inst;
            if (old != 0)
                ((FnV0)VT(old)[2])(old);
        }
        ref->mpRaster = a;
        struct AsyncRequestDesc {
            uint32_t f00, f04;
            uint8_t  f08;
            uint8_t  reserved09[3];
            uint32_t f0c, f10, f14, f18, f1c, f20, f24, f28;
        } desc;
        desc.f00 = 4; desc.f04 = 0; desc.f08 = 1;
        desc.f0c = desc.f10 = desc.f14 = desc.f18 = 0;
        desc.f1c = desc.f20 = desc.f24 = desc.f28 = 0;
        void* mgr = GetAsyncRequestManager();
        typedef void (__thiscall* MgrVfn)(void*, void*, int, void*);
        ((MgrVfn)VT(mgr)[0x78 / 4])(mgr, ref, 0, &desc);
        Release(ref);
        return true;
    }

    Raster* raster = a;
    RasterOps* ops = (RasterOps*)a;
    const int width = raster->m_width;
    const int height = raster->m_height;
    const uint32_t mipSize = ops->D3D9GetMipLevelSize(0);

    PointerSlot slot;
    slot.mpObject = 0;
    TextureObject* texture = 0;

    switch (raster->m_format) {
    case 0x31545844: // DXT1
        texture = (TextureObject*)EASTL_allocator_allocate(0x2c, "Graphics", 0, 0, 0, 0);
        if (texture != 0)
            texture = (TextureObject*)texture->InitBase(width, height);
        slot.Assign(texture);
        texture = (TextureObject*)slot.mpObject;
        texture->mpBuffer = EASTL_allocator_allocate(mipSize, "Graphics", 0, 0, 0, 0);
        texture->mFormat = 4;
        break;
    case 0x33545844: // DXT3
        texture = (TextureObject*)EASTL_allocator_allocate(0x2c, "Graphics", 0, 0, 0, 0);
        if (texture != 0)
            texture = (TextureObject*)texture->InitBase(width, height);
        slot.Assign(texture);
        texture = (TextureObject*)slot.mpObject;
        texture->mpBuffer = EASTL_allocator_allocate(mipSize, "Graphics", 0, 0, 0, 0);
        texture->mFormat = 5;
        break;
    case 0x35545844: // DXT5
        texture = (TextureObject*)EASTL_allocator_allocate(0x2c, "Graphics", 0, 0, 0, 0);
        if (texture != 0)
            texture = (TextureObject*)texture->InitBase(width, height);
        slot.Assign(texture);
        texture = (TextureObject*)slot.mpObject;
        texture->mpBuffer = EASTL_allocator_allocate(mipSize, "Graphics", 0, 0, 0, 0);
        texture->mFormat = 6;
        break;
    case 0x15:
    case 0x16:
        texture = (TextureObject*)EASTL_allocator_allocate(0x2c, "Graphics", 0, 0, 0, 0);
        if (texture != 0)
            texture = (TextureObject*)texture->InitRGBA8(width, height);
        slot.Assign(texture);
        texture = (TextureObject*)slot.mpObject;
        break;
    case 0x1c:
        texture = (TextureObject*)EASTL_allocator_allocate(0x2c, "Graphics", 0, 0, 0, 0);
        if (texture != 0)
            texture = (TextureObject*)texture->InitA8(width, height);
        slot.Assign(texture);
        texture = (TextureObject*)slot.mpObject;
        break;
    default:
        return false;
    }

    if (texture == 0)
        return false;
    ops->FillSpriteTexture(texture->mpBuffer, mipSize, 0);
    *b = texture;
    return true;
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
    cJob* pLoad = *(cJob**)&pInfo->mLoad;
    if (pLoad == 0) {
        FinishBackgroundLoadImpl(this, 0, pInfo);
        return;
    }
    pLoad->AddRef();
    pLoad->AddRef();
    mMutex.Unlock();
    pLoad->Wait();
    mMutex.Lock(g_MutexAttribute);
    if (*(cJob**)&pInfo->mLoad == pLoad)
        FinishBackgroundLoadImpl(this, 0, pInfo);
    pLoad->Release();
    pLoad->Release();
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

// @ 0x007ab0d0
TextureInstanceMap::InsertResult TextureInstanceMap::DoInsertValue(const TextureValue& value, true_type)
{
    const uint32_t c = value.first.mInstance ^ value.first.mGroup;
    uint32_t n = c % mnBucketCount;
    TextureNode** pBucket = mpBucketArray + n;
    TextureNode* pNode = *pBucket;
    while (pNode != 0) {
        if (value.first.mInstance == pNode->key.mInstance &&
            value.first.mType == pNode->key.mType &&
            value.first.mGroup == pNode->key.mGroup) {
            InsertResult found;
            found.it.mpNode = pNode;
            found.second = false;
            found.it.mpBucket = (void**)pBucket;
            return found;
        }
        pNode = pNode->pNext;
    }
    const MapRehashResult bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1);
    TextureNode* pNew = (TextureNode*)EASTL_allocator_allocate(0x14, "Graphics", 0, 0, gTextureAllocFile, 0xd1);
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
    InsertResult added;
    added.it.mpNode = pNew;
    added.it.mpBucket = (void**)(mpBucketArray + n);
    added.second = true;
    return added;
}

// @ 0x007ab2f0
extern "C" void TextureManagerDtorStub(void)
{
    // PARTIAL: ~cTextureManager with EH frame and refcount releases.
}

// @ 0x007ab460
bool SP::cTextureManager::Shutdown()
{
    // PARTIAL: full teardown path.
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
    ResourceManagerInterface* mgr = (ResourceManagerInterface*)GetResourceManager();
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
    (void)pArena;
    // PARTIAL: arena export iteration.
}

// @ 0x007ab860
bool SP::cTextureAsyncInfo::Setup(SP::cTextureAsyncQueueEntry const& pKey)
{
    (void)pKey;
    // PARTIAL: async job setup.
    return false;
}

// @ 0x007aba40
void cLoadQueue::Update()
{
    // PARTIAL: drain load queue.
}

// @ 0x007abae0
void cLoadQueueStub::Schedule(void* pKey)
{
    (void)pKey;
    // PARTIAL: enqueue load request.
}

struct D3DTextureNotify {
    virtual void __stdcall s0(); virtual void __stdcall s1(); virtual void __stdcall s2();
    virtual void __stdcall s3(); virtual void __stdcall s4(); virtual void __stdcall s5();
    virtual void __stdcall s6(); virtual void __stdcall s7(); virtual void __stdcall s8();
    virtual void __stdcall s9(); virtual void __stdcall s10(); virtual void __stdcall SetLOD(int);
};
struct ZeroKey : TextureKey {
    __forceinline ZeroKey(const Key& s) {
        int a = s.mInstance;
        uint32_t b = s.mType;
        int g = s.mGroup;
        mInstance = a;
        mType = b;
        _ReadWriteBarrier();
        mGroup = g;
        mType = 0;
    }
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
struct cArenaAccessorTM {
    int  GetNumExportedObjects();                                // 0x011e23a0
    void GetExportedObjectByIndex(int idx, rw::core::arena::ArenaExportedObject* out); // 0x011e28e0
};

// @ 0x007abc90
void TextureManagerImpl::Update()
{
    ScopedMutex_007abc90 lock(&mMutex);

    {
        int reqFrames = ((AppPropsView*)g_AppProperties)->GetIntProperty(0x0101de7d);
        if (reqFrames > 0)
            mNumCacheFrames = reqFrames;
    }

    int nLodBefore = mCurrentMipLodSetting;
    if (g_AppProperties != 0) {
        void* pProp;
        if (((bool(__thiscall*)(void*, int, void*))VT(g_AppProperties)[9])(g_AppProperties, 0x2840048, &pProp)
            && *(short*)((char*)pProp + 0x12) == 9)
            mCurrentMipLodSetting = *((PropObject*)pProp)->GetInt();
    }
    bool bChanged = (nLodBefore != mCurrentMipLodSetting);

    ((void(__thiscall*)(void*))(void*)LoadQueueUpdate)(&mLoadQueue); // retail thiscall

    if (mUpdateCursor == 0 || mUpdateCursor == (cTextureInstanceInternal*)&mTextureInstances)
        mUpdateCursor = (cTextureInstanceInternal*)mTextureInstances.mpNext;

    cTextureInstanceInternal* tmp;
    cTextureInstanceInternal* pCur = *(bChanged ? &(tmp = (cTextureInstanceInternal*)mTextureInstances.mpNext) : &mUpdateCursor);
    int nLeft = bChanged ? 0x7fffffff : g_MipLodSetting;

    while (pCur != (cTextureInstanceInternal*)&mTextureInstances && nLeft != 0) {
        cTextureInstanceInternal* pInst = pCur;
        pCur = (cTextureInstanceInternal*)pCur->mpNext;
        volatile long* pCounter = (volatile long*)&pInst->mRefCount;

        if (_InterlockedExchangeAdd(pCounter, 0) == 1) {
            if (!(pInst->mCacheFrameCount > 0)) {
                if ((pInst->mFlags & 1) == 0) {
                    cTextureInstanceInternal* pLocal = pInst;
                    ((void(__thiscall*)(void*, void*))(void*)DequeRemoveMatching)(&mLoadQueue, &pLocal);
                }
                {
                    HashIterator it = mTextureInstanceMap.find(ZeroKey(pInst->mKey));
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
    mUpdateCursor = pCur;

    if (bChanged) {
        ScopedMutex_007abc90 arenaLock(&mArenaMutex);

        ArenaIter arenaIt;
        arenaIt.Init((void**)mTextureArenas.mpBucketArray);
        ArenaIter endIt;
        endIt.InitEnd((void**)mTextureArenas.mpBucketArray + mTextureArenas.mnBucketCount);
        while (arenaIt.mpNode != endIt.mpNode) {
            int* pArenaObj = *(int**)arenaIt.mpNode;
            int nObjects = (*(cArenaAccessorTM**)((char*)pArenaObj + 0x18))->GetNumExportedObjects();
            for (int i = 0; i < nObjects; i++) {
                rw::core::arena::ArenaExportedObject obj;
                (*(cArenaAccessorTM**)((char*)pArenaObj + 0x18))->GetExportedObjectByIndex(i, &obj);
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
    : mpManager(0), mEntries(), mQueue()
{
    mQueue.Init(0);
    mField70 = 0;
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

    cTextureInstanceInternal* inst = (cTextureInstanceInternal*)AllocTextureNode(g_TextureInstanceNodeClassId);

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
DqIterB AsyncDeque::erase(DqIterB pos)
{
    DqIterB result;
    DqIterB next = pos;
    next.cur = pos.cur + 1;
    if (next.cur == pos.last) {
        next.node = pos.node + 1;
        next.first = *next.node;
        next.last = next.first + 0x40;
        next.cur = next.first;
    }

    int n = (int)(pos.node - begin.node) * 0x40
          + (int)(begin.last - begin.cur)
          + (int)(pos.cur - pos.first)
          - 0x40;

    int size = ((int)(end.node - begin.node) - 1) * 0x40
             + (int)(end.cur - end.first)
             + (int)(begin.last - begin.cur);

    if (n < (size >> 1)) {
        next.move_backward_b(&begin, &pos, &result);
        if (begin.cur + 1 == begin.last) {
            if (begin.first != 0)
                EASTL_allocator_deallocate(begin.first);
            begin.node = begin.node + 1;
            begin.first = *begin.node;
            begin.last = begin.first + 0x40;
            begin.cur = begin.first;
        } else {
            begin.cur = begin.cur + 1;
        }
    } else {
        pos.move_forward(&next, &next, &end, &result);
        if (end.cur == end.first) {
            if (end.first != 0)
                EASTL_allocator_deallocate(end.first);
            end.node = end.node - 1;
            end.first = *end.node;
            end.last = end.first + 0x40;
            end.cur = end.last - 1;
        } else {
            end.cur = end.cur - 1;
        }
    }

    DqIterB t = begin;
    DqIterB* r = t.plus_assign(n);
    result = *r;
    return result;
}

// @ 0x007ac600
void* TextureManagerImpl::RegisterBuiltInGameTexture(void* p1, uint32_t flags)
{
    int* obj = (int*)p1;

    if ((flags & 8) == 0)
        SP_SetCachingType(2, obj);

    TextureKey key;
    key.mInstance = obj[2];
    key.mType = obj[3];
    key.mGroup = obj[4];
    AdjustResourceKey(&key, obj);

    ScopedMutexLock lock(&mMutex);

    HashIterator it = mTextureInstanceMap.find(key);
    if (it.mpNode != mTextureInstanceMap.mpBucketArray[mTextureInstanceMap.mnBucketCount]) {
        cTextureInstanceInternal* inst = (cTextureInstanceInternal*)((char*)it.mpNode + 0xc);
        void* handle = inst;
        if ((*(uint8_t*)((char*)inst + 0xc) & 1) == 0)
            ((void(__thiscall*)(void*, void*))(void*)DequeRemoveMatching)(&mLoadQueue, &handle);

        cTIRefCounted* pOld = (cTIRefCounted*)inst->mResource.get();
        if (obj != (int*)pOld) {
            AddRef(obj);
            *(int**)&inst->mResource = obj;
            if (pOld != 0)
                pOld->Release();
        }
        inst->mRaster = (Raster*)obj[6];
        *(uint8_t*)((char*)inst + 0xc) = 9;
        return (char*)inst + 8;
    }

    return CreateInstance(&key, obj, (void*)obj[6], flags, (char)9);
}

// @ 0x007ac750
void* TextureManagerImpl::GetTextureSync(TextureKey key, int flags)
{
    void* inst = 0;
    ResourceManagerInterface* mgr = (ResourceManagerInterface*)GetResourceManager();
    key.mType = 0x2f4e681c;

    void* pRaster = 0;
    if (mgr->GetResource(&key, (int)&inst, 0, 0, 0, 0)) {
        pRaster = *(void**)((char*)inst + 0x18);
        if ((flags & 8) == 0)
            SP_SetCachingType(5, inst);
    } else {
        int* pProps = (int*)g_AppProperties;
        if (pProps != 0 && *(int*)(*(int*)((char*)pProps + 0x3c) + 0x94) != 0)
            pRaster = mInvalidRaster;
    }

    void* res = 0;
    if (pRaster != 0)
        res = CreateInstance(&key, inst, pRaster, (uint32_t)flags, (char)1);

    Release(inst);
    return res;
}

// @ 0x007ac850
void* TextureManagerImpl::GetTextureAsync(TextureKey key, int flags)
{
    ResourceManagerInterface* mgr = (ResourceManagerInterface*)GetResourceManager();
    key.mType = 0x2f4e681c;
    if (!mgr->GetResource(&key, 0, 0, 0, 0, 0))
        return 0;
    void* inst = CreateInstance(&key, 0, mLoadingRaster, flags, 0);
    char* t = inst ? (char*)inst - 8 : 0; flags = (int)t;
    mLoadQueue.Schedule(&flags);
    return inst;
}

// @ 0x007ac8d0
void* cLoadQueue::StallUntilLoadedUnderLock(cTextureInstanceInternal** ppInst)
{
    cLoadQueue* q = this;

    for (;;) {
        cTextureInstanceInternal* inst = *ppInst;
        cTextureAsyncInfo* pSlot = 0;

        char* pBase = inst ? (char*)inst + 8 : 0;
        if ((*(uint8_t*)(pBase + 4) & 1) != 0 || pSlot != 0) {
            if ((*(uint8_t*)(pBase + 4) & 1) == 0) {
                void* pOut = 0;
                CQState* qs = (CQState*)&q->mQueue;
                StallUntilLoadedScan(&pOut, qs->mData, qs->mData + 4, inst);
                if (pOut != (void*)qs->mData[6]) {
                    pSlot->Setup(*(cTextureAsyncQueueEntry*)qs->mData);
                    ((AsyncDeque*)&q->mQueue)->erase(*(DqIterB*)pSlot);
                    ((TextureManagerImpl*)q->mpManager)->StallFinishBackgroundLoad(pSlot);
                }
            }
            return 0;
        }

        for (int i = 0; i < 4; i++) {
            if (q->mEntry[i].mTexture == 0 || q->mEntry[i].mTexture == inst) {
                pSlot = &q->mEntry[i];
                break;
            }
        }
        if (pSlot == 0) {
            int n = q->mField70;
            pSlot = &q->mEntry[n];
            if (++q->mField70 >= 4)
                q->mField70 = 0;
        }
        if (pSlot->mTexture == 0)
            continue;
        ((TextureManagerImpl*)q->mpManager)->StallFinishBackgroundLoad(pSlot);
        if (pSlot->mTexture == 0)
            continue;
        continue;
    }
}

// @ 0x007aca00
void* TextureManagerImpl::CreateGameTextureFromSerializer(void* arg0, void* arg1, void* arg2, uint32_t flags)
{
    if ((*(uint8_t*)((char*)arg2 + 4) & 1) == 0)
        (*(void(__thiscall**)(void*, void*))(*(uint32_t*)this + 0x34))(this, arg2);

    GameTexture* p = 0;
    GameTexture* raw = (GameTexture*)operator new(0x20, "Graphics", 0, 0, 0, 0);
    if (raw != 0)
        p = new (raw) GameTexture(*(void**)((char*)arg2 + 0x1c));
    if (p != 0)
        p->v0();

    p->f18 = *(uint32_t*)arg2;
    p->f08 = (uint32_t)arg0;
    p->f0c = 0x2f4e681c;
    p->f10 = (uint32_t)arg1;

    void* res = RegisterBuiltInGameTexture(p, flags);
    p->v1();
    return res;
}

// @ 0x007acae0
void* TextureManagerImpl::CreateGameTextureRaw(void* arg0, void* arg1, uint32_t key, uint32_t flags)
{
    uint32_t f08 = (uint32_t)arg0;
    uint32_t f10 = (uint32_t)arg1;
    TiDerivedA* raw = (TiDerivedA*)operator new(0x1c, "Graphics", 0, 0, 0, 0);
    TiInstancePtr<TiDerivedA> guard(raw != 0 ? (TiDerivedA*)new (raw) TiDerivedA() : 0);
    TiDerivedA* p = guard.mpPtr;
    if (p != 0)
        p->v0();

    p->f18 = key;
    p->f08 = f08;
    p->f0c = 0x2f4e681c;
    p->f10 = f10;

    return RegisterBuiltInGameTexture(p, flags);
}

// @ 0x007acbb0
void* TextureManagerImpl::GetTexture(TextureKey key, int flags)
{
    ScopedMutexInline lock(mMutex);
    key.mType = 0;
    HashIterator it = mTextureInstanceMap.find(key);
    HashIterator e = mTextureInstanceMap.end();
    if (it.mpNode != e.mpNode) {
        cTextureInstanceInternal* inst = (cTextureInstanceInternal*)((TextureNode*)it.mpNode)->pInstance;
        inst->mCacheFrameCount = mNumCacheFrames;
        if ((flags & 2) && !(inst->mFlags & 1)) {
            cTextureInstanceInternal* pending = inst;
            mLoadQueue.StallUntilLoadedUnderLock(&pending);
            if (inst->mFlags & 4)
                return 0;
        }
        return static_cast<cTextureInstance*>(inst);
    }

    cTIRefCounted* resource = 0;
    void* result;
    if (flags & 2) {
        result = GetTextureSync(key, flags);
    } else {
        TextureKey resourceKey;
        resourceKey.mInstance = key.mInstance;
        resourceKey.mType = 0x2f4e681c;
        resourceKey.mGroup = key.mGroup;
        ResourceManagerInterface* mgr = (ResourceManagerInterface*)GetResourceManager();
        if (mgr->GetResourceObject(&resourceKey, &resource))
            result = GetTextureSync(key, flags);
        else
            result = GetTextureAsync(key, flags);
    }
    if (resource)
        resource->Release();
    return result;
}

// @ 0x007acd90
bool TextureManagerImpl::StallUntilLoaded(const cTextureInstance* tex)
{
    cTextureInstanceInternal* inst = tex
        ? const_cast<cTextureInstanceInternal*>(static_cast<const cTextureInstanceInternal*>(tex)) : 0;
    if (inst->mFlags & 1)
        return (inst->mFlags & 4) == 0;
    ScopedMutexInline lock(mMutex);
    cTextureInstanceInternal* pending = inst;
    mLoadQueue.StallUntilLoadedUnderLock(&pending);
    return (inst->mFlags & 4) == 0;
}

// @ 0x008332a0
uint32_t RefHolder::GetC()
{
    void* obj = p;
    if ((*(uint8_t*)((char*)obj + 4) & 1) == 0) {
        void* m = GetItemManager();
        ((void (__thiscall*)(void*, void*))VT(m)[0x34 / 4])(m, obj);
    }
    return (*(Raster**)obj)->m_width;
}

// @ 0x008332d0
uint32_t RefHolder::GetE()
{
    void* obj = p;
    if ((*(uint8_t*)((char*)obj + 4) & 1) == 0) {
        void* m = GetItemManager();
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
    *(void* volatile*)((char*)this + 0) = &vtbl_EditorResource;
    *(void* volatile*)((char*)this + 4) = &vtbl_ImageTmp;
}

// @ 0x00833af0
UIRefSlot* TextureHashTable::FindOrInsert(const TextureKey* key)
{
    HashIterator it = find(*key);
    if (it.mpNode != ((void**)f4)[f8])
        return (UIRefSlot*)&((TextureNode*)it.mpNode)->pInstance;
    TextureInsertValue value(*key);
    TextureInsertResult out;
    Insert(&out, &value, TrueTypeTag());
    return (UIRefSlot*)&((TextureNode*)out.mpNode)->pInstance;
}

// @ 0x00833ba0
bool TextureLoaderStub::UpdateCounterInt(TextureQuery* q, int msg, TextureKey* key, int width, int height)
{
    TextureKey lookup = *key;
    TextureRect* rect = 0;
    TextureHashTable* records = FUN_0080a460();
    HashIterator found = records->FindRecord(*key);
    if (found.mpNode != ((void**)records->f4)[records->f8]) {
        rect = (TextureRect*)&((TextureNode*)found.mpNode)->pInstance;
        lookup = rect->mRedirect;
    }

    UIRefSlot* imageSlot = ((TextureHashTable*)&g_ArenaHtA)->FindOrInsert(key);
    UIRefSlot* atlasSlot = ((TextureHashTable*)&g_ArenaHtB)->FindOrInsert(&lookup);
    UIAutoRef atlas(atlasSlot->mp);
    UIAutoRef image(imageSlot->mp);

    if (msg == 0x3fd) {
        if (q->mpInput->mType != 0x13)
            return false;
        void* mgr = GetItemManager();
        cTextureInstance* t = ((cTextureInstance* (__thiscall*)(void*, int, int, int))VT(mgr)[0x20 / 4])
            (mgr, lookup.mInstance, lookup.mGroup, 0);
        TexRef tex(t);
        if (t) {
            _InterlockedExchangeAdd((volatile long*)&t->mRefCount, 1);
            if (image.mp && atlas.mp) {
                *q->mppResult = image.mp;
                return true;
            }
            if (!atlas.mp) {
                void* mem = EASTL_allocator_allocate(0x14, g_13ffd40, 0, 0, 0, 0);
                atlas.Set(mem ? new (mem) UI::Image(t) : 0);
                atlasSlot->assign(&atlas);
            }
            int tw, th;
            float left, top, w2, h2;
            if (rect) {
                left = rect->mLeft;
                top = rect->mTop;
                w2 = rect->mRight - rect->mLeft;
                h2 = rect->mBottom - rect->mTop;
                tw = rect->mWidth;
                th = rect->mHeight;
            } else {
                tw = width > 0 ? width : ((RefHolder*)atlas.mp)->GetC();
                th = height > 0 ? height : ((RefHolder*)atlas.mp)->GetE();
                left = 0.0f;
                top = 0.0f;
                w2 = g_1485720;
                h2 = g_1485720;
            }
            if (!image.mp) {
                void* mem = EASTL_allocator_allocate(0x2c, g_13ffd40, 0, 0, 0, 0);
                image.Set(mem ? ((UIImage*)mem)->Image(atlas.mp, tw, th, left, top, w2, h2, 0) : 0);
                imageSlot->assign(&image);
            }
            *q->mppResult = image.mp;
            return true;
        }
        if (!image.mp) {
            void* mem = EASTL_allocator_allocate(0x2c, g_13ffd40, 0, 0, 0, 0);
            int ones[2] = { 1, 1 };
            float unit[4] = { 0.0f, 0.0f, g_1485720, g_1485720 };
            image.Set(mem ? (cTIRefCounted*)(((UIObj*)mem)->Ctor(0, ones, unit, 0)) : 0);
            imageSlot->assign(&image);
        }
        *q->mppResult = image.mp;
        return false;
    }

    if (msg == 0x3fe) {
        if (q->mpInput->mType != 0x13)
            return false;
        void* mgr = GetItemManager();
        cTextureInstance* t = ((cTextureInstance* (__thiscall*)(void*, int, int, int))VT(mgr)[0x20 / 4])
            (mgr, lookup.mInstance, lookup.mGroup, 0);
        TexRef tex(t);
        if (!t) {
            *q->mppResult = 0;
            return false;
        }
        _InterlockedExchangeAdd((volatile long*)&t->mRefCount, 1);
        if (!atlas.mp || t != ((UI::Image*)atlas.mp)->mpTexture) {
            void* mem = EASTL_allocator_allocate(0x14, g_13ffd40, 0, 0, 0, 0);
            atlas.Set(mem ? new (mem) UI::Image(t) : 0);
            atlasSlot->assign(&atlas);
        }
        *q->mppResult = atlas.mp;
        return true;
    }
    return false;
}

// @ 0x00834000
void TextureLoaderStub::DispatchCounterUpdate(void* a1, int a2, void* a3)
{
    UpdateCounterInt((TextureQuery*)a1, a2, (TextureKey*)a3, -1, -1);
}
