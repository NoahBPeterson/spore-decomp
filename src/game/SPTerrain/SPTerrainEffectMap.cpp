// src/game/SPTerrain/SPTerrainEffectMap.cpp -- split out of _at_00f60000.cpp. File name from evidence: dev build: cTerrainEffectMapNormal is in SPTerrain/SPTerrainEffectMap.obj (4 of 4 methods).
// Object file: SPTerrain/SPTerrainEffectMap.obj.  Types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/RefCountTemplate.h"
#include "EA/Swarm/cIMap.h"
#include "SP/cTerrainMapBase.h"
#include "SP/cTerrainMapSet.h"
#include "SP/tMapType.h"

struct cTerrainEffectMapNormal : public EA::Swarm::cIMap, public EA::RefCountTemplate<int> {
    SP::cTerrainMapSet* mpMapSet;    // +0x0c

    int GetCountShort();             // 0x00f6efa0
    int GetCountSum();               // 0x00f6f190
};

// @ 0x00f6efa0
int cTerrainEffectMapNormal::GetCountShort()
{
    SP::cTerrainMapBase* map = mpMapSet->mMaps[SP::kMapNormalizedHeight];
    if (map)
        return map->mModCount;
    return 0;
}

// @ 0x00f6f190
int cTerrainEffectMapNormal::GetCountSum()
{
    SP::cTerrainMapBase* a = mpMapSet->mMaps[SP::kMapNormalizedHeight];
    SP::cTerrainMapBase* b = mpMapSet->mMaps[SP::kMapControl];
    if (b != 0 && a != 0)
        return b->mModCount + a->mModCount;
    return 0;
}
