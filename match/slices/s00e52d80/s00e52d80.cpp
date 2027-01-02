// Slice s00e52d80: the cell game's mission HUD update.
// The helper and local names in this file are made up; retail inlines every helper here.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
#include "types.h"
#include "SP/cCellGame.h"
#include "SP/cCellGlobals.h"
#include "SP/cCellUI.h"
#include "SP/CellSaveGame.h"
#include "SP/Accessor.h"
#include "SP/cIConfigManager.h"
#include "cSPUILayout.h"
#include "EA/UTFWin/IWindow.h"
#include "SPEngine/RefPtr.h"

extern SP::cCellGame* gspCellGame;              // 0x016b3c04
extern SP::cCellUI*   gCellUI;                  // 0x016b3c0c

namespace SP { void* GlobalsGet(void*); }       // 0x00e4ce40
void __fastcall FUN_00e82130(int* it);          // 0x00e82130
bool FUN_00e52c70();                            // 0x00e52c70
bool IsTutorialHintDue();                       // 0x00e52cd0

// Holds the reference the globals lookup hands out and gives it back at the end of its scope.
// The type name is made up.
struct cGlobalsRef : EngineRefPtr {
    ~cGlobalsRef() { FUN_00e82130((int*)this); }
};

// The HUD's hint windows blink: on for the first ten seconds of every thirty.
static const float kBlinkPeriod = 30.0f;

static inline bool BlinkOn(float& timer)
{
    while (timer > kBlinkPeriod)
        timer -= kBlinkPeriod;
    bool on = false;
    if (timer < 10.0f)
        on = true;
    return on;
}

static inline bool AdvanceBlink(SP::cCellUI* ui, float dt)
{
    ui->mRetailBlinkTimer940 += dt;
    return BlinkOn(ui->mRetailBlinkTimer940);
}

static EA::UTFWin::IWindow* FindHudWindow(unsigned int id)
{
    return gCellUI->mGlobalLayout->FindWindowByID(id, true);
}

static void ShowHudWindow(EA::UTFWin::IWindow* window, bool show)
{
    window->SetFlag(1, show);
}

// Counts the two HUD timers down, shows or hides the mission windows, and blinks the two hint
// windows. mRetail51b8[5] and [6] are the float timers at +0x51cc and +0x51d0 of the cell game.
// @ 0x00e52d80
void FUN_00e52d80(float dt)
{
    if (gspCellGame->mRetail51b8[6] > 0.0f)
        gspCellGame->mRetail51b8[6] -= dt;
    float& partTimer = gspCellGame->mRetail51b8[5];
    if (gspCellGame->mRetail51b8[5] > 0.0f)
        partTimer -= dt;
    bool mateButton = (partTimer > 0.0f) ? false : (gspCellGame->mSaveGame->mShowMateButton != false);
    bool complete = (gspCellGame->mSaveGame->mFoodProgression == 1000);

    ShowHudWindow(FindHudWindow(0x44837c0), mateButton);
    ShowHudWindow(FindHudWindow(0x6455c5e), complete);
    ShowHudWindow(FindHudWindow(0x652a628), complete);
    ShowHudWindow(FindHudWindow(0x44827b8), !complete);
    ShowHudWindow(FindHudWindow(0x4001120), mateButton);

    int tutorialMethod;
    {
        cGlobalsRef ref;
        tutorialMethod = static_cast<const SP::cCellGlobals*>(SP::GlobalsGet(&ref))->tutorialMethod;
    }
    if (tutorialMethod != 0) {
        {
            cGlobalsRef ref;
            tutorialMethod = static_cast<const SP::cCellGlobals*>(SP::GlobalsGet(&ref))->tutorialMethod;
        }
        if (tutorialMethod != 2)
            return;
    }

    bool mateHint = FUN_00e52c70();
    bool tutorialHint = IsTutorialHintDue();
    ShowHudWindow(FindHudWindow(0x5af4ae0), mateHint);

    const float step = dt;   // the copy gives retail's operand order; it changes no value
    bool showTutorialHint = tutorialHint && AdvanceBlink(gCellUI, step);
    ShowHudWindow(FindHudWindow(0x5af4ae1), showTutorialHint);

    bool editorHint;
    if (!(SP::ConfigManager()->GetOption(0x4ea96cb) > 0))
        editorHint = false;
    else if (gspCellGame->mSaveGame->mFoodProgression != 1000)
        editorHint = false;
    else if (gspCellGame->mbRetail51dc)
        editorHint = false;
    else {
        editorHint = true;
        if (!gCellUI->mbRetail938)
            gCellUI->mRetailBlinkTimer93c += dt;
    }
    bool blinkOn = BlinkOn(gCellUI->mRetailBlinkTimer93c);
    bool showEditorHint = editorHint && !gCellUI->mbRetail938 && blinkOn;
    ShowHudWindow(FindHudWindow(0x5af4ae2), showEditorHint);
}
