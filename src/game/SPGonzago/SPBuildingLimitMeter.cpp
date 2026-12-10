// src/game/SPGonzago/SPBuildingLimitMeter.cpp -- migrated from slice(s) s00d06710 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPBuildingLimitMeter.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "cSPUILayout.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/ResourceMan/Key.h"
#include "EA/RectT.h"
#include <new>
#include "SP/cRelationshipManager.h"
#pragma warning(disable : 4100)

using EA::UTFWin::IWindow;
using EA::ResourceMan::Key;

extern "C" const char g_13eb430[];                                                          // 0x013eb430 (editor allocation name)
void* __cdecl FUN_00b6f0c0(unsigned id);                                                    // 0x00b6f0c0 (GetColor)
unsigned __cdecl FUN_00458a40(void* pColor);                                                // 0x00458a40 (ColorRGBToU32)

// The vehicle-specialty city of the meter; the specialty picks which two of the three icon rows show.
class cCityVehicles {
public:
    int FUN_00bd81d0();        // 0x00bd81d0 (GetVehicleSpecialty)
};

static __forceinline void TintWindow(cSPUILayout* pLayout, unsigned id, unsigned color)
{
    IWindow* pWin = pLayout->FindWindowByID(id, true);
    if (pWin)
        pWin->SetShadeColor(color);
}
static __forceinline void ShowWindow(cSPUILayout* pLayout, unsigned id, bool animate)
{
    IWindow* pWin = pLayout->FindWindowByID(id, true);
    if (pWin)
        pWin->SetFlag(1, animate);
}

namespace SP {
class cBuildingLimitMeter {
public:
    void*          mpVtbl;      // +0x00
    cSPUILayout*   mpLayout;    // +0x04
    cCityVehicles* mpCity;      // +0x08

    bool Init(IWindow* pParent);   // 0x00d070f0
};
}  // namespace SP

// @ 0x00d070f0
bool SP::cBuildingLimitMeter::Init(IWindow* pParent)
{
    void* pMem = operator new[](0x18, g_13eb430, 0, 0, 0, 0);
    cSPUILayout* pLayout = pMem ? new (pMem) cSPUILayout() : 0;

    cSPUILayout* pOld = mpLayout;
    if (pLayout != pOld) {
        if (pLayout)
            pLayout->AddRef();
        mpLayout = pLayout;
        if (pOld)
            pOld->Release();
    }

    Key key(0x68440690, 0x0510a95b, 0x40464100);
    if (!mpLayout->Init(key, true, 0x5b598fa))
        return false;

    mpLayout->SetParentWin(pParent, true, 0x5b598fa);

    IWindow* pFrame = mpLayout->FindWindowByID(0x53439d0, true);
    if (pFrame) {
        const EA::RectT<float>& area = pFrame->GetArea();
        pFrame->SetPosition(-(area.mRight - area.mLeft), 0.0f);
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
