// Hand-written (not generated from the debug database).
// Members of the empire and the civilization whose definitions carry a stand-in's class name, for the files that call
// them (as SP/cPlayerViews.h does for the player).
#ifndef SP_CEMPIREVIEWS_H
#define SP_CEMPIREVIEWS_H

struct V3_;
struct cSPColorRGB_s00c3_2980 { float r, g, b; };

namespace SP {
class cEmpire_s00c3_2980 {                // SPGonzago/SPEmpire.cpp
public:
    cSPColorRGB_s00c3_2980 GetColor();    // 0x00c32cd0
    void SetSpecies(void* species);       // 0x00c33690
};
}
struct Empire_s00bc_e4c0 {                // SPGonzago/SmallFunctions.cpp
    void* FUN_00bce4c0();                 // 0x00bce4c0, the empire's name
};
struct cCivilization_s00be_f8f0 {         // SPGonzago/SmallFunctions.cpp
    void SetColor(const V3_&);            // 0x00bef8f0
};
struct cCivilization_s00bf_1ba0 {         // SPGonzago/_at_00bf0000.cpp
    void FUN_00bf1f40(void*);             // 0x00bf1f40
    float FUN_00bf2170(int specialty, int index);   // 0x00bf2170, what a vehicle costs
};

#endif
