// src/game/SPGonzago/TargetListSight.cpp -- whether the owner of a target list can see a target.
// Object file: SPGonzago/_at_00c70000.obj.  In a file of its own because it needs RW_MATH_CONSTRUCTORS, which the rest
// of _at_00c70000.cpp is written without.

#define RW_MATH_CONSTRUCTORS    // the vector constructors of the original (rw/math/fpu/VectorTemplates.h)
#include "game/types.h"
#include <math.h>
#include "cSPBoundingBox.h"
#include "cSPVector3.h"
#include "SP/GonzagoSystems.h"
#include "SP/cSpatialObject.h"

typedef cSPVector3 Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> VectorValue;           // what the vector operators return

// The interface 0x17f243b that a ray reports its hit as.
struct ISightObject {
    virtual int AddRef();
    virtual int Release();
};
const EA::COM::InterfaceId kSightObjectType = (EA::COM::InterfaceId)0x17f243b;

typedef bool (__cdecl* SightFilter)(void* object);
bool __cdecl IsTargetable(void* object);                                // 0x00c7d200
extern void* g_1694b70;                                                 // 0x01694b70, the object IsTargetable passes over

// The part of the game view manager used here.
struct ISightRays {
    virtual void RaySlot0();
    virtual void RaySlot1();
    virtual void RaySlot2();
    virtual void RaySlot3();
    virtual void RaySlot4();
    virtual void RaySlot5();
    virtual void RaySlot6();
    virtual void RaySlot7();
    virtual void RaySlot8();
    virtual void RaySlot9();
    virtual void RaySlot10();
    virtual void RaySlot11();
    virtual void RaySlot12();
    virtual void RaySlot13();
    virtual void RaySlot14();
    virtual void RaySlot15();
    virtual void RaySlot16();
    virtual void RaySlot17();
    virtual void RaySlot18();
    virtual void RaySlot19();
    virtual bool RayCast(const Vector3& from, const Vector3& to, SightFilter filter, ISightObject** hit, Vector3* point, int flags);
};
inline ISightRays* SightRays() { return (ISightRays*)SP::GameViewManager(); }

// The whole class is in _at_00c70000.cpp.
struct cTargetList {
    virtual void ListSlot0();
    virtual void ListSlot1();
    virtual void ListSlot2();
    virtual void ListSlot3();
    virtual void* GetIgnoredObject();
    virtual SP::cSpatialObject* GetSpatialObject();

    uint8_t mLists[0x498 - 0x4];    // +0x004  the keys and the targets
    float   mEyeHeight;             // +0x498

    bool UpdateTarget(void* target);    // 0x00c7d240
};

inline VectorValue operator+(const Vector3& a, const VectorValue& b) { return VectorValue(a.x + b.x, a.y + b.y, a.z + b.z); }
inline VectorValue operator-(const Vector3& a, const Vector3& b) { return VectorValue(a.x - b.x, a.y - b.y, a.z - b.z); }
inline VectorValue operator*(const VectorValue& a, float s) { return VectorValue(a.x * s, a.y * s, a.z * s); }
inline VectorValue operator*(const float& s, const Vector3& a) { return VectorValue(a.x * s, a.y * s, a.z * s); }
inline void Add(Vector3& a, const VectorValue& b)
{
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
}
inline Vector3 Normalized(Vector3 v)
{
    Vector3 r(v * (1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f)));
    return r;
}
inline VectorValue Cross(const VectorValue& a, const VectorValue& b)
{
    return VectorValue(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}

// @ 0x00c7d240
// Casts a ray to one edge of the target and, when something else is in the way, to the other edge.
bool cTargetList::UpdateTarget(void* target)
{
    SP::cSpatialObject* object = (SP::cSpatialObject*)target;
    Vector3 eye = GetSpatialObject()->GetPosition();
    Vector3 eyeUp = Normalized(eye);
    Add(eye, mEyeHeight * eyeUp);

    Vector3 aim = object->GetPosition();
    float height = object->GetLocalExtents().mMax.z * 0.95f;
    float radius = object->SpatialSlot29() * 0.95f;
    Vector3 up = Normalized(aim);
    Vector3 forward = Normalized(aim - eye);
    Vector3 side = Normalized(Cross(up, forward));
    Add(aim, up * height);

    ISightObject* hit;
    ISightObject* self = (ISightObject*)object->AsInterface(kSightObjectType);
    if (self) {
        g_1694b70 = GetIgnoredObject();
        hit = 0;
        Add(aim, side * radius);
        Vector3 point;
        SightRays()->RayCast(eye, aim, IsTargetable, &hit, &point, 1);
        if (hit != self && hit) {
            Add(aim, side * (radius * -2.0f));
            ISightObject* blocker = hit;
            hit = 0;
            blocker->Release();
            SightRays()->RayCast(eye, aim, IsTargetable, &hit, &point, 1);
            g_1694b70 = 0;
            bool visible = hit == self || !hit;
            if (hit)
                hit->Release();
            return visible;
        }
        g_1694b70 = 0;
        if (hit)
            hit->Release();
    }
    return true;
}
