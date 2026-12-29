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
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/KeyFilter.h"
#include "EA/IO/StreamAdapter.h"
#include "eastl/string.h"
#include "SP/SPUILayoutHelpers.h"
#include "SP/Accessor.h"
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
namespace FixedHash { unsigned int GetPrevBucketCount(unsigned int); }  // 0x00921340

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
namespace eastl { extern void* gpEmptyBucketArray[]; }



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
    EditorHashIter(EditorHashNode* n, EditorHashNode** b) { mpBucket = b; mpNode = n; }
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

struct t_atom;                 // a patch argument (Pure Data)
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

struct InitAllocator;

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

    bool  Init(uint32_t nodeSize, int count, struct InitAllocator* a1, struct InitAllocator* a2); // 0x00a53210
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

    __declspec(noinline) void FreeNode(FreeListNode* node);// 0x00a65800
};

}}}
struct PoolRehashPolicy { void GetRehashRequired(unsigned char* out, int bucketCount, int elementCount, int force); };  // 0x00921440
namespace EA { namespace Audio { namespace Eapd {
struct HashPolicy {
    float    mfMaxLoadFactor; // +0x00
    float    mfGrowthFactor;  // +0x04
    uint32_t mnNextResize;    // +0x08

    void NextBucketCount(void* out, uint32_t bucketCount, uint32_t elementCount, uint32_t force)
    {
        ((::PoolRehashPolicy*)this)->GetRehashRequired((unsigned char*)out, bucketCount, elementCount, force);
    }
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
    InputChannel(InputObject* entry);         // 0x00a646f0
    InputChannel(const InputChannel& other) : mType(other.mType), mpHead(other.mpHead) {}
    ~InputChannel();                          // 0x00a64710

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
    uint32_t     mReserved18[2]; // +0x18 (the allocation is 0x20 bytes)

    AnyGroup(void* owner);                                           // 0x00a52f70
    ~AnyGroup();                                                     // 0x00a52af0
    bool      Init(PgSymbol name, int argc, t_atom* argv);           // 0x00a52ff0
    void* operator new(size_t size, StlAllocator* allocator) { return allocator->Alloc(size); }
    void  operator delete(void* memory, StlAllocator* allocator);    // 0x00a633c0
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
    GroupHashIter() {}
    GroupHashIter(GroupHashNode* n, GroupHashNode** b) : mpNode(n), mpBucket(b) {}
    bool operator!=(const GroupHashIter& o) const { return mpNode != o.mpNode; }
    bool operator==(const GroupHashIter& o) const { return mpNode == o.mpNode; }
};

struct FalseTag {};

struct GroupHashPair {
    PgSymbol  mName;            // +0x00
    AnyGroup* mpGroup;          // +0x08

    GroupHashPair(const PgSymbol& name, AnyGroup* group) : mName(name), mpGroup(group) {}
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
    __declspec(noinline) void DisposeArray(InputHashNode** arr, uint32_t n);                                      // 0x00a64c50
    InputHashIter* EraseNode(InputHashIter* out, InputHashNode* node, InputHashNode** bucket);         // 0x00a64cf0
    InputIter_a64cf0 DoErase(InputIter_a64cf0 i);   // 0x00a64cf0 (eastl erase(iterator))
    InputInsertResult* Insert(InputInsertResult* out, const InputHashNode* pair, const uint32_t* pKey); // 0x00a64d70
    InputInsertResult Insert(const InputChannelPair& v, FalseTag force);           // 0x00a64d70
    InputInsertResult InsertDefault(const InputChannelPair& v) { return Insert(v, FalseTag()); }
    __declspec(noalias) void FindNode(InputHashIter* out, const uint32_t* key);                       // 0x00685f30
    InputHashIter  Find(const uint32_t& key);                                                          // 0x00685f30
    InputHashIter  End() const { InputHashNode** b = mpBucketArray + mnBucketCount; return InputHashIter(*b, b); }
    InputHashIter  Erase(InputHashIter it);                                                            // 0x00a68430
    InputInsertResult InsertPair(const InputChannelPair& v, FalseTag force);       // 0x00a684e0
    InputInsertResult InsertPairDefault(const InputChannelPair& v) { return InsertPair(v, FalseTag()); }
};

struct InputHashTable {
    uint32_t          mFunctors;     // +0x00
    InputHashNode**   mpBucketArray; // +0x04
    uint32_t          mnBucketCount; // +0x08
    uint32_t          mnElementCount;// +0x0c
    HashPolicy        mPolicy;       // +0x10
    StlAllocatorOwned mAlloc;        // +0x1c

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
    GroupHashIter     Find(const PgSymbol& name) throw();                                              // 0x00685f30
    GroupHashIter     End() const { GroupHashNode** b = mpBucketArray + mnBucketCount; return GroupHashIter(*b, b); }
    GroupInsertResult Insert(const GroupHashPair& v, FalseTag force);                                  // 0x00a64d70
    GroupInsertResult InsertDefault(const GroupHashPair& v) { return Insert(v, FalseTag()); }
    bool Contains(const PgSymbol& name) { const GroupHashIter it = Find(name); return End() != it; }
};

struct GroupHashTable {
    uint32_t                 mFunctors;     // +0x00
    GroupHashNode**          mpBucketArray; // +0x04
    uint32_t                 mnBucketCount; // +0x08
    uint32_t                 mnElementCount;// +0x0c
    HashPolicy               mPolicy;       // +0x10
    VirtualStlAllocatorOwned mAlloc;        // +0x1c

    __declspec(noinline) ~GroupHashTable();             // 0x00a64b70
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

    AnyGroup*  GetGroup(PgSymbol sym);                                           // 0x00a64cb0
    AnyGroup*  CreateGroup(PgSymbol name, int argc, t_atom* argv);               // 0x00a65360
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
    __forceinline CursorLink* InsertIfAbsent(const CursorValue* value);  // 0x00a66170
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

    __declspec(noinline) uint32_t CreateCanvas(PgSymbol name, int argc, t_atom* argv);            // 0x00a655f0
    bool     CanvasOrId(PgSymbol name, uint32_t* out);                                              // 0x00a657a0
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

// eastl's hashtable as its constructor builds it (the branch for a given bucket count, never taken here, is why retail has
// an exception frame).
struct RehashPolicy {
    float    mfMaxLoadFactor; // +0x00
    float    mfGrowthFactor;  // +0x04
    uint32_t mnNextResize;    // +0x08
    RehashPolicy() : mfMaxLoadFactor(1.0f), mfGrowthFactor(2.0f), mnNextResize(0) {}
    uint32_t GetNextBucketCount(uint32_t count);
};
struct MapAllocator : StlAllocator {
    MapAllocator(const StlAllocator& source) { mpVtbl = &gStlAllocatorVtbl; mFlags = source.mFlags; mpName = source.mpName; }
    ~MapAllocator() { mpVtbl = &gCoreAllocatorVtbl; }
};
template <typename Allocator, typename Source>
struct HashtableInit {
    uint32_t     mFunctors;       // +0x00
    void**       mpBucketArray;   // +0x04
    uint32_t     mnBucketCount;   // +0x08
    uint32_t     mnElementCount;  // +0x0c
    RehashPolicy mPolicy;         // +0x10
    Allocator    mAlloc;          // +0x1c

    __forceinline HashtableInit(uint32_t bucketCount, const Source& allocator)
        : mnBucketCount(0), mnElementCount(0), mPolicy(), mAlloc(allocator)
    {
        if (bucketCount < 2) {
            reset();
        } else {
            mnBucketCount = mPolicy.GetNextBucketCount(bucketCount);
            mpBucketArray = DoAllocateBuckets(mnBucketCount);
        }
    }
    void reset()
    {
        mnBucketCount = 1;
        mpBucketArray = eastl::gpEmptyBucketArray;
        mnElementCount = 0;
        mPolicy.mnNextResize = 0;
    }
    void** DoAllocateBuckets(uint32_t count);
};
struct InputMapInit : HashtableInit<MapAllocator, StlAllocator> {
    InputMapInit(const StlAllocator& allocator);
};
struct PoolMapAllocator {
    char mStorage[0x38];
    PoolMapAllocator(const FixedHashtableAllocator& source);                   // 0x00a65ab0
    ~PoolMapAllocator();
};
struct SymbolMapInit : HashtableInit<PoolMapAllocator, FixedHashtableAllocator> {
    SymbolMapInit(const FixedHashtableAllocator& allocator);
};

// @ 0x00a64f80
InputMapInit::InputMapInit(const StlAllocator& allocator)
    : HashtableInit<MapAllocator, StlAllocator>(0, allocator)
{
}

// @ 0x00a65360
AnyGroup* Instance::CreateGroup(PgSymbol name, int argc, t_atom* argv)
{
    AnyGroup* group = 0;
    if (!mGroups.Contains(name)) {
        StlAllocator* const allocator = &mAlloc;
        group = new (allocator) AnyGroup(this);
        if (group && !group->Init(name, argc, argv)) {
            group->~AnyGroup();
            allocator->Free(group);
            group = 0;
        } else if (group) {
            mGroups.InsertDefault(GroupHashPair(name, group));
        }
    }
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


extern "C" void  __cdecl RangeInitialize(void* s, int n);

void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);



struct HashNode { unsigned int mKey[3]; HashNode* mpNext; };

struct RehashInfo_s0068_4ee0 { bool mbRehashed; unsigned int mNewBucketCount; };

struct HashInsertResult { HashNode* mpNode; HashNode** mpSlot; unsigned char mbInserted;
  HashInsertResult(int n, int slot, unsigned char f) : mpNode((HashNode*)n), mpSlot((HashNode**)slot), mbInserted(f) {} };

struct HashAllocator { void CheckRehash(RehashInfo_s0068_4ee0*, unsigned, unsigned, int); };

struct HashTable {
  void* mpUnk0; HashNode** mpBuckets; unsigned mBucketCount; unsigned mCount; HashAllocator mAlloc;
  HashInsertResult findOrInsert(const unsigned int* key, int unused);
  void Rehash(unsigned newBucketCount);                          // 0x00685660
  void FUN_00685660(unsigned newBucketCount);                    // 0x00685660
};

struct WStr_s0042_92a0 { void AllocateSelf(uint32_t n); };      // 0x00429760 (eastl::basic_string<wchar_t>)

struct WideName {
  wchar_t *mpBegin, *mpEnd, *mpCapacity;
  unsigned mAllocator;
  WideName(const WideName& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
  ~WideName() { if (mpCapacity - mpBegin > 1 && mpBegin) ::operator delete[](mpBegin); }
  void AllocateSelf(unsigned n) { ((WStr_s0042_92a0*)this)->AllocateSelf(n); }
  static wchar_t* UninitializedCopy(const wchar_t* first, const wchar_t* last, wchar_t* dest) {
    memcpy(dest, first, (unsigned)(last - first) * sizeof(wchar_t));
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
  ~VariantVecStorage() { if (mpBegin != 0) ::operator delete[](mpBegin); }
};

struct VariantVec : VariantVecStorage {
  void DestroyValues(char* first, char* last);                   // 0x00685a30
  ~VariantVec();
};

// s006860e0's own 16-byte wide-string view; the file's WStr above is a different stand-in.
struct WStr_s0068_60e0 {
  wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCap; uint32_t mAlloc;
  void assign(const wchar_t* first, const wchar_t* last) { ((eastl::basic_string<wchar_t>*)this)->assign(first, last); }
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

// @ 0x00685a30
void __stdcall FUN_00685a30(char* first, char* last) {
  for (; first < last; first += 0x18) {
    if ((*(unsigned char*)(first + 0x14) & 4) != 0) {
      ((EA::Variant*)(first + 4))->Destruct(false);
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
    if ((int)((*(int*)(first + 0x20) - v1) & 0xfffffffe) > 2 && v1 != 0) ::operator delete[]((void*)v1);
    int v2 = *(int*)(first + 8);
    if ((int)((*(int*)(first + 0x10) - v2) & 0xfffffffe) > 2 && v2 != 0) ::operator delete[]((void*)v2);
    first += 0x28;
    out += 0x28;
  }
  return out;
}

namespace EA { namespace ResourceMan { class Database; } }
// Finding the database that has a resource: by its key, else by type and group, else by group alone.
struct KeyVector_00685d40 {                            // eastl::vector<Key> with its allocator
  EA::ResourceMan::Key* mpBegin; EA::ResourceMan::Key* mpEnd; EA::ResourceMan::Key* mpCapacity;
  unsigned int mAllocator[2];
  KeyVector_00685d40() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~KeyVector_00685d40() { if (mpBegin && ((int*)mpBegin)[-1]) ::operator delete[](mpBegin); }
  const EA::ResourceMan::Key& operator[](unsigned int n) const { return mpBegin[n]; }
};
struct KeyFilterByTypeAndGroup : EA::ResourceMan::KeyFilter {   // table 0x013f662c
  unsigned int mType, mGroup;
  KeyFilterByTypeAndGroup(unsigned int type, unsigned int group) : mType(type), mGroup(group) {}
  virtual bool IsKeyIncluded(EA::ResourceMan::Key const& key);
};
struct KeyFilterByGroup : EA::ResourceMan::KeyFilter {          // table 0x01402ee0
  unsigned int mGroup;
  explicit KeyFilterByGroup(unsigned int group) : mGroup(group) {}
  virtual bool IsKeyIncluded(EA::ResourceMan::Key const& key);
};
struct ResourceManager_00685d40 {                      // EA::ResourceMan::Manager (its slot 14 has no name in the header yet)
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
  virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
  virtual void v30(); virtual void v34();
  virtual int GetKeys(KeyVector_00685d40* keys, const EA::ResourceMan::KeyFilter* filter, void* factories);     // 0x008e0a30
  virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
  virtual void v54();
  virtual EA::ResourceMan::Database* FindDatabase(const EA::ResourceMan::Key& key);                            // 0x008de310
};

// @ 0x00685d40
EA::ResourceMan::Database* FUN_00685d40(const EA::ResourceMan::Key& key)
{
  ResourceManager_00685d40* const manager = (ResourceManager_00685d40*)SP::ResourceManager();
  if (!manager)
    return 0;
  EA::ResourceMan::Database* const database = manager->FindDatabase(key);
  if (database)
    return database;

  KeyVector_00685d40 keys;
  const KeyFilterByTypeAndGroup byTypeAndGroup(key.mType, key.mGroup);
  if (manager->GetKeys(&keys, &byTypeAndGroup, 0))
    return manager->FindDatabase(keys[0]);
  const KeyFilterByGroup byGroup(key.mGroup);
  if (manager->GetKeys(&keys, &byGroup, 0))
    return manager->FindDatabase(keys[0]);
  return 0;
}

// @ 0x00685ed0
VariantVec::~VariantVec() {
  DestroyValues(mpBegin, mpEnd);
}

// @ 0x00685f90
HashInsertResult HashTable::findOrInsert(const unsigned int* key, int unused)
{
    int a8 = (int)key;
    int v_l8[2];
    int t1002;
    int t1006;
    int t1009;
    int t1010;
    unsigned int t1012;
    int t1013;
    int t1014;
    int t1;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    int t1026;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1033;
    unsigned int t1035;
    int t1036;
    int t1040;
    int t20;
    int t1041;
    int t1042;
    int t1043;
    int t1045;
    int t1048;
    t1002 = (int)(*(int*)((char*)((int)(a8))));
    t1006 = (int)((int)(this));
    t1009 = (int)(*(int*)((char*)(t1006) + 8));
    t1010 = (int)(t1002);
    t1012 = (unsigned int)((unsigned int)(t1010) % (unsigned int)(t1009));
    t1013 = (int)(*(int*)((char*)(t1006) + 4));
    t1014 = (int)((int)(t1012));
    t1 = (int)(t1014 * (int)4);
    t1015 = (int)(t1013 + t1);
    t1016 = (int)(*(int*)((char*)(t1015)));
    if (t1016 != (int)0) {
        do {
            if (t1002 == (int)*(int*)((char*)(t1016))) {
                return HashInsertResult(t1016, t1015, 0);
            }
            t1016 = (int)(*(int*)((char*)(t1016) + 12));
        } while (t1016 != (int)0);
    }
    t1017 = (int)(*(int*)((char*)(t1006) + 12));
    t1018 = (int)((int)&v_l8);
    t1019 = (int)(t1006 + (int)16);
    ((PoolRehashPolicy*)(t1019))->GetRehashRequired((unsigned char*)(t1018), (unsigned int)(t1009), (unsigned int)(t1017), (unsigned int)((int)1));
    t1023 = (int)::operator new[](16, "App", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 209);
    t1026 = (int)(t1023);
    if (t1026 != (int)0) {
        t1028 = (int)(*(int*)((char*)((int)(a8))));
        *(int*)((char*)(t1026)) = (int)(t1028);
        t1029 = (int)(*(int*)((char*)((int)(a8)) + 4));
        *(int*)((char*)(t1026) + 4) = (int)(t1029);
        t1030 = (int)(*(int*)((char*)((int)(a8)) + 8));
        *(int*)((char*)(t1026) + 8) = (int)(t1030);
    }
    *(int*)((char*)(t1026) + 12) = (int)((int)0);
    if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
        t1031 = (int)((*(int*)&v_l8[1]));
        t1033 = (int)(t1002);
        t1035 = (unsigned int)((unsigned int)(t1033) % (unsigned int)(t1031));
        t1036 = (int)(t1006);
        t1014 = (int)((int)(t1035));
        ((HashTable*)(t1036))->FUN_00685660((unsigned int)(t1031));
    }
    t1040 = (int)(*(int*)((char*)(t1006) + 4));
    t20 = (int)(t1014 * (int)4);
    t1041 = (int)(t20);
    t1042 = (int)(*(int*)((char*)(t1041) + t1040));
    *(int*)((char*)(t1026) + 12) = (int)(t1042);
    t1043 = (int)(*(int*)((char*)(t1006) + 4));
    *(int*)((char*)(t1041) + t1043) = (int)(t1026);
    *(int*)((char*)(t1006) + 12) += (int)1;
    t1045 = (int)(*(int*)((char*)(t1006) + 4));
    t1048 = (int)(t1045 + t1041);
    return HashInsertResult(t1026, t1048, 1);
}

// @ 0x00686080
void __stdcall FUN_00686080(char* first, char* last) {
  for (; first < last; first += 0x28) {
    int v1 = *(int*)(first + 0x18);
    if ((int)((*(int*)(first + 0x20) - v1) & 0xfffffffe) > 2 && v1 != 0) ::operator delete[]((void*)v1);
    int v2 = *(int*)(first + 8);
    if ((int)((*(int*)(first + 0x10) - v2) & 0xfffffffe) > 2 && v2 != 0) ::operator delete[]((void*)v2);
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

// Declarations the functions below use (from _at_00a60000.cpp).
namespace EA {
namespace Audio {
namespace Eapd {
struct EapdNamedAllocator {
    virtual ~EapdNamedAllocator() {}
    virtual void* AllocNamed(unsigned int size, const char* name);
    virtual void* Alloc(unsigned int size);
    virtual void Free(void* memory);
    void* mpCoreAllocator;
    const char* mpName;
};
}}}

namespace EA {
namespace Audio {
namespace Eapd {
struct SymKeyPair {           // the two dwords a tree lookup hashes
    uint32_t    mKey;          // +0x00
    uint32_t    mKey2;         // +0x04
};
}}}

namespace EA {
namespace Audio {
namespace Eapd {
struct EventSampleKey_00a63900 {
    SymKeyPair  mSym;          // +0x00
    SymKeyPair  mEvent;        // +0x08
};
}}}

namespace EA {
namespace Audio {
namespace Eapd {
struct ParsedSymbol;
struct EapdMapBase {
    void*       mpvtable;      // +0x00
    void*       mpAllocVtbl;   // +0x04
    void*       mpAllocator;   // +0x08
    union {
        void*       mpRoot;    // +0x0c  tree root (map instances)
        const char* mpName;    // +0x0c  name (asset manager)
    };
    uint8_t     mbFlag10;      // +0x10
    void*       mpSentinel18;  // +0x14  self-referential list sentinel
    EapdNamedAllocator mNodeAllocator; // +0x18 (vptr, core allocator, name)
    void*       mpCount;       // +0x24
    void*       mpVtbl28;      // +0x28
    void*       mpOwner2c;     // +0x2c
    const char* mpKind30;      // +0x30

    void* Init(void* allocator, void* a3, void* a4, void* a5);   // 0x00a63c30
    ~EapdMapBase();                                              // 0x00a63b40
    void  DestroyAll(void* node);                                // 0x00a63640
    bool  ClearAll();                                            // 0x00a63b90
    __declspec(noinline) bool EraseEvent(uint32_t key, PgSymbol* out);               // 0x00a63860
    bool  HasKeyEvent(uint32_t key);                             // 0x00a63680
    bool  HasKeyField(uint32_t key, int arg);                    // 0x00a636b0
    void* Insert28(void** out, void* hint, uint32_t* key, char isEnd);   // 0x00a636e0
    void* FindOrInsert18(void** out, uint32_t* key, void* unusedArg);   // 0x00a63a50 (retail pops 3 dwords; the third is never read)
    void* FindOrInsert28(void** out, uint32_t* key);             // 0x00a63bf0
    __declspec(noalias) bool InputParseSymbols(int kind, char** cursor, char* end, PgSymbol* name, ParsedSymbol* record);   // 0x00a634a0
    bool  FindEventSample(SymKeyPair key, EventSampleKey_00a63900 ev,
                          uint32_t* out1, uint32_t* out2); // 0x00a63900
};
}}}

namespace EA {
namespace Audio {
namespace Eapd {
// @ 0x00a63640
void EapdMapBase::DestroyAll(void* node)
{
    if (node == 0)
        return;
    void* next;
    do {
        DestroyAll(*(void**)node);
        next = *(void**)((char*)node + 4);
        void* alloc = (char*)this + 0x18;
        ((void (__thiscall*)(void*, void*))(*(void***)alloc)[3])(alloc, node);
        node = next;
    } while (next != 0);
}
}}}

// Declarations the functions below use (from _at_00a60000.cpp).
namespace EA {
namespace Audio {
namespace Eapd {
struct RbTreeView { void* find(void* out, const void* key); };
}}}

namespace EA {
namespace Audio {
namespace Eapd {
// @ 0x00a63680
bool EapdMapBase::HasKeyEvent(uint32_t key)
{
    void* found;
    void* n = ((RbTreeView*)((char*)this + 0x34))->find(&found, &key);
    return (char*)this + 0x38 == *(void**)n;
}
}}}

namespace EA {
namespace Audio {
namespace Eapd {
// @ 0x00a636b0
bool EapdMapBase::HasKeyField(uint32_t key, int arg)
{
    void* found;
    void* n = ((RbTreeView*)((char*)this + 0x10))->find(&found, &key);
    (void)arg;
    return (char*)this + 0x14 != *(void**)n;
}
}}}

// Declarations the functions below use (from _at_00a60000.cpp).
extern "C" void  RBTreeInsert_009216a0(void* node, void* parent, void* head, int side) throw(...);

namespace EA {
namespace Audio {
namespace Eapd {
// @ 0x00a636e0
void* EapdMapBase::Insert28(void** out, void* hint, uint32_t* key, char isEnd)
{
    int side;
    if (isEnd == 0 && hint != (char*)this + 4 && *key >= *(uint32_t*)((char*)hint + 0x10))
        side = 1;
    else
        side = 0;
    void* alloc = (char*)this + 0x18;
    void* node = ((void* (__thiscall*)(void*, unsigned))(*(void***)alloc)[2])(alloc, 0x28);
    if ((char*)node + 0x10 != 0) {
        uint32_t* d = (uint32_t*)((char*)node + 0x10);
        d[0] = key[0]; d[1] = key[1]; d[2] = key[2];
        d[3] = key[3]; d[4] = key[4]; d[5] = key[5];
    }
    RBTreeInsert_009216a0(node, hint, (char*)this + 4, side);
    void** o = out;
    ++*(int*)((char*)this + 0x14);
    *o = node;
    _ReadWriteBarrier();
    return o;
}
}}}

// Declarations the functions below use (from _at_00a60000.cpp).
namespace EA {
namespace Audio {
namespace Eapd {
// The map owner embeds this tree at +0x10. Insertion methods receive the
// tree itself: its count is +0x14 and its named allocator is +0x18.
struct EapdTreeNode {
    EapdTreeNode* mpRight;
    EapdTreeNode* mpLeft;
    EapdTreeNode* mpParent;
    uint32_t mColor;
};
}}}

namespace EA {
namespace Audio {
namespace Eapd {
struct EapdValue1c {
    uint32_t mKey;
    uint32_t mData[2];
};
}}}

namespace EA {
namespace Audio {
namespace Eapd {
struct EapdNode1c : EapdTreeNode { EapdValue1c mValue; };
}}}

namespace EA {
namespace Audio {
namespace Eapd {
struct EapdValue18 {
    uint32_t mKey;
    uint32_t mData;
};
}}}

namespace EA {
namespace Audio {
namespace Eapd {
struct EapdTree {
    uint32_t mCompare;
    EapdTreeNode mAnchor;
    uint32_t mnSize;
    EapdNamedAllocator mAllocator;
    void** Insert1c(void** output, EapdTreeNode* hint,
                         const EapdValue1c* value, char isEnd);
    void** Insert18(void** output, EapdTreeNode* hint,
                         const EapdValue18* value, char isEnd);
};
}}}

namespace EA {
namespace Audio {
namespace Eapd {
// @ 0x00a63770
void** EapdTree::Insert1c(void** output, EapdTreeNode* hint,
                               const EapdValue1c* value, char isEnd)
{
    int side;
    if (isEnd == 0 && hint != &mAnchor && value->mKey >= static_cast<EapdNode1c*>(hint)->mValue.mKey)
        side = 1;
    else
        side = 0;
    EapdNode1c* node = static_cast<EapdNode1c*>(mAllocator.Alloc(sizeof(EapdNode1c)));
    ::new (&node->mValue) EapdValue1c(*value);
    RBTreeInsert_009216a0(node, hint, &mAnchor, side);
    void** result = static_cast<void** volatile&>(output);
    static_cast<volatile uint32_t&>(mnSize) += 1;
    *result = node;
    return result;
}
}}}

// Declarations the functions below use (from _at_00a60000.cpp).
namespace EA {
namespace Audio {
namespace Eapd {
struct EapdNode18 : EapdTreeNode { EapdValue18 mValue; };
}}}

namespace EA {
namespace Audio {
namespace Eapd {
// @ 0x00a637f0
void** EapdTree::Insert18(void** output, EapdTreeNode* hint,
                               const EapdValue18* value, char isEnd)
{
    int side;
    if (isEnd == 0 && hint != &mAnchor && value->mKey >= static_cast<EapdNode18*>(hint)->mValue.mKey)
        side = 1;
    else
        side = 0;
    EapdNode18* node = static_cast<EapdNode18*>(mAllocator.Alloc(sizeof(EapdNode18)));
    ::new (&node->mValue) EapdValue18(*value);
    RBTreeInsert_009216a0(node, hint, &mAnchor, side);
    void** result = static_cast<void** volatile&>(output);
    static_cast<volatile uint32_t&>(mnSize) += 1;
    *result = node;
    return result;
}
}}}

namespace EA {
namespace Audio {
namespace Eapd {
// @ 0x00a63b40
EapdMapBase::~EapdMapBase()
{
    DestroyAll(mpRoot);
}
}}}

namespace EA {
namespace Audio {
namespace Eapd {
// @ 0x00a63b90
bool EapdMapBase::ClearAll()
{
    bool ok = true;
    while (*(void**)((char*)this + 0x24) != 0)
        EraseEvent(*(uint32_t*)(*(uint32_t*)(*(uint32_t*)((char*)this + 0x18) + 0x18) + 4), 0);
    if (*(void**)((char*)this + 0x48) != 0) {
        ok = false;
        do {
            uint32_t* p = (uint32_t*)(*(uint32_t*)(*(uint32_t*)((char*)this + 0x3c) + 0x14));
            *p = 1;
            ((void (__thiscall*)(void*, uint32_t))(*(void***)this)[4])(this, p[1]);
        } while (*(void**)((char*)this + 0x48) != 0);
    }
    return ok;
}
}}}

namespace EA {
namespace Audio {
namespace Eapd {
// @ 0x00a63bf0
void* EapdMapBase::FindOrInsert28(void** out, uint32_t* key)
{
    char* parent = (char*)this + 4;
    uint32_t* cur = *(uint32_t**)((char*)this + 0xc);
    if (cur) {
        do {
            parent = (char*)cur;
            cur = (*key < cur[4]) ? *(uint32_t**)((char*)cur + 4) : *(uint32_t**)cur;
        } while (cur);
    }
    Insert28(out, parent, key, 0);
    return out;
}
}}}

// Declarations the functions below use (from _at_00a60000.cpp).
extern "C" extern char g_vtbl_1454fac[];

namespace EA {
namespace Audio {
namespace Eapd {
// @ 0x00a63c30
void* EapdMapBase::Init(void* allocator, void* a3, void* a4, void* a5)
{
    *(void**)this = 0;
    mpAllocVtbl = a3;
    mpAllocator = a4;
    mpRoot = a5;
    void* vtbl = *(void**)((char*)allocator + 4);
    mbFlag10 = 0;
    *(void* volatile*)&mNodeAllocator = 0;
    ((void* volatile*)&mNodeAllocator)[1] = 0;
    void** list = &mpSentinel18;
    _ReadWriteBarrier();
    list[3] = 0;
    mpOwner2c = vtbl;
    mpVtbl28 = (void*)g_vtbl_1454fac;
    mpKind30 = "EAPd/map";
    *(void**)((char*)this + 0x14) = list;
    *(void**)((char*)this + 0x18) = list;
    *(void**)((char*)this + 0x1c) = 0;
    *(uint8_t*)((char*)this + 0x20) = 0;
    *(void**)((char*)this + 0x24) = 0;
    return this;
}
}}}

// Declarations the functions below use (from _at_00a60000.cpp).
namespace EA {
namespace Audio {
namespace Eapd {
struct EapdAllocator_00a63c90 {
    void* mpAllocator;    // +0x04
    const char* mpName;   // +0x08
    EapdAllocator_00a63c90(const EapdAllocator_00a63c90& other, const char* name) : mpAllocator(other.mpAllocator), mpName(name) {}
    virtual void* Alloc(unsigned size, unsigned flags);
};
}}}

namespace EA {
namespace Audio {
namespace Eapd {
struct EapdAnchor_00a63c90 {
    EapdAnchor_00a63c90* mpRight;
    EapdAnchor_00a63c90* mpLeft;
    EapdAnchor_00a63c90* mpParent;
    char mColor;
};
}}}

namespace EA {
namespace Audio {
namespace Eapd {
struct EapdMap_00a63c90 {
    bool mCompare;
    EapdAnchor_00a63c90 mAnchor;   // +0x04
    int mnSize;                    // +0x14
    EapdAllocator_00a63c90 mAllocator;   // +0x18
    EapdMap_00a63c90(bool compare, const EapdAllocator_00a63c90& a) : mCompare(compare), mAnchor(), mnSize(0), mAllocator(a) { Reset(); }
    EapdMap_00a63c90(const EapdAllocator_00a63c90& a) : mAnchor(), mnSize(0), mAllocator(a) { Reset(); }
    void Reset()
    {
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
}}}

namespace EA {
namespace Audio {
namespace Eapd {
struct EapdAssetManager_00a63c90 {
    EapdAllocator_00a63c90 mAllocator;    // +0x04
    EapdMap_00a63c90 mBinaries;           // +0x10
    EapdMap_00a63c90 mReleases;           // +0x34
    int m58;                              // +0x58
    bool m5c;                             // +0x5c
    EapdAssetManager_00a63c90(const EapdAllocator_00a63c90& allocator);
    virtual ~EapdAssetManager_00a63c90();
};
}}}

namespace EA {
namespace Audio {
namespace Eapd {
// @ 0x00a63c90
EapdAssetManager_00a63c90::EapdAssetManager_00a63c90(const EapdAllocator_00a63c90& allocator)
    : mAllocator(allocator, "EAPd/AssetManager"),
      mBinaries(false, EapdAllocator_00a63c90(allocator, "EAPd/BinaryMap")),
      mReleases(EapdAllocator_00a63c90(allocator, "EAPd/ReleaseMap")),
      m58(0),
      m5c(false)
{
}
}}}

// Declarations the functions below use (from _at_00a60000.cpp).
// Destruction view of EapdAssetManager (0x00a63d20): two maps (+0x10, +0x34) free their trees (0xa63640) and restore
// their allocators' vtables, then the manager's own allocator at +4.
struct EamAlloc_a63d20 {                     // EA::Allocator::ICoreAllocator-based named allocator
    virtual void a0();
    void* mpAllocator; const char* mpName;
    ~EamAlloc_a63d20() { (void)this; }
};

struct EamMap_a63d20 {                       // rb-tree map, 0x24 bytes
    char  mAnchor[0xc];
    void* mpRoot;                            // +0x0c
    char  pad10[8];
    EamAlloc_a63d20 mAllocator;              // +0x18
    ~EamMap_a63d20() { ((EA::Audio::Eapd::EapdMapBase*)this)->DestroyAll(mpRoot); }
};

struct EamView_a63d20 {
    virtual void v0() = 0;
    EamAlloc_a63d20 mAllocator;              // +0x04
    EamMap_a63d20 mBankMap;                  // +0x10
    EamMap_a63d20 mResMap;                   // +0x34
    ~EamView_a63d20();
};

// @ 0x00a63d20
EamView_a63d20::~EamView_a63d20()
{
}

// Declarations the functions below use (from _at_00a60000.cpp).
namespace Eapd {
const float kfOne    = 1.0f;
}

namespace EA {
namespace Audio {
namespace Eapd {
struct AssetEntry {
    void*       mpLink0;      // +0x00
    void*       mpLink1;      // +0x04
    void*       mpField8;     // +0x08
    void*       mpFieldC;     // +0x0c
    int         mKind10;      // +0x10  1 = float, 2 = symbol/atom
    float       mFloat14;     // +0x14
    void*       mpField18;    // +0x18
};
}}}

namespace EA {
namespace Audio {
namespace Eapd {
struct CanvasWordPair {
    uint32_t pad00[0x64 / 4];
    void* mpWord64;  // +0x64
    void* mpWord68;  // +0x68
};
}}}

namespace EA {
namespace Audio {
namespace Eapd {
struct EapdAssetManager_s00a6_3dd0 {
    void*       mpVtbl00;     // +0x00
    void*       mpAllocVtbl;  // +0x04
    void*       mpAllocator;  // +0x08
    void*       mpAlloc0c;    // +0x0c  allocator face used by +0xc calls
    void*       mpVtbl10;     // +0x10
    uint32_t    mField14;     // +0x14
    void*       mpField18;    // +0x18
    void*       mpField1c;    // +0x1c
    uint32_t    mField20;     // +0x20
    uint32_t    mField24;     // +0x24
    void*       mpFree28;     // +0x28
    uint32_t    mCounter2c;   // +0x2c
    uint32_t    mMax30;       // +0x30
    void*       mpMap34;      // +0x34
    void*       mpSent38;     // +0x38
    void*       mpHead3c;     // +0x3c
    void*       mpField40;    // +0x40
    void*       mpSent44;     // +0x44
    void*       mpSent48;     // +0x48
    void*       mpSent4c;     // +0x4c
    void*       mpSent50;     // +0x50
    uint32_t    pad54[(0x70 - 0x54) / 4];
    CanvasWordPair* mpCanvas70;  // +0x70

    bool        Load(const char* data, unsigned size, PgSymbol* out);          // 0x00a63dd0
    __declspec(noinline) void ReleaseEntryNode(AssetEntry* node);              // 0x00a64280
    bool        ReleaseNodeAt34(uint32_t key);                                 // 0x00a642f0
    void*       FreeSlot(void* a1, void* a2, void* a3);                        // 0x00a64390
    void*       AllocFromPool(void* a1);                                       // 0x00a64400
    void        DetachList(void* list, void* key);                             // 0x00a64510
    bool        FreeAll(void);                                                 // 0x00a64560
    void        RearrangeLists(void);                                          // 0x00a645c0
    void        ClearLists(void* a1);                                          // 0x00a646a0
    void        ResetAndClear(void);                                           // 0x00a64710
    bool        PushNode(void* node);                                          // 0x00a64730
    bool        RemoveNode(void* node);                                        // 0x00a64750
    bool        MakeFloatHandler(float f);                                     // 0x00a648a0
    bool        MakeSymbolHandler(const char* s);                              // 0x00a648f0
    bool        MakeListHandler(void);                                         // 0x00a64950
    void*       GetTwoWords(void* __restrict out);                                        // 0x00a649b0
    void*       RealizeDollar(void* out);                                      // 0x00a649d0
    void        DisposeArray(void** arr, unsigned n);                          // 0x00a64a50
    void        MakeFloatHandler2(uint8_t v);                                  // 0x00a64aa0
};
}}}

namespace EA {
namespace Audio {
namespace Eapd {
extern uint32_t gAssetMagic;
}}}

namespace EA {
namespace Audio {
namespace Eapd {
extern uint32_t gFieldKind_s00a6_3dd0;
}}}

namespace EA {
namespace Audio {
namespace Eapd {
extern PgSymbol gEmptySymbol_s00a6_3dd0;
}}}

namespace EA {
namespace Audio {
namespace Eapd {
struct ParsedSymbol {
    PgSymbol mSymbol;      // +0x00
    int      mCount;       // +0x08
    char*    mNext;        // +0x0c
};
}}}

// Declarations the function below uses.
namespace EA {
namespace Audio {
namespace Eapd {
extern PgSymbol gEventSymbol;         // 0x01675864
extern PgSymbol gFieldSymbol;         // 0x0167586c
extern PgSymbol gGrandSymbol;         // 0x0167587c

struct AssetHeader {
    uint32_t mMagic;          // +0x00  gAssetMagic
    uint32_t mKind;           // +0x04  how names are stored
    uint32_t mVersion;        // +0x08
    uint32_t mField0c;        // +0x0c
    uint32_t mSampleCount;    // +0x10
    uint32_t mEventCount;     // +0x14
};

struct AssetTreeNode {
    AssetTreeNode* mpRight;
    AssetTreeNode* mpLeft;
    AssetTreeNode* mpParent;
    char           mColor;
};
struct AssetUniqueTag {};     // eastl::true_type

struct AssetBinary;

struct AssetSample {          // pair<const PgSymbol, ParsedSymbol>
    const PgSymbol first;
    ParsedSymbol   second;
    AssetSample(const PgSymbol& name, const ParsedSymbol& record) : first(name), second(record) {}
};
struct NamedBinary {          // pair<const PgSymbol, AssetBinary*>
    const PgSymbol first;
    AssetBinary*   second;
    NamedBinary(const PgSymbol& name, AssetBinary* binary) : first(name), second(binary) {}
};
struct DataBinary {           // pair<const void* const, AssetBinary*>
    const void*  first;
    AssetBinary* second;
    DataBinary(const void* data, AssetBinary* binary) : first(data), second(binary) {}
};

struct AssetSampleNode : AssetTreeNode { AssetSample mValue; };
struct NamedBinaryNode : AssetTreeNode { NamedBinary mValue; };
struct DataBinaryMap;
struct AssetSampleIterator { AssetSampleNode* mpNode; AssetSampleIterator() {} };
struct NamedBinaryIterator { NamedBinaryNode* mpNode; NamedBinaryIterator() {} };
struct BinaryInsertResult {
    void* mpNode;
    bool  mInserted;
    BinaryInsertResult() {}
    BinaryInsertResult(DataBinaryMap& map, const DataBinary& value, const AssetUniqueTag& tag)
    {
        reinterpret_cast<EapdMapBase&>(map).FindOrInsert18(&mpNode, (uint32_t*)&value.first, *(void**)&tag);
    }
};

// The three trees share one layout (0x24 bytes).
struct AssetTreeBase {
    bool               mCompare;     // +0x00
    AssetTreeNode      mAnchor;      // +0x04
    uint32_t           mnSize;       // +0x14
    EapdNamedAllocator mAllocator;   // +0x18
};

struct AssetSampleMap : AssetTreeBase {
    // EapdMapBase::FindOrInsert28 (0x00a63bf0) with its real signature.
    __forceinline AssetSampleIterator insert(const AssetSample& value)
    {
        typedef AssetSampleIterator (AssetSampleMap::*Insert)(const AssetSample&);
        typedef void* (EapdMapBase::*Raw)(void**, uint32_t*);
        union { Raw raw; Insert insert; } u;
        u.raw = &EapdMapBase::FindOrInsert28;
        return (this->*u.insert)(value);
    }

    // The same insertion, inlined.
    __forceinline void InsertInline(const AssetSample& value)
    {
        AssetTreeNode* node = mAnchor.mpParent;
        AssetTreeNode* parent = &mAnchor;
        while (node) {
            parent = node;
            node = value.first.mHash < static_cast<AssetSampleNode*>(node)->mValue.first.mHash ? node->mpLeft : node->mpRight;
        }
        int side;
        if (parent == &mAnchor || value.first.mHash < static_cast<AssetSampleNode*>(parent)->mValue.first.mHash)
            side = 0;
        else
            side = 1;
        AssetSampleNode* const added = static_cast<AssetSampleNode*>(mAllocator.Alloc(sizeof(AssetSampleNode)));
        new (&added->mValue) AssetSample(value);
        RBTreeInsert_009216a0(added, parent, &mAnchor, side);
        ++mnSize;
    }
};

struct NamedBinaryMap : AssetTreeBase {
    NamedBinaryIterator find(const uint32_t& key);                                     // 0x00e5c780
    BinaryInsertResult DoInsertValue(const NamedBinary& value, AssetUniqueTag);        // 0x00a639c0
    BinaryInsertResult insert(const NamedBinary& value) { return DoInsertValue(value, AssetUniqueTag()); }
    AssetTreeNode* end() { return &mAnchor; }
};

struct DataBinaryMap : AssetTreeBase {
    __forceinline BinaryInsertResult insert(const DataBinary& value) { return BinaryInsertResult(*this, value, AssetUniqueTag()); }
};

struct AssetBinary {
    int            mRefCount;        // +0x00
    const void*    mpData;           // +0x04
    PgSymbol       mName;            // +0x08
    AssetSampleMap mSamples;         // +0x10
};

typedef void (*AssetFieldCallback)(const char* name, const char* data, int size);

struct EapdAssetManager_00a63dd0 {
    virtual ~EapdAssetManager_00a63dd0();
    EapdNamedAllocator mAllocator;       // +0x04
    NamedBinaryMap     mBinaries;        // +0x10
    DataBinaryMap      mReleases;        // +0x34
    AssetFieldCallback mpFieldCallback;  // +0x58
    bool               mbReplace;        // +0x5c

    bool EraseEvent(const void* data, PgSymbol* out)
    {
        return reinterpret_cast<EapdMapBase*>(this)->EraseEvent(reinterpret_cast<uint32_t>(data), out);
    }

    bool LoadRecords(const char* data, const AssetHeader* header, char*& cursor, char* end, PgSymbol* out);
};

__forceinline bool EapdAssetManager_00a63dd0::LoadRecords(const char* data, const AssetHeader* header, char*& cursor,
                                                          char* end, PgSymbol* out)
{
    PgSymbol name;
    ParsedSymbol record;
    bool ok = reinterpret_cast<EapdMapBase*>(this)->InputParseSymbols(header->mKind, &cursor, end, &name, &record);
    if (ok) {
        *out = name;
        {
            NamedBinaryIterator old = mBinaries.find(out->mHash);
            if (mBinaries.end() != old.mpNode && !mbReplace)
                return false;
            if (mBinaries.end() != old.mpNode)
                EraseEvent(old.mpNode->mValue.second->mpData, 0);
        }

        void* const memory = mAllocator.Alloc(sizeof(AssetBinary));
        AssetBinary* binary;
        if (memory)
            binary = static_cast<AssetBinary*>(static_cast<EapdMapBase*>(memory)->Init(
                &mAllocator, const_cast<char*>(data), reinterpret_cast<void*>(out->mHash), const_cast<char*>(out->mpName)));
        else
            binary = 0;
        binary->mRefCount = 1;
        mBinaries.insert(NamedBinary(*out, binary));
        mReleases.insert(DataBinary(data, binary));

        // Only kind 3 stores a symbol with each record.
        if (header->mKind != 3)
            record.mSymbol = gEventSymbol;
        binary->mSamples.insert(AssetSample(name, record));
        mReleases.insert(DataBinary(record.mNext, binary));

        for (uint32_t i = 1; ok && i < header->mSampleCount; ++i) {
            ok = reinterpret_cast<EapdMapBase*>(this)->InputParseSymbols(header->mKind, &cursor, end, &name, &record);
            if (ok) {
                if (header->mKind != 3)
                    record.mSymbol = gEventSymbol;
                binary->mSamples.insert(AssetSample(name, record));
                mReleases.insert(DataBinary(record.mNext, binary));
            }
        }

        for (uint32_t i = 0; ok && i < header->mEventCount; ++i) {
            ok = reinterpret_cast<EapdMapBase*>(this)->InputParseSymbols(header->mKind, &cursor, end, &name, &record);
            if (ok) {
                if (header->mKind != 3)
                    record.mSymbol = gGrandSymbol;
                binary->mSamples.InsertInline(AssetSample(name, record));
                mReleases.insert(DataBinary(record.mNext, binary));
                if (gFieldSymbol.mHash == record.mSymbol.mHash && mpFieldCallback)
                    mpFieldCallback(name.mpName, record.mNext, record.mCount);
            }
        }

        if (ok)
            return ok;
        EraseEvent(data, 0);
        *out = gEmptySymbol;
    }
    return ok;
}
}}}

namespace EA {
namespace Audio {
namespace Eapd {
// @ 0x00a63dd0
bool EapdAssetManager_s00a6_3dd0::Load(const char* data, unsigned size, PgSymbol* out)
{
    bool ok = false;
    *out = gEmptySymbol;
    if (data == 0 || size >= sizeof(AssetHeader)) {
        const AssetHeader* header = reinterpret_cast<const AssetHeader*>(data);
        char* end = const_cast<char*>(data) + size;
        char* cursor = const_cast<char*>(data) + sizeof(AssetHeader);
        bool bad = false;
        if (gAssetMagic != header->mMagic)
            bad = true;
        if (gFieldKind_s00a6_3dd0 != header->mKind && header->mKind != 2 && header->mKind != 3)
            bad = true;
        if (header->mVersion != 2)
            bad = true;
        if (header->mSampleCount > 0 && !bad)
            ok = reinterpret_cast<EapdAssetManager_00a63dd0*>(this)->LoadRecords(data, header, cursor, end, out);
    }
    return ok;
}
}}}

namespace EA {
namespace Audio {
namespace Eapd {
// @ 0x00a64280
void EapdAssetManager_s00a6_3dd0::ReleaseEntryNode(AssetEntry* node)
{
    // the entry's value is a map (destroyed inline: tree, then allocator vtable); the node goes back through slot 3
    ((EamMap_a63d20*)((char*)node + 0x10))->~EamMap_a63d20();
    ((void (__thiscall*)(void*, void*))(*(void***)this)[3])(this, node);
}
}}}

// Declarations the functions below use (from _at_00a60000.cpp).
namespace EA {
namespace Audio {
namespace Eapd {
struct AllocFace { void* DestroyHelper(unsigned size, void* a1, void* a2, void* a3); };
}}}

namespace EA {
namespace Audio {
namespace Eapd {
// @ 0x00a64390
void* EapdAssetManager_s00a6_3dd0::FreeSlot(void* a1, void* a2, void* a3)
{
    return ((AllocFace*)((char*)this + 0x10))->DestroyHelper(0x1c, a1, a2, a3);
}
}}}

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

namespace EA {
namespace Audio {
namespace Eapd {
// @ 0x00a64400
void* EapdAssetManager_s00a6_3dd0::AllocFromPool(void* a1)
{
    (void)a1;
    void* n = *(void**)((char*)this + 0x28);
    if (n) {
        *(void**)((char*)this + 0x28) = *(void**)n;
    } else {
        n = ((void* (__thiscall*)(void*, unsigned))
             ((*(void***)((char*)this + 0x10))[2]))((char*)this + 0x10,
                                                     *(unsigned*)((char*)this + 0x1c));
    }
    if (n) {
        ++*(int*)((char*)this + 0x2c);
        unsigned c = *(unsigned*)((char*)this + 0x2c);
        if (c > *(unsigned*)((char*)this + 0x30))
            *(unsigned*)((char*)this + 0x30) = c;
    }
    return n;
}
}}}

// Declarations the functions below use (from _at_00a60000.cpp).
namespace EA {
namespace Audio {
namespace Eapd {
const char* g_15544b4 = "EAPd";  // the default allocator name
// An EAPd allocator: the core allocator it forwards to and the name it allocates under.
struct NamedPoolAllocator : StlAllocator {
    NamedPoolAllocator(const char* name = g_15544b4) { mpVtbl = &gStlAllocatorVtbl; mFlags = 0; mpName = name; }
};
struct CallbackNodePool {
    NamedPoolAllocator mInitAllocator;      // +0x00
    NamedPoolAllocator mOverflowAllocator;  // +0x0c
    uint32_t           mnNodeSize;          // +0x18
    void*              mpPoolBegin;         // +0x1c
    void*              mpPoolEnd;           // +0x20
    void*              mpHead;              // +0x24
    uint32_t           mnCurrentSize;       // +0x28
    uint32_t           mnPeakSize;          // +0x2c

    CallbackNodePool()
        : mInitAllocator("EAPd/CallbackPool"), mOverflowAllocator("EAPd/CallbackPool"), mnNodeSize(0), mpPoolBegin(0),
          mpPoolEnd(0), mpHead(0), mnCurrentSize(0), mnPeakSize(0) {}
};
struct CallbackPoolAllocator {
    AllocatorVtbl*   mpVtbl;  // +0x00
    CallbackNodePool mPool;   // +0x04

    CallbackPoolAllocator() { mpVtbl = &gInstanceManagerVtbl; }
};
struct CallbackListHead : CallbackLink {
    CallbackListHead() { mpPrev = this; mpNext = this; }
};
struct AssetSlot {
    NamedPoolAllocator    mAllocator;         // +0x00
    CallbackPoolAllocator mPoolAllocator;     // +0x0c
    void*                 mpCallbackPool;     // +0x40
    CallbackListHead      mCurrentCallbacks;  // +0x44
    CallbackListHead      mNextCallbacks;     // +0x4c

    AssetSlot();                  // 0x00a64470
    void        Free(void* node); // 0x00a644e0
};
}}}

namespace EA {
namespace Audio {
namespace Eapd {
// @ 0x00a64470
AssetSlot::AssetSlot()
    : mpCallbackPool(0)
{
}
}}}

namespace EA {
namespace Audio {
namespace Eapd {
// @ 0x00a644e0
void AssetSlot::Free(void* node)
{
    char* n = (char*)node;
    void* prev = *(void**)(n + 4);
    void* next = *(void**)n;
    *(void**)prev = next;
    *(void**)((char*)next + 4) = prev;
    *(void**)n = 0;
    *(void**)(n + 4) = 0;
    char* alloc = (char*)this + 0xc;
    void** vtbl = *(void***)alloc;
    ((void (__thiscall*)(void*, void*))vtbl[3])(alloc, node);
}
}}}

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

namespace EA {
namespace Audio {
namespace Eapd {
struct AssetListNode_00a64560 {
    AssetListNode_00a64560* mpNext;
    AssetListNode_00a64560* mpPrev;
};
struct AssetListIterator_00a64560 {
    AssetListNode_00a64560* mpNode;
    AssetListIterator_00a64560(AssetListNode_00a64560* p) : mpNode(p) {}
    AssetListNode_00a64560& operator*() const { return *mpNode; }
    AssetListIterator_00a64560& operator++() { mpNode = mpNode->mpNext; return *this; }
    AssetListIterator_00a64560 operator++(int) { AssetListIterator_00a64560 it(*this); mpNode = mpNode->mpNext; return it; }
    bool operator!=(const AssetListIterator_00a64560& o) const { return mpNode != o.mpNode; }
};
struct AssetList_00a64560 {
    AssetListNode_00a64560 mAnchor;
    AssetListIterator_00a64560 begin() { return AssetListIterator_00a64560(mAnchor.mpNext); }
    AssetListIterator_00a64560 end() { return AssetListIterator_00a64560(&mAnchor); }
    bool empty() const { return mAnchor.mpNext == &mAnchor; }
    void swap(AssetList_00a64560& x)
    {
        const AssetListNode_00a64560 temp(mAnchor);
        mAnchor = x.mAnchor;
        x.mAnchor = temp;
        if (mAnchor.mpNext == &x.mAnchor)
            mAnchor.mpNext = mAnchor.mpPrev = &mAnchor;
        else
            mAnchor.mpNext->mpPrev = mAnchor.mpPrev->mpNext = &mAnchor;
        if (x.mAnchor.mpNext == &mAnchor)
            x.mAnchor.mpNext = x.mAnchor.mpPrev = &x.mAnchor;
        else
            x.mAnchor.mpNext->mpPrev = x.mAnchor.mpPrev->mpNext = &x.mAnchor;
    }
    AssetListIterator_00a64560 erase(AssetListIterator_00a64560 it)
    {
        AssetListNode_00a64560* const prev = it.mpNode->mpPrev;
        AssetListNode_00a64560* const next = it.mpNode->mpNext;
        prev->mpNext = next;
        next->mpPrev = prev;
        it.mpNode->mpNext = 0;
        it.mpNode->mpPrev = 0;
        return AssetListIterator_00a64560(next);
    }
    void push_back(AssetListNode_00a64560& node)
    {
        node.mpPrev = mAnchor.mpPrev;
        node.mpNext = &mAnchor;
        mAnchor.mpPrev = &node;
        node.mpPrev->mpNext = &node;
    }
    static void Remove(AssetListNode_00a64560& node)
    {
        AssetListNode_00a64560* const prev = node.mpPrev;
        AssetListNode_00a64560* const next = node.mpNext;
        prev->mpNext = next;
        next->mpPrev = prev;
        node.mpNext = 0;
        node.mpPrev = 0;
    }
};
struct AssetAllocator_00a64560 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Free(void* p);      // +0x0c
};

// @ 0x00a64560
bool EapdAssetManager_s00a6_3dd0::FreeAll()
{
    AssetList_00a64560& list = *(AssetList_00a64560*)&mpSent4c;
    bool freed = false;
    AssetListIterator_00a64560 it = list.begin();
    while (it != list.end()) {
        AssetListIterator_00a64560 next = it;
        ++next;
        AssetList_00a64560::Remove(*it);
        ((AssetAllocator_00a64560*)&mpAlloc0c)->Free(&*it);
        freed = true;
        it = next;
    }
    return !freed;
}
}}}

namespace EA {
namespace Audio {
namespace Eapd {
// @ 0x00a645c0
void EapdAssetManager_s00a6_3dd0::RearrangeLists()
{
    typedef int (__cdecl* AssetCallback)(AssetListNode_00a64560*);   // stands behind the links, at +0x8
    AssetList_00a64560& pending = *(AssetList_00a64560*)&mpSent44;
    AssetList_00a64560& kept = *(AssetList_00a64560*)&mpSent4c;
    pending.swap(kept);
    AssetListIterator_00a64560 it = pending.begin();
    while (it != pending.end()) {
        AssetListNode_00a64560& node = *it;
        // the callback says what to do with the asset; any other answer asks again
        switch ((*(AssetCallback*)(&node + 1))(&node)) {
        case 0: {   // drop it
            AssetListIterator_00a64560 next = it;
            ++next;
            AssetList_00a64560::Remove(*it);
            ((AssetAllocator_00a64560*)&mpAlloc0c)->Free(&*it);
            it = next;
            break;
        }
        case 1:     // move it to the other list
            it = pending.erase(it);
            kept.push_back(node);
            break;
        }
    }
}
}}}

// @ 0x00a646a0
namespace EA { namespace Audio { namespace Eapd {
__declspec(noinline) void CallbackManager::ClearLists(void* owner)
{
    DetachList(owner, &mListA);
    DetachList(owner, &mListB);
}
}}}  // namespace EA::Audio::Eapd

// Declarations the functions below use (from _at_00a60000.cpp).
extern "C" char g_13f5b98[];

namespace EA {
namespace Audio {
namespace Eapd {
extern void*    uThrowTarget;
}}}

namespace EA {
namespace Audio {
namespace Eapd {
// @ 0x00a646d0
void ThrowHelper(void* p)
{
    (void)p;
    ((void (__cdecl*)(void*))uThrowTarget)((void*)g_13f5b98);
}
}}}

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

// Declarations the functions below use (from _at_00a60000.cpp).
namespace EA {
namespace Audio {
namespace Eapd {
struct t_outlet;
}}}

struct Atom;

float atom_getfloat(Atom*);

namespace EA {
namespace Audio {
namespace Eapd {
class _outlet;
}}}

namespace EA {
namespace Audio {
namespace Eapd {
void outlet_float(EA::Audio::Eapd::_outlet*, float);
}}}

namespace Eapd {
struct t_outlet;
}

namespace Eapd {
void      outlet_float(t_outlet* o, float f);
}

namespace EA {
namespace Audio {
namespace Eapd {
extern "C" int  gOutletCount;       // 0x0167545c
}}}

namespace EA {
namespace Audio {
namespace Eapd {
// @ 0x00a647b0
int SendFloatToAll(void* atom)
{
    char* a = (char*)atom;
    char* base = *(char**)(a + 0xc);
    float f = atom_getfloat((Atom*)(a + 0x10));
    void* n = *(void**)(base + 4);
    while (n) {
        void* c = *(void**)((char*)n + 0x28);
        ++gOutletCount;
        if (gOutletCount < 1000) {
            void* e = *(void**)((char*)c + 8);
            while (e) {
                EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet*)(*(void**)((char*)e + 4)), f);
                e = *(void**)e;
            }
        }
        --gOutletCount;
        n = *(void**)((char*)n + 0x40);
    }
    return 0;
}
}}}

// Declarations the functions below use (from _at_00a60000.cpp).
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" void*   outlet_bang(void* n) throw(...);
}}}

namespace EA {
namespace Audio {
namespace Eapd {
// @ 0x00a64870
int SendSymbolList(void* atom)
{
    void* n = *(void**)((char*)(*(void**)((char*)atom + 0xc)) + 4);
    while (n) {
        outlet_bang(*(void**)((char*)n + 0x28));
        n = *(void**)((char*)n + 0x40);
    }
    return 0;
}
}}}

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

namespace EA {
namespace Audio {
namespace Eapd {
// @ 0x00a649b0
void* EapdAssetManager_s00a6_3dd0::GetTwoWords(void* __restrict out)
{
    ((void**)out)[0] = mpCanvas70->mpWord64;
    ((void**)out)[1] = mpCanvas70->mpWord68;
    return out;
}
}}}

// Declarations the functions below use (from _at_00a60000.cpp).
namespace EA {
namespace Audio {
namespace Eapd {
struct t_glist;
void    canvas_pause(t_glist* canvas, float f);  // 0x00a4a6e0
}}}

namespace EA {
namespace Audio {
namespace Eapd {
// @ 0x00a64a10
int PauseCanvas(void* entry)
{
    float f = *(float*)((char*)entry + 0x14);
    void* c = *(void**)((char*)entry + 0xc);
    canvas_pause(*(t_glist**)((char*)c + 0x70), f);
    return 0;
}
}}}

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

namespace EA {
namespace Audio {
namespace Eapd {
// @ 0x00a64aa0
void EapdAssetManager_s00a6_3dd0::MakeFloatHandler2(uint8_t v)
{
    CallbackManager* sys = FUN_00a67ce0();
    CallbackNode* e = sys->NewEntryNode(this, (CallbackFn)&EA::Audio::Eapd::PauseCanvas);
    e->mKind = 1;
    e->mFloat = (float)v;
}
}}}

// @ 0x00a64ad0
namespace EA { namespace Audio { namespace Eapd {
void GroupHashTableBase::Resize(uint32_t newCount)
{
    GroupHashNode** nb = static_cast<GroupHashNode**>(mAlloc.Alloc(newCount * 4 + 4));
    memset(nb, 0, newCount * 4);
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

// Declarations the functions below use (from _at_00a60000.cpp).
// ---- slice s00a64e50 ----------------------------------------------------

// @ 0x00a64e50
extern "C" void __fastcall FUN_00a64e50(void* self, int)
{
    ((EA::Audio::Eapd::GroupHashTable*)self)->~GroupHashTable();
}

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

namespace EA { namespace Audio { namespace Eapd {
// The input map as eastl's hash_map, for looking an input up and erasing it (retail calls both, and with their bodies in
// view the compiler knows the iterator's address is not kept).
struct InputMapIterator {
    InputHashNode*  mpNode;
    InputHashNode** mpBucket;
    InputMapIterator() {}
    InputMapIterator(InputHashNode* node, InputHashNode** bucket) : mpNode(node), mpBucket(bucket) {}
    InputMapIterator(const InputMapIterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    bool operator!=(const InputMapIterator& x) const { return mpNode != x.mpNode; }
    bool operator==(const InputMapIterator& x) const { return mpNode == x.mpNode; }
    InputHashNode* operator->() const { return mpNode; }
};
struct InputMap : InputHashTableBase {
    __declspec(noinline) InputMapIterator find(const uint32_t& key)            // 0x00685f30
    {
        InputHashNode** const bucket = mpBucketArray + key % mnBucketCount;
        for (InputHashNode* node = *bucket; node; node = node->mpNext)
            if (key == node->mKey)
                return InputMapIterator(node, bucket);
        return end();
    }
    InputMapIterator end() { InputHashNode** const bucket = mpBucketArray + mnBucketCount; return InputMapIterator(*bucket, bucket); }
    template <int> __declspec(noinline) InputMapIterator erase(InputMapIterator i)
    {
        InputMapIterator next(i.mpNode->mpNext, i.mpBucket);
        while (!next.mpNode)
            next.mpNode = *++next.mpBucket;
        InputHashNode* node = *i.mpBucket;
        if (node == i.mpNode) {
            *i.mpBucket = node->mpNext;
        } else {
            InputHashNode* following = node->mpNext;
            while (following != i.mpNode) {
                node = following;
                following = node->mpNext;
            }
            node->mpNext = following->mpNext;
        }
        i.mpNode->mChannel.ResetAndClear();
        mAlloc.Free(i.mpNode);
        --mnElementCount;
        return next;
    }
};
}}}

// @ 0x00a64ed0
namespace EA { namespace Audio { namespace Eapd {
bool InputManager::RemoveGroupEntry(InputObject* entry)
{
    bool removed = false;
    const uint32_t key = entry->mKey;
    InputMap* const inputs = (InputMap*)mpTable;
    const InputMapIterator it = inputs->find(key);
    if (inputs->end() != it) {
        InputChannel& channel = it->mChannel;
        removed = channel.Remove(entry);
        if (channel.IsEmpty()) {
            if (mpListener)
                mpListener->OnRemove(entry->mType, key, entry->mNameArg);
            ((InputMap*)mpTable)->erase<1>(it);   // 0x00a64cf0
        }
    }
    return removed;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a65000
namespace EA { namespace Audio { namespace Eapd {
InputHashTable::~InputHashTable()
{
    ((InputHashTableBase*)this)->DisposeArray(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
    if (mnBucketCount > 1)
        mAlloc.Free(mpBucketArray);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a65070
namespace EA { namespace Audio { namespace Eapd {
bool InputGroupAdder::AddGroup(InputObject* input)
{
    bool added;
    const uint32_t key = input->mKey;
    InputMap* const inputs = (InputMap*)mpTable;
    const InputMapIterator it = inputs->find(key);
    if (inputs->end() != it) {
        added = it->mChannel.Push(input);
    } else {
        mpTable->InsertDefault(InputChannelPair(key, InputChannel(input)));
        added = true;
        if (mpListener)
            mpListener->OnAdd(input->mType, key, input->mNameArg);
    }
    return added;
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

namespace EA { namespace Audio { namespace Eapd {
// The instance with its real members, for its constructor and destructor (they are why both have an exception frame).
struct GroupIterator {
    GroupHashNode*  mpNode;
    GroupHashNode** mpBucket;
    GroupIterator(GroupHashNode* node, GroupHashNode** bucket) : mpNode(node), mpBucket(bucket) {}
    explicit GroupIterator(GroupHashNode** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    GroupIterator(const GroupIterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    void increment_bucket() { ++mpBucket; while (*mpBucket == 0) ++mpBucket; mpNode = *mpBucket; }
    void increment() { mpNode = mpNode->mpNext; while (mpNode == 0) mpNode = *++mpBucket; }
    GroupIterator operator++(int) { GroupIterator old(*this); increment(); return old; }
    GroupIterator& operator++() { increment(); return *this; }
    GroupHashNode& operator*() const { return *mpNode; }
    GroupHashNode* operator->() const { return mpNode; }
    bool operator!=(const GroupIterator& x) const { return mpNode != x.mpNode; }
};
struct NamedAllocator : StlAllocatorOwned {
    NamedAllocator(const StlAllocator& source, const char* name) { mpVtbl = &gStlAllocatorVtbl; mFlags = source.mFlags; mpName = name; }
};
struct GroupTablePart : GroupHashTable {
    GroupTablePart(const StlAllocator& allocator, const char* name);           // 0x00a65180
    GroupIterator begin() { GroupIterator i(mpBucketArray); if (!i.mpNode) i.increment_bucket(); return i; }
    GroupIterator end() { return GroupIterator(mpBucketArray + mnBucketCount); }
};
struct GroupPart {
    void*             mpSamples;       // +0x00
    uint32_t          mReserved04[2];
    StlAllocatorOwned mAlloc;          // +0x0c
    uint32_t          mReserved18[2];
    ~GroupPart() { if (mpSamples) mAlloc.Free(mpSamples); }
};
struct GroupMapPart : GroupMapBase {
    GroupMapPart(const StlAllocator& allocator);                               // 0x00a654a0
    InputHashTable mGroups;            // +0x10
};
struct InstanceParts {
    NamedAllocator    mAlloc;          // +0x00
    GroupTablePart    mGroups;         // +0x0c
    GroupMapPart      mGroupMap;       // +0x34
    uint32_t          mField6c;
    void*             mpCanvas;        // +0x70
    uint8_t           mField74;
    InstanceParts(const StlAllocator& allocator, void* canvas, uint32_t owner);
    __declspec(noinline) ~InstanceParts();
};
}}}

// @ 0x00a65230
namespace EA { namespace Audio { namespace Eapd {
InstanceParts::~InstanceParts()
{
    pd_free(mpCanvas);
    for (GroupIterator it = mGroups.begin(); mGroups.end() != it;) {
        GroupPart* const group = (GroupPart*)(it++)->mpGroup;
        group->~GroupPart();
        mAlloc.Free(group);
    }
    CallbackManager* const callbacks = FUN_00a67ce0();
    callbacks->ClearLists(this);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a65470
namespace EA { namespace Audio { namespace Eapd {
void Instance::FreeGroup(uint32_t key, uint32_t unused, AnyGroup* group)
{
    (void)unused;
    mGroups.Erase(&key);
    group->~AnyGroup();
    mAlloc.Free(group);
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a654a0
namespace EA { namespace Audio { namespace Eapd {
GroupMapInit::GroupMapInit(const StlAllocator* nameSlot)
{
    mpVtbl = gGroupMapVtbl;
    ((InputHashTableBase*)&mGroups)->InitNamed(nameSlot, "EAPd/InputManager");
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a65500
namespace EA { namespace Audio { namespace Eapd {
GroupMap* GroupMap::ScalarDtor(uint32_t flags)
{
    this->~GroupMap();
    if (flags & 1)
        ::operator delete[](this);
    return this;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a65560
namespace EA { namespace Audio { namespace Eapd {
InstanceParts::InstanceParts(const StlAllocator& allocator, void* canvas, uint32_t owner)
    : mAlloc(allocator, "EAPd/Instance"), mGroups(allocator, "EAPd/GroupMap"), mGroupMap(allocator), mField6c(owner),
      mpCanvas(canvas), mField74(1)
{
}
}}}  // namespace EA::Audio::Eapd

// Declarations the functions below use (from _at_00a60000.cpp).
// Object file: SPAudio/_at_00a60000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1403934[];

// ---- slice s00a655e0 ----------------------------------------------------
struct ObjE0 { void* vtable; EA::Audio::Eapd::FixedPool base; void __thiscall FUN_00a655e0(); };

// @ 0x00a655e0
void __thiscall ObjE0::FUN_00a655e0()
{
    vtable = (void*)g_1403934;
    base.~FixedPool();
}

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

extern PgSymbol gEventSymbol;         // 0x01675864
void  canvas_setnewfile(t_symbol s);  // 0x00a4a410
void  FUN_00a4a3f0(int argc, t_atom* argv);       // 0x00a4a3f0 (canvas_setargs)
uint32_t FUN_00a47c00(PgSymbol id);   // 0x00a47c00 (glob_evaltext)

uint32_t InstanceManager::CreateCanvas(PgSymbol name, int argc, t_atom* argv)
{
    uint32_t result = 0;
    PgSymbol id;
    PgSymbol group;
    GetGroupSymbol(&group);
    if (static_cast<CanvasIface_s655f0*>(mpField38)->Create(group, name, gEventSymbol,
            &id.mHash, reinterpret_cast<uint32_t*>(&id.mpName))) {
        canvas_setnewfile(*(t_symbol*)&name);
        FUN_00a4a3f0(argc, argv);
        result = FUN_00a47c00(id);
        canvas_setnewfile(*(t_symbol*)&gEmptySymbol);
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
        mnBucketCount = FixedHash::GetPrevBucketCount(n) + 1;
    uint32_t want = mnBucketCount * 4;
    if (want == 0x14)
        ok = Init(0x14, size + 1, (InitAllocator*)a1, (InitAllocator*)a2);
    else if (Init(0x14, size, (InitAllocator*)a1, (InitAllocator*)a2))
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
bool InstanceManager::CanvasOrId(PgSymbol name, uint32_t* out)
{
    mCurId2 = 0xffffffff;
    CreateCanvas(name, 0, 0);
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

// Declarations the functions below use (from _at_00a60000.cpp).
// ---- slice s00a65a90 ----------------------------------------------------
void FUN_00620230();

// @ 0x00a65a90
void FUN_00a65a90()
{
    FUN_00620230();
}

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

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00a65b10 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
// @ 0x00a65b10
namespace EA { namespace Audio { namespace Eapd {
InstanceMapIter* InstanceHashTable::EraseNode(InstanceMapIter* out, InstanceMapNode* node, InstanceMapNode** bucket)
{
    int t1011;
    int t1000 = (int)node;
    int t1001 = *(int*)((char*)t1000 + 20);
    int t1003 = (int)bucket;
    int t1005 = (int)out;
    *(int*)((char*)t1005 + 4) = t1003;
    *(int*)t1005 = t1001;
    if (t1001 == 0) {
        do {
            *(int*)((char*)t1005 + 4) += 4;
            int* lq1 = (int*)((char*)t1005 + 4);
            t1011 = *(int*)*lq1;
            *(int*)t1005 = t1011;
        } while (t1011 == 0);
    }
    int t1012 = *(int*)t1003;
    if (t1012 == t1000) {
        *(int*)t1003 = *(int*)((char*)t1012 + 20);
    } else {
        int t1014 = *(int*)((char*)t1012 + 20);
        if (t1014 != t1000) {
            do {
                t1012 = t1014;
                t1014 = *(int*)((char*)t1014 + 20);
            } while (t1014 != t1000);
        }
        *(int*)((char*)t1012 + 20) = *(int*)((char*)t1014 + 20);
    }
    int t1016 = (-1);
    if (t1000 != *(int*)((char*)this + 80)) {
        *(int*)((char*)this + 68) += t1016;
        if ((unsigned int)t1000 >= (unsigned int)*(int*)((char*)this + 56)) {
            if ((unsigned int)t1000 < (unsigned int)*(int*)((char*)this + 60)) {
                *(int*)t1000 = *(int*)((char*)this + 64);
                *(int*)((char*)this + 64) = t1000;
                _ReadWriteBarrier();
                mnElementCount += t1016;
                return (InstanceMapIter*)t1005;
            }
        }
        ((il2c_vc0_s00a65b10*)(((int)this + 40)))->s3(t1000);
    }
    mnElementCount += t1016;
    return (InstanceMapIter*)t1005;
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

namespace EA { namespace Audio { namespace Eapd {
// The instance map as eastl's hash_map, for looking an instance up and erasing it (retail calls both,
// and with their bodies in view the compiler knows the iterator's address is not kept).
struct BindingIterator {
    InstanceMapNode*  mpNode;
    InstanceMapNode** mpBucket;
    BindingIterator() {}
    BindingIterator(InstanceMapNode* node, InstanceMapNode** bucket) : mpNode(node), mpBucket(bucket) {}
    BindingIterator(const BindingIterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    bool operator!=(const BindingIterator& x) const { return mpNode != x.mpNode; }
    bool operator==(const BindingIterator& x) const { return mpNode == x.mpNode; }
    InstanceMapNode* operator->() const { return mpNode; }
};
struct BindingMap {
    uint32_t          mFunctors;
    InstanceMapNode** mpBucketArray;
    uint32_t          mnBucketCount;
    uint32_t          mnElementCount;
    __declspec(noinline) BindingIterator find(const uint32_t& id)              // 0x00a3b2c0
    {
        InstanceMapNode** const bucket = mpBucketArray + id % mnBucketCount;
        for (InstanceMapNode* node = *bucket; node; node = node->mpNext)
            if (id == node->mKey)
                return BindingIterator(node, bucket);
        return end();
    }
    BindingIterator end() { InstanceMapNode** const bucket = mpBucketArray + mnBucketCount; return BindingIterator(*bucket, bucket); }
    __declspec(noinline) BindingIterator erase(BindingIterator i)              // 0x00a65b10
    {
        BindingIterator next(i.mpNode->mpNext, i.mpBucket);
        while (!next.mpNode)
            next.mpNode = *++next.mpBucket;
        InstanceMapNode* node = *i.mpBucket;
        if (node == i.mpNode) {
            *i.mpBucket = node->mpNext;
        } else {
            InstanceMapNode* following = node->mpNext;
            while (following != i.mpNode) {
                node = following;
                following = node->mpNext;
            }
            node->mpNext = following->mpNext;
        }
        FreeNode(i.mpNode);
        --mnElementCount;
        return next;
    }
    void FreeNode(InstanceMapNode* node) { ((FixedNodePool*)this)->FreeNode((FreeListNode*)node); }  // back to the pool, or to its allocator
};
inline void RemoveLink(CursorLink& link)
{
    CursorLink* const next = link.mpPrev;
    CursorLink* const prev = link.mpNext;
    next->mpNext = prev;
    prev->mpPrev = next;
    link.mpNext = 0;
    link.mpPrev = 0;
}
}}}

// @ 0x00a65cd0
namespace EA { namespace Audio { namespace Eapd {
bool InstanceManager::RemoveInstance(uint32_t id)
{
    bool removed = false;
    BindingMap& bindings = *(BindingMap*)&mBindings;
    BindingIterator it = bindings.find(id);
    if (it != bindings.end()) {
        Instance* const instance = it->mpInstance;
        RemoveLink(it->mListLink);
        bindings.erase(it);
        StlAllocator* const allocator = (StlAllocator*)&mpInstanceVtbl;
        ((InstanceParts*)instance)->~InstanceParts();
        allocator->Free(instance);
        removed = true;
    }
    return removed;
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

// Declarations the functions below use (from _at_00a60000.cpp).
namespace Eapd {
void      DoInsertValue(void* vec, void* val, int off);
}

struct CursorValue {
    uint32_t mKey;     // +0x00
    uint32_t mValue;   // +0x04
};

struct CursorIter {
    void* mpNode;      // +0x00  (node, or the bucket-array sentinel)
    void* mpTable;     // +0x04
};

struct InsertResult {
    void*    mpNode;        // +0x00
    uint32_t mBucketIndex;  // +0x04
    uint8_t  mbInserted;    // +0x08
};

struct CursorTable {
    void*    mpAllocVtbl;    // +0x00
    void**   mpBucketArray;  // +0x04
    uint32_t mnBucketCount;  // +0x08
    CursorIter  FindNode(const void* value);                         // 0xdb4780 (thiscall)
    void        Insert(InsertResult* out, const CursorValue* v, bool bInsert);  // 0xa65ed0
    __declspec(noinline) CursorValue* InsertIfAbsent(const CursorValue* value);  // 0xa66170
};

namespace EA { namespace Audio { namespace Eapd {
__forceinline CursorLink* PatchHashTable::InsertIfAbsent(const CursorValue* value)
{
    return (CursorLink*)((::CursorTable*)this)->InsertIfAbsent((const ::CursorValue*)value);
}
}}}

struct ListNode_00a66170 {
    ListNode_00a66170* mpNext;
    ListNode_00a66170* mpPrev;
};

struct InstanceList_00a66170 {
    ListNode_00a66170 mAnchor;
    InstanceList_00a66170() { mAnchor.mpNext = mAnchor.mpPrev = &mAnchor; }
    InstanceList_00a66170(const InstanceList_00a66170&) { mAnchor.mpNext = mAnchor.mpPrev = &mAnchor; }
    ~InstanceList_00a66170() { clear(); }
    void clear()
    {
        for (ListNode_00a66170* node = mAnchor.mpNext; node != &mAnchor;) {
            ListNode_00a66170* const next = node->mpNext;
            node->mpPrev = 0;
            node->mpNext = 0;
            node = next;
        }
    }
};

struct StoredList_00a66170 {
    ListNode_00a66170 mAnchor;
    StoredList_00a66170(const InstanceList_00a66170&) { mAnchor.mpNext = mAnchor.mpPrev = &mAnchor; }
    ~StoredList_00a66170() throw();   // 0x00620230
};

struct Value_00a66170 {
    CursorValue first;
    StoredList_00a66170 second;
    Value_00a66170(const CursorValue& key, const InstanceList_00a66170& value) : first(key), second(value) {}
};

struct FalseType_00a66170 {
    bool mbUnused;
    FalseType_00a66170() : mbUnused(false) {}
};

struct Iterator_00a66170 {
    void* mpNode;
    void** mpBucket;
    Iterator_00a66170(void* node, void** bucket) : mpNode(node), mpBucket(bucket) {}
    CursorValue* operator*() const { return (CursorValue*)((char*)mpNode + 8); }
};

static inline bool operator!=(const Iterator_00a66170& a, const Iterator_00a66170& b) { return a.mpNode != b.mpNode; }

struct InsertResult_00a66170 {
    void* mpNode;
    void** mpBucket;
    bool mbInserted;
};

struct InstanceMap_00a66170 {
    void* mpFunctions;
    void** mpBucketArray;
    unsigned int mnBucketCount;
    Iterator_00a66170 find(const CursorValue& key) throw();                       // 0x00db4780
    InsertResult_00a66170 DoInsertValue(const Value_00a66170& value, FalseType_00a66170);   // 0x00a65ed0
    Iterator_00a66170 end() { void** const bucket = mpBucketArray + mnBucketCount;
        return Iterator_00a66170(*bucket, bucket); }
};

struct InsertResult2_00a66170 {
    Iterator_00a66170 first;
    bool second;
    InsertResult2_00a66170(const InsertResult2_00a66170& other) : first(other.first), second(other.second) {}
};

struct InstanceMap2_00a66170 {
    InsertResult2_00a66170 DoInsertValue(const Value_00a66170& value, FalseType_00a66170);   // 0x00a65ed0
};

static inline InsertResult2_00a66170 InsertC_00a66170(InstanceMap_00a66170& map, const Value_00a66170& value) { return ((InstanceMap2_00a66170&)map).DoInsertValue(value, FalseType_00a66170()); }

namespace port_00a6a810 {
struct String8 { const char* mpBegin; const char* mpEnd; const char* mpCapacity; int mAllocator; };
}

namespace port_00a6a810 {
struct HashValue { String8 mKey; int mData[1]; HashValue(const HashValue& x); };
}

namespace port_00a6a810 {
struct HashNode { HashValue mValue; HashNode* mpNext; };
}

namespace port_00a6a810 {
struct HashIterator { HashNode* mpNode; HashNode** mpBucket; HashIterator(HashNode* node, HashNode** bucket) : mpNode(node), mpBucket(bucket) {} };
}

namespace port_00a6a810 {
struct InsertResult { HashIterator first; bool second; InsertResult(HashNode* node, HashNode** bucket, bool inserted) : first(node, bucket), second(inserted) {} };
}

// @ 0x00a66170
CursorValue* CursorTable::InsertIfAbsent(const CursorValue* value)
{
    InstanceMap_00a66170& map = *(InstanceMap_00a66170*)this;
    {
        const Iterator_00a66170 it = map.find(*value);
        if (it != map.end())
            return *it;
    }
    return *InsertC_00a66170(map, Value_00a66170(*value, InstanceList_00a66170())).first;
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

namespace EA { namespace Audio { namespace Eapd {
// A class's instances, linked through their records (EASTL's intrusive_list; the destructor unlinks what is left).
struct CursorList {
    CursorLink mAnchor;
    CursorList() { mAnchor.mpNext = mAnchor.mpPrev = &mAnchor; }
    ~CursorList()
    {
        CursorLink* node = mAnchor.mpNext;
        while (node != &mAnchor) {
            CursorLink* const next = node->mpNext;
            node->mpNext = node->mpPrev = 0;
            node = next;
        }
    }
    bool empty() const { return mAnchor.mpPrev == &mAnchor; }
    CursorNode& front() { return *static_cast<CursorNode*>(mAnchor.mpNext); }
    void swap(CursorList& other)
    {
        const CursorLink temp = mAnchor;
        mAnchor = other.mAnchor;
        other.mAnchor = temp;
        if (mAnchor.mpNext == &other.mAnchor)
            mAnchor.mpNext = mAnchor.mpPrev = &mAnchor;
        else
            mAnchor.mpNext->mpPrev = mAnchor.mpPrev->mpNext = &mAnchor;
        if (other.mAnchor.mpNext == &mAnchor)
            other.mAnchor.mpNext = other.mAnchor.mpPrev = &other.mAnchor;
        else
            other.mAnchor.mpNext->mpPrev = other.mAnchor.mpPrev->mpNext = &other.mAnchor;
    }
};
}}}

// @ 0x00a66410
namespace EA { namespace Audio { namespace Eapd {
void InstanceManager::RemoveCurrentClass(CursorValue value)
{
    const uint32_t current = mCurId;
    CursorList instances;
    instances.swap(*(CursorList*)mSymbols.InsertIfAbsent(&value));
    while (!instances.empty()) {
        const uint32_t id = instances.front().mnId;
        RemoveInstance(id);
        mCurId = id;
        mCurId2 = 0xffffffffu;
        CreateCanvas(*(PgSymbol*)&value, 0, 0);
        mCurId2 = 0xffffffffu;   // the canvas may have changed it
    }
    mCurId = current;
}
}}}  // namespace EA::Audio::Eapd

// Declarations the functions below use (from _at_00a60000.cpp).
// ---- slice s00a665e0 ----------------------------------------------------
void FUN_00a66550();

// @ 0x00a665e0
void FUN_00a665e0()
{
    FUN_00a66550();
}

// @ 0x00a665f0
namespace EA { namespace Audio { namespace Eapd {
SymbolMapInit::SymbolMapInit(const FixedHashtableAllocator& allocator)
    : HashtableInit<PoolMapAllocator, FixedHashtableAllocator>(0, allocator)
{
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
    bool handled = false;
    if (mpListener)
        mpListener->OnList(key);
    InputMap& inputs = *(InputMap*)mpTable;
    const InputMapIterator it = inputs.find(key);
    if (inputs.end() != it)
        handled = it->mChannel.MakeListHandler();
    return handled;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a68740
namespace EA { namespace Audio { namespace Eapd {
bool InputManager::RemoveGroupEntryFast(InputObject* entry)
{
    bool removed = false;
    const uint32_t key = entry->mKey;
    InputMap* const inputs = (InputMap*)mpTable;
    const InputMapIterator it = inputs->find(key);
    if (inputs->end() != it) {
        InputChannel& channel = it->mChannel;
        removed = channel.Remove(entry);
        if (channel.IsEmpty()) {
            if (mpListener)
                mpListener->OnRemove(entry->mType, key, entry->mNameArg);
            ((InputMap*)mpTable)->erase<2>(it);   // 0x00a68430
        }
    }
    return removed;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x00a68990
namespace EA { namespace Audio { namespace Eapd {
bool InputGroupAdder::AddEntry(InputObject* input)
{
    bool added;
    const uint32_t key = input->mKey;
    InputMap* const inputs = (InputMap*)mpTable;
    const InputMapIterator it = inputs->find(key);
    if (inputs->end() != it) {
        added = it->mChannel.Push(input);
    } else {
        mpTable->InsertPairDefault(InputChannelPair(key, InputChannel(input)));
        added = true;
        if (mpListener)
            mpListener->OnAdd(input->mType, key, input->mNameArg);
    }
    return added;
}
}}}  // namespace EA::Audio::Eapd

// @ 0x0121a310 __unwindfunclet$??1EamView_a63d20@@QAE@XZ$0
// (the unwind funclet the compiler emits for the function at 0x00a63d20)

// @ 0x0121a470 __unwindfunclet$?AddInstance@InstanceManager@Eapd@Audio@EA@@QAEPAVInstance@234@PAX@Z$0
// (the unwind funclet the compiler emits for the function at 0x00a66300)

// Globals this file owns
extern "C" EditorHashTable gEditorHashtable = { 0 };   // 0x0152b5f8

// @ 0x0121a390 __unwindfunclet$??1InstanceParts@Eapd@Audio@EA@@QAE@XZ$0
// (the unwind funclet the compiler emits for the function at 0x00a65230)
