// SP::sCellOrientToward (SPGonzago/SPCellGame.obj): turns a cell toward its desired orientation at a rate.
#include "types.h"
#include "game/types.h"
#include <math.h>
#include "SP/cSPCell.h"
#include "cSPVector3.h"
#include "cSPQuaternion.h"
#include "SP/MathHelpers.h"
#include "rw/math/fpu/VectorTemplates.h"

typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
typedef rw::math::fpu::Matrix33Template<float, 0> RwMatrix3;

extern "C" Quaternion* __cdecl FUN_007dcb00(Quaternion* out, const Quaternion* a, const Quaternion* b) throw(...);  // 0x007dcb00, a * b
namespace SP { void sCellSetOrientation(cSPCell& cell, const cSPQuaternion& orient); }                               // 0x00e5e850
extern float gAngleUnit;                   // 0x015a7c24  pi
extern float gCellTwoPi;                   // 0x016b3dd0

// cSPQuaternion's constructors are out of line in its header; retail inlines them here.
struct TurnQuaternion : Quaternion {
    TurnQuaternion() {}
    TurnQuaternion(const TurnQuaternion& q) { x = q.x; y = q.y; z = q.z; w = q.w; }
    TurnQuaternion(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
    TurnQuaternion(const RwVector3& v, float aw) { x = v.x; y = v.y; z = v.z; w = aw; }
};

static inline cSPVector3 Scale(const RwVector3& v, const float& s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static inline cSPVector3 Add(const RwVector3& a, const RwVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline cSPVector3 Cross(const RwVector3& a, const RwVector3& b)
{
    return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
static inline float Dot(const RwVector3& a, const RwVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
__forceinline void AddInto(cSPVector3& r, const RwVector3& a, const RwVector3& b) { r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; }
__forceinline TurnQuaternion Multiply(const TurnQuaternion& a, const TurnQuaternion& b)
{
    TurnQuaternion r;
    const cSPVector3 av(a.x, a.y, a.z);
    const cSPVector3 bv(b.x, b.y, b.z);
    AddInto(*(cSPVector3*)&r, Add(Scale(bv, a.w), Scale(av, b.w)), Cross(av, bv));
    r.w = a.w * b.w - Dot(av, bv);
    return r;
}
__forceinline TurnQuaternion Conjugate(const Quaternion& q) { return TurnQuaternion(-q.x, -q.y, -q.z, q.w); }
__forceinline void Assign(TurnQuaternion& q, const Quaternion& o) { q.x = o.x; q.y = o.y; q.z = o.z; q.w = o.w; }
__forceinline void AssignTurn(TurnQuaternion& q, const TurnQuaternion& o) { q.x = o.x; q.y = o.y; q.z = o.z; q.w = o.w; }
__forceinline void ScaleBy(TurnQuaternion& q, float s)
{
    const float x = q.x * s, y = q.y * s, z = q.z * s, w = q.w * s;
    q.x = x;
    q.y = y;
    q.z = z;
    q.w = w;
}
__forceinline cSPVector3 ScaledCopy(cSPVector3 v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
__forceinline cSPVector3 ScaledAxis(RwVector3 v, float s) { return cSPVector3(s * v.x, v.y * s, v.z * s); }
__forceinline TurnQuaternion FromAxisHalfAngle(const cSPVector3& axis, float half) { return TurnQuaternion(ScaledAxis(axis, sinf(half)), cosf(half)); }
__forceinline float TurnAngle(float w)
{
    float angle = acosf(w) * 2.0f;
    if (angle > gAngleUnit)
        angle -= gCellTwoPi;
    return angle;
}
// Whether the step covers what is left of the turn.
__forceinline bool Reached(const TurnQuaternion& turn, float lengthSquared, float step)
{
    return 1.52587890625e-05f > lengthSquared || step > fabsf(TurnAngle(turn.w));
}

// @ 0x00e61e20
void sCellOrientToward(SP::cSPCell& cell, float rate, float time)
{
    TurnQuaternion current;
    {
        Quaternion rotation;
        const Quaternion* __restrict r = rw::math::fpu::QuaternionFromMatrix33<float, 0>(&rotation, &cell.mTransform.mRotation, 0.0f);
        current.x = r->x;
        current.y = r->y;
        current.z = r->z;
        current.w = r->w;
    }
    TurnQuaternion delta;
    AssignTurn(delta, Multiply(current, Conjugate(cell.mDesiredOrientation)));
    if (delta.w < 0.0f)
        ScaleBy(delta, -1.0f);
    const float lengthSquared = Dot(*(const RwVector3*)&delta, *(const RwVector3*)&delta);
    if (Reached(delta, lengthSquared, rate * time)) {
        SP::sCellSetOrientation(cell, cell.mDesiredOrientation);
    } else {
        const cSPVector3 axis(ScaledCopy(*(const cSPVector3*)&delta, 1.0f / sqrtf(lengthSquared)));
        const TurnQuaternion turn(FromAxisHalfAngle(axis, rate * time * -0.5f));
        Quaternion product;
        Assign(current, *FUN_007dcb00(&product, (const Quaternion*)&current, (const Quaternion*)&turn));
        SP::sCellSetOrientation(cell, *(const cSPQuaternion*)&current);
    }
}
