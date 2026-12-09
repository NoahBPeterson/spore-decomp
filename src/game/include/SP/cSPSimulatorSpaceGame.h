// src/game/include/SP/cSPSimulatorSpaceGame.h -- hand-written (not generated): SP::cSPSimulatorSpaceGame with the retail
// member offsets SPGonzago/SPSimulatorSpaceGame.cpp uses (retail differs from the dev build's layout), and the methods other
// files call. The forward-declared global types are SPSimulatorSpaceGame.cpp's stand-ins for SP::cSPUISpace,
// SP::cSPPlayerInventory and SP::cStar; they move to the real classes when those headers carry the methods used.
#ifndef GAME_SP_CSPSIMULATORSPACEGAME_H
#define GAME_SP_CSPSIMULATORSPACEGAME_H
#include "game/types.h"
#include "eastl/vector.h"

struct cSPUISpace;
struct cSPPlayerInventory;
struct cStar;
class SpVectorF;
namespace SP { class cSPGameDataUFO; }

namespace SP {

class cSPSimulatorSpaceGame {
public:
    void*             mpVtable00;     // +0x00
    char              pad04[4];
    void*             mpVtable08;     // +0x08
    char              pad0c[4];
    void*             mpVtable10;     // +0x10
    ::cSPUISpace*     mpSpaceUI;      // +0x14
    void*             mpObj18;        // +0x18
    int               mField1c;       // +0x1c
    void*             mpObj20;        // +0x20
    void*             mpObj24;        // +0x24
    void*             mpObj28;        // +0x28
    char              pad2c[4];
    void*             mpObj30;        // +0x30
    float             mf34;           // +0x34
    float             mf38;           // +0x38
    float             mfCamOffset_3c; // +0x3c
    ::cSPPlayerInventory* mpInv_40;     // +0x40
    void*             mpObj44;        // +0x44
    char*             mpShared48;     // +0x48 (reference-counted block, count at +8)
    bool              mFlag4c;        // +0x4c
    bool              mFlag4d;        // +0x4d
    bool              mFlag4e;        // +0x4e
    bool              mFlag4f;        // +0x4f
    void*             mpObj50;        // +0x50
    void*             mpEditorResult; // +0x54
    void*             mpMsgHandler58; // +0x58
    void*             mpMsgArg5c;     // +0x5c
    void*             mpMsgArg60;     // +0x60
    void*             mpMsgArg64;     // +0x64
    void*             mpMsgArg68;     // +0x68
    void*             mpObj6c;        // +0x6c
    void*             mpSub70;        // +0x70
    bool              mFlag74;        // +0x74
    bool              mFlag75;        // +0x75
    bool              mFlag76;        // +0x76
    bool              mFlag77;        // +0x77
    eastl::vector<SP::cSPGameDataUFO*, eastl::sp_vector_allocator> mNPCUFOs; // +0x78 (dev: AutoRefCount elements)
    char              pad8c[0x90 - 0x8c];
    char              mTimeSinceStartedSpaceGame[0xac - 0x90]; // +0x90 (cGonzagoTimer)
    void*             mpObjAC;        // +0xac
    void*             mpObjB0;        // +0xb0
    void*             mpSubB4;        // +0xb4
    void*             mpSubB8;        // +0xb8
    void*             mpSubBC;        // +0xbc
    void*             mpSubC0;        // +0xc0
    void*             mpObjC4;        // +0xc4
    void*             mpFragBegin;    // +0xc8
    void*             mpFragEnd;      // +0xcc
    void*             mpObjD0;        // +0xd0
    char              padD4[0xdc - 0xd4];
    uint32_t          mPlanetsToUplift[3]; // +0xdc

    void  FUN_01003230();                                    // 0x01003230
    void  FUN_01003620();                                    // 0x01003620
    void  FUN_01003690();                                    // 0x01003690
    void  GalaxyContextActivate();                           // 0x01003490
    void  FUN_010039c0(::cStar* star);                         // 0x010039c0
    void  ChangeCameraByOffset(float a, float b);            // 0x01003c60
    void  FUN_01034950(int a, int b);                        // 0x01034950
    void  FUN_010367e0(int a);                               // 0x010367e0
    void  FUN_01036830(int a);                               // 0x01036830
    void  FUN_01034810();                                    // 0x01034810
    void  FUN_01036940(::SpVectorF v);                         // 0x01036940
    void  FUN_01036590(void* planet);                        // 0x01036590
    void  FUN_010347e0();                                    // 0x010347e0
    void  FUN_01034b90(void* star);                          // 0x01034b90
    void  SolarContextFinishActivate(float len, bool flag);  // 0x01036c20
    void  InitMiniMap();                                     // 0x01005130
    void* f5180(int param);                                  // 0x01005180
    void  AddNPC_UFO(SP::cSPGameDataUFO* pUFO);              // 0x01009a40
    ::cSPPlayerInventory* GetPlayerInventory();                // 0x00a1ad60
};

cSPSimulatorSpaceGame* GetUFOSimulator();                    // 0x00ffbe50

}  // namespace SP

#endif
