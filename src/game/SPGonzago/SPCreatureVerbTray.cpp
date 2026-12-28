// src/game/SPGonzago/SPCreatureVerbTray.cpp -- migrated from slice(s) s00d4a570, s00d4a4a0, s00d48010, s00d49b60, s00d48f20 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCreatureVerbTray.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cGameNounManager.h"
#include "SP/GonzagoSystems.h"
#include "SP/GameMode.h"
#include "cSPUILayout.h"
#include "Spui/SPUIHelpers.h"
#include "Spui/cUIHints.h"
#include "SP/cString.h"
#include "EA/Point2DT.h"
#include "EA/RectT.h"
#include "EA/ResourceMan/Key.h"
#include "eTooltipBehavior.h"
#include "EA/UTFWin/IDrawable.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/Image.h"
#include "EA/UTFWinControls/IWinButton.h"
namespace EA { namespace UTFWin { class Image; }}
struct Batch2D;
struct IRenderMode;
bool LanguageEquals(void const *, wchar_t const *);
void DrawSquareWedge(Batch2D *, float, float, float, float, int, int, float, float, void *, float);
void SetCreatureDisplayMode(int, char);
using SP::cGameNounManager;
namespace EA { namespace ResourceMan { class Key; } }
struct Strategy {  // defined in SPEditors/_at_00ef0000.cpp
    unsigned int GetCurrentLayout();  // 0x00ef0dc0
};
namespace EA { namespace UTFWin { class IWindow; } }
struct Simulator_cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    void* ApplyCombatTarget();  // 0x00c0ee90
};
float F_d200a0(int);  // 0x00d200a0
void* FUN_00d1e610();  // 0x00d1e610
void* FUN_00d1e830(int);  // 0x00d1e830
unsigned int F_d1fb30(unsigned int);  // 0x00d1fb30
int GetRecorderState();  // 0x00435e90
void SelectAbility(int);  // 0x00d48b00
void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0
void SetTooltipText(UIWindowInterface* w, const wchar_t* text, void* arg, char flag);  // 0x00806de0

// unnamed retail callees and globals (address in the comment)
extern "C" int   IsHUDHidden(void) throw(...);                        // 0x00d2e490
struct AbilityCreature;
namespace SP { unsigned int CanUseAbility(AbilityCreature* self, int abilityId); }  // 0x00d1f650
void GetImageKey(unsigned int);                              // 0x00458de0
extern "C" char F_d1fa20(void* ability) throw(...);                // 0x00d1fa20 IsAbilityAvailable
extern "C" void* SpeciesArchetypes(void) throw(...);                        // 0x00d1e660
extern "C" void FUN_00d48d30(void);                         // 0x00d48d30 (verb-tray refresh)

// ---- items of slice s00d48f20 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV1 PV
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
struct GUIWidget {
    PV2 PV1
    virtual GUIWidget* Slot0C(unsigned id);            // +0x0c
    PV4 PV2
    virtual void Slot28(int a, int b);                 // +0x28
    PV8 PV8 PV4
    virtual void Slot7C(int a, bool b);                 // +0x7c
    PV8 PV4
    virtual int  SlotB0();                             // +0xb0
    virtual void* SlotB4(int a);                       // +0xb4
};
void* GetCreatureGUIWindow(unsigned int windowID);        // 0x00d48b50
struct Avatar;
struct Avatar {
    PV8 PV8 PV8 PV4 PV4 PV8 PV4
    virtual int   SlotB0();                                 // +0xb0
    virtual void* SlotB4(int a);                            // +0xb4
    char pad0[0xe6c];
    int  mE70;                                              // +0xe70
    int  mE74;                                              // +0xe74
};
struct cTextObj {
    char pad[0x14];
};
struct AbilityUI {
    char    pad0[0x14];
    cTextObj mText;                                         // +0x14
    void*   mImage;                                         // +0x28
};
struct AbilityEntry { char pad0[4]; float mValue; char pad1[8]; };
struct AbilityData {
    char           pad[0xc28];
    AbilityEntry*  mBegin;                                  // +0xc28
    AbilityEntry*  mEnd;                                    // +0xc2c
};
struct CmpObj {
    char pad0[8];
    int  mType;                                             // +0x08
    int  mField0C;                                          // +0x0c
};
struct AbilitySlot {
    int  mAbility;                                          // +0x00
    char mFlag;                                             // +0x04
    char pad1[3];
};
AbilitySlot* g_169e3ec = 0;                              // 0x0169e3ec
struct CombatHolder {
    char pad0[0x78];
    void* mField78;
};
extern "C" void* gpGlobalUI;
struct AttackTargeter {};  // placeholder for the targeter object at 0x016c7aa4+0x78
// The real function at 0x00f1b360 is PB::SetKind(int), defined in
// _at_00f10000.cpp.  Reinterpret the member pointer so the call keeps the
// slice's original shape (bool result, void* argument) and its exact bytes.
class PB { public: void SetKind(int); };
inline bool CallSetKind(void* self, void* target) {
    union {
        void (__thiscall PB::*pm)(int);
        bool (__thiscall *pf)(void*, void*);
    } u;
    u.pm = &PB::SetKind;
    return u.pf(self, target);
}
namespace SP { class cHintManager; cHintManager* HintManager(); }

// The slice models the hint id as an argument of FUN_0067cac0 and calls a
// zero-argument method on the result.  Retail passes that id to TriggerHint;
// call the real method through a pointer with the slice's call shape so the
// compiled bytes are unchanged.
inline void TriggerHintNoArg(cUIHints* p) {
    union {
        void (__thiscall cUIHints::*pm)(unsigned int);
        void (__thiscall *pf)(cUIHints*);
    } u;
    u.pm = &cUIHints::TriggerHint;
    u.pf(p);
}
// ---- items of slice s00d48f20 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s00d49b60 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char      u8;
typedef int                i32;
extern "C" void* __cdecl StatusDisplay() throw(...);                              // 0x0067de40
extern const wchar_t g_1403c98[] = L"fr-fr";                              // 0x01403c98 L"fr-fr"
struct Loc_s00d49b60 {
    virtual void* v00();
    virtual void* v04();
    virtual void* v08();
    virtual void* v0c();
    virtual void* v10();
    virtual void* FUN_slot14();               // +0x14
};
struct cButtonRec {
    u8  mPad00[0x0c];
    i32 mField0c;                       // 0x0c (type)
    u8  mPad10[0x38 - 0x10];
    i32 mField38;                       // 0x38 (localized button id)
};
struct cButtonRec2 {
    u8  mPad00[0x0c];
    i32 mField0c;                       // 0x0c (type)
    u8  mPad10[0x38 - 0x10];
    i32 mField38;                       // 0x38
};

// cSPUILayout view used by FUN_00d49b60 (verbatim: the slice models the layout and the
// windows it finds with one ref-counted type; the canonical cSPUILayout header splits them)
#define CAT2_s00d49b60(a, b) a##b
#define CAT_s00d49b60(a, b) CAT2_s00d49b60(a, b)
#define PVN_s00d49b60(p) virtual void CAT_s00d49b60(pad_, p)();
#define PV4N_s00d49b60(a) \
  PVN_s00d49b60(a##0) PVN_s00d49b60(a##1) PVN_s00d49b60(a##2) PVN_s00d49b60(a##3)

struct cLayoutInitData_s00d49b60 {
  cLayoutInitData_s00d49b60(unsigned int a, unsigned int b, unsigned int c)
      : mnA(a), mnB(b), mnC(c) {}
  unsigned int mnA;  // +0x00
  unsigned int mnB;  // +0x04
  unsigned int mnC;  // +0x08
};

class cSPUILayout_s00d49b60 {
 public:
  virtual void v0();     // +0x00
  virtual int AddRef();  // +0x04
  virtual int Release();  // +0x08
  PV4N_s00d49b60(0) PV4N_s00d49b60(1) PV4N_s00d49b60(2)  // slots 3..14
  PV4N_s00d49b60(3) PV4N_s00d49b60(4) PV4N_s00d49b60(5)  // slots 15..26
  PV4N_s00d49b60(6) PV4N_s00d49b60(7) PV4N_s00d49b60(8)  // slots 27..38
  PV4N_s00d49b60(9) PV4N_s00d49b60(a) PV4N_s00d49b60(b)  // slots 39..50
  PV4N_s00d49b60(c) PV4N_s00d49b60(d) PV4N_s00d49b60(e)  // slots 51..62
  PVN_s00d49b60(f0) PVN_s00d49b60(f1)                     // slots 63..64
  virtual void AddWinProc(unsigned int proc);              // +0x104
  char mData[0x14];

};

struct cUIWindowFamily_s00d49b60 {
  char pad00[0xcc];
  int mnCount;             // +0xcc
  unsigned int mnFirstID;  // +0xd0
  unsigned int mnSecondID; // +0xd4
};

struct cGlobalUI_s00d49b60 {
};

void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
inline void* operator new(unsigned int, void* p) { return p; }  // placement new, used for the cSPUILayout ctor
extern "C" cSPUILayout_s00d49b60* FUN_00d39000() throw(...);                                            // 0x00d39000
extern "C" cSPUILayout_s00d49b60* FUN_00cc8990() throw(...);                                            // 0x00cc8990
void FUN_00d49950(cSPUILayout* styleLayout, EA::UTFWin::IWindow* button);  // 0x00d49950
inline cUIWindowFamily_s00d49b60* UIWindowFamily() { return (cUIWindowFamily_s00d49b60*)g_169e3ec; }  // 0x0169e3ec
// ---- items of slice s00d49b60 end

// ---- items of slice s00d48010 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct ButtonEntry
{
    int32_t mID;          // +0x00 (-1 = unused slot)
    uint8_t mFlag;        // +0x04
    uint8_t pad05[3];     // +0x05
};
struct ButtonCategory
{
    ButtonEntry mEntries[5];   // +0x00 .. +0x27
};
struct ButtonTable
{
    union
    {
        ButtonEntry mAllEntries[0x19];    // +0x000 (flat view used by the filler loop)
        ButtonCategory mCategories[5];    // +0x000 (category view used by the lookups)
    };
    uint32_t mFieldC8;                    // +0x0c8
    uint32_t mCategoryCount;              // +0x0cc (ids per category range)
    uint32_t mBase0;                      // +0x0d0 (first id of categories 0/1)
    uint32_t mBase1;                      // +0x0d4 (first id of categories 3/4)
};
extern ButtonTable* gButtonTable;         // 0x0169e3ec
// ---- items of slice s00d48010 end

// ---- items of slice s00d4a4a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP { void* TribeModeStrategy(); }  // 0x00cd40b0
int FUN_00d4a370(int panel, int key, bool localized);        // 0x00d4a370 verb lookup
struct VerbIcon {
    char pad00[0x0c];
    int  mKind;                                    // +0x0c
};
struct Avatar_s00d4_a4a0 {
    PV8 PV8 PV8 PV4 PV4 PV8 PV4
    virtual int       SlotB0();                    // +0xb0
    virtual VerbIcon* SlotB4(int verb);            // +0xb4
};
struct cGameNounManager_s00d4_a4a0 {
};
struct cTribeModeStrategy {
    char pad000[0x390];
    int  mSlot390;                                 // +0x390
};
// ---- items of slice s00d4a4a0 end

// ---- items of slice s00d4a570 begin (TODO(rewrite): local stubs, replace by canonical classes)
float FUN_00d49560(int ability);
struct RenderCtx;
void FUN_00d49f80(RenderCtx* context, float value, EA::UTFWin::IWindow* button);
// ---- items of slice s00d4a570 end

// @ 0x00d48bc0
namespace  {
bool sGetButtonCategoryFromButtonID(unsigned int buttonID, int & outIndex, int & outCategory)
{
    if (gButtonTable == 0)
        return false;
    if (buttonID >= gButtonTable->mBase0 && buttonID < gButtonTable->mBase0 + gButtonTable->mCategoryCount)
    {
        outCategory = 0;
        outIndex = (int32_t)(buttonID - gButtonTable->mBase0);
        return true;
    }
    if (buttonID >= gButtonTable->mBase1 && buttonID < gButtonTable->mBase1 + gButtonTable->mCategoryCount)
    {
        outCategory = 1;
        outIndex = (int32_t)(buttonID - gButtonTable->mBase1);
        return true;
    }
    if (buttonID >= 0x1012030 && buttonID < 0x1012030 + gButtonTable->mCategoryCount)
    {
        outCategory = 2;
        outIndex = (int32_t)(buttonID - 0x1012030);
        return true;
    }
    if (buttonID >= 0x1012040 && buttonID < 0x1012040 + gButtonTable->mCategoryCount)
    {
        outCategory = 4;
        outIndex = (int32_t)(buttonID - 0x1012040);
        return true;
    }
    return false;
}
}  // namespace 

// @ 0x00d48cb0
uint32_t FindButtonIDBySlot(uint32_t buttonID)
{
    ButtonTable* t = gButtonTable;
    for (int cat = 0; cat < 5; ++cat)
    {
        for (int i = 0; i < 5; ++i)
        {
            if (t->mCategories[cat].mEntries[i].mID == (int32_t)buttonID)
            {
                switch (cat)
                {
                case 0:  return t->mBase0 + i;
                case 1:  return t->mBase1 + i;
                case 2:  return 0x1012030 + i;
                case 4:  return 0x1012040 + i;
                }
            }
        }
    }
    return 0;
}

// ---- 0x00d48d30: give the tray's buttons their icons ----
// gButtonTable's fifth row holds the abilities of category 4; there is no category 3.
static __forceinline bool IsButtonCategory(int category)
{
    switch (category) {
        case 0: return true;
        case 1: return true;
        case 2: return true;
        case 4: return true;
        default: return false;
    }
}

// The window with this ID in the current game mode's layout (GetCreatureGUIWindow, 0x00d48b50, is the outlined form).
static __forceinline GUIWidget* FindModeWindow(unsigned int windowID)
{
    cSPUILayout* layout;
    switch ((unsigned int)SP::GetCurrentGameMode()) {
        case 0x1654c01: layout = (cSPUILayout*)FUN_00d39000(); break;
        case 0x1654c02: layout = (cSPUILayout*)FUN_00cc8990(); break;
        case 0x1654c10: layout = (cSPUILayout*)((::Strategy*)gpGlobalUI)->GetCurrentLayout(); break;
        default: layout = 0; break;
    }
    return (GUIWidget*)layout->FindWindowByID(windowID, true);
}

// @ 0x00d48d30
extern "C" void FUN_00d48d30(void)
{
    typedef void* (*tGetImage)(void*);
    typedef char (*tSetWindowIconImage)(UIWindowInterface*, void*, int);

    SP::GetCurrentGameMode();
    for (int category = 0; category < (int)gButtonTable->mFieldC8; ++category) {
        if (!IsButtonCategory(category))
            continue;

        SP::GetCurrentGameMode();
        unsigned int baseID;
        switch (category) {
            case 0: baseID = gButtonTable->mBase0; break;
            case 1: baseID = gButtonTable->mBase1; break;
            case 2: baseID = 0x1012030; break;
            case 4: baseID = 0x1012040; break;
        }

        for (int i = 0; i < (int)gButtonTable->mCategoryCount; ++i) {
            const int abilityID = gButtonTable->mCategories[category].mEntries[i].mID;
            GUIWidget* const button = FindModeWindow(baseID + i);
            if (button == 0)
                continue;

            if (abilityID == -1) {
                button->Slot7C(1, false);
                continue;
            }
            AbilityUI* const ability = (AbilityUI*)FUN_00d1e830(abilityID);
            button->Slot7C(1, ability != 0);
            if (ability != 0) {
                void* const image = ((tGetImage)&GetImageKey)(ability->mImage);
                if (image != 0)
                    ((tSetWindowIconImage)&SetWindowIconImage)((UIWindowInterface*)button, image, 0);
                if (category == 4) {
                    GUIWidget* const window = FindModeWindow(0x636ee00 + i);
                    if (window != 0)
                        window->Slot7C(1, false);
                }
            }
        }
    }
}

// @ 0x00d48f20
bool FUN_00d48f20(CmpObj* param_1)
{
    switch (param_1->mType) {
    case 0xd: case 0x10: case 0x11: case 0x12:
    case 0x1e: case 0x1f: case 0x20: case 0x21: case 0x22: case 0x23: case 0x24:
    case 0x25: case 0x27: case 0x31: case 0x32: case 0x33:
        break;
    case 0x3d: case 0x3e: case 0x40: case 0x41: case 0x42: case 0x48: case 0x49:
    case 0x4a: case 0x4b: case 0x4c: case 0x4d: case 0x4e: case 0x4f: case 0x50:
    case 0x51: case 0x52: case 0x53: case 0x54: case 0x55: case 0x56: case 0x57:
        return SP::GetCurrentGameMode() == 0x1654c10;
    case 5: case 6: case 7:
    case 0x2b: case 0x34: case 0x35: case 0x36: case 0x37: case 0x38: case 0x39:
    case 0x3a: case 0x3b:
        return SP::GetCurrentGameMode() == SP::kTribeMode;
    default:
        return false;
    }
    return SP::GetCurrentGameMode() == SP::kCreatureMode ||
           SP::GetCurrentGameMode() == 0x1654c10;
}

// @ 0x00d48ff0
int FUN_00d48ff0(CmpObj* param_1)
{    switch ((int)SP::GetCurrentGameMode()) {
    case 0x1654c02:
        switch (param_1->mType) {
        case 6: case 0x37: case 0x38: case 0x39: case 0x3a:
            return 1;
        case 5: case 0x34: case 0x35: case 0x36: case 0x3b:
            return 0;
        case 7: case 0x2b:
            return 2;
        default:
            return -1;
        }
        break;
    case 0x1654c01:
    case 0x1654c10:
        break;
    default:
        return -1;
    }
    switch (param_1->mType) {
    case 0x10: case 0x1e: case 0x25: case 0x31: case 0x32: case 0x33: case 0x3e: case 0x4a:
    case 0x4d: case 0x54:
        return 0;
    case 0x11: case 0x1f: case 0x22: case 0x3d: case 0x49: case 0x4c: case 0x53: case 0x55:
        return 1;
    case 0x12: case 0x21: case 0x24: case 0x40: case 0x41: case 0x4b: case 0x4e: case 0x51:
        return 2;
    case 0xd: case 0x20: case 0x23: case 0x42: case 0x48: case 0x4f: case 0x52: case 0x56:
        return 3;
    case 0x27: case 0x50:
        return 4;
    default:
        return -1;
    }}

// @ 0x00d49110
bool FUN_00d49110(int a)
{
    CmpObj* p = (CmpObj*)FUN_00d1e830(a);
    if (p != 0) {
        switch (p->mType) {
        case 0x11: case 0x12: case 0x51: case 0x53:
            return true;
        }
    }
    return false;
}

// @ 0x00d49190
void FUN_00d49190(void)
{
    GUIWidget* w = (GUIWidget*)GetCreatureGUIWindow((unsigned int)(const char*)0x7e495e0);
    if (w != 0) {
        w->Slot7C(1, 0);
    }
}

// @ 0x00d491b0
void FUN_00d491b0(char param)
{
    cGameNounManager* mgr = SP::NounManager();
    Avatar* av = ((Avatar*)((SP::cGameNounManager*)mgr)->GetAvatar());
    int mode = IsHUDHidden();
    int id;
    switch (mode) {
    case 1:
        id = av->mE70;
        break;
    case 0:
        id = av->mE74;
        break;
    default:
        return;
    }
    if (id == -1) {
        return;
    }
    GUIWidget* w = (GUIWidget*)GetCreatureGUIWindow((unsigned int)(const char*)0x7e45040);
    if (w == 0) {
        return;
    }
    if (param != 0) {
        GUIWidget* w2 = (GUIWidget*)GetCreatureGUIWindow((unsigned int)(const char*)0x7e495e0);
        if (w2 != 0) {
            w2->Slot7C(1, 1);
        }
    }
    cGameNounManager* mgr2 = SP::NounManager();
    Avatar* av2 = ((Avatar*)((SP::cGameNounManager*)mgr2)->GetAvatar());
    AbilityUI* x = (AbilityUI*)av2->SlotB4(id);
    void* img = ((void* (*)(void* img))&GetImageKey)(x->mImage);
    // Call through the original slice's argument order while naming the real functions.
    typedef char (__cdecl *tSetWindowIconImage)(UIWindowInterface*, void*, int);
    ((tSetWindowIconImage)&SetWindowIconImage)((UIWindowInterface*)w, img, 0);
    SetTooltipText((UIWindowInterface*)w, ((SP::cString*)&x->mText)->c_str(), (void*)-1, 1);
}

// @ 0x00d49270
int FUN_00d49270(int param_1)
{    GUIWidget* p = (GUIWidget*)FUN_00d1e610();
    if (p != 0) {
        if (SP::GetCurrentGameMode() == 0x1654c10) {
            AttackTargeter* f = (AttackTargeter*)(*(CombatHolder**)&gpGlobalUI)->mField78;
            cGameNounManager* mgr = SP::NounManager();
            Avatar* av = ((Avatar*)((SP::cGameNounManager*)mgr)->GetAvatar());
            void* t = ((Simulator_cCreatureBase*)av)->ApplyCombatTarget();
            if (CallSetKind(f, t)) {
                return 1;
            }
        }
        int n = p->SlotB0();
        if (param_1 < n) {
            if (param_1 < 0) {
                return SP::CanUseAbility((AbilityCreature*)p, param_1);
            }
            return SP::CanUseAbility((AbilityCreature*)p, param_1);
        }
        if (SP::GetCurrentGameMode() == SP::kTribeMode) {
            param_1 -= n;
            if (param_1 < 6) {
                return F_d1fb30(param_1);
            }
        }
    }
    return 1;
}

namespace  {
inline GUIWidget* GetVerbPanel(unsigned int windowID)
{
    GUIWidget* w = (GUIWidget*)GetCreatureGUIWindow(windowID);
    return w ? w->Slot0C(0x8ed27e7a) : 0;
}

inline int GetOtherMode(int mode)
{
    if (mode == 1) {
        return 0;
    }
    return 1;
}

inline unsigned int GetPanelWindowID(int mode)
{
    switch (mode) {
    case 0:
        return 0x53efdc8;
    case 1:
        return 0x53efdc0;
    }
    return 0;
}

// @ 0x00d49300
void sActivatePanel(int mode, bool visible)
{
    if (mode == 1) {
        GetVerbPanel(0x4c61b50)->Slot28(4, 0);
        GetVerbPanel(0x4c61dd9)->Slot28(4, 1);
    }
    else {
        GetVerbPanel(0x4c61b50)->Slot28(4, 1);
        GetVerbPanel(0x4c61dd9)->Slot28(4, 0);
    }
    GUIWidget* g = (GUIWidget*)GetCreatureGUIWindow(GetPanelWindowID(GetOtherMode(mode)));
    if (g != 0) {
        g->Slot7C(1, 0);
    }
    GUIWidget* h = (GUIWidget*)GetCreatureGUIWindow(GetPanelWindowID(mode));
    if (h != 0) {
        h->Slot7C(1, visible);
    }
}
}  // namespace 

// @ 0x00d49450
void FUN_00d49450(void)
{    AbilitySlot* t = g_169e3ec;
    for (int i = 0; i < 0x19; i++) {
        t[i].mAbility = -1;
        t[i].mFlag = 0;
    }
    GUIWidget* p = (GUIWidget*)FUN_00d1e610();
    if (p == 0) {
        return;
    }
    int n = p->SlotB0();
    for (int i = 0; i < n; i++) {
        CmpObj* x = (CmpObj*)p->SlotB4(i);
        if (FUN_00d48f20(x) && F_d1fa20(x)) {
            int k = FUN_00d48ff0(x);
            if (k >= 0) {
                g_169e3ec[k + x->mField0C * 5].mAbility = i;
            }
        }
    }
    if (SP::GetCurrentGameMode() == SP::kTribeMode) {
        struct Slot {
            CmpObj* p;
            CmpObj* get() const { return p; }
        };
        struct SlotTable { char pad[0x34]; Slot m34[6]; };
        for (int j = 0; j < 6; j++) {
            CmpObj* a = ((SlotTable*)SpeciesArchetypes())->m34[j].get();
            if (FUN_00d48f20(a) && F_d1fa20(a)) {
                int k = FUN_00d48ff0(a);
                if (k >= 0) {
                    g_169e3ec[k + a->mField0C * 5].mAbility = n + j;
                }
            }
        }
    }
    FUN_00d48d30();}

// @ 0x00d49560
float FUN_00d49560(int idx)
{
    AbilityData* p = (AbilityData*)FUN_00d1e610();
    if (p != 0) {
        if (idx >= 0) {
            int n = (int)(p->mEnd - p->mBegin);
            if (idx < n) {
                return p->mBegin[idx].mValue;
            }
        }
        if (SP::GetCurrentGameMode() == SP::kTribeMode) {
            return F_d200a0(idx);
        }
    }
    return 0.0f;
}
namespace SP { SP::eGameMode GetCurrentGameMode(); }
void SetCreatureDisplayMode(int, char);
void * GetCreatureGUIWindow(unsigned int);

struct GuiA_s00d495b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual int s44();
};
struct GuiB_s00d495b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual int s45(int);
};
struct GuiC_s00d495b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(int, int);
};
// @ 0x00d495b0
namespace {
void sPlayerUseAbility(int a4)
{
    int t1005;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1016;
    int t1018;
    int t1021;
    int t1022;
    int t1025;
    int t1026;
    int t1031;
    int t1034;
    int t1035;
    int t1040;
    int t1041;
    int t1044;
    int t1047;
    int t1050;
    int t1051;
    int t1054;
    int t1055;
    int t1060;
    int t1062;
    int t1066;
    int t1071;
    int t1074;
    int t1089;
    int t1096;
    int t1102;
    int t1112;
    int t1122;
    int t1129;
    int t1135;
    int t1145;
    int t1155;
    int t1165;
    int t1175;
    int t1185;
    int t1195;
    t1005 = FUN_00d49270(a4);
    t1008 = (int)(t1005);
    t1009 = (int)SP::NounManager();
    t1012 = (int)(t1009);
    t1013 = (int)((SP::cGameNounManager*)t1012)->GetAvatar();
    t1016 = (int)(t1013);
    if (t1016 != (int)0) {
        t1018 = (int)SP::NounManager();
        t1021 = (int)(t1018);
        t1022 = (int)((SP::cGameNounManager*)t1021)->GetAvatar();
        t1025 = (int)(t1022);
        t1026 = (int)IsHUDHidden();
        switch ((unsigned int)(t1026)) {
          default:
            t1031 = (int)((int)(-1));
            do {
                break;
              case 1:
                t1031 = (int)(*(int*)((char*)(t1025) + 3696));
                break;
              case 0:
                t1031 = (int)(*(int*)((char*)(t1025) + 3700));
            } while (0);
            if ((int)(a4) != (int)(-1)) {
                t1034 = (int)(t1016);
                t1035 = (int)((GuiA_s00d495b0*)(t1034))->s44();
                if ((int)(a4) < t1035) {
                    t1040 = (int)(t1016);
                    t1041 = (int)((GuiB_s00d495b0*)(t1040))->s45((int)((int)(a4)));
                    t1044 = (int)(*(int*)((char*)(t1041) + 12));
                    switch ((unsigned int)(t1044)) {
                      case 1:
                        *(int*)((char*)(t1016) + 3696) = (int)((int)(a4));
                        break;
                      case 0:
                        *(int*)((char*)(t1016) + 3700) = (int)((int)(a4));
                    }
                }
            }
            t1047 = (int)SP::NounManager();
            t1050 = (int)(t1047);
            t1051 = (int)((SP::cGameNounManager*)t1050)->GetAvatar();
            t1054 = (int)(t1051);
            t1055 = (int)IsHUDHidden();
            switch ((unsigned int)(t1055)) {
              default:
                t1060 = (int)((int)(-1));
                do {
                    break;
                  case 1:
                    t1060 = (int)(*(int*)((char*)(t1054) + 3696));
                    break;
                  case 0:
                    t1060 = (int)(*(int*)((char*)(t1054) + 3700));
                } while (0);
                if (t1031 != t1060) {
                    t1062 = (int)GetCreatureGUIWindow(132421088);
                    if (t1062 != (int)0) {
                        t1066 = (int)(t1062);
                        ((GuiC_s00d495b0*)(t1066))->s31((int)((int)1), (int)((int)0));
                    }
                }
            }
        }
    }
    switch ((unsigned int)(t1008)) {
      case 1:
      case 5:
      case 7:
      case 9:
        return;
      case 0:
        t1071 = (int)FUN_00d49110(a4);
        if ((unsigned char)(t1071) == (unsigned char)0) {
            t1074 = (int)GetRecorderState();
            RecordEvent2((unsigned int)(-1606519630), (unsigned int)t1074);
        }
        SelectAbility(a4);
        return;
      case 2:
        ((cUIHints* (*)())&SP::HintManager)()->TriggerHint((unsigned int)(-1022570412));
        return;
      case 3:
      case 4:
        t1096 = (int)SP::GetCurrentGameMode();
        if (t1096 == 0x1654c10) {
            return;
        }
        ((cUIHints* (*)())&SP::HintManager)()->TriggerHint((unsigned int)(-816575096));
        return;
      case 6:
        ((cUIHints* (*)())&SP::HintManager)()->TriggerHint((unsigned int)(-1993264208));
        return;
      case 8:
        ((cUIHints* (*)())&SP::HintManager)()->TriggerHint((unsigned int)(96002348));
        return;
      case 10:
        t1129 = (int)SP::GetCurrentGameMode();
        if (t1129 == SP::kCreatureMode) {
            ((cUIHints* (*)())&SP::HintManager)()->TriggerHint((unsigned int)(1440936320));
            return;
        }
        ((cUIHints* (*)())&SP::HintManager)()->TriggerHint((unsigned int)(1111182185));
        return;
      case 11:
        ((cUIHints* (*)())&SP::HintManager)()->TriggerHint((unsigned int)(-100716164));
        return;
      case 12:
        ((cUIHints* (*)())&SP::HintManager)()->TriggerHint((unsigned int)(990194229));
        return;
      case 13:
        ((cUIHints* (*)())&SP::HintManager)()->TriggerHint((unsigned int)(-1521371542));
        return;
      case 14:
        ((cUIHints* (*)())&SP::HintManager)()->TriggerHint((unsigned int)(-485000637));
        return;
      case 15:
        ((cUIHints* (*)())&SP::HintManager)()->TriggerHint((unsigned int)(-1595949961));
      default:
        return;
    }
}
}  // namespace

struct il2c_vc0_s00d49820 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
extern "C" unsigned char g_0169e3ec[];
// @ 0x00d49820
bool FUN_00d49820(int param_1)
{
    int t1010;
    int v_l8;
    int v_l4;
    int t1024;
    bool t1032;
    bool t1062;
    switch ((unsigned int)((int)SP::GetCurrentGameMode())) {
      case 23415809:
      case 23415824:
        t1010 = (int)IsHUDHidden();
        if ((int)param_1 != 80091984) {
            if ((int)param_1 != 80092633) {
              default:
                do {
                    if (!sGetButtonCategoryFromButtonID(param_1, v_l4, v_l8)) {
                        t1032 = false;
                        return t1032;
                    }
                    t1024 = *(int*)((char*)(*(int*)g_0169e3ec) + ((v_l4 + (v_l8 * 4)) + v_l8)*8);
                    if (t1024 == (-1)) {
                        t1032 = false;
                        return t1032;
                    }
                    sPlayerUseAbility(t1024);
                    return true;
                  case 23415810:;
                } while ((int)param_1 != 80091984 && (int)param_1 != 80092633);
                t1032 = false;
                return t1032;
            }
            SetCreatureDisplayMode(1, (char)1);
            if (t1010 == (int)IsHUDHidden()) {
                t1062 = true;
                return t1062;
            }
            ((void(__cdecl*)(...))&FUN_00d49190)();
            return true;
        }
        SetCreatureDisplayMode(0, (char)1);
        if (t1010 != (int)IsHUDHidden()) {
            int t1052 = (int)GetCreatureGUIWindow(132421088);
            if (t1052 != 0) {
                ((il2c_vc0_s00d49820*)t1052)->s31(1, 0);
            }
        }
        t1062 = true;
        return t1062;
    }
}

// @ 0x00d49920
bool FUN_00d49920(unsigned param)
{
    cGameNounManager* mgr = SP::NounManager();
    if (((Avatar*)((SP::cGameNounManager*)mgr)->GetAvatar()) != 0) {
        sPlayerUseAbility(param);
        return true;
    }
    return false;
}

// The drawables of the verb buttons (defined in Spui/SPUIStdDrawable.cpp).
struct Point2F {
    float x, y;
    Point2F() {}
    Point2F(float ax, float ay) : x(ax), y(ay) {}
    Point2F(const Point2F& other) : x(other.x), y(other.y) {}
    Point2F& operator=(const Point2F& other) { x = other.x; y = other.y; return *this; }
};

// The IStdDrawable interface of a standard drawable (vtable 0x0141a780).
struct IStdDrawable {
    virtual int AddRef();
    virtual int Release();
    virtual ~IStdDrawable();
    virtual void* AsInterface(EA::COM::InterfaceId id);
    virtual EA::UTFWin::Image* GetImage(unsigned int state);                // +0x10
    virtual void SetImage(unsigned int state, EA::UTFWin::Image* image);    // +0x14
    virtual int GetScalingType();                                           // +0x18
    virtual void SetScalingType(int type);                                  // +0x1c
    virtual const EA::RectT<float>& GetSliceProportions();                  // +0x20
    virtual void SetSliceProportions(const EA::RectT<float>& slices);       // +0x24
    virtual const Point2F& GetScaleRef();                                   // +0x28
    virtual void SetScale(const Point2F& scale);                            // +0x2c
    virtual void* GetHitMask();                                             // +0x30
    virtual void SetHitMask(void* mask);                                    // +0x34
    virtual float GetBevelWidth();                                          // +0x38
    virtual void SetBevelWidth(float width);                                // +0x3c
};

// What a drawable is told about the window it draws.
struct WindowDrawParams {
    WindowDrawParams(unsigned int flags, unsigned int state, unsigned int fillColor, unsigned int shadeColor)
        : mFlags(flags), mState(state), mFillColor(fillColor), mShadeColor(shadeColor) {}
    unsigned int mFlags;
    unsigned int mState;
    unsigned int mFillColor;
    unsigned int mShadeColor;
};

// The IDrawable side of a standard drawable (vtable 0x0141a7d8).
struct StdDrawableBase {
    virtual int AddRef();
    virtual int Release();
    virtual ~StdDrawableBase();
    virtual void* AsInterface(EA::COM::InterfaceId id);
    virtual void CreateRenderables(void* context, const EA::RectT<float>& area, const WindowDrawParams& params);  // +0x10
    virtual bool HitTest();
    virtual bool GetNaturalSize();
    virtual bool QueryAttribute(unsigned int id, unsigned int& value);
    virtual Point2F GetScale();                                             // +0x20
    void* mSerializableVtable;                                              // +0x04
    int mRefCount;                                                          // +0x08
};

struct SPUIStdDrawable : public StdDrawableBase, public IStdDrawable {
    enum { kIID = 0x53eb526 };
    virtual unsigned int GetImageColor(unsigned int state);                 // 0x00830c80
    Point2F GetImageScale(unsigned int state);                              // 0x00830c90
    Point2F GetImageOffset(unsigned int state);                             // 0x00830cc0
    EA::UTFWin::Image* GetImageIcon(unsigned int state);                    // 0x00830cf0
    virtual unsigned int GetImageIconColor(unsigned int state);             // 0x00830d10
    float* GetImageIconScale(float* out, unsigned int state);               // 0x00830d30
    float* GetImageIconOffset(float* out, unsigned int state);              // 0x00830d60
    void SetImageColor(unsigned int state, unsigned int color);             // 0x00831170
    void SetImageIconColor(unsigned int state, unsigned int color);         // 0x008311f0
    void SetImageIconScale(unsigned int state, const float* scale);         // 0x008312f0
};

// The window's fill as a standard drawable, or 0.
static inline SPUIStdDrawable* GetStdDrawable(EA::UTFWin::IWindow* window)
{
    EA::UTFWin::IDrawable* fill = window->GetFill();
    return fill ? static_cast<SPUIStdDrawable*>(fill->AsInterface(static_cast<EA::COM::InterfaceId>(SPUIStdDrawable::kIID))) : 0;
}

static inline const float& MaxOf(const float& a, const float& b) { return a > b ? a : b; }

// An image's size in pixels, as floats.
static inline void GetPixelSize(const EA::UTFWin::Image* image, Point2F& size)
{
    EA::Point2DT<int> pixels = *(const EA::Point2DT<int>*)image->mSize;
    size.x = (float)pixels.x;
    size.y = (float)pixels.y;
}

// @ 0x00d49950
// Gives a verb button the look of the style layout's button: every state's images, colors and icon scale.
void FUN_00d49950(cSPUILayout* styleLayout, EA::UTFWin::IWindow* button)
{
    EA::UTFWin::IWindow* styleButton = styleLayout->FindWindowByID(0x6283c92, true);
    SPUIStdDrawable* style = GetStdDrawable(styleButton);
    SPUIStdDrawable* drawable = GetStdDrawable(button);
    if (style != 0 && drawable != 0) {
        drawable->SetScalingType(style->GetScalingType());
        drawable->SetSliceProportions(style->GetSliceProportions());
        drawable->SetScale(style->GetScale());
        drawable->SetHitMask(style->GetHitMask());
        drawable->SetBevelWidth(style->GetBevelWidth());

        UIRectangleF area = (const UIRectangleF&)button->GetPhysicalArea();
        UIRectangleF styleArea = (const UIRectangleF&)styleButton->GetPhysicalArea();
        float styleWidth = styleArea.r - styleArea.l;
        float scale = (area.r - area.l) / MaxOf(styleWidth, 1.0f);
        for (unsigned int state = 0; state < 8; ++state) {
            drawable->SetImage(state, style->GetImage(state));
            drawable->SetImageColor(state, style->SPUIStdDrawable::GetImageColor(state));
            Point2F iconScale;
            style->GetImageIconScale(&iconScale.x, state);
            iconScale.x *= scale;
            iconScale.y *= scale;
            drawable->SetImageIconScale(state, &iconScale.x);
            drawable->SetImageIconColor(state, style->SPUIStdDrawable::GetImageIconColor(state));
        }
    }
}

// @ 0x00d49b60
void FUN_00d49b60(unsigned int nWinProc) {
  cSPUILayout_s00d49b60* root;
  switch ((unsigned int)SP::GetCurrentGameMode()) {
    case 0x01654c01u:
      root = FUN_00d39000();
      break;
    case 0x01654c02u:
      root = FUN_00cc8990();
      break;
    case 0x01654c10u:
      root = ((cSPUILayout_s00d49b60*)((::Strategy*)(*(cGlobalUI_s00d49b60**)&gpGlobalUI))->GetCurrentLayout());
      break;
    default:
      root = 0;
      break;
  }

  // existing windows of the screen that take the new win-proc directly
  if (cSPUILayout_s00d49b60* w = ((cSPUILayout_s00d49b60*)((cSPUILayout*)root)->FindWindowByID(0x04c61dd9u, true))) {
    w->AddWinProc(nWinProc);
  }
  if (cSPUILayout_s00d49b60* w = ((cSPUILayout_s00d49b60*)((cSPUILayout*)root)->FindWindowByID(0x04c61b50u, true))) {
    w->AddWinProc(nWinProc);
  }
  if (cSPUILayout_s00d49b60* w = (cSPUILayout_s00d49b60*)GetCreatureGUIWindow((unsigned int)(const void*)0x07e495e0)) {
    w->AddWinProc(nWinProc);
  }

  // the window family this screen drives
  unsigned int nFirstID = UIWindowFamily()->mnFirstID;
  unsigned int nSecondID = UIWindowFamily()->mnSecondID;

  void* pMem0 = operator new(0x18, "Simulator/Verb Button Layout", 0, 0, 0, 0);
  cSPUILayout_s00d49b60* layout0 =
      pMem0 ? (cSPUILayout_s00d49b60*)new (pMem0) cSPUILayout() : 0;
  if (layout0) layout0->AddRef();
  ((::cSPUILayout*)layout0)->Init((*(EA::ResourceMan::Key const*)&(cLayoutInitData_s00d49b60(0xa5c3f949u, 0x0510a95bu, 0x40464100u))), true,
                0x05b598fau);

  void* pMem1 = operator new(0x18, "Simulator/Verb Button Layout", 0, 0, 0, 0);
  cSPUILayout_s00d49b60* layout1 =
      pMem1 ? (cSPUILayout_s00d49b60*)new (pMem1) cSPUILayout() : 0;
  if (layout1) layout1->AddRef();
  ((::cSPUILayout*)layout1)->Init((*(EA::ResourceMan::Key const*)&(cLayoutInitData_s00d49b60(0xae2cbb58u, 0x0510a95bu, 0x40464100u))), true,
                0x05b598fau);

  void* pMem2 = operator new(0x18, "Simulator/Verb Button Layout", 0, 0, 0, 0);
  cSPUILayout_s00d49b60* layout2 =
      pMem2 ? (cSPUILayout_s00d49b60*)new (pMem2) cSPUILayout() : 0;
  if (layout2) layout2->AddRef();
  ((::cSPUILayout*)layout2)->Init((*(EA::ResourceMan::Key const*)&(cLayoutInitData_s00d49b60(0xe7405caau, 0x0510a95bu, 0x40464100u))), true,
                0x05b598fau);

  for (int i = 0; i < UIWindowFamily()->mnCount; ++i) {
    cSPUILayout_s00d49b60* p0 = ((cSPUILayout_s00d49b60*)((cSPUILayout*)root)->FindWindowByID(nFirstID + i, true));
    cSPUILayout_s00d49b60* p1 = ((cSPUILayout_s00d49b60*)((cSPUILayout*)root)->FindWindowByID(nSecondID + i, true));
    cSPUILayout_s00d49b60* p2 = ((cSPUILayout_s00d49b60*)((cSPUILayout*)root)->FindWindowByID(0x01012030u + i, true));
    cSPUILayout_s00d49b60* p3 = ((cSPUILayout_s00d49b60*)((cSPUILayout*)root)->FindWindowByID(0x01012040u + i, true));

    if (p0) {
      FUN_00d49950((cSPUILayout*)layout0, (EA::UTFWin::IWindow*)p0);
      p0->AddWinProc(nWinProc);
    }
    if (p1) {
      FUN_00d49950((cSPUILayout*)layout1, (EA::UTFWin::IWindow*)p1);
      p1->AddWinProc(nWinProc);
    }
    if (p2) {
      FUN_00d49950((cSPUILayout*)layout2, (EA::UTFWin::IWindow*)p2);
      p2->AddWinProc(nWinProc);
    }
    if (p3) {
      p3->AddWinProc(nWinProc);
    }
  }

  if (layout2) layout2->Release();
  if (layout1) layout1->Release();
  if (layout0) layout0->Release();
}

// @ 0x00d49ee0
extern "C" i32 __cdecl LocalizeButtonId(cButtonRec* rec)
{
    if (LanguageEquals(((Loc_s00d49b60*)StatusDisplay())->FUN_slot14(), g_1403c98)
        && rec->mField38 == 0x5a)
        return 0x57;
    return rec->mField38;
}

// @ 0x00d49f20
extern "C" i32* __cdecl PickButtonField(cButtonRec2* rec, char* base)
{
    switch (rec->mField0c) {
    case 2:
    case 3:
        return (LanguageEquals(((Loc_s00d49b60*)StatusDisplay())->FUN_slot14(), g_1403c98)
                && rec->mField38 == 0x5a)
                   ? (i32*)0x57 : (i32*)rec->mField38;
    case 4:
        return (i32*)(base + 0x70);
    default:
        break;
    }
    return (i32*)(base + 0x31);
}

struct RenderCtx {  // defined in UTFSpore_Win32/Render.cpp
    Batch2D* Begin2D(IRenderMode* mode);  // 0x0095bc10
    void End2D();                         // 0x0095bb20
};
extern "C" float g_015835d0;  // 0x015835d0 half of pi
extern "C" float g_0169e434;  // 0x0169e434 two pi

// @ 0x00d49f80
// Draws a verb button's background, then its image and its icon as wedges whose angle depends on `value` (a fraction of the circle).
void FUN_00d49f80(RenderCtx* context, float value, EA::UTFWin::IWindow* window)
{
    EA::UTFWinControls::IWinButton* winButton = window ? static_cast<EA::UTFWinControls::IWinButton*>(window->AsInterface(static_cast<EA::COM::InterfaceId>(0x8ed27e7a))) : 0;
    bool selected = (winButton->GetButtonState() & 4) != 0;
    SPUIStdDrawable* drawable = GetStdDrawable(window);

    UIRectangleF area = (const UIRectangleF&)window->GetPhysicalArea();
    area = UIRectangleF(0.0f, 0.0f, area.r - area.l, area.b - area.t);
    WindowDrawParams params(1, 0, window->GetFillColor(), window->GetShadeColor());
    drawable->CreateRenderables(context, (const EA::RectT<float>&)area, params);

    float startAngle;
    // from here on `value` is the angle the wedge ends at
    if (selected) {
        startAngle = g_015835d0 - g_0169e434 * value;
        value = g_015835d0;
    } else {
        startAngle = g_015835d0 - g_0169e434;
        value = g_015835d0 - g_0169e434 * value;
    }
    Point2F center((area.r - area.l) * 0.5f, (area.b - area.t) * 0.5f);

    Point2F size, scale, offset;
    EA::UTFWin::Image* image = drawable->GetImage(7);
    if (image == 0)
        image = drawable->GetImage(0);
    if (image != 0) {
        GetPixelSize(image, size);
        scale = drawable->GetImageScale(7);
        offset = drawable->GetImageOffset(7);
        unsigned int color = drawable->SPUIStdDrawable::GetImageColor(7);
        scale.x *= (area.r - area.l) / MaxOf(size.x, 1.0f);
        scale.y *= (area.b - area.t) / MaxOf(size.y, 1.0f);
        Batch2D* canvas = context->Begin2D(0);
        DrawSquareWedge(canvas, center.x + offset.x, center.y + offset.y, size.x * scale.x, size.y * scale.y,
                        color, color, startAngle, value, image, 0.05f);
        context->End2D();
    }

    EA::UTFWin::Image* icon = drawable->GetImageIcon(0);
    if (icon != 0) {
        GetPixelSize(icon, size);
        Point2F result;
        scale = *(Point2F*)drawable->GetImageIconScale(&result.x, 7);
        offset = *(Point2F*)drawable->GetImageIconOffset(&result.x, 7);
        unsigned int color = drawable->SPUIStdDrawable::GetImageIconColor(7);
        Batch2D* canvas = context->Begin2D(0);
        DrawSquareWedge(canvas, center.x + offset.x, center.y + offset.y, size.x * scale.x, size.y * scale.y,
                        color, color, startAngle, value, icon, 0.05f);
        context->End2D();
    }
}


// Localizer used by FUN_00d4a370 (the slice's static helper, inlined under /O2).
static int sLocalizeButtonId00d4a370(cButtonRec* rec)
{
    if (LanguageEquals(((Loc_s00d49b60*)StatusDisplay())->FUN_slot14(), g_1403c98) && rec->mField38 == 0x5a)
        return 0x57;
    return rec->mField38;
}

// @ 0x00d4a370
__declspec(noinline) int FUN_00d4a370(int panel, int key, bool localized)
{
    if (gButtonTable == 0)
        return -1;

    int other = (panel != 1);
    for (int i = 0; i < (int)gButtonTable->mFieldC8; ++i) {
        if (other == i)
            continue;
        for (int j = 0; j < (int)gButtonTable->mCategoryCount; ++j) {
            int id = gButtonTable->mCategories[i].mEntries[j].mID;
            if (id == -1)
                continue;
            cButtonRec* rec = (cButtonRec*)FUN_00d1e830(id);
            if (rec == 0)
                continue;

            int base = j + 0x31;
            int hot;
            switch (rec->mField0c) {
            case 2:
            case 3: {
                int shown = sLocalizeButtonId00d4a370(rec);
                hot = shown;
                break;
            }
            case 4:
                hot = base + 0x3f;
                break;
            default:
                hot = base;
                break;
            }

            if (key == hot) {
                if (!localized)
                    return id;
                if (FUN_00d49270(id) == 0)
                    return id;
            }
        }
    }
    return -1;
}

// @ 0x00d4a4a0
extern "C" bool VerbTray_HandleKeyPress(int key) throw(...)
{
    switch ((int)SP::GetCurrentGameMode()) {
    case 0x1654c10: {
        int verb = FUN_00d4a370(IsHUDHidden(), key, 0);
        VerbIcon* icon = ((Avatar_s00d4_a4a0*)((SP::cGameNounManager*)SP::NounManager())->GetAvatar())->SlotB4(verb);
        if (icon != 0 && icon->mKind == 2)
            verb = FUN_00d4a370(IsHUDHidden(), key, 1);
        if (verb == -1)
            return false;
        sPlayerUseAbility(verb);
        return true;
    }
    case 0x1654c02: {
        // The strategy instance's verb-table slot; read before the other arguments
        // so the instance call is evaluated first, as in the original.
        int slot = ((cTribeModeStrategy*)SP::TribeModeStrategy())->mSlot390;
        int verb = FUN_00d4a370(slot, key, 1);
        if (verb == -1)
            break;
        sPlayerUseAbility(verb);
        return true;
    }
    case 0x1654c01: {
        int verb = FUN_00d4a370(IsHUDHidden(), key, 1);
        if (verb == -1)
            break;
        sPlayerUseAbility(verb);
        return true;
    }
    }
    return false;
}

// @ 0x00d4a570
extern "C" bool VerbTray_HandleRebuild(void* button, void* context) throw(...)
{
    int index;
    int category;
    unsigned int buttonID = ((unsigned int (__thiscall*)(void*))
        (*(void***)button)[7])(button);
    if (!sGetButtonCategoryFromButtonID(buttonID, index, category))
        return false;
    int ability = g_169e3ec[index + category * 5].mAbility;
    if (ability == -1)
        return false;
    float value = FUN_00d49560(ability);
    if (value >= 1.0f)
        return false;
    FUN_00d49f80((RenderCtx*)context, value, (EA::UTFWin::IWindow*)button);
    return true;
}

// ---- 0x00d4a5f0: the tooltip of the verb tray button under the cursor
extern wchar_t gEmptyString16[];                         // 0x01667bac
extern void* g_tooltipMgrPtr;                            // 0x0164f328 (points at manager+8)
extern unsigned int g_169e438;                           // 0x0169e438, the button whose tooltip is up
extern const wchar_t g_13f95a0[];                        // 0x013f95a0
extern const wchar_t g_13f95c8[];                        // 0x013f95c8
extern const wchar_t g_13ec468[];                        // 0x013ec468, L""
namespace EA { namespace Locale { int SetNumberString(int64_t value, wchar_t* pBuffer, int bufferCapacity); } }   // 0x00881ae0
class cSPUITooltipManager {                              // defined in Spui/SPUITooltip.cpp
public:
    void DisplayTooltip(bool bShow, EA::UTFWin::IWindow* pParent, const EA::ResourceMan::Key& layoutKey,
                        unsigned int windowID, const EA::Point2DT<float>& offset, const wchar_t* pText,
                        unsigned int shadeColor, eTooltipBehavior behavior, bool bDetailed);                      // 0x008356e0
};
void SpeciesDB_Op2(void* self);                          // 0x004d47d0, called as int (species, ability): the evolution points an ability adds
struct RolloverText {                                    // eastl::basic_string<wchar_t>
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    RolloverText() { mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCapacity = gEmptyString16 + 1; }
    ~RolloverText()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    RolloverText& append(const wchar_t* text);           // 0x005c3d90
};
struct RolloverToken {                                   // a placeholder of the tooltip's text and what replaces it
    uint32_t     mID;
    RolloverText mText;                                  // +0x04
};
struct RolloverAbility {
    char        mPad00[8];
    int         mAbility;                                // +0x08
    int         mType;                                   // +0x0c
    char        mPad10[4];
    SP::cString mName;                                   // +0x14
};
struct RolloverCreature {
    char             mPad0[0xb20];
    void*            mpSpecies;                          // +0xb20
};
struct TextFormatter {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void Replace(SP::cString* text, const RolloverToken* tokens, int count);   // +0x30
};
struct FormatterSource {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual TextFormatter* GetFormatter();               // +0x20
};
struct RolloverKey { uint32_t mInstance, mType, mGroup; };
static __forceinline bool IsCreatureGame()
{
    return (int)SP::GetCurrentGameMode() == 0x1654c01 || (int)SP::GetCurrentGameMode() == 0x1654c10;
}

// @ 0x00d4a5f0
void sRollover_SetFields(uint32_t buttonID)
{
    cSPUITooltipManager* const tooltips = g_tooltipMgrPtr ? (cSPUITooltipManager*)((char*)g_tooltipMgrPtr - 8) : 0;
    int index;
    int category;
    const bool bFound = sGetButtonCategoryFromButtonID(buttonID, index, category);
    RolloverKey layout = { 0xc0152a6d, 0x510a95b, 0x40464100 };
    float offset[2] = { 0.0f, 0.0f };

    if (buttonID && bFound) {
        const AbilitySlot& slot = g_169e3ec[index + category * 5];
        RolloverAbility* const ability = (RolloverAbility*)FUN_00d1e830(slot.mAbility);
        if (ability) {
            void* const window = GetCreatureGUIWindow(buttonID);
            const int level = (int)PickButtonField((cButtonRec2*)ability, (char*)index);
            if (level > 0) {
                SP::cString levelName(0x841536d5, level, g_13f95a0);
                RolloverToken tokens[4];
                tokens[0].mID = 0x36792281;
                tokens[0].mText.append(ability->mName.c_str());
                tokens[1].mID = 0x52aaaaab;
                tokens[1].mText.append(SP::cString(0x841536d5, level, g_13f95a0).c_str());
                uint32_t textID = 0x681d202;
                int tokenCount = 2;

                RolloverCreature* const creature = (RolloverCreature*)FUN_00d1e610();
                if (creature && IsCreatureGame() && (ability->mType == 0 || ability->mType == 1)) {
                    const int64_t points = (uint32_t)((int (__thiscall*)(void*, int))&SpeciesDB_Op2)(creature->mpSpecies, ability->mAbility);
                    if (points > 0) {
                        textID = 0x681d203;
                        tokenCount = 4;
                        tokens[2].mID = 0x2dcc67d7;
                        tokens[2].mText.append(SP::cString(0xd1726890, 0x4ace6b0, g_13f95c8).c_str());
                        wchar_t number[64];
                        EA::Locale::SetNumberString(points, number, 64);
                        tokens[3].mID = 0x6958c612;
                        tokens[3].mText.append(number);
                    }
                }

                SP::cString text;
                if (text.Load(0xc0152a6d, textID, g_13ec468)) {
                    ((FormatterSource*)StatusDisplay())->GetFormatter()->Replace(&text, tokens, tokenCount);
                    tooltips->DisplayTooltip(bFound, (EA::UTFWin::IWindow*)window, (const EA::ResourceMan::Key&)layout, 0x3754e6c, (const EA::Point2DT<float>&)offset, text.c_str(), 0xffffffff, eTooltipDefault, false);
                }
            } else {
                tooltips->DisplayTooltip(bFound, (EA::UTFWin::IWindow*)window, (const EA::ResourceMan::Key&)layout, 0x3754e6c, (const EA::Point2DT<float>&)offset, ability->mName.c_str(), 0xffffffff, eTooltipDefault, false);
            }
        }
    }

    if (buttonID != g_169e438 && g_169e438 && GetCreatureGUIWindow(g_169e438))
        tooltips->DisplayTooltip(false, 0, (const EA::ResourceMan::Key&)layout, 0x3754e6c, (const EA::Point2DT<float>&)offset, 0, 0xffffffff, eTooltipDefault, false);
    g_169e438 = buttonID;
}

// Stand-in vtable views for the tool-lifted VerbTray_Update (0x00d4a930).
struct VTChild_s00d4a930 {
    PV8 PV2
    virtual void SetFlag(int which, int value);          // +0x28
};
struct VTWindow_s00d4a930 {
    PV2 PV
    virtual VTChild_s00d4a930* GetChild(unsigned id);    // +0x0c
    PV4 PV2
    virtual bool IsEnabled();                            // +0x28
    PV8 PV8 PV4
    virtual void SetEnabled(int a, bool b);              // +0x7c
    PV4
    virtual void Refresh();                              // +0x90
};
struct VTRoot_s00d4a930 {
    PV4 PV2 PV
    virtual void* GetContext();                          // +0x1c
};
struct VTManager_s00d4a930 {
    PV8 PV8 PV2
    virtual VTRoot_s00d4a930* GetRoot(int a);            // +0x48
};
struct VTAbilityEntry_s00d4a930 { int pad0; float mValue; int pad8; int padc; };
struct VTAbilityList_s00d4a930 {
    char pad[0xc28];
    VTAbilityEntry_s00d4a930* mBegin;                    // +0xc28
    VTAbilityEntry_s00d4a930* mEnd;                      // +0xc2c
};
extern "C" VTManager_s00d4a930* GetManager_00957f30();   // 0x00957f30 UTFWin manager
struct AbilityInfo;
unsigned char F_d201f0(AbilityInfo* ability);            // 0x00d201f0 IsAbilityEnabled
extern float const kOne;

// @ 0x00d4a930
void VerbTray_Update(void)
{
    int  active = 1;
    bool flag = true;
    switch (SP::GetCurrentGameMode()) {
    case 0x1654c01:
    case 0x1654c10:
        active = IsHUDHidden();
        break;
    case 0x1654c02:
        active = ((cTribeModeStrategy*)SP::TribeModeStrategy())->mSlot390;
        flag = false;
        break;
    }

    VTRoot_s00d4a930* root = GetManager_00957f30()->GetRoot(1);
    sRollover_SetFields(!root ? 0 : (uint32_t)root->GetContext());

    for (int i = 0; i < (int)gButtonTable->mFieldC8; i++) {
        int base;
        switch (i) {
        case 0: SP::GetCurrentGameMode(); break;
        case 1: SP::GetCurrentGameMode(); break;
        case 2: SP::GetCurrentGameMode(); break;
        case 3: continue;
        case 4: SP::GetCurrentGameMode(); break;
        default: continue;
        }
        switch (i) {
        case 0: base = gButtonTable->mBase0; break;
        case 1: base = gButtonTable->mBase1; break;
        case 2: base = 0x1012030; break;
        case 4: base = 0x1012040; break;
        }
        for (int j = 0; j < (int)gButtonTable->mCategoryCount; j++) {
            ButtonEntry* slot = &gButtonTable->mCategories[i].mEntries[j];
            if (slot->mID == -1)
                continue;
            cSPUILayout* layout;
            switch (SP::GetCurrentGameMode()) {
            case 0x1654c01: layout = (cSPUILayout*)FUN_00d39000(); break;
            case 0x1654c02: layout = (cSPUILayout*)FUN_00cc8990(); break;
            case 0x1654c10: layout = (cSPUILayout*)((::Strategy*)(*(CombatHolder**)&gpGlobalUI))->GetCurrentLayout(); break;
            default: layout = 0; break;
            }
            VTWindow_s00d4a930* win =
                (VTWindow_s00d4a930*)layout->FindWindowByID((unsigned)(base + j), true);
            if (!win)
                continue;
            void* ability = FUN_00d1e830(slot->mID);
            if (ability) {
                bool on = ((bool (*)(void*))&F_d201f0)(ability);
                bool cur = win->IsEnabled() & 1;
                if (i == active && on)
                    flag = true;
                if (on != cur)
                    win->SetEnabled(1, on);
                if (on && FUN_00d49270(slot->mID) == 0)
                    win->GetChild(0x8ed27e7a)->SetFlag(4, 0);
                else
                    win->GetChild(0x8ed27e7a)->SetFlag(4, 1);
            } else {
                win->GetChild(0x8ed27e7a)->SetFlag(4, 1);
            }

            bool known = false;
            float f = 0.0f;
            int verb = slot->mID;
            VTAbilityList_s00d4a930* list = (VTAbilityList_s00d4a930*)FUN_00d1e610();
            if (list) {
                if (verb >= 0 && verb < list->mEnd - list->mBegin) {
                    f = list->mBegin[verb].mValue;
                    known = true;
                } else if (SP::GetCurrentGameMode() == 0x1654c02) {
                    f = F_d200a0(verb);
                    known = true;
                }
            }
            if (known && f == kOne) {
                if (slot->mFlag)
                    win->Refresh();
            } else {
                slot->mFlag = 1;
                win->Refresh();
            }
        }
    }

    switch (SP::GetCurrentGameMode()) {
    case 0x1654c01:
    case 0x1654c10:
        if (((SP::cGameNounManager*)SP::NounManager())->GetAvatar())
            sActivatePanel(IsHUDHidden(), flag);
        break;
    case 0x1654c02: {
        cTribeModeStrategy* tribe = (cTribeModeStrategy*)SP::TribeModeStrategy();
        sActivatePanel(tribe->mSlot390, flag);
        break;
    }
    }
}
