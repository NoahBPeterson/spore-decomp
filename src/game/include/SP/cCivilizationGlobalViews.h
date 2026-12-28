// Hand-written (not generated from the debug database).
// Members of the civilization whose definitions carry a class name at global scope, for the files that call them.
// Apart from SP/cCivilizationViews.h because some files that include that one also say `using SP::cCivilization`.
#ifndef SP_CCIVILIZATIONGLOBALVIEWS_H
#define SP_CCIVILIZATIONGLOBALVIEWS_H

class cCivilization {                       // SPGonzago/SPCivilization.cpp
public:
    int FUN_00bf0f40();                     // 0x00bf0f40
    bool FUN_00bf19c0(cCivilization* civ);  // 0x00bf19c0
};
struct cTribeList;
struct cCivilization_s00be_f6c0 {           // SPGonzago/SmallFunctions.cpp
    cTribeList* GetTribes();                // 0x00bef6c0
};

#endif
