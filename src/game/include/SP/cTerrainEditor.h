// Hand-written (not generated): the retail view of SP::cTerrainEditor, only the members that retail code reads.
// Dev layout (work/devbuild/types.json): bases IHandlerRC + cILayer, then mAutoHandler ... mpTerrainSphere; retail
// puts mpTerrainSphere at +0x74 (byte-exact 0x00f67d90), so everything before it is kept as filler here.
#ifndef GAME_SP_CTERRAINEDITOR_H
#define GAME_SP_CTERRAINEDITOR_H

#include "EA/AutoRefCount.h"

namespace SP {

class cTerrainSphere;
class cPropertyList;

#pragma pack(push, 1)
class cTerrainEditor {
 public:
  SP::cTerrainSphere * GetCurrentTerrainSphere();                        // 0x00f67d90

 public:  // data (retail offsets)
  unsigned char mUnknown_0x000_0x74[0x74];                     // 0x000 bases and the render-target arrays (dev mAutoHandler .. mHeightRTPingRectID)
  EA::AutoRefCount<SP::cTerrainSphere> mpTerrainSphere;        // 0x074 (dev 0x07c) exact:s00f67d90
  unsigned char mUnknown_0x078_0x1c8[0x150];                   // 0x078 retail-only members after the sphere pointer
  SP::cPropertyList * mpLightingProps;                         // 0x1c8 read by SPTerrainStateMgr (retail)
};
#pragma pack(pop)

}  // namespace SP

#endif  // GAME_SP_CTERRAINEDITOR_H
