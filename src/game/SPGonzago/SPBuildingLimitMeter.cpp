// src/game/SPGonzago/SPBuildingLimitMeter.cpp -- migrated from slice(s) s00d06710 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPBuildingLimitMeter.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cRelationshipManager.h"
#pragma warning(disable : 4100)

void* __cdecl FUN_00f473a0(unsigned size, const char* pName, int a, int b, int c, int d);  // 0x00f473a0 (operator new[])
static const char g_13eb430[] = "Editor";                                                          // 0x013eb430 (editor allocation name)
void* __cdecl FUN_00b6f0c0(unsigned id);                                                    // 0x00b6f0c0 (GetColor)
unsigned __cdecl FUN_00458a40(void* pColor);                                                // 0x00458a40 (ColorRGBToU32)

// A window of the layout (UTFWin::IWindow); only the virtual slots this file calls have names.
class UIWindow {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual const float* GetArea();                    // +0x34 (left, top, right, bottom)
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void SetShadeColor(unsigned color);            // +0x5c
    virtual void v60();
    virtual void SetPosition(float x, float y);            // +0x64
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void SetVisible(bool visible, bool animate);   // +0x7c
};

// The vehicle-specialty city of the meter; the specialty picks which two of the three icon rows show.
class cCityVehicles {
public:
    int FUN_00bd81d0();        // 0x00bd81d0 (GetVehicleSpecialty)
};

class cSPUILayout {
public:
    virtual void v00();
    virtual void AddRef();     // +4
    virtual void Release();    // +8
    cSPUILayout* FUN_00810000();                                           // 0x00810000 (constructor)
    UIWindow* FUN_008105b0(unsigned id, bool bRecurse);                    // 0x008105b0 (FindWindowByID)
    bool FUN_008120d0(const unsigned* pKey, bool bFlag, unsigned nFlags);  // 0x008120d0 (Init)
    bool FUN_008121b0(UIWindow* pParent, bool bFlag, unsigned nFlags);     // 0x008121b0 (SetParentWin)
};

static __forceinline void TintWindow(cSPUILayout* pLayout, unsigned id, unsigned color)
{
    UIWindow* pWin = pLayout->FUN_008105b0(id, true);
    if (pWin)
        pWin->SetShadeColor(color);
}
static __forceinline void ShowWindow(cSPUILayout* pLayout, unsigned id, bool animate)
{
    UIWindow* pWin = pLayout->FUN_008105b0(id, true);
    if (pWin)
        pWin->SetVisible(true, animate);
}

namespace SP {
class cBuildingLimitMeter {
public:
    void*          mpVtbl;      // +0x00
    cSPUILayout*   mpLayout;    // +0x04
    cCityVehicles* mpCity;      // +0x08

    bool Init(UIWindow* pParent);   // 0x00d070f0
};
}  // namespace SP

// @ 0x00d070f0
bool SP::cBuildingLimitMeter::Init(UIWindow* pParent)
{
    void* pMem = FUN_00f473a0(0x18, g_13eb430, 0, 0, 0, 0);
    cSPUILayout* pLayout = pMem ? ((cSPUILayout*)pMem)->FUN_00810000() : 0;

    cSPUILayout* pOld = mpLayout;
    if (pLayout != pOld) {
        if (pLayout)
            pLayout->AddRef();
        mpLayout = pLayout;
        if (pOld)
            pOld->Release();
    }

    unsigned key[3];
    key[2] = 0x40464100;
    key[1] = 0x0510a95b;
    key[0] = 0x68440690;
    if (!mpLayout->FUN_008120d0(key, true, 0x5b598fa))
        return false;

    mpLayout->FUN_008121b0(pParent, true, 0x5b598fa);

    UIWindow* pFrame = mpLayout->FUN_008105b0(0x53439d0, true);
    if (pFrame) {
        const float* pArea = pFrame->GetArea();
        pFrame->SetPosition(-(pArea[2] - pArea[0]), 0.0f);
    }

    unsigned color = FUN_00458a40(FUN_00b6f0c0(0x53dbcf1));
    TintWindow(mpLayout, 0x6256751, color);
    TintWindow(mpLayout, 0x6256752, color);
    TintWindow(mpLayout, 0x6256755, color);
    TintWindow(mpLayout, 0x6256756, color);
    TintWindow(mpLayout, 0x6256753, color);
    TintWindow(mpLayout, 0x6256754, color);

    // each row has an "available" and a "locked" icon; both start shown, the locked one without animation
    ShowWindow(mpLayout, 0x62583c0, true);
    ShowWindow(mpLayout, 0x62583c1, false);
    ShowWindow(mpLayout, 0x62583c4, true);
    ShowWindow(mpLayout, 0x62583c5, false);
    ShowWindow(mpLayout, 0x62583c2, true);
    ShowWindow(mpLayout, 0x62583c3, false);

    // the city's vehicle specialty picks the row: its available icon hides and its locked icon animates in
    switch (mpCity->FUN_00bd81d0()) {
    case 0:
        ShowWindow(mpLayout, 0x62583c0, false);
        ShowWindow(mpLayout, 0x62583c1, true);
        break;
    case 1:
        ShowWindow(mpLayout, 0x62583c4, false);
        ShowWindow(mpLayout, 0x62583c5, true);
        break;
    case 2:
        ShowWindow(mpLayout, 0x62583c2, false);
        ShowWindow(mpLayout, 0x62583c3, true);
        break;
    }
    return true;
}
