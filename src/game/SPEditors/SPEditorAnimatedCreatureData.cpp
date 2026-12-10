// src/game/SPEditors/SPEditorAnimatedCreatureData.cpp -- migrated from slice(s) s0059acb0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorAnimatedCreatureData.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPEditorAnimatedCreatureData.h"
#include "SP/cAnimatingCreature.h"

#include "eastl/bitset.h"
#include <math.h>
#pragma intrinsic(sqrt)

namespace SP {
// Retail's view of the model-world picking interface (the dev header's slots differ from retail's).
struct RetailPickInfo {                       // 0x18 bytes
    eastl::bitset<64> mIncludedGroups;        // +0x00
    eastl::bitset<64> mExcludedGroups;        // +0x08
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

static inline float VectorLength(const cSPVector3& v)
{
    return (float)sqrt((double)(v.x * v.x + v.y * v.y + v.z * v.z));
}
// @ 0x0059b0f0
void SP::cSPEditorAnimatedCreatureData::SetTargetPosition(const cSPVector3* pos, bool updatePosition, bool groundClamp)
{
    mRawTargetPosition = *pos;
    mTargetPosition = *pos;

    if (VectorLength(mTargetPosition) > 5.0f) {
        float inv = 1.0f / VectorLength(mTargetPosition);
        float ux = mTargetPosition.x * inv;
        float uy = mTargetPosition.y * inv;
        float uz = mTargetPosition.z * inv;
        mTargetPosition.x = ux * 5.0f;
        mTargetPosition.y = uy * 5.0f;
        mTargetPosition.z = uz * 5.0f;
    }

    if (groundClamp)
        mTargetPosition.z = 0.0f;

    if (updatePosition) {
        cAnimatingCreature* creature = mAnimatingCreature.mpObject;
        creature->mPosition = mTargetPosition;
        mActualPosition = mTargetPosition;

        if (groundClamp) {
            cSPVector3 start(creature->mPosition.x, creature->mPosition.y, 500.0f);
            RetailPickInfo pick;
            pick.mIncludedGroups = eastl::bitset<64>();
            pick.mExcludedGroups = eastl::bitset<64>();
            pick.mFilter = 0;
            pick.mLevel = 4;
            pick.mFlags = 0;
            uint32_t group = RetailGetModelManager()->GetGroupFlag(0x26f3933, 0);
            pick.mIncludedGroups.set(group);
            cSPVector3 end(start.x, start.y, start.z - 1000.0f);
            cSPVector3 hit;
            if (((RetailModelWorld*)mModelWorld)->FindFirstModelAlongLine(start, end, 0, &hit, 0, pick, 0, 0))
                creature->mPosition.z = hit.z;
        }
        ((RetailAnimatingCreature*)creature)->SetShown(1);
    }
}
