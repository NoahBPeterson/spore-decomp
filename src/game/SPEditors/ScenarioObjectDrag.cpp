// src/game/SPEditors/ScenarioObjectDrag.cpp -- drags the scenario editor's selected object over the planet.
// In a file of its own because it needs RW_MATH_CONSTRUCTORS, which the rest of _at_00f00000.cpp is written without.

#define RW_MATH_CONSTRUCTORS    // the vector and quaternion constructors of the original (rw/math/fpu/VectorTemplates.h)
#include "game/types.h"
#include <math.h>
#include "cSPQuaternion.h"
#include "cSPVector3.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/MathUtilities.h"
#include "SP/cPlanetModel.h"
#include "SP/cViewer.h"
#include "SPEditors/EditorHelpers.h"
#include "SPGonzago/PlanetRayCallees.h"

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;

__forceinline Vector3 operator+(const Vector3& a, const Vector3& b) { return Vector3(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline Vector3 operator-(const Vector3& a, const Vector3& b) { return Vector3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline Vector3 operator*(const Vector3& a, float s) { return Vector3(a.x * s, a.y * s, a.z * s); }
__forceinline Vector3& operator+=(Vector3& a, const Vector3& b)
{
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
    return a;
}
// b is the left operand of the x component: that order is in the bytes.
__forceinline void AddTo(Vector3& a, const Vector3& b)
{
    a.x = b.x + a.x;
    a.y += b.y;
    a.z += b.z;
}
__forceinline float Dot(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
__forceinline float Length(const Vector3& v) { return sqrtf(Dot(v, v)); }
__forceinline Vector3 Cross(const Vector3& a, const Vector3& b)
{
    return Vector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}

__forceinline Quaternion Value(const Quaternion& q) { return Quaternion(q.x, q.y, q.z, q.w); }
__forceinline float Length(const Quaternion& q) { return sqrtf(q.x * q.x + q.y * q.y + q.z * q.z + q.w * q.w); }
__forceinline Quaternion operator*(const Quaternion& q, float s) { return Quaternion(q.x * s, q.y * s, q.z * s, q.w * s); }
__forceinline Quaternion Normalized(const Quaternion& q) { return q * (1.0f / Length(q)); }
// 0x007dcb00.  The body is here, as in the original's math header, because the compiler uses it: it shows that the
// operands' addresses do not escape, so that a rotation can take the place of the operand it is computed from.
__declspec(noinline) Quaternion operator*(const Quaternion& a, const Quaternion& b)
{
    const Vector3 av(a.x, a.y, a.z);
    const Vector3 bv(b.x, b.y, b.z);
    const Vector3 v = bv * a.w + av * b.w + Cross(av, bv);
    return Quaternion(v.x, v.y, v.z, a.w * b.w - Dot(av, bv));
}

struct ListRange;
struct VObj;
struct cVec3;
struct cQuat;
namespace mig59acb0 { namespace port59aed0 { cVec3 Rotate(const cVec3& v, const cQuat& q); } }           // 0x0059aed0
namespace s00f3cf10 { struct cSec3 { void FUN_00f3da90(char* entity, void* owner); }; }                   // 0x00f3da90
bool ray_sphere(const Vec3_s00b82470* origin, const Vec3_s00b82470* direction, const Vec3_s00b82470* center, float radius,
                float* outT);                                            // 0x00ebaa20
int __cdecl GetEnt(XGet* object);                                        // 0x00eebf80
void f_00eec440(int* entity);                                            // 0x00eec440
void FUN_00eee760(void* entity, ListRange* list);                        // 0x00eee760
extern "C" void* FUN_00b18e00(VObj* object) throw(...);                  // 0x00b18e00

extern const Vector3 gVectorZero;                                        // 0x016c7b98
extern "C" unsigned char g_015acb40;                                     // 0x015acb40

namespace {

const uint32_t kAnimationTargetType = 0x137e8e0;
const float kOnSurface = 0.1f;                                           // an object nearer to the surface stands on it

class cSPApp {
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04(); virtual void V05();
    virtual void V06(); virtual void V07(); virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21();
    virtual SP::cViewer* GetViewer();                                    // +0x58
};

class ISelectable {
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04(); virtual void V05();
    virtual void V06(); virtual void V07(); virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual const Quaternion& GetOrientation();                          // +0x30
    virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18();
    virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24();
    virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29(); virtual void V30();
    virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35(); virtual void V36();
    virtual void V37(); virtual void V38(); virtual void V39(); virtual void V40(); virtual void V41(); virtual void V42();
    virtual void V43(); virtual void V44(); virtual void V45();
    virtual void* AsInterface(uint32_t id);                              // +0xb8
};

// An object the scenario places on the planet.
struct PlacedEntity {
    int        mId;                                                      // +0x000
    Vector3    mPosition;                                                // +0x004
    Quaternion mOrientation;                                             // +0x010
    char       mUnknown020[0x200];
    float      mHeight;                                                  // +0x220  over the surface
};

}  // namespace

struct ScenarioCursor {
    char    mUnknown00[0xc];
    void*   mpSelected;                                                  // +0x0c
    char    mUnknown10[0x5c];
    Vector3 mGrabOffset;                                                 // +0x6c  in the selected object's space
    float   mGrabRadius;                                                 // +0x78  of the sphere the object is dragged on
    char    mUnknown7c[0x10];
    int     mListeners;                                                  // +0x8c
};
struct EditorServices {
    char              mUnknown00[0x74];
    s00f3cf10::cSec3* mpScenario;                                        // +0x74
};
extern ScenarioCursor* gpScenarioCursor;                                 // 0x016c7b88
extern "C" EditorServices* gpGlobalUI;                                   // 0x016c7aa4

struct SnapOpt_s00b82470 {
    virtual void Method();                                               // vtable 0x0148b6e4
    bool mbSnap;
    SnapOpt_s00b82470() : mbSnap(true) {}
};

typedef Vector3* (__cdecl* RotateFn)(Vector3* out, const Vector3& v, const Quaternion& q);
typedef const Vector3* (__cdecl* SurfacePointFn)(Vector3* out, const Vector3* direction, bool includeObjects, int* surfaceKind, bool flag);

// The grabbed point relative to the selected object, in world space: 0x00efd8e0, which retail calls with both arguments
// in registers (a file-local function).
static __declspec(noinline) Vector3* GetGrabOffset(void* selected, Vector3* result)
{
    ISelectable* const object = (ISelectable*)FUN_00b18e00((VObj*)selected);
    PlacedEntity* const entity = (PlacedEntity*)GetEnt((XGet*)selected);
    const Quaternion& orientation = entity ? entity->mOrientation : object->GetOrientation();
    const Quaternion q(orientation);
    Vector3 rotated;
    const Vector3* const r = ((RotateFn)&mig59acb0::port59aed0::Rotate)(&rotated, gpScenarioCursor->mGrabOffset, q);
    result->x = r->x;
    result->y = r->y;
    result->z = r->z;
    return result;
}

// @ 0x00f015b0
// Moves the selected object to the point under the cursor.  An object that stands on the surface goes to the surface
// point the cursor's ray hits; one that is higher moves on a sphere around the planet and keeps its height.
void DragObjectToSurface()
{
    void* const selected = gpScenarioCursor->mpSelected;
    ISelectable* const object = (ISelectable*)FUN_00b18e00((VObj*)selected);
    PlacedEntity* const entity = (PlacedEntity*)GetEnt((XGet*)selected);
    Vector3 offset;
    GetGrabOffset(selected, &offset);

    SpinOut placement;
    placement.mField04 = 0;
    placement.mState = 1;
    placement.mValue = 0.0f;
    placement.mFlags2 = 0;
    placement.mFlags = 2;
    f00eed720((cNoun*)entity, (SpinOwner*)object, &placement);
    const bool includeObjects = ((placement.mFlags2 >> 4) & 1) != 0;

    Vector3 origin, direction;
    ((cSPApp*)SP::App())->GetViewer()->GetWorldRayFromCursor((cSPVector3*)&origin, (cSPVector3*)&direction);
    AddTo(offset, origin);
    const Vector3 from(offset);

    bool isAnimationTarget = false;
    SnapOpt_s00b82470 snap;
    void* const target = object != 0 ? object->AsInterface(kAnimationTargetType) : 0;
    if (target != 0)
        isAnimationTarget = true;

    Vector3 hit;
    {
        Vector3 objectHit, surfaceHit;
        SnapOpt_s00b82470* const options = isAnimationTarget ? &snap : 0;
        SP::cPlanetModel* const planet = SP::PlanetModel();
        if (includeObjects)
            hit = *(const Vector3*)((cPlanetModel_s00b82470*)planet)->ProjectOpt((Vec3_s00b82470*)&objectHit,
                (const Vec3_s00b82470*)&from, (const Vec3_s00b82470*)&direction, options);
        else
            hit = planet->WorldRayToSurfaceOrWaterPosition((const cSPVector3&)from, (const cSPVector3&)direction);
    }
    bool found;
    if (hit.x != gVectorZero.x || hit.y != gVectorZero.y || hit.z != gVectorZero.z)
        found = true;
    else
        found = false;

    if (kOnSurface >= fabsf(entity->mHeight)) {
        if (found) {
            Quaternion old(entity->mOrientation);
            Vector3 position(entity->mPosition);
            const cSPQuaternion turn = SP::QuaternionFromDirections(position, hit);
            cSPQuaternion rotation(Normalized(Value(turn * old)));
            position = hit;
            entity->mOrientation = rotation;
            entity->mPosition = position;
            f_00eec440((int*)entity);
            gpGlobalUI->mpScenario->FUN_00f3da90((char*)entity, 0);
            if (g_015acb40 != 0)
                FUN_00eee760(entity, (ListRange*)&gpScenarioCursor->mListeners);
        }
    } else {
        {
            float t;
            if (!ray_sphere((const Vec3_s00b82470*)&from, (const Vec3_s00b82470*)&direction, (const Vec3_s00b82470*)&gVectorZero,
                            gpScenarioCursor->mGrabRadius, &t))
                return;
            const Vector3 onSphere(direction * t + from);
            if (found) {
                const float distance = Length(hit - from) /
                    sqrtf(direction.y * direction.y + direction.z * direction.z + direction.x * direction.x);
                if (!(t > distance))
                    hit = onSphere;
            } else
                hit = onSphere;
        }
        {
            Quaternion old(entity->mOrientation);
            Vector3 position(entity->mPosition);
            {
                const cSPQuaternion turn = SP::QuaternionFromDirections(position, hit);
                cSPQuaternion rotation(Normalized(Value(turn * old)));
                position = hit;
                entity->mOrientation = rotation;
            }
            int surfaceKind;
            {
                Vector3 surface;
                entity->mPosition = *((SurfacePointFn)&f_00eec2b0)(&surface, &position, includeObjects, &surfaceKind, g_015acb40 == 0);
            }
            if (!(kOnSurface >= fabsf(entity->mHeight))) {
                Vector3 lift(entity->mPosition * (entity->mHeight / Length(entity->mPosition)));
                entity->mPosition += lift;
            }
        }
        f_00eec440((int*)entity);
        gpGlobalUI->mpScenario->FUN_00f3da90((char*)entity, 0);
        if (g_015acb40 != 0)
            FUN_00eee760(entity, (ListRange*)&gpScenarioCursor->mListeners);
    }
}
