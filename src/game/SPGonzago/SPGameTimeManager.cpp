// src/game/SPGonzago/SPGameTimeManager.cpp -- migrated from slice(s) s00b318d0, s00ddf990, s00642530 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPGameTimeManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "cSPVector3.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cVarListSerializer.h"
#include <xmmintrin.h>
#include <intrin.h>
#include <new>
namespace EA {
struct Stopwatch {  // defined in UTFSpore_Win32/EAStopwatch.cpp
    void Stop();  // 0x0093a2e0
}; }
using SP::cGonzagoSubsystem;

// ---- items of slice s00642530 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct RBNode { RBNode* right; RBNode* left; RBNode* parent; uint32_t color; };
struct Tag {};
struct Iter { RBNode* n; Iter() {} Iter(const Iter& o) : n(o.n) {} Iter(RBNode* p, uint32_t& mappedValue) : n(p) { mappedValue = 0; } };
struct UUNode : RBNode { uint32_t key; uint32_t val; };
struct MapUU { uint32_t first; RBNode anchor; uint32_t size; uint32_t alloc;
    Iter DoInsertValueHint(Iter hint, const uint32_t* kv, Tag);
    uint32_t* operator_idx(const uint32_t* k);
};
// ---- items of slice s00642530 end

// ---- items of slice s00ddf990 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float gInterfaceValue;
extern float gInterfaceBlend;
extern float gInterfaceAngle;
extern float gInterfaceSpeed;
#define nullptr 0
struct cMethodTable {
    void* mSlots[0x40];
};
struct cDispatchObject {
    cMethodTable* mpMethods;                    // 0x00

    void* Call(int nSlot) {
        return ((void* (*)(void*))mpMethods->mSlots[nSlot >> 2])(this);
    }
    void* Call(int nSlot, uint32_t nArg1) {
        return ((void* (*)(void*, uint32_t))mpMethods->mSlots[nSlot >> 2])(this, nArg1);
    }
    void* Call(int nSlot, uint32_t nArg1, uint32_t nArg2) {
        return ((void* (*)(void*, uint32_t, uint32_t))mpMethods->mSlots[nSlot >> 2])(this, nArg1, nArg2);
    }
    void* Call(int nSlot, void* pArg1) {
        return ((void* (__thiscall*)(void*, void*))mpMethods->mSlots[nSlot >> 2])(this, pArg1);
    }
    void* Call(int nSlot, void* pArg1, int nArg2) {
        return ((void* (*)(void*, void*, int))mpMethods->mSlots[nSlot >> 2])(this, pArg1, nArg2);
    }
};
class cInterfaceState {
public:
    cInterfaceState(cDispatchObject* pTarget);
    ~cInterfaceState();
    bool ResetDefaults();
    void PushMatrix(const cSPVector3* pVec);
    void UpdateTransition(unsigned int nElapsed, uint32_t nFlags);
    void UpdateFade(float fDelta);
    void UpdateSequence(int nDelta);
    void UpdateAlpha(int nDelta);
    void BeginSequence(uint8_t bFirst, uint8_t bSecond);
    void ResetSequence();
    void NotifySequence();
    bool IsIdle();

    uint32_t mpVftable;                         // 0x00
    int mnTimer;                                // 0x04
    uint8_t mPad08[0x18];                       // 0x08
    float mfValue20;                            // 0x20
    float mfValue24;                            // 0x24
    float mfValue28;                            // 0x28
    float mfValue2c;                            // 0x2c
    float mfValue30;                            // 0x30
    float mfTolerance;                          // 0x34
    float mfStart38;                            // 0x38
    float mfStart3c;                            // 0x3c
    uint8_t mbFlag40;                           // 0x40
    uint8_t mPad41[0x03];                       // 0x41
    float mfTo44;                               // 0x44
    float mfTo48;                               // 0x48
    float mfTo4c;                               // 0x4c
    float mfFrom50;                             // 0x50
    float mfFrom54;                             // 0x54
};
struct cInterfaceDefaults {
    float mfUnknown00;                          // 0x00
    float mfUnknown04;                          // 0x04
    float mfX;                                  // 0x08
    float mfY;                                  // 0x0c
    float mfZ;                                  // 0x10
};
extern cDispatchObject* gInterfaceNotifier;
extern cInterfaceDefaults gInterfaceFrom;
extern uint8_t gInterfaceStarted;

// The camera controller object (0x015a30b8) and the identity transform it is reset from.
// Its Init is defined here (as it was in the retail translation unit): the caller's code keeps the
// object address in ecx across the call, which cl only does when it can see the callee's body.
struct cCameraCtl {
    int32_t mPad00;                                              // 0x00
    int32_t m04;                                                 // 0x04
    int32_t m08;                                                 // 0x08
    float   m0c;                                                 // 0x0c
    rw::math::fpu::Vector3Template<float, 0> m10;                // 0x10
    float   m1c;                                                 // 0x1c
    float   m20;                                                 // 0x20
    float   m24;                                                 // 0x24
    float   m28;                                                 // 0x28
    float   m2c;                                                 // 0x2c
    float   m30;                                                 // 0x30
    rw::math::fpu::Vector3Template<float, 0> m34;                // 0x34
    rw::math::fpu::Vector3Template<float, 0> m40;                // 0x40
    rw::math::fpu::Vector3Template<float, 0> m4c;                // 0x4c
    void init(void* pArg, const rw::math::fpu::Vector3Template<float, 0>* pVec);
};
extern cCameraCtl gCameraCtl;                                        // 0x015a30b8
extern rw::math::fpu::Vector3Template<float, 0> gZeroTranslation;    // 0x016a10cc
extern rw::math::fpu::Matrix33Template<float, 0> gUnitRotation;  // 0x016a10e0
float gCamStep30 = 0.0f;                                             // 0x015a308c
float gCamStep1c = 0.0f;                                             // 0x015a3090
float gCamValue24 = 0.0f;                                            // 0x015a3094
extern rw::math::fpu::Vector3Template<float, 0> gCamTranslation;     // 0x015a3048

// ---- items of slice s00b318d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64*);
#pragma intrinsic(_ReadWriteBarrier)
typedef unsigned int u32;
#define VT(p) (*(void***)(p))
#define VFN(p, off, T) ((T)(VT(p)[(off) / 4]))
void  __cdecl operator_delete__(void* p);                    // 00f47380
struct Stopwatch {
    unsigned __int64 mnStartTime;          // 0167e908
    unsigned __int64 mnTotalElapsedTime;   // 0167e910
    int   mnUnits;                         // 0167e918
    float mfCoeff;                         // 0167e91c
    __int64 GetElapsedTimeFloat();         // 0093a3a0
    void SetUnits(int units);              // 0093a1a0
    __forceinline void StartIfStopped()
    {
        if (mnStartTime == 0) {
            if (mnUnits == 1) {
                unsigned __int64 t = __rdtsc();
                ((u32*)&mnStartTime)[1] = (u32)(t >> 32);
                ((u32*)&mnStartTime)[0] = (u32)t;
            } else {
                __int64 t;
                QueryPerformanceCounter(&t);
                mnStartTime = t;
            }
        }
    }
    __forceinline void RestartIfRunning()
    {
        if (mnStartTime != 0) {
            if (mnUnits == 1) {
                mnStartTime = __rdtsc();
                mnTotalElapsedTime = 0;
                return;
            }
            __int64 counter;
            QueryPerformanceCounter(&counter);
            mnStartTime = (unsigned __int64)counter;
            mnTotalElapsedTime = 0;
            return;
        }
        mnStartTime = 0;
        mnTotalElapsedTime = 0;
    }
    __forceinline void Restart()
    {
        if (mnUnits == 1) {
            unsigned __int64 t = __rdtsc();
            ((u32*)&mnStartTime)[1] = (u32)(t >> 32);
            ((u32*)&mnStartTime)[0] = (u32)t;
        } else {
            __int64 t;
            QueryPerformanceCounter(&t);
            mnStartTime = t;
        }
        mnTotalElapsedTime = 0;
    }
};
Stopwatch sBaseTimer;                                         // 0167e908
struct cGonzagoSubsystemBase {
    virtual int  AddRef();                  // 0x00c6a960
    virtual int  Release();                 // 0x007b86e0
    virtual void s02();                     // 0x00b31bc0
    virtual void s03();                     // 0x00c2e4e0
    virtual void s04();                     // 0x00b31f30
    virtual void s05();                     // 0x00b5b930
    virtual void s06();                     // 0x00b5b900
    virtual void s07();                     // 0x00fc7e50
    virtual void s08();                     // 0x007f54d0
    virtual void s09();                     // 0x00b5b840
    virtual void s10();                     // 0x00b31ae0
    virtual void s11();                     // 0x00b31740
    virtual void s12();                     // 0x010829f0
    virtual void s13();                     // 0x00b31f40
    virtual void s14();                     // 0x00b267f0
    virtual void s15();                     // 0x00b267f0
    virtual void s16();                     // 0x00b5b880
    virtual void s17();                     // 0x00b5b8a0
    virtual void s18();                     // 0x00b5b8c0
    virtual void s19();                     // 0x00b5b8e0
};
struct cRefCountBase { virtual ~cRefCountBase(); int mnRefCount; };
struct MessageServer { virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
                       virtual void Post(unsigned msgId, int data, int flag); };
namespace EA { namespace Messaging { class Server; } }
namespace SP { EA::Messaging::Server* MessageServer(); }      // 0x0067dcc0
__forceinline MessageServer* GetMessageServer() { return (MessageServer*)SP::MessageServer(); }
struct AppSystemObj;
namespace SP { class cIAppSystem; cIAppSystem* AppSystem(); }   // 0x0067dd00
__forceinline AppSystemObj* SP_AppSystem() { return (AppSystemObj*)SP::AppSystem(); }
#include "SP/cGameTimeManager.h"
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);

// Declarations the functions below use (from _at_00640000.cpp).
// ---- support for the asset-data / timeline-card helpers (slice s006414e0) ---
typedef unsigned int size_t;

// ---- support for the editor resource hub (slice s00642530) -----------------
void* EASTL_allocator_allocate(size_t, const char*, int, int, const char*, int);

void EASTL_allocator_deallocate(void*);

#define EASTL_ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

static inline void* NodeAlloc(size_t n) { return EASTL_allocator_allocate(n, "Editor", 0, 0, EASTL_ALLOC_FILE, 0xd1); }

struct IRC { virtual void AddRef(); virtual void Release(); };

struct Key3;

struct RCObj {
    virtual void v0(); virtual void v1(const void*); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual uint32_t v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual Key3* v16(); virtual void v17(const void*); virtual bool v18(); virtual void v19(); virtual void v20();
    uint32_t pad[3];
    void AddRef() { ((IRC*)((char*)this + 0x10))->AddRef(); }
    void Release() { ((IRC*)((char*)this + 0x10))->Release(); }
};

struct RCRef {
    RCObj* mp;
    RCRef& Assign(RCObj* p);
    RCRef& Assign2(const RCRef& o);
};

struct Key3 {
    uint32_t a, b, c;
    bool operator<(const Key3& o) const {
        if (a != o.a) return a < o.a;
        if (c != o.c) return c < o.c;
        return b < o.b;
    }
};

struct Entry { uint32_t a, b, c, d; };

namespace eastl {
}

namespace eastl {
} extern "C" void RBTreeInsert_009216a0(void* pNode, void* pParent, void* pAnchor, int side);   // 0x009216a0
namespace eastl {
__forceinline void RBTreeInsert(RBNode* a, RBNode* b, RBNode* c, int side) { ::RBTreeInsert_009216a0(a, b, c, side); }
}

struct KNode : RBNode { Key3 key; RCRef val; };

template <class T> struct VecT {
    T* mpBegin; T* mpEnd; T* mpCap;
    void DoInsertValue(T* pos, const T& v);
    void DoInsertValues(T* pos, uint32_t n, const T& v);
    void push_back(const T& v) {
        if (mpEnd < mpCap) ::new((void*)mpEnd++) T(v);
        else DoInsertValue(mpEnd, v);
    }
    void resize(uint32_t n);
    void Reserve(uint32_t n);
    void set_capacity_impl(uint32_t n);
    void Init(uint32_t n, void* alloc);
    void swap(VecT& o);
};

// @ 0x6429d0
struct KV {
    Key3 key; RCRef val;
    KV(const KV& o) : key(o.key), val(o.val) { if (val.mp) val.mp->AddRef(); }
    KV(const Key3& k) : key(k) { val.mp = 0; }
};

Entry* CopyBackward(Entry* first, Entry* last, Entry* destEnd);

void FillRange(Entry* first, Entry* last, const Entry* v);

Entry* UCopy(Entry* first, Entry* last, Entry* dest);

struct InsertIter16 { Entry* mpCurrent; InsertIter16() : mpCurrent(0) {} };

struct InsertTag16 {};

InsertIter16 InsertUninitCopy(const Entry* first, const Entry* last, Entry* dest, InsertTag16);

void InsertUninitFillN(Entry* dest, unsigned n, const Entry* value, InsertTag16);

static __forceinline Entry* UninitCopyTail(Entry* first, Entry* last, Entry* dest)
{
    InsertTag16 tag;
    const InsertIter16 i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}

static __forceinline Entry* CopyTail(Entry* first, Entry* last, Entry* dest) { return (Entry*)UCopy(first, last, dest); }

static __forceinline void UninitFillTail(Entry* dest, unsigned n, const Entry* value)
{
    InsertTag16 tag;
    InsertUninitFillN(dest, n, value, tag);
}

struct QueryKey;
template <> void VecT<QueryKey>::DoInsertValues(QueryKey* position, uint32_t n, const QueryKey& value);  // 0x00642ec0, in SPEditors/_at_00640000.cpp
template <> __forceinline void VecT<Entry>::DoInsertValues(Entry* position, uint32_t n, const Entry& value)
{
    ((VecT<QueryKey>*)this)->DoInsertValues((QueryKey*)position, n, *(const QueryKey*)&value);
}

// ---- hinted map insert (slice s00642530) -----------------------------------
struct KVHintIter {
    RBNode* mpNode;
    explicit KVHintIter(RBNode* p) : mpNode(p) {}
    KVHintIter(const KVHintIter& x) : mpNode(x.mpNode) {}
    KVHintIter& operator++() { mpNode = RBTreeIncrement(mpNode); return *this; }
};

struct KVHintResult { KVHintIter first; bool second; };

struct KVHintMap {
    uint32_t mCompare; RBNode mAnchor; uint32_t mnSize; uint32_t mAllocator;
    RBNode* DoCreateNode(const KV& value);                                          // 0x006429d0
    KVHintIter DoInsertNode(RBNode* pParent, const KV& value, bool bForceToLeft);   // 0x00642a30
    KVHintResult DoInsertUnique(const KV& value, Tag);                              // 0x00642b00
    KVHintIter DoInsertValue(KVHintIter position, const KV& value, Tag);            // 0x006433a0
    __forceinline KVHintIter InsertToLeft(RBNode* pParent, const KV& value)
    {
        RBNode* const pNodeNew = DoCreateNode(value);
        eastl::RBTreeInsert(pNodeNew, pParent, &mAnchor, 0);
        ++mnSize;
        return KVHintIter(pNodeNew);
    }
};

namespace port_00643940 {
struct NodeBase;
}

namespace port_00643940 {
}

template <> void VecT<Entry>::Reserve(uint32_t n);

template <> void VecT<Entry>::DoInsertValue(Entry* pos, const Entry& v);

// @ 0x006433a0
KVHintIter KVHintMap::DoInsertValue(KVHintIter position, const KV& value, Tag)
{
    if (position.mpNode != mAnchor.right && position.mpNode != &mAnchor) {
        KVHintIter itNext(position);
        ++itNext;
        const bool bPositionLessThanValue = ((KNode*)position.mpNode)->key < value.key;
        if (bPositionLessThanValue) {
            const bool bValueLessThanNext = value.key < ((KNode*)itNext.mpNode)->key;
            if (bValueLessThanNext) {
                if (position.mpNode->right)
                    return InsertToLeft(itNext.mpNode, value);
                return DoInsertNode(position.mpNode, value, false);
            }
        }
        const KVHintResult itResult(DoInsertUnique(value, Tag()));
        return itResult.first;
    } else {
        if (mnSize) {
            const bool bLastLessThanValue = ((KNode*)mAnchor.right)->key < value.key;
            if (bLastLessThanValue)
                return DoInsertNode(mAnchor.right, value, false);
        }
        const KVHintResult itResult(DoInsertUnique(value, Tag()));
        return itResult.first;
    }
}

// Declarations the functions below use (from _at_00640000.cpp).
typedef VecT<uint32_t> VecU;

struct HubC {
    char pad[0x10];
    bool GetEventIDs(VecU* v);
    void Init();
    RCObj* FindA(uint32_t k);
    RCObj* FindB(uint32_t k);
    bool OnMessage(uint32_t id, const uint32_t* m);
    void Remove(const Key3* k);
    void Clear();
    int IsEmpty();
    int PendingCount();
};

namespace port_00643940 {
struct NodeBase;
}

namespace port_00643940 {
struct Object {
    virtual void AddRef() = 0;
    virtual void Release() = 0;
};
}

namespace port_00643940 {
struct Base {
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Remove() = 0;                                      // +0x08
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0a() = 0;
    virtual void Slot0b() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot0d() = 0;
    virtual void Slot0e() = 0;
    virtual void Slot0f() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Shutdown() = 0;                                    // +0x4c
    int mnData04[3];
};
}

namespace port_00643940 {
struct Channel_s00643940 : Base, Object {};
}

namespace port_00643940 {
} using namespace ::port_00643940; struct TreeNode {
    TreeNode* mpNodeRight;
    TreeNode* mpNodeLeft;
    TreeNode* mpNodeParent;
    char      mnColor;
    int       mnKey[3];
    Base*     second;               // +0x1c
}; namespace port_00643940 { using ::TreeNode;
}

namespace port_00643940 {
struct Iterator {
    TreeNode* mpNode;
    explicit Iterator(TreeNode* p) : mpNode(p) {}
    TreeNode* operator->() const { return mpNode; }
    Iterator& operator++()
    {
        mpNode = (TreeNode*)RBTreeIncrement((RBNode *)((const NodeBase*)mpNode));
        return *this;
    }
    bool operator!=(const Iterator& x) const { return mpNode != x.mpNode; }
};
}

namespace port_00643940 {
// eastl::map
} using namespace ::port_00643940; struct ObjectMap {
    int       mnCompare;
    TreeNode* mpRight;              // +0x04
    TreeNode* mpLeft;
    TreeNode* mpParent;
    char      mnColor;
    int       mnSize;               // +0x14
    Iterator begin() { return Iterator(mpLeft); }
    Iterator end() { return Iterator((TreeNode*)&mpRight); }
    void DoNukeSubtree(TreeNode* pNode);                            // 0x00642d00
    void clear()
    {
        DoNukeSubtree(mpParent);
        reset();
    }
    void reset()
    {
        mpRight = (TreeNode*)&mpRight;
        mpLeft = (TreeNode*)&mpRight;
        mpParent = 0;
        mnColor = 0;
        mnSize = 0;
    }
}; namespace port_00643940 { using ::ObjectMap;
}

namespace port_00643940 {
struct ChannelRef {
    Channel_s00643940* mpObject;
    static __forceinline void Free(Channel_s00643940* p)
    {
        if (p) {
            Object* pObject = p;
            pObject->Release();
        }
    }
    ~ChannelRef() { Free(mpObject); }
};
}

namespace port_00643940 {
struct ListNode {
    ListNode*  mpNext;
    ListNode*  mpPrev;
    int        mnData08[3];
    ChannelRef mValue;              // +0x14
};
}

namespace port_00643940 {
// eastl::fixed_list
struct ChannelList {
    ListNode* mpNext;
    ListNode* mpPrev;
    ListNode* mpFree;               // +0x08
    void FreeNode(ListNode* pNode)
    {
        pNode->mpNext = mpFree;
        mpFree = pNode;
    }
    void clear()
    {
        ListNode* p = mpNext;
        while (p != (ListNode*)this) {
            ListNode* const pTemp = p;
            p = p->mpNext;
            pTemp->mValue.~ChannelRef();
            FreeNode(pTemp);
        }
        mpNext = (ListNode*)this;
        mpPrev = (ListNode*)this;
    }
};
}

namespace port_00643940 {
struct Item {
    int a;
    int b;
    int c;
    int d;
    ~Item() {}
};
}

namespace port_00643940 {
static inline Item* CopyItems(Item* pFirst, Item* pLast, Item* pDest)
{
    for (; pFirst != pLast; ++pDest, ++pFirst)
        *pDest = *pFirst;
    return pDest;
}
}

namespace port_00643940 {
static inline Item* Copy(Item* pFirst, Item* pLast, Item* pDest)
{
    return CopyItems(pFirst, pLast, pDest);
}
}

namespace port_00643940 {
// eastl::vector
struct ItemList {
    Item* mpBegin;
    Item* mpEnd;
    static void Destroy(Item* p, Item* pLast)
    {
        for (; p < pLast; ++p)
            p->~Item();
    }
    void erase(Item* first, Item* last)
    {
        Item* const position = Copy(last, mpEnd, first);
        Destroy(position, mpEnd);
        mpEnd -= (last - first);
    }
    void clear() { erase(mpBegin, mpEnd); }
};
}

namespace port_00643940 {
struct HubC {
    int         mnData00[18];
    ObjectMap   mObjects;           // +0x48
    int         mnData60[6];
    ItemList    mItems;             // +0x78
    int         mnData80[3];
    ChannelList mChannels;          // +0x8c
    void Clear();
};
}

// Declarations the functions below use (from _at_00640000.cpp).
// ---- items of slice s00647f40 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define AT(T, off) (*(T*)((char*)this + (off)))

struct RbTree_00a21dc0 { void* Find(void** out, void* key); };   // 0x00a21dc0
struct KTree {
    uint32_t first; RBNode anchor; uint32_t size; uint32_t alloc;
    __forceinline Iter find(const Key3& k) { Iter it; ((RbTree_00a21dc0*)this)->Find((void**)&it, (void*)&k); return it; }
    void erase(Iter* out, Iter pos);
    void DoNuke(KNode* n);
};

struct LNode { LNode* next; LNode* prev; Key3 key; RCRef val; };

struct LIter { LNode* n; LIter() {} LIter(const LIter& o) : n(o.n) {} };

struct FixedPool { void init(unsigned char* p, unsigned int count, unsigned int blockSize, unsigned int align, unsigned int extra); };   // 0x00921260
struct fixed_pool_base { void* mpHead; __forceinline void init(void* p, size_t n, size_t sz, size_t al, size_t off) { ((FixedPool*)this)->init((unsigned char*)p, n, sz, al, off); } };

struct PoolNodeBase { LNode* next; LNode* prev; };
struct fixed_pool : fixed_pool_base {
    fixed_pool(void* p, size_t n, size_t sz, size_t al, size_t off) { mpHead = 0; init(p, n, sz, al, off); }
};
struct fixed_node_alloc {
    fixed_pool mPool;
    fixed_node_alloc(void* buf) : mPool(buf, 0x960, 0x18, 4, 0) {}
    fixed_node_alloc(const fixed_node_alloc& x) : mPool(x.mPool.mpHead, 0x960, 0x18, 4, 0) {}
};
struct PoolListBase : PoolNodeBase {
    fixed_node_alloc mAllocator;
    PoolListBase(const fixed_node_alloc& a) : PoolNodeBase(), mAllocator(a) { next = (LNode*)this; prev = (LNode*)this; }
};
struct PoolList : PoolListBase {
    uint32_t buf[0x258];
    PoolList();
    void* operator new(size_t, void* p) { return p; }
    void erase(LNode** out, LIter pos);
};

struct HubB {
    bool OnMessage(uint32_t id, const uint32_t* m);
};

// @ 0x00643500
bool HubB::OnMessage(uint32_t id, const uint32_t* m) {
    if (id != 0x4249453) return false;
    Key3 key;
    key.c = m[4];
    const uint32_t group = m[2];
    key.b = group;
    key.a = m[6];
    KTree* t = &AT(KTree, 0xa10);
    Iter it = t->find(key);
    if (it.n != &AT(RBNode, 0xa14)) {
        t->erase(&it, it);
        return false;
    }
    PoolList* l = &AT(PoolList, 0x88);
    LNode* sentinel = (LNode*)l;
    _ReadWriteBarrier();
    for (LNode* p = l->next; p != sentinel;) {
        RCObj* o = p->val.mp;
        if (o && p->key.a == ((volatile Key3&)key).a && p->key.b == group && p->key.c == ((volatile Key3&)key).c) {
            o->v19();
            o->v2();
            LIter pi; pi.n = p; l->erase((LNode**)&it, pi);
        }
        if ((unsigned)p & 0x100) p = p->next;
        else if ((unsigned)p & 0x200) p = p->next;
        else p = p->next;
    }
    return false;
}

// @ 0x00643740
__declspec(noinline) PoolList::PoolList() : PoolListBase(fixed_node_alloc(buf)) {}

// Declarations the functions below use (from _at_00640000.cpp).
Entry* CopyRange(Entry* first, Entry* last, Entry* dest);

// @ 0x00643790 (instantiated via explicit instantiation below)
// @ 0x006437d0
template <> void VecT<Entry>::resize(uint32_t n) {
    uint32_t cur = (uint32_t)(mpEnd - mpBegin);
    if (n > cur) {
        Entry v;
        v.a = 0; v.b = 0; v.c = 0;
        DoInsertValues(mpEnd, n - cur, v);
    } else {
        Entry* first = mpBegin + n;
        Entry* last = mpEnd;
        CopyRange(last, mpEnd, first);
        mpEnd -= (last - first);
    }
}

// Declarations the functions below use (from _at_00640000.cpp).
struct IGameTimeBase0 { virtual void f0(); };
struct IGameTimeBase1 { virtual void f1(); };
struct RefBase { virtual ~RefBase() {} int mnRefCount; RefBase() : mnRefCount(0) {} };
struct NodeBaseT { NodeBaseT* mpRight; NodeBaseT* mpLeft; NodeBaseT* mpParent; char mColor; };
struct TreeT {
    uint32_t mCompare;
    NodeBaseT mAnchor;
    uint32_t mnSize;
    uint32_t mAllocator;
    TreeT() : mAnchor(), mnSize(0) { reset(); }
    void reset() { mAnchor.mpRight = &mAnchor; mAnchor.mpLeft = &mAnchor; mAnchor.mpParent = 0; mAnchor.mColor = 0; mnSize = 0; }
};
struct ListNodeT { ListNodeT* mpNext; ListNodeT* mpPrev; ListNodeT() {} };
struct VecT3 { uint32_t mpBegin, mpEnd, mpCap; VecT3() : mpBegin(0), mpEnd(0), mpCap(0) {} };
struct Hub2 : IGameTimeBase0, IGameTimeBase1, RefBase {
    TreeT mMap0;          // +0x10
    TreeT mMap1;          // +0x2c
    TreeT mMap2;          // +0x48
    VecT3 mVec64;
    uint32_t m70, m74;
    VecT3 mVec78;
    uint32_t m84, m88;
    PoolList mList;       // +0x8c
    uint32_t mPad9f8[6];
    bool mbA10;           // +0xa10
    TreeT mMapA14;
    Hub2();
    void Clear();
};

// @ 0x00643840
Hub2::Hub2() : m70(0), m74(0), mbA10(false) {}

namespace port_00643940 {
// @ 0x00643940
void HubC::Clear()
{
    for (Iterator it = mObjects.begin(); it != mObjects.end(); ++it)
        it->second->Remove();
    mObjects.clear();
    for (ListNode* p = mChannels.mpNext; p != (ListNode*)&mChannels; p = p->mpNext) {
        Channel_s00643940* const pChannel = p->mValue.mpObject;
        if (pChannel) {
            pChannel->Shutdown();
            pChannel->Remove();
        }
    }
    mChannels.clear();
    mItems.clear();
}
}

// ---- items of slice s00b318d0 end

// @ 0x00643a40
uint32_t* MapUU::operator_idx(const uint32_t* k)
{
    RBNode* pNode = anchor.parent;
    RBNode* pEnd = &anchor;
    while (pNode) {
        if (!(((UUNode*)pNode)->key < *k)) { pEnd = pNode; pNode = pNode->left; }
        else pNode = pNode->right;
    }
    if (pEnd == &anchor || *k < ((UUNode*)pEnd)->key) {
        uint32_t kv[2];
        kv[0] = *k;
        Iter it = DoInsertValueHint(Iter(pEnd, kv[1]), kv, Tag());
        pEnd = it.n;
    }
    return &((UUNode*)pEnd)->val;
}
namespace SP { class cIAppSystem; }
namespace SP { SP::cIAppSystem * AppSystem(); }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); } }

struct il2c_vc0_s00b31fa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc1_s00b31fa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc2_s00b31fa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
};
struct il2c_vc3_s00b31fa0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
};
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
extern "C" unsigned char g_013cc2b8[];
extern "C" unsigned char g_0167e908[];
extern "C" unsigned char g_0167e90c[];
extern "C" unsigned char g_0167e918[];
// @ 0x00b31fa0
void SP::cGameTimeManager::UpdatePauseState()
{
    unsigned __int64 t9;
    unsigned __int64 t10;
    int t1024, t1025;
    int t27 = mCachedPauseState;
    char* op1 = (char*)this + 72;
    *(int*)op1 = 0;
    int t1005 = *(int*)((char*)this + 104);
    int t1006 = *(int*)((char*)this + 108);
    int il2c_f1 = 0;
    if (t1005 != t1006) {
        while (*(int*)t1005 <= 0) {
            t1005 = t1005 + 8;
            if (t1005 != t1006) {
                continue;
            }
            il2c_f1 = 1;
            break;
        }
        if (il2c_f1 == 0) {
            mCachedPauseState = *(int*)((char*)t1005 + 4);
        }
    }
    unsigned char t1010 = (unsigned char)((unsigned char)mCachedPauseState & 1);
    if (t1010 != (unsigned char)((unsigned char)((unsigned char)t27) & (unsigned char)1)) {
        if (t1010 != 0) {
            ((EA::Stopwatch*)g_0167e908)->Stop();
        } else {
            if (((int)(*(int*)g_0167e908) | (int)(*(int*)g_0167e90c)) == 0) {
                if ((int)(*(int*)g_0167e918) == 1) {
                    t9 = (unsigned __int64)__rdtsc();
                    t10 = (unsigned __int64)(t9 >> 32);
                    *(int*)g_0167e90c = (int)(unsigned int)t10;
                    *(int*)g_0167e908 = (int)(unsigned int)t9;
                } else {
                    {
                        int v_l8[2];
                        ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2b8))((unsigned int)(((int)&v_l8)));
                        t1024 = (v_l8[0]);
                        t1025 = (v_l8[1]);
                    }
                    *(int*)g_0167e908 = t1024;
                    *(int*)g_0167e90c = t1025;
                }
            }
        }
        int t1026 = (int)EA::Messaging::GetServer();
        if (t1026 != 0) {
            ((il2c_vc0_s00b31fa0*)t1026)->s5(59142804, (int)(unsigned char)((int)t1010 != 0), 0);
        }
    }
    unsigned char t1041 = (unsigned char)((unsigned char)((unsigned int)mCachedPauseState >> 2) & (unsigned char)1);
    if (t1041 != (unsigned char)((unsigned char)((unsigned int)t27 >> 2) & (unsigned char)1)) {
        int t1043 = (int)EA::Messaging::GetServer();
        if (t1043 != 0) {
            ((il2c_vc1_s00b31fa0*)t1043)->s5(88521656, (int)(unsigned char)((int)t1041 != 0), 0);
        }
    }
    unsigned char t1057 = (unsigned char)((unsigned char)((unsigned int)mCachedPauseState >> 1) & (unsigned char)1);
    if (t1057 != (unsigned char)((unsigned char)((unsigned int)t27 >> 1) & (unsigned char)1)) {
        if (t1057 != 0) {
            ((il2c_vc2_s00b31fa0*)(int)SP::AppSystem())->s11();
            return;
        }
        ((il2c_vc3_s00b31fa0*)(int)SP::AppSystem())->s12();
        return;
    }
}

// Declarations the functions below use (from _at_00b318d0_b.cpp).
using SP::cGameTimeManager;

// @ 0x00b320d0
int cGameTimeManager::GetPauseGateCount(unsigned id)
{
    MapNode* n = mPauseGateIndexMap.find(id).mpNode;
    if (n != mPauseGateIndexMap.anchor())
        return mPauseGates.mpBegin[n->val].count;
    return 0;
}

// @ 0x00b32110
void SP::cGameTimeManager::ClearPauseGates()
{
    tPauseGate* g = mPauseGates.mpBegin;
    tPauseGate* e = mPauseGates.mpEnd;
    for (; g != e; ++g)
        g->count = 0;
    UpdatePauseState();
}

// @ 0x00b32140
void ForceGTMDtor(SP::cGameTimeManager* p)
{ delete p; }

// @ 0x00b32190
void SP::cGameTimeManager::RegisterPauseGate(unsigned id, unsigned bits, const char* name)
{
    (void)name;
    if (mPauseGateIndexMap.find(id).mpNode == mPauseGateIndexMap.anchor()) {
        unsigned idx = mPauseGates.size();
        mPauseGates.push_back_zero();
        tPauseGate* g = mPauseGates.mpEnd - 1;
        g->count = 0;
        _ReadWriteBarrier();
        g->bits = bits;
        mPauseGateIndexMap[id] = idx;
    }
}

// @ 0x00b32220
int SP::cGameTimeManager::IncPauseGate(unsigned id)
{
    tPauseGate* g = &mPauseGates[mPauseGateIndexMap[id]];
    g->count++;
    UpdatePauseState();
    return g->count;
}

// @ 0x00dde2b0
void cCameraCtl::init(void* pArg, const rw::math::fpu::Vector3Template<float, 0>* pVec)
{
    m30 = gCamStep30;
    m1c = gCamStep1c;
    m10 = *pVec;
    m24 = gCamValue24;
    m2c = 100.0f;
    m40 = *pVec;
    m34 = gCamTranslation;
    m4c = m34;
    m04 = 0;
    m08 = 500;
    *(int32_t*)&m0c = 0;
    (void)pArg;
}

// The 0x38-byte transform handed to the notifier: RenderWare's cTransform layout.  Its rotation
// assignment is out of line (Matrix3::Assign, 0x0041cb40), so the type declares it without a body.
struct cXformMatrix : public rw::math::fpu::Matrix33Template<float, 0> {
    __forceinline cXformMatrix& operator=(const rw::math::fpu::Matrix33Template<float, 0>& m) { Assign(m); return *this; }
};
struct cXform {
    uint16_t mFlags;                                             // 0x00
    uint16_t mModificationCount;                                 // 0x02
    rw::math::fpu::Vector3Template<float, 0> mTranslation;       // 0x04
    float mScale;                                                // 0x10
    cXformMatrix mRotation;                                      // 0x14
};
typedef char sizeof_check_cXform[(sizeof(cXform) == 0x38) ? 1 : -1];
// ---- items of slice s00ddf990 end

// @ 0x00ddfb50
void cInterfaceState::PushMatrix(const cSPVector3* pVec)
{
    cXform xform;
    xform.mFlags = 0;
    xform.mModificationCount = 0;
    xform.mTranslation.x = gZeroTranslation.x;
    xform.mTranslation.y = gZeroTranslation.y;
    xform.mTranslation.z = gZeroTranslation.z;
    xform.mScale = 1.0f;
    xform.mRotation = gUnitRotation;

    if (gInterfaceNotifier != nullptr)
        gInterfaceNotifier->Call(0x04, (void*)&xform);

    gCameraCtl.init(&xform.mTranslation, pVec);
    gInterfaceNotifier = (cDispatchObject*)&gCameraCtl;
}

// @ 0x00b32250
int SP::cGameTimeManager::DecPauseGate(unsigned id)
{
    tPauseGate* g = &mPauseGates[mPauseGateIndexMap[id]];
    g->count--;
    UpdatePauseState();
    return g->count;
}

// @ 0x00b316c0
unsigned __int64 SP::cGameTimeManager::GetTimeAtStartOfFrame()
{
    return mTimeAtStartOfFrame;
}
