// src/game/SPGonzago/CitizenToolSlot.cpp -- how a citizen takes its place at one of the tribe's things.
// Object file: SPGonzago/SPCreatureCitizen.obj.  In a file of its own because cActionCircleMap::FindOrAdd must only be
// declared here: _at_00c20000.cpp defines it, and there the compiler takes the key's address to be kept.

#include "game/types.h"
#include <math.h>
#include "cSPVector3.h"
#include "SP/cActionCircle.h"
#include "SP/cSpatialObject.h"
#define STANDIN_CTRIBE_RESERVETOOLSLOT
#define STANDIN_CSPCREATUREBASE_FACING
#include "SPGonzago/StandInCallees.h"

namespace {

struct Vector {
    float x, y, z;
    __forceinline Vector() {}
    __forceinline Vector(float px, float py, float pz) : x(px), y(py), z(pz) {}
    __forceinline Vector(const Vector& v) : x(v.x), y(v.y), z(v.z) {}
    __forceinline Vector(const cSPVector3& v) : x(v.x), y(v.y), z(v.z) {}
    __forceinline Vector& operator*=(float s)
    {
        x *= s;
        y *= s;
        z *= s;
        return *this;
    }
};
__forceinline Vector operator+(const Vector& a, const Vector& b) { return Vector(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline Vector operator-(const Vector& a, const Vector& b) { return Vector(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline Vector operator*(const Vector& v, float s) { return Vector(v.x * s, v.y * s, v.z * s); }
__forceinline Vector operator-(Vector v)
{
    v.x = -v.x;
    v.y = -v.y;
    v.z = -v.z;
    return v;
}
__forceinline float LengthSquared(const Vector& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
__forceinline void Normalize(Vector& v) { v *= 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-08f); }
__forceinline Vector Normalized(Vector v)
{
    Normalize(v);
    return v;
}
__forceinline Vector Opposite(const Vector& v)
{
    Vector result = -v;
    return result;
}

const int kGatherMode = 2;

}

extern "C" float gGroupMaxSpeed;                // 0x0157206c, 0.6f
namespace SP { extern float kPartyWalkSpeedA; }  // 0x01572070, 0.4f
class cActionCircle;
struct cActionCircleMap { __declspec(noalias) cActionCircle* FindOrAdd(int* type); };   // _at_00c20000.cpp, 0x00c27d20

// The part of SP::cTribe that is used here.
struct cSlotTribe : SP::cTribe_s00c9_82a0 {
    char             mUnknown000[0x394];
    cActionCircleMap mActionCircles;            // +0x394
    __forceinline SP::cActionCircle* GetActionCircle(int type) { return (SP::cActionCircle*)mActionCircles.FindOrAdd(&type); }
};
struct cTribeOwnedNoun {
    char        mUnknown000[0x10c];
    cSlotTribe* mpTribe;                        // +0x10c
};
class cCreatureCitizen {
public:
    int ReserveSlotAt(cTribeOwnedNoun* noun);   // 0x00c27dd0

private:
    SP::cSpatialObject* AsSpatialObject() { return (SP::cSpatialObject*)mSpatialObject; }
    char mUnknown000[0xc0];
    char mSpatialObject[4];                     // +0x0c0
};

// @ 0x00c27dd0
// Reserves a place at the action circle of the noun's tribe and walks there, but only to the edge of the circle when
// that is nearer its centre than the place. Returns the place's index, negative when there is none.
int cCreatureCitizen::ReserveSlotAt(cTribeOwnedNoun* noun)
{
    int index = -1;
    const Vector* const slot = (const Vector*)noun->mpTribe->ReserveToolSlot(0xd, &index, (SP::cGameData_s00c9_82a0*)this);
    if (index >= 0) {
        const SP::cActionCircle* const circle = noun->mpTribe->GetActionCircle(0xd);
        const float size = AsSpatialObject()->SpatialSlot29();
        const Vector center = (const Vector&)circle->mCenter;
        const Vector offset = *slot - center;
        const Vector direction = Normalized(offset);
        const float reach = SP::kPartyWalkSpeedA + (circle->mRadius + size);
        Vector target = direction * reach + center;
        if (LengthSquared(*slot - center) > LengthSquared(target - center))
            target = *slot;
        ((cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAndFacingAtSpeed((void*)kGatherMode, (Vec3f*)&target,
            (Vec3f*)&(const Vector&)Opposite(direction), SP::kPartyWalkSpeedA, gGroupMaxSpeed);
    }
    return index;
}
