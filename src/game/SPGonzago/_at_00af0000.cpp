// src/game/SPGonzago/_at_00af0000.cpp -- migrated from slice(s) s00afef10, s00afdfe0, s00afd1c0, s00afbaf0, s00afab70, s00af9aa0, s00af7c60, s00af6bf0, s00af6400, s00af5b40, s00af4da0, s00af3e00, s00af1a90, s00af1910, s00af08e0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00af0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_145c1bc[];

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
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
#include <math.h>
#include <string.h>
#include <intrin.h>
#include "cSPTransform.h"
#include "SP/cITerrainSphere.h"
#include "SP/cPlanetModel.h"
#include "SP/cGonzagoTimer.h"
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
#include "SP/GonzagoSystems.h"
#include <new>
#include "sse_helpers.h"
void operator delete[](void*);  // 0x00f47380
struct cStrList {  // defined in SPGonzago/SPDisplayStrategy.cpp
    void DoClear();  // 0x0091a750
};
namespace EA {
struct Stopwatch {  // defined in UTFSpore_Win32/EAStopwatch.cpp
    void SetUnits(int);  // 0x0093a1a0
}; }
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
#define EASTL_ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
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
struct HIter
{
    void* a;
    void* b;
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
struct XGonzago
{
    void __thiscall Ctor();
};
struct XSPTimer
{
};
struct XStopwatch
{
    u32 lo;              // +0x00
    u32 hi;              // +0x04
    u32 pad08;           // +0x08
    u32 pad0c;           // +0x0c
    u32 units;           // +0x10
};
struct XList
{
};
struct XWString
{
    void __thiscall Ctor(const void* src);
};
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
union LI { struct { u32 lo; int hi; } s; u64 q; };
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(LI* li);
// ---- items of slice s00af08e0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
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
// ---- items of slice s00afef10 end

// @ 0x00af08e0
Node* RBTree::NewNode(const Node* src, void* parent)
{
    Node* n = (Node*)operator new[](0x20, "Simulator", 0, 0, EASTL_ALLOC_FILE, 0xd1);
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
        Node* n = (Node*)operator new[](0x20, "Simulator", 0, 0, EASTL_ALLOC_FILE, 0xd1);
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
    ((SP::cGonzagoTimer*)timer)->SP::cGonzagoTimer::~cGonzagoTimer();
    ((cStrList*)&head)->DoClear();
}

// @ 0x00af1450
void __thiscall TimerOwner::Add(const void* wstr)
{
    ((SP::cSPTimer*)timer)->Restart();
    ((cStrList*)&head)->DoClear();
    ListHead* h = &head;
    h->next = (ListNode*)h;
    h->prev = (ListNode*)h;
    ListNode* n = (ListNode*)operator new[](0x18, "Simulator", 0, 0, EASTL_ALLOC_FILE, 0xd1);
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
    ((EA::Stopwatch*)&g_stopwatch)->SetUnits(4);
    if ((g_stopwatch.lo | g_stopwatch.hi) == 0)
    {
        if (g_stopwatch.units == 1)
        {
            u64 t = __rdtsc();
            g_stopwatch.hi = (u32)(t >> 32);
            g_stopwatch.lo = (u32)t;
            ((SP::cSPTimer*)timer)->Start();
            return this;
        }
        LI li;
        QueryPerformanceCounter(&li);
        g_stopwatch.lo = li.s.lo;
        g_stopwatch.hi = (u32)li.s.hi;
    }
    ((SP::cSPTimer*)timer)->Start();
    return this;
}

// @ 0x00af1540
TimerOwner* __thiscall TimerOwner::Delete(u32 flags)
{
    vtable = (int)g_145c1bc;
    ((SP::cGonzagoTimer*)timer)->SP::cGonzagoTimer::~cGonzagoTimer();
    ((cStrList*)&head)->DoClear();
    if (flags & 1)
        operator delete[](this);
    return this;
}

// ---- items of slice s00af4da0 begin
struct SPShape {
    SPShape* __thiscall InitDefault();   // 0x00af4da0 (defined in SPGonzago/SweepQueries.cpp)
    SPShape* __thiscall InitDefault2();  // 0x00af6be0
};
// ---- items of slice s00af4da0 end

// @ 0x00af6be0
SPShape* __thiscall SPShape::InitDefault2()
{
    SPShape* self = this;
    self->InitDefault();
    return self;
}

// ---- items of slice s00afc640 begin
extern float g_defCenter[3];   // 0x0167aec4 (centre / zero vector)
extern float gSurfaceAltUp[3];   // 0x0167af18 (up vector)
extern float g_PI;        // 0x0167af14 (two pi)

struct IRefCounted_s00af_c640 {
    virtual void AddRef();
    virtual void Release();                     // vtable +4
};

class tSlot { public:
    bool mFlag;
    IRefCounted_s00af_c640* mpRef;
    int mId;
    cSPVector3 mPos;
    tSlot(bool f, IRefCounted_s00af_c640* r, int id, const cSPVector3& p)
        : mFlag(f), mpRef(r), mId(id), mPos(p) {}
    ~tSlot() { if (mpRef) mpRef->Release(); }
};

struct cSlotVec {
    tSlot* mpBegin;
    tSlot* mpEnd;
    tSlot* mpCapacity;
    tSlot *EraseRange(tSlot *first, tSlot *last);           // 0x00afc0d0
    // noalias stands for what cl knew from the vector template's visible body: a visible body gives the same code here.
    __declspec(noalias) void InsertOne(tSlot* pos, tSlot* v);  // 0x00afc150
    void push_back(const tSlot& v) {
        if (mpEnd < mpCapacity) {
            ::new((void*)mpEnd++) tSlot(v);
        } else {
            InsertOne(mpEnd, (tSlot*)&v);
        }
    }
    void clear() { EraseRange(mpBegin, mpEnd); }
};

struct cHexPointGenerator_s00af_c640 {
    cSPVector3 mAxis;               // +0x00 reference axis
    float mMaxRadius;               // +0x0c outer radius
    float mCellRadius;              // +0x10 spacing unit
    cSPVector3 mDirection;          // +0x14 centre direction on the planet
    float mScale;                   // +0x20 surface radius multiplier
    int mCount;                     // +0x24
    bool mbFlat;                    // +0x28 flat plane instead of the planet surface
    char pad29[0x50 - 0x29];
    cSlotVec mPoints; // +0x50

    void Generate(float startDist);
    void GenerateRing(int ringCount);
};

static inline cSPVector3 Mul_s00af_c640(const cSPVector3& v, float s)
{
    return cSPVector3(v.x * s, v.y * s, v.z * s);
}

static inline float InvLength_s00af_c640(float x, float y, float z)
{
    return 1.0f / (float)sqrt(((x * x + y * y) + z * z) + 1e-8f);
}
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;

static inline RwVector3 Scale(const RwVector3& v, float s)
{
    RwVector3 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
static inline RwVector3 Add(const RwVector3& a, const RwVector3& b)
{
    RwVector3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
static inline RwVector3 Cross(const RwVector3& a, const RwVector3& b)
{
    RwVector3 r;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
    return r;
}
static inline RwVector3 Normalized(const RwVector3& v)
{
    float z = v.z;
    float y = v.y;
    float x = v.x;
    float invLength = 1.0f / (float)sqrt(x * x + y * y + z * z + 1e-8f);
    RwVector3 r;
    r.x = x * invLength;
    r.y = y * invLength;
    r.z = z * invLength;
    return r;
}
// Component-wise: a RenderWare vector result assigned to a cSPVector3.
static inline void Assign(cSPVector3& dst, const RwVector3& v)
{
    dst.x = v.x;
    dst.y = v.y;
    dst.z = v.z;
}
static inline void Accumulate(cSPVector3& dst, const RwVector3& v)
{
    dst.x += v.x;
    dst.y += v.y;
    dst.z += v.z;
}
// By reference, like eastl::max: the caller selects an address.
static inline const int& MaxRef(const int& a, const int& b) { return a < b ? b : a; }
// ---- items of slice s00afc640 end

// @ 0x00afc640
// Fills the point vector with the centre and hexagon rings around it, on a flat plane or on the planet surface.
// A non-zero startDist skips the rings inside that distance.
void cHexPointGenerator_s00af_c640::Generate(float startDist)
{
    mCount = 0;
    cSPVector3 center = mbFlat ? *(const cSPVector3*)g_defCenter : mDirection;
    cSPVector3 up = mbFlat ? *(const cSPVector3*)gSurfaceAltUp : cSPVector3(Normalized(mDirection));

    mPoints.clear();

    float edge = mCellRadius * 2.0f;
    float invEdge = 1.0f / edge;
    int numRings = SseFloorToInt((mMaxRadius - mCellRadius) * invEdge + 1.0f);

    cSPVector3 side = Cross(up, mAxis);

    float angle = 0.0f;
    float step = g_PI * 0.16666667f;
    cSPVector3 ring[6];
    for (int k = 0; k < 6; ++k) {
        float s = (float)sin(angle);
        float c = (float)cos(angle);
        Assign(ring[k], Scale(Add(Scale(mAxis, c), Scale(side, s)), edge));
        angle += step;
    }

    int first;
    cSPVector3 cur;
    if (startDist == 0.0f) {
        cur = center;
        mPoints.push_back(tSlot(false, 0, 0, center));
        first = 1;
    } else {
        first = SseFloorToInt(invEdge * startDist) + 1;
        Assign(cur, Scale(ring[4], (float)(first - 1)));
        Accumulate(cur, center);
        numRings = MaxRef(numRings, first + 1);
    }

    for (int i = first; i < numRings; ++i) {
        Accumulate(cur, ring[4]);
        for (int j = 0; j < 6; ++j) {
            for (int m = 0; m < i; ++m) {
                const cSPVector3* p = &cur;
                cSPVector3 pt;
                if (!mbFlat) {
                    float scale = mScale;
                    Assign(pt, Add(SP::PlanetModel()->DirectionToSurfacePosition(cur), Scale(Normalized(cur), scale)));
                    p = &pt;
                }
                mPoints.push_back(tSlot(false, 0, 0, *p));
                Accumulate(cur, ring[j]);
            }
        }
    }
}

// @ 0x00afcc80
// Appends ringCount more hexagon rings to the point vector: advances mMaxRadius by ringCount cells
// and starts at the last fully generated ring (floor of the old radius), keeping whatever points the
// vector already holds (no clear, no mCount reset).
void cHexPointGenerator_s00af_c640::GenerateRing(int ringCount)
{
    const cSPVector3* pc = (const cSPVector3*)g_defCenter;
    if (!mbFlat) pc = &mDirection;
    cSPVector3 center = *pc;

    cSPVector3 normal;
    const cSPVector3* pn;
    if (!mbFlat) {
        float inv = InvLength_s00af_c640(mDirection.x, mDirection.y, mDirection.z);
        normal.x = mDirection.x * inv;
        normal.y = mDirection.y * inv;
        normal.z = mDirection.z * inv;
        pn = &normal;
    } else {
        pn = (const cSPVector3*)gSurfaceAltUp;
    }
    cSPVector3 up = *pn;

    cSPVector3 side;
    side.x = up.y * mAxis.z - up.z * mAxis.y;
    side.y = up.z * mAxis.x - up.x * mAxis.z;
    side.z = up.x * mAxis.y - up.y * mAxis.x;

    float edge = mCellRadius * 2.0f;
    float invEdge = 1.0f / edge;
    int oldRings = SseFloorToInt((mMaxRadius - mCellRadius) * invEdge + 1.0f);

    float newMax = (float)ringCount * edge + mMaxRadius;
    mMaxRadius = newMax;
    int newRings = SseFloorToInt((newMax - mCellRadius) * invEdge + 1.0f);
    int numRings = (newRings < oldRings + 1) ? oldRings + 1 : newRings;

    float angle = 0.0f;
    float step = g_PI * 0.16666667f;
    cSPVector3 ring[6];
    for (int k = 0; k < 6; ++k) {
        float s = (float)sin(angle);
        cSPVector3 sv = Mul_s00af_c640(side, s);
        float c = (float)cos(angle);
        cSPVector3 av = Mul_s00af_c640(mAxis, c);
        ring[k].x = (av.x + sv.x) * edge;
        ring[k].y = (av.y + sv.y) * edge;
        ring[k].z = (av.z + sv.z) * edge;
        angle = step + angle;
    }

    float kf = (float)(oldRings - 1);
    cSPVector3 cur;
    cur.x = ring[4].x * kf + center.x;
    cur.y = ring[4].y * kf + center.y;
    cur.z = ring[4].z * kf + center.z;

    for (int i = oldRings; i < numRings; ++i) {
        cur.x = ring[4].x + cur.x;
        cur.y = ring[4].y + cur.y;
        cur.z = ring[4].z + cur.z;
        for (int j = 0; j < 6; ++j) {
            if (i > 0) {
                cSPVector3 d = ring[j];
                for (int m = i; m != 0; --m) {
                    const cSPVector3* p = &cur;
                    cSPVector3 pt;
                    if (!mbFlat) {
                        float inv = InvLength_s00af_c640(cur.x, cur.y, cur.z);
                        float sc = mScale;
                        cSPVector3 sd;
                        sd.x = (cur.x * inv) * sc;
                        sd.y = (cur.y * inv) * sc;
                        sd.z = (cur.z * inv) * sc;
                        cSPVector3 surf = SP::PlanetModel()->DirectionToSurfacePosition(cur);
                        pt.x = sd.x + surf.x;
                        pt.y = surf.y + sd.y;
                        pt.z = surf.z + sd.z;
                        p = &pt;
                    }
                    mPoints.push_back(tSlot(false, 0, 0, *p));
                    cur.x = d.x + cur.x;
                    cur.y = d.y + cur.y;
                    cur.z = d.z + cur.z;
                }
            }
        }
    }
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

// Ray against sphere.  Its callers (SweepQueries.cpp, ContactProxy.cpp, SPVehicle.cpp) are compiled without its body in retail.
// @ 0x00af16f0
bool __cdecl RaySphere(const rw::math::fpu::Vector3Template<float, 0>* p, const rw::math::fpu::Vector3Template<float, 0>* dir, float scale,
                       const rw::math::fpu::Vector3Template<float, 0>* center, float radius, float* out)
{
    float dz = p->z;
    float dy = p->y;
    float dx = p->x;
    dx -= center->x;
    dy -= center->y;
    dz -= center->z;
    float b = dir->y * dy;
    b += dir->z * dz;
    b += dir->x * dx;
    float c = dx * dx + dy * dy + dz * dz;
    c -= radius * radius;
    float disc = b * b - c * scale;
    if (c < 0.0f)
    {
        if (out)
            *out = 0.0f;
        return true;
    }
    if (!(disc < 0.0f))
    {
        float s = (float)sqrt(disc);
        float t = -b - s;
        if (!(s - b < 0.0f) && !(t > scale))
        {
            if (out)
            {
                if (t <= 0.0f)
                    *out = 0.0f;
                else
                    *out = t / scale;
            }
            return true;
        }
    }
    return false;
}

// Globals this file owns
extern "C" XStopwatch g_stopwatch = { 0 };   // 0x0167adf0
