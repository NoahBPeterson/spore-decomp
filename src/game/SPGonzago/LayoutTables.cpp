// src/game/SPGonzago/LayoutTables.cpp -- File name chosen by us: retail and the dev build give none for this code
// (0x00af0a60-0x00af13b0: the layout manager's lookup hash tables). Split out of _at_00af0000.cpp; rename it when its
// real object is found.
// Object file: SPGonzago/_at_00af0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_145c1bc[];
extern "C" char g_154df28[];   // 0x0154df28 empty EASTL bucket array

#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl Instance() throw(...);                                                        // 0xbc30b0
extern "C" extern const float g_zero;           // 0x01485378
extern "C" extern const float g_one;            // 0x01485720
extern "C" extern const float g_1470f1c;            // 0x01470f1c
extern "C" extern const float g_secPerDay;      // 0x0145c194 (86400.0f)
extern "C" extern const float g_invDay;         // 0x0145c198 (1.1574074e-05f)
extern "C" extern const float g_13ec5b4;       // 0x013ec5b4 (1000.0f)
extern "C" extern const float g_minScale;       // 0x013ebc4c (60.0f)
extern "C" extern const float g_minScale2;      // 0x0145c19c (60000.0f)
extern "C" extern const float g_eps_145c190;            // 0x0145c190 (1.5258789e-05f)
extern "C" extern const char g_allocFile[];     // 0x013ebb38 (EASTL/allocator.h)
extern "C" extern const char g_allocName[];     // 0x013f09b4 ("Simulator")
#include <math.h>
#include <string.h>
#include <intrin.h>
#include "cSPTransform.h"
#include "SP/cITerrainSphere.h"
#include "SP/cPlanetModel.h"
#include "cSPMatrix3.h"
#include "cSPVector3.h"
#include <float.h>
#include "SP/cGameNounManager.h"
#include "SP/cSpatialObject.h"
#include "SP/cActionCircle.h"
#include "cSPQuaternion.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cGameData.h"
#include "SP/cInteractionAgent.h"
#include <xmmintrin.h>
#include "SP/cFruit.h"
#include "SP/cSPEditorAnimatedCreatureData.h"
#include "SP/cTreeData.h"
#include "SP/cVarListSerializer.h"
#include "EA/Allocator/StackAllocator.h"
#include "eastl/list.h"
#include "SPGonzago/LayoutTables.h"
#include "SP/EditorAccessors.h"
#include "SP/SPUILayoutHelpers.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
namespace SP { struct Vector3; }
struct cCreatureBase {  // defined in SPGonzago/SPCreatureCitizen.cpp
    void* GetActiveTool();  // 0x00c23290
};
namespace SP {
struct cNearNoun {  // defined in SPGonzago/SPNest.cpp
    SP::Vector3 const* GetPosition();  // 0x00c6acc0
}; }
void operator delete[](void*);  // 0x00f47380
namespace eastl { struct rbtree_node_base; }
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
typedef EA::Allocator::StackAllocator::Block Block;
#pragma intrinsic(sqrt)



// ---- items of slice s00af08e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned long long u64;
struct Node;
struct Node
{
    Node* left;    // +0x00
    Node* right;   // +0x04
    Node* parent;  // +0x08
    u8 color;      // +0x0c
    u8 pad[3];
    int key;       // +0x10
    int t0;        // +0x14
    int t1;        // +0x18
    u32 v;         // +0x1c (float value, copied verbatim)
};
struct LayoutHashNode
{
    u32 key;        // +0x00
    u32 unk04;      // +0x04
    u32 unk08;      // +0x08
    u32 unk0c;      // +0x0c
    Node* tree;     // +0x10
    u32 unk14;      // +0x14
    u32 unk18;      // +0x18
    u32 unk1c;      // +0x1c
    LayoutHashNode* next; // +0x20
};
struct HIter
{
    void* a;
    void* b;
};
struct InnerNode
{
    void* val;       // +0x00
    InnerNode* next; // +0x04
};
struct RBTree
{
    u32 unk00;      // +0x00
    void* base;     // +0x04 (self)
    void* end;      // +0x08 (self)
    Node* root;     // +0x0c
    u8 flag;        // +0x10
    u8 pad[3];
    u32 size;       // +0x14
    u32 unk18;      // +0x18

    void FindBounds(HIter* out, const int* key);
    Node* NewNode(const Node* src, void* parent);   // 0x00af08e0
    Node* Clone(Node* src, void* parent);
};
struct World
{
    RBTree tree;         // +0x00 .. +0x1b
    u32 gap1c;           // +0x1c
    u32 f20;             // +0x20
    u32 f24;             // +0x24
    Vector3 p;              // +0x28
    u32 d34, d38, d3c;   // +0x34
    u8 flag40;           // +0x40
    u8 pad41[7];
    Vector3 q;              // +0x48
    float f54;           // +0x54
    u32 pad58[0x1d];     // +0x58 .. +0xcb
    Vector3 r6;             // +0xcc
    Vector3 r5;             // +0xd8
    Vector3 r7;             // +0xe4
};
struct Pair { u32 key; World w; };
struct ListHead { eastl::ListNodeBase* next; eastl::ListNodeBase* prev; };               // 0x08
struct TimerOwner
{
    u32 vtable;      // +0x00 = 0x0145c1bc
    u32 pad04;
    ListHead head;   // +0x08
    u32 pad10;
    u32 pad14;
    u8 timer[0x28];  // +0x18 SP::cGonzagoTimer

    void Dtor();
    void Add(const void* wstr);
    TimerOwner* Ctor();
    TimerOwner* Delete(u32 flags);
};
struct XComp
{
    u32 __thiscall Get();           // 0xc04590
};
struct XTimeOfDay
{
    float __thiscall GetSeconds(u32 pos);   // 0xbc2b30
};
struct XSpeciesMgr
{
    void* __thiscall GetArchetype();        // 0x4e0050
};
struct XGonzago
{
    void __thiscall Dtor();
    void __thiscall Ctor();
};
struct XSPTimer
{
    void __thiscall Restart();
    void __thiscall Start();
};
struct XStopwatch
{
    u32 lo;              // +0x00
    u32 hi;              // +0x04
    u32 pad08;           // +0x08
    u32 pad0c;           // +0x0c
    u32 units;           // +0x10
    void __thiscall SetUnits(int units);
};
struct XList
{
    void __thiscall DoClear();
};
struct XWString
{
    void __thiscall Ctor(const void* src);
};
struct XClear
{
};
struct XHash
{
    void __thiscall HashFind(HIter* out, const u32* key);              // 0xafb0d0
    void __thiscall HashInsert(HIter* result, const void* value, u8 unique);
};
struct XTreeCopy
{
    void __thiscall CopyFrom(const void* src);              // 0xaf0d40
};
struct XTreeNuke
{
};
struct XHashIns
{
    void __thiscall InsertVal(HIter* out, const void* val, u8 unique);  // 0xaf0e40
};
extern "C" void __cdecl RBTreeInsert_009216a0(Node* node, void* parent, void* base, int side) throw(...);       // 0x9216a0
extern "C" void* __cdecl Instance() throw(...);                                                        // 0xbc30b0
extern "C" bool __cdecl GetPropertyAsVector3Array_006a0990(void* rec, u32 key, int* count, int* data) throw(...);            // 0x6a0990
extern "C" extern XStopwatch g_stopwatch;       // 0x0167adf0
extern "C" extern u32 g_default34;              // 0x0167ae24
extern "C" extern u32 g_default38;              // 0x0167ae28
extern "C" extern u32 g_default3c;              // 0x0167ae2c
extern "C" extern const float g_zero;           // 0x01485378
extern "C" extern const float g_one;            // 0x01485720
extern "C" extern const float g_1470f1c;            // 0x01470f1c
extern "C" extern const float g_secPerDay;      // 0x0145c194 (86400.0f)
extern "C" extern const float g_invDay;         // 0x0145c198 (1.1574074e-05f)
extern "C" extern const float g_13ec5b4;       // 0x013ec5b4 (1000.0f)
extern "C" extern const float g_minScale;       // 0x013ebc4c (60.0f)
extern "C" extern const float g_minScale2;      // 0x0145c19c (60000.0f)
extern "C" extern const float g_eps_145c190;            // 0x0145c190 (1.5258789e-05f)
extern "C" extern const char g_allocFile[];     // 0x013ebb38 (EASTL/allocator.h)
extern "C" extern const char g_allocName[];     // 0x013f09b4 ("Simulator")
union LI { struct { u32 lo; int hi; } s; u64 q; };
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(LI* li);
typedef u32 (__thiscall* VCall1)(void* self, void* arg);
typedef u32 (__thiscall* VCall0)(void* self);
typedef u8  (__thiscall* VFlag)(void* self);
bool __cdecl Lookup(void* table, u32 hash, int t, int key, float* out);
struct PropEntry { u32 key; int idx; };
struct SrcEntry { u32 id; LayoutHashTable* tbl; };
struct VecU32 { u32* begin; u32* end; u32* cap; };
// ---- items of slice s00af08e0 end

// @ 0x00af0a60
bool __cdecl Lookup(void* table, u32 hash, int t, int key, float* out)
{
    LayoutHashTable* t1 = (LayoutHashTable*)table;
    HIter h;
    ((XHash*)t1)->HashFind(&h, &hash);
    if ((LayoutHashNode*)h.a != t1->buckets[t1->bucketCount])
    {
        RBTree* tree = (RBTree*)((char*)(LayoutHashNode*)h.a + 4);
        tree->FindBounds(&h, &key);
        Node* n = *(Node* volatile*)&h.a;
        for (Node* last = *(Node* volatile*)&h.b; n != last; n = (Node*)RBTreeIncrement((RBNode*)n))
        {
            if (t >= n->t0 && t <= n->t1)
            {
                if (out)
                    *out = *(float*)&n->v;
                return true;
            }
        }
    }
    return false;
}

// @ 0x00af0af0
bool __thiscall LayoutTableManager::LookupA(SP::cSPCreatureBase* entity, int key, float* out)
{
    float secs = ((XTimeOfDay*)Instance())->GetSeconds(
        ((u32)((SP::cNearNoun*)((XComp*)entity)->Get())->GetPosition()));
    float day = *(float*)((char*)Instance() + 0x24);
    float f;
    if (day > g_zero)
        f = secs / day;
    else
        f = secs * 1.1574074e-05f;
    int ms = (int)((f * 86400.0f) * 1000.0f);
    u32 comp = ((XComp*)entity)->Get();
    typedef SP::cSPEditorSpeciesManager* (__stdcall* GetSpeciesManagerInstance2_t)(u32, u32);
    void* arch = ((XSpeciesMgr*)((GetSpeciesManagerInstance2_t)SP::GetSpeciesManagerInstance)(*(u32*)(comp + 0x88), *(u32*)(comp + 0xf0)))->GetArchetype();
    u32 hash = 0x50a2c197;
    if (arch != 0)
    {
        comp = ((XComp*)entity)->Get();
        u32 idx = *(u32*)(comp + 0x90);
        u32 cnt = (u32)((*(int*)((char*)arch + 0x3e0) - *(int*)((char*)arch + 0x3dc)) >> 2);
        if (idx < cnt)
        {
            _ReadWriteBarrier();
            hash = *(u32*)(*(u32*)((char*)arch + 0x3dc) + idx * 4);
        }
    }
    return Lookup(this, hash, ms, key, out);
}

// @ 0x00af0bd0
bool __thiscall LayoutTableManager::LookupB(SP::cSPCreatureBase* entity, int key, float* out)
{
    u32 local[3];
    void* comp = ((::cCreatureBase*)(void*)((XComp*)entity))->GetActiveTool();
    u32 id = ((VCall1)(*(void***)comp)[0x58 / 4])(comp, local);
    float secs = ((XTimeOfDay*)Instance())->GetSeconds(id);
    float day = *(float*)((char*)Instance() + 0x24);
    float f;
    if (day > g_zero)
        f = secs / day;
    else
        f = secs * 1.1574074e-05f;
    u8 flag = ((VFlag)(*(void***)((char*)entity + 0xc0))[0x58 / 4])((char*)entity + 0xc0);
    u32 hash = flag ? 0x2cc85c76 : 0x20bd87a3;
    int ms = (int)((f * 86400.0f) * 1000.0f);
    return Lookup(&t2, hash, ms, key, out);
}

// @ 0x00af0c90
bool __thiscall LayoutTableManager::LookupC(SP::cTribe* entity, int key, float* out)
{
    void* obj = (char*)entity + 0x120;
    u32 id = ((VCall0)(*(void***)obj)[0x2c / 4])(obj);
    float secs = ((XTimeOfDay*)Instance())->GetSeconds(id);
    float day = *(float*)((char*)Instance() + 0x24);
    float f;
    if (day > g_zero)
        f = secs / day;
    else
        f = secs * 1.1574074e-05f;
    u8 flag = ((VFlag)(*(void***)obj)[0x58 / 4])(obj);
    u32 hash = flag ? 0x2cc85c76 : 0x20bd87a3;
    int ms = (int)((f * 86400.0f) * 1000.0f);
    return Lookup(&t2, hash, ms, key, out);
}

// @ 0x00af0db0
void __thiscall LayoutHashTable::FreeChains(LayoutHashNode** buckets, u32 count)
{
    struct SavedState
    {
        u32 index;
        LayoutHashNode* node;
    };
    // Restore the saved values only after the inner cleanup calls.
    volatile SavedState saved;
    u32 i = 0;
    saved.index = i;
    while (i < count)
    {
        LayoutHashNode* n = buckets[i];
        while (n != 0)
        {
            LayoutHashNode* cur = n;
            n = n->next;
            InnerNode* p = *(InnerNode**)((char*)cur + 0x10);
            XClear* const valueAllocator = (XClear*)((char*)cur + 4);
            saved.node = cur;
            if (p != 0)
            {
                do
                {
                    ((WorldMapStorage*)valueAllocator)->DoNukeSubtree((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)p->val));
                    InnerNode* pn = p->next;
                    operator delete[](p);
                    p = pn;
                } while (p != 0);
                i = saved.index;
                cur = saved.node;
            }
            operator delete[](cur);
        }
        LayoutHashNode*& slotToReset = buckets[i];
        slotToReset = 0;
        ++i;
        saved.index = i;
    }
}

// @ 0x00af0f30
void __thiscall LayoutTableManager::ClearBucketChains()
{
    mbInit = 0;
    t1.FreeChains(t1.buckets, t1.bucketCount);
    t1.size = 0;
    LayoutHashTable* t2p = &t2;
    t2p->FreeChains(t2p->buckets, t2p->bucketCount);
    t2p->size = 0;
}

// map<> default value: the anchor is value-initialised (four zero dwords), then reset() self-links it
// and clears parent/colour/size; the rb_base compare dword at +0 keeps the two apart.
struct MapAnchor_s00af0f70 { void* right; void* left; Node* parent; u32 color; };
struct MapTmp_s00af0f70 {
    u32 unk00;
    MapAnchor_s00af0f70 anchor;
    u32 size;
    u32 allocator;
    MapTmp_s00af0f70() : anchor() {
        anchor.right = &anchor;
        anchor.left = &anchor;
        anchor.parent = 0;
        *(u8*)&anchor.color = 0;
        size = 0;
    }
};
struct FalseTag_s00af0f70 { u8 v; FalseTag_s00af0f70() : v(0) {} };
struct XHashInsTag_s00af0f70 {
    void __thiscall InsertVal(HIter* out, const void* val, FalseTag_s00af0f70 unique);  // 0xaf0e40
};

// @ 0x00af0f70
void* __thiscall LayoutHashTable::GetOrCreate(const u32* key)
{
    struct { HIter it; bool inserted; } res;
    HIter& it = res.it;
    ((XHash*)this)->HashFind(&it, key);
    if ((LayoutHashNode*)it.a == buckets[bucketCount])
    {
        MapTmp_s00af0f70 tmp;
        struct Val { u32 key; RBTree w; } v;
        v.key = *key;
        ((XTreeCopy*)&v.w)->CopyFrom(&tmp);
        ((XHashInsTag_s00af0f70*)this)->InsertVal(&it, &v, FalseTag_s00af0f70());
        ((WorldMapStorage*)&v.w)->DoNukeSubtree((eastl::rbtree_node_base*)v.w.root);
        ((WorldMapStorage*)&tmp)->DoNukeSubtree((eastl::rbtree_node_base*)tmp.anchor.parent);
    }
    return (char*)it.a + 4;
}




// @ 0x00af1020
void __thiscall LayoutTableManager::BuildTables()
{
    if (mbInit)
        return;
    mbInit = 1;
    void* pm = SP::PropertyManager();
    SrcEntry src[2] = { { 0xbc20ed3a, &t1 }, { 0xcfc92e4b, &t2 } };
    PropEntry map[7] = {
        { 0x44d93bf0, 2 }, { 0x737e2d79, 0 }, { 0x43c23e71, 1 },
        { 0x45cb28e8, 3 }, { 0xa94d6d17, 4 }, { 0xf5f01a87, 5 },
        { 0x1e640af0, 6 },
    };
    void* rec = 0;
    for (int s = 0; s < 2; s++)
    {
        u32 ctx = src[s].id;
        VecU32 list = { 0, 0, 0 };
        ((bool (__thiscall*)(void*, u32, void*))(*(void***)pm)[0x48 / 4])(pm, ctx, &list);
        u32* p = list.begin;
        while (p != list.end)
        {
            u32 id = *p;
            if (rec)
            {
                ((void (__thiscall*)(void*))(*(void***)rec)[1])(rec);
                rec = 0;
            }
            if (((u8 (__thiscall*)(void*, u32, u32, void**))(*(void***)pm)[0x2c / 4])(pm, id, ctx, &rec))
            {
                World* w = (World*)src[s].tbl->GetOrCreate(&id);
                for (u32 e = 0; e < 7; e++)
                {
                    int count = 0;
                    int data = 0;
                    if (!GetPropertyAsVector3Array_006a0990(rec, map[e].key, &count, &data))
                        continue;
                    if (count <= 0)
                        continue;
                    int slot = map[e].idx;
                    int off = 0;
                    for (int i = 0; i < count; i++, off += 0xc)
                    {
                        float* d = (float*)(data + off);
                        float f0 = (d[0] * g_minScale) * g_minScale2;
                        int t0 = (int)f0;
                        if (f0 < (float)t0)
                            t0--;
                        float f1 = (d[1] * g_minScale) * g_minScale2;
                        int t1 = (int)f1;
                        if (f1 < (float)t1)
                            t1--;
                        float v = d[2];
                        if (v < g_eps_145c190)
                            v = g_one;

                        RBTree* tr = &w->tree;
                        Node* base = (Node*)&tr->base;
                        Node* parent = base;
                        Node* n = tr->root;
                        int side = 0;
                        while (n)
                        {
                            parent = n;
                            n = (slot >= n->key) ? n->left : n->right;
                        }
                        if (parent != base && slot >= parent->key)
                            side = 1;
                        Node* nn = (Node*)operator new[](0x20, g_allocName, 0, 0, g_allocFile, 0xd1);
                        if (&nn->key)
                        {
                            nn->key = slot;
                            nn->t0 = t0;
                            nn->t1 = t1;
                            nn->v = *(u32*)&v;
                        }
                        RBTreeInsert_009216a0(nn, parent, base, side);
                        tr->size++;
                    }
                }
            }
            p++;
        }
        if (list.begin && list.begin[-1])
            operator delete[](list.begin);
    }
    if (rec)
        ((void (__thiscall*)(void*))(*(void***)rec)[1])(rec);
}

// @ 0x00af13b0
LayoutTableManager* __cdecl CreateLayoutManager()
{
    LayoutTableManager* cur = g_singleton_167ad74;
    if (cur != 0)
        return cur;
    LayoutTableManager* m = (LayoutTableManager*)operator new[](0x44, g_allocName, 0, 0, 0, 0);
    if (m != 0)
    {
        float one = g_one;
        float two = g_1470f1c;
        LayoutHashTable* t1 = &m->t1;
        t1->f10 = one;
        t1->f14 = two;
        u32* const t1Size = &t1->size;
        u32* const t1Unk = &t1->unk18;
        *t1Size = 0;
        *t1Unk = 0;
        t1->bucketCount = 1;
        t1->buckets = (LayoutHashNode**)g_154df28;
        LayoutHashTable* t2 = &m->t2;
        t2->f10 = one;
        t2->f14 = two;
        u32* const t2Size = &t2->size;
        u32* const t2Unk = &t2->unk18;
        *t2Size = 0;
        *t2Unk = 0;
        t2->bucketCount = 1;
        t2->buckets = (LayoutHashNode**)g_154df28;
        m->mbInit = 0;
    }
    else
    {
        m = cur;
    }
    g_singleton_167ad74 = m;
    return m;
}
