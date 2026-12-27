// Hand-written (not generated): members of stand-in classes that other files define, for the callers in
// SPGonzago/SPCreatureDisplayStrategy.cpp.
#ifndef GAME_SPGONZAGO_CREATUREDISPLAYCALLEES_H
#define GAME_SPGONZAGO_CREATUREDISPLAYCALLEES_H

struct cCreatureList;

class cSPUIEventLog {                    // SPGonzago/_at_00dd85c0.cpp
public:
    void SetVisibility(bool visible);    // 0x00dd8da0
};
struct cGameNounManager_s00b1_f9c0 {     // SPGonzago/SmallFunctions.cpp
    cCreatureList* GetItemID();          // 0x00b1f9c0
};
namespace SP {
struct cSPUINewProgressBar_s00e2_9c80 {  // SPGonzago/SPUIProgressBar.cpp
    void Init();                         // 0x00e29c80
};
}

#endif
