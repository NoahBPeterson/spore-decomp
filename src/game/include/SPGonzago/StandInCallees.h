// Hand-written (not generated): members of the file-local stand-in classes that SPGonzago/SPCity.cpp, SPPlanetSim.cpp,
// SmallFunctions.cpp, SPWeapons.cpp, SPFormationUtilities.cpp and SPCreatureAnim/SPCreatureAnimManager.cpp define, declared
// once so that callers in other files can name them.
#ifndef GAME_SPGONZAGO_STANDINCALLEES_H
#define GAME_SPGONZAGO_STANDINCALLEES_H

struct cCreatureList;
namespace rw { namespace math { namespace fpu { template <typename T, int Tag> class Vector3Template; } } }

struct cCity_s00bd_91e0 {                // SPGonzago/SPCity.cpp
    int CountEmptyTurrets();             // 0x00bd9b70
    int CountEmptyBuildings();           // 0x00bd9bb0
    rw::math::fpu::Vector3Template<float, 0>* GetWallsCenter(rw::math::fpu::Vector3Template<float, 0>* pOut);   // 0x00bd9480
};
struct cAnimatingCreature_s00a0_27a0 {   // SPCreatureAnim/SPCreatureAnimManager.cpp
    bool Detach(int v);                  // 0x00a02b00
};
struct cCity_s00bd_8160 {                // SPGonzago/SmallFunctions.cpp
    int FUN_00bd8160();                  // 0x00bd8160, the number of diseased inhabitants
};
struct cGameNounManager_s00b1_f9c0 {     // SPGonzago/SmallFunctions.cpp
    cCreatureList* GetItemID();          // 0x00b1f9c0
};
namespace SP {
class cCityData_s00fe_ff80 {             // SPGonzago/SPPlanetSim.cpp
public:
    int GetNumTurrets() const;           // 0x00ff0760
    int GetNumBuildings() const;         // 0x00ff0870
    void AddValue(float fDelta);         // 0x00ff0350, SPGonzago/_at_00ff0000.cpp
};
}
namespace SP {
class cGameData_s00af_9aa0;
struct cSPVector3_s00af_ab70;
class cActionCircle_s00af_9aa0 {         // SPGonzago/SPFormationUtilities.cpp
public:
    class tSlot {
    public:
        void Reserve(cGameData_s00af_9aa0* noun);                             // 0x00afa030
    };
};
class cActionCircle_s00af_ab70 {         // SPGonzago/SPFormationUtilities.cpp
public:
    class tSlot;
    tSlot* FindClosestFreeSlotPtr(const cSPVector3_s00af_ab70* position);     // 0x00afad70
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
