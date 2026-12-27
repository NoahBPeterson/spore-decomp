// Hand-written (not generated): members of stand-in classes that SPGonzago/SPCity.cpp, SPCivilization.cpp and
// SPLinkMissingB.cpp define, for the code that places cities and colonies.
#ifndef GAME_SPGONZAGO_COLONYCALLEES_H
#define GAME_SPGONZAGO_COLONYCALLEES_H

struct cSPVector3; struct cSPQuaternion; struct cCityHall;

class cCity {                            // SPGonzago/SPLinkMissingB.cpp
public:
    cCityHall* GetCityHall();            // 0x00bd9b40
};
class cCity_s00be_7bf0 {                 // SPGonzago/SPCity.cpp
public:
    void Setup(const cSPVector3& pos, float radius, int citizens, int value670, bool flag33C, int buildingCount,
               int, int mode, const cSPQuaternion* rot, bool);   // 0x00be8680
};
class cCivilization_s00bf_78d0 {         // SPGonzago/SPCivilization.cpp
public:
    void FUN_00bf8170(int ownerId, char playerOwned, int key, char flag);   // 0x00bf8170
};

#endif
