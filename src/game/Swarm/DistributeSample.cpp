// src/game/Swarm/DistributeSample.cpp -- EA::Swarm::cDistributeSampleStorage.
// It is in its own file because its callers in DistributeEffect.cpp were compiled without seeing its body.
#include <new>
#include "game/types.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Swarm/cDistributeEffect.h"

namespace EA { namespace Swarm {
cDistributeSample* cDistributeSampleStorage::Construct(const cTransform& tf, int number)
{
    return ::new (static_cast<void*>(mRaw)) cDistributeSample(tf, number);
}
}}  // namespace EA::Swarm
