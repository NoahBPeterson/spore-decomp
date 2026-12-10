// src/game/SPEditors/SPEditorSellBackRollover.cpp -- migrated from slice(s) s005cbfd0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorSellBackRollover.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPEditorSellBackRollover.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/COM/IUnknown32.h"
#include "SP/cSPEditorSellBackDetachedRollover.h"
#include "cSPUILayout.h"
#include "cSPUILayoutManager.h"
#include <new>

// ---- items of slice s005cbfd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
namespace EA {
namespace UTFWin {
class IWindow_s005c_bfd0 : public EA::COM::IUnknown32 {
 public:
  virtual void* GetLayout();                    // +0x10
  PV(5) PV(6) PV(7) PV(8) PV(9)
  virtual int GetFlag();                        // +0x28
  PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22)
  virtual void SetStyle(int style);             // +0x5c
  PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30)
  virtual void SetFlag(int flag, bool value);   // +0x7c
  PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43)
  PV(44) PV(45) PV(46) PV(47) PV(48) PV(49) PV(50) PV(51) PV(52)
  PV(53)
  virtual void SetParent(IWindow_s005c_bfd0* parent);      // +0xd8
};
}
}
using EA::UTFWin::IWindow_s005c_bfd0;
class cSPUILayout_s005c_bfd0 {
 public:
  IWindow_s005c_bfd0* FindWindowByID(unsigned int id, bool recursive);  // 0x008105b0
};
class cSellBackRollover {
 public:
  void DestroyBase();  // 0x008011f0 (cSPUICursorAttachmentLayout destructor)
  cSellBackRollover* ScalarDeletingDestructor(unsigned int flags);
  bool BaseInit();  // 0x00828250
  bool Init(unsigned short value);   // 0x005cc5a0
  void HideWin();                    // 0x005cc690
  bool IsWinVisible();               // 0x005cc6c0

  char pad0[0xc];
  cSPUILayout_s005c_bfd0 mLayout;               // +0xc
  char pad10[0x80 - 0x10];
  IWindow_s005c_bfd0* mWin;                     // +0x80
  IWindow_s005c_bfd0* mWin84;                   // +0x84
  IWindow_s005c_bfd0* mWin88;                   // +0x88
  IWindow_s005c_bfd0* mWin8c;                   // +0x8c
  IWindow_s005c_bfd0* mWin90;                   // +0x90
  IWindow_s005c_bfd0* mWin94;                   // +0x94
  IWindow_s005c_bfd0* mWin98;                   // +0x98
  unsigned short mWord9c;            // +0x9c
  bool mFlag9e;                      // +0x9e
};
// ---- items of slice s005cbfd0 end

// @ 0x005cc5a0
bool cSellBackRollover::Init(unsigned short value)
{
  bool ok = BaseInit();
  if (ok) {
    mWin = mLayout.FindWindowByID(0, true);
    if (mWin) {
      mWin->SetStyle(0xffffff);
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
    return mWin->GetFlag() & 1;
  return false;
}

// The text control FUN_005994b0 returns for a window: only its slot at +0x1c (one bool) is used here.
class cSellBackTextControl {
 public:
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void SetShown(bool shown);     // +0x1c
};
cSellBackTextControl* FUN_005994b0(EA::UTFWin::IWindow* window);   // 0x005994b0 (cdecl)
void SetMoneyString(double value, wchar_t* buf, int n, const wchar_t* fmt, const wchar_t* sym);   // 0x008822e0 (cdecl)

extern const float g_13f8698 = 7.0f;   // 0x013f8698 (7.0f)
extern const float g_13f8734 = 9.0f;   // 0x013f8734 (9.0f)
extern const float g_1486110;   // 0x01486110 (5.0f)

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
  SetMoneyString((double)mCurrentPrice, buf, 0x28, L"%-F%-p", sym);
  mWinPrice->SetText(buf);
  mWinPriceShadow->SetText(buf);
  FUN_005994b0(mWinPrice)->SetShown(false);
  FUN_005994b0(mWinPriceShadow)->SetShown(false);

  float textBottom = mWinText->GetPhysicalArea().mBottom;
  float priceBottom = mWinPrice->GetPhysicalArea().mBottom;
  const float* pick = &textBottom;
  if (priceBottom > textBottom)
    pick = &priceBottom;
  float h = *pick;

  float textRight = mWinText->GetArea().mRight;
  mWinPrice->SetPosition(textRight + g_13f8698, g_1486110);
  mWinPriceShadow->SetPosition(textRight + g_13f8734, g_13f8698);

  const EA::RectT<float>& rootArea = mWinRoot->GetArea();
  float rootL = rootArea.mLeft;
  float rootT = rootArea.mTop;
  const EA::RectT<float>& stdArea = mWinBackgroundStandard->GetArea();
  float stdL = stdArea.mLeft;
  float stdT = stdArea.mTop;
  float right = mWinPrice->GetArea().mRight + g_13f8734;
  float bottom = stdT + h + g_13f8698;

  EA::RectT<float> rectStd = {stdL, stdT, right, bottom};
  mWinBackgroundStandard->SetArea(rectStd);
  rectStd.mLeft = stdL; rectStd.mTop = stdT; rectStd.mRight = right; rectStd.mBottom = bottom;
  mWinBackgroundNoFunds->SetArea(rectStd);
  EA::RectT<float> rectRoot = {rootL, rootT, right, rootT + h + g_13f8698};
  mWinRoot->SetArea(rectRoot);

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
    DestroyBase();
    if (flags & 1)
        operator delete(this);
    return this;
}
