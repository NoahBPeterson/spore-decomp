// Hand-written (not generated): SP::cSPMissionManager as retail lays it out, as far as SPGonzago/SPMissionManager.cpp reads it.
// The development build's class is not in the generated headers; members the code does not touch are pad.
// The vtables at +0x00, +0x08 and +0x10 are not declared here, so the pads below hold them.
#ifndef GAME_SP_CSPMISSIONMANAGER_H
#define GAME_SP_CSPMISSIONMANAGER_H
#include "game/types.h"

namespace SP {

struct cMissionRequisite
{
    uint32_t pad00;                 // +0x00
    int32_t  mMinWeaponryLevel;     // +0x04
    uint32_t* mSpeciesIDsBegin;     // +0x08
    uint32_t* mSpeciesIDsEnd;       // +0x0c
    uint32_t pad10[10];             // +0x10 .. +0x37
};

class cSPMissionManager
{
public:
    uint8_t  pad00[0x14];                          // +0x00
    bool     mDebugDraw;                           // +0x14
    uint8_t  pad15[0x34 - 0x15];                   // +0x15
    cMissionRequisite* mNPCMissionReqBegin;        // +0x34
    cMissionRequisite* mNPCMissionReqEnd;          // +0x38
    uint8_t  pad3c[0x48 - 0x3c];                   // +0x3c
    cMissionRequisite* mColonyMissionReqBegin;     // +0x48
    cMissionRequisite* mColonyMissionReqEnd;       // +0x4c
    uint8_t  pad50[0x80 - 0x50];                   // +0x50
    uint32_t* mTutorialSpeciesIDs;                 // +0x80
    uint8_t  pad84[0xa8 - 0x84];                   // +0x84
    void**   mSlots;                               // +0xa8
    uint8_t  padAc[0xbc - 0xac];                   // +0xac
    uint32_t mMissionTimer;                        // +0xbc
    void*    mTrackedMission;                      // +0xc0
    void*    mMostRecentMission;                   // +0xc4
    uint8_t  mNPCMissionList[0xc];                 // +0xc8
    uint8_t  mColonyMissionList[0xc];              // +0xd4
    uint8_t  padE0[0x04];                          // +0xe0
    uint32_t mNPCMissionTimeLimit;                 // +0xe4
    uint32_t mColonyMissionTimeLimit;              // +0xe8

    void     FUN_00feba50();                       // 0x00feba50
    void     RemoveNewMissionAvailableEventLog();  // 0x00feba10
    uint8_t  Write(void* stream);
    uint32_t FUN_00febc70();                       // 0x00febc70
    uint8_t  IsNPCMissionAvailable(void* empire, int32_t index);  // 0x00febc90
    uint8_t  FUN_00febd30(int32_t index);          // 0x00febd30
    uint32_t FUN_00febdc0(uint32_t index);         // 0x00febdc0
    void     FUN_00febde0(uint32_t index, uint32_t value);  // 0x00febde0
    uint8_t  FUN_00febe00(void* key);              // 0x00febe00
    uint8_t  FUN_00febe50(void* key, uint32_t* out);  // 0x00febe50
    uint32_t FUN_00febe90();                       // 0x00febe90
    void     FUN_00febeb0(void* mission);          // 0x00febeb0
    void     FUN_00febf20(void* mission);          // 0x00febf20
    int32_t  FUN_00febf80(void* key);              // 0x00febf80
    void     FUN_00fec430(int32_t delta);          // 0x00fec430
    void     FUN_00fec4e0();                       // 0x00fec4e0
};

}  // namespace SP

#endif  // GAME_SP_CSPMISSIONMANAGER_H
