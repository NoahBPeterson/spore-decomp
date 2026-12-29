// Hand-written (not generated): members of stand-in classes that SPGonzago/SPTribe.cpp and SPPlanetModel.cpp define, for
// callers in other files.
#ifndef GAME_SPGONZAGO_TRIBETOOLCALLEES_H
#define GAME_SPGONZAGO_TRIBETOOLCALLEES_H
#include "SP/eTribeToolType.h"
#include "rw/math/fpu/VectorTemplates.h"

struct Vec3;
namespace SP { class cTribeTool; }
namespace SP {
struct tVec3;
struct cTribe_s00c8_fbb0 {               // SPGonzago/SPTribe.cpp
    tVec3* GetClosestWater();            // 0x00c8fe20
    void* GetChieftain();                // 0x00c8fd30
};
}
struct cTribe_s00c9_a080 {               // SPGonzago/SPTribe.cpp
    bool GetNextPreferredTool(SP::eTribeToolType& toolPreferred);   // 0x00c904b0
    SP::cTribeTool* GetBackupTool(SP::eTribeToolType type) const;   // 0x00c96150
};
struct cTribe_s00c9_9140 {               // SPGonzago/SPTribe.cpp
    void ReserveToolsSlots(bool active);   // 0x00c998c0
};
struct cPlanetModel_s00b7_ea80 {         // SPGonzago/SPPlanetModel.cpp
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>* out,
                                                                         const Vec3* position);   // 0x00b7f190
    float GetRadiusAt(unsigned coords);   // 0x00b7ef70
};

#endif
