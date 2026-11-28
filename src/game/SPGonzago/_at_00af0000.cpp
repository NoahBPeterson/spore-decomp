// src/game/SPGonzago/_at_00af0000.cpp -- migrated from slice(s) s00afef10, s00afdfe0, s00afd1c0, s00afbaf0, s00afab70, s00af9aa0, s00af7c60, s00af6bf0, s00af6400, s00af5b40, s00af4da0, s00af3e00, s00af1a90, s00af1910, s00af08e0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00af0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_145c1bc[];

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void __cdecl FreeMem(void* p);                                                   // 0xf47380
extern "C" void* __cdecl Instance();                                                        // 0xbc30b0
extern "C" void* __cdecl PropertyManager();                                                 // 0x67de30
extern "C" extern const float g_zero;           // 0x01485378
extern "C" extern const float g_one;            // 0x01485720
extern "C" extern const float g_two;            // 0x01470f1c
extern "C" extern const float g_secPerDay;      // 0x0145c194 (86400.0f)
extern "C" extern const float g_invDay;         // 0x0145c198 (1.1574074e-05f)
extern "C" extern const float g_msPerSec;       // 0x013ec5b4 (1000.0f)
extern "C" extern const float g_minScale;       // 0x013ebc4c (60.0f)
extern "C" extern const float g_minScale2;      // 0x0145c19c (60000.0f)
extern "C" extern const float g_eps;            // 0x0145c190 (1.5258789e-05f)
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
struct HashNode
{
    u32 key;        // +0x00
    u32 unk04;      // +0x04
    u32 unk08;      // +0x08
    u32 unk0c;      // +0x0c
    Node* tree;     // +0x10
    u32 unk14;      // +0x14
    u32 unk18;      // +0x18
    u32 unk1c;      // +0x1c
    HashNode* next; // +0x20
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
struct HashTable
{
    u32 unk00;           // +0x00
    HashNode** buckets;  // +0x04
    u32 bucketCount;     // +0x08
    u32 size;            // +0x0c
    float f10;           // +0x10
    float f14;           // +0x14
    u32 unk18;           // +0x18
    u32 pad1c;           // +0x1c (padding: object is 0x20 bytes)

    void __thiscall FreeChains(HashNode** buckets, u32 count);
    void* __thiscall GetOrCreate(const u32* key);
};
struct Block { u32 q[8]; };
struct Vec3 { float x, y, z; };
struct World
{
    RBTree tree;         // +0x00 .. +0x1b
    u32 gap1c;           // +0x1c
    u32 f20;             // +0x20
    u32 f24;             // +0x24
    Vec3 p;              // +0x28
    u32 d34, d38, d3c;   // +0x34
    u8 flag40;           // +0x40
    u8 pad41[7];
    Vec3 q;              // +0x48
    float f54;           // +0x54
    u32 pad58[0x1d];     // +0x58 .. +0xcb
    Vec3 r6;             // +0xcc
    Vec3 r5;             // +0xd8
    Vec3 r7;             // +0xe4
};
struct Pair { u32 key; World w; };
struct LayoutMgr
{
    HashTable t1;   // +0x00
    HashTable t2;   // +0x20
    u8 mbInit;      // +0x40

    void ClearBucketChains();
    void BuildTables();
    bool LookupA(void* entity, int key, float* out);
    bool LookupB(void* entity, int key, float* out);
    bool LookupC(void* entity, int key, float* out);
};
struct ListNode { ListNode* next; ListNode* prev; u8 str[0x10]; };  // 0x18
struct ListHead { ListNode* next; ListNode* prev; };               // 0x08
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
    u32 __thiscall GetPosition();   // 0xc6acc0
    u32 __thiscall GetAlt();        // 0xc23290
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
    void __thiscall ClearValue(void* p);    // 0x9a9600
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
    void __thiscall Nuke(void* root);                       // 0x9a9600
};
struct XHashIns
{
    void __thiscall InsertVal(HIter* out, const void* val, u8 unique);  // 0xaf0e40
};
extern "C" void* __cdecl EAAllocate(u32 size, const char* name, int a, int b, const char* file, int line);  // 0xf473a0
extern "C" void __cdecl FreeMem(void* p);                                                   // 0xf47380
extern "C" Node* __cdecl RBTreeInc(Node* node);                                             // 0x921580
extern "C" void __cdecl RBTreeInsert(Node* node, void* parent, void* base, int side);       // 0x9216a0
extern "C" void* __cdecl Instance();                                                        // 0xbc30b0
extern "C" u32 __stdcall GetSetting9(u32 a, u32 b);                                         // 0x401090
extern "C" void* __cdecl PropertyManager();                                                 // 0x67de30
extern "C" bool __cdecl FindProperty(void* rec, u32 key, int* count, int* data);            // 0x6a0990
extern "C" extern u32 g_singleton_167ad74;      // 0x0167ad74
extern "C" extern XStopwatch g_stopwatch;       // 0x0167adf0
extern "C" extern u32 g_default34;              // 0x0167ae24
extern "C" extern u32 g_default38;              // 0x0167ae28
extern "C" extern u32 g_default3c;              // 0x0167ae2c
extern "C" extern const float g_zero;           // 0x01485378
extern "C" extern const float g_one;            // 0x01485720
extern "C" extern const float g_two;            // 0x01470f1c
extern "C" extern const float g_secPerDay;      // 0x0145c194 (86400.0f)
extern "C" extern const float g_invDay;         // 0x0145c198 (1.1574074e-05f)
extern "C" extern const float g_msPerSec;       // 0x013ec5b4 (1000.0f)
extern "C" extern const float g_minScale;       // 0x013ebc4c (60.0f)
extern "C" extern const float g_minScale2;      // 0x0145c19c (60000.0f)
extern "C" extern const float g_eps;            // 0x0145c190 (1.5258789e-05f)
extern "C" extern const char g_allocFile[];     // 0x013ebb38 (EASTL/allocator.h)
extern "C" extern const char g_allocName[];     // 0x013f09b4 ("Simulator")
union LI { struct { u32 lo; int hi; } s; u64 q; };
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(LI* li);
typedef u32 (__thiscall* VCall1)(void* self, void* arg);
typedef u32 (__thiscall* VCall0)(void* self);
typedef u8  (__thiscall* VFlag)(void* self);
bool __cdecl Lookup(void* table, u32 hash, int t, int key, float* out);
struct PropEntry { u32 key; int idx; };
struct SrcEntry { u32 id; HashTable* tbl; };
struct VecU32 { u32* begin; u32* end; u32* cap; };
// ---- items of slice s00af08e0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" void* __cdecl EAAllocate(u32 size, const char* name, int a, int b, const char* file, int line);  // 0xf473a0
extern "C" Node* __cdecl RBTreeInc(Node* node);                                             // 0x921580
extern "C" void __cdecl RBTreeInsert(Node* node, void* parent, void* base, int side);       // 0x9216a0
extern "C" u32 __stdcall GetSetting9(u32 a, u32 b);                                         // 0x401090
extern "C" bool __cdecl FindProperty(void* rec, u32 key, int* count, int* data);            // 0x6a0990
extern "C" extern u32 g_singleton_167ad74;      // 0x0167ad74
extern "C" extern XStopwatch g_stopwatch;       // 0x0167adf0
extern "C" extern u32 g_default34;              // 0x0167ae24
extern "C" extern u32 g_default38;              // 0x0167ae28
extern "C" extern u32 g_default3c;              // 0x0167ae2c
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(LI* li);












// ---- items of slice s00afef10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float gRadialDensity;            // 0x0167af14
class cVector3 {
public:
    float x;    // +0x00
    float y;    // +0x04
    float z;    // +0x08
    cVector3() {}
    cVector3(float fValue) : x(fValue), y(fValue), z(fValue) {}
};
class cSurfaceDecal {
public:
    uint8_t mbUsed;                     // +0x00
    uint8_t mnPad01[0x0b];              // +0x01
    float mRadius;                      // +0x0c
    float mSize;                        // +0x10
    uint8_t mnPad14[0x04];              // +0x14
    void Emit(uint32_t nKind, float nSize);                    // 0x00afef10
    void Generate(float nRadius);                              // 0x00afc640
    void EmitRadial(float nSize, float nStep, int32_t nCount); // 0x00afd6d0
    void EmitArc(float nSize, float nMin, int32_t nFlags);     // 0x00afdc00
    void EmitRing(float nSize);                                // 0x00afdfe0
    void EmitSweep(float nSize);                               // 0x00afe3a0
    void EmitGrid(float nSize);                                // 0x00afe670
};
class cIntVector {
public:
    int32_t* mpBegin;                   // +0x00
    int32_t* mpEnd;                     // +0x04
    void Resize(int32_t nCount);        // 0x004cd3c0
};
class cSurfaceDecalManager;
void SortDecalsImpl(cSurfaceDecal* pBegin, cSurfaceDecal* pEnd,
                    cVector3 vPosition, cSurfaceDecalManager* pManager); // 0x00afee20
void ShuffleIndices(int32_t* pBegin, int32_t* pEnd, void* pRandom);      // 0x00afb8a0
void InitStackVector(int32_t nCount);                                    // 0x00454b80
class cSurfaceDecalManager {
public:
    uint8_t mnPad00[0x50];              // +0x00
    cSurfaceDecal* mpDecalBegin;        // +0x50
    cSurfaceDecal* mpDecalEnd;          // +0x54
    void SortDecals(const cVector3* pPosition, cIntVector* pOrder); // 0x00afeff0
    cSurfaceDecal* FindFreeDecal();                                  // 0x00aff070
};
// ---- items of slice s00afef10 end

// @ 0x00af08e0
Node* RBTree::NewNode(const Node* src, void* parent)
{
    Node* n = (Node*)EAAllocate(0x20, g_allocName, 0, 0, g_allocFile, 0xd1);
    if (&n->key)
    {
        u32* d = (u32*)&n->key;
        d[0] = src->key;
        d[1] = src->t0;
        d[2] = src->t1;
        d[3] = src->v;
    }
    n->left = 0;
    n->right = 0;
    n->parent = (Node*)parent;
    n->color = src->color;
    return n;
}

// @ 0x00af0940
void __thiscall RBTree::FindBounds(HIter* out, const int* key)
{    Node* n = this->root;
    HIter res;
    res.a = (Node*)&this->base;
    res.b = res.a;
    if (n != 0)
    {
        int k = *key;
        do
        {
            if (k < n->key)
            {
                res.b = n;
                n = n->right;
            }
            else
            {
                n = n->left;
            }
        } while (n != 0);
    }
    n = this->root;
    if (n != 0)
    {
        int k = *key;
        do
        {
            if (n->key >= k)
            {
                res.a = n;
                n = n->right;
            }
            else
            {
                n = n->left;
            }
        } while (n != 0);
    }
    *out = res;}

// @ 0x00af09a0
Node* __thiscall RBTree::Clone(Node* src, void* parent)
{
    Node* head = NewNode(src, parent);
    if (src->left != 0)
        head->left = Clone(src->left, head);
    Node* prev = head;
    for (Node* p = src->right; p != 0; p = p->right)
    {
        Node* n = (Node*)EAAllocate(0x20, g_allocName, 0, 0, g_allocFile, 0xd1);
        if (&n->key)
        {
            u32* d = (u32*)&n->key;
            d[0] = p->key;
            d[1] = p->t0;
            d[2] = p->t1;
            d[3] = p->v;
        }
        n->left = 0;
        n->right = 0;
        n->parent = prev;
        n->color = p->color;
        prev->right = n;
        if (p->left != 0)
            n->left = Clone(p->left, n);
        prev = n;
    }
    return head;
}

// @ 0x00af1430
void __thiscall TimerOwner::Dtor()
{
    vtable = (int)g_145c1bc;
    ((XGonzago*)timer)->Dtor();
    ((XList*)&head)->DoClear();
}

// @ 0x00af1450
void __thiscall TimerOwner::Add(const void* wstr)
{
    ((XSPTimer*)timer)->Restart();
    ((XList*)&head)->DoClear();
    ListHead* h = &head;
    h->next = (ListNode*)h;
    h->prev = (ListNode*)h;
    ListNode* n = (ListNode*)EAAllocate(0x18, g_allocName, 0, 0, g_allocFile, 0xd1);
    if (&n->str)
        ((XWString*)&n->str)->Ctor(wstr);
    n->next = (ListNode*)h;
    n->prev = h->prev;
    h->prev->next = n;
    h->prev = n;
}

// @ 0x00af14b0
TimerOwner* __thiscall TimerOwner::Ctor()
{
    vtable = (int)g_145c1bc;
    ListHead* h = &head;
    h->next = (ListNode*)h;
    h->prev = (ListNode*)h;
    ((XGonzago*)timer)->Ctor();
    g_stopwatch.SetUnits(4);
    if ((g_stopwatch.lo | g_stopwatch.hi) == 0)
    {
        if (g_stopwatch.units == 1)
        {
            u64 t = __rdtsc();
            g_stopwatch.hi = (u32)(t >> 32);
            g_stopwatch.lo = (u32)t;
            ((XSPTimer*)timer)->Start();
            return this;
        }
        LI li;
        QueryPerformanceCounter(&li);
        g_stopwatch.lo = li.s.lo;
        g_stopwatch.hi = (u32)li.s.hi;
    }
    ((XSPTimer*)timer)->Start();
    return this;
}

// @ 0x00af1540
TimerOwner* __thiscall TimerOwner::Delete(u32 flags)
{
    vtable = (int)g_145c1bc;
    ((XGonzago*)timer)->Dtor();
    ((XList*)&head)->DoClear();
    if (flags & 1)
        FreeMem(this);
    return this;
}

// @ 0x00aff160
uint32_t SmearBits(uint32_t nValue)
{
    nValue |= nValue >> 1;
    nValue |= nValue >> 2;
    nValue |= nValue >> 4;
    nValue |= nValue >> 8;
    return nValue | (nValue >> 16);
}
