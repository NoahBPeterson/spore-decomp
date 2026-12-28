// SP::sUpdatePoisonReleaseEffect (dev PDB name and parameters; SPGonzago/SPCellGame.obj). Keeps one effect at each part of
// a cell that releases poison: makes the missing ones, puts them all where their part meets its target, and lets the ones
// that are no longer needed go.

#include "cSPVector3.h"
#include "cSPTransform.h"
#include "EA/AutoRefCount.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cTransform.h"

extern rw::math::fpu::Vector3Template<float, 0> gCellWorldCenter;   // 0x016b3c28
extern char gCellIdentityRotation[36];                             // 0x016b3dac
extern const float g_kKeyboardAccelTime;                           // 0x01485ac0 (0.7f, shared by the linker)

typedef rw::math::fpu::Matrix33Template<float, 0> PoisonMatrix;
// cSPTransform's layout with the constructor as this function inlines it.
struct PoisonTransform {
    unsigned short mFlags;
    unsigned short mModificationCount;
    cSPVector3     mTranslation;
    float          mScale;
    PoisonMatrix   mRotation;

    __forceinline PoisonTransform() : mFlags(0), mModificationCount(0), mTranslation(gCellWorldCenter), mScale(1.0f)
    {
        const PoisonMatrix& identity = *(const PoisonMatrix*)gCellIdentityRotation;
        mRotation.xAxis = cSPVector3(identity.xAxis);
        mRotation.yAxis = cSPVector3(identity.yAxis);
        mRotation.zAxis = cSPVector3(identity.zAxis);
    }
};

struct SpUIntVector { void DoInsertValue(unsigned int* position, const unsigned int& value); };   // 0x004558a0
struct PoisonEffects {                                             // eastl::vector<EA::Swarm::cIVisualEffect*>
    EA::Swarm::cIVisualEffect** mpBegin;
    EA::Swarm::cIVisualEffect** mpEnd;
    EA::Swarm::cIVisualEffect** mpCapacity;
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    __forceinline void push_back(EA::Swarm::cIVisualEffect* const& effect)
    {
        if (mpEnd < mpCapacity) {
            EA::Swarm::cIVisualEffect** const entry = mpEnd++;
            if (entry)
                *entry = effect;
        } else
            ((SpUIntVector*)this)->DoInsertValue((unsigned int*)mpEnd, (const unsigned int&)effect);
    }
};
struct PoisonParts {                                               // the part of the cell's definition used here
    char pad0000[0x1274];
    int  mNumPoisonParts;                                          // +0x1274
    int  mPoisonParts[1];                                          // +0x1278
};

struct CellKey { int a, b, c; };
int FUN_00e679e0(CellKey key);                                     // 0x00e679e0, the definition of a cell
struct Obj_00e5afc0;
unsigned char FUN_00e5afc0(Obj_00e5afc0* cell);                    // 0x00e5afc0
struct cSPTransform_s00e6_7890;
void FUN_00e68000(int cell, int part, cSPTransform_s00e6_7890* transform);   // 0x00e68000, where a part is
extern "C" void FUN_00e65a00(int* effect);                         // 0x00e65a00, fades an effect out and forgets it
struct cIVisualEffect_s00e7_3f60;
struct cCell_s00e7_3f60;
struct cSPTransform_s00e7_3f60;
struct cIEffectsWorld;

namespace SP {
struct IEffectsT_s00628450;
void CreateEffectSafe(IEffectsT_s00628450* world, unsigned int effectId, int instance, int out);   // 0x00628450
void sPartIntersectTarget(EA::Swarm::cIVisualEffect* effect, const cSPTransform* part, const EA::Swarm::cTransform* target);   // 0x00e63480
void sUpdatePoisonReleaseEffect(cIEffectsWorld* world, cIVisualEffect_s00e7_3f60** ppEffect, cCell_s00e7_3f60* cell,
                                const EA::ResourceMan::Key* key, const cSPTransform_s00e7_3f60* visualTransform, int level,
                                bool isReleasing, bool isStarting, bool isAvatar);
}

static __forceinline void CreatePoisonEffect(cIEffectsWorld* world, unsigned int id, EA::AutoRefCount<EA::Swarm::cIVisualEffect>& effect)
{
    SP::CreateEffectSafe((SP::IEffectsT_s00628450*)world, id, 0, (int)effect.AsPPTypeParam());
}

// @ 0x00e6bf30
void SP::sUpdatePoisonReleaseEffect(cIEffectsWorld* world, cIVisualEffect_s00e7_3f60** ppEffect, cCell_s00e7_3f60* cell,
                                    const EA::ResourceMan::Key* key, const cSPTransform_s00e7_3f60* visualTransform, int level,
                                    bool isReleasing, bool isStarting, bool isAvatar)
{
    PoisonEffects* const effects = (PoisonEffects*)ppEffect;
    unsigned int numUsed = 0;
    if (isReleasing) {
        const PoisonParts* const parts = (const PoisonParts*)FUN_00e679e0(*(const CellKey*)key);
        for (int i = 0; i < parts->mNumPoisonParts; ++i) {
            const int part = parts->mPoisonParts[i];
            EA::AutoRefCount<EA::Swarm::cIVisualEffect> effect;
            if (numUsed >= effects->size()) {
                if (isStarting)
                    CreatePoisonEffect(world, 0x54c94a74, effect);
                if (isAvatar) {
                    switch (level) {
                    case 1: CreatePoisonEffect(world, 0xf8eb2d4d, effect); break;
                    case 2: CreatePoisonEffect(world, 0x71877630, effect); break;
                    case 3: CreatePoisonEffect(world, 0xa3572f53, effect); break;
                    }
                } else {
                    CreatePoisonEffect(world, 0x9cfd5e8a, effect);
                    if (FUN_00e5afc0((Obj_00e5afc0*)cell))
                        effect->SetFloatParams(EA::Swarm::cIVisualEffect::kParamTransparency, &g_kKeyboardAccelTime, 1);
                }
                effect->Start(EA::Swarm::cIVisualEffect::kHardTransition);
                effect->AddRef();
                effects->push_back(effect.get());
            } else
                effect = effects->mpBegin[numUsed];

            PoisonTransform target;
            FUN_00e68000((int)cell, part, (cSPTransform_s00e6_7890*)&target);
            cSPVector3 position(target.mTranslation);
            position.z += numUsed * 0.1f;
            ((cSPTransform&)target).SetTranslation(position);
            SP::sPartIntersectTarget(effect, (const cSPTransform*)visualTransform, (const EA::Swarm::cTransform*)&target);
            ++numUsed;
        }
    }
    for (int i = (int)effects->size() - 1; i >= (int)numUsed; --i) {
        FUN_00e65a00((int*)&effects->mpBegin[i]);
        --effects->mpEnd;
    }
}
