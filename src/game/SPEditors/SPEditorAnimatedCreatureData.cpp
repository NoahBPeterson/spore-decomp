// src/game/SPEditors/SPEditorAnimatedCreatureData.cpp -- migrated from slice(s) s0059acb0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorAnimatedCreatureData.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPEditorAnimatedCreatureData.h"
#include "SP/cAnimatingCreature.h"

#include <math.h>
#pragma intrinsic(sqrt)

extern "C" const float g_13f64b0 = 5.0f;   // 5.0f, the target-position length limit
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
RetailModelManager* RetailGetModelManager();   // @ 0x0067dd80
struct RetailAnimatingCreature {
    void SetShown(int shown);                  // @ 0x00a047d0
};
}  // namespace SP

#pragma float_control(precise, off, push)
static inline float VectorLength(const cSPVector3& v)
{
    return (float)sqrt((double)(v.x * v.x + v.y * v.y + v.z * v.z));
}
// @ 0x0059b0f0
void SP::cSPEditorAnimatedCreatureData::SetTargetPosition(const cSPVector3* pos, bool updatePosition, bool groundClamp)
{
    mRawTargetPosition = *pos;
    mTargetPosition = *pos;

    if (VectorLength(mTargetPosition) > g_13f64b0) {
        float inv = 1.0f / VectorLength(mTargetPosition);
        float ux = mTargetPosition.x * inv;
        float uy = mTargetPosition.y * inv;
        float uz = mTargetPosition.z * inv;
        mTargetPosition.x = ux * g_13f64b0;
        mTargetPosition.y = uy * g_13f64b0;
        mTargetPosition.z = uz * g_13f64b0;
    }

    if (groundClamp)
        mTargetPosition.z = 0.0f;

    if (updatePosition) {
        cAnimatingCreature* creature = mAnimatingCreature.mpObject;
        creature->mPosition = mTargetPosition;
        mActualPosition = mTargetPosition;

        if (groundClamp) {
            cSPVector3 start(creature->mPosition.x, creature->mPosition.y, g_1465544);
            RetailPickInfo pick;
            pick.mIncludedGroups[0] = pick.mIncludedGroups[1] = 0;
            pick.mExcludedGroups[0] = pick.mExcludedGroups[1] = 0;
            pick.mFilter = 0;
            pick.mLevel = 4;
            pick.mFlags = 0;
            uint32_t group = RetailGetModelManager()->GetGroupFlag(0x26f3933, 0);
            if (group < 64)
                pick.mIncludedGroups[group >> 5] |= 1u << (group & 31);
            cSPVector3 end(start.x, start.y, start.z - g_13ec5b4);
            cSPVector3 hit;
            if (((RetailModelWorld*)mModelWorld)->FindFirstModelAlongLine(start, end, 0, &hit, 0, pick, 0, 0))
                creature->mPosition.z = hit.z;
        }
        ((RetailAnimatingCreature*)creature)->SetShown(1);
    }
}
#pragma float_control(pop)
