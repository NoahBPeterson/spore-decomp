// The creature stage's display strategy: messages of its windows.
#include "SP/Accessor.h"
#include "SP/cString.h"
struct VObj;
struct tCamCtrl { void FUN_00d20950(unsigned int); };                            // 0x00d20950, SPGonzago/SPCreatureCamera.cpp
struct Strategy { void OnEditorTestFinished(); };                                // 0x00ef1360, SPEditors/_at_00ef0000.cpp
struct PB { bool Handle(int); };                                                 // 0x00f1dd90, SPGonzago/_at_00f10000.cpp
struct CardLayout { void FUN_00f1f4e0(int); };                                   // 0x00f1f4e0, there too
struct cAmbienceLayer_s00ed_4890 { void FUN_00ed4890(int); };                    // 0x00ed4890, SPEditors/SmallFunctions.cpp
struct GlobalUI { void* FindWindowByID(void* id); };                             // 0x00e012b0, SPGonzago/SPUIGlobalUI.cpp
namespace s00f3b0c0 { struct CardLayout { int FUN_00f3be30(); }; }               // 0x00f3be30, SPGonzago/_at_00f30000.cpp
namespace SP { class cGameTimeManager; cGameTimeManager* GameTimeManager(); }     // 0x00b3d380
extern "C" void* gpGlobalUI;                                                     // 0x016c7aa4
extern "C" void* GetSystemAT() throw(...);                                       // 0x00a206f0
void* GetCameraController(VObj* strategies);                                     // 0x00b60a50
int GetRecorderState();                                                          // 0x00435e90
void RecordEvent2(unsigned int event, unsigned int value);                       // 0x00435ed0
bool FUN_00d49820(int button);                                                   // 0x00d49820
void FUN_00d491b0(char);                                                         // 0x00d491b0
struct UIWindowInterface;
extern "C" bool VerbTray_HandleRebuild(void* button, void* context) throw(...);   // 0x00d4a570
extern "C" void* FUN_005ca960(VObj* window) throw(...);                          // 0x005ca960 cast to IWinButton
void SetTooltipText(UIWindowInterface* window, const wchar_t* text, void*, char); // 0x00806de0
namespace UI { struct cScenarioPlayProgressBar_s00f1_8eb0 { void Tick(); }; }     // 0x00f19050
namespace Simulator { struct cScenarioPlayMode_s00f1_9e70 { void SetState(int state); }; }   // 0x00f1aae0
namespace ns00b318d0 { struct cGameTimeManager_s00b318d0 { void SetTimeFlowSetting(int setting); }; }   // 0x00b32450
extern "C" bool __fastcall FUN_00f1de30(char* self, int edx_unused, int which);  // 0x00f1de30
namespace s00f0ea20 {
struct Window {
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0c(); virtual void Slot10(); virtual void Slot14(); virtual void Slot18();
    virtual unsigned int GetControlID();                  // +0x1c
    virtual void Slot20(); virtual void Slot24();
    virtual unsigned int GetFlags();                      // +0x28
    virtual void Slot2c(); virtual void Slot30(); virtual void Slot34(); virtual void Slot38(); virtual void Slot3c(); virtual void Slot40(); virtual void Slot44(); virtual void Slot48(); virtual void Slot4c(); virtual void Slot50(); virtual void Slot54(); virtual void Slot58(); virtual void Slot5c(); virtual void Slot60(); virtual void Slot64(); virtual void Slot68(); virtual void Slot6c(); virtual void Slot70(); virtual void Slot74(); virtual void Slot78();
    virtual void SetFlag(unsigned int flag, bool value);  // +0x7c
};
struct Button {
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0c(); virtual void Slot10(); virtual void Slot14(); virtual void Slot18(); virtual void Slot1c();
    virtual unsigned int GetButtonFlags();                // +0x20
    virtual void Slot24();
    virtual void SetButtonFlag(unsigned int flag, bool value);   // +0x28
};
struct Message {
    Window* mpTarget;                                     // +0x00
    Window* mpSource;                                     // +0x04
    unsigned int mType;                                   // +0x08
    int mCommand;                                         // +0x0c
    int mPad10[2];
    void* mpContext;                                      // +0x18
};
struct StrategySet { virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual tCamCtrl* Get(unsigned int id); };                  // +0x0c
struct ModeSet { virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0c(); virtual void Slot10(); virtual void Slot14(); virtual void Slot18(); virtual void Slot1c(); virtual void Slot20(); virtual void Slot24(); virtual void Slot28(); virtual void Slot2c(); virtual void Slot30(); virtual void Slot34(); virtual StrategySet* GetStrategies(); };                        // +0x38
struct Application { virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0c(); virtual void Slot10(); virtual void Slot14(); virtual void Slot18(); virtual void Slot1c(); virtual void Slot20(); virtual void Slot24(); virtual void Slot28(); virtual void Slot2c(); virtual void Slot30(); virtual void Slot34(); virtual void Slot38(); virtual void Slot3c(); virtual void Slot40(); virtual void Slot44(); virtual void Slot48(); virtual void Slot4c(); virtual ModeSet* GetModes(); };                             // +0x50
struct AudioSystem { virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0c(); virtual void Slot10(); virtual void Slot14(); virtual void Slot18(); virtual void Slot1c(); virtual int GetTime(); };                                   // +0x20
struct PlayMode { char mPad00[0xb8]; int mCurrentAct; };                            // +0xb8
struct Services {                                         // *0x016c7aa4
    char mPad00[0x14];
    cAmbienceLayer_s00ed_4890* mpAmbience;                // +0x14
    char mPad18[0x74 - 0x18];
    s00f3b0c0::CardLayout* mpScenario;                    // +0x74
    PlayMode* mpPlayMode;                                 // +0x78
};
static __forceinline Services* GetServices() { return (Services*)gpGlobalUI; }
static __forceinline bool IsVisible(Window* window) { return window ? (bool)(window->GetFlags() & 1) : false; }
static __forceinline void SetVisible(Window* window, bool visible) { if (window) window->SetFlag(1, visible); }
static __forceinline Button* AsButton(void* window) { return (Button*)FUN_005ca960((VObj*)window); }
static __forceinline void SetTimeFlow(int setting) { ((ns00b318d0::cGameTimeManager_s00b318d0*)SP::GameTimeManager())->SetTimeFlowSetting(setting); }
static __forceinline void SetPlayFlag(PlayMode* play, int which) { ((bool (__thiscall*)(PlayMode*, int))&FUN_00f1de30)(play, which); }
static __forceinline StrategySet* GetStrategies() { return ((Application*)SP::App())->GetModes()->GetStrategies(); }
}
struct cCreatureDisplayStrategy {
    char mPad00[0x24];
    ::GlobalUI* mpGlobalUI;                               // +0x24
    bool DoMessage(s00f0ea20::Window* window, s00f0ea20::Message* message);
};

// @ 0x00f0ea20
bool cCreatureDisplayStrategy::DoMessage(s00f0ea20::Window* window, s00f0ea20::Message* message)
{
    using namespace s00f0ea20;
    switch (message->mType) {
    case 13:
        if (VerbTray_HandleRebuild(window, message->mpContext)) return true;
        break;
    case 7:
        switch (message->mpSource->GetControlID()) {
        case 0x4cab56e: case 0x4cab56f: case 0x4cab570: case 0x4cab571: {
            tCamCtrl* c = (tCamCtrl*)::GetCameraController((VObj*)GetStrategies());
            if (c) { c->FUN_00d20950(0); return false; }
        } }
        break;
    case 6: {
        StrategySet* s = GetStrategies();
        if (s) {
            tCamCtrl* c = s->Get(0x2a7ecd2);
            if (c) {
                switch (message->mpSource->GetControlID()) {
                case 0x4cab56f: c->FUN_00d20950(1); break;
                case 0x4cab56e: c->FUN_00d20950(2); break;
                case 0x4cab570: c->FUN_00d20950(4); break;
                case 0x4cab571: c->FUN_00d20950(5); break;
                default: return false;
                }
                RecordEvent2(0x9203d717, GetRecorderState());
                return false;
            }
        }
        break; }
    case 0x1b:
        switch (message->mpSource->GetControlID()) {
        case 0x4cab56e: case 0x4cab56f: case 0x4cab570: case 0x4cab571: {
            AudioSystem* a = (AudioSystem*)::GetSystemAT();
            RecordEvent2(0x45937395, a ? a->GetTime() : 0);
            return false;
        } }
        break;
    case 0x287259f6: {
        if (FUN_00d49820(message->mCommand)) return true;
        PlayMode* play = GetServices()->mpPlayMode;
        switch (message->mCommand) {
        case 0x7104130: ((UI::cScenarioPlayProgressBar_s00f1_8eb0*)play)->Tick(); GetServices()->mpAmbience->FUN_00ed4890(0); ((Strategy*)GetServices())->OnEditorTestFinished(); return true;
        case 0x7104132: ((UI::cScenarioPlayProgressBar_s00f1_8eb0*)play)->Tick(); GetServices()->mpAmbience->FUN_00ed4890(2); ((Strategy*)GetServices())->OnEditorTestFinished(); return true;
        case 0x2c38aba: RecordEvent2(0xe76c9b4f, GetRecorderState()); ((Simulator::cScenarioPlayMode_s00f1_9e70*)GetServices()->mpPlayMode)->SetState(4); return true;
        case 0x562a141: {
            Button* b = AsButton(mpGlobalUI->FindWindowByID((void*)0x34c963f));
            if (b) {
                RecordEvent2(0xe76c9b4f, GetRecorderState());
                const bool on = ((AsButton(window)->GetButtonFlags() >> 2) & 1) != 0;
                b->SetButtonFlag(4, on);
                SP::cString s;
                if (on) s.Load(0xc0152a6d, 0x615ffa8, 0); else s.Load(0xc0152a6d, 0x615ffa7, 0);
                SetTooltipText((UIWindowInterface*)window, s.c_str(), (void*)-1, 0);
            }
            return true; }
        case 0x74b5328: { RecordEvent2(0x2d6482c6, GetRecorderState()); const int n = GetServices()->mpPlayMode->mCurrentAct; if (n > 0) ((CardLayout*)play)->FUN_00f1f4e0(n - 1); return true; }
        case 0x74b5329: { RecordEvent2(0x2d6482c6, GetRecorderState()); const int c = GetServices()->mpScenario->FUN_00f3be30(); const int n = GetServices()->mpPlayMode->mCurrentAct; if (n < c - 1) ((CardLayout*)play)->FUN_00f1f4e0(n + 1); return true; }
        case 0x74b6420: SetTimeFlow(0); return true;
        case 0x74b6421: SetTimeFlow(1); return true;
        case 0x74b6422: SetTimeFlow(2); return true;
        case 0x792dcc5: ((PB*)play)->Handle(0); return true;
        case 0x792dcc6: ((PB*)play)->Handle(1); return true;
        case 0x792dcc7: ((PB*)play)->Handle(2); return true;
        case 0x792dd06: SetPlayFlag(play, 0); return true;
        case 0x792dd07: SetPlayFlag(play, 1); return true;
        case 0x792dd08: SetPlayFlag(play, 2); return true;
        }
        break; }
    case 0x7e1a521:
        if (message->mpTarget->GetControlID() == 0x7e495e0 && !IsVisible(message->mpTarget)) { SetVisible(message->mpTarget, true); FUN_00d491b0(0); }
        break;
    }
    return false;
}
