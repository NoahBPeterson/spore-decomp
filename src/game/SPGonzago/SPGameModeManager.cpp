// src/game/SPGonzago/SPGameModeManager.cpp -- split out of _at_00b70000.cpp. File name from evidence: dev build: cGameModeManager is in SPGonzago/SPGameModeManager.obj (16 of 16 methods).
// Object file: SPGonzago/_at_00b70000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char kEastlAllocFile[];

#include "game/types.h"
#include "SP/cGameNounManager.h"
#include "SP/cVarListSerializer.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cHierGrid.h"
#include "SP/cIGonzagoSubsystem.h"
#include "EA/Variant.h"
#include "SP/cPropertyList.h"
#include "EA/Swarm/cTransform.h"
#include <math.h>
#include "SP/cGameData.h"
#include "SP/cEmpire.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cPlanetModel.h"
#include <string.h>
#include <intrin.h>
#include "SP/cDefaultBeamProjectile.h"
#include "SP/cSPSpaceToolData.h"
#include "SP/cViewer.h"
#include "SP/cIModelWorld.h"
#include "SP/cModelManager.h"
#include "SP/cSpatialObject.h"
#include <emmintrin.h>

// ---- items of slice s00b71a60 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cGameModeManager {
    char     mPad00[0x88];
    uint32_t mField88;               // +0x88
    uint32_t GetScriptId();          // 0x00b72320
};
// ---- items of slice s00b71a60 end

// @ 0x00b72320
uint32_t cGameModeManager::GetScriptId()
{
    switch (mField88) {
    case 0:  return 0x3a8be428;
    case 1:  return 0x029c388a;
    case 2:  return 0x6d60a1cc;
    default: return 0;
    }
}
