// src/game/SPEditors/SPEditorVerbIconTray.cpp -- migrated from slice(s) s005e7830, s005e6b40, s005e5d40 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorVerbIconTray.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <math.h>
#include <string.h>
#include "SP/cSPEditorVerbIconTray.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cPropertyList.h"
#include "SP/cSPEditorVerbIcon.h"
#include "SP/cSPEditorVerbIconData.h"
#include "SP/cString.h"

// unnamed retail callees and globals (address in the comment)
#include "SP/eLayoutJustification.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/Variant.h"
#include "SP/cPropertyManager.h"
#include "cSPUILayout.h"
#include "cSPVerbIconRollover.h"
#include "EA/COM/IUnknown32.h"
struct cSPEditorVerbIcon_s005e_1f90 {  // defined in SPEditors/SmallFunctions.cpp
    void SetIgnoreKeyPress(bool);  // 0x005e1f90
};
struct cSPEditorVerbIcon_s005e_1fc0 {  // defined in SPEditors/SmallFunctions.cpp
    int GetState();  // 0x005e1fc0
};
struct cSPEditorVerbIcon_s005e_2ca0 {  // defined in SPEditors/SmallFunctions.cpp
    void RefreshLevel();  // 0x005e2ca0
};
// 0x005e1f80 / 0x005e2890 -- defined in SPEditors/MoreSmallFunctions.cpp
struct W4 { float x, y, z, w; float Width() const { return z - x; } float Height() const { return w - y; } };
#pragma pack(push, 1)
struct cSPEditorVerbIcon_s005e_1f80 { char pad[0x180]; float field; float FUN_005e1f80(); };
#pragma pack(pop)
struct cSPEditorVerbIcon_s005e_2890 { char pad[0x88]; float a, b, c, d; W4 FUN_005e2890(); };
void operator delete[](void*);  // 0x00f47380
namespace Math { struct Rectangle; }
namespace SP {
struct cSPEditorVerbIcon_s005e_2470 {  // defined in SPEditors/SPEditorVerbIcon.cpp
    char mData[0x184];
    cSPEditorVerbIcon_s005e_2470();  // 0x005e2000
    float GetLevel(bool);  // 0x005e2860
    void SetEnabled(bool);  // 0x005e2cc0
    void SetArea(Math::Rectangle);  // 0x005e2960
    float GetHeight(bool);  // 0x005e2910
    void FUN_005e3920();  // 0x005e3920
    void FUN_005e3d40();  // 0x005e3d40
};
struct cVerbIconInterpolationValue_s005e_16c0 {  // defined in SPEditors/SPEditorVerbIcon.cpp
    void Init(float, float, float, float, float);  // 0x005e1c80
};
}
class cVerbIconRollover {  // defined in SPEditors/SPVerbIconRollover.cpp
 public:
    char mData[0x78];
    cVerbIconRollover();                 // 0x006051d0
    explicit cVerbIconRollover(unsigned int layoutID);  // 0x00605220
};
struct RCObj;
extern "C" RCObj** FUN_00ac97a0(RCObj**, RCObj**, RCObj**) throw(...);  // 0x00ac97a0

// ---- items of slice s005e5d40 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void _pv##n();
namespace Math {
struct Rectangle {
  float x1, y1, x2, y2;
  Rectangle() {}
  Rectangle(float left, float top, float right, float bottom)
      : x1(left), y1(top), x2(right), y2(bottom) {}
  Rectangle(const Rectangle& r) : x1(r.x1), y1(r.y1), x2(r.x2), y2(r.y2) {}
  Rectangle& operator=(const Rectangle& r) {
    x1 = r.x1;
    y1 = r.y1;
    x2 = r.x2;
    y2 = r.y2;
    return *this;
  }
  float Width() const { return x2 - x1; }
  float Height() const { return y2 - y1; }
};  // namespace Math
}
extern wchar_t gEmptyString16[];  // 0x01667bac
namespace eastl {
inline unsigned int CharStrlen(const wchar_t* p) {
  const wchar_t* pCurrent = p;
  while (*pCurrent)
    ++pCurrent;
  return (unsigned int)(pCurrent - p);
}
}
namespace eastl {
struct allocator_s005e_5d40 {
  allocator_s005e_5d40() {}
};
}
namespace eastl {
class wstring {
 public:
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  allocator_s005e_5d40 mAllocator;

  wstring() { AllocateSelf(); }
  wstring(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p); }
  wstring(const wstring& x);
  ~wstring() { DeallocateSelf(); }
  wstring& operator=(const wchar_t* p) { return assign(p, p + CharStrlen(p)); }
  __forceinline wstring& assign(const wchar_t* pBegin, const wchar_t* pEnd) {
    ((basic_string<wchar_t, allocator>*)this)->assign(pBegin, pEnd);
    return *this;
  }
  void RangeInitialize(const wchar_t* p);
  void AllocateSelf() {
    mpBegin = ::gEmptyString16;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  void DeallocateSelf() {
    if ((mpCapacity - mpBegin) > 1)
      DoFree(mpBegin);
  }
  void DoFree(wchar_t* p) {
    if (p)
      operator delete[](p);
  }
};
}
namespace eastl {
template <typename T>
class vector_s005e_5d40 {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  uint32_t mAllocator;
  vector_s005e_5d40() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~vector_s005e_5d40();
  unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
  void clear() { erase(mpBegin, mpEnd); }
  T& operator[](unsigned int i) { return mpBegin[i]; }
};
}
namespace EA {
namespace UTFWin {
class IWinProc_s005e_5d40 {
 public:
  virtual ~IWinProc_s005e_5d40() {}
  PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
};
}
}
namespace EA {
namespace UTFWin {
class IWindow_s005e_5d40 {
 public:
  virtual int AddRef();                               // +0x00
  virtual int Release();                              // +0x04
  PV(2) PV(3)
  virtual IWindow_s005e_5d40* GetParent();                       // +0x10
  PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13)
  virtual const Math::Rectangle& GetArea();           // +0x38
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23)
  virtual void SetArea(const Math::Rectangle& area);  // +0x60
  PV(25) PV(26) PV(27) PV(28) PV(29) PV(30) PV(31) PV(32) PV(33) PV(34)
  PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43) PV(44)
  PV(45) PV(46) PV(47) PV(48) PV(49) PV(50) PV(51) PV(52) PV(53)
  virtual void AddWindow(IWindow_s005e_5d40* w);                 // +0xd8
  virtual void RemoveWindow(IWindow_s005e_5d40* w);              // +0xdc
};
}
}
namespace EA {
template <typename T>
class AutoRefCount_s005e_5d40 {
 public:
  T* mpObject;
  AutoRefCount_s005e_5d40() : mpObject(0) {}
  ~AutoRefCount_s005e_5d40() {
    if (mpObject)
      mpObject->Release();
  }
  AutoRefCount_s005e_5d40& operator=(T* pObject) {
    if (pObject != mpObject) {
      T* const pTemp = mpObject;
      if (pObject)
        pObject->AddRef();
      mpObject = pObject;
      if (pTemp)
        pTemp->Release();
    }
    return *this;
  }
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};
}
namespace EA {
template <typename T>
class RefCountVTemplate_s005e_5d40 {
 public:
  RefCountVTemplate_s005e_5d40() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s005e_5d40() {}
  virtual int AddRef();
  virtual int Release();
  T mRefCount;
};
}
namespace EA {
namespace ResourceMan {
struct Key_s005e_5d40 {
  uint32_t instanceID;
  uint32_t typeID;
  uint32_t groupID;
  Key_s005e_5d40() : instanceID(0), typeID(0), groupID(0) {}
  Key_s005e_5d40(uint32_t i, uint32_t t, uint32_t g) : instanceID(i), typeID(t), groupID(g) {}
};  // namespace ResourceMan
}
}
using EA::UTFWin::IWindow_s005e_5d40;
class cSPUILayout_s005e_5d40 {
 public:
  PV(0)
  virtual int AddRef();   // +0x04
  virtual int Release();  // +0x08
};
namespace SP {
class cPropertyList_s005e_5d40 {
 public:
  PV(0)
  virtual int Release();                 // +0x04
  PV(2) PV(3) PV(4) PV(5) PV(6)
  virtual bool HasProperty(uint32_t id);  // +0x1c 0x006a2470
};
}
namespace SP {
// 0x006a1360 -- defined extern "C" in SPEngine/SPPropertyHelpers.cpp (_GetPropertyAsText)
extern "C" bool GetPropertyAsText(void* list, unsigned int key, void* out) throw(...);
}
namespace SP {
namespace SPUIHelpers {
void SetWindowScale(IWindow_s005e_5d40* w, float scale);
}
}
namespace SP {
enum eLayoutJustification_s005e_5d40 {
  kJustificationNONE_s005e_5d40 = 0,
  kJustificationRight_s005e_5d40 = -401149879,
  kJustificationLeft_s005e_5d40 = 4109362,
  kJustificationTop_s005e_5d40 = 1080872010,
  kJustificationBottom_s005e_5d40 = -396051872,
};
}
namespace SP {
class cSPEditorVerbIconData_s005e_5d40 {
 public:
  PV(0)
  virtual int Release();  // +0x04
  char pad04[0xbc];
  cPropertyList_s005e_5d40* mpPropList;  // +0xc0

  eastl::wstring GetIconDescription();
};
}
namespace SP {
class cSPEditorVerbIcon_s005e_5d40 {
 public:
  virtual int AddRef();           // +0x00
  virtual int Release();          // +0x04
  PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
  virtual void LayoutShutdown();  // +0x28
  void SetIgnoreKeyPress(bool b);  // FUN_005e1f90
  void SetShowRollover(bool b);    // FUN_005e1fa0
  __forceinline int GetState() { return ((::cSPEditorVerbIcon_s005e_1fc0*)this)->GetState(); }  // FUN_005e1fc0
  IWindow_s005e_5d40* GetWindow();            // 0x7f54d0
  void Disappear();  // 0x005e3d50 (SP::cSPEditorVerbIcon::Disappear)
  float GetWidth(bool scaled);     // FUN_005e28c0
  __forceinline float GetHeight(bool scaled) { return ((SP::cSPEditorVerbIcon_s005e_2470*)this)->GetHeight(scaled); }  // 0x005e2910
  Math::Rectangle GetArea();       // FUN_005e2890
};
}
namespace SP {
class cSPVerbIconRollover {
 public:
  PV(0)
  virtual int Release();  // +0x04
};
}
namespace SP {
class cSPEditorVerbIconTray_s005e_5d40 : public EA::UTFWin::IWinProc_s005e_5d40, public EA::RefCountVTemplate_s005e_5d40<int> {
 public:
  struct cVerbIconInterpolationValue {
    float mTargetValue;
    float mCurrentValue;
    float mElapsedTime;
    float mInitialValue;
    float mDuration;
    float mOverShoot;
    float mDampenPercent;
    cVerbIconInterpolationValue()
        : mCurrentValue(1.0f), mElapsedTime(1.0f), mInitialValue(0.0f), mDuration(1.0f),
          mOverShoot(0.0f), mDampenPercent(0.0f) {}
  };

  cSPEditorVerbIconTray_s005e_5d40();
  ~cSPEditorVerbIconTray_s005e_5d40();

  // vtable slots 9.. (after the IWinProc slots)
  PV(9) PV(10) PV(11) PV(12) PV(13) PV(14)
  virtual void LayoutTray();                                  // +0x3c 0x005e6400

  eastl::vector_s005e_5d40<EA::AutoRefCount_s005e_5d40<cSPEditorVerbIcon_s005e_5d40> > mVerbIcons;  // +0x0c
  uint32_t pad1c;                                             // +0x1c
  EA::AutoRefCount_s005e_5d40<cSPEditorVerbIconData_s005e_5d40> mOverrideData;      // +0x20
  void* mpOwner;                                              // +0x24
  EA::AutoRefCount_s005e_5d40<cSPUILayout_s005e_5d40> mLayout;                      // +0x28
  EA::AutoRefCount_s005e_5d40<IWindow_s005e_5d40> mWinRoot;                         // +0x2c
  EA::AutoRefCount_s005e_5d40<IWindow_s005e_5d40> mWinIconPanel;                    // +0x30
  EA::AutoRefCount_s005e_5d40<IWindow_s005e_5d40> mWinLevel;                        // +0x34
  EA::AutoRefCount_s005e_5d40<IWindow_s005e_5d40> mWinIcon;                         // +0x38
  EA::AutoRefCount_s005e_5d40<IWindow_s005e_5d40> mWinOverride;                     // +0x3c
  EA::AutoRefCount_s005e_5d40<cPropertyList_s005e_5d40> mVerbTrayProperties;        // +0x40
  EA::ResourceMan::Key_s005e_5d40 mIconKey;                              // +0x44
  uint32_t mImageGroup;                                       // +0x50
  EA::ResourceMan::Key_s005e_5d40 mLayoutKey;                            // +0x54
  EA::ResourceMan::Key_s005e_5d40 mTrayKey;                              // +0x60
  uint32_t mSoundKey;                                         // +0x6c
  bool mShowIcons;                                            // +0x70
  bool mAnimateIcons;                                         // +0x71
  int mResizeStyle;                                           // +0x74
  int mLayoutJustification;                                   // +0x78
  EA::ResourceMan::Key_s005e_5d40 mRolloverLayout;                       // +0x7c
  float mLevelTotal;                                          // +0x88
  float mMaxLevel;                                            // +0x8c
  bool mShowLevel;                                            // +0x90
  bool pad91;
  bool mShowLevelText;                                        // +0x92
  bool mShowLevelBar;                                         // +0x93
  uint32_t mBaseTextColor;                                    // +0x94
  bool mShowVerbIconWhenCollapsed;                            // +0x98
  float mDisplayedLevel;                                      // +0x9c
  float mOriginalWidth;                                       // +0xa0
  float mOriginalHeight;                                      // +0xa4
  Math::Rectangle mMaxArea;                                   // +0xa8
  Math::Rectangle mGutters;                                   // +0xb8
  int mAbilityCount;                                          // +0xc8
  float mVerbIconAspectRatio;                                 // +0xcc
  float mIconHeight;                                          // +0xd0
  float mIconWidth;                                           // +0xd4
  bool mDoIconLevelsExist;                                    // +0xd8
  bool mOverrideAggregate;                                    // +0xd9
  bool mIsEnabled;                                            // +0xda
  bool mIsHealthBar;                                          // +0xdb
  bool mIgnoreKeyPress;                                       // +0xdc
  uint32_t mAlertID;                                          // +0xe0
  bool mIsPlayMode;                                           // +0xe4
  bool mSetHaveChargeDials;                                   // +0xe5
  bool mSetForceEnabled;                                      // +0xe6
  bool mIconsHaveChargeDials;                                 // +0xe7
  bool mIconsForceEnabled;                                    // +0xe8
  cVerbIconInterpolationValue mBaseStat;                      // +0xec
  float mBaseStatTarget;                                      // +0x108
  bool mShowRollover;                                         // +0x10c
  EA::AutoRefCount_s005e_5d40<cSPVerbIconRollover> mRollover;            // +0x110
  uint32_t mAbilityArray;                                     // +0x114
  uint32_t mRepresentativeAnimation;                          // +0x118
  EA::AutoRefCount_s005e_5d40<cSPVerbIconRollover> mCollection;          // +0x11c

  void SetRolloverLayout(EA::ResourceMan::Key_s005e_5d40 key);
  void SetLayoutKey(EA::ResourceMan::Key_s005e_5d40 key);
  void SetLayoutID(uint32_t id);
  void SetHaveChargeDials(bool b);
  void SetForceEnabled(bool b);
  float GetMaxVerbWidth();  // 0x005e5f10 (SP::cSPEditorVerbIconTray::GetMaxVerbWidth)
  float GetMaxVerbHeight();  // 0x005e5fa0 (SP::cSPEditorVerbIconTray::GetMaxVerbHeight)
  void SetVerbIconSize();  // 0x005e6030 (SP::cSPEditorVerbIconTray::SetVerbIconSize)
  __declspec(noinline) void RemoveVerbIconInternal(int index);  // 0x005e60d0 (SP::cSPEditorVerbIconTray::RemoveVerbIconInternal)
  void SetShowRollover(bool b);
  void SetIgnoreKeyPress(bool b);
  void SetParent(IWindow_s005e_5d40* parent, bool resize);
  float GetHeight();
  void SetMaxArea(const Math::Rectangle& area);
  eastl::wstring GetTrayName(int unused);  // 0x005e6a60 (SP::cSPEditorVerbIconTray::GetTrayName)
  eastl::wstring GetTrayDescription();
};
}
// ---- items of slice s005e5d40 end

// ---- items of slice s005e6b40 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace Math {
struct Rectangle_s005e_6b40 {
  float x1, y1, x2, y2;
  float Width() const { return x2 - x1; }
  float Height() const { return y2 - y1; }
};  // namespace Math
}
namespace EA {
namespace UTFWin {
class IWinProc_s005e_6b40;
}
}
namespace EA {
namespace UTFWin {
class IWindow_s005e_6b40 {
 public:
  virtual int AddRef();   // +0x00
  virtual int Release();  // +0x04
  PV(2) PV(3) PV(4)
  PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13)
  virtual const Math::Rectangle_s005e_6b40& GetArea();  // +0x38
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23)
  virtual void SetArea(const Math::Rectangle_s005e_6b40& area);  // +0x60
  PV(25) PV(26) PV(27) PV(28) PV(29) PV(30) PV(31) PV(32) PV(33)
  virtual void AddWindow(IWindow_s005e_6b40* w);     // +0xd8
  virtual void RemoveWindow(IWindow_s005e_6b40* w);  // +0xdc
};
}
}
namespace EA {
namespace UTFWin {
class IWinProc_s005e_6b40 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
};
}
}
using EA::UTFWin::IWindow_s005e_6b40;
using EA::UTFWin::IWinProc_s005e_6b40;
namespace SP {
class cSPEditorVerbIconTray_s005e_6b40;
}
namespace SP {
class cSPVerbIconRollover_s005e_6b40 {
 public:
  PV(0)
  virtual int Release();  // +0x04
  void MarkDirty();
};
}
namespace SP {
class cSPEditorVerbIcon_s005e_6b40 {
 public:
  PV(0)
  virtual int Release();
  void UpdateRollover(IWindow_s005e_6b40* parent);
  void RefreshLevel();
};
}
namespace SP {
class cSPEditorVerbIconTray_s005e_6b40 : public IWinProc_s005e_6b40 {
 public:
  char pad00[0x20];
  cSPEditorVerbIcon_s005e_6b40* mpOwner;  // +0x24
  char pad28[0x10];
  IWindow_s005e_6b40* mWinIcon;            // +0x38
  char pad3c[0xd0];
  bool mShowRollover;           // +0x10c
  char pad10d[3];
  cSPVerbIconRollover_s005e_6b40* mRollover;  // +0x110

  bool CheckMessage(IWindow_s005e_6b40* w, void* msg);
  void DoMessage(IWindow_s005e_6b40* w);
  void SetLevelText(float level);  // 0x005e7030 (SP::cSPEditorVerbIconTray::SetLevelText)
  void Update(float dt);  // 0x005e71d0 (SP::cSPEditorVerbIconTray::Update)
  void SetBaseStat(float value);  // 0x005e75c0 (SP::cSPEditorVerbIconTray::SetBaseStat)
  void Shutdown();  // 0x005e76b0 (SP::cSPEditorVerbIconTray::Shutdown)
};
}
// ---- items of slice s005e6b40 end

// ---- items of slice s005e7830 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0xf473a0
inline void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
{ return operator new[](size, name, flags, debugFlags, file, line); }
namespace Math {
struct Rectangle_s005e_7830 {
  float x1, y1, x2, y2;
  Rectangle_s005e_7830() {}
  Rectangle_s005e_7830(const Rectangle_s005e_7830& r) : x1(r.x1), y1(r.y1), x2(r.x2), y2(r.y2) {}
};  // namespace Math
}
namespace EA {
namespace ResourceMan {
class Key_s005e_7830 { public:
  uint32_t instanceID;
  uint32_t typeID;
  uint32_t groupID;
  Key_s005e_7830() : instanceID(0), typeID(0), groupID(0) {}

};  // namespace ResourceMan
}
}
namespace EA {
template <typename T>
class AutoRefCount_s005e_7830 {
 public:
  T* mpObject;
  AutoRefCount_s005e_7830() : mpObject(0) {}
  ~AutoRefCount_s005e_7830() { if (mpObject) mpObject->Release(); }
  T** AsOutParam() {
    if (mpObject) { T* pOld = mpObject; mpObject = 0; pOld->Release(); }
    return &mpObject;
  }
  AutoRefCount_s005e_7830& operator=(T* pObject) {
    if (pObject != mpObject) {
      T* const pTemp = mpObject;
      if (pObject) pObject->AddRef();
      mpObject = pObject;
      if (pTemp) pTemp->Release();
    }
    return *this;
  }
  AutoRefCount_s005e_7830& operator=(const AutoRefCount_s005e_7830& x) { return operator=(x.mpObject); }
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};
}
namespace EA {
namespace UTFWin {
class IWinProc_s005e_7830 {
 public:
  virtual ~IWinProc_s005e_7830() {}
  PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
};
}
}
namespace EA {
namespace UTFWin {
class IWindow_s005e_7830 {
 public:
  virtual int AddRef();                                // +0x00
  virtual int Release();                               // +0x04
  PV(2)
  virtual IWindow_s005e_7830* FindChild(uint32_t id);             // +0x0c
  PV(4) PV(5) PV(6) PV(7) PV(8)
  virtual uint32_t GetColor();                         // +0x24
  PV(10) PV(11) PV(12) PV(13)
  virtual const Math::Rectangle_s005e_7830& GetArea();            // +0x38
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30)
  virtual void SetFlag(uint32_t flag, bool value);     // +0x7c
  virtual void SetCaption(const wchar_t* text);        // +0x80
  PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43) PV(44)
  PV(45) PV(46) PV(47) PV(48) PV(49) PV(50) PV(51) PV(52) PV(53) PV(54)
  virtual void RemoveWindow(IWindow_s005e_7830* w);    // +0xdc
  PV(56) PV(57) PV(58)
  PV(59) PV(60) PV(61) PV(62) PV(63) PV(64)
  virtual void AddWinProc(IWinProc_s005e_7830* p);                // +0x104
};
}
}
namespace EA {
template <typename T>
class RefCountVTemplate_s005e_7830 {
 public:
  RefCountVTemplate_s005e_7830() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s005e_7830() {}
  virtual int AddRef();
  virtual int Release();
  T mRefCount;
};
}
using EA::UTFWin::IWindow_s005e_7830;
using EA::ResourceMan::Key_s005e_7830;
using EA::AutoRefCount_s005e_7830;
class Property {
 public:
  bool* GetBool();  // 0x41e920
  char pad[0x10];
  uint16_t flags;   // +0x10
  uint16_t type;    // +0x12
};
namespace SP {
class cPropertyList_s005e_7830 {
 public:
  PV(0)
  virtual int Release();                                   // +0x04
  PV(2) PV(3) PV(4) PV(5) PV(6)
  virtual bool HasProperty(uint32_t id);                   // +0x1c 0x006a2470
  PV(8)
  virtual bool GetProperty(uint32_t id, Property*& out);   // +0x24
};
}
namespace SP {
class cPropertyManager_s005e_7830 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
  virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, cPropertyList_s005e_7830** out);  // +0x2c
};
}
namespace SP {
class cIPropertyManager;
cIPropertyManager* PropertyManager();  // 0x67de30
}
static __forceinline SP::cPropertyManager_s005e_7830* GetPropertyManager() { return (SP::cPropertyManager_s005e_7830*)SP::PropertyManager(); }
namespace SP {
extern "C" bool GetPropertyAsKey_006a1250(cPropertyList_s005e_7830* list, uint32_t id, Key_s005e_7830& out) throw(...);                      // 0x6a1250
}
namespace SP {
class cPropertyList;
bool GetPropertyAsKeyInstance(const cPropertyList* list, unsigned int id, unsigned int* out);         // 0x6a12a0
__forceinline bool GetPropertyAsKeyInstance(cPropertyList_s005e_7830* list, uint32_t id, uint32_t& out) { return GetPropertyAsKeyInstance((const cPropertyList*)list, id, (unsigned int*)&out); }
}
namespace SP {
bool GetKeyArray(cPropertyList_s005e_7830* list, uint32_t id, int* count, Key_s005e_7830** arr);              // 0x6a0ae0
}
namespace SP {
inline void GetBoolProp(cPropertyList_s005e_7830* l, uint32_t id, bool& out) {
  Property* p;
  if (l && l->GetProperty(id, p) && p->type == 1) out = *p->GetBool();
}
}
extern "C" char* g_pTranslator;                        // 0x015ee298 text-substitution table
extern "C" const wchar_t g_13f01bc[];                  // 0x013f01bc number format
static const float g_13f9428 = 0.001f;                      // 0x013f9428 0.001f
extern "C" const float g_13eb95c;                      // 0x013eb95c dampen limit
extern "C" const float g_13f967c;                      // 0x013f967c
extern "C" const float g_13f9678;                      // 0x013f9678
extern "C" const float g_13f9624;                      // 0x013f9624 dampen maximum
namespace SP {
class cSPUILayout {
 public:
  uint32_t mPad[5];
  cSPUILayout();                                                     // 0x810000
  PV(0)
  virtual int AddRef();                                              // +0x04
  virtual int Release();                                             // +0x08
  PV(3) PV(4) PV(5)
  virtual void SetIconKeyIndex(int index);                           // +0x18
  __forceinline void Init(const Key_s005e_7830* key, int a, uint32_t b) { ((::cSPUILayout*)this)->Init(*(const EA::ResourceMan::Key*)key, a != 0, b); }  // 0x8120d0
  __forceinline IWindow_s005e_7830* FindWindowByID(uint32_t id, int flag) { return (IWindow_s005e_7830*)((::cSPUILayout*)this)->FindWindowByID(id, flag != 0); }  // 0x8105b0
  __forceinline void Shutdown(uint32_t flag) { ((::cSPUILayout*)this)->Shutdown(flag != 0); }  // 0x811ad0
};
}
namespace SP {
class cSPVerbIconLayout {
 public:
  uint32_t mPad[5];
  char mPadToIconKey[0x9c - 0x18];
  Key_s005e_7830 mIconKey;                                                      // +0x9c
  PV(0)
  virtual int AddRef();                                              // +0x04
  virtual int Release();                                             // +0x08
  PV(3) PV(4) PV(5)
  virtual void SetIconKeyIndex(int index);                           // +0x18
};
}
namespace SP {
namespace SPUIHelpers {
uint32_t GetImageFromLayout(uint32_t id);                            // 0x458de0
}
}
namespace SP {
namespace SPUIHelpers {
bool SetDrawableImage(IWindow_s005e_7830* w, uint32_t image, int index);        // 0x8068d0
}
}
namespace SP {
enum eLayoutJustification_s005e_7830 { kJustificationRight_s005e_7830 = -401149879 };
}
namespace SP {
struct IconPropHolder_s005e_71d0 { char pad[0x110]; float mScale; };
struct IconProp_s005e_71d0 { char pad[0xc4]; IconPropHolder_s005e_71d0* mpHolder; };
struct IconData {
  PV(0) PV(1) PV(2)
  virtual IconProp_s005e_71d0* GetProperty(uint32_t id);   // +0x0c
};
struct IOverrideData_s005e_76b0 {
  PV(0)
  virtual int Release();   // +0x04
  PV(2) PV(3) PV(4)
  virtual void Shutdown(); // +0x14
};
}
namespace SP {
class cSPEditorVerbIcon_s005e_7830 {
 public:
  virtual int AddRef();                                // +0x00
  virtual int Release();                               // +0x04
  PV(2) PV(3) PV(4) PV(5) PV(6)
  virtual void SetIconLayout(IWindow_s005e_7830* panel, Key_s005e_7830 key, cSPVerbIconLayout* layout, uint32_t rolloverLayout,
                             bool animate, int justification, bool forceEnabled, bool chargeDials);  // +0x1c
  virtual void SetIconLayoutCollapsed(cSPVerbIconLayout* layout, bool flag, bool animate);          // +0x20
  PV(9)
  virtual void LayoutShutdown();                       // +0x28
  virtual bool SetAnimationTime(unsigned int dt);      // +0x2c
  virtual void UpdateIcon(cSPVerbIconLayout* layout);  // +0x30
  char mPadTo17c[0x17c - 4];
  AutoRefCount_s005e_7830<IWindow_s005e_7830> mField17c;                     // +0x17c
  uint32_t mPad180;                                    // +0x180
  __forceinline void FUN_005e3920() { ((cSPEditorVerbIcon_s005e_2470*)this)->FUN_005e3920(); }  // 0x5e3920
  __forceinline void SetState2() { ((cSPEditorVerbIcon_s005e_2470*)this)->FUN_005e3d40(); }  // 0x5e3d40
  struct IconData* GetData();                          // 0x5e2d00
  IWindow_s005e_7830* GetWindow();                     // 0x7f54d0
};
}
namespace SP {
class cSPVerbIconRollover_s005e_7830 {
 public:
  char mPad[0x74];
  virtual int AddRef();                        // +0x00
  virtual int Release();                       // +0x04
  PV(2) PV(3) PV(4) PV(5) PV(6)
  virtual void Setup();                        // +0x1c
  PV(8)
  virtual void Hide();                         // +0x24
};
}
struct V_0066aec0 { __declspec(noalias) V_0066aec0* init(size_t n, int allocator); };   // 0x0066aec0, SPEditors/SmallFunctions.cpp
namespace SP {
struct IconVectorBase_s005e_7400 {
  void erase(void* first, void* last);                   // 0xe25bd0
};
template <typename T>
struct IconVector : IconVectorBase_s005e_7400 {
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  uint32_t mAllocator;
  uint32_t mUnknown10;                                     // the list is 0x14 bytes, as eastl/vector.h has it
  IconVector(unsigned int n, const uint32_t& allocator) { ((V_0066aec0*)this)->init(n, (int)&allocator); }
  unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
  T& operator[](unsigned int i) { return *(mpBegin + i); }
  void clear() { erase(mpBegin, mpEnd); }
  struct RawRef { void* p; };
  void insert(T* pos, unsigned int n, const RawRef& value);   // 0x5e7400
  void Resize(unsigned int n);                           // 0x5e77e0
  void resize(unsigned int n) {
    RawRef value;
    value.p = 0;
    if (n > size()) {
      insert(mpEnd, n - size(), value);
    } else
      erase(mpBegin + n, mpEnd);
  }
};
}
namespace SP {
class cSPEditorVerbIconTray_s005e_7830 : public EA::UTFWin::IWinProc_s005e_7830, public EA::RefCountVTemplate_s005e_7830<int> {
 public:
  struct cVerbIconInterpolationValue {
    float mTargetValue, mCurrentValue, mElapsedTime, mInitialValue, mDuration, mOverShoot, mDampenPercent;
    __forceinline void Init(float a, float b, float c, float d, float e) { ((cVerbIconInterpolationValue_s005e_16c0*)this)->Init(a, b, c, d, e); }  // 0x5e1c80
    bool IsAtTarget();                                        // 0x5e1cd0
    void Advance(float dt);                                   // 0x5e1d00
  };

  PV(9)
  virtual void SetParent(IWindow_s005e_7830* parent, bool resize);        // +0x28
  PV(11) PV(12) PV(13) PV(14)
  virtual void LayoutTray();                                   // +0x3c 0x005e6400

  IconVector<AutoRefCount_s005e_7830<cSPEditorVerbIcon_s005e_7830> > mVerbIcons;     // +0x0c
  void* mOverrideData;                                         // +0x20
  void* mpOwner;                                               // +0x24
  AutoRefCount_s005e_7830<cSPUILayout> mLayout;                           // +0x28
  AutoRefCount_s005e_7830<IWindow_s005e_7830> mWinRoot;                              // +0x2c
  AutoRefCount_s005e_7830<IWindow_s005e_7830> mWinIconPanel;                         // +0x30
  AutoRefCount_s005e_7830<IWindow_s005e_7830> mWinLevel;                             // +0x34
  AutoRefCount_s005e_7830<IWindow_s005e_7830> mWinIcon;                              // +0x38
  AutoRefCount_s005e_7830<IWindow_s005e_7830> mWinText;                              // +0x3c
  AutoRefCount_s005e_7830<cPropertyList_s005e_7830> mVerbTrayProperties;             // +0x40
  Key_s005e_7830 mIconKey;                                                // +0x44
  uint32_t mSoundKey;                                          // +0x50
  Key_s005e_7830 mLayoutKey;                                              // +0x54
  Key_s005e_7830 mTrayKey;                                                // +0x60
  uint32_t mIconID;                                            // +0x6c
  bool mShowIcons;                                             // +0x70
  bool mAnimateIcons;                                          // +0x71
  int mResizeStyle;                                            // +0x74
  int mLayoutJustification;                                    // +0x78
  Key_s005e_7830 mRolloverLayout;                                         // +0x7c
  float mLevelTotal;                                           // +0x88
  float mMaxLevel;                                             // +0x8c
  bool mShowLevel;                                             // +0x90
  bool mRolloverShowLevel;                                     // +0x91
  bool mShowPercent;                                           // +0x92
  bool mShowPercentInRollover;                                 // +0x93
  uint32_t mBaseTextColor;                                     // +0x94
  bool mShowVerbIconWhenCollapsed;                             // +0x98
  float mDisplayedLevel;                                       // +0x9c
  float mOriginalWidth;                                        // +0xa0
  float mOriginalHeight;                                       // +0xa4
  Math::Rectangle_s005e_7830 mMaxArea;                                    // +0xa8
  Math::Rectangle_s005e_7830 mGutters;                                    // +0xb8
  int mAbilityCount;                                           // +0xc8
  float mVerbIconAspectRatio;                                  // +0xcc
  float mIconHeight;                                           // +0xd0
  float mIconWidth;                                            // +0xd4
  bool mDoIconLevelsExist;                                     // +0xd8
  bool mOverrideAggregate;                                     // +0xd9
  bool mIsEnabled;                                             // +0xda
  bool mIsHealthBar;                                           // +0xdb
  bool mIgnoreKeyPress;                                        // +0xdc
  uint32_t mAlertID;                                           // +0xe0
  bool field_E4;                                               // +0xe4
  bool mSetHaveChargeDials;                                    // +0xe5
  bool mSetForceEnabled;                                       // +0xe6
  bool mIconsHaveChargeDials;                                  // +0xe7
  bool mIconsForceEnabled;                                     // +0xe8
  uint32_t mOverrideType;                                      // +0xec
  cVerbIconInterpolationValue mBaseStat;                       // +0xf0
  bool mShowRollover;                                          // +0x10c
  AutoRefCount_s005e_7830<cSPVerbIconRollover_s005e_7830> mRollover;                 // +0x110
  uint32_t* mAbilityArray;                                     // +0x114
  uint32_t mRepresentativeAnimation;                           // +0x118
  IWindow_s005e_7830* mField11c;                                          // +0x11c

  __declspec(noinline) void SetLevelText(float level);         // 0x5e7030
  bool Update(unsigned int dt);                                // 0x5e71d0
  void SetBaseStat(float value);                               // 0x5e75c0
  void Shutdown();                                             // 0x5e76b0
  cSPEditorVerbIcon_s005e_7830* FUN_005e8130(int index, cSPVerbIconLayout* layout);   // 0x5e8130
  void Init(IWindow_s005e_7830* parent, Key_s005e_7830 trayKey, uint32_t justification, bool animateIcons, int unused);   // 0x5e7830
};
}
namespace SP {
inline IWindow_s005e_7830* FindChildOrNull(IWindow_s005e_7830* w, uint32_t id) { return w ? w->FindChild(id) : 0; }
}
namespace SP {
inline uint32_t GetLevelColor(IWindow_s005e_7830* w) { return FindChildOrNull(w, 0xf15f4bd)->GetColor(); }
}
// ---- items of slice s005e7830 end

// @ 0x005e5e40
void SP::cSPEditorVerbIconTray::SetRolloverLayout(EA::ResourceMan::Key key)
{
  mVerbLayout.mGroup = key.mInstance;
  mRolloverLayout.mType = 0x40464100;
  mRolloverLayout.mInstance = 0x510a95b;
}

// @ 0x005e5e60
namespace SP {
void cSPEditorVerbIconTray_s005e_5d40::SetLayoutKey(EA::ResourceMan::Key_s005e_5d40 key)
{
  mLayoutKey.instanceID = key.instanceID;
  mLayoutKey.groupID = 0x40464100;
  mLayoutKey.typeID = 0x510a95b;
}
}  // namespace SP

// @ 0x005e5e80
namespace SP {
void cSPEditorVerbIconTray_s005e_5d40::SetLayoutID(uint32_t id)
{
  mLayoutKey.instanceID = id;
  mLayoutKey.groupID = 0x40464100;
  mLayoutKey.typeID = 0x510a95b;
}
}  // namespace SP

// @ 0x005e5ea0
namespace SP {
void cSPEditorVerbIconTray_s005e_5d40::SetHaveChargeDials(bool b)
{
  mSetHaveChargeDials = true;
  mIconsHaveChargeDials = b;
}
}  // namespace SP

// @ 0x005e5ec0
namespace SP {
void cSPEditorVerbIconTray_s005e_5d40::SetForceEnabled(bool b)
{
  mSetForceEnabled = true;
  mIconsForceEnabled = b;
}
}  // namespace SP

// @ 0x005e5f10
namespace SP {
float cSPEditorVerbIconTray_s005e_5d40::GetMaxVerbWidth()
{
  float width;
  if (mResizeStyle == 1 && mWinIconPanel)
    width = mWinIconPanel->GetArea().Width();
  else
    width = mMaxArea.Width() - mGutters.x1 - mGutters.x2;
  if (mLayoutJustification == kJustificationRight_s005e_5d40 || mLayoutJustification == kJustificationLeft_s005e_5d40)
    return width / mVerbIcons.size();
  return width;
}
}  // namespace SP

// @ 0x005e5fa0
namespace SP {
float cSPEditorVerbIconTray_s005e_5d40::GetMaxVerbHeight()
{
  float height;
  if (mResizeStyle == 1 && mWinIconPanel)
    height = mWinIconPanel->GetArea().Height();
  else
    height = mMaxArea.Height() - mGutters.y1 - mGutters.y2;
  if (mLayoutJustification == kJustificationRight_s005e_5d40 || mLayoutJustification == kJustificationLeft_s005e_5d40)
    return height;
  return height / mVerbIcons.size();
}
}  // namespace SP

// @ 0x005e6030
namespace SP {
void cSPEditorVerbIconTray_s005e_5d40::SetVerbIconSize()
{
  mIconWidth = GetMaxVerbWidth();
  float height = GetMaxVerbHeight();
  mIconHeight = height;
  if (mLayoutJustification == kJustificationRight_s005e_5d40 || mLayoutJustification == kJustificationLeft_s005e_5d40) {
    if (mVerbIconAspectRatio != -1.0f)
      mIconWidth = mVerbIconAspectRatio * height;
    else
      mIconWidth = 0.0f;
  } else {
    if (mVerbIconAspectRatio != -1.0f)
      mIconHeight = mIconWidth / mVerbIconAspectRatio;
    else
      mIconHeight = 0.0f;
  }
}
}  // namespace SP

// @ 0x005e60d0
namespace SP {
void cSPEditorVerbIconTray_s005e_5d40::RemoveVerbIconInternal(int index)
{
  if (mVerbIcons[index]) {
    if (mAnimateIcons && mShowIcons) {
      if (mVerbIcons[index]->GetState() != 0 && mVerbIcons[index]->GetState() != 1)
        mVerbIcons[index]->Disappear();
    } else {
      if (mWinIconPanel)
        mWinIconPanel->RemoveWindow(mVerbIcons[index]->GetWindow());
      mVerbIcons[index]->LayoutShutdown();
      mVerbIcons[index] = 0;
    }
  }
}
}  // namespace SP

// @ 0x005e6170
void SP::cSPEditorVerbIconTray::SetShowRollover(bool b)
{
  mShowRollover = b;
  int count = mVerbIcons.size();
  for (int i = 0; i < count; i++)
    mVerbIcons[i]->SetShowRollover(b);
}

// @ 0x005e61b0
void SP::cSPEditorVerbIconTray::SetIgnoreKeyPress(bool b)
{
  mDoIconLevelsExist = b;
  int count = mVerbIcons.size();
  for (int i = 0; i < count; i++) {
    if (mVerbIcons[i])
      ((cSPEditorVerbIcon_s005e_1f90*)(SP::cSPEditorVerbIcon*)mVerbIcons[i])->SetIgnoreKeyPress(b);
  }
}

// @ 0x005e6200
namespace SP {
void cSPEditorVerbIconTray_s005e_5d40::SetParent(IWindow_s005e_5d40* parent, bool resize)
{
  if (mWinRoot->GetParent())
    mWinRoot->GetParent()->RemoveWindow(mWinRoot);
  if (parent) {
    parent->AddWindow(mWinRoot);
    if (resize) {
      Math::Rectangle area = mWinRoot->GetArea();
      float width = area.Width();
      float height = area.Height();
      area.x1 = 0.0f;
      area.x2 = width;
      area.y1 = 0.0f;
      area.y2 = height;
      mWinRoot->SetArea(area);
      if (mResizeStyle == 2 || mResizeStyle == 1) {
        Math::Rectangle parentArea = parent->GetArea();
        if (mLayoutJustification == kJustificationRight_s005e_5d40 ||
            mLayoutJustification == kJustificationLeft_s005e_5d40) {
          mMaxArea.x1 = 0.0f;
          mMaxArea.x2 = parentArea.Width();
          if (mMaxArea.Height() > parentArea.Height()) {
            mMaxArea.y1 = 0.0f;
            mMaxArea.y2 = parentArea.Height();
          }
        } else {
          float parentWidth = parentArea.Width();
          mMaxArea.y1 = 0.0f;
          mMaxArea.y2 = parentWidth;
          if (mMaxArea.Width() > parentWidth) {
            mMaxArea.x1 = 0.0f;
            mMaxArea.x2 = parentWidth;
          }
        }
        SetVerbIconSize();
      }
    }
    LayoutTray();
  }
}
}  // namespace SP

// @ 0x005e6390
namespace SP {
float cSPEditorVerbIconTray_s005e_5d40::GetHeight()
{
  return mWinRoot->GetArea().Height();
}
}  // namespace SP

// @ 0x005e63b0
namespace SP {
void cSPEditorVerbIconTray_s005e_5d40::SetMaxArea(const Math::Rectangle& area)
{
  mMaxArea = area;
  SetVerbIconSize();
  mWinRoot->SetArea(area);
  LayoutTray();
}
}  // namespace SP

// @ 0x005e6400
namespace SP {
void cSPEditorVerbIconTray_s005e_5d40::LayoutTray()
{
  if ((mShowIcons && mWinIconPanel) || mWinOverride) {
    float x = 0.0f;
    float y = 0.0f;
    if (mWinOverride) {
      x = mWinOverride->GetArea().Width();
    } else {
      float left;
      float top;
      int count = mVerbIcons.size();
      for (int i = 0; i < count; i++) {
        if (mVerbIcons[i]) {
          cSPEditorVerbIcon_s005e_5d40* icon = mVerbIcons[i];
          float iconHeight = mVerbIcons[i]->GetHeight(true);
          float iconWidth = mVerbIcons[i]->GetWidth(true);
          float areaWidth = mVerbIcons[i]->GetArea().Width();
          float areaHeight = mVerbIcons[i]->GetArea().Height();
          if (mLayoutJustification == kJustificationRight_s005e_5d40 ||
              mLayoutJustification == kJustificationLeft_s005e_5d40) {
            left = x;
            top = 0.0f;
            x += iconWidth;
          } else if (mLayoutJustification == kJustificationTop_s005e_5d40 ||
                     mLayoutJustification == kJustificationBottom_s005e_5d40) {
            left = 0.0f;
            top = y;
            y += iconHeight;
          }
          ((SP::cSPEditorVerbIcon_s005e_2470*)icon)->SetArea(Math::Rectangle(left, top, left + areaHeight, top + areaWidth));
        }
      }
    }
    Math::Rectangle area = mMaxArea;
    float height;
    if (mLayoutJustification == kJustificationRight_s005e_5d40 || mLayoutJustification == kJustificationLeft_s005e_5d40)
      height = area.Height();
    else
      height = mGutters.y2 + mGutters.y1 + y;
    float width;
    if (mLayoutJustification == kJustificationTop_s005e_5d40 || mLayoutJustification == kJustificationBottom_s005e_5d40)
      width = area.Width();
    else
      width = mGutters.x2 + mGutters.x1 + x;
    if (mLayoutJustification == kJustificationRight_s005e_5d40)
      area.x1 = area.x2 - width;
    else if (mLayoutJustification == kJustificationBottom_s005e_5d40)
      area.y1 = area.y2 - height;
    area.x2 = area.x1 + width;
    area.y2 = area.y1 + height;
    mWinRoot->SetArea(area);
  } else if (mResizeStyle != 0 && mWinRoot) {
    Math::Rectangle area = mWinRoot->GetArea();
    float width = area.Width();
    float height = area.Height();
    float scaleX = mMaxArea.Width() / width;
    float scaleY = mMaxArea.Height() / height;
    float scale = scaleY > scaleX ? scaleX : scaleY;
    if (mResizeStyle != 1) {
      float shrink = 1.0f - scale;
      area.x1 -= shrink * width * 0.5f;
      area.y1 -= shrink * height * 0.5f;
      area.x2 = area.x1 + width;
      area.y2 = area.y1 + height;
      mWinRoot->SetArea(area);
      SPUIHelpers::SetWindowScale(mWinRoot, scale);
    } else {
      Math::Rectangle newArea = mMaxArea;
      float newWidth = scale * width;
      float newHeight = scale * height;
      if (mLayoutJustification == kJustificationRight_s005e_5d40)
        newArea.x1 = newArea.x2 - newWidth;
      else if (mLayoutJustification == kJustificationBottom_s005e_5d40)
        newArea.y1 = newArea.y2 - newHeight;
      newArea.x2 = newArea.x1 + newWidth;
      newArea.y2 = newArea.y1 + newHeight;
      mWinRoot->SetArea(newArea);
    }
  }
}
}  // namespace SP

// @ 0x005e67f0
namespace SP {
cSPEditorVerbIconTray_s005e_5d40::cSPEditorVerbIconTray_s005e_5d40()
: mpOwner(0),
      mImageGroup(0),
      mSoundKey(0),
      mAnimateIcons(true),
      mResizeStyle(0),
      mLayoutJustification(kJustificationRight_s005e_5d40),
      mLevelTotal(0.0f),
      mShowLevel(true),
      mShowLevelText(false),
      mShowLevelBar(false),
      mShowVerbIconWhenCollapsed(false),
      mDisplayedLevel(-1.0f),
      mOriginalWidth(-1.0f),
      mOriginalHeight(-1.0f),
      mAbilityCount(0),
      mVerbIconAspectRatio(-1.0f),
      mIconHeight(-1.0f),
      mIconWidth(-1.0f),
      mDoIconLevelsExist(false),
      mOverrideAggregate(false),
      mIsEnabled(true),
      mIsHealthBar(false),
      mIgnoreKeyPress(false),
      mAlertID(0),
      mIsPlayMode(false),
      mSetHaveChargeDials(false),
      mSetForceEnabled(false),
      mIconsHaveChargeDials(false),
      mIconsForceEnabled(false),
      mBaseStatTarget(0.0f),
      mShowRollover(true),
      mAbilityArray(0),
      mRepresentativeAnimation(0) {}
}  // namespace SP

// @ 0x005e6980
namespace SP {
cSPEditorVerbIconTray_s005e_5d40::~cSPEditorVerbIconTray_s005e_5d40()
{}
}  // namespace SP

// @ 0x005e6a60
namespace SP {
eastl::wstring cSPEditorVerbIconTray_s005e_5d40::GetTrayName(int unused)
{
  SP::cString text;
  GetPropertyAsText(mVerbTrayProperties, 0x4acedf4, &text);
  eastl::wstring name;
  name = text.c_str();
  return name;
}
}  // namespace SP

// @ 0x005e6ae0
namespace SP {
eastl::wstring cSPEditorVerbIconTray_s005e_5d40::GetTrayDescription()
{
  SP::cString text;
  GetPropertyAsText(mVerbTrayProperties, 0x4acedf9, &text);
  eastl::wstring desc(text.c_str());
  return desc;
}
}  // namespace SP

namespace EA { namespace UTFWin { class IWindowMgr; } }
namespace SP { EA::UTFWin::IWindowMgr* WindowManager(); }          // 0x0067caa0
struct Variant_s0082_8c30;
class IRef;
struct cEntryMap { bool Set(unsigned int id, const Variant_s0082_8c30* value, unsigned int count, IRef* ref); };   // 0x00828c30
namespace EA {
struct Variant_s0093_d740 { bool Construct(unsigned short type, unsigned short flags, const void* data, unsigned int size, unsigned int count); };   // 0x0093dd80
}
// EA::Variant that refers to a string
struct TrayText_005e6b40 {
  char mData[0x10];
  unsigned short mFlags;                                      // +0x10
  unsigned short mTypeId;                                     // +0x12
  TrayText_005e6b40(const eastl::wstring& text) : mFlags(0), mTypeId(0) { ((EA::Variant_s0093_d740*)this)->Construct(0x13, 9, &text, 0x10, 1); }
  ~TrayText_005e6b40() { if (mFlags & 4) ((EA::Variant*)this)->Destruct(false); }
};
struct TrayPoint_005e6b40 {
  float x, y;
  TrayPoint_005e6b40(float x_, float y_) : x(x_), y(y_) {}
  TrayPoint_005e6b40(const TrayPoint_005e6b40& p) : x(p.x), y(p.y) {}
};
struct TrayArea_005e6b40 {
  float left, top, right, bottom;
  TrayArea_005e6b40(const TrayArea_005e6b40& r) : left(r.left), top(r.top), right(r.right), bottom(r.bottom) {}
};
struct TrayWindow_005e6b40 {                                  // a window or the window manager, by the slots used here
  PV(0)
  virtual TrayWindow_005e6b40* GetMainWindow();               // +0x04, of the window manager
  PV(2) PV(3)
  virtual TrayWindow_005e6b40* GetParent();                   // +0x10
  PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
  virtual const TrayArea_005e6b40& GetArea();                 // +0x34
  virtual const TrayArea_005e6b40& GetRealArea();             // +0x38
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30) PV(31)
  PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46) PV(47)
  virtual TrayPoint_005e6b40 LocalToGlobal(TrayPoint_005e6b40 point);   // +0xc0
};
struct TrayRollover_005e6b40 {                                // the rollover, by the slot and functions used here
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7)
  virtual void Update();                                      // +0x20
  void FUN_006052f0();                                        // 0x006052f0
  void SetText(unsigned int id, const TrayText_005e6b40& text) { ((cEntryMap*)this)->Set(id, (const Variant_s0082_8c30*)&text, 1, 0); }
};
namespace SP {
struct TrayLevel_005e6b40 {                                   // the override data's levels
  char pad00[0x18];
  float mScaledLevel;                                         // +0x18
  char pad1c[4];
  float mBaseLevel;                                           // +0x20
  char pad24[0xc0 - 0x24];
  EA::AutoRefCount_s005e_5d40<cPropertyList_s005e_5d40> mpProperties;   // +0xc0
  bool HasProperties() const { return mpProperties.mpObject != 0; }
  cPropertyList_s005e_5d40* GetProperties() const { return mpProperties; }
};
}

// cVerbIconRollover's functions that this file's own view of the class leaves out
struct TrayVisibility_005e6b40 {
  void SetVisibility(unsigned int id, unsigned int visible);  // 0x006052c0
  void Layout();                                              // 0x006053a0
};

static inline void SetLevelNumber_005e6b40(unsigned level) { *(unsigned*)(g_pTranslator + 0x58) = (unsigned)level; }

// Fills the tray's rollover with its name, level and description, and shows it above the tray's icon.
// @ 0x005e6b40
namespace SP {
void cSPEditorVerbIconTray_s005e_6b40::DoMessage(IWindow_s005e_6b40* w)
{
  cSPEditorVerbIconTray_s005e_5d40* const tray = (cSPEditorVerbIconTray_s005e_5d40*)this;
  ((TrayRollover_005e6b40*)tray->mRollover.mpObject)->SetText(0x331cc0e, TrayText_005e6b40(tray->GetTrayName(0)));

  SP::cString text;
  if (tray->pad91) {
    if (tray->mShowLevelBar && ((TrayLevel_005e6b40*)tray->mOverrideData.mpObject))
      SetLevelNumber_005e6b40((unsigned)((TrayLevel_005e6b40*)tray->mOverrideData.mpObject)->mBaseLevel);
    else if (tray->mShowLevelText && ((TrayLevel_005e6b40*)tray->mOverrideData.mpObject))
      SetLevelNumber_005e6b40((unsigned)((TrayLevel_005e6b40*)tray->mOverrideData.mpObject)->mScaledLevel);
    else
      SetLevelNumber_005e6b40((unsigned)tray->mLevelTotal);

    if (tray->mVerbTrayProperties->HasProperty(0x62d00e8))
      GetPropertyAsText(tray->mVerbTrayProperties, 0x62d00e8, &text);
    else if (((TrayLevel_005e6b40*)tray->mOverrideData.mpObject) && ((TrayLevel_005e6b40*)tray->mOverrideData.mpObject)->HasProperties())
      GetPropertyAsText(((TrayLevel_005e6b40*)tray->mOverrideData.mpObject)->GetProperties(), 0x62d00e8, &text);
    ((TrayRollover_005e6b40*)tray->mRollover.mpObject)->SetText(0x4d97708, TrayText_005e6b40(eastl::wstring(text.c_str())));
  } else {
    static const eastl::wstring sNoLevel;
    ((TrayRollover_005e6b40*)tray->mRollover.mpObject)->SetText(0x4d97708, TrayText_005e6b40(sNoLevel));
  }
  if (tray->mVerbTrayProperties->HasProperty(0x4acedf9))
    ((TrayRollover_005e6b40*)tray->mRollover.mpObject)->SetText(0x331cc0f, TrayText_005e6b40(tray->GetTrayDescription()));

  ((TrayVisibility_005e6b40*)((TrayRollover_005e6b40*)tray->mRollover.mpObject))->SetVisibility(0x4d97710, 0);
  ((TrayRollover_005e6b40*)tray->mRollover.mpObject)->Update();
  ((TrayVisibility_005e6b40*)((TrayRollover_005e6b40*)tray->mRollover.mpObject))->Layout();

  const TrayArea_005e6b40& area = ((TrayWindow_005e6b40*)tray->mWinIcon.mpObject)->GetRealArea();
  const TrayPoint_005e6b40 position = ((TrayWindow_005e6b40*)tray->mWinIcon.mpObject)->GetParent()->LocalToGlobal(TrayPoint_005e6b40((area.right + area.left) * 0.5f, (area.bottom + area.top) * 0.5f));
  const TrayArea_005e6b40 screen = ((TrayWindow_005e6b40*)SP::WindowManager())->GetMainWindow()->GetArea();
  ((TrayRollover_005e6b40*)tray->mRollover.mpObject)->FUN_006052f0();
  ((cSPUIPropertyLayout*)((TrayRollover_005e6b40*)tray->mRollover.mpObject))->SetPositionAndOffset(position.x, position.y, (screen.right - screen.left) * 0.025f, (screen.bottom - screen.top) * (1.0f / 30.0f));
}
}  // namespace SP

// @ 0x005e6fb0
namespace SP {
bool cSPEditorVerbIconTray_s005e_6b40::CheckMessage(IWindow_s005e_6b40* w, void* msg)
{
  if (*(int*)((char*)msg + 8) == 10 && *(int*)((char*)msg + 0xc) == 1) {
    IWindow_s005e_6b40* target = *(IWindow_s005e_6b40**)((char*)msg + 0x18);
    if (target == mWinIcon) {
      if (mShowRollover && mRollover) {
        if (mpOwner) {
          mpOwner->UpdateRollover(w);
          return false;
        } else {
          DoMessage(w);
          return false;
        }
      }
    } else {
      if (mRollover)
        mRollover->MarkDirty();
      if (mpOwner)
        mpOwner->RefreshLevel();
    }
  }
  return false;
}
}  // namespace SP

// @ 0x005e7030
namespace SP {
void cSPEditorVerbIconTray_s005e_7830::SetLevelText(float level)
{
  if (!mWinLevel.mpObject)
    return;
  if (level == mDisplayedLevel)
    return;
  if (mShowPercent) {
    SP::cString text;
    *(unsigned*)(g_pTranslator + 0x58) = (unsigned)level;
    text.Load(0x7153bbb1, 0x642c770, (const wchar_t*)0);
    mWinLevel->SetCaption(text.c_str());
  } else if (mVerbTrayProperties->HasProperty(0x64927c9)) {
    SP::cString text;
    *(unsigned*)(g_pTranslator + 0x58) = (unsigned)level;
    GetPropertyAsText(mVerbTrayProperties, 0x64927c9, &text);
    mWinLevel->SetCaption(text.c_str());
  } else {
    eastl::wstring text;
    ((eastl::basic_string<wchar_t, eastl::allocator>*)&text)->sprintf(g_13f01bc, (int)level);
    mWinLevel->SetCaption(text.mpBegin);
  }
  mDisplayedLevel = level;
  const bool& show = *(const unsigned char*)&mShowLevel != 0;
  mWinLevel->SetFlag(1, show);
}
}  // namespace SP
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

// @ 0x005e71d0
namespace SP {
bool cSPEditorVerbIconTray_s005e_7830::Update(unsigned int dt)
{
  bool changed = false;
  float level = 0.0f;
  float fdt = (float)dt * g_13f9428;
  int i = 0;
  int count = (int)mVerbIcons.size();
  for (; i < count; ++i) {
    IconVector<AutoRefCount_s005e_7830<cSPEditorVerbIcon_s005e_7830> >& icons = mVerbIcons;
    cSPEditorVerbIcon_s005e_7830* icon = mVerbIcons.mpBegin[i].mpObject;
    if (!icon)
      continue;
    bool animated = icon->SetAnimationTime(dt);
    IconData* data = icons.mpBegin[i].mpObject->GetData();
    IconProp_s005e_71d0* prop = data ? data->GetProperty(0x4ac90b5) : 0;
    IconPropHolder_s005e_71d0* holder = prop ? prop->mpHolder : 0;
    if (holder)
      level += ((SP::cSPEditorVerbIcon_s005e_2470*)icons.mpBegin[i].mpObject)->GetLevel(true) * holder->mScale;
    else
      level += ((SP::cSPEditorVerbIcon_s005e_2470*)icons.mpBegin[i].mpObject)->GetLevel(true);
    changed = changed || animated;
    if (((cSPEditorVerbIcon_s005e_1fc0*)icons.mpBegin[i].mpObject)->GetState() == 1) {
      mWinIconPanel->RemoveWindow(icons.mpBegin[i].mpObject->GetWindow());
      mVerbIcons[i].mpObject->LayoutShutdown();
      mVerbIcons[i] = 0;
      changed = true;
    }
  }
  if (mOverrideAggregate) {
    if (mAnimateIcons && !mBaseStat.IsAtTarget())
      mBaseStat.Advance(fdt);
    SetLevelText(mBaseStat.mCurrentValue);
  } else {
    SetLevelText(level);
  }
  if (changed)
    LayoutTray();
  return changed;
}
}  // namespace SP

namespace SP {
static const char kEditorAllocName[] = "Editor";   // 0x013eb430 ?kEditorAllocName@@3QBDB
extern "C" char kEastlAllocFile[];                // 0x013ebb38 EASTL allocator name

// eastl::vector<bool> as retail lays it out: 0x14 bytes, three pointers and the 8-byte allocator slot.  The allocator
// argument is an empty object that the constructor never reads.
struct VerbByteAllocator { VerbByteAllocator() {} };
struct VerbByteVector {
  unsigned char* mpBegin;
  unsigned char* mpEnd;
  unsigned char* mpCapacity;
  uint32_t mAllocator[2];   // never written
  __declspec(noinline) VerbByteVector(unsigned int n, const unsigned char& value, const VerbByteAllocator& allocator = VerbByteAllocator());   // 0x005e7390
  ~VerbByteVector() {
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
      operator delete[](mpBegin);
  }
  unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
  unsigned char& operator[](unsigned int i) { return mpBegin[i]; }
};
}  // namespace SP

extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013ebb38[];
// @ 0x005e7390
namespace SP {
VerbByteVector::VerbByteVector(unsigned int n, const unsigned char& value, const VerbByteAllocator&)
{
    int x4;
    int t1005;
    int t1004 = (int)this;
    if ((int)n != 0) {
        t1005 = (int)operator new[]((unsigned int)n, (char const *)g_013eb430, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1005 = 0;
    }
    *(int*)t1004 = t1005;
    *(int*)((char*)t1004 + 4) = t1005;
    *(int*)((char*)t1004 + 8) = (t1005 + (int)n);
    *(unsigned char*)&(x4) = (unsigned char)(unsigned char)(*(unsigned char*)((char*)((int)((int)&value))));
    if ((unsigned int)n > 0) {
        memset((void*)t1005, (int)x4, n);
    }
    *(int*)((char*)t1004 + 4) = (*(int*)t1004 + (int)n);
    int t1018 = t1004;
}
}  // namespace SP

// eastl helpers behind 0x005e7400, named by address (their instantiations have no names recorded in symbols/)
namespace eastl {
struct false_type_s005e_7400 { false_type_s005e_7400() {} };
}  // namespace eastl
typedef EA::AutoRefCount_s005e_7830<SP::cSPEditorVerbIcon_s005e_7830> VerbIconRef_s005e_7400;
// eastl::generic_iterator over the icon list
struct VerbIconIterator_s005e_7400 {
  VerbIconRef_s005e_7400* mIterator;
  explicit VerbIconIterator_s005e_7400(const void* p) : mIterator((VerbIconRef_s005e_7400*)p) {}
  VerbIconRef_s005e_7400* base() const { return mIterator; }
};
extern "C" VerbIconIterator_s005e_7400 __cdecl UninitCopyRefs_00829110(VerbIconIterator_s005e_7400 first, VerbIconIterator_s005e_7400 last,
    VerbIconIterator_s005e_7400 dest, eastl::false_type_s005e_7400) throw(...);
extern "C" void __cdecl FUN_00b2ac90(VerbIconRef_s005e_7400* dest, unsigned int n, const VerbIconRef_s005e_7400& value, eastl::false_type_s005e_7400);
// 0x00ea0350 -- defined (C++ linkage) in SPGonzago/SPAudioCityMusicEditor.cpp
void __cdecl FUN_00ea0350(void** begin, void** end, void** src);
// @ 0x005e7400
namespace SP {
template <typename T>
__declspec(noinline) void IconVector<T>::insert(T* pos, unsigned int n, const RawRef& rawValue)
{
  const T& value = *(const T*)&rawValue;
  struct Held : T {
    Held(const T& x) {
      this->mpObject = x.mpObject;
      if (this->mpObject)
        this->mpObject->AddRef();
    }
  };
  if (n <= (unsigned int)(mpCapacity - mpEnd)) {
    if (n <= 0)
      return;
    const Held held(value);
    const T& temp = held;
    const unsigned int tail = (unsigned int)(mpEnd - pos);
    T* const oldEnd = mpEnd;
    if (n < tail) {
      UninitCopyRefs_00829110(VerbIconIterator_s005e_7400(oldEnd - n), VerbIconIterator_s005e_7400(oldEnd), VerbIconIterator_s005e_7400(oldEnd), eastl::false_type_s005e_7400());
      mpEnd += n;
      FUN_00ac97a0((RCObj**)pos, (RCObj**)(oldEnd - n), (RCObj**)oldEnd);
      FUN_00ea0350((void**)pos, (void**)(pos + n), (void**)&temp);
    } else {
      FUN_00b2ac90(oldEnd, n - tail, temp, eastl::false_type_s005e_7400());
      mpEnd += n - tail;
      UninitCopyRefs_00829110(VerbIconIterator_s005e_7400(pos), VerbIconIterator_s005e_7400(oldEnd), VerbIconIterator_s005e_7400(mpEnd), eastl::false_type_s005e_7400());
      mpEnd += tail;
      FUN_00ea0350((void**)pos, (void**)oldEnd, (void**)&temp);
    }
    return;
  }
  const unsigned int size = (unsigned int)(mpEnd - mpBegin);
  unsigned int cap = size * 2;
  if (!(size > 0))
    cap = 1;
  const unsigned int need = size + n;
  if (!(cap > need))
    cap = need;
  T* const buf = cap ? (T*)operator new[](cap * sizeof(T), kEditorAllocName, 0, 0, (const char*)kEastlAllocFile, 0xd1) : 0;
  const int headBytes = (int)((char*)pos - (char*)mpBegin);
  T* insertAt = (T*)memcpy(buf, mpBegin, headBytes) + (headBytes >> 2);
  FUN_00b2ac90(insertAt, n, value, eastl::false_type_s005e_7400());
  T* const tailDst = insertAt + n;
  const int tailBytes = (int)((char*)mpEnd - (char*)pos);
  T* const newEnd = (T*)memcpy(tailDst, pos, tailBytes) + (tailBytes >> 2);
  if (mpBegin && ((int*)mpBegin)[-1] != 0)
    operator delete[](mpBegin);
  mpBegin = buf;
  mpEnd = newEnd;
  mpCapacity = buf + cap;
}
}  // namespace SP

// @ 0x005e75c0
void SP::cSPEditorVerbIconTray::SetBaseStat(float value)
{
    float t1005;
    int t1002 = (int)this;
    *(unsigned char*)((char*)t1002 + 217) = 1;
    if (*(unsigned char*)((char*)t1002 + 113) != 0) {
        double t3 = (double)fabs((double)(((float)value - *(float*)((char*)t1002 + 244))));
        float v_l4 = (float)t3;
        if ((float)(3.0f) > (float)t3) {
            t1005 = (v_l4 * (float)(0.15555555f)) + (float)(0.23333333f);
        } else {
            t1005 = (float)(0.7f);
        }
        v_l4 = (float)t1005;
        int t1007 = t1002 + 240;
        if ((float)value == *(float*)((char*)t1002 + 240)) {
            return;
        }
        ((SP::cVerbIconInterpolationValue_s005e_16c0*)t1007)->Init((float)(*(float*)((char*)t1002 + 244)), (float)((float)value), (float)v_l4, (float)((float)0), (float)((float)0));
        ((SP::cSPEditorVerbIconTray_s005e_7830*)t1002)->SetLevelText((float)(*(float*)((char*)t1002 + 244)));
        return;
    }
    ((SP::cVerbIconInterpolationValue_s005e_16c0*)(t1002 + 240))->Init((float)((float)value), (float)((float)value), (float)((float)0), (float)((float)0), (float)((float)0));
    ((SP::cSPEditorVerbIconTray_s005e_7830*)t1002)->SetLevelText((float)((float)value));
    return;
}

// @ 0x005e76b0
namespace SP {
void cSPEditorVerbIconTray_s005e_7830::Shutdown()
{
  if (mRollover.mpObject) {
    mRollover->Hide();
    mRollover = 0;
  }
  if (mLayout.mpObject) {
    mLayout->Shutdown(1);
    mLayout = 0;
  }
  int count = (int)mVerbIcons.size();
  for (int i = 0; i < count; ++i) {
    cSPEditorVerbIcon_s005e_7830* icon = mVerbIcons.mpBegin[i].mpObject;
    if (icon)
      icon->LayoutShutdown();
  }
  IOverrideData_s005e_76b0* overrideData = (IOverrideData_s005e_76b0*)mOverrideData;
  if (overrideData) {
    overrideData->Shutdown();
    overrideData = (IOverrideData_s005e_76b0*)mOverrideData;
    if (overrideData) {
      mOverrideData = 0;
      overrideData->Release();
    }
  }
  if (mAbilityArray) {
    operator delete[](mAbilityArray);
    mAbilityArray = 0;
  }
  mVerbIcons.clear();
  mWinRoot = 0;
  mWinLevel = 0;
  mWinIcon = 0;
  mWinIconPanel = 0;
  if (mVerbTrayProperties.mpObject) {
    cPropertyList_s005e_7830* props = mVerbTrayProperties.mpObject;
    mVerbTrayProperties.mpObject = 0;
    props->Release();
  }
}
}  // namespace SP

// @ 0x005e77e0
namespace SP {
// eastl::vector::resize(n) for the icon list (same shape as IntVector::resize 0x00a730c0)
template <>
void IconVector<AutoRefCount_s005e_7830<cSPEditorVerbIcon_s005e_7830> >::Resize(unsigned int n)
{
  if (n > size())
    insert(mpEnd, n - size(), RawRef());
  else
    erase(mpBegin + n, mpEnd);
}
}  // namespace SP

namespace SP {
// @ 0x005e7830
void cSPEditorVerbIconTray_s005e_7830::Init(IWindow_s005e_7830* parent, Key_s005e_7830 trayKey, uint32_t justification, bool animateIcons, int unused)
{
  mTrayKey = trayKey;
  GetPropertyManager()->GetPropertyList(trayKey.instanceID, 0xaf028f41, mVerbTrayProperties.AsOutParam());

  if (mVerbTrayProperties->HasProperty(0x4c1ab51))
    GetBoolProp(mVerbTrayProperties, 0x4c1ab51, mShowLevel);
  else
    mShowLevel = true;
  mRolloverShowLevel = mShowLevel;
  GetBoolProp(mVerbTrayProperties, 0x63955a8, mRolloverShowLevel);
  mShowPercent = false;
  GetBoolProp(mVerbTrayProperties, 0x642984a, mShowPercent);
  mShowPercentInRollover = false;
  GetBoolProp(mVerbTrayProperties, 0x6429c96, mShowPercentInRollover);
  mIsHealthBar = false;
  GetBoolProp(mVerbTrayProperties, 0x4cb27fd, mIsHealthBar);
  mShowVerbIconWhenCollapsed = false;
  GetBoolProp(mVerbTrayProperties, 0x4d1a4ee, mShowVerbIconWhenCollapsed);

  mSoundKey = 0;
  GetPropertyAsKeyInstance(mVerbTrayProperties, 0x5ac7e77, mSoundKey);
  mAlertID = 0;
  GetPropertyAsKeyInstance(mVerbTrayProperties, 0x5b6b8b4, mAlertID);

  if (mVerbTrayProperties->HasProperty(0x4abc0f1)) {
    mOverrideAggregate = true;
    uint32_t type;
    GetPropertyAsKeyInstance(mVerbTrayProperties, 0x4abc0f1, type);
    mOverrideType = type;
  } else {
    mOverrideAggregate = false;
  }

  if (mVerbTrayProperties->HasProperty(0x4acea45)) {
    GetPropertyAsKey_006a1250(mVerbTrayProperties, 0x4acea45, mRolloverLayout);
    mRolloverLayout.groupID = 0x40464100;
    mRolloverLayout.typeID = 0x510a95b;
  }

  if (!mSetForceEnabled)
    GetBoolProp(mVerbTrayProperties, 0x4c8b6b3, mIconsForceEnabled);
  if (!mSetHaveChargeDials)
    GetBoolProp(mVerbTrayProperties, 0x4c8b6ae, mIconsHaveChargeDials);

  mIconID = 0;
  GetPropertyAsKeyInstance(mVerbTrayProperties, 0x6286814, mIconID);
  if (justification) {
    mLayoutJustification = justification;
  } else {
    Key_s005e_7830 keyA;
    if (GetPropertyAsKey_006a1250(mVerbTrayProperties, 0x4a213b2, keyA))
      mLayoutJustification = keyA.instanceID;
    else
      mLayoutJustification = kJustificationRight_s005e_7830;
  }

  mRepresentativeAnimation = 0;
  Key_s005e_7830 keyB;
  if (GetPropertyAsKey_006a1250(mVerbTrayProperties, 0x4bdc904, keyB))
    mRepresentativeAnimation = keyB.instanceID;

  Key_s005e_7830* abilities;
  GetKeyArray(mVerbTrayProperties, 0x4a20feb, &mAbilityCount, &abilities);
  if (mAbilityCount > 0) {
    mAbilityArray = new ("Editor", 0, 0, 0, 0) uint32_t[mAbilityCount];
    for (int i = 0; i < mAbilityCount; i++)
      mAbilityArray[i] = abilities[i].instanceID;
    mVerbIcons.resize(mAbilityCount);
  }

  if (mLayoutKey.instanceID == 0)
    GetPropertyAsKey_006a1250(mVerbTrayProperties, 0x4a20fe1, mLayoutKey);
  mLayoutKey.groupID = 0x40464100;
  mLayoutKey.typeID = 0x510a95b;
  mIconKey = Key_s005e_7830();
  {
    Property* p;
    if (mVerbTrayProperties && mVerbTrayProperties->GetProperty(0xf1fa52af, p) && p->type == 1) {
      bool* v = (p->flags & 0x30) ? *(bool**)p : (bool*)p;
      if (*v) {
        GetPropertyAsKey_006a1250(mVerbTrayProperties, 0x4a20fe7, mIconKey);
        if (mIconKey.instanceID != 0) {
          if (mIconKey.groupID == 0 || mIconKey.groupID == 0xffffffff)
            mIconKey.groupID = 0x40464100;
          mIconKey.typeID = 0x510a95b;
        }
      }
    }
  }

  mLayout = new ("Editor", 0, 0, 0, 0) cSPUILayout();
  mLayout->Init(&mLayoutKey, 1, 0x5b598fa);
  mWinRoot = mLayout->FindWindowByID(0x902d3163, 1);
  mWinIconPanel = mLayout->FindWindowByID(0x4978d2d, 1);
  mWinLevel = mLayout->FindWindowByID(0x4a61762, 1);
  mWinIcon = mLayout->FindWindowByID(0x4ab090b, 1);
  mWinText = mLayout->FindWindowByID(0x62d6f99, 1);

  if (mWinIcon) mWinIcon->AddWinProc(this);
  if (mWinIcon.mpObject != 0 && mIconID != 0) {
    uint32_t image = SPUIHelpers::GetImageFromLayout(mIconID);
    SPUIHelpers::SetDrawableImage(mWinIcon.mpObject, image, -1);
  }

  Math::Rectangle_s005e_7830 area = mWinRoot->GetArea();
  mMaxArea.x1 = 0.0f;
  float width = area.x2 - area.x1;
  mMaxArea.x2 = width;
  mMaxArea.y1 = 0.0f;
  float height = area.y2 - area.y1;
  mAnimateIcons = animateIcons;
  mMaxArea.y2 = height;
  mResizeStyle = 0;
  mOriginalHeight = height;
  mOriginalWidth = width;
  mShowIcons = false;
  if (mWinIconPanel) {
    mShowIcons = true;
    Math::Rectangle_s005e_7830 a = mWinIconPanel->GetArea();
    mGutters.x1 = a.x1;
    mGutters.x2 = width - a.x2;
    mGutters.y1 = a.y1;
    mGutters.y2 = height - a.y2;
    ((SP::cSPEditorVerbIconTray_s005e_5d40*)this)->SetVerbIconSize();
  } else if (mWinText) {
    Math::Rectangle_s005e_7830 a = mWinText->GetArea();
    mGutters.x1 = a.x1;
    mGutters.x2 = width - a.x2;
    mGutters.y1 = a.y1;
    mGutters.y2 = height - a.y2;
  } else {
    mGutters.x1 = 0.0f;
    mGutters.x2 = 0.0f;
    mGutters.y1 = 0.0f;
    mGutters.y2 = 0.0f;
  }

  if (mShowRollover) {
    cSPVerbIconRollover_s005e_7830* r;
    if (mRolloverLayout.instanceID)
      r = (cSPVerbIconRollover_s005e_7830*)new ("Editor", 0, 0, 0, 0) cVerbIconRollover(mRolloverLayout.instanceID);
    else
      r = (cSPVerbIconRollover_s005e_7830*)new ("Editor", 0, 0, 0, 0) cVerbIconRollover();
    mRollover = r;
    if (mRollover) mRollover->Setup();
  }

  mLevelTotal = 0.0f;
  mBaseStat.Init(0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
  if (mWinLevel) {
    IWindow_s005e_7830* const& level = mWinLevel.mpObject;
    mBaseTextColor = (level ? level->FindChild(0xf15f4bd) : 0)->GetColor();
  }
  else
    mBaseTextColor = 0xffffffff;
  SetLevelText(mLevelTotal);
  mWinRoot->SetFlag(0x10, true);
  mWinRoot->SetFlag(2, false);
  SetParent(parent, true);
  LayoutTray();
}
}  // namespace SP

namespace SP {
// A copy of the icon list that lives while the list itself grows.
struct IconListCopy : IconVector<AutoRefCount_s005e_7830<cSPEditorVerbIcon_s005e_7830> > {
  typedef AutoRefCount_s005e_7830<cSPEditorVerbIcon_s005e_7830> Ref;
  IconListCopy(const IconVector<Ref>& x) : IconVector<Ref>(x.size(), x.mAllocator)
  {
    mpEnd = Copy(x.mpBegin, x.mpEnd, mpBegin);
  }
  ~IconListCopy()
  {
    for (Ref* p = mpBegin; p < mpEnd; ++p)
      p->~Ref();
    if (mpBegin && ((uint32_t*)mpBegin)[-1] != 0)
      operator delete[](mpBegin);
  }
  static __forceinline Ref* Copy(const Ref* first, const Ref* last, Ref* dest)
  {
    const VerbIconIterator_s005e_7400 i(UninitCopyRefs_00829110(VerbIconIterator_s005e_7400(first), VerbIconIterator_s005e_7400(last),
                                                                VerbIconIterator_s005e_7400(dest), eastl::false_type_s005e_7400()));
    return i.base();
  }
};

// @ 0x005e8130
// Puts an icon for the layout into the given slot; the list grows when the slot is past its end.
cSPEditorVerbIcon_s005e_7830* cSPEditorVerbIconTray_s005e_7830::FUN_005e8130(int index, cSPVerbIconLayout* layout)
{
  const int count = (int)mVerbIcons.size();
  if (index >= count) {
    IconListCopy icons(mVerbIcons);
    mVerbIcons.Resize(index + 1);
    for (int i = 0; i < count; i++)
      mVerbIcons[i] = icons[i];
  }

  if (!mVerbIcons[index]) {
    AutoRefCount_s005e_7830<cSPEditorVerbIcon_s005e_7830> icon;
    icon = (cSPEditorVerbIcon_s005e_7830*)new ("Editor", 0, 0, 0, 0) cSPEditorVerbIcon_s005e_2470();
    if (mShowIcons) {
      Key_s005e_7830 key = layout->mIconKey;
      if (mIconKey.instanceID != 0)
        key = mIconKey;

      layout->SetIconKeyIndex(index);
      icon->SetIconLayout(mWinIconPanel, key, layout, mRolloverLayout.instanceID, mAnimateIcons, mLayoutJustification,
                          mIconsForceEnabled, mIconsHaveChargeDials);
      icon->mField17c = mField11c;
      ((cSPEditorVerbIcon_s005e_2470*)icon.mpObject)->SetEnabled(mIsEnabled);
      ((cSPEditorVerbIcon_s005e_1f90*)icon.mpObject)->SetIgnoreKeyPress(mIgnoreKeyPress);
      if (mVerbIconAspectRatio == -1.0f) {
        mVerbIconAspectRatio = ((cSPEditorVerbIcon_s005e_1f80*)icon.mpObject)->FUN_005e1f80();
        ((cSPEditorVerbIconTray_s005e_5d40*)this)->SetVerbIconSize();
      }
      const W4 current = ((cSPEditorVerbIcon_s005e_2890*)icon.mpObject)->FUN_005e2890();
      ((cSPEditorVerbIcon_s005e_2470*)icon.mpObject)->SetArea(Math::Rectangle(0.0f, 0.0f, current.Width(), current.Height()));
      icon->SetState2();
    } else {
      const bool showRollover = mShowVerbIconWhenCollapsed && mShowRollover;
      icon->SetIconLayoutCollapsed(layout, showRollover, mAnimateIcons);
    }
    mVerbIcons[index] = icon;
    return icon;
  }

  mVerbIcons[index]->UpdateIcon(layout);
  mVerbIcons[index]->FUN_005e3920();
  return mVerbIcons[index];
}
}  // namespace SP

// ---- items of slice s005e8470 begin -- SetVerbIconList (0x005e8470)
// Stand-ins for the tray and the types SetVerbIconList reaches.  The generated headers do not
// declare these members, so they stay here with the file's <address> suffix.
extern "C" void* __cdecl memset(void* dst, int value, unsigned int n);
extern "C" void EASTL_allocator_deallocate(void* p);  // 0x00f47380

namespace eastl {
class WString_s005e_8470 {
 public:
  const wchar_t* c_str() const { return mpBegin; }
  ~WString_s005e_8470() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin) EASTL_allocator_deallocate(mpBegin);
  }
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  uint32_t mAllocator;
};
}

struct cLevelScale_s005e_8470 { char pad[0x110]; float mScale; };              // +0x110
struct cVerbIconProps_s005e_8470 { char pad[0xc4]; cLevelScale_s005e_8470* mpScale; };  // +0xc4
struct cCaptionStyle_s005e_8470 {
  virtual void pv00(); virtual void pv04(); virtual void pv08(); virtual void pv0c();
  virtual void pv10(); virtual void pv14(); virtual void pv18();
  virtual void Refresh(int);  // +0x1c
};
struct cCaptionWindow_s005e_8470 {
  virtual int AddRef(); virtual int Release(); virtual void pv08();
  virtual void* Cast(uint32_t type);  // +0xc
  virtual void pv10(); virtual void pv14(); virtual void pv18(); virtual void pv1c();
  virtual void pv20(); virtual void pv24(); virtual void pv28(); virtual void pv2c();
  virtual void pv30(); virtual void pv34(); virtual void pv38(); virtual void pv3c();
  virtual void pv40(); virtual void pv44(); virtual void pv48(); virtual void pv4c();
  virtual void pv50(); virtual void pv54(); virtual void pv58(); virtual void pv5c();
  virtual void pv60(); virtual void pv64(); virtual void pv68(); virtual void pv6c();
  virtual void pv70(); virtual void pv74(); virtual void pv78(); virtual void pv7c();
  virtual void SetCaption(const wchar_t* text);  // +0x80
};

namespace SP {
class cSPEditorVerbIconData_s005e_8470 {
 public:
  virtual int AddRef();
  virtual int Release();
  virtual void pv08();
  virtual void* Cast(uint32_t type);  // +0xc
  virtual void pv10(); virtual void pv14(); virtual void pv18(); virtual void pv1c();
  virtual eastl::WString_s005e_8470 GetName(int which);  // +0x20
  char pad04[0xd];
  bool mShowZeroLevel;  // +0x11
  char pad12[6];
  float mLevel;  // +0x18
  char pad1c[4];
  float mMaxLevel;  // +0x20
  uint32_t mType;  // +0x24
  char pad28[0x58];
  int mPreSpecifiedArrayIndex;  // +0x80
};
inline cVerbIconProps_s005e_8470* GetProps_s005e_8470(cSPEditorVerbIconData_s005e_8470* p) {
  return p ? (cVerbIconProps_s005e_8470*)p->Cast(0x4ac90b5) : 0;
}
class cSPEditorVerbIcon_s005e_8470 {
 public:
  virtual void pv00(); virtual void pv04(); virtual void pv08(); virtual void pv0c();
  virtual void pv10(); virtual void pv14(); virtual void pv18(); virtual void pv1c();
  virtual void pv20(); virtual void pv24(); virtual void pv28(); virtual void pv2c();
  virtual void pv30(); virtual void pv34(); virtual void pv38();
  virtual bool HasLevel();  // +0x3c
  cSPEditorVerbIconData_s005e_8470* GetData();  // 0x005e2d00
  __forceinline float GetLevel(bool bDisplayed) { return ((SP::cSPEditorVerbIcon_s005e_2470*)this)->GetLevel(bDisplayed); }  // 0x005e2860
};
struct cIconImageData_s005e_8470 {
  char pad[0x94];
  uint32_t mImage;        // +0x94
  uint32_t mChargeImage;  // +0x98
};
class cSPEditorVerbIconTray_s005e_8470 {
 public:
  virtual int AddRef(); virtual int Release(); virtual void pv08(); virtual void pv0c();
  virtual void pv10(); virtual void pv14(); virtual void pv18(); virtual void pv1c();
  virtual void pv20(); virtual void pv24(); virtual void pv28(); virtual void pv2c();
  virtual void pv30();
  virtual void SetLevel(float level);  // +0x34
  virtual bool UsesFullSize();         // +0x38
  virtual void Layout();               // +0x3c

  void SetVerbIconList(const eastl::vector<cSPEditorVerbIconData_s005e_8470*>& iconList);
  cSPEditorVerbIcon_s005e_8470* AddVerbIcon(int slot, cSPEditorVerbIconData_s005e_8470* data);  // 0x005e8130
  __forceinline void RemoveVerbIconInternal(int index) { ((SP::cSPEditorVerbIconTray_s005e_5d40*)this)->RemoveVerbIconInternal(index); }  // 0x005e60d0
  __forceinline void SetLevelText(float level) { ((SP::cSPEditorVerbIconTray_s005e_7830*)this)->SetLevelText(level); }  // 0x005e7030
  int GetAbilityIndex(uint32_t type) const {
    for (int i = 0; i < mAbilityCount; i++)
      if (mAbilityArray[i] == type) return i;
    return -1;
  }

  char pad04[8];
  eastl::vector<EA::AutoRefCount_s005e_7830<cSPEditorVerbIcon_s005e_8470> > mVerbIcons;  // +0x0c
  EA::AutoRefCount_s005e_7830<cSPEditorVerbIconData_s005e_8470> mOverrideData;  // +0x20
  cSPEditorVerbIcon_s005e_8470* mpRepresentativeIcon;  // +0x24
  cSPUILayout* mpIconPanel;  // +0x28
  char pad2c[0xc];
  void* mImageGroup;  // +0x38
  EA::AutoRefCount_s005e_7830<cCaptionWindow_s005e_8470> mpCaptionWindow;  // +0x3c
  char pad40[0x30];
  bool mbCollapsed;       // +0x70
  bool mbHideLevelText;   // +0x71
  char pad72[0x16];
  float mLevelTotal;      // +0x88
  char pad8c[6];
  bool mbUseMaxLevel;     // +0x92
  char pad93[5];
  bool mShowVerbIconWhenCollapsed;  // +0x98
  char pad99[0x2f];
  int mAbilityCount;      // +0xc8
  char padcc[0xc];
  bool mDoIconLevelsExist;  // +0xd8
  bool mOverrideAggregate;  // +0xd9
  char padda[6];
  uint32_t mAlertID;      // +0xe0
  bool mSetHaveChargeDials; // +0xe4
  char pade5[7];
  uint32_t mOverrideType; // +0xec
  char padf0[0x24];
  uint32_t* mAbilityArray; // +0x114
};
}
void* GetImageKey(uint32_t image);               // 0x00458de0
int SetImage(void* group, void* key, int index); // 0x008068d0

// @ 0x005e8470
namespace SP {
void cSPEditorVerbIconTray_s005e_8470::SetVerbIconList(const eastl::vector<cSPEditorVerbIconData_s005e_8470*>& iconList) {
  VerbByteVector used(mVerbIcons.size(), false);
  const int numUsed = (int)used.size();
  if (numUsed > 0) memset(&used[0], 0, numUsed);

  mLevelTotal = 0.0f;
  mDoIconLevelsExist = false;
  bool bFoundOverride = false;
  for (int i = 0, count = (int)iconList.size(); i < count; i++) {
    cSPEditorVerbIconData_s005e_8470* pData = iconList[i];
    if (!pData) continue;
    const uint32_t type = pData->mType;
    if (type) {
      int slot = GetAbilityIndex(type);
      if (slot != -1 && pData->mPreSpecifiedArrayIndex != -1) slot = pData->mPreSpecifiedArrayIndex;
      if (slot >= 0 && (pData->mLevel > 0.0f || (pData->mLevel == 0.0f && pData->mShowZeroLevel))) {
        cSPEditorVerbIcon_s005e_8470* pIcon = AddVerbIcon(slot, pData);
        const bool bHasLevel = pIcon->HasLevel();
        mDoIconLevelsExist = mDoIconLevelsExist || bHasLevel;
        if (!mOverrideAggregate) {
          cVerbIconProps_s005e_8470* pProps = GetProps_s005e_8470(pIcon->GetData());
          cLevelScale_s005e_8470* pScale;
          if (pProps && (pScale = pProps->mpScale) != 0) {
            double level = pIcon->GetLevel(false);
            mLevelTotal += level * pScale->mScale;
          } else {
            double level = pIcon->GetLevel(false);
            mLevelTotal += level;
          }
        }
        if (slot < numUsed) used[slot] = true;
      }
    }
    if (mOverrideAggregate && type == mOverrideType) {
      bFoundOverride = true;
      mOverrideData = pData;
      if (mbUseMaxLevel)
        mLevelTotal = mOverrideData->mMaxLevel;
      else {
        cVerbIconProps_s005e_8470* pProps = GetProps_s005e_8470(mOverrideData);
        if (pProps && pProps->mpScale)
          mLevelTotal = pProps->mpScale->mScale * mOverrideData->mLevel;
        else
          mLevelTotal = mOverrideData->mLevel;
      }
      SetLevel(mLevelTotal);
    }
  }

  for (int i = 0; i < (int)used.size(); i++)
    if (!used[i] && mVerbIcons[i]) RemoveVerbIconInternal(i);

  if (mOverrideAggregate && !bFoundOverride) {
    mLevelTotal = 0.0f;
    SetLevel(0.0f);
  }

  mpRepresentativeIcon = 0;
  if (!mbCollapsed && mShowVerbIconWhenCollapsed && mImageGroup) {
    for (int i = 0, numIcons = (int)mVerbIcons.size(); i < numIcons; i++) {
      cSPEditorVerbIcon_s005e_8470* pIcon = mVerbIcons[i];
      if (pIcon && pIcon->GetData()) {
        uint32_t image;
        if (mSetHaveChargeDials)
          image = ((cIconImageData_s005e_8470*)pIcon->GetData())->mChargeImage;
        else
          image = ((cIconImageData_s005e_8470*)pIcon->GetData())->mImage;
        if (image) {
          mpRepresentativeIcon = pIcon;
          void* key = GetImageKey(image);
          SetImage(mImageGroup, key, -1);
          EA::UTFWin::IWindow_s005e_7830* pWindow = mpIconPanel->FindWindowByID(0x5b6b561, true);
          if (pWindow) {
            bool bAlert = mVerbIcons[i]->GetData()->mType == mAlertID;
            pWindow->SetFlag(1, bAlert);
          }
          break;
        }
      }
    }
  }

  if (mpCaptionWindow) {
    cSPEditorVerbIconData_s005e_8470* pSource = 0;
    if (mpRepresentativeIcon)
      pSource = mpRepresentativeIcon->GetData();
    else if (mOverrideAggregate && bFoundOverride && mOverrideData)
      pSource = mOverrideData;
    if (pSource) {
      mpCaptionWindow->SetCaption(pSource->GetName(0).c_str());
      cCaptionStyle_s005e_8470* pStyle = mpCaptionWindow ? (cCaptionStyle_s005e_8470*)mpCaptionWindow->Cast(0xf15f4bd) : 0;
      pStyle->Refresh(0);
    }
  }

  if (!mbHideLevelText) SetLevelText(mLevelTotal);
  Layout();
}
}  // namespace SP
// ---- items of slice s005e8470 end
