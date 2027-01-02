// Callees of TribeAI::Update (0x00bf5cb0), declared by the names the sources define them by.
#ifndef GAME_SPGONZAGO_TRIBEUPDATECALLEES_H
#define GAME_SPGONZAGO_TRIBEUPDATECALLEES_H

struct EntityVector;
struct cCity_s00ca_75e0;

struct cVehicle {                                   // SPGonzago/SPVehicle.cpp
    bool CanOccupyTerrain(int position);            // 0x00c9e960
    void SetTimer(int v);                           // 0x00c9ee30
};
struct cVehicle_s00c9_e860 {                        // SPGonzago/SmallFunctions.cpp
    EntityVector* GetHostiles();                    // 0x00c9e860
};
namespace Simulator {
class cVehicle_s00ca_75e0 {                         // SPGonzago/SPVehicle.cpp
public:
    bool FUN_00ca8340(::cCity_s00ca_75e0* city);    // 0x00ca8340
};
}
struct City_s00bd_7d00 {                            // SPGonzago/SmallFunctions.cpp
    float GetHappiness();                           // 0x00bd7d00
};

#endif
