// src/game/SPEditors/SPEditorAnimatedCreatureData.cpp -- migrated from slice(s) s0059acb0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorAnimatedCreatureData.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPEditorAnimatedCreatureData.h"
#include "SP/cAnimatingCreature.h"

#include <math.h>
#include "SP/Accessor.h"
#pragma intrinsic(sqrt)

extern "C" const float g_13f64b0;          // 5.0f, the target-position length limit (kept out of constant folding)
static const float g_13ec5b4 = 1000.0f;   // 1000.0f
extern "C" const float g_1465544 = 500.0f;   // 500.0f

namespace SP {
// Retail's view of the model-world picking interface (the dev header's slots differ from retail's).
struct RetailPickInfo {                       // 0x18 bytes
    uint32_t mIncludedGroups[2];              // +0x00 (a 64-bit group mask)
    uint32_t mExcludedGroups[2];              // +0x08
    void* mFilter;                            // +0x10
    unsigned char mLevel;                     // +0x14
    unsigned char mFlags;                     // +0x15
};
class RetailModelWorld {
 public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08();
    virtual void* FindFirstModelAlongLine(const cSPVector3& start, const cSPVector3& end, float* pFactor,
                                          cSPVector3* pPoint, cSPVector3* pNormal, RetailPickInfo& pick,
                                          int* pHitIndex, int* pHitIndex2);   // +0x24
};
class RetailModelManager {
 public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09();
    virtual uint32_t GetGroupFlag(uint32_t groupID, int create);   // +0x28
};
struct RetailAnimatingCreature {
    void SetShown(int shown);                  // @ 0x00a047d0
};
}  // namespace SP

// The vector arithmetic SetTargetPosition uses: passed and returned by value.
struct cTargetVector {
    float x, y, z;
    cTargetVector() {}
    cTargetVector(float fx, float fy, float fz) : x(fx), y(fy), z(fz) {}
    cTargetVector(const cTargetVector& v) : x(v.x), y(v.y), z(v.z) {}
};
static __forceinline cTargetVector& Vec(cSPVector3& v) { return (cTargetVector&)v; }
static __forceinline cTargetVector operator*(const cTargetVector& v, float scale) { return cTargetVector(v.x * scale, v.y * scale, v.z * scale); }
static __forceinline cTargetVector operator-(cTargetVector a, cTargetVector b) { a.x -= b.x; a.y -= b.y; a.z -= b.z; return a; }
static __forceinline float Length(const cTargetVector& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline cTargetVector Normalized(const cTargetVector& v) { return v * (1.0f / Length(v)); }

// The pick settings: every model of the included groups at level 4.
struct cGroundPick : SP::RetailPickInfo {
    __forceinline cGroundPick()
    {
        mIncludedGroups[0] = 0;
        mIncludedGroups[1] = 0;
        mExcludedGroups[0] = 0;
        mExcludedGroups[1] = 0;
        mFilter = 0;
        mFlags = 0;
        mLevel = 4;
    }
    __forceinline void IncludeGroup(uint32_t group)
    {
        if (group < 64)
            mIncludedGroups[group >> 5] |= 1 << (group & 31);
    }
};

// @ 0x0059b0f0
void SP::cSPEditorAnimatedCreatureData::SetTargetPosition(const cSPVector3* pos, bool updatePosition, bool groundClamp)
{
    Vec(mRawTargetPosition) = *(const cTargetVector*)pos;
    Vec(mTargetPosition) = *(const cTargetVector*)pos;

    // the target stays within 5 units of the origin
    if (Length(Vec(mTargetPosition)) > g_13f64b0) {
        const cTargetVector limited = Normalized(Vec(mTargetPosition)) * g_13f64b0;
        Vec(mTargetPosition).x = limited.x;
        Vec(mTargetPosition).y = limited.y;
        Vec(mTargetPosition).z = limited.z;
    }
    if (groundClamp)
        Vec(mTargetPosition).z = 0.0f;

    if (updatePosition) {
        Vec(mAnimatingCreature.mpObject->mPosition) = Vec(mTargetPosition);
        Vec(mActualPosition) = Vec(mTargetPosition);

        if (groundClamp) {
            // drop the creature onto the ground below it
            cTargetVector start(mAnimatingCreature.mpObject->mPosition.x, mAnimatingCreature.mpObject->mPosition.y, g_1465544);
            cGroundPick pick;
            pick.IncludeGroup(((RetailModelManager*)SP::ModelManager())->GetGroupFlag(0x26f3933, 0));
            cTargetVector hit;
            const cTargetVector end = start - cTargetVector(0.0f, 0.0f, g_13ec5b4);
            if (((RetailModelWorld*)mModelWorld)->FindFirstModelAlongLine((const cSPVector3&)start, (const cSPVector3&)end, 0, (cSPVector3*)&hit, 0, pick, 0, 0))
                mAnimatingCreature.mpObject->mPosition.z = hit.z;
        }
        ((RetailAnimatingCreature*)mAnimatingCreature.mpObject)->SetShown(1);
    }
}
