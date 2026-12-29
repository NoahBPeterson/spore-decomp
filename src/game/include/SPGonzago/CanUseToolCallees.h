// Hand-written (not generated): members of the file-local stand-in classes that other files define, as the space
// tools' shared check (SPGonzago/SPToolStrategies.cpp, 0x01056160) calls them.
#ifndef GAME_SPGONZAGO_CANUSETOOLCALLEES_H
#define GAME_SPGONZAGO_CANUSETOOLCALLEES_H
struct SimGame {                         // SPGonzago/SPSimulatorSpaceGame.cpp
    char f52d0(int empire);              // 0x010052d0
};
struct C_010052b0 { bool Ne(); };        // 0x010052b0, whether two of the space game's fields differ
struct cPlanet_s00c8_30f0 {              // SPGonzago/SPPlanet.cpp
    int GetTechLevel();                  // 0x00c70e00
};
struct SimCivObject_c7_s00b8_dab0 {      // SPGonzago/SmallFunctions.cpp
    int GetRecordType();                 // 0x00b8dab0
};
struct MotiveObjectTree {                // SPGonzago/_at_00b70000.cpp
    bool findEvent(void* source);        // 0x00b71510
};
struct cPlanetModel_s00b8_d190 {         // SPGonzago/_at_00b80000.cpp
    unsigned int FUN_00b8d8f0();         // 0x00b8d8f0, the planet record's id
};
struct CToolObject;
int __fastcall FUN_0104ff10(CToolObject* tool);             // 0x0104ff10, whether the tool is still recharging
extern "C" int __fastcall cEmpireFUN_00c30c60(void* empire) throw(...);   // 0x00c30c60, the empire's home star
void* GetPlayerHomePlanet();                                // 0x01021370
#endif
