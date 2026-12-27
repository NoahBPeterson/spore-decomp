#pragma once

// Shared call declarations for the planet and star records used by SPStar and SPUIGlobalUICiv.
struct cKey3;

struct cPlanetModel_s00b8_d190 {  // defined in SPGonzago/_at_00b80000.cpp
    unsigned int FUN_00b8d8f0();  // 0x00b8d8f0
    void UpdateTerrain();  // 0x00b8de60
    void FUN_00b8df20();  // 0x00b8df20
    cKey3* FUN_00b8e090();  // 0x00b8e090
    int getItems(int);  // 0x00b8dec0
};

struct SimCivObject_c7_s00b8_dab0 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetRecordType();  // 0x00b8dab0
};

struct cStarRecord_s00bb_9af0 {  // defined in SPGonzago/SmallFunctions.cpp
    bool TestFlag(unsigned int);  // 0x00bb9af0
};
