// src/game/SPEngine/SPAppOfflineEffectUtilities.cpp -- migrated from slice(s) s007da2d0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPAppOfflineEffectUtilities.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Stopwatch.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Swarm/cTransform.h"
extern EA::Random::RandomLinearCongruential sRandom;
using EA::Random::RandomLinearCongruential;

// ---- items of slice s007da2d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s007da2d0 end

// unnamed retail callees and globals that name local stubs (address in the comment)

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
