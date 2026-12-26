// Hand-written (not generated): members of the file-local stand-in classes that SPGonzago/SPCity.cpp, SPPlanetSim.cpp,
// SmallFunctions.cpp and SPWeapons.cpp define, declared once so that callers in other files can name them.
#ifndef GAME_SPGONZAGO_STANDINCALLEES_H
#define GAME_SPGONZAGO_STANDINCALLEES_H

struct cCreatureList;

struct cCity_s00bd_91e0 {                // SPGonzago/SPCity.cpp
    int CountEmptyTurrets();             // 0x00bd9b70
    int CountEmptyBuildings();           // 0x00bd9bb0
    bool HasLayoutFlag(int slot);        // 0x00bda000
};
struct cCity_s00bd_8160 {                // SPGonzago/SmallFunctions.cpp
    int FUN_00bd8160();                  // 0x00bd8160, the number of diseased inhabitants
};
struct cNoun_s00c3_f540 {                // SPGonzago/SmallFunctions.cpp
    bool IsSpecial();                    // 0x00c3f540
};
struct cGameNounManager_s00b1_f9c0 {     // SPGonzago/SmallFunctions.cpp
    cCreatureList* GetItemID();          // 0x00b1f9c0
};
namespace SP {
class cCityData_s00fe_ff80 {             // SPGonzago/SPPlanetSim.cpp
public:
    int GetNumTurrets() const;           // 0x00ff0760
    int GetNumBuildings() const;         // 0x00ff0870
};
}
namespace N_cb5e10 {                     // SPGonzago/SPWeapons.cpp
struct V3;
struct Quat;
struct cDefaultAoEArea {
    bool GetAim(V3* pos, Quat* orient);  // 0x00cb5e10
};
}

#endif
