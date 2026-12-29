// Hand-written (not generated): members of the file-local stand-in classes that SPGonzago/SPMission.cpp, SmallFunctions.cpp and
// SPClassGetters.cpp define, declared once so that the mission files that call them can name them.
#ifndef GAME_SPGONZAGO_MISSIONCALLEES_H
#define GAME_SPGONZAGO_MISSIONCALLEES_H

struct cSPMissionMultiDelivery_s00c4_5b80 {   // SPGonzago/SmallFunctions.cpp
    float ReadMinRange();                     // 0x00c45b80
};
struct cSPMissionMultiDelivery_s00c4_5bd0 {   // SPGonzago/SmallFunctions.cpp
    float ReadMaxRange();                     // 0x00c45bd0
};
struct H_00c45c20 {                           // SPGonzago/SmallFunctions.cpp
    unsigned int f();                         // 0x00c45c20, cSPMission::ReadNumJumps
};
struct cSPMission_s00c4_5860 {                // SPGonzago/SPMission.cpp
    unsigned char ReadPickClosestStar();      // 0x00c45c60
};
struct cStarRecord_s00bb_9af0 {               // SPGonzago/SmallFunctions.cpp
    bool TestFlag(unsigned mask);             // 0x00bb9af0
};
struct SimCivObject_c7_s00b8_dab0 {           // SPGonzago/SmallFunctions.cpp
    int GetRecordType();                      // 0x00b8dab0, a planet record's tech level
};
struct GamePoint_00df7ce0;
struct GameStar_00df7ce0 {                    // SPGonzago/SPClassGetters.cpp
    const GamePoint_00df7ce0* GetPosition();  // folded into 0x005c65e0
};
struct StarState_00df7f60 {                   // SPGonzago/SPClassGetters.cpp
    int GetState();                           // folded into 0x00bb9ae0, a star record's tech level
};

#endif  // GAME_SPGONZAGO_MISSIONCALLEES_H
