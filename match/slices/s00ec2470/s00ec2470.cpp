// The start of a behaviour: clear the running animation, pick a random delay and stop the creature.
#include "types.h"

namespace EA { namespace Random {
class RandomLinearCongruential {
public:
    double RandomDoubleUniform();                        // 0x009360d0
    unsigned int mnSeed;
};
} }
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760

// The part of a creature at +0xc0, as far as this behaviour calls it.
struct cCreatureLocomotion_s00ec2470 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4();
    virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4();
    virtual void vd8(); virtual void vdc(); virtual void ve0(); virtual void ve4(); virtual void ve8();
    virtual void StopMovement();                         // +0xec
};
struct cCreature_s00ec2470 {
    char mUnused00[0xc0];
    cCreatureLocomotion_s00ec2470 mLocomotion;           // +0xc0
};
struct cBehaviorTimer_s00ec2470 {
    float mfTime;
    void* mpAnimation;
};

// @ 0x00ec2470
bool __cdecl FUN_00ec2470(cCreature_s00ec2470* pCreature, int, int, int, int, cBehaviorTimer_s00ec2470* pTimer)
{
    if (pTimer)
        pTimer->mpAnimation = 0;
    double fTime = (SP::sMathRandom.RandomDoubleUniform() + 1.0) * 1.5;
    if (fTime >= 3.0)
        fTime = 3.0;
    else if (fTime < 1.5)
        fTime = 1.5;
    pTimer->mfTime = (float)fTime;
    pCreature->mLocomotion.StopMovement();
    return true;
}
