// src/game/SPAudio/AudioGroup.cpp -- migrated from slice(s) s00ea8f90, s00a13fc0, s00a12f90 by tools/migrate/rewrite.py
// Object file: SPAudio/AudioGroup.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Audio/Group.h"
#include "EA/Audio/ResourceVoiceTemplate.h"
#include <stdlib.h>
#include <string.h>
#include <new>
#include "SP/Audio/cMixMode.h"
struct PAggC_s00a1_6a90 {  // defined in SPAudio/SmallFunctions.cpp
    void SetMethod(int);  // 0x00a16a90
};
struct PAggC_s00a1_6a30 {  // defined in SPAudio/SmallFunctions.cpp
    void SetMessageServer(int);  // 0x00a16a30
};
struct PHNode;
struct TableIter;

// ---- items of slice s00a12f90 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
struct PHNode { u32 hash; void* value; PHNode* next; };   // 12 bytes
struct HashIter { PHNode* node; PHNode** bucket; };
struct NodePair;                                          // {u32 key; void* value;}
struct PHTable {
    u32      m00;              // +0x00
    PHNode** mpBuckets;        // +0x04
    u32      mnBucketCount;    // +0x08
    u32      mnElementCount;   // +0x0c
    u32      m10, m14, m18;    // +0x10
    PHNode*  mpFreeList;       // +0x1c
    u32      m20;              // +0x20
    void*    mpPoolBegin;      // +0x24
    void*    mpPoolEnd;        // +0x28
    u32      m2c;              // +0x2c
    void*    mpInline;         // +0x30

    HashIter find(const u32& key) const;   // 0x00645ed0
    HashIter begin() const;                // 0x00594410
    HashIter erase(HashIter it);           // 0x00d2c9f0
    struct InsRet { HashIter it; u32 inserted; InsRet() {} };  // pair<iterator,bool>, hidden return buffer
    struct Tag { Tag() {} };                   // one-byte eastl dispatch tag
    InsRet Insert(const void* pair, Tag tag);  // 0x00a136f0

    PHNode* AllocNode(const NodePair* pair);   // 0x00a135c0
    void FreeBuckets(PHNode**, unsigned int);  // 0x00a24480
    TableIter First();
    TableIter Last();
};
struct Group {
    void* mVtbl;             // +0x00
    void* mRefVtbl;          // +0x04
    int   mRefCount;         // +0x08
    u32   mId;               // +0x0c
    u32   mPauseCount;       // +0x10
    PHTable mMixees;         // +0x14   (region 0xff0 bytes)
    char    mixPad[0xff0 - sizeof(PHTable)];
    PHTable mRegisters;      // +0x1004 (region 0x438 bytes)
    char    regPad[0x438 - sizeof(PHTable)];
    PHTable mAggregates;     // +0x143c (region 0x438 bytes)
    char    aggPad[0x438 - sizeof(PHTable)];

    void Pause(bool pause);                        // 0x00a13650
    bool GetProperty(u32 id, float& out);          // 0x00a137b0
    bool HasProperty(u32 id);                      // 0x00a13800
    void DisconnectPrimitive(u32 id, void* prim);  // 0x00a13840
    bool Subscribe(void* m);                       // 0x00a138f0
    bool Unsubscribe(void* m);                     // 0x00a13b40
    bool Empty(u32 id, void* m);                   // 0x00a13c40
    void SetProperty(u32 id, float value, bool flag);  // 0x00a13d50
};
struct NodePair { u32 key; void* value; };
// ---- items of slice s00a12f90 end

// ---- items of slice s00a13fc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct SystemAT;
void* FUN_00a16ad0(u32 size);
void FUN_00a16b10(void* p, u32 size);                       // 0x00a16b10 the matching operator delete
struct PAggC {
    PAggC(int group); // 0x00a16d00 (retail passes the owning Group in this int)
    char mData[0x6c];
    static void* operator new(size_t n) { return FUN_00a16ad0(n); }
    static void operator delete(void* p, size_t n) { FUN_00a16b10(p, n); }
};
struct AggInsertResult { PHNode* node; PHNode** bucket; bool inserted; };
struct AggPair { u32 key; void* value; };   // value is ref-counted: AddRef = vtable[0], Release = vtable[1]
struct AggIterator {
    PHNode*  mpNode;
    PHNode** mpBucket;
    AggIterator() {}          // non-trivial: returned through a hidden pointer, as retail does
    AggIterator(const AggIterator& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
    explicit AggIterator(PHNode** b);
    AggIterator& operator++();
    bool operator!=(const AggIterator& o) const { return mpNode != o.mpNode; }
};
struct TableIter {
    PHNode*  mpNode;
    PHNode** mpBucket;
    explicit TableIter(PHNode** b) : mpNode(*b), mpBucket(b) {}
    void IncrementBucket() { ++mpBucket; while (!*mpBucket) ++mpBucket; mpNode = *mpBucket; }
    TableIter& operator++() { mpNode = mpNode->next; while (!mpNode) mpNode = *++mpBucket; return *this; }
    PHNode* operator->() const { return mpNode; }
    bool operator!=(const TableIter& o) const { return mpNode != o.mpNode; }
};
inline TableIter PHTable::First() { TableIter i(mpBuckets); if (!i.mpNode) i.IncrementBucket(); return i; }
inline TableIter PHTable::Last() { return TableIter(mpBuckets + mnBucketCount); }
__forceinline AggIterator::AggIterator(PHNode** b) : mpNode(*b), mpBucket(b) {}
__forceinline AggIterator& AggIterator::operator++() { mpNode = mpNode->next; while (!mpNode) mpNode = *++mpBucket; return *this; }
// The virtual functions used on an aggregate, on its mixable half (at +4) and on the group's mixees
struct AggMixable {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Connect(void* prim);
    virtual void v5();
    virtual int GetCount();
};
struct AggBase {
    virtual void AddRef();
    virtual void Release();
    virtual void v2(); virtual void v3();
    virtual void Start();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void va();
    virtual void Enable(int b);
};
struct MixeeCalls {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Connect(u32 id, void* p);
};

// AutoRefCount: holds one reference
struct AggRef {
    PAggC* mp;
    AggRef() : mp(0) {}
    AggRef(PAggC* p) : mp(p) { if (mp) ((AggBase*)mp)->AddRef(); }
    AggRef(const AggRef& o) : mp(o.mp) { if (mp) ((AggBase*)mp)->AddRef(); }
    ~AggRef() { if (mp) ((AggBase*)mp)->Release(); }
    AggRef& operator=(PAggC* p) {
        if (p != mp) {
            PAggC* const pOld = mp;
            if (p)
                ((AggBase*)p)->AddRef();
            mp = p;
            if (pOld)
                ((AggBase*)pOld)->Release();
        }
        return *this;
    }
    AggBase* operator->() const { return (AggBase*)mp; }
    AggMixable* Mix() const { return (AggMixable*)((char*)mp + 4); }
};

struct AggRefPair {
    u32 first;
    AggRef second;
    AggRefPair(const u32& k, const AggRef& v) : first(k), second(v) {}
};

struct AggFalseTag { char c; AggFalseTag() : c(0) {} };   // eastl false_type

struct PHTable_s00a1_3fc0 {
    u32      m00;
    PHNode** mpBuckets;        // +0x04
    u32      mnBucketCount;    // +0x08
    u32      mnElementCount;   // +0x0c
    u32      m10;
    u32      m14;
    u32      m18;
    PHNode*  mpFreeList;       // +0x1c
    u32      m20;
    void*    mpPoolBegin;      // +0x24
    void*    mpPoolEnd;        // +0x28
    u32      m2c;
    void*    mpInline;         // +0x30

    __declspec(noalias) AggIterator find(const u32& key) const;         // 0x00645ed0
    __declspec(noalias) AggIterator begin();                            // 0x00594410
    AggIterator end() { return AggIterator(mpBuckets + mnBucketCount); }
    TableIter First() { TableIter i(mpBuckets); if (!i.mpNode) i.IncrementBucket(); return i; }
    TableIter Last() { return TableIter(mpBuckets + mnBucketCount); }
    void clear() { ((PHTable*)this)->FreeBuckets(mpBuckets, mnBucketCount); mnElementCount = 0; }
    __declspec(noalias) AggInsertResult Insert(const AggRefPair& pair, AggFalseTag);  // 0x00a136f0
    ~PHTable_s00a1_3fc0();
};
PHTable_s00a1_3fc0::~PHTable_s00a1_3fc0()
{
    ((PHTable*)this)->FreeBuckets(mpBuckets, mnBucketCount);
    mnElementCount = 0;
    if (mnBucketCount > 1 && mpBuckets != (PHNode**)mpInline) {
        if ((char*)mpBuckets < (char*)mpPoolBegin || (char*)mpPoolEnd <= (char*)mpBuckets)
            operator delete(mpBuckets);
        else {
            *(void**)mpBuckets = mpFreeList;
            mpFreeList = (PHNode*)mpBuckets;
        }
    }
}
struct FHT1 {
    PHTable_s00a1_3fc0 mTable;                              // +0x00
    char    mPad[0xff0 - sizeof(PHTable_s00a1_3fc0)];
    FHT1() {}
    FHT1(unsigned& a, unsigned& b);
};
struct HTable28 {
    PHTable_s00a1_3fc0 mTable;                              // +0x00
    char    mPad[0x438 - sizeof(PHTable_s00a1_3fc0)];
    HTable28() {}
    __declspec(noinline) HTable28(unsigned& a, unsigned& b);
};
struct MixableBase {
    void* mVtbl;
};
struct RefCountBase {
    void* mRefVtbl;
    ~RefCountBase() { mRefVtbl = (void*)0x13ef094; }
};
struct Group_s00a1_3fc0 : MixableBase, RefCountBase {
    int       mRefCount;     // +0x08
    u32       mId;           // +0x0c
    u32       mPauseCount;   // +0x10
    FHT1      mMixees;       // +0x14
    HTable28  mRegisters;    // +0x1004
    HTable28  mAggregates;   // +0x143c

    Group_s00a1_3fc0(u32 id);
    bool ConnectPrimitive(u32 id, void* prim);
    bool Shutdown();
    ~Group_s00a1_3fc0();
};
// ---- items of slice s00a13fc0 end

// ---- items of slice s00ea8f90 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable: 4100)
extern "C" void* __cdecl  GetSystemAT() throw(...);                          // 0x00a206f0  EA::Audio::GetSystemAT
extern "C" bool  __cdecl  PauseSound(u32, int) throw(...);                   // 0x00a37290
void __cdecl PostSoundMessage(uint32_t objectId, uint32_t value);  // 0x00572020
static inline void* VT(void* obj, int off) { return ((void**) (*(void**) obj))[off / 4]; }
typedef void  (__thiscall *Fn1u)(void*, u32);
typedef float (__thiscall *Fnf0)(void*);
namespace SP {
namespace Audio {
class cMixMode_s00ea_8f90;
}
}
namespace SP {
namespace Audio {
class cMixModeManager_s00ea_8f90;
}
}
namespace SP {
namespace Audio {
struct SoundVector {
    u32* mBegin;   // +0x00
    u32* mEnd;     // +0x04
    u32* mCap;     // +0x08
    u32  mAlloc[2];// +0x0c
    void VectorInsert(u32* pos, const u32* value);   // 0x00ea9440
};
}
}
namespace SP {
namespace Audio {
struct ModeNode {
    u32        first;    // +0x00 key
    cMixMode_s00ea_8f90*  second;   // +0x04 value
    ModeNode*  mpNext;   // +0x08
};
}
}
namespace SP {
namespace Audio {
struct ModeIterator {
    ModeNode*  mpNode;       // +0x00
    ModeNode** mpBucket;     // +0x04
    ModeIterator() {}        // non-trivial: returned via hidden pointer (as eastl does)
    ModeNode* operator->() const { return mpNode; }
};
}
}
namespace SP {
namespace Audio {
struct ModeMap {                       // 0x20 bytes
    u32         mPolicy;               // +0x00
    ModeNode**  mpBucketArray;         // +0x04
    u32         mnBucketCount;         // +0x08
    u32         mnElementCount;        // +0x0c
    char        mAllocator[0x10];      // +0x10
    ModeIterator find(const u32& key) const;   // 0x00645ed0 (shared hashtable::find)
    ModeNode* end_node() const { return mpBucketArray[mnBucketCount]; }
    void DoFreeNodes(ModeNode** bucketArray, u32 bucketCount);   // 0x00961d60
};
}
}
namespace SP {
namespace Audio {
struct SoundNode {
    u32        key;            // +0x00
    u32        instanceId;     // +0x04
    u32        refCount;       // +0x08
    float      fSecsSinceStop; // +0x0c
    SoundNode* mpNext;         // +0x10
};
}
}
namespace SP {
namespace Audio {
struct SoundIterator {
    SoundNode*  mpNode;
    SoundNode** mpBucket;
    SoundIterator() {}
    SoundIterator(SoundNode* n, SoundNode** b) : mpNode(n), mpBucket(b) {}
    SoundIterator(const SoundIterator& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
    SoundNode* operator->() const { return mpNode; }
};
}
}
namespace SP {
namespace Audio {
struct SoundMap {                      // 0x20 bytes
    u32          mPolicy;              // +0x00
    SoundNode**  mpBucketArray;        // +0x04
    u32          mnBucketCount;        // +0x08
    u32          mnElementCount;       // +0x0c
    char         mAllocator[0x10];     // +0x10
    __declspec(noalias) SoundIterator find(const u32& key) const;  // 0x00db4780
    SoundNode* end_node() const { return mpBucketArray[mnBucketCount]; }
    __declspec(noalias) SoundIterator erase(SoundIterator it);     // 0x00b4f930
    void insert(SoundIterator* sret, const void* value, u32 flag);  // 0x00ad9370
    void DoFreeNodes(SoundNode** bucketArray, u32 bucketCount);  // 0x007611f0
};
}
}
namespace SP {
namespace Audio {
struct Key { u32 instanceID; u32 typeID; u32 groupID; };
}
}
namespace SP {
namespace Audio {
class cMixMode_s00ea_8f90 {
 public:
    void*    mVtbl0;       // +0x00
    void*    mVtbl1;       // +0x04
    void*    mVtbl2;       // +0x08
    int      m0c;          // +0x0c
    bool     mbDirty;      // +0x10
    char     pad11[3];     // +0x11
    float    mValue;       // +0x14
    void*    mpConfig;     // +0x18
    int      m1c;          // +0x1c
    int      m20;          // +0x20
    cMixModeManager_s00ea_8f90* mManager;  // +0x24
    u32      mKeyInstance; // +0x28
    u32      mKeyType;     // +0x2c
    u32      mKeyGroup;    // +0x30
    SoundVector mA;        // +0x34 (start sounds)
    SoundVector mB;        // +0x48 (pause/instance sounds)
    SoundVector mC;        // +0x5c
    bool     mb70;         // +0x70
    bool     mbRunning;    // +0x71

    cMixMode_s00ea_8f90(cMixModeManager_s00ea_8f90* mgr, Key key);   // 0x00ea9320
    ~cMixMode_s00ea_8f90();                               // 0x00ea93c0
    bool Start();                              // 0x00ea8f90
    bool Stop(bool flag);                      // 0x00ea9260
    bool IsRunning();                          // 0x00ea8ec0 (external)
    void ConfigurePrimitive();                 // 0x00ea9550
};
}
}
namespace SP {
namespace Audio {
class cMixModeManager_s00ea_8f90 {
 public:
    void*    m00;               // +0x00  (vftable 0)
    void*    m04;               // +0x04  (vftable 1)
    int      m08;               // +0x08
    ModeMap  mModes;            // +0x0c
    SoundMap mSounds;           // +0x2c
    void*    mhServer;          // +0x4c
    void*    mhHandler;         // +0x50
    void*    mhIds;             // +0x54
    u32      mhCount;           // +0x58
    int      mhPriority;        // +0x5c
    u32      mCurrentContext;   // +0x60
    u32      mCurrentPauseElements; // +0x64
    bool     mbFlag68;          // +0x68

    void StartMode(u32 id);                     // 0x00ea9a40
    void StopMode(u32 id, bool flag);           // 0x00ea9a80
    bool IsModeActive(u32 id);                  // 0x00ea9ac0
    void RegisterSound(u32 id);                 // 0x00ea9b00
    void RemoveSound(u32 id, bool flag);        // 0x00ea99a0
    void UpdateSounds(float dt);                // 0x00ea9880
    void Shutdown();                            // 0x00ea9c70
};
}
}
namespace SP {
namespace Audio {
 void ConfigureVector(SoundVector* v, void* cfg, u32 id); 
}  // 0x00ea9550 (defined below; used by a stub's inline body)
}
namespace SP {
namespace Audio {
inline void cMixMode_s00ea_8f90::ConfigurePrimitive()
{
    bool restart = (((Fnf0) VT(this, 0x1c))(this) != 0.0f);
    if (restart)
        Stop(false);

    ConfigureVector(&mA, mpConfig, 0x6c4692b7u);
    ConfigureVector(&mB, mpConfig, 0x4a253755u);
    ConfigureVector(&mC, mpConfig, 0xecdc329du);

    if (restart)
        Start();
}
}
}
// ---- items of slice s00ea8f90 end

struct NodePair_00a135c0 {
    u32 key;
    void* value;
    NodePair_00a135c0(const NodePair& o) : key(o.key), value(o.value) {
        if (value)
            ((void (__thiscall*)(void*))(*(void***)value)[0])(value);
    }
};

// The node pool's two steps: the free list, then the allocator behind it (an inline of its own, as in eastl).
static __forceinline void* overflowAlloc_00a135c0(u32 n)
{
    return operator new[](n, "EASTL", 0, 0,
                          "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                          0xd1);
}
static __forceinline PHNode* alloc_00a135c0(PHTable* t)
{
    PHNode* n = t->mpFreeList;
    if (n)
        t->mpFreeList = (PHNode*)n->hash;
    else
        n = (PHNode*)overflowAlloc_00a135c0(t->m2c);
    return n;
}

// @ 0x00a135c0
PHNode* PHTable::AllocNode(const NodePair* p)
{
    PHNode* const n = alloc_00a135c0(this);
    ::new ((void*)n) NodePair_00a135c0(*p);
    n->next = 0;
    return n;
}

// @ 0x00a13650
void Group::Pause(bool pause)
{
    u32 count = mPauseCount;
    bool changed = (pause && count == 0) || (!pause && count == 1);
    if (pause) { ++count; mPauseCount = count; }
    else if (count > 0) { --count; mPauseCount = count; }
    if (changed) {
        PHNode** bucket = mMixees.mpBuckets;
        PHNode* n = bucket[0];
        if (!n) { ++bucket; while (!*bucket) ++bucket; n = *bucket; }
        // The volatile read of the bucket count stops MSVC from caching
        // mpBuckets; retail reloads mMixees.mpBuckets to form the end pointer.
        u32 nb = ((volatile PHTable&)mMixees).mnBucketCount;
        PHNode** bp = mMixees.mpBuckets;
        PHNode* end = bp[nb];
        while (n != end) {
            void* v = n->value;
            ((void (__thiscall*)(void*, u32, float, int))(*(void***)v)[3])(v, 0xb85523e5, (float)pause, 1);
            n = n->next;
            if (!n) { do { n = *++bucket; } while (!n); }
        }
    }
}

// @ 0x00a137b0
bool Group::GetProperty(u32 id, float& out)
{
    PHTable* t = &mRegisters;
    HashIter it = t->find(id);
    if (it.node == t->mpBuckets[t->mnBucketCount])
        return false;
    void* v = it.node->value;
    out = ((float (__thiscall*)(void*))(*(void***)v)[7])(v);
    return true;
}

// @ 0x00a13800
bool Group::HasProperty(u32 id)
{
    PHTable* t = &mRegisters;
    PHNode* end = t->mpBuckets[t->mnBucketCount];
    return t->find(id).node != end;
}

// ---- ref-counted objects held by the group's hash tables (slot 0 AddRef, slot 1 Release) ----
struct RefObj {
    virtual void AddRef();              // slot 0
    virtual void Release();             // slot 1
    virtual u32  GetId();               // slot 2
};
struct Mixee : RefObj {
    virtual void SetProp(u32 id, float value, int flag);     // slot 3
    virtual void v4(); virtual void v5();
    virtual void Bind(u32 id, void* agg);                    // slot 6
    virtual void Unbind(u32 id, void* agg);                  // slot 7
};
struct Prop : RefObj {
    virtual void v3();
    virtual void v4();                                       // slot 4
    virtual void v5();
    virtual u32 GetKey();                                    // slot 6
    virtual float GetValue();                                // slot 7
    void SetId(u32 id);                                      // 0x00fccdd0
    void SetValue(float v);                                  // 0x00a16fd0
    Prop* Init(void* owner);                                 // 0x00a17100
};
struct Agg {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual u32 GetKey();                                    // slot 6
};
struct AggSub {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual int IsConnected();                               // slot 6
};
template <class T> struct RefHold {
    T* p;
    RefHold(T* v) : p(v) { p->AddRef(); }
    ~RefHold() { p->Release(); }
};
template <class T> struct RefPair {
    u32 key; T* value;
    RefPair(u32 k, T* v) : key(k), value(v) { value->AddRef(); }
    ~RefPair() { if (value) value->Release(); }
};
void __cdecl FUN_00a136f0(void* table, const void* pair, int unused);  // 0x00a136f0 node insert
void* __cdecl FUN_00a17090(u32 size);  // 0x00a17090 operator new

// cNodeList::erase(iterator) with the iterator passed as a class (copy ctor)
struct HashIterC_s00a13b40 {
    PHNode* node; PHNode** bucket;
    HashIterC_s00a13b40(const HashIter& o) : node(o.node), bucket(o.bucket) {}
    HashIterC_s00a13b40(const HashIterC_s00a13b40& o) : node(o.node), bucket(o.bucket) {}
};
struct PHTableC_s00a13b40 {
    HashIter* EraseC(HashIter* out, HashIterC_s00a13b40 it);   // 0x00d2c9f0
};

struct il2c_vc0_s00a13840 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int);
};
struct il2c_vc1_s00a13840 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00a13840 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11(int);
};
struct il2c_vc3_s00a13840 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(int, int);
};
// @ 0x00a13840
void Group::DisconnectPrimitive(u32 a4, void* prim)
{
    int a8 = (int)prim;
    int t1003;
    int t1004;
    int t1005;
    int v_l8[2];
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    int t1013;
    int t1015;
    int t1017;
    int t1019;
    int t1020;
    int t1026;
    int t1027;
    int t1033;
    int t1037;
    int t1038;
    int t1039;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1048;
    int t1050;
    t1003 = (int)this;
    t1004 = (int)((int)&a4);
    t1005 = (int)((int)&v_l8);
    t1006 = (int)(t1003 + (int)5180);
    t1007 = (int)(t1006);
    (((PHTable*)t1007)->*reinterpret_cast<void (PHTable::*)(void*, void*) const>(&PHTable::find))((void*)t1005, (void*)t1004);
    t1011 = (int)(*(int*)((char*)(t1006) + 8));
    t1012 = (int)(*(int*)((char*)(t1006) + 4));
    t1013 = (int)((*(int*)&v_l8[0]));
    if (t1013 != (int)*(int*)((char*)(t1012) + (t1011)*4)) {
        t1015 = (int)(*(int*)((char*)(t1013) + 4));
        t1017 = (int)((int)(a8));
        t1019 = (int)(t1015 + (int)4);
        t1020 = (int)(t1019);
        ((il2c_vc0_s00a13840*)(t1020))->s5((int)(t1017));
        t1026 = (int)(t1019);
        t1027 = (int)((il2c_vc1_s00a13840*)(t1026))->s6();
        if (t1027 == (int)0) {
            t1033 = (int)(t1015);
            ((il2c_vc2_s00a13840*)(t1033))->s11((int)((int)0));
            t1037 = (int)((int)&v_l8);
            t1038 = (int)(t1003 + (int)20);
            t1039 = (int)(t1038);
            (((PHTable*)t1039)->*reinterpret_cast<void (PHTable::*)(void*) const>(&PHTable::begin))((void*)t1037);
            t1043 = (int)(*(int*)((char*)(t1038) + 8));
            t1044 = (int)(*(int*)((char*)(t1038) + 4));
            t1045 = (int)(*(int*)((char*)(t1044) + (t1043)*4));
            t1046 = (int)((*(int*)&v_l8[0]));
            if (t1046 != t1045) {
                t1047 = (int)((*(int*)&v_l8[1]));
                do {
                    t1048 = (int)(*(int*)((char*)(t1046) + 4));
                    t1050 = (int)((int)(a4));
                    ((il2c_vc3_s00a13840*)(t1048))->s7((int)(t1050), (int)(t1015));
                    t1046 = (int)(*(int*)((char*)(t1046) + 8));
                    if (t1046 == (int)0) {
                        do {
                            t1046 = (int)(*(int*)((char*)(t1047) + 4));
                            t1047 = (int)(t1047 + (int)4);
                        } while (t1046 == (int)0);
                    }
                } while (t1046 != t1045);
            }
        }
    }
    return;
}

// @ 0x00a138f0
bool Group::Subscribe(void* mp)
{
    EA::Audio::IMixable* m = (EA::Audio::IMixable*)mp;
    u32 id = m->MixId();
    PHTable_s00a1_3fc0* t = (PHTable_s00a1_3fc0*)&mMixees;
    AggIterator it = t->find(id);
    if (it != t->end())
        return false;

    {
        AggRef hold((PAggC*)m);
        t->Insert(AggRefPair(m->MixId(), hold), AggFalseTag());
    }

    // tell the new mixee about every connected aggregate
    for (TableIter ai = mAggregates.First(), aEnd = mAggregates.Last(); ai != aEnd; ++ai) {
        EA::Audio::PrimitiveAggregate* agg = (EA::Audio::PrimitiveAggregate*)ai->value;
        if (agg->Count() != 0)
            m->ConnectPrimitive(agg->Id(), agg);
    }

    // push the current value of every registered property to the new mixee
    for (TableIter ri = mRegisters.First(), rEnd = mRegisters.Last(); ri != rEnd; ++ri) {
        Prop* v = (Prop*)ri->value;
        u32 key = v->GetKey();
        void* sys = GetSystemAT();
        if (((void* (__thiscall*)(void*, u32))(*(void***)sys)[0xf8 / 4])(sys, key) == 0)
            m->SetProperty(key, v->GetValue(), true);
    }

    if (mPauseCount > 0)
        m->SetProperty(0xb85523e5, 1.0f, true);
    return true;
}

// @ 0x00a13b40
bool Group::Unsubscribe(void* m)
{
    u32 id = ((u32 (__thiscall*)(void*))(*(void***)m)[2])(m);
    PHTable* t = &mMixees;
    HashIter it = t->find(id);
    if (it.node == t->mpBuckets[t->mnBucketCount])
        return false;
    ((PHTableC_s00a13b40*)t)->EraseC(&it, it);

    PHTable* at = &mAggregates;
    PHNode** b = mAggregates.mpBuckets;
    PHNode* n = b[0];
    if (!n) { ++b; while (!*b) ++b; n = *b; }
    it.node = at->mpBuckets[at->mnBucketCount];
    while (n != it.node) {
        Agg* v = (Agg*)n->value;
        void** slot = &(*(void***)m)[7];
        ((void (__thiscall*)(void*, u32, void*))*slot)(m, v->GetKey(), v);
        n = n->next;
        if (!n) { do { n = *++b; } while (!n); }
    }

    if (mPauseCount > 0)
        ((void (__thiscall*)(void*, u32, float, int))(*(void***)m)[3])(m, 0xb85523e5, 0.0f, 1);
    return true;
}

// an intrusive pointer to a mixee, and the (id, mixee) pair stored in the group's table
struct MixeeRef {
    Mixee* mp;
    MixeeRef(Mixee* p) : mp(p) { if (mp) mp->AddRef(); }
    MixeeRef(const MixeeRef& o) : mp(o.mp) { if (mp) mp->AddRef(); }
    ~MixeeRef() { if (mp) mp->Release(); }
    Mixee* operator->() const { return mp; }
};
struct MixeeRefPair {
    u32 first;
    MixeeRef second;
    MixeeRefPair(const u32& k, const MixeeRef& v) : first(k), second(v) {}
};
struct MixeeTable : PHTable_s00a1_3fc0 {
    __declspec(noalias) AggIterator erase(AggIterator it);   // 0x00d2c9f0
};

// @ 0x00a13c40
bool Group::Empty(u32 id, void* m)
{
    MixeeTable& table = (MixeeTable&)mMixees;
    const AggIterator it = table.find(id);
    if (it.mpNode == table.end().mpNode)
        return false;
    {
        const MixeeRef mixee((Mixee*)m);
        table.Insert((const AggRefPair&)MixeeRefPair(mixee->GetId(), mixee), AggFalseTag());
    }
    table.erase(it);
    return true;
}

static __forceinline bool IsZeroOrNormalFloat(float f)
{
    union { float f; u32 u; } u;
    u.f = f;
    return (u.u & 0x7fffffff) == 0 || ((u.u - 0x800000u) & 0x7f800000u) < 0x7f000000u;
}
static __forceinline bool IsDenormalFloat(float f)
{
    union { float f; u32 u; } u;
    u.f = f;
    return ((u.u & 0x7fffffff) - 1u) < 0x7fffffu;
}
void FUN_00a170d0(void* p, u32 size);                       // 0x00a170d0 the matching operator delete
struct PropObject : Prop {
    PropObject(Group* owner);                               // 0x00a17100
    static void* operator new(size_t n) { return FUN_00a17090(n); }
    static void operator delete(void* p, size_t n) { FUN_00a170d0(p, n); }
    char mData[0x18];
};
struct RetailFxPrimitive_s00fc_cdd0 { void SetKey(int); };  // 0x00fccdd0, defined in SPMovie/SmallFunctions.cpp
struct PropRef {
    Prop* mp;
    PropRef(Prop* p) : mp(p) { if (mp) mp->AddRef(); }
    PropRef(const PropRef& o) : mp(o.mp) { if (mp) mp->AddRef(); }
    ~PropRef() { if (mp) mp->Release(); }
};
struct PropRefPair {
    u32 first;
    PropRef second;
    PropRefPair(const u32& k, const PropRef& v) : first(k), second(v) {}
};
struct SystemPrimitives_00a13d50 {
    void* mVtbl;
    void* Lookup(u32 id) { return ((void* (__thiscall*)(void*, u32))(*(void***)this)[0xf8 / 4])(this, id); }
};
struct GroupConnect_00a13d50 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void ConnectProperty(u32 id, Prop* p);
};

// @ 0x00a13d50
void Group::SetProperty(u32 id, float value, bool flag)
{
    if (!IsZeroOrNormalFloat(value) && !IsDenormalFloat(value))
        return;

    const u32 key = id;
    if (key == 0xb85523e5) {
        Pause(0.0f != value);
        return;
    }
    PHTable_s00a1_3fc0& table = ((Group_s00a1_3fc0*)this)->mRegisters.mTable;
    const AggIterator it = table.find(id);
    if (it != table.end()) {
        ((Prop*)it.mpNode->value)->SetValue(value);
        return;
    }
    Prop* const prop = new PropObject(this);
    prop->v4();
    ((RetailFxPrimitive_s00fc_cdd0*)prop)->SetKey(key);
    prop->SetValue(value);
    {
        const PropRef ref(prop);
        table.Insert((const AggRefPair&)PropRefPair(key, ref), AggFalseTag());
    }
    if (((SystemPrimitives_00a13d50*)GetSystemAT())->Lookup(key)) {
        ((GroupConnect_00a13d50*)this)->ConnectProperty(key, prop);
        return;
    }
    PHTable_s00a1_3fc0& mixees = ((Group_s00a1_3fc0*)this)->mMixees.mTable;
    for (AggIterator mi = mixees.begin(), miEnd = mixees.end(); mi != miEnd; ++mi) {
        Mixee& mixee = *(Mixee*)mi.mpNode->value;
        mixee.SetProp(id, prop->GetValue(), 1);
    }
}

// @ 0x00a13fc0
bool Group_s00a1_3fc0::ConnectPrimitive(u32 id, void* prim)
{
    SystemAT* const sys = (SystemAT*)GetSystemAT();
    void* const handle = ((void* (__thiscall*)(void*, u32))(*(void***)sys)[0xf8 / 4])(sys, id);
    if (!handle)
        return false;
    AggRef p;
    PHTable_s00a1_3fc0& table = mAggregates.mTable;
    const AggIterator it = table.find(id);
    if (it != table.end()) {
        p = (PAggC*)it.mpNode->value;
        p.Mix()->Connect(prim);
    } else {
        p = new PAggC((int)this);
        ((PAggC_s00a1_6a30*)p.mp)->SetMessageServer(id);
        ((::PAggC_s00a1_6a90*)p.mp)->SetMethod((int)handle);
        p.Mix()->Connect(prim);
        p->Start();
        table.Insert(AggRefPair(id, p), AggFalseTag());
    }
    if (p.Mix()->GetCount() == 1) {
        p->Enable(1);
        for (AggIterator mi = mMixees.mTable.begin(), miEnd = mMixees.mTable.end(); mi != miEnd; ++mi)
            ((MixeeCalls*)mi.mpNode->value)->Connect(id, p.mp);
    }
    return true;
}

// The virtual functions Shutdown calls on what the group's tables hold, and on the group itself
struct Registered {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Stop();                                    // +0x14
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
    virtual Group_s00a1_3fc0* GetGroup();                   // +0x30
};
struct GroupCalls {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void va();
    virtual void Disconnect(void* pMixable);                // +0x2c
};

// @ 0x00a141c0
bool Group_s00a1_3fc0::Shutdown()
{
    for (TableIter it = mMixees.mTable.First(), itEnd = mMixees.mTable.Last(); it != itEnd;) {
        void* const pMixable = it->value;
        ++it;
        ((GroupCalls*)this)->Disconnect(pMixable);
    }
    for (TableIter it = mAggregates.mTable.First(), itEnd = mAggregates.mTable.Last(); it != itEnd; ++it) {
        Registered* const p = (Registered*)it->value;
        if (p->GetGroup() == this)
            p->Stop();
    }
    mAggregates.mTable.clear();
    for (TableIter it = mRegisters.mTable.First(), itEnd = mRegisters.mTable.Last(); it != itEnd; ++it)
        ((Registered*)it->value)->Stop();
    mRegisters.mTable.clear();
    return true;
}

namespace SP { namespace Audio {
// Gives a sound handle back to the audio system
static __forceinline void ReleaseSound(u32 id)
{
    void* const sys = GetSystemAT();
    if (sys)
        ((Fn1u) VT(sys, 0x2c))(sys, id);
}
} }

// @ 0x00ea99a0
namespace SP { namespace Audio {
void cMixModeManager_s00ea_8f90::RemoveSound(u32 id, bool flag)
{
    SoundIterator it = mSounds.find(id);
    SoundNode* const node = it.mpNode;
    if (mSounds.end_node() != node) {
        if (--node->refCount == 0) {
            if (flag) {
                PostSoundMessage(node->instanceId, 1);
                ReleaseSound(node->instanceId);
                mSounds.erase(it);
            } else {
                node->fSecsSinceStop = 0;
                PauseSound(node->instanceId, 1);
            }
        }
    }
}
}}  // namespace SP::Audio

// @ 0x01217fa0 __unwindfunclet$?ConnectPrimitive@Group_s00a1_3fc0@@QAE_NIPAX@Z$0
// (the unwind funclet the compiler emits for the function at 0x00a13fc0)
