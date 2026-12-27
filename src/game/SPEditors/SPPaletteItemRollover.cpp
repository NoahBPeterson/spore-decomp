// src/game/SPEditors/SPPaletteItemRollover.cpp -- migrated from slice(s) s005ecf80 by tools/migrate/rewrite.py
// Object file: SPEditors/SPPaletteItemRollover.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "cSPUILayout.h"
#include "cSPUILayoutManager.h"
#include "cSPUIPropertyLayout.h"
#include "EA/RectT.h"
#include "EA/UTFWin/IWindow.h"
#include "SP/cSPPaletteItemRollover.h"
#include <new>
class cSPUILayoutManager; namespace SPUIHelpers { cSPUILayoutManager* GetLayoutManager(); }
struct CPL {  // defined in Spui/_at_00820000.cpp
    CPL();  // 0x008286d0, defined in Spui/SPUIPropertyLayout.cpp
    ~CPL();  // 0x00828670, defined in Spui/SPUIPropertyLayout.cpp
    void SetKey(wchar_t const*, int);  // 0x00827fc0
    void SetFlag(bool);  // 0x00828020
};

// 3-slot refcounted object (Release at vtable +0x08), as the slice's cRefObj3.
class cRefObj3 {
 public:
  virtual void _pv0();
  virtual void _pv1();
  virtual void Release();  // +0x08
};

void operator delete(void*);
extern "C" char g_13f9854[];   // 0x013f9854 vtable
extern "C" char g_13f9844[];   // 0x013f9844 second vtable

// ---- items of slice s005ecf80 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
// The retail layout: it has windows the generated SP::cSPPaletteItemRollover lacks, so its members sit further back.
class cSPPaletteItemRollover_s005e_cf80 {
 public:
  char mBase[0x78];                              // cSPUIPropertyLayout
  EA::UTFWin::IWindow* mWinRoot;                 // +0x78
  EA::UTFWin::IWindow* mWinBackgroundStandard;   // +0x7c
  EA::UTFWin::IWindow* mWinBackgroundNoFunds;    // +0x80
  EA::UTFWin::IWindow* mWinBackgroundLocked;     // +0x84
  EA::UTFWin::IWindow* mWinPrice;                // +0x88
  char  pad8c[4];
  EA::UTFWin::IWindow* mWinAbilities;            // +0x90
  EA::UTFWin::IWindow* mWinName;                 // +0x94
  EA::UTFWin::IWindow* mWin98;                   // +0x98  id 0x0666b472
  EA::UTFWin::IWindow* mWinHeader;               // +0x9c
  EA::UTFWin::IWindow* mWinA0;                   // +0xa0  id 0x064a8a83
  EA::UTFWin::IWindow* mWinA4;                   // +0xa4  id 0x064a7e23
  EA::UTFWin::IWindow* mWinA8;                   // +0xa8  id 0x0685d26a
  EA::UTFWin::IWindow* mWinAc;                   // +0xac  id 0x0440b6b8
  cRefObj3* mInfo;                               // +0xb0
  cRefObj3* mAbilities;                          // +0xb4
  bool  mNeedToInit;                             // +0xb8
  bool  mShowAbilities;                          // +0xb9
  float mBottomGutter;                           // +0xbc
  float mSideGutter;                             // +0xc0

  cSPPaletteItemRollover_s005e_cf80(bool flag);
  void* ScalarDeletingDtor(unsigned int flags);
  void AddBox(int arg);
  void GetAreaPair(int* out);
  void ResetRollover();
  bool Init();
  bool Shutdown();
  void Destroy();
};
}  // namespace SP
// ---- items of slice s005ecf80 end

extern "C" unsigned char g_013f9810[];
extern "C" unsigned char g_013f9844[];
extern "C" unsigned char g_013f9854[];
struct C_00c87bc0_s005ed360 { void FUN_00c87bc0(unsigned int); };
#pragma pack(push, 1)
struct il2c_bc0_s005ed360 { virtual void f();  __forceinline il2c_bc0_s005ed360() {  } };
#pragma pack(pop)
// @ 0x005ed360
namespace SP {
cSPPaletteItemRollover_s005e_cf80::cSPPaletteItemRollover_s005e_cf80(bool flag)
{
    int t1002 = (int)this;
    ((CPL*)this)->CPL::CPL();
    int t1008 = 0;
    *(int*)((char*)t1002 + 120) = t1008;
    *(int*)((char*)t1002 + 124) = t1008;
    *(int*)((char*)t1002 + 128) = t1008;
    *(int*)((char*)t1002 + 132) = t1008;
    *(int*)((char*)t1002 + 136) = t1008;
    *(int*)((char*)t1002 + 144) = t1008;
    *(int*)((char*)t1002 + 148) = t1008;
    *(int*)((char*)t1002 + 152) = t1008;
    *(int*)((char*)t1002 + 156) = t1008;
    *(int*)((char*)t1002 + 160) = t1008;
    *(int*)((char*)t1002 + 164) = t1008;
    *(int*)((char*)t1002 + 172) = t1008;
    *(int*)t1002 = (int)g_013f9854;
    ((il2c_bc0_s005ed360*)((char*)t1002 + 4))->il2c_bc0_s005ed360::il2c_bc0_s005ed360();
    *(int*)((char*)t1002 + 176) = t1008;
    *(int*)((char*)t1002 + 180) = t1008;
    *(unsigned char*)((char*)t1002 + 184) = 1;
    *(unsigned char*)((char*)t1002 + 185) = (unsigned char)(unsigned char)((unsigned char)flag);
    *(float*)((char*)t1002 + 188) = (float)(float)0;
    ((CPL*)t1002)->SetKey((wchar_t const *)g_013f9810, 1078345984);
    ((C_00c87bc0_s005ed360*)t1002)->FUN_00c87bc0(83958482);
    int t1018 = t1002;
}
}  // namespace SP

// A window's area as a value: retail copies it one float at a time.
struct WindowArea {
  float mLeft;
  float mTop;
  float mRight;
  float mBottom;
  WindowArea(const EA::RectT<float>& x) : mLeft(x.mLeft), mTop(x.mTop), mRight(x.mRight), mBottom(x.mBottom) {}
};

// @ 0x005ed420
namespace SP {
bool cSPPaletteItemRollover_s005e_cf80::Init()
{
  typedef cSPPaletteItemRollover Rollover;   // for the control ids
  if (!mNeedToInit)
    return true;
  const bool result = ((cSPUIPropertyLayout*)this)->cSPUIPropertyLayout::Init();
  if (result) {
    cSPUILayout& layout = ((cSPUIPropertyLayout*)this)->mLayout;
    mWinRoot = layout.FindWindowByID(Rollover::kWinRoot, true);
    if (mWinRoot) {
      mWinRoot->SetShadeColor(0xffffffff);
      ((CPL*)this)->SetFlag(0);
      mWinBackgroundStandard = layout.FindWindowByID(Rollover::kWinBackgroundStandard, true);
      mWinBackgroundNoFunds = layout.FindWindowByID(Rollover::kWinBackgroundNoFunds, true);
      mWinBackgroundLocked = layout.FindWindowByID(Rollover::kWinBackgroundLocked, true);
      mWinName = layout.FindWindowByID(Rollover::kTxtName, true);
      mWinPrice = layout.FindWindowByID(Rollover::kTxtPrice, true);
      mWin98 = layout.FindWindowByID(0x666b472, true);
      mWinHeader = layout.FindWindowByID(Rollover::kWinHeaderBackground, true);
      mWinAbilities = layout.FindWindowByID(Rollover::kWinAbilities, true);
      if (mWinAbilities) {
        const WindowArea root = mWinRoot->GetPhysicalArea();
        const WindowArea abilities = mWinAbilities->GetPhysicalArea();
        mBottomGutter = root.mBottom - root.mTop - abilities.mBottom;
        mSideGutter = root.mRight - root.mLeft - (abilities.mRight - abilities.mLeft);
      }
      mWinA0 = layout.FindWindowByID(0x64a8a83, true);
      mWinA4 = layout.FindWindowByID(0x64a7e23, true);
      mWinA8 = layout.FindWindowByID(0x685d26a, true);
      mWinAc = layout.FindWindowByID(0x440b6b8, true);
      if (!mWinRoot->GetParent())
        SPUIHelpers::GetLayoutManager()->GetWorldMainWindow(0x5b598f6)->ChildAdd(mWinRoot);
    }
    if (mAbilities) {
      cRefObj3* const abilities = mAbilities;
      mAbilities = 0;
      abilities->Release();
    }
    mNeedToInit = false;
  }
  return result;
}
}  // namespace SP

// @ 0x005ed650
namespace SP {
bool cSPPaletteItemRollover_s005e_cf80::Shutdown()
{
  if (mWinRoot != 0) {
    if (((void* (__thiscall*)(void*))(*(void***)mWinRoot)[4])(mWinRoot) != 0) {
      void* parent = ((void* (__thiscall*)(void*))(*(void***)mWinRoot)[4])(mWinRoot);
      ((void (__thiscall*)(void*, void*))(*(void***)parent)[55])(parent, mWinRoot);
    }
  }
  mNeedToInit = true;
  if (mAbilities != 0) {
    void* previous = *(void* volatile*)&mAbilities;
    if (previous != 0) {
      mAbilities = 0;
      ((int (__thiscall*)(void*))(*(void***)previous)[2])(previous);
    }
  }
  return ((cSPUIPropertyLayout*)this)->cSPUIPropertyLayout::Shutdown();
}
}  // namespace SP

// @ 0x005ed6c0
namespace SP {
void cSPPaletteItemRollover_s005e_cf80::ResetRollover()
{
  if (!mNeedToInit)
    ((CPL*)this)->SetFlag(0);
  if (mAbilities) {
    cRefObj3* pB4 = *(cRefObj3* volatile*)&mAbilities;
    if (pB4) {
      mAbilities = 0;
      pB4->Release();
    }
  }
}
}  // namespace SP

// @ 0x005ed700
namespace SP {
void* cSPPaletteItemRollover_s005e_cf80::ScalarDeletingDtor(unsigned int flags)
{
  cRefObj3* p4 = mAbilities;
  if (p4 != 0)
    p4->Release();
  cRefObj3* p0 = mInfo;
  if (p0 != 0)
    p0->Release();
  ((CPL*)this)->~CPL();
  if (flags & 1)
    operator delete(this);
  return this;
}
}  // namespace SP
