// Slice s00e06d90 -- SP::cSPUILoyaltyMeter (partial): the meter that shows how far a city or a spice node is on its way to a new owner.
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#define STANDIN_STAR_MANAGER_00ba9370
#include "game/types.h"
#include "SP/cCivilization.h"
#include "SP/cCity.h"
#include "SP/cGameNounManager.h"
#include "SP/cEmpire.h"
#include "SP/GameMode.h"
#include "cSPUILayout.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/RectT.h"
#include "EA/Point2DT.h"
#include "sse_helpers.h"
#include "SPGonzago/StandInCallees.h"
namespace mig_0067a590 { unsigned int PackColor_67ac80(unsigned int a, unsigned int r, unsigned int g, unsigned int b); }  // 0x0067ac80

struct cCommunity_s00bf_d9f0 {           // SPGonzago/_at_00bf0000.cpp: a spice node
    char         mPad000[0x214];
    unsigned int mProgressID;            // +0x214
    unsigned int mCaptureID;             // +0x218
    unsigned int mConvertID;             // +0x21c
    unsigned int mBuyID;                 // +0x220
    float        mCapturePercent;        // +0x224
    float        mConvertPercent;        // +0x228
    float        mBuyPercent;            // +0x22c
    void* GetNoun();                     // 0x00bfdf80
    float GetProgress();                 // 0x00bfdff0
};
typedef cCommunity_s00bf_d9f0 cSpiceNode;

namespace SP {
class cStarManager;
cStarManager* StarManager();             // 0x00b3d2a0
cGameNounManager* NounManager();         // 0x00b3d300
cEmpire* GetPlayerEmpire();              // 0x01021300

static const unsigned int kNeutralColor = 0xff808080;
static const int kNoEmpire = -1;

static __forceinline cEmpire* FindEmpire(unsigned int id)
{
    return (cEmpire*)((cStarManager_s00ba_8830*)StarManager())->GetEmpireByID(id);
}
static __forceinline const int& Max(const int& a, const int& b) { return a > b ? a : b; }
// A meter that has an opponent shows at least one percent.
static __forceinline int AtLeastOne(int percent) { return Max(percent, 1); }

static __forceinline unsigned int PackColor(const cSPColorRGB& color)
{
    int blue = SseTruncToInt(color.z * 255.0f);
    int green = SseTruncToInt(color.y * 255.0f);
    int red = SseTruncToInt(color.x * 255.0f);
    return (((0xffffff00u | red) << 8 | (unsigned char)green) << 8) | (unsigned char)blue;
}
static __forceinline void SetMeterWidth(EA::UTFWin::IWindow* window, int width)
{
    const EA::RectT<float>& old = window->GetArea();
    EA::RectT<float> area;
    area.mLeft = old.mLeft;
    area.mTop = old.mTop;
    area.mRight = old.mRight;
    area.mBottom = old.mBottom;
    area.mRight = area.mLeft + width;
    window->SetArea(area);
}

struct cSPUILoyaltyMeter {
    void*         mpVtable;              // +0x00
    unsigned int  mPad04[3];             // +0x04
    cSPUILayout*  mpLayout;              // +0x10
    unsigned int  mPad14[3];             // +0x14
    unsigned int  mValue20;              // +0x20
    unsigned int  mValue24;              // +0x24
    int           mPercentOverride;      // +0x28, -1: none
    void*         mpExtra2c;             // +0x2c
    void*         mPad30;                // +0x30
    // the part of cCity this meter reads (SP/cCity.h has these members 0x58 lower)
    struct CityLoyalty {
        char         mPad000[0x748];
        float        mCapturePercent;    // +0x748
        unsigned int mCaptureID;         // +0x74c
        float        mConvertPercent;    // +0x750
        unsigned int mConvertID;         // +0x754
        float        mBuyPercent;        // +0x758
        unsigned int mBuyID;             // +0x75c
    };
    CityLoyalty*  mpCity;                // +0x34
    cSpiceNode*   mpNode;                // +0x38
    enum eMeterType { kCapture, kConvert, kBuy, kProgress };
    unsigned int  mType;                 // +0x3c, eMeterType
    int           mPad40[3];             // +0x40
    int           mOtherEmpireID;        // +0x4c

    void UpdateMeter();
    void Show();
    void Hide();
    void ShowExpanded();
    void HideExpanded();

    // Puts the icon of one kind of takeover above the end of the bar and highlights the current one.
    __forceinline void PlaceMarker(unsigned int id, int x, float y, unsigned int type)
    {
        EA::UTFWin::IWindow* marker = mpLayout->FindWindowByID(id, true);
        if (marker) {
            marker->SetPosition((float)x, y);
            marker->SetFlag(1, mType == type);
        }
    }
};

// @ 0x00e06d90
void cSPUILoyaltyMeter::UpdateMeter()
{
    if (!mpLayout)
        return;
    int progress = 0;
    int mode = GetCurrentGameMode();
    unsigned int ownerColor = kNeutralColor, opponentColor = kNeutralColor;
    unsigned int opponentID = kNoEmpire;
    bool active = false;
    if (mpExtra2c) {
        active = true;
        opponentID = (int)((cGameNounManager*)mpExtra2c)->GetAvatar();
        cEmpire* empire = FindEmpire(opponentID);
        if (empire) {
            cSPColorRGB first = empire->GetColor();
            cSPColorRGB second;
            if (mOtherEmpireID != kNoEmpire) {
                cEmpire* other = FindEmpire(mOtherEmpireID);
                if (other)
                    second = other->GetColor();
            } else {
                cEmpire* player = GetPlayerEmpire();
                second = player->GetColor();
            }
            ownerColor = PackColor(first);
            opponentColor = PackColor(second);
        }
    } else if (mpCity || mpNode) {
        active = true;
        cCivilization* owner = mpCity ? ((cCity*)mpCity)->GetCivilization() : (cCivilization*)mpNode->GetNoun();
        cCivilization* opponent = 0;
        cEmpire* empire = 0;
        switch (mType) {
        case kCapture: {
            unsigned int id = mpCity ? mpCity->mCaptureID : mpNode->mCaptureID;
            opponentID = id;
            opponent = NounManager()->GetCivilizationById(id);
            empire = FindEmpire(id);
            if (opponent || empire) {
                int percent;
                if (mpCity)
                    percent = SseTruncToInt(mpCity->mCapturePercent);
                else
                    percent = SseTruncToInt(mpNode->mCapturePercent);
                progress = AtLeastOne(percent);
            }
            break;
        }
        case kConvert: {
            unsigned int id = mpCity ? mpCity->mConvertID : mpNode->mConvertID;
            opponentID = id;
            opponent = NounManager()->GetCivilizationById(id);
            empire = FindEmpire(id);
            if (opponent || empire) {
                int percent;
                if (mpCity)
                    percent = SseTruncToInt(mpCity->mConvertPercent);
                else
                    percent = SseTruncToInt(mpNode->mConvertPercent);
                progress = AtLeastOne(percent);
            }
            break;
        }
        case kBuy: {
            unsigned int id = mpCity ? mpCity->mBuyID : mpNode->mBuyID;
            opponentID = id;
            opponent = NounManager()->GetCivilizationById(id);
            empire = FindEmpire(id);
            if (opponent || empire) {
                int percent;
                if (mpCity)
                    percent = SseTruncToInt(mpCity->mBuyPercent);
                else
                    percent = SseTruncToInt(mpNode->mBuyPercent);
                progress = AtLeastOne(percent);
            }
            break;
        }
        case kProgress: {
            unsigned int id = mpNode->mProgressID;
            opponentID = id;
            opponent = NounManager()->GetCivilizationById(id);
            empire = FindEmpire(id);
            if (opponent || empire) {
                int percent = SseTruncToInt(mpNode->GetProgress());
                progress = AtLeastOne(percent);
            }
            break;
        }
        default:
            break;
        }
        ownerColor = owner ? owner->GetIDColorAsPackARGB() : kNeutralColor;
        if (opponent)
            opponentColor = opponent->GetIDColorAsPackARGB();
        if (mode == kSpaceMode && empire) {
            cSPColorRGB color = empire->GetColor();
            opponentColor = mig_0067a590::PackColor_67ac80(255, SseTruncToInt(color.x * 255.0f), SseTruncToInt(color.y * 255.0f), SseTruncToInt(color.z * 255.0f));
        }
    }
    if (mPercentOverride != -1)
        progress = Max(mPercentOverride, 1);
    int width = progress * 90 / 100;   // the bar is 90 pixels wide
    if (active && mode != kEditorMode) {
        EA::UTFWin::IWindow* back = mpLayout->FindWindowByID(0x4d428c1, true);
        if (back)
            back->SetShadeColor(ownerColor);
        EA::UTFWin::IWindow* fill = mpLayout->FindWindowByID(0x4d423ca, true);
        if (fill) {
            SetMeterWidth(fill, width);
            if (opponentID != kNoEmpire)
                fill->SetShadeColor(opponentColor);
        }
        EA::UTFWin::IWindow* mask = mpLayout->FindWindowByID(0x4d6c941, true);
        if (mask)
            SetMeterWidth(mask, width);
        fill->WindowToScreen(EA::Point2DT<float>(0, 0));
        PlaceMarker(0x4d6c780, width - 52, 5.0f, kCapture);
        PlaceMarker(0x4d6c78e, width - 52, 4.0f, kConvert);
        PlaceMarker(0x4e13cbf, width - 52, 5.0f, kBuy);
        PlaceMarker(0x5122c52, width - 50, 5.0f, kProgress);
        cSPUILayout* layout = mpLayout;
        EA::UTFWin::IWindow* arrow = layout->FindWindowByID(0x4d6cd79, true);
        if (arrow) {
            arrow->SetPosition((float)(width - 53), 3.0f);
            arrow->SetFlag(1, true);
            if (opponentID != kNoEmpire)
                arrow->SetShadeColor(opponentColor);
        }
    }
}

// @ 0x00e07b20
void cSPUILoyaltyMeter::ShowExpanded()
{
    if (mpExtra2c) {
        ((void (__thiscall*)(void*, int, int))((void**)*(void**)mpExtra2c)[0x7c / 4])
            (mpExtra2c, 1, 1);
    }
    if (mpLayout && mpLayout->IsVisible())
        return;
    mpLayout->SetVisibility(true);
    ((void (__thiscall*)(cSPUILoyaltyMeter*))((void**)mpVtable)[0x24 / 4])(this);
    ((void (__thiscall*)(cSPUILoyaltyMeter*))((void**)mpVtable)[0x28 / 4])(this);
    mValue24 = mValue20;
}

// @ 0x00e07b70
void cSPUILoyaltyMeter::HideExpanded()
{
    if (mpLayout && mpLayout->IsVisible()) {
        mpLayout->SetVisibility(false);
        mValue24 = mValue20;
    }
    if (mpExtra2c) {
        ((void (__thiscall*)(void*, int, int))((void**)*(void**)mpExtra2c)[0x7c / 4])
            (mpExtra2c, 1, 0);
    }
}

// @ 0x00e07950
void cSPUILoyaltyMeter::Show()
{
    if (mpLayout && mpLayout->IsVisible())
        return;
    mpLayout->SetVisibility(true);
    ((void (__thiscall*)(cSPUILoyaltyMeter*))((void**)mpVtable)[0x24 / 4])(this);
    ((void (__thiscall*)(cSPUILoyaltyMeter*))((void**)mpVtable)[0x28 / 4])(this);
    mValue24 = mValue20;
}

// @ 0x00e07990
void cSPUILoyaltyMeter::Hide()
{
    if (mpLayout && mpLayout->IsVisible()) {
        mpLayout->SetVisibility(false);
        mValue24 = mValue20;
    }
}

} // namespace SP
