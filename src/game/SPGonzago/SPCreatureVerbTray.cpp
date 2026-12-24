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
namespace EA { namespace UTFWin { class Image; }}
struct Batch2D;
struct IRenderMode;
bool LanguageEquals(void const *, wchar_t const *);
struct ICanvas2D;
void DrawSquareWedge(ICanvas2D *, float, float, float, float, int, int, float, float, void *, float);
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
extern "C" int   F_d1f650(void* p, int a) throw(...);              // 0x00d1f650
namespace SPUIHelpers { void GetImageFromLayout(unsigned int); }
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
    virtual void Slot7C(int a, int b);                 // +0x7c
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
void FUN_00d49950(cSPUILayout_s00d49b60* layout, cSPUILayout_s00d49b60* window);  // 0x00d49950
extern cUIWindowFamily_s00d49b60* g_pUIWindowFamily;  // 0x0169e3ec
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
extern "C" int   FUN_00d4a370(int slot, int key, int which); // 0x00d4a370 verb lookup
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
struct AbilitySlot_s00d4_a570 {
    int mAbility;
    unsigned char mFlag;
    unsigned char padding[3];
};
extern AbilitySlot_s00d4_a570* g_169e3ec_s00d4_a570;
float FUN_00d49560(int ability);
void FUN_00d49f80(void* context, float value, void* button);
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
    void* img = ((void* (*)(void* img))&SPUIHelpers::GetImageFromLayout)(x->mImage);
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
                return F_d1f650(p, param_1);
            }
            return F_d1f650(p, param_1);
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

// @ 0x00d49300
namespace  {
void sActivatePanel(int param_1)
{
    GUIWidget* w = (GUIWidget*)GetCreatureGUIWindow((unsigned int)(const char*)0x4c61b50);
    int mode;
    if (param_1 == 1) {
        GUIWidget* a = (w == 0) ? (GUIWidget*)0 : w->Slot0C(0x8ed27e7a);
        a->Slot28(4, 0);
        GUIWidget* b = (GUIWidget*)GetCreatureGUIWindow((unsigned int)(const char*)0x4c61dd9);
        if (b == 0) {
            ((GUIWidget*)0)->Slot28(4, 1);
        }
        else {
            b->Slot0C(0x8ed27e7a)->Slot28(4, 1);
        }
        mode = 0;
    }
    else {
        GUIWidget* a = (w == 0) ? (GUIWidget*)0 : w->Slot0C(0x8ed27e7a);
        a->Slot28(4, 1);
        GUIWidget* b = (GUIWidget*)GetCreatureGUIWindow((unsigned int)(const char*)0x4c61dd9);
        if (b == 0) {
            ((GUIWidget*)0)->Slot28(4, 0);
        }
        else {
            b->Slot0C(0x8ed27e7a)->Slot28(4, 0);
        }
        mode = 1;
    }
    GUIWidget* g = (GUIWidget*)GetCreatureGUIWindow((unsigned int)(mode == 0 ? (const char*)0x53efdc8 : (const char*)0x53efdc0));
    if (g != 0) {
        g->Slot7C(1, 0);
    }
    const char* name;
    if (param_1 == 0) {
        name = (const char*)0x53efdc8;
    }
    else if (param_1 == 1) {
        name = (const char*)0x53efdc0;
    }
    else {
        name = 0;
    }
    GUIWidget* h = (GUIWidget*)GetCreatureGUIWindow((unsigned int)name);
    if (h != 0) {
        h->Slot7C(1, 4);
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

// @ 0x00d495b0
namespace  {
void sPlayerUseAbility(int param)
{
    int r = FUN_00d49270((int)param);
    cGameNounManager* mgr = SP::NounManager();
    Avatar* av = ((Avatar*)((SP::cGameNounManager*)mgr)->GetAvatar());
    if (av != 0) {
        Avatar* av2 = ((Avatar*)((SP::cGameNounManager*)SP::NounManager())->GetAvatar());
        int m = IsHUDHidden();
        int verb1;
        if (m == 0) {
            verb1 = av2->mE74;
        }
        else if (m == 1) {
            verb1 = av2->mE70;
        }
        else {
            verb1 = -1;
        }
        if (param != (unsigned)-1) {
            int n = av->SlotB0();
            if ((int)param < n) {
                CmpObj* x = (CmpObj*)av->SlotB4((int)param);
                if (x->mField0C == 0) {
                    av->mE74 = (int)param;
                }
                else if (x->mField0C == 1) {
                    av->mE70 = (int)param;
                }
            }
        }
        Avatar* av3 = ((Avatar*)((SP::cGameNounManager*)SP::NounManager())->GetAvatar());
        int m2 = IsHUDHidden();
        int verb2;
        if (m2 == 0) {
            verb2 = av3->mE74;
        }
        else if (m2 == 1) {
            verb2 = av3->mE70;
        }
        else {
            verb2 = -1;
        }
        if (verb1 != verb2) {
            GUIWidget* w = (GUIWidget*)GetCreatureGUIWindow((unsigned int)(const char*)0x7e495e0);
            if (w != 0) {
                w->Slot7C(1, 0);
            }
        }
    }
    switch (r) {
    case 0:
        if (!FUN_00d49110((int)param)) {
            unsigned st = GetRecorderState();
            RecordEvent2(0xa03e74b2, st);
        }
        SelectAbility((int)param);
        return;
    case 2:
        TriggerHintNoArg(((cUIHints* (*)(unsigned hash))&SP::HintManager)(0xc30cd054));
        return;
    case 3:
    case 4:
        if (SP::GetCurrentGameMode() != 0x1654c10) {
            TriggerHintNoArg(((cUIHints* (*)(unsigned hash))&SP::HintManager)(0xcf540d88));
            return;
        }
        break;
    case 6:
        TriggerHintNoArg(((cUIHints* (*)(unsigned hash))&SP::HintManager)(0x893133b0));
        return;
    case 8:
        TriggerHintNoArg(((cUIHints* (*)(unsigned hash))&SP::HintManager)(0x5b8e12c));
        return;
    case 10:
        if (SP::GetCurrentGameMode() == SP::kCreatureMode) {
            TriggerHintNoArg(((cUIHints* (*)(unsigned hash))&SP::HintManager)(0x55e2f180));
            return;
        }
        TriggerHintNoArg(((cUIHints* (*)(unsigned hash))&SP::HintManager)(0x423b4b69));
        return;
    case 0xb:
        TriggerHintNoArg(((cUIHints* (*)(unsigned hash))&SP::HintManager)(0xf9ff317c));
        return;
    case 0xc:
        TriggerHintNoArg(((cUIHints* (*)(unsigned hash))&SP::HintManager)(0x3b052a35));
        return;
    case 0xd:
        TriggerHintNoArg(((cUIHints* (*)(unsigned hash))&SP::HintManager)(0xa551b66a));
        return;
    case 0xe:
        TriggerHintNoArg(((cUIHints* (*)(unsigned hash))&SP::HintManager)(0xe3177a43));
        return;
    case 0xf:
        TriggerHintNoArg(((cUIHints* (*)(unsigned hash))&SP::HintManager)(0xa0dfbc77));
        break;
    }
}
}  // namespace 

// @ 0x00d49820
bool FUN_00d49820(int param_1)
{
    int iVar3, iVar4;
    int local_8, local_4;
    switch ((int)SP::GetCurrentGameMode()) {
    case 0x1654c01:
    case 0x1654c10:
        iVar3 = IsHUDHidden();
        if (param_1 == 0x4c61b50) {
            SetCreatureDisplayMode(1, 1);
            iVar4 = IsHUDHidden();
            if (iVar3 != iVar4) {
                GUIWidget* p = (GUIWidget*)GetCreatureGUIWindow((unsigned int)(const char*)0x7e495e0);
                if (p)
                    p->Slot7C(1, 0);
            }
            return 1;
        }
        if (param_1 == 0x4c61dd9) {
            SetCreatureDisplayMode(1, 1);
            iVar4 = IsHUDHidden();
            if (iVar3 == iVar4)
                return 1;
            FUN_00d49190();
            return 1;
        }
        break;
    case 0x1654c02:
        if (param_1 == 0x4c61b50 || param_1 == 0x4c61dd9)
            return 0;
        break;
    }
    if (!sGetButtonCategoryFromButtonID(param_1, local_4, local_8))
        return 0;
    int v = g_169e3ec[local_4 + local_8 * 5].mAbility;
    if (v == -1)
        return 0;
    sPlayerUseAbility(v);
    return 1;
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

// Stand-in vtable views used by the tool-lifted FUN_00d49950 (0x00d49950).
namespace s00d49950 {
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual int s42();
};
struct il2c_vc1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int); };
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual int s42();
};
struct il2c_vc3 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int); };
struct il2c_vc4 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int s6(); };
struct il2c_gm5 { void m(unsigned int); };
typedef void (il2c_gm5::*il2c_gp5)(unsigned int);
struct il2c_vc6 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual int s8(); };
struct il2c_gm7 { void m(unsigned int); };
typedef void (il2c_gm7::*il2c_gp7)(unsigned int);
struct il2c_vc8 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual int s8(int); };
struct il2c_gm9 { void m(unsigned int); };
typedef void (il2c_gm9::*il2c_gp9)(unsigned int);
struct il2c_vc10 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual int s12(); };
struct il2c_gm11 { void m(unsigned int); };
typedef void (il2c_gm11::*il2c_gp11)(unsigned int);
struct il2c_vc12 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual float s14(); };
struct il2c_gm13 { void m(float); };
typedef void (il2c_gm13::*il2c_gp13)(float);
struct il2c_vc14 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual int s14(); };
struct il2c_vc15 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual int s14(); };
struct il2c_vc16 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int s4(int); };
struct il2c_gm17 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm17::*il2c_gp17)(unsigned int, unsigned int);
struct C_00830c80 { int FUN_00830c80(unsigned int); };
struct C_00830d10 { int FUN_00830d10(unsigned int); };
struct SPUIStdDrawable { void GetImageIconScale(unsigned int, unsigned int); };
struct C_00831170 { void SetImageColor(unsigned int, unsigned int); };
struct C_008311f0 { int SetImageIconColor(unsigned int, unsigned int); };
struct C_008312f0 { void SetImageIconScale(unsigned int, float const *); };
}  // namespace s00d49950

// @ 0x00d49950
int FUN_00d49950(int a4, int a8)
{
    using namespace s00d49950;
    int t1002;
    int v_l20;
    int t1006;
    int t1008;
    int t1012;
    int t1014;
    int t1017;
    int t1018;
    int t1021;
    int t1025;
    int t1027;
    int v_l24;
    int t1033;
    int t1035;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1044;
    int t1049;
    int t1051;
    int t1052;
    int t1053;
    int t1057;
    int t1062;
    int t1064;
    int v_l16;
    int t1065;
    int t1066;
    int t1067;
    int t1071;
    int t1076;
    int t1078;
    int t1079;
    int t1080;
    int t1084;
    int t1089;
    int t1091;
    int t1092;
    float t28;
    int t1097;
    int t1101;
    int t1104;
    float t1107;
    int t1108;
    float t1110;
    float v_l8;
    int t1112;
    float t1115;
    float t1116;
    float t1117;
    float t1118;
    int t1119;
    float t1120;
    float t1121;
    float t1122;
    int t1123;
    int t1124;
    int t1126;
    int t1128;
    int t1129;
    int t1132;
    int t1134;
    int t1138;
    int t1139;
    int t1142;
    int t1146;
    int t1147;
    float t1151;
    float t1152;
    int t1153;
    float t1154;
    int t1155;
    float t1156;
    float v_l12;
    float t1157;
    int t1161;
    int t1162;
    int t1165;
    t1002 = (int)((cSPUILayout*)((int)(a4)))->FindWindowByID((unsigned int)((int)103300242), (unsigned int)((int)1));
    v_l20 = (int)(t1002);
    t1006 = (int)(t1002);
    t1008 = (int)((il2c_vc0*)(t1006))->s42();
    if (t1008 != (int)0) {
        t1012 = (int)(t1008);
        t1014 = (int)((il2c_vc1*)(t1012))->s3((int)((int)87995686));
        t1017 = (int)(t1014);
    } else {
        t1017 = (int)((int)0);
    }
    t1018 = (int)((int)(a8));
    t1021 = (int)((il2c_vc2*)(t1018))->s42();
    if (t1021 != (int)0) {
        t1025 = (int)(t1021);
        t1027 = (int)((il2c_vc3*)(t1025))->s3((int)((int)87995686));
        v_l24 = (int)(t1027);
    } else {
        v_l24 = (int)((int)0);
        t1027 = (int)(v_l24);
    }
    if (t1017 != (int)0) {
        if (t1027 != (int)0) {
            t1033 = (int)(*(int*)((char*)(t1027) + 12));
            t1035 = (int)(t1027 + (int)12);
            t1037 = (int)(t1017 + (int)12);
            t1038 = (int)(t1037);
            t1039 = (int)(t1033 + (int)28);
            t1040 = (int)((il2c_vc4*)(t1038))->s6();
            t1044 = (int)(t1035);
            (((il2c_gm5*)(t1044))->*(*(il2c_gp5*)&(*(int*)((char*)(t1039)))))((unsigned int)(t1040));
            t1049 = (int)(*(int*)((char*)(t1035)));
            t1051 = (int)(t1037);
            t1052 = (int)(t1049 + (int)36);
            t1053 = (int)((il2c_vc6*)(t1051))->s8();
            t1057 = (int)(t1035);
            (((il2c_gm7*)(t1057))->*(*(il2c_gp7*)&(*(int*)((char*)(t1052)))))((unsigned int)(t1053));
            t1062 = (int)(*(int*)((char*)(t1035)));
            t1064 = (int)((int)&v_l16);
            t1065 = (int)(t1017);
            t1066 = (int)(t1062 + (int)44);
            t1067 = (int)((il2c_vc8*)(t1065))->s8((int)(t1064));
            t1071 = (int)(t1035);
            (((il2c_gm9*)(t1071))->*(*(il2c_gp9*)&(*(int*)((char*)(t1066)))))((unsigned int)(t1067));
            t1076 = (int)(*(int*)((char*)(t1035)));
            t1078 = (int)(t1037);
            t1079 = (int)(t1076 + (int)52);
            t1080 = (int)((il2c_vc10*)(t1078))->s12();
            t1084 = (int)(t1035);
            (((il2c_gm11*)(t1084))->*(*(il2c_gp11*)&(*(int*)((char*)(t1079)))))((unsigned int)(t1080));
            t1089 = (int)(*(int*)((char*)(t1035)));
            t1091 = (int)(t1037);
            t1092 = (int)(t1089 + (int)60);
            t28 = (float)((il2c_vc12*)(t1091))->s14();
            t1097 = (int)(t1035);
            (((il2c_gm13*)(t1097))->*(*(il2c_gp13*)&(*(int*)((char*)(t1092)))))((float)(t28));
            t1101 = (int)((int)(a8));
            t1104 = (int)((il2c_vc14*)(t1101))->s14();
            t1107 = (float)(*(float*)((char*)(t1104)));
            t1108 = (int)(v_l20);
            *(float*)&(v_l16) = (float)(t1107);
            t1110 = (float)(*(float*)((char*)(t1104) + 8));
            v_l8 = (float)(t1110);
            t1112 = (int)((il2c_vc15*)(t1108))->s14();
            t1115 = (float)(*(float*)((char*)(t1112)));
            t1116 = (float)(*(float*)((char*)(t1112) + 8));
            t1117 = (float)(t1116 - t1115);
            t1118 = (float)((float)(1.0f));
            *(float*)&(a8) = (float)(t1117);
            *(float*)&(v_l20) = (float)(t1118);
            t1119 = (int)((int)&a8);
            if (!(t1117 > t1118)) {
                t1119 = (int)((int)&v_l20);
            }
            t1120 = (float)(v_l8);
            t1121 = (float)(t1120 - (*(float*)&v_l16));
            t1122 = (float)(t1121 / (float)*(float*)((char*)(t1119)));
            *(float*)&(v_l20) = (float)(t1122);
            t1123 = (int)((int)0);
            do {
                t1124 = (int)(*(int*)((char*)(t1035)));
                t1126 = (int)(t1124 + (int)20);
                *(int*)&(a8) = (int)(t1126);
                t1128 = (int)(t1037);
                t1129 = (int)((il2c_vc16*)(t1128))->s4((int)(t1123));
                t1132 = (int)((int)(a8));
                t1134 = (int)(t1035);
                (((il2c_gm17*)(t1134))->*(*(il2c_gp17*)&(*(int*)((char*)(t1132)))))((unsigned int)(t1123), (unsigned int)(t1129));
                t1138 = (int)(t1017);
                t1139 = (int)((C_00830c80*)(t1138))->FUN_00830c80((unsigned int)(t1123));
                t1142 = (int)(v_l24);
                ((C_00831170*)(t1142))->SetImageColor((unsigned int)(t1123), (unsigned int)(t1139));
                t1146 = (int)((int)&v_l16);
                t1147 = (int)(t1017);
                ((SPUIStdDrawable*)(t1147))->GetImageIconScale((unsigned int)(t1146), (unsigned int)(t1123));
                t1151 = (float)((*(float*)&v_l16));
                t1152 = (float)((*(float*)&v_l20));
                t1153 = (int)(v_l24);
                t1154 = (float)(t1151 * t1152);
                t1155 = (int)((int)&v_l16);
                *(float*)&(v_l16) = (float)(t1154);
                t1156 = (float)(v_l12);
                t1157 = (float)(t1156 * t1152);
                v_l12 = (float)(t1157);
                ((C_008312f0*)(t1153))->SetImageIconScale((unsigned int)(t1123), (const float *)((unsigned int)(t1155)));
                t1161 = (int)(t1017);
                t1162 = (int)((C_00830d10*)(t1161))->FUN_00830d10((unsigned int)(t1123));
                t1165 = (int)(v_l24);
                t1027 = (int)((C_008311f0*)(t1165))->SetImageIconColor((unsigned int)(t1123), (unsigned int)(t1162));
                t1123 = (int)(t1123 + (int)1);
            } while ((unsigned int)(t1123) < (unsigned int)8);
        }
    }
    return (int)(t1027);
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
  unsigned int nFirstID = g_pUIWindowFamily->mnFirstID;
  unsigned int nSecondID = g_pUIWindowFamily->mnSecondID;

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

  for (int i = 0; i < g_pUIWindowFamily->mnCount; ++i) {
    cSPUILayout_s00d49b60* p0 = ((cSPUILayout_s00d49b60*)((cSPUILayout*)root)->FindWindowByID(nFirstID + i, true));
    cSPUILayout_s00d49b60* p1 = ((cSPUILayout_s00d49b60*)((cSPUILayout*)root)->FindWindowByID(nSecondID + i, true));
    cSPUILayout_s00d49b60* p2 = ((cSPUILayout_s00d49b60*)((cSPUILayout*)root)->FindWindowByID(0x01012030u + i, true));
    cSPUILayout_s00d49b60* p3 = ((cSPUILayout_s00d49b60*)((cSPUILayout*)root)->FindWindowByID(0x01012040u + i, true));

    if (p0) {
      FUN_00d49950(layout0, p0);
      p0->AddWinProc(nWinProc);
    }
    if (p1) {
      FUN_00d49950(layout1, p1);
      p1->AddWinProc(nWinProc);
    }
    if (p2) {
      FUN_00d49950(layout2, p2);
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

// Stand-in vtable views used by the tool-lifted FUN_00d49f80 (0x00d49f80).
namespace s00d49f80 {
struct il2c_vc0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int); };
struct il2c_vc1 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual int s8(); };
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual int s42();
};
struct il2c_vc3 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int); };
struct il2c_vc4 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual int s14(); };
struct il2c_vc5 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual int s12(); };
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual int s41();
};
struct il2c_vc7 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(int, int, int); };
struct il2c_vc8 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int s4(int); };
struct il2c_vc9 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int s4(int); };
extern "C" unsigned char g_015835d0[];
extern "C" unsigned char g_0169e434[];
struct C_00830c80 { int FUN_00830c80(unsigned int); };
struct C_00830c90 { int FUN_00830c90(unsigned int, unsigned int); };
struct C_00830cc0 { int FUN_00830cc0(unsigned int, unsigned int); };
struct C_00830cf0 { EA::UTFWin::Image *GetImageIcon(unsigned int); };
struct C_00830d10 { int FUN_00830d10(unsigned int); };
struct SPUIStdDrawable { int GetImageIconScale(unsigned int, unsigned int); };
struct C_00830d60 { float *GetImageIconOffset(float *, unsigned int); };
} struct RenderCtx { int End2D(); }; namespace s00d49f80 { using ::RenderCtx;
struct C_0095bc10 { Batch2D *Begin2D(IRenderMode *); };
}  // namespace s00d49f80

// @ 0x00d49f80
void FUN_00d49f80(int a4, float a8, float a12)
{
    using namespace s00d49f80;
    int t1004;
    int t1007;
    int t1008;
    int t1012;
    int t1014;
    int t1018;
    int t1020;
    int t1021;
    unsigned char t1022;
    int t1023;
    int t1027;
    int t1029;
    int t1032;
    int t1035;
    int t1036;
    float t1039;
    float v_l32;
    float t1041;
    float v_l28;
    float t1042;
    float v_l24;
    float t1043;
    float t1045;
    float t1046;
    float t1047;
    int t1048;
    float v_l20;
    int t1049;
    int t1053;
    int t1055;
    int t1056;
    int t1059;
    int v_l16[4];
    int t1061;
    int t1064;
    float t1068;
    float t1069;
    float t1070;
    float t1071;
    float t1072;
    float t1073;
    float t1074;
    float t1077;
    float t1078;
    float t1079;
    float v_l40;
    float t1080;
    float t1081;
    int t1082;
    float t1083;
    int t1084;
    float v_l36;
    int t1085;
    int t1088;
    int t1091;
    int t1092;
    int t1095;
    int t1096;
    float t1097;
    float v_l64;
    float t1098;
    int t1099;
    int v_l48;
    int t1100;
    float v_l60;
    int t1101;
    float t1104;
    int t1105;
    int v_l72;
    float v_l56;
    float t1106;
    int t1107;
    float v_l52;
    int t1108;
    float t1111;
    float t1112;
    int t1113;
    float v_l44;
    int t1114;
    float t1117;
    float t1118;
    int t1119;
    int t1120;
    float t1121;
    float t1122;
    float t1123;
    float t1124;
    float t1125;
    int t1126;
    float t1127;
    float t1128;
    float t1129;
    float t1130;
    int t1131;
    int t1132;
    float t1135;
    float t1136;
    float t1137;
    float t1138;
    float t1139;
    float t1140;
    float t1141;
    float t1142;
    int t1146;
    int t1150;
    int t1151;
    int t1154;
    int t1155;
    int t1156;
    float t1157;
    float t1158;
    int t1159;
    int t1160;
    int t1161;
    float t1164;
    float t1165;
    int t1166;
    int t1167;
    int t1168;
    float t1171;
    float t1172;
    int t1173;
    int t1174;
    int t1177;
    int t1178;
    int t1179;
    float t1182;
    float t1183;
    float t1184;
    float t1185;
    float t1186;
    float t1187;
    float t1188;
    float t1189;
    int t1193;
    t1004 = (int)((int)(*(int*)&a12));
    if (t1004 != (int)0) {
        t1007 = (int)(t1004);
        t1008 = (int)((il2c_vc0*)(t1007))->s3((int)((int)(-1898807686)));
    } else {
        t1008 = (int)((int)0);
    }
    t1012 = (int)(t1008);
    t1014 = (int)((il2c_vc1*)(t1012))->s8();
    t1018 = (int)(t1014);
    t1020 = (int)((unsigned int)(t1018) >> (int)2);
    t1021 = (int)(t1004);
    t1022 = (unsigned char)((unsigned char)(t1020) & (unsigned char)1);
    t1023 = (int)((il2c_vc2*)(t1021))->s42();
    if (t1023 != (int)0) {
        t1027 = (int)(t1023);
        t1029 = (int)((il2c_vc3*)(t1027))->s3((int)((int)87995686));
        t1032 = (int)(t1029);
    } else {
        t1032 = (int)((int)0);
    }
    t1035 = (int)(t1004);
    t1036 = (int)((il2c_vc4*)(t1035))->s14();
    t1039 = (float)(*(float*)((char*)(t1036)));
    v_l32 = (float)(t1039);
    t1041 = (float)(*(float*)((char*)(t1036) + 4));
    v_l28 = (float)(t1041);
    t1042 = (float)(*(float*)((char*)(t1036) + 8));
    v_l24 = (float)(t1042);
    t1043 = (float)(*(float*)((char*)(t1036) + 12));
    t1045 = (float)(t1042 - t1039);
    t1046 = (float)((float)0);
    t1047 = (float)(t1043 - t1041);
    t1048 = (int)(t1004);
    v_l32 = (float)(t1046);
    v_l28 = (float)(t1046);
    v_l24 = (float)(t1045);
    v_l20 = (float)(t1047);
    t1049 = (int)((il2c_vc5*)(t1048))->s12();
    t1053 = (int)(t1049);
    t1055 = (int)(t1004);
    t1056 = (int)((il2c_vc6*)(t1055))->s41();
    (*(int*)&v_l16[2]) = (int)(t1056);
    t1059 = (int)((int)&v_l16);
    (*(int*)&v_l16[3]) = (int)(t1053);
    t1061 = (int)((int)&v_l32);
    (*(int*)&v_l16[0]) = (int)((int)1);
    (*(int*)&v_l16[1]) = (int)((int)0);
    t1064 = (int)(t1032);
    ((il2c_vc7*)(t1064))->s4((int)((int)(a4)), (int)(t1061), (int)(t1059));
    t1068 = (float)((float)(*(float*)g_015835d0));
    t1069 = (float)((float)(*(float*)g_0169e434));
    t1070 = (float)(t1068);
    if (t1022 != (unsigned char)0) {
        t1071 = (float)(t1069 * (float)(a8));
        t1072 = (float)(t1070 - t1071);
    } else {
        t1072 = (float)(t1070 - t1069);
        t1073 = (float)(t1069 * (float)(a8));
        t1068 = (float)(t1068 - t1073);
    }
    t1074 = (float)((float)(0.5f));
    *(float*)&(a8) = (float)(t1068);
    t1077 = (float)(v_l24);
    t1078 = (float)(t1077 - v_l32);
    t1079 = (float)(t1078 * t1074);
    v_l40 = (float)(t1079);
    t1080 = (float)(v_l20);
    t1081 = (float)(t1080 - v_l28);
    t1082 = (int)(t1032 + (int)12);
    t1083 = (float)(t1081 * t1074);
    t1084 = (int)(t1082);
    *(float*)&(a12) = (float)(t1072);
    v_l36 = (float)(t1083);
    t1085 = (int)((il2c_vc8*)(t1084))->s4((int)((int)7));
    t1088 = (int)(t1085);
    if (t1088 != (int)0 || (t1091 = (int)(t1082), t1092 = (int)((il2c_vc9*)(t1091))->s4((int)(t1088)), t1088 = (int)(t1092), t1088 != (int)0)) {
        t1095 = (int)(*(int*)((char*)(t1088) + 28));
        t1096 = (int)(*(int*)((char*)(t1088) + 32));
        t1097 = (float)(t1095);
        v_l64 = (float)(t1097);
        t1098 = (float)(t1096);
        t1099 = (int)((int)&v_l48);
        t1100 = (int)(t1032);
        v_l60 = (float)(t1098);
        t1101 = (int)((C_00830c90*)(t1100))->FUN_00830c90((unsigned int)(t1099), (unsigned int)((int)7));
        t1104 = (float)(*(float*)((char*)(t1101)));
        t1105 = (int)((int)&v_l72);
        v_l56 = (float)(t1104);
        t1106 = (float)(*(float*)((char*)(t1101) + 4));
        t1107 = (int)(t1032);
        v_l52 = (float)(t1106);
        t1108 = (int)((C_00830cc0*)(t1107))->FUN_00830cc0((unsigned int)(t1105), (unsigned int)((int)7));
        t1111 = (float)(*(float*)((char*)(t1108)));
        *(float*)&(v_l48) = (float)(t1111);
        t1112 = (float)(*(float*)((char*)(t1108) + 4));
        t1113 = (int)(t1032);
        v_l44 = (float)(t1112);
        t1114 = (int)((C_00830c80*)(t1113))->FUN_00830c80((unsigned int)((int)7));
        t1117 = (float)((float)(1.0f));
        t1118 = (float)(v_l64);
        t1119 = (int)(t1114);
        *(float*)&(v_l72) = (float)(t1117);
        t1120 = (int)((int)&v_l64);
        if (!(t1118 > t1117)) {
            t1120 = (int)((int)&v_l72);
        }
        t1121 = (float)(v_l24);
        t1122 = (float)(t1121 - v_l32);
        t1123 = (float)(t1122 / (float)*(float*)((char*)(t1120)));
        t1124 = (float)(t1123 * v_l56);
        v_l56 = (float)(t1124);
        t1125 = (float)(v_l60);
        *(float*)&(v_l72) = (float)(t1117);
        t1126 = (int)((int)&v_l60);
        if (!(t1125 > t1117)) {
            t1126 = (int)((int)&v_l72);
        }
        t1127 = (float)(v_l20);
        t1128 = (float)(t1127 - v_l28);
        t1129 = (float)(t1128 / (float)*(float*)((char*)(t1126)));
        t1130 = (float)(t1129 * v_l52);
        t1131 = (int)((int)(a4));
        v_l52 = (float)(t1130);
        t1132 = (int)((C_0095bc10*)(t1131))->Begin2D((unsigned int)((int)0));
        t1135 = (float)(v_l60);
        t1136 = (float)(t1135 * v_l52);
        t1137 = (float)(v_l64);
        t1138 = (float)(t1137 * v_l56);
        t1139 = (float)(v_l44);
        t1140 = (float)(t1139 + v_l36);
        t1141 = (float)((*(float*)&v_l48));
        t1142 = (float)(t1141 + v_l40);
        DrawSquareWedge((ICanvas2D *)((unsigned int)(t1132)), (float)(t1142), (float)(t1140), (float)(t1138), (float)(t1136), (unsigned int)(t1119), (unsigned int)(t1119), (float)((float)(a12)), (float)((float)(a8)), (void *)((unsigned int)(t1088)), (float)((float)(0.05f)));
        t1146 = (int)((int)(a4));
        ((RenderCtx*)(t1146))->End2D();
    }
    t1150 = (int)(t1032);
    t1151 = (int)((C_00830cf0*)(t1150))->GetImageIcon((unsigned int)((int)0));
    t1154 = (int)(t1151);
    if (t1154 != (int)0) {
        t1155 = (int)(*(int*)((char*)(t1154) + 28));
        t1156 = (int)(*(int*)((char*)(t1154) + 32));
        t1157 = (float)(t1155);
        v_l64 = (float)(t1157);
        t1158 = (float)(t1156);
        t1159 = (int)((int)&v_l72);
        t1160 = (int)(t1032);
        v_l60 = (float)(t1158);
        t1161 = (int)((SPUIStdDrawable*)(t1160))->GetImageIconScale((unsigned int)(t1159), (unsigned int)((int)7));
        t1164 = (float)(*(float*)((char*)(t1161)));
        v_l56 = (float)(t1164);
        t1165 = (float)(*(float*)((char*)(t1161) + 4));
        t1166 = (int)((int)&v_l72);
        t1167 = (int)(t1032);
        v_l52 = (float)(t1165);
        t1168 = (int)((C_00830d60*)(t1167))->GetImageIconOffset((float *)((unsigned int)(t1166)), (unsigned int)((int)7));
        t1171 = (float)(*(float*)((char*)(t1168)));
        *(float*)&(v_l48) = (float)(t1171);
        t1172 = (float)(*(float*)((char*)(t1168) + 4));
        t1173 = (int)(t1032);
        v_l44 = (float)(t1172);
        t1174 = (int)((C_00830d10*)(t1173))->FUN_00830d10((unsigned int)((int)7));
        t1177 = (int)((int)(a4));
        t1178 = (int)(t1174);
        t1179 = (int)((C_0095bc10*)(t1177))->Begin2D((unsigned int)((int)0));
        t1182 = (float)(v_l60);
        t1183 = (float)(t1182 * v_l52);
        t1184 = (float)(v_l64);
        t1185 = (float)(t1184 * v_l56);
        t1186 = (float)(v_l44);
        t1187 = (float)(t1186 + v_l36);
        t1188 = (float)((*(float*)&v_l48));
        t1189 = (float)(t1188 + v_l40);
        DrawSquareWedge((ICanvas2D *)((unsigned int)(t1179)), (float)(t1189), (float)(t1187), (float)(t1185), (float)(t1183), (unsigned int)(t1178), (unsigned int)(t1178), (float)((float)(a12)), (float)((float)(a8)), (void *)((unsigned int)(t1154)), (float)((float)(0.05f)));
        t1193 = (int)((int)(a4));
        t1151 = (int)((RenderCtx*)(t1193))->End2D();
    }
    return;
}

// Localizer used by FUN_00d4a370 (the slice's static helper, inlined under /O2).
static int sLocalizeButtonId00d4a370(cButtonRec* rec)
{
    if (LanguageEquals(((Loc_s00d49b60*)StatusDisplay())->FUN_slot14(), g_1403c98) && rec->mField38 == 0x5a)
        return 0x57;
    return rec->mField38;
}

// @ 0x00d4a370
int FUN_00d4a370(int panel, int key, bool localized)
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
    int ability = g_169e3ec_s00d4_a570[index + category * 5].mAbility;
    if (ability == -1)
        return false;
    float value = FUN_00d49560(ability);
    if (value >= 1.0f)
        return false;
    FUN_00d49f80(context, value, button);
    return true;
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
extern "C" VTManager_s00d4a930* FUN_00957f30();          // 0x00957f30 UTFWin manager
extern "C" bool  FUN_00d201f0(void* ability);            // 0x00d201f0 IsAbilityEnabled
extern "C" void  FUN_00d4a5f0(void* ctx);                // 0x00d4a5f0 root-context setup
extern "C" void  FUN_00d49300(int, bool);                // 0x00d49300 final panel activation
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

    void* ctx = FUN_00957f30()->GetRoot(1);
    if (ctx)
        ctx = ((VTRoot_s00d4a930*)ctx)->GetContext();
    FUN_00d4a5f0(ctx);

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
        default: __assume(0);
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
                bool on = FUN_00d201f0(ability);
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
            FUN_00d49300(IsHUDHidden(), flag);
        break;
    case 0x1654c02:
        FUN_00d49300(((cTribeModeStrategy*)SP::TribeModeStrategy())->mSlot390, flag);
        break;
    }
}
