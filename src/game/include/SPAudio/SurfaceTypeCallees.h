// Functions of the planet model and the editor mode that SPAudioMixMode.cpp calls, under the names their definitions have.
#ifndef GAME_SPAUDIO_SURFACETYPECALLEES_H
#define GAME_SPAUDIO_SURFACETYPECALLEES_H

struct cPlanetModel_s00b7e3e0 {                              // defined in SPGonzago/SPPlanetModel.cpp
    bool FUN_00b7e3e0(float* position);                      // 0x00b7e3e0, is the position under water
};
namespace SP {
class cAppModeEditorBase_s00576550 {                         // defined in SPEditors/_at_00570000.cpp
public:
    struct Vector3_s00576550 { float x, y, z; };
    unsigned int PickHover(const Vector3_s00576550& position);   // 0x00576550
};
}

#endif  // GAME_SPAUDIO_SURFACETYPECALLEES_H
