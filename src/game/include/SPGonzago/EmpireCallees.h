// Hand-written (not generated from the debug database).
// Functions of the empire and the star record whose definitions carry a stand-in's class name, for the
// files that call them (see SP/cEmpireViews.h).
#ifndef SPGONZAGO_EMPIRECALLEES_H
#define SPGONZAGO_EMPIRECALLEES_H

struct Obj_s00c3_49e0;
struct cRewardTierOwner;

class cEmpire {                                       // SPGonzago/SPEmpire.cpp
public:
    void SetHomePlanet(cRewardTierOwner* planet);     // 0x00c316c0
};
struct cEmpire_s00c3_49e0 {                           // SPGonzago/SPEmpire.cpp
    void FUN_00c34e70(Obj_s00c3_49e0* planet);        // 0x00c34e70
};
namespace n00bb9950 {
struct cStarRecord {                                  // SPGonzago/_at_00bb0000.cpp
    void* GetCitizenSpecies();                        // 0x00bba500
};
}

#endif
