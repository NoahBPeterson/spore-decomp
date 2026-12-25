// Functions near 0x00d0d0e0 whose own source file is not known yet.
#include "types.h"
#include <math.h>
#include <new>
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4

struct RefObj {
    PV2 PV
    virtual void Slot0C(int a);            // +0x0c
    PV4
    virtual void Slot20(void* p);          // +0x20  (refcount release stub)
};


struct RCObj {
    virtual void AddRef();                 // +0x00
    virtual void Release();                // +0x04
};

namespace EA { namespace Swarm { class cIVisualEffect; } }
struct PtrVec {
    RCObj** mBegin;                        // +0x260
    RCObj** mEnd;                          // +0x264
    RCObj** mCap;                          // +0x268
    // 0x00533500  __thiscall (ecx = &vec): erase/clear [first,last)
    EA::Swarm::cIVisualEffect** erase(EA::Swarm::cIVisualEffect** first, EA::Swarm::cIVisualEffect** last);  // 0x00533500
    __forceinline void Fn533500(RCObj** first, RCObj** last)
    { erase((EA::Swarm::cIVisualEffect**)first, (EA::Swarm::cIVisualEffect**)last); }
    // 0x00a0a360  __thiscall (ecx = &vec): grow + insert, ret 8
    void FnA0A360(RCObj** pos, RCObj** value);
    void push_back(RCObj* v)
    {
        if (mEnd < mCap) {
            RCObj** p = mEnd;
            mEnd = p + 1;
            if (p != 0)
                *p = v;
            if (v != 0)
                v->AddRef();
        } else {
            FnA0A360(mEnd, &v);
        }
    }
};

struct Obj;

struct Obj {
    PV2 PV
    virtual void* Slot0C(unsigned id);             // +0x0c
    virtual void* Slot10();
    PV8 PV8 PV4                                    // slots +0x10 .. +0x58
    virtual char  Slot58();                        // +0x58
    PV
    virtual Vector3* Slot5C();                     // +0x60-ish (unused here)
    // non-virtual helpers
    void FnBDCA30(Vector3* out, void* param);      // 0x00bdca30
};

struct CE {
    char   pad000[0x40];
    Obj*   m40;                            // +0x40
    char   pad044[0x260 - 0x44];
    PtrVec mSpan;                          // +0x260  vector<RCObj*>
    char   pad26C[0x10];                   // +0x26c..+0x27b
    int    m27c;                           // +0x27c

    void FUN_00d0dea0();
    void StartVehicleAttractorEffects(void* param_2);  // 0x00d0ddc0
    void FnBBD0(Vector3 v, RCObj** out);               // 0x00d0bbd0, ret 0x10
};

void CE::FUN_00d0dea0()
{
    PtrVec& v = this->mSpan;
    int n = (int)(v.mEnd - v.mBegin);
    int i = 0;
    if (0 < n) {
        for (; i < n; ++i) {
            RefObj* p = (RefObj*)v.mBegin[i];
            if (p != 0)
                p->Slot0C(0);
        }
    }
    v.Fn533500(v.mBegin, v.mEnd);
}

// The two stand-in editor classes in SPCommunityEditor.cpp declare their own
// names for retail 0x00d0dea0.  Define those spellings here so the link
// resolves; each uses the same layout as CE (mSpan at +0x260).
struct CE_s00d0_fcc0 {
    char   pad000[0x40];
    Obj*   m40;
    char   pad044[0x260 - 0x44];
    PtrVec mSpan;
    char   pad26C[0x10];
    int    m27c;
    void D0dea0();
};

struct cCommunityEditor_s00d1_1730 {
    char   pad000[0x40];
    Obj*   m40;
    char   pad044[0x260 - 0x44];
    PtrVec mSpan;
    char   pad26C[0x10];
    int    m27c;
    void ResetPlacementVisual();
};

static void ResetPlacementVisualImpl(PtrVec& v)
{
    int n = (int)(v.mEnd - v.mBegin);
    int i = 0;
    if (0 < n) {
        for (; i < n; ++i) {
            RefObj* p = (RefObj*)v.mBegin[i];
            if (p != 0)
                p->Slot0C(0);
        }
    }
    v.Fn533500(v.mBegin, v.mEnd);
}

void CE_s00d0_fcc0::D0dea0()
{
    ResetPlacementVisualImpl(this->mSpan);
}

void cCommunityEditor_s00d1_1730::ResetPlacementVisual()
{
    ResetPlacementVisualImpl(this->mSpan);
}

// ---------------------------------------------------------------------------
// The list of points of a building link ribbon
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
float FUN_00bcea30(unsigned int, unsigned int, unsigned int, float);  // 0x00bcea30  GetPropertyT<float>(id, group, 0, default)

struct RibbonPoint {
    float x, y, z;
    RibbonPoint() {}
    RibbonPoint(float px, float py, float pz) : x(px), y(py), z(pz) {}
    RibbonPoint(const RibbonPoint& v) : x(v.x), y(v.y), z(v.z) {}
    RibbonPoint& operator=(const RibbonPoint& v) { x = v.x; y = v.y; z = v.z; return *this; }
    RibbonPoint operator+(const RibbonPoint& b) const { return RibbonPoint(x + b.x, y + b.y, z + b.z); }
    RibbonPoint operator-(const RibbonPoint& b) const { return RibbonPoint(x - b.x, y - b.y, z - b.z); }
    RibbonPoint operator*(float s) const { return RibbonPoint(x * s, y * s, z * s); }
    RibbonPoint& operator+=(const RibbonPoint& b) { x += b.x; y += b.y; z += b.z; return *this; }
};
template<class V> static __forceinline float Dot(const V& a, const V& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
// Two spellings of one function: retail's register order needs the by-value copy for one end only.
template<class V> static __forceinline V Normalized(const V& v) { return v * (1.0f / sqrtf(Dot(v, v))); }
template<class V> static __forceinline V NormalizedCopy(V v) { return v * (1.0f / sqrtf(Dot(v, v))); }
struct T12;
struct Vec12 { T12* erase(T12* first, T12* last); };   // 0x0050f740, SPGonzago/SPStarManager.cpp
struct cSPVector3;
namespace s004b5690 { namespace eastl {  // defined in SPBake/_at_004b0000.cpp
struct sp_vector_allocator_s5690;
template<class T, class A> struct vector_s5690 { void DoInsertValue(T* position, const T& value); };
} }
typedef s004b5690::eastl::vector_s5690<cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690> Vector3Insert;  // 0x004b5ad0
template<class V> struct PointVector {
    V* mpBegin; V* mpEnd; V* mpCapacity;
    __forceinline V* erase(V* first, V* last)       // 0x0050f740
    { return (V*)((Vec12*)this)->erase((T12*)first, (T12*)last); }
    void reserve(unsigned int n);                   // 0x00473890
    __forceinline void DoInsertValue(V* position, const V& value)  // 0x004b5ad0
    { ((Vector3Insert*)this)->DoInsertValue((cSPVector3*)position, *(const cSPVector3*)&value); }
};
template<class V> static __forceinline void PushBack(PointVector<V>& l, const V& value)
{
    if (l.mpEnd < l.mpCapacity)
        ::new (l.mpEnd++) V(value.x, value.y, value.z);
    else
        l.DoInsertValue(l.mpEnd, value);
}

// @ 0x00d0d6b0  SP::CreatedInterpolatedVectorList: ten points between from and to, both raised off the planet
namespace SP {
typedef RibbonPoint V;
void CreatedInterpolatedVectorList(V from, V to, PointVector<V>& out)
{
    out.erase(out.mpBegin, out.mpEnd);
    out.reserve(10);
    unsigned int property = EA::Hash::FNV1_String8("BuildingLinkRibbonEffectOffsetFromPlanet", 0x811c9dc5, 1);
    unsigned int group = EA::Hash::FNV1_String8("CommunityEditor", 0x811c9dc5, 1);
    float offset = FUN_00bcea30(group, 0, property, 5.0f);
    for (unsigned int i = 0; i < 10; ++i) {
        V end = to + Normalized(to) * offset;
        V start = from + NormalizedCopy(from) * offset;
        float t = (float)(int)i * (1.0f / 9.0f);
        PushBack(out, start + (end - start) * t);
    }
}
}

// @ 0x00d0ddc0 

// @ 0x00d0d0e0  FUN_00d0d0e0 - eastl RBTree multi-insert_impl (RBTreeIncrement
// @ 0x00d0d200  Simulator::cCommunityEditor::cCommunityEditor - 842-byte ctor;
// @ 0x00d0d570  FUN_00d0d570 - drop the manipulated noun, retarget the editor to
// @ 0x00d0d880  FUN_00d0d880 (PDB candidate cCommunityEditor::UpdateBuildingLinkEffect,
// @ 0x00d0db30  FUN_00d0db30 (649 bytes) - many virtual queries over the