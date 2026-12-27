// Hand-written (not generated from the debug database).
// Members of the civilization and of the noun manager whose definitions carry a stand-in's class name, for the files
// that call them (as SP/cPlayerViews.h does for the player).
#ifndef SP_CCIVILIZATIONVIEWS_H
#define SP_CCIVILIZATIONVIEWS_H

class cGameData_s00b2_5c30;
struct cGameNounManager_s00b2_5c30 {      // SPGonzago/SPGameNounManager.cpp
    cGameData_s00b2_5c30* FUN_00b25c30(); // 0x00b25c30, the player's city
};

namespace SP {
class cCivilization_s00be_eb70 {          // SPGonzago/SPCivilization.cpp
public:
    void* GetSpeciesProfile();            // 0x00bef950
    void SpendMoney(float amount);        // 0x00bef710
};
}

#endif
