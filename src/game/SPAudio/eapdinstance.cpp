// src/game/SPAudio/eapdinstance.cpp -- migrated from slice(s) s00a65f90, s00a63dd0, s00a62ec0, s006860e0, s00684ee0, s00a68140, s00a64d70 by tools/migrate/rewrite.py
// Object file: SPAudio/eapdinstance.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "EA/Audio/Eapd/EapdClass.h"
#include "EA/Audio/Eapd/SymbolManager.h"
#include "game/types.h"
#include <intrin.h>
#include "assign_vector.h"
#include "SP/cString.h"
#include <stdlib.h>   // atol, strtoul, wcstol (msvcr90 imports)
#include <ctype.h>    // tolower
#include "EA/Variant.h"
#include "SP/cCommandParameterSet.h"
#include "SP/cCommandServer.h"
#include "SP/cMessageCommandDispatcher.h"
#include "SP/cStringCommandGenerator.h"
#include <wchar.h>
#include <string.h>
#include <new>
#include "SP/cJob.h"
#include "SP/JobCondition.h"
#include "EA/Thread/Mutex.h"
#include "EA/IO/StreamAdapter.h"
#include "eastl/string.h"
#include "SP/SPUILayoutHelpers.h"
struct Hashtable {  // defined in SPAudio/eapdinstancemanager.cpp
    void* InsertParam(unsigned int*);  // 0x00a66070
};
namespace EA { namespace Audio { namespace Eapd { int SendSymbolToAll(void*); } } }  // 0x00a64820
namespace EA { namespace Audio { namespace Eapd { int SendSymbolList(void*); } } }  // 0x00a64870
namespace EA { namespace Audio { namespace Eapd { int SendFloatToAll(void*); } } }  // 0x00a647b0
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Audio { namespace Eapd { struct t_glist; } } }
namespace EA { namespace Audio { namespace Eapd { ::EA::Audio::Eapd::t_glist* canvas_getcurrent(); } } }  // 0x00a4a430
namespace EA { namespace Audio { namespace Eapd { struct t_glist; } } }
int FUN_00921340(unsigned int);  // 0x00921340

#pragma intrinsic(_InterlockedExchangeAdd)
#pragma intrinsic(_InterlockedExchange)

// Retail allocator and class vtables / helper callbacks relocated by address.
struct AllocatorVtbl {
    void* slot0;
    void* slot1;
    void* (__thiscall* Alloc)(void* self, uint32_t size);
    void  (__thiscall* Free)(void* self, void* p);
};

typedef void (*CallbackFn)();

extern "C" AllocatorVtbl gCoreAllocatorVtbl;    // 0x01403934
extern "C" AllocatorVtbl gStlAllocatorVtbl;     // 0x01454fac
extern "C" void*         gGroupMapBaseVtbl[];   // 0x01455648
extern "C" void*         gGroupMapVtbl[];       // 0x01455668
extern "C" AllocatorVtbl gInstanceManagerVtbl;  // 0x014556c0
extern "C" void*         gEmptyBucketSentinel[];// 0x0154df28


extern "C" void* memset_f(void* d, int c, unsigned n); // 0x011e073e

// ---- Editor/resource hashtable (0x006859b0, 0x006861d0) ----
class EditorEntry {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Destroy();   // +0x08
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void OnRemove();  // +0x24
};

struct EditorHashNode {
    uint32_t        mKey;       // +0x00
    EditorEntry*    mpValue;    // +0x04
    int             mRefCount;  // +0x08
    EditorHashNode* mpNext;     // +0x0c
};

struct EditorHashIter {
    EditorHashNode*  mpNode;    // +0x00
    EditorHashNode** mpBucket;  // +0x04
    EditorHashIter() {}
    EditorHashIter(EditorHashNode* n, EditorHashNode** b) : mpNode(n), mpBucket(b) {}
    EditorHashIter(const EditorHashIter& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
};

struct EditorHashTable {
    uint32_t         mFunctors;       // +0x00
    EditorHashNode** mpBucketArray;   // +0x04
    int              mnBucketCount;   // +0x08
    int              mnElementCount;  // +0x0c
    float            mfMaxLoadFactor; // +0x10
    float            mfGrowthFactor;  // +0x14

    EditorHashIter  find(const void* key);                                                           // 0x00685f30
    EditorHashIter  erase(EditorHashIter it);                                                        // 0x006859b0
    EditorHashIter* Erase(EditorHashIter* pOut, EditorHashNode* pNode, EditorHashNode** pBucket);    // 0x006859b0
    EditorHashIter* EraseIt(EditorHashIter* pOut, EditorHashIter it);                                // 0x006859b0
};

extern "C" EditorHashTable gEditorHashtable; // 0x0152b5f8

// ---- EA::Audio::Eapd core types ----
namespace EA {
namespace Audio {
namespace Eapd {

struct PgSymbol {              // t_symbol: by-value pair (hash, name pointer)
    uint32_t    mHash;         // +0x00
    const char* mpName;        // +0x04
};

extern PgSymbol gEmptySymbol;         // 0x0167589c
extern "C" PgSymbol gGroupOverrideSymbol; // 0x01675874

extern "C" PgSymbol* canvas_findtext(PgSymbol* out, void* glist) throw(...);    // 0x00a4a5d0
extern "C" void      glist_getname(PgSymbol* out, void* glist) throw(...);             // 0x00a4a600
PgSymbol* GetGroupSymbol(PgSymbol* out);                        // 0x00a635d0
extern "C" void      pd_free(void* p) throw(...);                                     // 0x00a493d0

struct VirtualStlAllocator {
    virtual void  Slot0();
    virtual void  Slot1();
    virtual void* Alloc(uint32_t size);
    virtual void  Free(void* p);
    int         mFlags;       // +0x04
    const char* mpName;       // +0x08
};

struct VirtualStlAllocatorOwned : VirtualStlAllocator {
    ~VirtualStlAllocatorOwned() {}
};

struct StlAllocator {
    AllocatorVtbl* mpVtbl;    // +0x00
    int            mFlags;    // +0x04
    const char*    mpName;    // +0x08

    void* Alloc(uint32_t size) { return mpVtbl->Alloc(this, size); }
    void  Free(void* p)        { mpVtbl->Free(this, p); }
};

struct StlAllocatorOwned : StlAllocator {
    ~StlAllocatorOwned() { mpVtbl = &gCoreAllocatorVtbl; }
};

struct StlAllocatorTemp : StlAllocator {
    StlAllocatorTemp(const StlAllocator& src, const char* name)
    {
        mpVtbl = &gStlAllocatorVtbl;
        mFlags = src.mFlags;
        mpName = name;
    }
    ~StlAllocatorTemp() { mpVtbl = &gCoreAllocatorVtbl; }
};

struct AllocDispatch {
    AllocatorVtbl* mpVtbl;    // +0x00

    void* DispatchAlloc(uint32_t size, void* unused); // 0x00a657f0
};

struct FreeListNode {
    void* mpNext;     // +0x00
};

class FixedPool {
public:
    StlAllocator  mInitAllocator;     // +0x00
    StlAllocator  mOverflowAllocator; // +0x0c
    uint32_t      mnNodeSize;         // +0x18
    void*         mpPoolBegin;        // +0x1c
    void*         mpPoolEnd;          // +0x20
    void*         mpHead;             // +0x24
    uint32_t      mnCurrentSize;      // +0x28
    uint32_t      mnPeakSize;         // +0x2c

    bool  Init(uint32_t nodeSize, uint32_t count, uint32_t a1, uint32_t a2); // 0x00a53210
    void* AllocSize(uint32_t size);
    void* AllocPooled();
    ~FixedPool();                                                      // 0x00a531b0
};

class FixedHashtableAllocator : public FixedPool {
public:
    uint32_t mnBucketCount;           // +0x30
    void*    mpBucketBuffer;          // +0x34

    bool  InitBucketsEx(uint32_t size, uint32_t a1, uint32_t a2);       // 0x00a656b0
    FixedHashtableAllocator* CopyFrom(const FixedHashtableAllocator* src); // 0x00a65ab0
};

class FixedNodePool {
public:
    uint32_t  mHeader;                // +0x00
    FixedPool mPool;                  // +0x04

    void FreeNode(FreeListNode* node);// 0x00a65800
};

struct HashPolicy {
    float    mfMaxLoadFactor; // +0x00
    float    mfGrowthFactor;  // +0x04
    uint32_t mnNextResize;    // +0x08

    void NextBucketCount(void* out, uint32_t bucketCount,
                         uint32_t elementCount, uint32_t force); // 0x00921440
};

struct RehashCheck {
    uint8_t  mbChanged;       // +0x00
    uint8_t  mReserved[3];
    uint32_t mnNewCount;      // +0x04
};

// ---- Callback / InputObject / InputChannel ----
struct InputObject {
    uint32_t     mPdHeader[11]; // +0x00 .. +0x2b
    uint32_t     mKey;          // +0x2c
    uint32_t     mNameArg;      // +0x30
    uint32_t     mType;         // +0x34 (0 = float, 1 = symbol, 2 = list)
    uint32_t     mField38;      // +0x38
    uint32_t     mField3c;      // +0x3c
    InputObject* mpNext;        // +0x40
};

struct CallbackLink {
    CallbackLink* mpNext;       // +0x00
    CallbackLink* mpPrev;       // +0x04
};

struct CallbackNode : CallbackLink {
    CallbackFn  mpHandler;      // +0x08
    void*       mpOwner;        // +0x0c
    int         mKind;          // +0x10 (1 = float, 2 = symbol)
    union {
        float    mFloat;        // +0x14
        uint32_t mSymHash;      // +0x14
    };
    const char* mpSymName;      // +0x18
};

struct InputChannel {
    uint32_t     mType;         // +0x00
    InputObject* mpHead;        // +0x04

    InputChannel() {}
    __declspec(noalias) InputChannel(InputObject* entry);         // 0x00a646f0
    InputChannel(const InputChannel& other) : mType(other.mType), mpHead(other.mpHead) {}
    __declspec(noalias) ~InputChannel();                          // 0x00a64710

    InputChannel* Init(InputObject* entry);                       // 0x00a646f0
    __declspec(noinline) void ResetAndClear();                    // 0x00a64710
    __declspec(noinline) bool Push(InputObject* node);            // 0x00a64730
    bool Remove(InputObject* node);                               // 0x00a64750
    bool IsEmpty() const;                                         // 0x00a647a0
    __declspec(noinline) bool MakeFloatHandler(float value);      // 0x00a648a0
    __declspec(noinline) bool MakeSymbolHandler(const char* name);// 0x00a648f0
    __declspec(noinline) bool MakeListHandler();                  // 0x00a64950
};

struct CallbackManager {
    void*        mpVtbl00;      // +0x00
    void*        mpAllocVtbl;   // +0x04
    void*        mpAllocator;   // +0x08
    StlAllocator mNodeAlloc;    // +0x0c
    uint32_t     mField18;      // +0x18
    uint32_t     mField1c;      // +0x1c
    uint32_t     mField20;      // +0x20
    uint32_t     mField24;      // +0x24
    void*        mpFree28;      // +0x28
    uint32_t     mCounter2c;    // +0x2c
    uint32_t     mMax30;        // +0x30
    void*        mpMap34;       // +0x34
    void*        mpSent38;      // +0x38
    void*        mpHead3c;      // +0x3c
    void*        mpField40;     // +0x40
    CallbackLink mListA;        // +0x44
    CallbackLink mListB;        // +0x4c

    __declspec(noinline) CallbackNode* NewEntryNode(void* owner, CallbackFn handler); // 0x00a643b0
    void DetachList(void* key, CallbackLink* head);                                   // 0x00a64510
    __declspec(noinline) void ClearLists(void* owner);                                // 0x00a646a0
};

extern "C" CallbackManager* FUN_00a67ce0() throw(...); // 0x00a67ce0 (EA::Audio::Eapd::System::GetCallbackManager)

// ---- Small 0x28-byte hashtables (Instance::mGroups and GroupMap::mGroups) ----
class AnyGroup {
public:
    void*        mpSamples;     // +0x00
    uint32_t     mField04;      // +0x04
    uint32_t     mField08;      // +0x08
    StlAllocator mAlloc;        // +0x0c

    AnyGroup* Init(void* owner);                                     // 0x00a52f70
    bool      Init(uint32_t* sym, void* a3, void* a4, uint32_t a5);  // 0x00a52ff0
    void      Destroy();                                             // 0x00a52af0
};

struct GroupHashNode {
    uint32_t       mKey;        // +0x00
    void*          mMeta;       // +0x04
    AnyGroup*      mpGroup;     // +0x08
    GroupHashNode* mpNext;      // +0x0c
};

static GroupHashNode* const kGroupBucketSentinel = reinterpret_cast<GroupHashNode*>(~static_cast<uintptr_t>(0));

struct GroupHashIter {
    GroupHashNode*  mpNode;     // +0x00
    GroupHashNode** mpBucket;   // +0x04
};

struct GroupInsertResult {
    GroupHashNode*  mpNode;     // +0x00
    GroupHashNode** mpBucket;   // +0x04
    uint8_t         mbInserted; // +0x08
};

struct InputChannelPair {
    uint32_t     mKey;          // +0x00
    InputChannel mChannel;      // +0x04

    InputChannelPair(uint32_t key, const InputChannel& ch) : mKey(key), mChannel(ch) {}
};

struct InputHashNode {
    uint32_t       mKey;        // +0x00
    InputChannel   mChannel;    // +0x04
    InputHashNode* mpNext;      // +0x0c
};

struct InputHashIter {
    InputHashNode*  mpNode;     // +0x00
    InputHashNode** mpBucket;   // +0x04
    InputHashIter() {}
    InputHashIter(InputHashNode* n, InputHashNode** b) : mpNode(n), mpBucket(b) {}
    bool operator!=(const InputHashIter& o) const { return mpNode != o.mpNode; }
};

struct InputInsertResult {
    InputHashNode*  mpNode;     // +0x00
    InputHashNode** mpBucket;   // +0x04
    uint8_t         mbInserted; // +0x08
};

struct FalseTag {};

struct InputIter_a64cf0 { InputHashNode* mpNode; InputHashNode** mpBucket; };
struct InputHashTableBase {
    uint32_t        mFunctors;       // +0x00
    InputHashNode** mpBucketArray;   // +0x04
    uint32_t        mnBucketCount;   // +0x08
    uint32_t        mnElementCount;  // +0x0c
    HashPolicy      mPolicy;         // +0x10
    StlAllocator    mAlloc;          // +0x1c

    __declspec(noinline) InputHashTableBase* Construct(const StlAllocator* nameSlot);                  // 0x00a64f80
    __declspec(noinline) InputHashTableBase* InitNamed(const StlAllocator* nameSlot, const char* name);// 0x00a65180
    __declspec(noinline) void Dispose();                                                               // 0x00a65000
    void           DisposeArray(InputHashNode** arr, uint32_t n);                                      // 0x00a64c50
    InputHashIter* EraseNode(InputHashIter* out, InputHashNode* node, InputHashNode** bucket);         // 0x00a64cf0
    InputIter_a64cf0 DoErase(InputIter_a64cf0 i);   // 0x00a64cf0 (eastl erase(iterator))
    InputInsertResult* Insert(InputInsertResult* out, const InputHashNode* pair, const uint32_t* pKey); // 0x00a64d70
    __declspec(noalias) InputInsertResult Insert(const InputChannelPair& v, FalseTag force);           // 0x00a64d70
    InputInsertResult InsertDefault(const InputChannelPair& v) { return Insert(v, FalseTag()); }
    __declspec(noalias) void FindNode(InputHashIter* out, const uint32_t* key);                       // 0x00685f30
    InputHashIter  Find(const uint32_t& key);                                                          // 0x00685f30
    InputHashIter  End() const { InputHashNode** b = mpBucketArray + mnBucketCount; return InputHashIter(*b, b); }
    InputHashIter  Erase(InputHashIter it);                                                            // 0x00a68430
    __declspec(noalias) InputInsertResult InsertPair(const InputChannelPair& v, FalseTag force);       // 0x00a684e0
    InputInsertResult InsertPairDefault(const InputChannelPair& v) { return InsertPair(v, FalseTag()); }
};

struct InputHashTable {
    uint32_t          mFunctors;     // +0x00
    InputHashNode**   mpBucketArray; // +0x04
    uint32_t          mnBucketCount; // +0x08
    uint32_t          mnElementCount;// +0x0c
    HashPolicy        mPolicy;       // +0x10
    StlAllocatorOwned mAlloc;        // +0x1c

    void DoFreeBuckets(InputHashNode** buckets, uint32_t n); // 0x00a64c50
    ~InputHashTable();                                       // 0x00a65000
};

struct GroupHashTableBase {
    uint32_t            mFunctors;       // +0x00
    GroupHashNode**     mpBucketArray;   // +0x04
    uint32_t            mnBucketCount;   // +0x08
    uint32_t            mnElementCount;  // +0x0c
    HashPolicy          mPolicy;         // +0x10
    VirtualStlAllocator mAlloc;          // +0x1c

    __declspec(noinline) GroupHashTableBase* InitNamed(const StlAllocator* nameSlot, const char* name);// 0x00a65180
    void     Finalize();                                                                               // 0x00a64b70
    void     DisposeArray(GroupHashNode** arr, uint32_t n);                                            // 0x00a64a50
    void     Resize(uint32_t newCount);                                                                // 0x00a64ad0
    uint32_t Erase(uint32_t* key);                                                                     // 0x00a64be0
    void     FindNode(GroupHashIter* out, const uint32_t* key);                                        // 0x00685f30
};

struct GroupHashTable {
    uint32_t                 mFunctors;     // +0x00
    GroupHashNode**          mpBucketArray; // +0x04
    uint32_t                 mnBucketCount; // +0x08
    uint32_t                 mnElementCount;// +0x0c
    HashPolicy               mPolicy;       // +0x10
    VirtualStlAllocatorOwned mAlloc;        // +0x1c

    ~GroupHashTable();                                  // 0x00a64b70
};

// ---- GroupMap (EAPd::GroupMap / EAPd::InputManager) ----
struct GroupMapBase {
    void*    mpVtbl;    // +0x00
    void*    mpSelf;    // +0x04
    uint32_t mField08;  // +0x08
    uint32_t mField0c;  // +0x0c

    GroupMapBase() : mpSelf(&mField0c + 1), mField08(0), mField0c(0) {}
    ~GroupMapBase() { mpVtbl = gGroupMapBaseVtbl; }
};

void OperatorDeleteNothrow(void* p) throw(); // 0x00f47380

struct GroupMap : GroupMapBase {
    InputHashTable mGroups; // +0x10

    ~GroupMap();                          // 0x00a651e0
    GroupMap* ScalarDtor(uint32_t flags); // 0x00a65500
};

struct InputHashTableInit {
    uint32_t        mFunctors;       // +0x00
    InputHashNode** mpBucketArray;   // +0x04
    uint32_t        mnBucketCount;   // +0x08
    uint32_t        mnElementCount;  // +0x0c
    HashPolicy      mPolicy;         // +0x10
    StlAllocator    mAlloc;          // +0x1c

    InputHashTableInit* InitNamed(const StlAllocator* nameSlot, const char* name); // 0x00a65180 (external body for SEH)
};

struct GroupMapInit : GroupMapBase {
    InputHashTableInit mGroups; // +0x10

    GroupMapInit(const StlAllocator* nameSlot); // 0x00a654a0
};

struct GroupMapMember {
    void*              mpVtbl;   // +0x00
    GroupMapMember*    mpSelf;   // +0x04
    uint32_t           mField08; // +0x08
    uint32_t           mField0c; // +0x0c
    InputHashTableBase mGroups;  // +0x10

    __declspec(noinline) GroupMapMember* Construct(const StlAllocator* nameSlot); // 0x00a654a0
};

// ---- EA::Audio::Eapd::Instance ----
class Instance {
public:
    StlAllocator       mAlloc;      // +0x00 (vtable, flags, class name "EAPd/Instance")
    GroupHashTableBase mGroups;     // +0x0c (Instance/Group table)
    GroupMapMember     mGroupMap;   // +0x34 (InputManager wrapper)
    uint32_t           mField6c;    // +0x6c
    void*              mpCanvas;    // +0x70
    uint8_t            mField74;    // +0x74
    uint8_t            mReserved75[3];

    Instance*  InstanceCtor(const StlAllocator* sys, void* canvas, uint32_t owner); // 0x00a65560
    void       Destroy();                                                        // 0x00a65230
    AnyGroup*  GetGroup(PgSymbol sym);                                           // 0x00a64cb0
    AnyGroup*  CreateGroup(uint32_t* sym, void* a3, void* a4, uint32_t a5);      // 0x00a65360
    void       FreeGroup(uint32_t key, uint32_t unused, AnyGroup* group);        // 0x00a65470
};

// ---- InputManager / InputDispatcher (listener dispatch over InputHashTable) ----
class InputListener {
public:
    virtual void Slot0();
    virtual void OnAddOrSymbol(uint32_t a, const char* b);                   // +0x04
    virtual void OnRemove(uint32_t type, uint32_t key, uint32_t nameArg);    // +0x08
    virtual void OnList(uint32_t key);                                       // +0x0c
};

class InputAddListener {
public:
    virtual void Slot0();
    virtual void OnAdd(uint32_t type, uint32_t key, uint32_t nameArg);       // +0x04
};

class InputFloatListener {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void OnFloat(uint32_t sym, float value);                         // +0x08
};

class InputDispatcher {
public:
    uint32_t            mHeader;    // +0x00
    InputHashTableBase* mpTable;    // +0x04
    uint32_t            mField08;   // +0x08
    InputListener*      mpListener; // +0x0c

    bool     SendSymbol(uint32_t key, const char* arg); // 0x00a68670
    bool     SendList(uint32_t key);                    // 0x00a686e0
};

class SymbolDispatchSlot {
public:
    uint32_t            mHeader;    // +0x00
    InputHashTableBase* mpTable;    // +0x04
    uint32_t            mField08;   // +0x08
    InputFloatListener* mpTarget;   // +0x0c

    bool Dispatch(uint32_t sym, float value);        // 0x00a64e60
};

class InputManager {
public:
    uint32_t            mHeader;    // +0x00
    InputHashTableBase* mpTable;    // +0x04
    InputListener*      mpListener; // +0x08

    bool     RemoveGroupEntry(InputObject* entry);     // 0x00a64ed0
    bool     RemoveGroupEntryFast(InputObject* entry); // 0x00a68740
};

class InputGroupAdder {
public:
    uint32_t            mHeader;    // +0x00
    InputHashTableBase* mpTable;    // +0x04
    InputAddListener*   mpListener; // +0x08

    bool     AddGroup(InputObject* group);             // 0x00a65070
    bool     AddEntry(InputObject* entry);             // 0x00a68990
};

// ---- FixedHashTable & InstanceManager (PatchMap / InstanceMap) ----
struct CursorValue {
    uint32_t mKey;     // +0x00
    uint32_t mValue;   // +0x04
};

struct CursorLink {
    CursorLink* mpNext; // +0x00
    CursorLink* mpPrev; // +0x04
};

struct CursorNode : CursorLink {
    uint32_t mnId;      // +0x08 (instance id)
};

struct PatchMapNode {
    union {
        FreeListNode mFreeNode;   // +0x00 (when on pool free list)
        uint32_t     mKey;        // +0x00
    };
    uint32_t      mValue;         // +0x04
    CursorLink    mHead;          // +0x08 .. +0x0f
    PatchMapNode* mpNext;         // +0x10
};

struct InstanceValue {
    CursorLink mLink;           // +0x00
    uint32_t   mId;             // +0x08
    Instance*  mpInstance;      // +0x0c
};

struct InstanceMapNode {
    union {
        FreeListNode mFreeNode;   // +0x00 (when on pool free list)
        uint32_t     mKey;        // +0x00
    };
    CursorLink       mListLink;   // +0x04 .. +0x0b (prev at +0x04, next at +0x08)
    uint32_t         mField0c;    // +0x0c
    Instance*        mpInstance;  // +0x10
    InstanceMapNode* mpNext;      // +0x14
};

struct InstanceMapIter {
    InstanceMapNode*  mpNode;     // +0x00
    InstanceMapNode** mpBucket;   // +0x04
};

class PatchHashTable {
public:
    uint32_t                mFunctors;       // +0x00
    PatchMapNode**          mpBucketArray;   // +0x04
    uint32_t                mnBucketCount;   // +0x08
    uint32_t                mnElementCount;  // +0x0c
    float                   mfMaxLoadFactor; // +0x10
    float                   mfGrowthFactor;  // +0x14
    uint32_t                mnNextResize;    // +0x18
    FixedHashtableAllocator mAlloc;          // +0x1c

    PatchHashTable* Construct(const FixedHashtableAllocator* name); // 0x00a665f0
    void            PatchMapInit(const char* name);                 // 0x00a666e0
    PatchMapNode**  AllocBuckets(uint32_t n);                       // 0x00a65830
    void            Rehash16(uint32_t newCount);                    // 0x00a658b0
    PatchMapNode*   AllocNode(const CursorValue* value);            // 0x00a65c70
    CursorLink*     InsertIfAbsent(const CursorValue* value);       // 0x00a66170
};

class InstanceHashTable {
public:
    uint32_t                mFunctors;       // +0x00
    InstanceMapNode**       mpBucketArray;   // +0x04
    uint32_t                mnBucketCount;   // +0x08
    uint32_t                mnElementCount;  // +0x0c
    float                   mfMaxLoadFactor; // +0x10
    float                   mfGrowthFactor;  // +0x14
    uint32_t                mnNextResize;    // +0x18
    FixedHashtableAllocator mAlloc;          // +0x1c

    void              InstanceMapInit(const char* name);                                             // 0x00a66260
    InstanceMapNode** AllocBuckets20(uint32_t n);                                                    // 0x00a65960
    void              Rehash20(uint32_t newCount);                                                   // 0x00a659e0
    void*             Find(InstanceMapIter* out, const uint32_t* key);                               // 0x00a3b2c0
    InstanceMapIter*  EraseNode(InstanceMapIter* out, InstanceMapNode* node, InstanceMapNode** bkt); // 0x00a65b10
};

class InstanceManager {
public:
    void*             mpObj;           // +0x00
    AllocatorVtbl*    mpInstanceVtbl;  // +0x04
    FixedPool         mInstancePool;   // +0x08 .. +0x37
    void*             mpField38;       // +0x38
    PatchHashTable    mSymbols;        // +0x3c .. +0x8f (PatchMap)
    InstanceHashTable mBindings;       // +0x90 .. +0xe3 (InstanceMap)
    uint32_t          mCurId;          // +0xe4
    uint32_t          mCurId2;         // +0xe8

    __declspec(noinline) uint32_t CreateCanvas(PgSymbol name, PgSymbol file);                      // 0x00a655f0
    bool     CanvasOrId(uint32_t a2, uint32_t a3, uint32_t* out);                                   // 0x00a657a0
    bool     RemoveInstance(uint32_t id);                                                     // 0x00a65cd0
    Instance* AddInstance(void* glist);                                                       // 0x00a66300
    void     RemoveAllFor(CursorValue key);                                                   // 0x00a663e0
    void     RemoveCurrentClass(CursorValue value);                                           // 0x00a66410
    void     Construct(void* a, void* b);                                                     // 0x00a66780
};

// ---- Helper definitions retained from slice ----
void* FixedPool::AllocSize(uint32_t size)
{
    return mInitAllocator.Alloc(size);
}

void* FixedPool::AllocPooled()
{
    return mOverflowAllocator.mpVtbl->Alloc(&mOverflowAllocator, mnNodeSize);
}

struct PoolLink_s00a658b0 { PoolLink_s00a658b0* mpNext; };
struct Pool_s00a658b0 {
    PoolLink_s00a658b0* mpHead;
    __forceinline void deallocate(void* p)
    {
        ((PoolLink_s00a658b0*)p)->mpNext = mpHead;
        mpHead = (PoolLink_s00a658b0*)p;
    }
};
// @ 0x00a658b0
void PatchHashTable::Rehash16(uint32_t newCount)
{
    void** const pNewBucketArray = (void**)AllocBuckets(newCount);
    for (uint32_t i = 0; i < mnBucketCount; ++i) {
        void* pNode;
        while ((pNode = mpBucketArray[i]) != 0) {
            const uint32_t nNewBucketIndex = *(uint32_t*)pNode % newCount;
            mpBucketArray[i] = (PatchMapNode*)*(void**)((char*)pNode + 0x10);
            *(void**)((char*)pNode + 0x10) = pNewBucketArray[nNewBucketIndex];
            pNewBucketArray[nNewBucketIndex] = pNode;
        }
    }
    void** const pOld = (void**)mpBucketArray;
    if (mnBucketCount > 1 && pOld != (void**)mAlloc.mpBucketBuffer) {
        --mAlloc.mnCurrentSize;
        if (pOld >= (void**)mAlloc.mpPoolBegin && pOld < (void**)mAlloc.mpPoolEnd) {
            reinterpret_cast<Pool_s00a658b0*>(&mAlloc.mpHead)->deallocate(pOld);
        } else {
            typedef void (__thiscall* Fn)(void*, void*);
            ((Fn)(*(void***)&mAlloc.mOverflowAllocator)[3])(&mAlloc.mOverflowAllocator, pOld);
        }
    }
    mnBucketCount = newCount;
    mpBucketArray = (PatchMapNode**)pNewBucketArray;
}

struct PoolLink_s00a659e0 { PoolLink_s00a659e0* mpNext; };
struct Pool_s00a659e0 {
    PoolLink_s00a659e0* mpHead;
    __forceinline void deallocate(void* p)
    {
        ((PoolLink_s00a659e0*)p)->mpNext = mpHead;
        mpHead = (PoolLink_s00a659e0*)p;
    }
};
// @ 0x00a659e0
void InstanceHashTable::Rehash20(uint32_t newCount)
{
    void** const pNewBucketArray = (void**)AllocBuckets20(newCount);
    for (uint32_t i = 0; i < mnBucketCount; ++i) {
        void* pNode;
        while ((pNode = mpBucketArray[i]) != 0) {
            const uint32_t nNewBucketIndex = *(uint32_t*)pNode % newCount;
            mpBucketArray[i] = (InstanceMapNode*)*(void**)((char*)pNode + 0x14);
            *(void**)((char*)pNode + 0x14) = pNewBucketArray[nNewBucketIndex];
            pNewBucketArray[nNewBucketIndex] = pNode;
        }
    }
    void** const pOld = (void**)mpBucketArray;
    if (mnBucketCount > 1 && pOld != (void**)mAlloc.mpBucketBuffer) {
        --mAlloc.mnCurrentSize;
        if (pOld >= (void**)mAlloc.mpPoolBegin && pOld < (void**)mAlloc.mpPoolEnd) {
            reinterpret_cast<Pool_s00a659e0*>(&mAlloc.mpHead)->deallocate(pOld);
        } else {
            typedef void (__thiscall* Fn)(void*, void*);
            ((Fn)(*(void***)&mAlloc.mOverflowAllocator)[3])(&mAlloc.mOverflowAllocator, pOld);
        }
    }
    mnBucketCount = newCount;
    mpBucketArray = (InstanceMapNode**)pNewBucketArray;
}

// @ 0x00a64f80
InputHashTableBase* InputHashTableBase::Construct(const StlAllocator* nameSlot)
{
    mnElementCount          = 0;
    mPolicy.mfMaxLoadFactor = 1.0f;
    mPolicy.mfGrowthFactor  = 2.0f;
    mPolicy.mnNextResize    = 0;
    mAlloc.mpVtbl           = &gStlAllocatorVtbl;
    mAlloc.mFlags           = nameSlot->mFlags;
    mAlloc.mpName           = nameSlot->mpName;
    mnBucketCount           = 1;
    mpBucketArray           = static_cast<InputHashNode**>(static_cast<void*>(gEmptyBucketSentinel));
    return this;
}

// @ 0x00a65360
AnyGroup* Instance::CreateGroup(uint32_t* sym, void* a3, void* a4, uint32_t a5)
{
    (void)a4;
    (void)a5;
    AnyGroup* group = 0;
    GroupHashIter found;
    found.mpNode = 0;
    uint32_t key = static_cast<uint32_t>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(sym)));
    mGroups.FindNode(&found, &key);
    if (mGroups.mpBucketArray[mGroups.mnBucketCount] != found.mpNode)
        return group;

    AnyGroup* block = static_cast<AnyGroup*>(mAlloc.Alloc(0x20));
    if (block)
        group = block->Init(this);
    else
        group = 0;
    if (group == 0)
        return group;

    if (!group->Init(sym, a3, a4, a5)) {
        group->Destroy();
        mAlloc.Free(group);
        return 0;
    }

    GroupHashNode pair;
    pair.mKey    = key;
    pair.mMeta   = a3;
    pair.mpGroup = group;
    pair.mpNext  = 0;
    GroupInsertResult res;
    ((EA::Audio::Eapd::InputHashTableBase*)&mGroups)->Insert((EA::Audio::Eapd::InputInsertResult*)&res, (EA::Audio::Eapd::InputHashNode const*)&pair, 0);
    return group;
}

}  // namespace Eapd
}  // namespace Audio
}  // namespace EA

// @ 0x006859b0
EditorHashIter* EditorHashTable::Erase(EditorHashIter* pOut, EditorHashNode* pNode, EditorHashNode** pBucket)
{
    EditorHashNode* next = pNode->mpNext;
    pOut->mpBucket = pBucket;
    pOut->mpNode = next;
    while (next == 0) {
        ++pOut->mpBucket;
        EditorHashNode** volatile& bucketRef = pOut->mpBucket;
        next = *bucketRef;
        pOut->mpNode = next;
    }
    EditorHashNode* prev = *pBucket;
    if (prev == pNode) {
        _ReadWriteBarrier();
        *pBucket = prev->mpNext;
        operator delete[](pNode);
    } else {
        EditorHashNode* cur = prev->mpNext;
        while (cur != pNode) {
            prev = cur;
            cur = cur->mpNext;
        }
        prev->mpNext = cur->mpNext;
        operator delete[](pNode);
    }
    mnElementCount -= 1;
    return pOut;
}

// Declarations the functions below use (from _at_00680000.cpp).
// unnamed retail callees and globals (address in the comment)
extern "C" void* MemcpyT(void* dst, const void* src, uint32_t n);

extern "C" void* MemcpyT(void* dst, const void* src, uint32_t n);

extern "C" void  __cdecl RangeInitialize(void* s, int n);

extern "C" void* EAAlloc(unsigned size, const char* area, int a, int b, const char* file, int line);

extern "C" void EAFree(void* p) throw();

extern "C" void* GetManager_s0068_4ee0();

struct Variant_s0068_4ee0 { void Destruct(int); };

struct IResManager_s0068_4ee0 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
  virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
  virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
  virtual void v30(); virtual void v34();
  virtual int v38(void* out, const void* key, int mode);
  virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48();
  virtual void v4C(); virtual void v50(); virtual void v54();
  virtual int v58(void* arg);
};

struct HashNode { unsigned int mKey[3]; HashNode* mpNext; };

struct RehashInfo_s0068_4ee0 { bool mbRehashed; unsigned int mNewBucketCount; };

struct HashInsertResult { HashNode* mpNode; HashNode** mpSlot; bool mbInserted; };

struct HashAllocator { void CheckRehash(RehashInfo_s0068_4ee0*, unsigned, unsigned, int); };

struct HashTable {
  void* mpUnk0; HashNode** mpBuckets; unsigned mBucketCount; unsigned mCount; HashAllocator mAlloc;
  HashInsertResult* findOrInsert(HashInsertResult* out, const unsigned int* key, int unused);
  void Rehash(unsigned newBucketCount);                          // 0x00685660
};

struct WideName {
  wchar_t *mpBegin, *mpEnd, *mpCapacity;
  unsigned mAllocator;
  WideName(const WideName& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
  ~WideName() { if (mpCapacity - mpBegin > 1 && mpBegin) EAFree(mpBegin); }
  void AllocateSelf(unsigned n);                                  // 0x00429760
  static wchar_t* UninitializedCopy(const wchar_t* first, const wchar_t* last, wchar_t* dest) {
    MemcpyT(dest, first, (unsigned)(last - first) * sizeof(wchar_t));
    return dest + (last - first);
  }
  void RangeInitialize(const wchar_t* first, const wchar_t* last) {
    const unsigned n = (unsigned)(last - first);
    AllocateSelf(n + 1);
    mpEnd = UninitializedCopy(first, last, mpBegin);
    *mpEnd = 0;
  }
};

struct NamePair {
  bool mbFlag; unsigned mId; WideName mName; WideName mOther;
  NamePair(const NamePair& x);
};

struct VariantVecStorage {
  char* mpBegin; char* mpEnd; char* mpCapacity;
  ~VariantVecStorage() { if (mpBegin != 0) EAFree(mpBegin); }
};

struct VariantVec : VariantVecStorage {
  void DestroyValues(char* first, char* last);                   // 0x00685a30
  ~VariantVec();
};

// s006860e0's own 16-byte wide-string view; the file's WStr above is a different stand-in.
struct WStr_s0068_60e0 {
  wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCap; uint32_t mAlloc;
  void assign(const wchar_t* first, const wchar_t* last);        // 0x0423650
  WStr_s0068_60e0& operator=(const WStr_s0068_60e0& x) {
    if (&x != this) assign(x.mpBegin, x.mpEnd);
    return *this;
  }
};

struct Elem {
  uint8_t flag; uint8_t pad[3]; uint32_t f4;
  WStr_s0068_60e0 a; WStr_s0068_60e0 b;
  __forceinline Elem& operator=(const Elem& x) {
    flag = x.flag; f4 = x.f4; a = x.a; b = x.b;
    return *this;
  }
};

// ---- items of slice s00682f40 end

// ---- items of slice s0067fab0 begin (0x48-byte cheat record copy/serialize helpers)
void* EAAlloc(unsigned size, const char* area, int a, int b, const char* file, int line);

// @ 0x00685a30
void __stdcall FUN_00685a30(char* first, char* last) {
  for (; first < last; first += 0x18) {
    if ((*(unsigned char*)(first + 0x14) & 4) != 0) {
      ((Variant_s0068_4ee0*)(first + 4))->Destruct(0);
    }
  }
}

// @ 0x00685a60
NamePair::NamePair(const NamePair& x) : mbFlag(x.mbFlag), mId(x.mId), mName(x.mName), mOther(x.mOther)
{
}

// @ 0x00685cd0
char* FUN_00685cd0(char* first, char* last, char* out) {
  while (first != last) {
    int v1 = *(int*)(first + 0x18);
    if ((int)((*(int*)(first + 0x20) - v1) & 0xfffffffe) > 2 && v1 != 0) EAFree((void*)v1);
    int v2 = *(int*)(first + 8);
    if ((int)((*(int*)(first + 0x10) - v2) & 0xfffffffe) > 2 && v2 != 0) EAFree((void*)v2);
    first += 0x28;
    out += 0x28;
  }
  return out;
}

// @ 0x00685d40
int FUN_00685d40(void** param) {
  IResManager_s0068_4ee0* mgr = (IResManager_s0068_4ee0*)GetManager_s0068_4ee0();
  if (mgr == 0)
    return 0;
  int result = mgr->v58(param);
  if (result != 0)
    return result;

  struct RecordName { void* mpBegin; void* mpEnd; void* mpCapacity; } out;
  out.mpBegin = 0;
  out.mpEnd = 0;
  out.mpCapacity = 0;

  struct LookupKeyWide { void* mpType; const void* mpBegin; const void* mpEnd; } keyName;
  keyName.mpType = (void*)0x13f662c;
  keyName.mpBegin = param[1];
  keyName.mpEnd = param[2];

  if (mgr->v38(&out, &keyName, 0) != 0) {
    result = mgr->v58(out.mpBegin);
    keyName.mpType = (void*)0x13eb394;
    if (out.mpBegin != 0 && *(int*)((char*)out.mpBegin - 4) != 0)
      EAFree(out.mpBegin);
    return result;
  }

  struct LookupKeyId { void* mpType; void* mValue; } keyId;
  keyId.mpType = (void*)0x1402ee0;
  keyId.mValue = param[2];

  if (mgr->v38(&out, &keyId, 0) != 0) {
    result = mgr->v58(out.mpBegin);
    keyId.mpType = (void*)0x13eb394;
    keyName.mpType = (void*)0x13eb394;
    if (out.mpBegin != 0 && *(int*)((char*)out.mpBegin - 4) != 0)
      EAFree(out.mpBegin);
    return result;
  }

  keyId.mpType = (void*)0x13eb394;
  keyName.mpType = (void*)0x13eb394;
  if (out.mpBegin != 0 && *(int*)((char*)out.mpBegin - 4) != 0)
    EAFree(out.mpBegin);
  return 0;
}

// @ 0x00685ed0
VariantVec::~VariantVec() {
  DestroyValues(mpBegin, mpEnd);
}

// @ 0x00685f90
HashInsertResult* HashTable::findOrInsert(HashInsertResult* out, const unsigned int* key, int unused) {
  (void)unused;
  unsigned int k = key[0];
  unsigned int hash = k % mBucketCount;
  HashNode** slot = &mpBuckets[hash];
  HashNode* node = *slot;
  while (node != 0) {
    if (k == node->mKey[0]) {
      out->mpNode = node;
      out->mbInserted = 0;
      out->mpSlot = slot;
      return out;
    }
    node = node->mpNext;
  }

  RehashInfo_s0068_4ee0 info;
  mAlloc.CheckRehash(&info, mBucketCount, mCount, 1);

  HashNode* pNew = (HashNode*)EAAlloc(
      0x10, "App", 0, 0,
      "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
      0xd1);
  if (pNew != 0) {
    pNew->mKey[0] = key[0];
    pNew->mKey[1] = key[1];
    pNew->mKey[2] = key[2];
  }
  pNew->mpNext = 0;
  if (info.mbRehashed != 0) {
    unsigned int newCount = info.mNewBucketCount;
    hash = k % newCount;
    Rehash(newCount);
  }

  pNew->mpNext = mpBuckets[hash];
  mpBuckets[hash] = pNew;
  mCount += 1;
  out->mpNode = pNew;
  out->mpSlot = &mpBuckets[hash];
  out->mbInserted = 1;
  return out;
}

// @ 0x00686080
void __stdcall FUN_00686080(char* first, char* last) {
  for (; first < last; first += 0x28) {
    int v1 = *(int*)(first + 0x18);
    if ((int)((*(int*)(first + 0x20) - v1) & 0xfffffffe) > 2 && v1 != 0) EAFree((void*)v1);
    int v2 = *(int*)(first + 8);
    if ((int)((*(int*)(first + 0x10) - v2) & 0xfffffffe) > 2 && v2 != 0) EAFree((void*)v2);
  }
}

// @ 0x006860e0
Elem* CopyElems(Elem* first, Elem* last, Elem* dst) {
    if (first != last) {
        do {
            *dst = *first;
            ++dst;
            ++first;
        } while (first != last);
        return dst;
    }
    return dst;
}

// @ 0x00686150
Elem* CopyBackElems(Elem* first, Elem* last, Elem* dstLast) {
    if (last != first) {
        do {
            --last;
            --dstLast;
            *dstLast = *last;
        } while (last != first);
        return dstLast;
    }
    return dstLast;
}

// @ 0x006861d0
extern "C" void EraseEntry(void* key)
{
    EditorHashIter it = gEditorHashtable.find(&key);
    EditorHashNode* node = it.mpNode;
    if (node != gEditorHashtable.mpBucketArray[gEditorHashtable.mnBucketCount]) {
        node->mpValue->OnRemove();
        int* rc = &node->mRefCount;
        *rc = *rc - 1;
        if (*rc == 0) {
            ((EditorEntry**)rc)[-1]->Destroy();
            gEditorHashtable.EraseIt(&it, EditorHashIter(node, it.mpBucket));
        }
    }
}

// @ 0x00a635d0
namespace EA { namespace Audio { namespace Eapd {
PgSymbol* GetGroupSymbol(PgSymbol* out)
{
    PgSymbol    empty = gEmptySymbol;
    uint32_t    fieldH = gGroupOverrideSymbol.mHash;
    out->mHash = empty.mHash;
    out->mpName = empty.mpName;
    if (empty.mHash != fieldH) {
        out->mHash = fieldH;
        const char* fieldN = gGroupOverrideSymbol.mpName;
        _ReadWriteBarrier();
        gGroupOverrideSymbol.mHash = empty.mHash;
        out->mpName = fieldN;
        gGroupOverrideSymbol.mpName = empty.mpName;
        return out;
    }
    void* canvas = EA::Audio::Eapd::canvas_getcurrent();
    if (canvas != 0) {
        PgSymbol tmp;
        const PgSymbol& r = *canvas_findtext(&tmp, canvas);
        PgSymbol* __restrict o = out;
        *o = r;
    }
    return out;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a643b0
namespace EA { namespace Audio { namespace Eapd {
CallbackNode* CallbackManager::NewEntryNode(void* owner, CallbackFn handler)
{
    CallbackNode* n = static_cast<CallbackNode*>(mNodeAlloc.Alloc(sizeof(CallbackNode)));
    if (n != 0) {
        CallbackLink* volatile& prevRef = n->mpPrev;
        prevRef = 0;
        n->mpNext = 0;
        void* volatile& ownerRef = n->mpOwner;
        ownerRef = owner;
        n->mpHandler = handler;
        CallbackLink* head = &mListB;
        n->mpPrev = head->mpPrev;
        n->mpNext = head;
        head->mpPrev = n;
        n->mpPrev->mpNext = n;
        return n;
    }
    return 0;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a64510
namespace EA { namespace Audio { namespace Eapd {
void CallbackManager::DetachList(void* key, CallbackLink* head)
{
    CallbackLink* cur = head->mpNext;
    if (cur != head) {
        do {
            CallbackNode* node = static_cast<CallbackNode*>(cur);
            cur = cur->mpNext;
            if (node->mpOwner == key) {
                CallbackLink* prev = node->mpPrev;
                CallbackLink* nx = node->mpNext;
                prev->mpNext = nx;
                nx->mpPrev = prev;
                node->mpNext = 0;
                node->mpPrev = 0;
                mNodeAlloc.Free(node);
            }
        } while (cur != head);
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a646a0
namespace EA { namespace Audio { namespace Eapd {
__declspec(noinline) void CallbackManager::ClearLists(void* owner)
{
    DetachList(owner, &mListA);
    DetachList(owner, &mListB);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a646f0
namespace EA { namespace Audio { namespace Eapd {
InputChannel* InputChannel::Init(InputObject* entry)
{
    mType = entry->mType;
    mpHead = entry;
    return this;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a64710
namespace EA { namespace Audio { namespace Eapd {
__declspec(noinline) void InputChannel::ResetAndClear()
{
    CallbackManager* sys = FUN_00a67ce0();
    sys->ClearLists(this);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a64730
namespace EA { namespace Audio { namespace Eapd {
__declspec(noinline) bool InputChannel::Push(InputObject* node)
{
    bool ok = false;
    if (node->mType == mType) {
        node->mpNext = mpHead;
        mpHead = node;
        ok = true;
    }
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a64750
namespace EA { namespace Audio { namespace Eapd {
bool InputChannel::Remove(InputObject* node)
{
    bool ok = false;
    if (node) {
        InputObject* head = mpHead;
        if (head == node) {
            mpHead = head->mpNext;
            ok = true;
        } else {
            InputObject* cur = head->mpNext;
            if (cur) {
                InputObject* prev = head;
                do {
                    if (cur == node) {
                        prev->mpNext = cur->mpNext;
                        ok = true;
                        break;
                    }
                    prev = cur;
                    cur = cur->mpNext;
                } while (cur);
            }
        }
    }
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a648a0
namespace EA { namespace Audio { namespace Eapd {
bool InputChannel::MakeFloatHandler(float value)
{
    bool ok = false;
    if (mType == 0) {
        CallbackManager* sys = FUN_00a67ce0();
        CallbackNode* e = sys->NewEntryNode(this, (void (__cdecl*)())&EA::Audio::Eapd::SendFloatToAll);
        if (e) {
            e->mKind = 1;
            e->mFloat = value;
            ok = true;
        }
    }
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a648f0
namespace EA { namespace Audio { namespace Eapd {
bool InputChannel::MakeSymbolHandler(const char* name)
{
    bool ok = false;
    if (mType == 1) {
        t_symbol sym;
        gensym(&sym, name);
        CallbackManager* sys = FUN_00a67ce0();
        CallbackNode* e = sys->NewEntryNode(this, (void (__cdecl*)())&EA::Audio::Eapd::SendSymbolToAll);
        if (e) {
            e->mKind = 2;
            e->mSymHash = sym.mHash;
            e->mpSymName = sym.mpName;
            ok = true;
        }
    }
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a64950
namespace EA { namespace Audio { namespace Eapd {
bool InputChannel::MakeListHandler()
{
    bool ok = false;
    if (mType == 2) {
        CallbackManager* sys = FUN_00a67ce0();
        CallbackNode* e = sys->NewEntryNode(this, (void (__cdecl*)())&EA::Audio::Eapd::SendSymbolList);
        if (e)
            ok = true;
    }
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a64a50
namespace EA { namespace Audio { namespace Eapd {
void GroupHashTableBase::DisposeArray(GroupHashNode** arr, uint32_t n)
{
    for (uint32_t i = 0; i < n; ++i) {
        GroupHashNode* node = arr[i];
        if (node) {
            while (node) {
                GroupHashNode* cur = node;
                node = node->mpNext;
                mAlloc.Free(cur);
            }
        }
        arr[i] = 0;
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a64ad0
namespace EA { namespace Audio { namespace Eapd {
void GroupHashTableBase::Resize(uint32_t newCount)
{
    GroupHashNode** nb = static_cast<GroupHashNode**>(mAlloc.Alloc(newCount * 4 + 4));
    memset_f(nb, 0, newCount * 4);
    nb[newCount] = kGroupBucketSentinel;
    for (uint32_t i = 0; i < mnBucketCount; ++i) {
        GroupHashNode* n;
        while ((n = mpBucketArray[i]) != 0) {
            uint32_t h = n->mKey % newCount;
            mpBucketArray[i] = n->mpNext;
            n->mpNext = nb[h];
            nb[h] = n;
        }
    }
    if (mnBucketCount > 1)
        mAlloc.Free(mpBucketArray);
    mnBucketCount = newCount;
    mpBucketArray = nb;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a64b70
namespace EA { namespace Audio { namespace Eapd {
GroupHashTable::~GroupHashTable()
{
    ((EA::Audio::Eapd::GroupHashTableBase*)this)->DisposeArray(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
    if (mnBucketCount > 1)
        mAlloc.Free(mpBucketArray);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a64be0
namespace EA { namespace Audio { namespace Eapd {
uint32_t GroupHashTableBase::Erase(uint32_t* key)
{
    uint32_t before = mnElementCount;
    GroupHashNode** bucket = mpBucketArray + *key % mnBucketCount;
    if (*bucket) {
        uint32_t k = *key;
        do {
            if (k == (*bucket)->mKey)
                break;
            bucket = &(*bucket)->mpNext;
        } while (*bucket);
        while (*bucket) {
            GroupHashNode* node = *bucket;
            if (*key != node->mKey)
                break;
            *bucket = node->mpNext;
            mAlloc.Free(node);
            --mnElementCount;
        }
    }
    return before - mnElementCount;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a64c50
namespace EA { namespace Audio { namespace Eapd {
void InputHashTableBase::DisposeArray(InputHashNode** arr, uint32_t n)
{
    for (uint32_t i = 0; i < n; ++i) {
        InputHashNode* node = arr[i];
        if (node) {
            while (node) {
                InputHashNode* cur = node;
                node = node->mpNext;
                cur->mChannel.ResetAndClear();
                mAlloc.Free(cur);
            }
        }
        arr[i] = 0;
    }
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a64cb0
namespace EA { namespace Audio { namespace Eapd {
AnyGroup* Instance::GetGroup(PgSymbol sym)
{
    GroupHashTableBase* groups = &mGroups;
    AnyGroup* group = 0;
    GroupHashIter found;
    groups->FindNode(&found, &sym.mHash);
    uint32_t idx = groups->mnBucketCount;
    GroupHashNode** buckets = groups->mpBucketArray;
    if (buckets[idx] != found.mpNode)
        group = found.mpNode->mpGroup;
    return group;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a64cf0
namespace EA { namespace Audio { namespace Eapd {
InputIter_a64cf0 InputHashTableBase::DoErase(InputIter_a64cf0 i)
{
    InputIter_a64cf0 iNext;
    iNext.mpBucket = i.mpBucket;
    iNext.mpNode = i.mpNode->mpNext;
    while (iNext.mpNode == 0)
        iNext.mpNode = *++iNext.mpBucket;

    InputHashNode* pNode = i.mpNode;
    InputHashNode* pNodeCurrent = *i.mpBucket;
    if (pNodeCurrent == pNode) {
        *i.mpBucket = pNodeCurrent->mpNext;
    } else {
        InputHashNode* pNodeNext = pNodeCurrent->mpNext;
        while (pNodeNext != pNode) {
            pNodeCurrent = pNodeNext;
            pNodeNext = pNodeCurrent->mpNext;
        }
        pNodeCurrent->mpNext = pNodeNext->mpNext;
    }
    pNode->mChannel.ResetAndClear();
    mAlloc.Free(pNode);
    --mnElementCount;
    return iNext;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a64d70
namespace EA { namespace Audio { namespace Eapd {
InputInsertResult* InputHashTableBase::Insert(InputInsertResult* __restrict out, const InputHashNode* pair, const uint32_t* pKey)
{
    (void)pKey;
    uint32_t key = pair->mKey;
    uint32_t idx = key % mnBucketCount;
    InputHashNode** bucket = &mpBucketArray[idx];
    InputHashNode* node = *bucket;
    while (node)
    {
        if (key == node->mKey)
        {
            out->mpNode     = node;
            out->mbInserted = 0;
            out->mpBucket   = bucket;
            return out;
        }
        node = node->mpNext;
    }

    RehashCheck check;
    mPolicy.NextBucketCount(&check, mnBucketCount, mnElementCount, 1);
    InputHashNode* fresh = static_cast<InputHashNode*>(mAlloc.Alloc(sizeof(InputHashNode)));
    if (fresh)
    {
        fresh->mKey     = pair->mKey;
        fresh->mChannel = pair->mChannel;
    }
    fresh->mpNext = 0;

    if (check.mbChanged)
    {
        idx = key % check.mnNewCount;
        ((EA::Audio::Eapd::GroupHashTableBase*)this)->Resize(check.mnNewCount);
    }

    fresh->mpNext = mpBucketArray[idx];
    mpBucketArray[idx] = fresh;
    ++mnElementCount;

    out->mpNode     = fresh;
    out->mpBucket   = &mpBucketArray[idx];
    out->mbInserted = 1;
    return out;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a64e60
namespace EA { namespace Audio { namespace Eapd {
bool SymbolDispatchSlot::Dispatch(uint32_t sym, float value)
{
    bool r = false;
    if (mpTarget)
        (*(InputFloatListener* volatile*)&mpTarget)->OnFloat(sym, value);
    InputHashTableBase* t = mpTable;
    InputHashIter it = t->Find(sym);
    if (t->mpBucketArray[t->mnBucketCount] != it.mpNode)
        r = it.mpNode->mChannel.MakeFloatHandler(value);
    return r;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a64ed0
namespace EA { namespace Audio { namespace Eapd {
bool InputManager::RemoveGroupEntry(InputObject* entry)
{
    InputHashTableBase* t = mpTable;
    uint32_t key = entry->mKey;
    InputHashIter it = t->Find(key);
    if (t->mpBucketArray[t->mnBucketCount] == it.mpNode)
        return false;
    bool removed = it.mpNode->mChannel.Remove(entry);
    if (it.mpNode->mChannel.IsEmpty()) {
        if (mpListener)
            mpListener->OnRemove(entry->mType, key, entry->mNameArg);
        InputHashIter dummy;
        mpTable->EraseNode(&dummy, it.mpNode, it.mpBucket);
    }
    return removed;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a65000
namespace EA { namespace Audio { namespace Eapd {
InputHashTable::~InputHashTable()
{
    DoFreeBuckets(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
    if (mnBucketCount > 1)
        mAlloc.Free(mpBucketArray);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a65070
namespace EA { namespace Audio { namespace Eapd {
bool InputGroupAdder::AddGroup(InputObject* group)
{
    uint32_t key = group->mKey;
    InputHashTableBase* map = mpTable;
    InputHashIter it;
    uint32_t k = key;
    map->FindNode(&it, &k);
    if (map->End() != it)
        return it.mpNode->mChannel.Push(group);
    mpTable->InsertDefault(InputChannelPair(key, InputChannel(group)));
    if (mpListener)
        mpListener->OnAdd(group->mType, key, group->mNameArg);
    return true;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a65180
namespace EA { namespace Audio { namespace Eapd {
InputHashTableBase* InputHashTableBase::InitNamed(const StlAllocator* nameSlot, const char* name)
{
    StlAllocatorTemp slot(*nameSlot, name);
    Construct(&slot);
    return this;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a651e0
namespace EA { namespace Audio { namespace Eapd {
GroupMap::~GroupMap()
{
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a65230
namespace EA { namespace Audio { namespace Eapd {
void Instance::Destroy()
{
    pd_free(mpCanvas);

    GroupHashNode** bucket = mGroups.mpBucketArray;
    GroupHashNode* node = *bucket;
    if (node == 0) {
        while (*++bucket == 0) { }
        node = *bucket;
    }
    if (mGroups.mpBucketArray[mGroups.mnBucketCount] != node) {
        do {
            GroupHashNode* cur = node;
            node = cur->mpNext;
            if (node == 0) {
                while (*++bucket == 0) { }
                node = *bucket;
            }
            AnyGroup* group = cur->mpGroup;
            void* samples = group->mpSamples;
            if (samples != 0)
                group->mAlloc.Free(samples);
            group->mAlloc.mpVtbl = &gCoreAllocatorVtbl;
            mAlloc.Free(group);
        } while (mGroups.mpBucketArray[mGroups.mnBucketCount] != node);
    }

    CallbackManager* owner = FUN_00a67ce0();
    owner->ClearLists(this);

    mGroupMap.mGroups.Dispose();
    mGroupMap.mpVtbl = gGroupMapBaseVtbl;
    mGroups.Finalize();
    mAlloc.mpVtbl = &gCoreAllocatorVtbl;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a65470
namespace EA { namespace Audio { namespace Eapd {
void Instance::FreeGroup(uint32_t key, uint32_t unused, AnyGroup* group)
{
    (void)unused;
    mGroups.Erase(&key);
    group->Destroy();
    mAlloc.Free(group);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a654a0
namespace EA { namespace Audio { namespace Eapd {
GroupMapInit::GroupMapInit(const StlAllocator* nameSlot)
{
    mpVtbl = gGroupMapVtbl;
    mGroups.InitNamed(nameSlot, "EAPd/InputManager");
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a65500
namespace EA { namespace Audio { namespace Eapd {
GroupMap* GroupMap::ScalarDtor(uint32_t flags)
{
    this->~GroupMap();
    if (flags & 1)
        OperatorDeleteNothrow(this);
    return this;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a65560
namespace EA { namespace Audio { namespace Eapd {
Instance* Instance::InstanceCtor(const StlAllocator* sys, void* canvas, uint32_t owner)
{
    mAlloc.mpVtbl  = &gStlAllocatorVtbl;
    mAlloc.mFlags  = sys->mFlags;
    mAlloc.mpName  = "EAPd/Instance";
    mGroups.InitNamed(sys, "EAPd/GroupMap");
    mGroupMap.Construct(sys);
    mField6c = owner;
    mpCanvas = canvas;
    mField74 = 1;
    return this;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a655f0
namespace EA { namespace Audio { namespace Eapd {
// The canvas interface reached through InstanceManager::mpField38.
struct CanvasIface_s655f0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual bool Create(PgSymbol group, PgSymbol name, PgSymbol kind, uint32_t* outA, uint32_t* outB); // +0x0c
    virtual void Destroy(uint32_t id);                                                                  // +0x10
};

extern PgSymbol gCanvasSym_1675864;   // 0x01675864
extern PgSymbol gEmptySym_167589c;    // 0x0167589c
void  FUN_00a4a410(PgSymbol s);       // 0x00a4a410 (canvas_setnewfile)
void  FUN_00a4a3f0(uint32_t hash, uint32_t name); // 0x00a4a3f0 (canvas_setnewfile2)
uint32_t FUN_00a47c00(PgSymbol id);   // 0x00a47c00 (glob_evaltext)

uint32_t InstanceManager::CreateCanvas(PgSymbol name, PgSymbol file)
{
    uint32_t result = 0;
    PgSymbol id;
    PgSymbol group;
    GetGroupSymbol(&group);
    if (static_cast<CanvasIface_s655f0*>(mpField38)->Create(group, name, gCanvasSym_1675864,
            &id.mHash, reinterpret_cast<uint32_t*>(&id.mpName))) {
        FUN_00a4a410(name);
        FUN_00a4a3f0(file.mHash, reinterpret_cast<uint32_t>(file.mpName));
        result = FUN_00a47c00(id);
        FUN_00a4a410(gEmptySym_167589c);
        FUN_00a4a3f0(0, 0);
        static_cast<CanvasIface_s655f0*>(mpField38)->Destroy(id.mHash);
    }
    return result;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a656b0
namespace EA { namespace Audio { namespace Eapd {
bool FixedHashtableAllocator::InitBucketsEx(uint32_t size, uint32_t a1, uint32_t a2)
{
    bool ok = false;
    if (mpBucketBuffer)
    {
        mInitAllocator.mpVtbl->Free(&mInitAllocator, mpBucketBuffer);
        mpBucketBuffer = 0;
    }
    uint32_t n = static_cast<uint32_t>(static_cast<float>(size) * 1.3333334f);
    mnBucketCount = n;
    if (n < 3)
        mnBucketCount = 3;
    else
        mnBucketCount = FUN_00921340(n) + 1;
    uint32_t want = mnBucketCount * 4;
    if (want == 0x14)
        ok = Init(0x14, size + 1, a1, a2);
    else if (Init(0x14, size, a1, a2))
    {
        void* buf = mInitAllocator.mpVtbl->Alloc(&mInitAllocator, mnBucketCount * 4);
        mpBucketBuffer = buf;
        ok = (buf != 0);
    }
    return ok;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a657a0
namespace EA { namespace Audio { namespace Eapd {
bool InstanceManager::CanvasOrId(uint32_t a2, uint32_t a3, uint32_t* out)
{
    mCurId2 = 0xffffffff;
    PgSymbol name;
    name.mHash = a2;
    name.mpName = reinterpret_cast<const char*>(a3);
    PgSymbol file;
    file.mHash = 0;
    file.mpName = 0;
    CreateCanvas(name, file);
    *out = mCurId2;
    mCurId2 = 0xffffffff;
    return *out != 0xffffffff;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a657f0
namespace EA { namespace Audio { namespace Eapd {
void* AllocDispatch::DispatchAlloc(uint32_t size, void* unused)
{
    (void)unused;
    return mpVtbl->Alloc(this, size);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a65800
namespace EA { namespace Audio { namespace Eapd {
void FixedNodePool::FreeNode(FreeListNode* node)
{
    FixedPool* pool = &mPool;
    --pool->mnCurrentSize;
    if (node >= pool->mpPoolBegin && node < pool->mpPoolEnd)
    {
        node->mpNext = pool->mpHead;
        pool->mpHead = node;
        return;
    }
    pool->mOverflowAllocator.Free(node);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a65ab0
namespace EA { namespace Audio { namespace Eapd {
FixedHashtableAllocator* FixedHashtableAllocator::CopyFrom(const FixedHashtableAllocator* src)
{
    mInitAllocator.mpVtbl     = &gStlAllocatorVtbl;
    mInitAllocator.mFlags     = src->mInitAllocator.mFlags;
    mInitAllocator.mpName     = src->mInitAllocator.mpName;
    mOverflowAllocator.mpVtbl = &gStlAllocatorVtbl;
    mOverflowAllocator.mFlags = src->mOverflowAllocator.mFlags;
    mOverflowAllocator.mpName = src->mOverflowAllocator.mpName;
    mnNodeSize                = src->mnNodeSize;
    mpPoolBegin               = src->mpPoolBegin;
    mpPoolEnd                 = src->mpPoolEnd;
    mpHead                    = src->mpHead;
    mnCurrentSize             = src->mnCurrentSize;
    mnPeakSize                = src->mnPeakSize;
    mnBucketCount             = src->mnBucketCount;
    mpBucketBuffer            = src->mpBucketBuffer;
    return this;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a65b10
namespace EA { namespace Audio { namespace Eapd {
InstanceMapIter* InstanceHashTable::EraseNode(InstanceMapIter* out, InstanceMapNode* node, InstanceMapNode** bucket)
{
    InstanceMapNode* next = node->mpNext;
    out->mpBucket = bucket;
    out->mpNode = next;
    while (next == 0) {
        ++out->mpBucket;
        next = *out->mpBucket;
        out->mpNode = next;
    }
    InstanceMapNode* prev = *bucket;
    if (prev == node) {
        *bucket = prev->mpNext;
    } else {
        InstanceMapNode* cur = prev->mpNext;
        while (cur != node) {
            prev = cur;
            cur = cur->mpNext;
        }
        prev->mpNext = cur->mpNext;
    }
    if (node != mAlloc.mpBucketBuffer) {
        --mAlloc.mnCurrentSize;
        if (node >= mAlloc.mpPoolBegin && node < mAlloc.mpPoolEnd) {
            node->mFreeNode.mpNext = mAlloc.mpHead;
            mAlloc.mpHead = &node->mFreeNode;
            --mnElementCount;
            return out;
        }
        mAlloc.mOverflowAllocator.Free(node);
    }
    --mnElementCount;
    return out;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a65c70
namespace EA { namespace Audio { namespace Eapd {
PatchMapNode* PatchHashTable::AllocNode(const CursorValue* value)
{
    PatchMapNode* node = static_cast<PatchMapNode*>(mAlloc.mpHead);
    if (node)
        mAlloc.mpHead = node->mFreeNode.mpNext;
    else
        node = static_cast<PatchMapNode*>(mAlloc.AllocPooled());
    if (node)
    {
        uint32_t cur = ++mAlloc.mnCurrentSize;
        if (cur > mAlloc.mnPeakSize)
            mAlloc.mnPeakSize = cur;
        node->mKey = value->mKey;
        node->mValue = value->mValue;
        CursorLink* link = &node->mHead;
        link->mpPrev = link;
        link->mpNext = link;
    }
    node->mpNext = 0;
    return node;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a65cd0
namespace EA { namespace Audio { namespace Eapd {
bool InstanceManager::RemoveInstance(uint32_t id)
{
    InstanceMapIter iter;
    mBindings.Find(&iter, &id);
    InstanceMapNode* node = iter.mpNode;
    if (node == mBindings.mpBucketArray[mBindings.mnBucketCount])
        return false;

    CursorLink* next = node->mListLink.mpPrev;
    CursorLink* prev = node->mListLink.mpNext;
    Instance* instance = node->mpInstance;
    next->mpNext = prev;
    prev->mpPrev = next;
    node->mListLink.mpNext = 0;
    node->mListLink.mpPrev = 0;

    mBindings.EraseNode(&iter, node, iter.mpBucket);

    instance->Destroy();
    mpInstanceVtbl->Free(&mpInstanceVtbl, instance);
    return true;
}
}}}  // namespace EA::Audio::Eapd

struct InstanceAllocator_00a66300 {
    virtual ~InstanceAllocator_00a66300();
    virtual void Slot1();
    virtual void* Alloc(size_t size);   // +0x08
    virtual void Free(void* memory);
};
struct ManagedInstance_00a66300 {
    char mData[0x78];
    ManagedInstance_00a66300(const void* source, void* canvas, unsigned int id);   // 0x00a65560
    static void* operator new(size_t size, InstanceAllocator_00a66300* allocator) { return allocator->Alloc(size); }
    static void operator delete(void* memory, InstanceAllocator_00a66300* allocator);
    static void* operator new(size_t size, InstanceAllocator_00a66300& allocator) { return allocator.Alloc(size); }
    static void operator delete(void* memory, InstanceAllocator_00a66300& allocator);
};
struct InstanceLink_00a66300 {
    InstanceLink_00a66300* mpNext;
    InstanceLink_00a66300* mpPrev;
};
struct InstanceRecord_00a66300 : InstanceLink_00a66300 {
    unsigned int mnId;   // +0x08
    ManagedInstance_00a66300* mpInstance;   // +0x0c
};
static inline void InsertLink_00a66300(InstanceLink_00a66300* position, InstanceLink_00a66300* link)
{
    link->mpPrev = position->mpPrev;
    link->mpNext = position;
    position->mpPrev = link;
    link->mpPrev->mpNext = link;
}
// @ 0x00a66300
namespace EA { namespace Audio { namespace Eapd {
Instance* InstanceManager::AddInstance(void* glist)
{
    mCurId2 = mCurId++;
    InstanceAllocator_00a66300* const allocator = (InstanceAllocator_00a66300*)&mpInstanceVtbl;
    ManagedInstance_00a66300* const instance = new (*allocator) ManagedInstance_00a66300(mpObj, glist, mCurId2);
    if (!instance) {
        --mCurId;
        mCurId2 = 0xffffffffu;
    } else {
        InstanceRecord_00a66300* const record = (InstanceRecord_00a66300*)((Hashtable*)&mBindings)->InsertParam(&mCurId2);
        record->mnId = mCurId2;
        record->mpInstance = instance;
        CursorValue symbol;
        glist_getname(reinterpret_cast<PgSymbol*>(&symbol), glist);
        InsertLink_00a66300((InstanceLink_00a66300*)mSymbols.InsertIfAbsent(&symbol), record);
    }
    return (Instance*)instance;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a663e0
namespace EA { namespace Audio { namespace Eapd {
void InstanceManager::RemoveAllFor(CursorValue key)
{
    CursorLink* head = mSymbols.InsertIfAbsent(&key);
    while (head->mpPrev != head)
        RemoveInstance(static_cast<CursorNode*>(head->mpNext)->mnId);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a66410
namespace EA { namespace Audio { namespace Eapd {
void InstanceManager::RemoveCurrentClass(CursorValue value)
{
    uint32_t saved = mCurId;
    CursorLink local;
    local.mpNext = &local;
    local.mpPrev = &local;

    CursorLink* head = mSymbols.InsertIfAbsent(&value);

    // Swap the per-key list with the local head, then repair both ends.
    CursorLink* hn = head->mpNext;
    CursorLink* hp = head->mpPrev;
    CursorLink* ln = local.mpNext;
    CursorLink* lp = local.mpPrev;
    head->mpNext = ln;
    head->mpPrev = lp;
    local.mpNext = hn;
    local.mpPrev = hp;

    if (local.mpNext == head) {
        local.mpNext = &local;
        local.mpPrev = &local;
    } else {
        local.mpPrev->mpNext = &local;
        local.mpNext->mpPrev = &local;
    }

    if (head->mpNext == &local) {
        head->mpNext = head;
        head->mpPrev = head;
    } else {
        head->mpPrev->mpNext = head;
        head->mpNext->mpPrev = head;
    }

    while (local.mpPrev != &local) {
        uint32_t id = static_cast<CursorNode*>(local.mpNext)->mnId;
        RemoveInstance(id);
        mCurId = id;
        mCurId2 = 0xffffffffu;
        PgSymbol name;
        name.mHash = value.mKey;
        name.mpName = reinterpret_cast<const char*>(value.mValue);
        PgSymbol file;
        file.mHash = 0;
        file.mpName = 0;
        CreateCanvas(name, file);
        mCurId2 = 0xffffffffu;   // the canvas may have changed it
    }

    mCurId = saved;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a665f0
namespace EA { namespace Audio { namespace Eapd {
PatchHashTable* PatchHashTable::Construct(const FixedHashtableAllocator* name)
{
    mnBucketCount = 0;
    mnElementCount = 0;
    mfMaxLoadFactor = 1.0f;
    mfGrowthFactor = 2.0f;
    mnNextResize = 0;
    mAlloc.CopyFrom(name);
    mnElementCount = 0;
    mnNextResize = 0;
    mnBucketCount = 1;
    mpBucketArray = static_cast<PatchMapNode**>(static_cast<void*>(gEmptyBucketSentinel));
    return this;
}
}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {
struct PoolAlloc_00a66780 {
    AllocatorVtbl* mpVtbl;
    uint32_t mFlags;
    const char* mpName;
    PoolAlloc_00a66780(const char* name) : mpVtbl(&gStlAllocatorVtbl), mFlags(0), mpName(name) {}
};
struct PoolBase_00a66780 {
    PoolAlloc_00a66780 mInitAllocator;
    PoolAlloc_00a66780 mOverflowAllocator;
    uint32_t mnNodeSize;
    void* mpPoolBegin;
    void* mpPoolEnd;
    void* mpHead;
    uint32_t mnCurrentSize;
    uint32_t mnPeakSize;
    PoolBase_00a66780(const char* name)
        : mInitAllocator(name), mOverflowAllocator(name), mnNodeSize(0), mpPoolBegin(0), mpPoolEnd(0), mpHead(0),
          mnCurrentSize(0), mnPeakSize(0) {}
    ~PoolBase_00a66780();                            // 0x00a531b0
};
struct InstancePool_00a66780 {
    AllocatorVtbl* mpVtbl;
    PoolBase_00a66780 mPool;
    InstancePool_00a66780() : mPool("EAPd/InstanceManager") { mpVtbl = &gInstanceManagerVtbl; }
    ~InstancePool_00a66780();
};
struct SymbolMap_00a66780 {
    char mStorage[0x54];
    SymbolMap_00a66780(const char* name);            // 0x00a666e0
    ~SymbolMap_00a66780();
};
struct BindingMap_00a66780 {
    char mStorage[0x54];
    BindingMap_00a66780(const char* name);           // 0x00a66260
    ~BindingMap_00a66780();
};
struct InstanceManagerInit_00a66780 {
    void* mpObj;
    InstancePool_00a66780 mInstances;
    void* mpField38;
    SymbolMap_00a66780 mSymbols;
    BindingMap_00a66780 mBindings;
    uint32_t mCurId;
    uint32_t mCurId2;
    InstanceManagerInit_00a66780(void* a, void* b);
};
// @ 0x00a66780
InstanceManagerInit_00a66780::InstanceManagerInit_00a66780(void* a, void* b)
    : mpObj(a), mpField38(b), mSymbols("EAPd/PatchMap"), mBindings("EAPd/InstanceMap"), mCurId(0), mCurId2(0xffffffff)
{
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a68670
namespace EA { namespace Audio { namespace Eapd {
bool InputDispatcher::SendSymbol(uint32_t key, const char* arg)
{
    bool r = false;
    if (mpListener) {
        _ReadWriteBarrier();
        mpListener->OnAddOrSymbol(key, arg);
    }
    InputHashTableBase* t = mpTable;
    InputHashIter it = t->Find(key);
    if (t->mpBucketArray[t->mnBucketCount] != it.mpNode)
        r = it.mpNode->mChannel.MakeSymbolHandler(arg);
    return r;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a686e0
namespace EA { namespace Audio { namespace Eapd {
bool InputDispatcher::SendList(uint32_t key)
{
    bool r = false;
    if (mpListener)
        mpListener->OnList(key);
    InputHashTableBase* t = mpTable;
    InputHashIter it = t->Find(key);
    if (t->mpBucketArray[t->mnBucketCount] != it.mpNode)
        r = it.mpNode->mChannel.MakeListHandler();
    return r;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a68740
namespace EA { namespace Audio { namespace Eapd {
bool InputManager::RemoveGroupEntryFast(InputObject* entry)
{
    InputHashTableBase* t = mpTable;
    uint32_t key = entry->mKey;
    InputHashIter it = t->Find(key);
    if (t->mpBucketArray[t->mnBucketCount] == it.mpNode)
        return false;
    InputHashNode* node = it.mpNode;
    bool removed = node->mChannel.Remove(entry);
    bool empty = node->mChannel.IsEmpty();
    if (empty) {
        mpListener->OnRemove(entry->mType, key, entry->mNameArg);
        it = mpTable->Erase(it);
    }
    return removed;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a68990
namespace EA { namespace Audio { namespace Eapd {
bool InputGroupAdder::AddEntry(InputObject* entry)
{
    uint32_t key = entry->mKey;
    InputHashTableBase* t = mpTable;
    InputHashIter it;
    uint32_t k = key;
    t->FindNode(&it, &k);
    if (t->End() != it)
        return it.mpNode->mChannel.Push(entry);
    mpTable->InsertPairDefault(InputChannelPair(key, InputChannel(entry)));
    if (mpListener)
        mpListener->OnAdd(entry->mType, key, entry->mNameArg);
    return true;
}
}}}  // namespace EA::Audio::Eapd
