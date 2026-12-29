// SP::cCreatureCameraDepends -- the creature's extents for the camera, and the constructor.
#include "game/types.h"
#include "cSPVector3.h"
#include "cSPBoundingBox.h"
#include "SP/cCreatureCameraDepends.h"
#include <float.h>

// Retail keeps the creature's scale at +0x3c and a pointer to its model record at +0x17c.
namespace {
struct tModelInfo_s00628100 { char pad0[0x364]; cSPVector3 mSize; };
struct cAnimatingCreature_s00628100 {
    char pad0[0x3c];
    float mScale;                       // +0x3c
    char pad40[0x17c - 0x40];
    tModelInfo_s00628100** mppModel;    // +0x17c
};
struct PlainVec_s00628100 { float x, y, z; };             // the box corners copied as plain structs
struct PlainBox_s00628100 { PlainVec_s00628100 mMin, mMax; };
inline PlainVec_s00628100 MakePlain_s00628100(float a, float b, float c)
{
    PlainVec_s00628100 r;
    r.x = a;
    r.y = b;
    r.z = c;
    return r;
}
inline cSPVector3 MakeVec_s00628100(float a, float b, float c)
{
    cSPVector3 r;
    r.x = a;
    r.y = b;
    r.z = c;
    return r;
}
inline cSPVector3 Scaled_s00628100(const cSPVector3& v, float s) { return MakeVec_s00628100(v.x * s, v.y * s, v.z * s); }
inline cSPVector3 Negated_s00628100(const cSPVector3& v) { return MakeVec_s00628100(-v.x, -v.y, -v.z); }
}

// @ 0x00628100
void SP::cCreatureCameraDepends::SetLocalExtents()
{
    const cAnimatingCreature_s00628100* creature = (const cAnimatingCreature_s00628100*)mAnimCreature;
    const float scale = creature->mScale;
    const cSPVector3& size = (*creature->mppModel)->mSize;
    const cSPVector3 extent = Scaled_s00628100(size, scale);
    const cSPVector3 half = Scaled_s00628100(extent, -0.5f);
    const cSPVector3 opposite = Negated_s00628100(half);
    cSPBoundingBox box;
    box.mMin.x = half.x;
    box.mMax.x = opposite.x;
    box.mMin.y = half.y;
    box.mMax.y = opposite.y;
    box.mMin.z = 0.0f;
    box.mMax.z = extent.z;
    mAvatar.mLocalExtents.mMax = box.mMax;
    mAvatar.mLocalExtents.mMin = box.mMin;
}

// @ 0x006281c0
SP::cCreatureCameraDepends::cCreatureCameraDepends()
{
    PlainBox_s00628100& ext = (PlainBox_s00628100&)mAvatar.mLocalExtents;
    ext.mMin = MakePlain_s00628100(FLT_MAX, FLT_MAX, FLT_MAX);
    ext.mMax = MakePlain_s00628100(-FLT_MAX, -FLT_MAX, -FLT_MAX);
    mAnimCreature = 0;
}
