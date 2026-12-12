// VerbTray_Update, 0x00d4a930. Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

// ---------------------------------------------------------------------------
// VerbTray_Update (0x00d4a930): per-frame refresh of the creature verb tray.
// ---------------------------------------------------------------------------
#define VT_CAT2(a, b) a##b
#define VT_CAT(a, b) VT_CAT2(a, b)
#define VT_PV virtual void VT_CAT(vt_pv_, __COUNTER__)();
#define VT_PV2 VT_PV VT_PV
#define VT_PV4 VT_PV2 VT_PV2
#define VT_PV8 VT_PV4 VT_PV4

// The child window reached through slot +0x0c: only its +0x28 setter is used.
struct VTChild {
    VT_PV8 VT_PV2
    virtual void SetFlag(int which, int value);     // +0x28
};

// A verb button window (vtable slots named by byte offset).
struct VTWindow {
    VT_PV2 VT_PV
    virtual VTChild *GetChild(unsigned id);         // +0x0c
    VT_PV4 VT_PV2
    virtual bool IsEnabled();                       // +0x28
    VT_PV8 VT_PV8 VT_PV4
    virtual void SetEnabled(int a, bool b);          // +0x7c
    VT_PV4
    virtual void Refresh();                         // +0x90
};

struct VTLayout {
    VTWindow *FindWindowByID(unsigned id, bool recurse);    // 0x008105b0
};

// The UTFWin manager (0x00957f30) hands out a window through slot +0x48.
struct VTRoot {
    VT_PV4 VT_PV2 VT_PV
    virtual void *GetContext();                     // +0x1c
};
struct VTManager {
    VT_PV8 VT_PV8 VT_PV2
    virtual VTRoot *GetRoot(int a);                 // +0x48
};

// The creature's ability list (0x00d1e610): a vector of 16-byte entries.
struct VTAbilityEntry { int pad0; float mValue; int pad8; int padc; };
struct VTAbilityList {
    char pad[0xc28];
    VTAbilityEntry *mBegin;                         // +0xc28
    VTAbilityEntry *mEnd;                           // +0xc2c
};

struct VTSlot {
    int  mVerbId;                                   // +0
    bool mDirty;                                    // +4
};
struct VTTable {
    VTSlot mSlots[5][5];                            // +0x00
    int  mRows;                                     // +0xc8
    int  mCols;                                     // +0xcc
    int  mBaseA;                                    // +0xd0
    int  mBaseB;                                    // +0xd4
};
extern VTTable *g_169e3ec;                          // 0x0169e3ec
extern "C" const float g_1485720;                   // 0x01485720 (1.0f)

struct VTSimulator { void *FUN_00ef0dc0(); };       // 0x00ef0dc0
extern VTSimulator *g_16c7aa4;                      // 0x016c7aa4

struct VTTribe { char pad[0x390]; int mField390; };
struct VTAvatarMgr { void *GetAvatar(); };          // 0x00b1fdb0

extern "C" int           FUN_00b5b800();            // SP::GetCurrentGameMode
extern "C" int           FUN_00d2e490();
extern "C" VTManager    *FUN_00957f30();            // EA::UTFWin::GetManager
extern "C" VTTribe      *FUN_00cd40b0();            // cTribeModeStrategy::Instance
extern "C" void          FUN_00d4a5f0(void *ctx);
extern "C" VTLayout     *FUN_00d39000();
extern "C" VTLayout     *FUN_00cc8990();
extern "C" void         *FUN_00d1e830(int verb);
extern "C" bool          FUN_00d201f0(void *ability);
extern "C" int           FUN_00d49270(int verb);
extern "C" VTAbilityList *FUN_00d1e610();
extern "C" float         FUN_00d200a0(int verb);
extern "C" VTAvatarMgr  *FUN_00b3d300();            // SP::NounManager
extern "C" void          FUN_00d49300(int a, bool b);

// @ 0x00d4a930
void VerbTray_Update(void)
{
    int  active = 1;
    bool flag = true;
    switch (FUN_00b5b800()) {
    case 0x1654c01:
    case 0x1654c10:
        active = FUN_00d2e490();
        break;
    case 0x1654c02:
        active = FUN_00cd40b0()->mField390;
        flag = false;
        break;
    }

    void *ctx = FUN_00957f30()->GetRoot(1);
    if (ctx)
        ctx = ((VTRoot *)ctx)->GetContext();
    FUN_00d4a5f0(ctx);

    for (int i = 0; i < g_169e3ec->mRows; i++) {
        int base;
        switch (i) {
        case 0: FUN_00b5b800(); break;
        case 1: FUN_00b5b800(); break;
        case 2: FUN_00b5b800(); break;
        case 3: continue;
        case 4: FUN_00b5b800(); break;
        default: continue;
        }
        switch (i) {
        case 0: base = g_169e3ec->mBaseA; break;
        case 1: base = g_169e3ec->mBaseB; break;
        case 2: base = 0x1012030; break;
        case 4: base = 0x1012040; break;
        default: __assume(0);
        }
        for (int j = 0; j < g_169e3ec->mCols; j++) {
            VTSlot *slot = &g_169e3ec->mSlots[i][j];
            if (slot->mVerbId == -1)
                continue;
            VTLayout *layout;
            switch (FUN_00b5b800()) {
            case 0x1654c01: layout = FUN_00d39000(); break;
            case 0x1654c02: layout = FUN_00cc8990(); break;
            case 0x1654c10: layout = (VTLayout *)g_16c7aa4->FUN_00ef0dc0(); break;
            default: layout = 0; break;
            }
            VTWindow *win = layout->FindWindowByID(base + j, true);
            if (!win)
                continue;
            void *ability = FUN_00d1e830(slot->mVerbId);
            if (ability) {
                bool on = FUN_00d201f0(ability);
                bool cur = win->IsEnabled() & 1;
                if (i == active && on)
                    flag = true;
                if (on != cur)
                    win->SetEnabled(1, on);
                if (on && FUN_00d49270(slot->mVerbId) == 0)
                    win->GetChild(0x8ed27e7a)->SetFlag(4, 0);
                else
                    win->GetChild(0x8ed27e7a)->SetFlag(4, 1);
            } else {
                win->GetChild(0x8ed27e7a)->SetFlag(4, 1);
            }

            bool known = false;
            float f = 0.0f;
            int verb = slot->mVerbId;
            VTAbilityList *list = FUN_00d1e610();
            if (list) {
                if (verb >= 0 && verb < list->mEnd - list->mBegin) {
                    f = list->mBegin[verb].mValue;
                    known = true;
                } else if (FUN_00b5b800() == 0x1654c02) {
                    f = FUN_00d200a0(verb);
                    known = true;
                }
            }
            if (known && f == g_1485720) {
                if (slot->mDirty)
                    win->Refresh();
            } else {
                slot->mDirty = true;
                win->Refresh();
            }
        }
    }

    switch (FUN_00b5b800()) {
    case 0x1654c01:
    case 0x1654c10:
        if (FUN_00b3d300()->GetAvatar())
            FUN_00d49300(FUN_00d2e490(), flag);
        break;
    case 0x1654c02:
        FUN_00d49300(FUN_00cd40b0()->mField390, flag);
        break;
    }
}
