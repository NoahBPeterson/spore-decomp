// Hand-written (not generated): the retail view of the object behind retail global 0x016dda8c (the dev build's
// SP::cSPLivingUniverse owns GetPlayerEmpire / GetPlayerEmpireID), only the members retail code reads.
#ifndef GAME_SP_CSPLIVINGUNIVERSE_H
#define GAME_SP_CSPLIVINGUNIVERSE_H

#include "EA/AutoRefCount.h"
#include "SP/cEmpire.h"

namespace SP {
class cPlanetRecord;
class cStar;

#pragma pack(push, 1)
class cSPLivingUniverse {
 public:
  static cStar* GetActiveStar();                               // 0x01021230
  static cPlanetRecord* GetPlayerHomePlanet();                 // 0x01021370

  unsigned char mUnknown_0x000_0x08[0x08];                     // 0x000
  unsigned int mActiveStarID;                                  // 0x008 exact:s01021230
  unsigned char mUnknown_0x00c_0x10[0x04];                     // 0x00c
  int mUniverseContext;                                        // 0x010 exact:s01021080
  unsigned char mUnknown_0x014_0x18[0x04];                     // 0x014
  unsigned int mPlayerEmpireID;                                // 0x018 exact:s01021090
  EA::AutoRefCount<SP::cEmpire> mpPlayerEmpire;                // 0x01c exact:s01021300
};
#pragma pack(pop)

}  // namespace SP

#endif  // GAME_SP_CSPLIVINGUNIVERSE_H
