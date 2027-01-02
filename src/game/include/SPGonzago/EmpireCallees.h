// Hand-written (not generated from the debug database).
// Functions of the empire and the star record whose definitions carry a stand-in's class name, for the
// files that call them (see SP/cEmpireViews.h).
#ifndef SPGONZAGO_EMPIRECALLEES_H
#define SPGONZAGO_EMPIRECALLEES_H

struct Obj_s00c3_49e0;
struct cRewardTierOwner;

struct cEmpire {                                      // SPGonzago/SPEmpire.cpp
    void FUN_00c309b0(unsigned int on);               // 0x00c309b0
    void SetHomePlanet(cRewardTierOwner* planet);     // 0x00c316c0
};
struct cEmpire_s00c3_49e0 {                           // SPGonzago/SPEmpire.cpp
    void AddPlanet(Obj_s00c3_49e0* planet);        // 0x00c34e70
};

#endif
