// What a mission's Shutdown calls elsewhere, under the names the definitions have. Hand-maintained.
#ifndef GAME_SPGONZAGO_MISSIONSHUTDOWNCALLEES_H
#define GAME_SPGONZAGO_MISSIONSHUTDOWNCALLEES_H
struct cSPMission_s00c4_98e0 {                // SPGonzago/SPMission.cpp
    void FUN_00c49f90();                      // 0x00c49f90, the base mission's Shutdown
};
struct cSPMission_s00fe_d430;
struct cSPMissionManager_s00fe_d430 {
    bool RemoveMission(cSPMission_s00fe_d430* mission);   // 0x00fedca0
};
#endif
