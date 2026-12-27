// SP::cPlanet::GetPtolemaicPosition -- the planet's position in the active planet's space.
#include "game/types.h"
#include "SP/cPlanet.h"
#include "SP/MathUtilities.h"
#include "cSPTransform.h"
#include "cSPQuaternion.h"

namespace SP { void* GetActivePlanet(); }   // 0x01021260
extern uint32_t gZeroVec3[3];                             // 0x01693efc
extern float g_01578c18;                                    // 0x01578c18 kScale
extern rw::math::fpu::Matrix33Template<float, 0> g_016944bc;   // 0x016944bc identity

// Retail has both of these as header inlines, so the compiler sees that neither keeps the pointer it is given.
template <>
__declspec(noinline) inline rw::math::fpu::Matrix33Template<float, 0>&
rw::math::fpu::Matrix33Template<float, 0>::Assign(const Matrix33Template<float, 0>& m)
{
    xAxis = m.xAxis;
    yAxis = m.yAxis;
    zAxis = m.zAxis;
    return *this;
}
__declspec(noinline) inline void cSPTransform::BackTransformPoint(cSPVector3& p) const
{
    p.x -= mTranslation.x;
    p.y -= mTranslation.y;
    p.z -= mTranslation.z;
    if (mScale != 1.0f) {
        float inv = 1.0f / mScale;
        p.x *= inv;
        p.y *= inv;
        p.z *= inv;
    }
    if (mFlags & kHasRotation) {
        const float* r = &mRotation.xAxis.x;
        float x = r[0] * p.x + r[1] * p.y + r[2] * p.z;
        float y = r[3] * p.x + r[4] * p.y + r[5] * p.z;
        float z = r[6] * p.x + r[7] * p.y + r[8] * p.z;
        p.x = x;
        p.y = y;
        p.z = z;
    }
}

// The transform's members, filled in place: retail does not call the cSPTransform or cSPMatrix3 constructors here.
struct PlanetFrame_s00c71bf0 {
    unsigned short mFlags;                                  // +0x00
    unsigned short mModificationCount;                      // +0x02
    rw::math::fpu::Vector3Template<float, 0> mTranslation;  // +0x04
    float mScale;                                           // +0x10
    rw::math::fpu::Matrix33Template<float, 0> mRotation;    // +0x14
};

// @ 0x00c71bf0
cSPVector3 SP::cPlanet::GetPtolemaicPosition() const
{
    const cPlanet* active = (const cPlanet*)GetActivePlanet();
    if (active == this)
        return cSPVector3(*(const float*)&gZeroVec3[0], *(const float*)&gZeroVec3[1], *(const float*)&gZeroVec3[2]);

    PlanetFrame_s00c71bf0 frame;
    frame.mFlags = 0;
    frame.mModificationCount = 0;
    frame.mRotation.Assign(g_016944bc);
    cSPTransform& transform = (cSPTransform&)frame;

    rw::math::fpu::Matrix33Template<float, 0> scratch;
    transform.SetRotation(*(const cSPMatrix3*)Matrix3FromQuaternion(&scratch, active->GetOrientation()));
    transform.SetScale(g_01578c18);
    transform.SetTranslation(active->GetPosition());

    cSPVector3 pt = GetPosition();
    transform.BackTransformPoint(pt);
    return pt;
}
