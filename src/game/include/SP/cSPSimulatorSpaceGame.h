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
    // The earlier stages' consequence traits that give a passive bonus in the Space stage.  A trait's number is its bit
    // in mTraitBonusFlags and the argument of 0x01005c60, which returns the bonus's multiplier.  The names are the
    // game's own text (locale table 0x9a5acf10) for the trait ids 0x01005800 tests.
    enum eTraitBonus {
        kTraitPowerMonger = 0,         // maximum energy
        kTraitSocialSuave = 1,         // social tool prices
        kTraitGentleGeneralist = 2,    // standard equipment prices
        kTraitPrimeSpecimen = 3,       // maximum health
        kTraitPleasingPerformance = 4, // colony happiness
        kTraitSpeedDemon = 5,          // interstellar travel speed
        kTraitArmsDealer = 6,          // combat tool prices
        kTraitGraciousGreeting = 7,    // first relationship with an empire
        kTraitColonyCraze = 8,         // colonization tool prices
        kTraitPiratesBGone = 9,        // pirate raid frequency
        kTraitSpiceSavant = 10,        // spice production
        kTraitGreenKeeper = 11,        // biodisaster frequency
    };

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
    char*             mpPlanetImpostor; // +0x48 (texture with the planet's impostor picture, reference count at +8)
    bool              mIsCapturingImpostor; // +0x4c
    bool              mImpostorCaptured;    // +0x4d
    bool              mImpostorOrdered;     // +0x4e
    bool              mImpostorSaved;       // +0x4f
    void*             mpObj50;        // +0x50
    void*             mpEditorResult; // +0x54
    void*             mpMsgHandler58; // +0x58
    void*             mpMsgArg5c;     // +0x5c
    void*             mpMsgArg60;     // +0x60
    void*             mpMsgArg64;     // +0x64
    void*             mpMsgArg68;     // +0x68
    bool              mFlag6c;        // +0x6c (cleared by PlanetContextDeactivate)
    char              pad6d[3];
    void*             mpSub70;        // +0x70
    bool              mFlag74;        // +0x74
    bool              mFlag75;        // +0x75
    bool              mFlag76;        // +0x76
    bool              mCursorShown;   // +0x77
    eastl::vector<SP::cSPGameDataUFO*, eastl::sp_vector_allocator> mNPCUFOs; // +0x78 (dev: AutoRefCount elements)
    char              pad8c[0x90 - 0x8c];
    char              mTimeSinceStartedSpaceGame[0xac - 0x90]; // +0x90 (cGonzagoTimer)
    void*             mpObjAC;        // +0xac
    void*             mpObjB0;        // +0xb0
    void*             mpSubB4;        // +0xb4
    void*             mpSubB8;        // +0xb8
    void*             mpSubBC;        // +0xbc
    void*             mpSubC0;        // +0xc0
    uint32_t          mTraitBonusFlags; // +0xc4 (1 << eTraitBonus)
    void*             mpFragBegin;    // +0xc8
    void*             mpFragEnd;      // +0xcc
    void*             mpObjD0;        // +0xd0
    char              padD4[0xdc - 0xd4];
    uint32_t          mPlanetsToUplift[3]; // +0xdc

    void  FUN_01003230();                                    // 0x01003230
    void  FUN_01003620();                                    // 0x01003620
    void  FUN_01003690();                                    // 0x01003690
    void  FUN_01003a50();                                    // 0x01003a50
    void  GalaxyContextActivate();                           // 0x01003490
    void  FUN_010039c0(::cStar* star);                         // 0x010039c0
    void  ChangeCameraByOffset(float a, float b);            // 0x01003c60
    void  InitMiniMap();                                     // 0x01005130
    void* f5180(int param);                                  // 0x01005180
    void  OnPreTick();                                       // 0x01006370
    void  AddNPC_UFO(SP::cSPGameDataUFO* pUFO);              // 0x01009a40
    void  PlanetContextDeactivate();                         // 0x0100a960
    ::cSPPlayerInventory* GetPlayerInventory();                // 0x00a1ad60
};

}  // namespace SP

#endif
