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
using SP::cGameNounManager;
namespace EA { namespace ResourceMan { class Key; } }
struct Strategy {  // defined in SPEditors/_at_00ef0000.cpp
    unsigned int FUN_00ef0dc0();  // 0x00ef0dc0
};
namespace EA { namespace UTFWin { class IWindow; } }
struct Simulator_cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    void* ApplyCombatTarget();  // 0x00c0ee90
};
float F_d200a0(int);  // 0x00d200a0
bool FUN_006ab760(void*, wchar_t const*);  // 0x006ab760
void* FUN_00d1e610();  // 0x00d1e610
void* FUN_00d1e830(int);  // 0x00d1e830
unsigned int F_d1fb30(unsigned int);  // 0x00d1fb30
int GetRecorderState();  // 0x00435e90
void SelectAbility(int);  // 0x00d48b00
void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0

// unnamed retail callees and globals (address in the comment)
extern "C" int   IsHUDHidden(void) throw(...);                        // 0x00d2e490
extern "C" int   F_d1f650(void* p, int a) throw(...);              // 0x00d1f650
extern "C" void* GetImageFromLayout(void* img);             // 0x00458de0
extern "C" void FUN_00d2e4a0(int a, int b);                 // 0x00d2e4a0 SetCreatureDisplayMode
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
    const wchar_t* GetText();                               // 0x006b55c0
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
extern CombatHolder* g_16c7aa4;                             // 0x016c7aa4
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
extern "C" cUIHints* FUN_0067cac0(unsigned hash);           // 0x0067cac0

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
extern cGlobalUI_s00d49b60* g_pGlobalUI;              // 0x016c7aa4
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
    void* img = GetImageFromLayout(x->mImage);
    // Call through the original slice's argument order while naming the real functions.
    typedef char (__cdecl *tSetWindowIconImage)(UIWindowInterface*, void*, int);
    ((tSetWindowIconImage)&SetWindowIconImage)((UIWindowInterface*)w, img, 0);
    typedef void (__cdecl *tSetTooltipText)(UIWindowInterface*, void*, int, int);
    ((tSetTooltipText)&SetTooltipText)((UIWindowInterface*)w, (void*)x->mText.GetText(), -1, 1);
}

// @ 0x00d49270
int FUN_00d49270(int param_1)
{    GUIWidget* p = (GUIWidget*)FUN_00d1e610();
    if (p != 0) {
        if (SP::GetCurrentGameMode() == 0x1654c10) {
            AttackTargeter* f = (AttackTargeter*)g_16c7aa4->mField78;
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
        TriggerHintNoArg(FUN_0067cac0(0xc30cd054));
        return;
    case 3:
    case 4:
        if (SP::GetCurrentGameMode() != 0x1654c10) {
            TriggerHintNoArg(FUN_0067cac0(0xcf540d88));
            return;
        }
        break;
    case 6:
        TriggerHintNoArg(FUN_0067cac0(0x893133b0));
        return;
    case 8:
        TriggerHintNoArg(FUN_0067cac0(0x5b8e12c));
        return;
    case 10:
        if (SP::GetCurrentGameMode() == SP::kCreatureMode) {
            TriggerHintNoArg(FUN_0067cac0(0x55e2f180));
            return;
        }
        TriggerHintNoArg(FUN_0067cac0(0x423b4b69));
        return;
    case 0xb:
        TriggerHintNoArg(FUN_0067cac0(0xf9ff317c));
        return;
    case 0xc:
        TriggerHintNoArg(FUN_0067cac0(0x3b052a35));
        return;
    case 0xd:
        TriggerHintNoArg(FUN_0067cac0(0xa551b66a));
        return;
    case 0xe:
        TriggerHintNoArg(FUN_0067cac0(0xe3177a43));
        return;
    case 0xf:
        TriggerHintNoArg(FUN_0067cac0(0xa0dfbc77));
        break;
    }
}
}  // namespace 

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
      root = ((cSPUILayout_s00d49b60*)((::Strategy*)g_pGlobalUI)->FUN_00ef0dc0());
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
    if (FUN_006ab760(((Loc_s00d49b60*)StatusDisplay())->FUN_slot14(), g_1403c98)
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
        return (FUN_006ab760(((Loc_s00d49b60*)StatusDisplay())->FUN_slot14(), g_1403c98)
                && rec->mField38 == 0x5a)
                   ? (i32*)0x57 : (i32*)rec->mField38;
    case 4:
        return (i32*)(base + 0x70);
    default:
        break;
    }
    return (i32*)(base + 0x31);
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
