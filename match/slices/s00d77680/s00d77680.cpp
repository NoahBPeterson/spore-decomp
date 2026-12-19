// @ 0x00D77680
//
// SP::TRIBE_STEAL_BABY_Tick (PDB candidate): the "steal baby" tribe behaviour
// state machine over cSPCreatureCitizen/cSPCreatureBase (states 0..9),
// navigating both the citizen and the carrying creature to the tribe and
// back with tNavigationGoal / MoveToPointAtSpeed, then firing the birth
// feedback events. cdecl, one argument, returns int (1 = keep running).
//
// PARTIAL: entry signature only. The full state machine was not
// reconstructed; listed in partial.txt.
#include "types.h"

struct cSPCreatureCitizen;

int TribeStealBabyTick(cSPCreatureCitizen* citizen) {
  (void)citizen;
  return 1;
}

// ---------------------------------------------------------------------------
// 0x00d78960: the same code as 0x00d78960, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00d78960 {
struct FlagSet {
    void Set(unsigned nFlag, bool b);                               // 0x00bc98f0
};
struct Creature;
struct RefCounted {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
struct Action {
    Creature* GetOwner();                                           // 0x00bc9b10
};
struct ActionState {
    int     mnData00[2];
    FlagSet mFlags;                     // +0x08
    char    mPad09[0x5f4];
    Action* mpAction;                   // +0x600
    void ClearAction();                                             // 0x00bcb430
};
struct Spatial {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void Slot30() = 0;
    virtual void Slot34() = 0;
    virtual void Slot38() = 0;
    virtual void Slot3c() = 0;
    virtual void Slot40() = 0;
    virtual void Slot44() = 0;
    virtual void Slot48() = 0;
    virtual void Slot4c() = 0;
    virtual void Slot50() = 0;
    virtual void Slot54() = 0;
    virtual bool IsValid() = 0;                                     // +0x58
    char mPad04[0x50];
};
struct Body {
    char    mPad00[0x34];
    char    mSpatial[4];                // +0x34
    char    mPad38[0x1e0];
    bool    mbActive;                   // +0x218
    Spatial* GetSpatial() { return (Spatial*)mSpatial; }
};
struct Tribe {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void Slot30() = 0;
    virtual void Slot34() = 0;
    virtual void Slot38() = 0;
    virtual void Slot3c() = 0;
    virtual void Slot40() = 0;
    virtual void Slot44() = 0;
    virtual void Slot48() = 0;
    virtual void Slot4c() = 0;
    virtual void Slot50() = 0;
    virtual void Slot54() = 0;
    virtual void Slot58() = 0;
    virtual void Slot5c() = 0;
    virtual void Slot60() = 0;
    virtual void Slot64() = 0;
    virtual void Slot68() = 0;
    virtual void Slot6c() = 0;
    virtual void Slot70() = 0;
    virtual void Slot74() = 0;
    virtual void Slot78() = 0;
    virtual void Slot7c() = 0;
    virtual void Slot80() = 0;
    virtual void Slot84() = 0;
    virtual void Slot88() = 0;
    virtual void Slot8c() = 0;
    virtual void Slot90() = 0;
    virtual void Slot94() = 0;
    virtual void Slot98() = 0;
    virtual void Slot9c() = 0;
    virtual void Slota0() = 0;
    virtual void Slota4() = 0;
    virtual void Slota8() = 0;
    virtual Body* GetBody() = 0;                                    // +0xac
    void Update();                                                  // 0x00c8e6a0
};
struct Model {
    char  mPad00[0x80];
    float mfAlpha;                      // +0x80
};
struct Creature {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void Slot30() = 0;
    virtual void Slot34() = 0;
    virtual void Slot38() = 0;
    virtual void Slot3c() = 0;
    virtual void Slot40() = 0;
    virtual void Slot44() = 0;
    virtual void Slot48() = 0;
    virtual void Slot4c() = 0;
    virtual void Slot50() = 0;
    virtual void Slot54() = 0;
    virtual void Slot58() = 0;
    virtual void Slot5c() = 0;
    virtual void Slot60() = 0;
    virtual void Slot64() = 0;
    virtual void Slot68() = 0;
    virtual void Slot6c() = 0;
    virtual void Slot70() = 0;
    virtual void Slot74() = 0;
    virtual void Slot78() = 0;
    virtual void Slot7c() = 0;
    virtual void Slot80() = 0;
    virtual void SetAction(int a, int b, int c) = 0;                // +0x84
    char         mPad04[0xbc];
    Spatial      *mpSpatialC0;          // +0xc0
    char         mPadc4[0xa88];
    ActionState* mpState;               // +0xb4c
    int          mnDatab50;
    Model*       mpModel;               // +0xb54
    unsigned mnFlags;                   // +0xb58
    Tribe* GetTribe();                                              // 0x00c22f50
    void StopAll();                                                 // 0x00c0ba10
    void SetIdle(int n);                                            // 0x00c14750
    void SetMode(int nMode, int n);                                 // 0x00c0d0c0
    void PlayVoice(unsigned nId, int n);                            // 0x00c17350
};
struct GameView {
    void Remove(void* pSpatial);                                    // 0x00b453a0
};
GameView* GetGameView();                                            // 0x00b3d310
float __cdecl GetSetting(int nSettings, unsigned nId, float fDefault);  // 0x004e1c70
void __cdecl PlayEffect(Creature* pCreature, int nEffect);          // 0x00da6270
void __cdecl SetAudioParameter(unsigned nId, float f);              // 0x005ca880
extern int gnSettings;                                              // 0x0158128c
struct StateInfo {
    int         mnType;
    RefCounted* mpObject;
};

// @ 0x00d78960
void __cdecl ExitState(Creature* pCreature, int, int, int, int, StateInfo* pInfo)
{
    Action* const pAction = pCreature->mpState->mpAction;
    if (pAction) {
        pCreature->GetTribe()->Update();
        if (pCreature == pAction->GetOwner())
            GetSetting(gnSettings, 0x9616ecc, 5.0f);
    }
    if (pInfo->mnType == 9)
        PlayEffect(pCreature, 11);
    if (pInfo->mnType == 8)
        PlayEffect(pCreature, 11);
    pCreature->mnFlags &= ~0x800;
    pCreature->mpModel->mfAlpha = 1.0f;
    pCreature->mpState->mFlags.Set(0x20000, false);
    pCreature->mpState->ClearAction();
    pCreature->StopAll();
    pCreature->SetIdle(1);
    pCreature->SetMode(6, 0);
    pCreature->SetAction(0, 0, 0);
    GetGameView()->Remove(&pCreature->mpSpatialC0);
    Body* const pBody = pCreature->GetTribe()->GetBody();
    if (pBody->GetSpatial()->IsValid() && pBody->mbActive) {
        SetAudioParameter(0xd2481ee0, 1.0f);
        SetAudioParameter(0xa19ac4d8, 0.0f);
    }
    pBody->mbActive = false;
    pCreature->PlayVoice(0x9005e011, 0);
    RefCounted* const pObject = pInfo->mpObject;
    if (pObject)
        pObject->Release();
}
}  // namespace port_00d78960
