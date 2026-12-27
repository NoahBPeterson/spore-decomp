// src/game/SPEngine/SPAppOfflineEffectUtilities.cpp -- migrated from slice(s) s007da2d0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPAppOfflineEffectUtilities.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Stopwatch.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cIEffectsWorld.h"
extern EA::Random::RandomLinearCongruential sRandom;
using EA::Random::RandomLinearCongruential;

// ---- items of slice s007da2d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s007da2d0 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// The retail vtable of cIEffectsWorld has one slot less before these than cIEffectsWorld.h
// (the dev build's): the three calls below are SetState, KillAllEffects and ResetState by position.
struct cEffectsWorldView_s007dad80 {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void SetState(int state);                                      // +0x0c
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void KillAllEffects();                                         // +0x34
    virtual void v14(); virtual void v15();
    virtual void ResetState();                                             // +0x40
};

// @ 0x007dad80
// The world effects are run in off screen, made on first use.
namespace SP {
EA::Swarm::cIEffectsWorld* GetOfflineWorld(EA::Swarm::cIEffectsManager* manager)
{
    EA::Swarm::cIEffectsWorld* world = manager->World(0x264fc2b);
    if (!world) {
        world = manager->CreateWorld(0x264fc2b, "OfflineEffects");
        ((cEffectsWorldView_s007dad80*)world)->SetState(4);
    }
    ((cEffectsWorldView_s007dad80*)world)->KillAllEffects();
    ((cEffectsWorldView_s007dad80*)world)->ResetState();
    return world;
}
}  // namespace SP

// @ 0x007dade0
namespace SP {
void SetEffectSeed(unsigned int seed)
{
    if (seed == 0 || seed == -1)
        seed = 0xdeadbeef;
    sRandom.SetSeed(seed);
    sRandom.RandomUint32Uniform();
    sRandom.RandomUint32Uniform();
    sRandom.RandomUint32Uniform();
}
}  // namespace SP
