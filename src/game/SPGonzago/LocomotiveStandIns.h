// Stand-ins for two classes whose functions are defined under these names (SmallFunctions.cpp, SPLocomotiveObject.cpp);
// declared once here for the files that call them.
#ifndef SPGONZAGO_LOCOMOTIVESTANDINS_H
#define SPGONZAGO_LOCOMOTIVESTANDINS_H

struct cSPCreatureBase_s00c0_b750 {
    int FUN_00c0b750();  // 0x00c0b750
};
struct cLocomotiveObject_s00d8_a2a0 {
    float DistanceSquaredToGoal();           // 0x00c422c0
    void UpdateSteeringForMovementStyle();   // 0x00c44610
};

#endif  // SPGONZAGO_LOCOMOTIVESTANDINS_H
