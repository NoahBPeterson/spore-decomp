// src/game/SPEditors/SPEditorSellBackRollover.cpp -- migrated from slice(s) s005cbfd0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorSellBackRollover.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPEditorSellBackRollover.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/COM/IUnknown32.h"
#include "SP/cSPEditorSellBackDetachedRollover.h"
#include "cSPUILayout.h"
#include "cSPUIPropertyLayout.h"
#include "cSPUILayoutManager.h"
#include <new>
struct C_8011f0 {  // defined in Spui/SPUICursorAttachmentLayout.cpp
    void Dtor();  // 0x008011f0
};

// ---- items of slice s005cbfd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
using EA::UTFWin::IWindow;
class cSellBackRollover : public cSPUIPropertyLayout {
 public:
  cSellBackRollover* ScalarDeletingDestructor(unsigned int flags);
  bool Init(unsigned short value);   // 0x005cc5a0
  void HideWin();                    // 0x005cc690
  bool IsWinVisible();               // 0x005cc6c0

  char pad78[0x80 - 0x78];
  IWindow* mWin;                     // +0x80
  IWindow* mWin84;                   // +0x84
  IWindow* mWin88;                   // +0x88
  IWindow* mWin8c;                   // +0x8c
  IWindow* mWin90;                   // +0x90
  IWindow* mWin94;                   // +0x94
  IWindow* mWin98;                   // +0x98
  unsigned short mWord9c;            // +0x9c
  bool mFlag9e;                      // +0x9e
};
// ---- items of slice s005cbfd0 end

// @ 0x005cc5a0
bool cSellBackRollover::Init(unsigned short value)
{
  bool ok = cSPUIPropertyLayout::Init();
  if (ok) {
    mWin = mLayout.FindWindowByID(0, true);
    if (mWin) {
      mWin->SetShadeColor(0xffffff);
      mWin84 = mLayout.FindWindowByID(0x125f2c4f, true);
      mWin88 = mLayout.FindWindowByID(0x325f2c75, true);
      mWin94 = mLayout.FindWindowByID(0x70524f6b, true);
      mWin98 = mLayout.FindWindowByID(0xb25f2df9, true);
      mWin8c = mLayout.FindWindowByID(0x23288a3, true);
      mWin90 = mLayout.FindWindowByID(0x925f2dc4, true);
      mWord9c = value;
    }
    mFlag9e = false;
  }
  return ok;
}

// @ 0x005cc690
void cSellBackRollover::HideWin()
{
  if (!mFlag9e && mWin)
    mWin->SetFlag(1, false);
}

// @ 0x005cc6c0
bool cSellBackRollover::IsWinVisible()
{
  if (!mFlag9e && mWin)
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

extern const float g_13f8698 = 7.0f;   // 0x013f8698 (7.0f)
extern const float g_13f8734 = 9.0f;   // 0x013f8734 (9.0f)
extern "C" const float g_f1486110;   // 0x01486110 (5.0f)

// @ 0x005cc750
void SP::cSPEditorSellBackRollover::Show(wchar_t const * text, int price, bool bVisible)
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
  FUN_005994b0(mWinText)->SetShown(false);
  FUN_005994b0(mWinTextShadow)->SetShown(false);

  wchar_t sym[2];
  sym[0] = mCurrencyChar;
  sym[1] = 0;
  wchar_t buf[40];
  SetMoneyString_008822e0((double)mCurrentPrice, buf, 0x28, L"%-F%-p", sym);
  mWinPrice->SetText(buf);
  mWinPriceShadow->SetText(buf);
  FUN_005994b0(mWinPrice)->SetShown(false);
  FUN_005994b0(mWinPriceShadow)->SetShown(false);

  float textBottom = mWinText->GetPhysicalArea().mBottom;
  float priceBottom = mWinPrice->GetPhysicalArea().mBottom;
  const float* pick = (priceBottom > textBottom) ? &priceBottom : &textBottom;
  float h = *pick;

  EA::RectT<float> rootR;
  rootR.mRight = mWinText->GetArea().mRight;
  mWinPrice->SetPosition(rootR.mRight + g_13f8698, g_f1486110);
  mWinPriceShadow->SetPosition(rootR.mRight + g_13f8734, g_13f8698);

  const EA::RectT<float>& rootArea = mWinRoot->GetArea();
  rootR.mLeft = rootArea.mLeft;
  rootR.mTop = rootArea.mTop;
  const EA::RectT<float>& stdArea = mWinBackgroundStandard->GetArea();
  EA::RectT<float> stdR;
  stdR.mLeft = stdArea.mLeft;
  stdR.mTop = stdArea.mTop;
  const EA::RectT<float>* __restrict const area = &mWinPrice->GetArea();
  float right = area->mRight + g_13f8734;
  float bottom;
  EA::RectT<float> rect = {stdR.mLeft, stdR.mTop, right, bottom = stdR.mTop + h + g_13f8698};
  mWinBackgroundStandard->SetArea(rect);
  rect.mLeft = stdR.mLeft; rect.mTop = stdR.mTop; rect.mRight = right; rect.mBottom = bottom;
  mWinBackgroundNoFunds->SetArea(rect);
  rect.mLeft = rootR.mLeft; rect.mTop = rootR.mTop; rect.mRight = right; rect.mBottom = rootR.mTop + h + g_13f8698;
  mWinRoot->SetArea(rect);

  mWinBackgroundStandard->GetPhysicalArea();
  mWinBackgroundNoFunds->GetPhysicalArea();
  mWinPrice->SetShadeColor(bVisible ? 0xffffffff : 0xffff0000);
  mWinBackgroundStandard->SetFlag(1, bVisible);
  mWinBackgroundNoFunds->SetFlag(1, !bVisible);
  mWinText->Invalidate();
  mWinTextShadow->Invalidate();
  mWinPrice->Invalidate();
  mWinPriceShadow->Invalidate();
  mWinRoot->SetFlag(1, true);
}

// @ 0x005cc680
bool SP::cSPEditorSellBackRollover::Shutdown()
{
    mNeedToInit = true;
    return cSPUIPropertyLayout::Shutdown();
}

// @ 0x005cc730
cSellBackRollover* cSellBackRollover::ScalarDeletingDestructor(unsigned int flags)
{
    ((C_8011f0*)this)->Dtor();
    if (flags & 1)
        operator delete(this);
    return this;
}
