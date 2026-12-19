// Slice s00caf650 (gold7): bone-state storage helpers (bucket release, bone-set copy,
// node-core copy) plus the flying-locomotion steering update that feeds ApplyFacing.
// flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-
#include "types.h"
#include <math.h>

typedef unsigned int u32;

// ---------------------------------------------------------------- smart pointer
struct RefCounted {
    virtual void AddRef();                    // vtable +0x00
    virtual void Release();                   // vtable +0x04
};

struct SmartPtr {
    RefCounted* mPtr;                         // +0x00

    SmartPtr() : mPtr(0) {}
    SmartPtr(const SmartPtr& o) : mPtr(o.mPtr) { if (mPtr) mPtr->AddRef(); }
    SmartPtr& operator=(const SmartPtr& o) { return operator=(o.mPtr); }
    SmartPtr& operator=(RefCounted* p)
    {
        RefCounted* old = mPtr;
        if (p != old) {
            if (p) p->AddRef();
            mPtr = p;
            if (old) old->Release();
        }
        return *this;
    }
    ~SmartPtr() { if (mPtr) mPtr->Release(); }
};

struct Vector3 {
    float x, y, z;

    Vector3() {}
    Vector3(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}

    Vector3 operator+(const Vector3& v) const { return Vector3(x + v.x, y + v.y, z + v.z); }
    Vector3 operator-(const Vector3& v) const { return Vector3(x - v.x, y - v.y, z - v.z); }
    Vector3 operator*(float s) const { return Vector3(x * s, y * s, z * s); }
    Vector3& operator+=(const Vector3& v) { x += v.x; y += v.y; z += v.z; return *this; }
    Vector3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};

// ------------------------------------------------------------------ bone state
struct cOrientation {
    u32 mFlags;                               // +0x000
    char mPad04[0x1c];
    RefCounted* mTarget;                      // +0x020 (raw pointer, refcounted separately)
    char mPad24[0xcc];
    float mAngle;                             // +0x0f0
    Vector3 mAxis;                            // +0x0f4

    cOrientation& operator=(const cOrientation& o);   // 0x00af1910
    ~cOrientation();                                  // 0x00c2e4e0
};

struct BoneSet {
    cOrientation mOrients[8];                 // +0x000 (0x100 bytes each)
    SmartPtr mPtrs[8];                        // +0x800
};

struct NodeCore {
    u32 mField0;                              // +0x000
    cOrientation mOrients[8];                 // +0x004
    SmartPtr mPtrs[8];                        // +0x804

    NodeCore* CopyConstruct(const NodeCore& src);   // 0x00cb02a0
};

struct Node : NodeCore {
    Node* mNext;                              // +0x824
};

// --------------------------------------------------------------- vector helpers
struct Quaternion { float x, y, z, w; };

// ----------------------------------------------------------------------- externs
extern "C" void __stdcall CopyCtorIterator(void* dst, const void* src, unsigned int size, int count, void* ctor);
extern "C" void OrientationCopyCtor();        // 0x00c29ab0
extern "C" void SmartPtrCopyCtor();           // 0x00ac8980

// -------------------------------------------------------------------- classes
struct cPlanetModel {
    void BuildSurfaceOrientation(Quaternion* out, const Vector3& pos, const Vector3& facing);  // 0x00b7f250
};
extern "C" cPlanetModel* PlanetModel();       // 0x00b3d350
extern Vector3 RotateByQuat(const Vector3& v, const Quaternion& q);                              // 0x0059aed0
extern Vector3 RotateTowardsRate(const Vector3& from, const Vector3& to, float rate, float dt);  // 0x00cadf50
extern Vector3 kBoneAxis;                     // 0x0169a3fc

#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4

struct cLocomotiveObject {
    PV8 PV2 PV
    virtual const Vector3* GetPosition();                 // +0x2c
    virtual const Quaternion* GetOrientation();           // +0x30
    PV2
    virtual void SetOrientation(const Quaternion& q);     // +0x3c
    PV4 PV2 PV
    virtual Vector3 GetFacing();                          // +0x5c
};

struct cCreatureFlyer {
    u32 pad00[0x34 / 4];
    cLocomotiveObject mLocomotion;                        // +0x34
    u32 pad38[(0xF0 - 0x38) / 4];
    int mField_F0;                                        // +0x0f0
    u32 padF4[(0x21C - 0xF4) / 4];
    float mTurnRate;                                      // +0x21c

    float GetSpeed();                                     // 0x00c9f380
};

struct cFlyingLocomotion {
    void* vtable;
    u32 pad04[3];
    float mBank;                                          // +0x10

    void ApplyFacing(cCreatureFlyer* pFlyer, const Vector3& dir, float dt);   // 0x00caf650
    void UpdateSteering(cCreatureFlyer* flyer, const Vector3* target, struct SteeringState* state);  // 0x00cafe90
};

struct SteeringState {
    Vector3 mDir;                             // +0x000
    u32 mPad0C;                               // +0x00c
    float mTime;                              // +0x010
};

static __forceinline void AssignSmartPtr_cb01e0(SmartPtr& sp, RefCounted* p)
{
    if (p != sp.mPtr) {
        RefCounted* old = sp.mPtr;
        if (p) p->AddRef();
        sp.mPtr = p;
        if (old) old->Release();
    }
}

// @ 0x00cb01e0
void CopyBoneSet(const cOrientation* src, BoneSet* dst)
{
    for (int i = 0; i < 8; ++i) {
        const cOrientation& s = src[i];
        cOrientation& d = dst->mOrients[i];
        d = s;
        d.mAngle = s.mAngle;
        d.mAxis = s.mAxis;
        if (s.mFlags)
            AssignSmartPtr_cb01e0(dst->mPtrs[i], s.mTarget);
        else
            AssignSmartPtr_cb01e0(dst->mPtrs[i], 0);
    }
}

// @ 0x00cb02a0
NodeCore* NodeCore::CopyConstruct(const NodeCore& src)
{
    mField0 = src.mField0;
    const cOrientation* s = src.mOrients;
    cOrientation* d = mOrients;
    CopyCtorIterator(d, s, 0x100, 8, (void*)&OrientationCopyCtor);
    CopyCtorIterator(d + 8, s + 8, 4, 8, (void*)&SmartPtrCopyCtor);
    return this;
}

// @ 0x00cafe90
void cFlyingLocomotion::UpdateSteering(cCreatureFlyer* flyer, const Vector3* target, SteeringState* state)
{
    cLocomotiveObject* loco = &flyer->mLocomotion;
    Vector3 facing = loco->GetFacing();
    Quaternion q;
    PlanetModel()->BuildSurfaceOrientation(&q, *loco->GetPosition(), facing);
    Vector3 up;
    up = RotateByQuat(kBoneAxis, q);
    up = RotateTowardsRate(facing, up, flyer->mTurnRate, state->mTime);
    ApplyFacing(flyer, up, state->mTime);

    const Vector3* now = loco->GetPosition();
    Vector3 delta(target->x - now->x, target->y - now->y, target->z - now->z);
    float len = sqrtf(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z);
    if (len < 1.0f) {
        state->mDir *= 0.25f;
    } else {
        state->mDir += (delta - state->mDir) * 0.5f;
        float speed = flyer->GetSpeed();
        float d2 = state->mDir.x * state->mDir.x + state->mDir.y * state->mDir.y + state->mDir.z * state->mDir.z;
        float s = sqrtf(d2);
        if (s > speed) {
            float inv = 1.0f / sqrtf(s + 1e-8f);
            state->mDir = state->mDir * inv * speed;
        }
    }
}

// ---------------------------------------------------------------------------
// 0x00cb0130: the same code as 0x00cb0130, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00cb0130 {
struct Object {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
void __cdecl operator delete(void* p);                              // 0x00f47380
struct ObjectRef {
    Object* mpObject;
    ~ObjectRef() { if (mpObject) mpObject->Release(); }
};
struct Model {
    int mnData[64];
    ~Model();                                                       // 0x00c2e4e0
};
struct Entry {
    Model     mModels[8];
    ObjectRef mObjects[8];          // +0x800
};
struct Value {
    int   first;
    Entry second;                   // +0x04
};
struct Node {
    Value mValue;
    Node* mpNext;                   // +0x824
};
// eastl::hashtable
struct EntryTable {
    int      mnHash;
    Node**   mpBucketArray;         // +0x04
    unsigned mnBucketCount;         // +0x08
    int      mnElementCount;        // +0x0c
    void DoFreeNode(Node* pNode)
    {
        pNode->~Node();
        operator delete(pNode);
    }
    void DoFreeNodes(Node** pNodeArray, unsigned n);
};

// @ 0x00cb0130
void EntryTable::DoFreeNodes(Node** pNodeArray, unsigned n)
{
    for (unsigned i = 0; i < n; ++i) {
        Node* pNode = pNodeArray[i];
        while (pNode) {
            Node* const pTemp = pNode;
            pNode = pNode->mpNext;
            DoFreeNode(pTemp);
        }
        pNodeArray[i] = 0;
    }
}
}  // namespace port_00cb0130
