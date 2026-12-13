// src/game/SPEditors/SPEditorSellBackDetachedRollover.cpp -- migrated from slice(s) s005cb060, s005cbfd0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorSellBackDetachedRollover.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/COM/IUnknown32.h"
#include "SP/cSPEditorSellBackDetachedRollover.h"
#include "EA/UTFWin/IWindow.h"
#include "SP/cSPEditorSellBackRollover.h"
#include "cSPUILayout.h"
#include "cSPUILayoutManager.h"
#include <new>
#include "EA/UTFWinControls/IWinButton.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/Message.h"
#include "SP/cSPPalette.h"
#include "SP/cSPPaletteCategory.h"
#include "SP/cSPPaletteCategoryUI.h"
#include "SP/cSPPaletteUI.h"
#include "cSPUIPropertyLayout.h"
#include "SP/cString.h"
#include <string.h>
struct CPL {  // defined in Spui/_at_00820000.cpp
    void SetKey(wchar_t const*, int);  // 0x00827fc0
};

// ---- items of slice s005cbfd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
using EA::UTFWin::IWindow;
// retail calls 0x00810620 with no argument here, so this file keeps a view with that signature
class cSPUILayoutManager_s005c_bfd0 {
 public:
  IWindow* GetWorldMainWindow();  // 0x00810620
};
cSPUILayoutManager_s005c_bfd0* __stdcall SPUIHelpers_GetLayoutManager(unsigned int id);  // 0x00805070
class cDetachedRollover {
 public:
  bool BaseInit();  // 0x00828250 (cSPUIPropertyLayout::Init)
  bool Init(unsigned short value);   // 0x005cbfd0
  void HideWin();                    // 0x005cc0e0
  bool IsWinVisible();               // 0x005cc100

  char pad0[0xc];
  cSPUILayout mLayout;                          // +0xc
  char pad24[0x78 - 0x24];
  IWindow* mWin;                     // +0x78
  IWindow* mWin7c;                   // +0x7c
  IWindow* mWin80;                   // +0x80
  IWindow* mWin84;                   // +0x84
  IWindow* mWin88;                   // +0x88
  IWindow* mWin8c;                   // +0x8c
  IWindow* mWin90;                   // +0x90
  unsigned short mWord94;            // +0x94
  bool mFlag96;                      // +0x96
};
// ---- items of slice s005cbfd0 end

// ---- items of slice s005cb060 begin (TODO(rewrite): local stubs, replace by canonical classes)
class ILayoutListener {
 public:
  virtual void OnLayout();
};
class cSPUIPropertyLayoutBase {
 public:
  virtual ~cSPUIPropertyLayoutBase();
};
class cSPUIPropertyLayout_s005c_b060 : public cSPUIPropertyLayoutBase, public ILayoutListener {
 public:
  cSPUIPropertyLayout_s005c_b060();  // 0x008286d0
  virtual ~cSPUIPropertyLayout_s005c_b060();
  virtual void OnLayout();
  uint32_t pad08[0x78 / 4 - 2];
};
class cSPUISellBackRollover : public cSPUIPropertyLayout_s005c_b060 {
 public:
  cSPUISellBackRollover();
  virtual ~cSPUISellBackRollover();
  virtual void OnLayout();
  uint32_t mField78, mField7c, mField80, mField84, mField88, mField8c, mField90;
  short mShort94;     // +0x94
  bool mbVisible;     // +0x96
  int mField98;       // +0x98
};
// ---- items of slice s005cb060 end

// @ 0x005cbf60
cSPUISellBackRollover::cSPUISellBackRollover()
: mField78(0), mField7c(0), mField80(0), mField84(0), mField88(0), mField8c(0), mField90(0), mShort94(0),
      mbVisible(true), mField98(0) {
  ((CPL*)this)->SetKey(L"RolloverEditorSellBack", 0x40464100);
}

// @ 0x005cbfd0
bool cDetachedRollover::Init(unsigned short value)
{
  bool ok = BaseInit();
  if (ok) {
    mWin = mLayout.FindWindowByID(0, true);
    if (mWin) {
      mWin->SetShadeColor(0xffffff);
      mWin7c = mLayout.FindWindowByID(0x125f2c4f, true);
      mWin80 = mLayout.FindWindowByID(0x325f2c75, true);
      mWin8c = mLayout.FindWindowByID(0x70524f6b, true);
      mWin90 = mLayout.FindWindowByID(0xb25f2df9, true);
      mWin84 = mLayout.FindWindowByID(0x23288a3, true);
      IWindow* p88 = mLayout.FindWindowByID(0x925f2dc4, true);
      mWord94 = value;
      mWin88 = p88;
      if (!mWin->GetParent()) {
        IWindow* main = SPUIHelpers_GetLayoutManager(0x5b598fa)->GetWorldMainWindow();
        main->ChildAdd(mWin);
      }
    }
    mFlag96 = false;
  }
  return ok;
}

// @ 0x005cc0d0
bool SP::cSPEditorSellBackDetachedRollover::Shutdown()
{
    mNeedToInit = true;
    return cSPUIPropertyLayout::Shutdown();
}

// @ 0x005cc0e0
void cDetachedRollover::HideWin()
{
  if (!mFlag96 && mWin)
    mWin->SetFlag(1, false);
}

// @ 0x005cc100
bool cDetachedRollover::IsWinVisible()
{
  if (!mFlag96 && mWin)
    return mWin->GetFlags() & 1;
  return false;
}

// The text control FUN_005994b0 returns for a window: only its slot at +0x1c (one bool) is used here.
class cSellBackTextControl {
 public:
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void SetShown(bool shown);     // +0x1c
};
extern "C" cSellBackTextControl* FUN_005994b0(EA::UTFWin::IWindow* window) throw(...);   // 0x005994b0 (cdecl)
extern "C" void SetMoneyString_008822e0(double value, wchar_t* buf, int n, const wchar_t* fmt, const wchar_t* sym) throw(...);   // 0x008822e0 (cdecl)

static const float kFive = 5.0f;     // 0x01486110  5.0f
extern const float kSeven = 7.0f;    // 0x013f8698  7.0f

// @ 0x005cc120
void SP::cSPEditorSellBackDetachedRollover::Show(wchar_t const * text, int price, bool bVisible)
{
  mCurrentPrice = price;
  if (mNeedToInit)
    Init(mCurrencyChar);
  if (!mWinRoot || !mWinBackgroundNoFunds || !mWinBackgroundStandard || !mWinPrice || !mWinPriceShadow ||
      !mWinText || !mWinTextShadow)
    return;

  mWinText->SetText(text);
  mWinTextShadow->SetText(text);
  FUN_005994b0(mWinText)->SetShown(true);
  FUN_005994b0(mWinTextShadow)->SetShown(true);

  wchar_t sym[2];
  sym[0] = mCurrencyChar;
  sym[1] = 0;
  wchar_t buf[40];
  SetMoneyString_008822e0((double)mCurrentPrice, buf, 0x28, L"%-F%-p", sym);
  mWinPrice->SetText(buf);
  mWinPriceShadow->SetText(buf);
  FUN_005994b0(mWinPrice)->SetShown(true);
  FUN_005994b0(mWinPriceShadow)->SetShown(true);

  float textBottom = mWinText->GetPhysicalArea().mBottom;
  float priceBottom = mWinPrice->GetPhysicalArea().mBottom;
  const float* pick = (priceBottom > textBottom) ? &priceBottom : &textBottom;
  float h = *pick;

  EA::RectT<float> rootR;
  rootR.mRight = mWinText->GetArea().mRight;
  mWinPrice->SetPosition(rootR.mRight + kFive, kFive);
  mWinPriceShadow->SetPosition(rootR.mRight + kSeven, kSeven);

  const EA::RectT<float>& rootArea = mWinRoot->GetArea();
  rootR.mLeft = rootArea.mLeft;
  rootR.mTop = rootArea.mTop;
  const EA::RectT<float>& stdArea = mWinBackgroundStandard->GetArea();
  EA::RectT<float> stdR;
  stdR.mLeft = stdArea.mLeft;
  stdR.mTop = stdArea.mTop;
  float right = mWinPrice->GetArea().mRight + kSeven;
  float bottom;
  EA::RectT<float> rect = {stdR.mLeft, stdR.mTop, right, bottom = stdR.mTop + h + kFive};
  mWinBackgroundStandard->SetArea(rect);
  rect.mLeft = stdR.mLeft; rect.mTop = stdR.mTop; rect.mRight = right; rect.mBottom = bottom;
  mWinBackgroundNoFunds->SetArea(rect);
  rect.mLeft = rootR.mLeft; rect.mTop = rootR.mTop; rect.mRight = right; rect.mBottom = rootR.mTop + h + kFive;
  mWinRoot->SetArea(rect);

  mWinPrice->SetShadeColor(bVisible ? 0xffffffff : 0xffff0000);
  mWinBackgroundStandard->SetFlag(1, bVisible);
  mWinBackgroundNoFunds->SetFlag(1, !bVisible);
  mWinText->Invalidate();
  mWinTextShadow->Invalidate();
  mWinPrice->Invalidate();
  mWinPriceShadow->Invalidate();
  mWinRoot->SetFlag(1, true);
}

// @ 0x005cc520
SP::cSPEditorSellBackRollover::cSPEditorSellBackRollover()
: mWinRoot(0), mWinBackgroundStandard(0), mWinBackgroundNoFunds(0), mWinPrice(0), mWinPriceShadow(0), mWinText(0),
  mWinTextShadow(0), mCurrencyChar(0), mNeedToInit(true), mCurrentPrice(0)
{
  SetResourceKey(L"RolloverEditorSellBack", 0x40464100);
}
