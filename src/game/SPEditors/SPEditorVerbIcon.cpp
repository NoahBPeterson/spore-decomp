// src/game/SPEditors/SPEditorVerbIcon.cpp -- migrated from slice(s) s005e4190, s005dfbb0, s005e2470, s005e16c0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorVerbIcon.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cSPEditorVerbIcon.h"
#include "SP/cSPEditorVerbIconData.h"
#include "SP/eLayoutJustification.h"
#include "SP/cAppModeEditorBase.h"
#include "SP/cPropertyList.h"
#include "SP/cSPEditorUI.h"
#include "cSPUILayout.h"
#include "SP/cString.h"
#include "EA/Variant.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/RenderContext.h"
#include "cSPVerbIconRollover.h"
#include "Spui/SPUIHelpers.h"
#include <xmmintrin.h>
#include <new>
#include <math.h>
#include "sse_helpers.h"
#include "EA/AutoRefCount.h"
#include "SP/cIPropertyManager.h"
#include "SP/SPUISpaceFuncs.h"
#include "EA/Messaging/Server.h"
#include "SP/PropertyHelpers.h"
#include "EA/ResourceMan/Manager.h"
#include "cSPUILayoutManager.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/Accessor.h"
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
extern wchar_t gEmptyString16[];
// Definitions in other files that the stand-in declarations below forward to.
struct UIWindowInterface;
struct Batch2D;
struct TextureInfo;
extern "C" void SetWindowAlpha(EA::UTFWin::IWindow* w, float a) throw(...);                  // 0x00804fc0
extern "C" float AttrF14(UIWindowInterface* p) throw(...);                                   // 0x00805200
extern "C" float AttrF18(UIWindowInterface* p) throw(...);                                   // 0x00805230
extern "C" void Pollinator_00806d10(UIWindowInterface* w, float* r) throw(...);              // 0x00806d10
extern "C" unsigned char SetWindowImage_00807bb0(UIWindowInterface* w, const EA::ResourceMan::Key* res, int flag) throw(...);  // 0x00807bb0
extern "C" void SetWindowScale_00808210(UIWindowInterface* w, float s) throw(...);           // 0x00808210
float GetAlpha(UIWindowInterface* p);                                                        // 0x00805040
void DrawRadialWedge(Batch2D* canvas, float cx, float cy, float rad, int colorOuter, int colorCenter,
                     float a0, float a1, TextureInfo* tex, float step);                      // 0x00805940
namespace SPUIHelpers { cSPUILayoutManager* GetLayoutManager(); }                            // 0x00805070
namespace EA { namespace Audio { extern "C" void* GetSystemAT() throw(...); } }              // 0x00a206f0
extern "C" const wchar_t g_13f01bc[];                                                        // 0x013f01bc
extern "C" char const kEditorAllocName[];
struct Batch2D;
struct IRenderMode;
namespace m00432f10 { struct Owner; }
namespace m00432f10 { struct WeightVector; }
namespace m00432f10 { void ApplyOwnerEntries(m00432f10::Owner *, m00432f10::WeightVector *); }
__declspec(noalias) unsigned int ColorRGBAToU32(float const *);
using EA::AutoRefCount;

// ---- items of slice s005e16c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const float g_1471064;   // 0x01471064 kHalf
namespace SP {
struct cVerbIconInterpolationValue_s005e_16c0 {
    float mTarget;      // +0x00
    float mCurrent;     // +0x04
    float mElapsed;     // +0x08
    float mInitial;     // +0x0c
    float mDuration;    // +0x10
    float mOverShoot;   // +0x14
    float mDampen;      // +0x18
    void Update(float dt);                                   // 0x005e1d00
    void Init(float a, float b, float c, float d, float e);  // 0x005e1c80 (SP::cVerbIconInterpolationValue::Init)
    int IsAtTarget();
};
}
using SP::cVerbIconInterpolationValue_s005e_16c0;
// ---- items of slice s005e16c0 end

// ---- items of slice s005e2470 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void _pv##n();
namespace Math {
struct Rectangle {
  float x1, y1, x2, y2;
  Rectangle& operator=(const Rectangle& r) {
    x1 = r.x1;
    y1 = r.y1;
    x2 = r.x2;
    y2 = r.y2;
    return *this;
  }
  void Set(float left, float top, float right, float bottom) {
    x1 = left;
    y1 = top;
    x2 = right;
    y2 = bottom;
  }
  float Width() const { return x2 - x1; }
  float Height() const { return y2 - y1; }
};  // namespace Math
}
namespace EA {
namespace ResourceMan {
struct Key_s005e_2470 {
  uint32_t instanceID;
  uint32_t typeID;
  uint32_t groupID;
};  // namespace ResourceMan
}
}
namespace EA {
namespace UTFWin {
class IWinProc_s005e_2470 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
};
}
}
namespace EA {
namespace UTFWin {
class IWindow_s005e_2470 {
 public:
  virtual int AddRef();                               // +0x00
  virtual int Release();                              // +0x04
  PV(2)
  virtual void* Cast(uint32_t typeID);                // +0x0c
  virtual IWindow_s005e_2470* GetParent();                       // +0x10
  PV(5) PV(6) PV(7) PV(8) PV(9)
  virtual uint32_t GetFlags();                        // +0x28
  PV(11) PV(12)
  virtual void Slot13();                              // +0x34
  virtual const Math::Rectangle& GetArea();           // +0x38
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22)
  virtual void SetShadeColor(uint32_t color);         // +0x5c
  virtual void SetArea(const Math::Rectangle& area);  // +0x60
  PV(25) PV(26) PV(27) PV(28) PV(29) PV(30)
  virtual void SetFlag(int flag, bool value);         // +0x7c
  PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39)
  PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46) PV(47) PV(48) PV(49)
  PV(50) PV(51) PV(52) PV(53)
  virtual void AddWindow(IWindow_s005e_2470* w);                 // +0xd8
  virtual void RemoveWindow(IWindow_s005e_2470* w);              // +0xdc
  PV(56) PV(57) PV(58) PV(59) PV(60) PV(61) PV(62) PV(63) PV(64)
  virtual void AddWinProc(IWinProc_s005e_2470* proc);            // +0x104
  virtual void RemoveWinProc(IWinProc_s005e_2470* proc);         // +0x108
};
}
}
namespace EA {
namespace UTFWin {
class IWinText {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
  virtual uint32_t GetTextColor();                    // +0x24
};
}
}
namespace EA {
template <typename T>
class AutoRefCount_s005e_2470 {
 public:
  T* mpObject;
  AutoRefCount_s005e_2470& operator=(T* pObject) {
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
class RefCountVTemplate_s005e_2470 {
 public:
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  T mRefCount;
};
}
using EA::UTFWin::IWindow_s005e_2470;
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
template <typename T>
inline T* object_cast(const EA::AutoRefCount_s005e_2470<IWindow_s005e_2470>& w, uint32_t typeID) {
  return w ? (T*)w->Cast(typeID) : 0;
}
class __declspec(novtable) cSPUILayout_s005e_2470 : public ::cSPUILayout {
 public:
  __forceinline cSPUILayout_s005e_2470() {}
  __forceinline bool Init(const EA::ResourceMan::Key_s005e_2470& key, bool visible, uint32_t parentID) { return ::cSPUILayout::Init((const ::EA::ResourceMan::Key&)key, visible, parentID); }
  __forceinline IWindow_s005e_2470* FindWindowByID(uint32_t id, bool recursive) { return (IWindow_s005e_2470*)::cSPUILayout::FindWindowByID(id, recursive); }
};
namespace SP {
namespace SPUIHelpers {
__forceinline float GetWindowScaleX(IWindow_s005e_2470* w) { return ::AttrF14((::UIWindowInterface*)w); }
}
}
namespace SP {
namespace SPUIHelpers {
__forceinline float GetWindowScaleY(IWindow_s005e_2470* w) { return ::AttrF18((::UIWindowInterface*)w); }
}
}
namespace SP {
namespace SPUIHelpers {
__forceinline void SetWindowImage(IWindow_s005e_2470* w, const EA::ResourceMan::Key_s005e_2470* key, bool b) { ::SetWindowImage_00807bb0((::UIWindowInterface*)w, (const ::EA::ResourceMan::Key*)key, b); }
}
}
namespace SP {
namespace SPUIHelpers {
__forceinline void SetWindowAlpha(IWindow_s005e_2470* w, float alpha) { ::SetWindowAlpha((::EA::UTFWin::IWindow*)w, alpha); }
}
}
namespace SP {
EA::Messaging::Server* MessageServer();
}
namespace SP {
enum eLayoutJustification_s005e_2470 {
  kJustificationNONE_s005e_2470 = 0,
  kJustificationRight_s005e_2470 = -401149879,
  kJustificationLeft_s005e_2470 = 4109362,
  kJustificationTop_s005e_2470 = 1080872010,
  kJustificationBottom_s005e_2470 = -396051872,
};
}
namespace SP {
class cSPEditorVerbIconData_s005e_2470 {
 public:
  virtual int AddRef();
  virtual int Release();
  PV(2) PV(3) PV(4)
  virtual void Shutdown();  // +0x14
  uint32_t pad04[5];
  float mLevel;             // +0x18
  uint32_t pad1c[3];
  int mVerbID;              // +0x28
  bool HasVerb() const {
    bool result = false;
    if (mVerbID != -1)
      result = true;
    return result;
  }
};
}
namespace SP {
class cSPVerbIconRollover {
 public:
  virtual int AddRef();
  virtual int Release();
  PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
  virtual void Shutdown();  // +0x24
};
}
namespace SP {
}
namespace SP {
class cSPEditorVerbIcon_s005e_2470 : public EA::UTFWin::IWinProc_s005e_2470, public EA::RefCountVTemplate_s005e_2470<int> {
 public:
  struct cVerbIconLinearInterpolationValue {
    float mTargetValue;
    float mCurrentValue;
    float mElapsedTime;
    float mInitialValue;
    float mDuration;
    void Reset(float value) {
      mInitialValue = value;
      mCurrentValue = value;
      mTargetValue = value;
      mDuration = 0.0f;
      mElapsedTime = 0.0f;
    }
    void Start(float from, float to, float duration) {
      mInitialValue = from;
      mCurrentValue = from;
      mTargetValue = to;
      mDuration = duration;
      mElapsedTime = 0.0f;
    }
    bool IsDone() { return mCurrentValue == mTargetValue && mElapsedTime >= mDuration; }
    void Update(float dt) {
      if (!IsDone()) {
        float t = mElapsedTime + dt;
        mElapsedTime = t;
        if (t >= mDuration) {
          mCurrentValue = mTargetValue;
          mElapsedTime = mDuration;
        } else {
          mCurrentValue = (t / mDuration) * (mTargetValue - mInitialValue) + mInitialValue;
        }
      }
    }
  };
  struct cVerbIconInterpolationValue {
    float mTargetValue;
    float mCurrentValue;
    float mElapsedTime;
    float mInitialValue;
    float mDuration;
    float mOverShoot;
    float mDampenPercent;
    void Reset(float value) {
      mInitialValue = value;
      mCurrentValue = value;
      mTargetValue = value;
      mDuration = 0.0f;
      mOverShoot = 0.0f;
      mDampenPercent = 0.0f;
      mElapsedTime = 0.0f;
    }
    void Start(float from, float to, float duration, float overShoot, float dampen) {
      mInitialValue = from;
      mCurrentValue = from;
      mTargetValue = to;
      mOverShoot = overShoot;
      mDampenPercent = dampen;
      mDuration = duration;
      mElapsedTime = 0.0f;
    }
    bool IsDone() { return mCurrentValue == mTargetValue && mElapsedTime >= mDuration; }
    void Update(float dt);  // 0x005e1d00, out of line in retail
  };
  struct cVerbIconMiddleInterpolationValue {
    float mEndValue;
    float mMiddleValue;
    float mCurrentValue;
    float mElapsedTime;
    float mInitialValue;
    float mMiddleStart;
    float mMiddleEnd;
    float mDuration;
    void Start(float from, float middle, float to, float middleStart, float middleEnd,
               float duration) {
      mMiddleValue = middle;
      mMiddleStart = middleStart;
      mInitialValue = from;
      mCurrentValue = from;
      mMiddleEnd = middleEnd;
      mEndValue = to;
      mDuration = duration;
      mElapsedTime = 0.0f;
    }
    bool IsDone() { return mCurrentValue == mEndValue && mElapsedTime >= mDuration; }
    void Update(float dt);  // 0x005e1e90, the upgrade-highlight fade updater
    void UpdateMid(float dt) {
      if (!IsDone()) {
        float t = dt + mElapsedTime;
        mElapsedTime = t;
        if (t >= mDuration) {
          mCurrentValue = mEndValue;
          mElapsedTime = mDuration;
        } else {
          float u = t / mDuration;
          if (u < mMiddleStart) {
            float v = u / mMiddleStart;
            mCurrentValue = (mMiddleValue - mInitialValue) * v + mInitialValue;
          } else if (u > mMiddleEnd) {
            mCurrentValue = (mEndValue - mMiddleValue) * ((u - mMiddleEnd) / (1.0f - mMiddleEnd)) + mMiddleValue;
          } else {
            mCurrentValue = mMiddleValue;
          }
        }
      }
    }
  };
  struct cVerbIconOscillatingAlpha {
    float mInitialValue;
    float mEndValue;
    float mCurrentValue;
    float mElapsedTime;
    float mDuration;
    float mSpeed;
    uint32_t mColor;
    void Reset() {
      mCurrentValue = 0.0f;
      mInitialValue = 0.0f;
      mEndValue = 0.0f;
      mDuration = 0.0f;
      mElapsedTime = 0.0f;
      mSpeed = 0.5f;
    }
    bool IsDone() { return mCurrentValue == mEndValue && mElapsedTime >= mDuration; }
    void Update(float dt) {
      if (!IsDone()) {
        float t = mElapsedTime + dt;
        mElapsedTime = t;
        if (t >= mDuration) {
          mCurrentValue = mEndValue;
          mElapsedTime = mDuration;
        } else {
          mCurrentValue = ((float)sin(mSpeed * t) + 1.0f) * 0.5f;
        }
      }
    }
  };

  // vtable slots 9.. (after the IWinProc slots)
  virtual void LayoutInit(EA::ResourceMan::Key_s005e_2470 key);             // +0x24 0x005e2470
  PV(10) PV(11) PV(12)
  virtual void SetLevel(float level);                            // +0x34 0x005e2ec0
  virtual void UpdateLevelDisplay(float level) = 0;                  // +0x38
  PV(15)
  virtual bool IsToggled() = 0;                                      // +0x40
  PV(17)
  virtual void SetVerbID(uint32_t id) = 0;                           // +0x48

  EA::AutoRefCount_s005e_2470<cSPUILayout_s005e_2470> mLayout;                         // +0x0c
  EA::AutoRefCount_s005e_2470<IWindow_s005e_2470> mWinRoot;                            // +0x10
  EA::AutoRefCount_s005e_2470<IWindow_s005e_2470> mWinIcon;                            // +0x14
  EA::AutoRefCount_s005e_2470<IWindow_s005e_2470> mWinLevel;                           // +0x18
  EA::AutoRefCount_s005e_2470<IWindow_s005e_2470> mWinHighlight;                       // +0x1c
  EA::AutoRefCount_s005e_2470<IWindow_s005e_2470> mWinShortcutText;                    // +0x20
  EA::AutoRefCount_s005e_2470<IWindow_s005e_2470> mWin24;                              // +0x24
  EA::AutoRefCount_s005e_2470<IWindow_s005e_2470> mWinFlashingGlow;                    // +0x28
  EA::AutoRefCount_s005e_2470<IWindow_s005e_2470> mWinChargeDial;                      // +0x2c
  EA::AutoRefCount_s005e_2470<IWindow_s005e_2470> mWinLevelPips[5];                    // +0x30
  uint32_t pad44;
  EA::ResourceMan::Key_s005e_2470 mNormalKey;                               // +0x48
  uint32_t pad54[3];
  uint32_t mRolloverLayout;                                      // +0x60
  int mState;                                                    // +0x64
  bool mAnimate;                                                 // +0x68
  bool mIsVisible;                                               // +0x69
  bool pad6a[3];
  bool mShowingLevel;                                            // +0x6d
  bool mLevelHighlightShown;                                     // +0x6e
  bool mForceEnable;                                             // +0x6f
  bool mIsEnabled;                                               // +0x70
  bool mHasChargeDial;                                           // +0x71
  bool pad72[2];
  int mDirection;                                                // +0x74
  uint32_t pad78[4];
  Math::Rectangle mArea;                                         // +0x88
  cVerbIconLinearInterpolationValue mCharge;                     // +0x98
  cVerbIconInterpolationValue mScaleX;                           // +0xac
  cVerbIconInterpolationValue mScaleY;                           // +0xc8
  cVerbIconLinearInterpolationValue mLevel;                      // +0xe4
  cVerbIconInterpolationValue mUpgradeScale;                     // +0xf8
  cVerbIconMiddleInterpolationValue mUpgradeHighlightFade;       // +0x114
  cVerbIconMiddleInterpolationValue mIconAlpha;                  // +0x134
  cVerbIconOscillatingAlpha mFlashAlpha;                         // +0x154
  EA::AutoRefCount_s005e_2470<cSPEditorVerbIconData_s005e_2470> mIconData;             // +0x170
  EA::AutoRefCount_s005e_2470<cSPVerbIconRollover> mRollover;               // +0x174
  uint32_t mBaseTextColor;                                       // +0x178
  uint32_t mCollectionID;                                        // +0x17c
  float mAspectRatio;                                            // +0x180

  cSPEditorVerbIcon_s005e_2470();                                // 0x005e2000
  float GetLevel(bool current);
  float GetWidth(bool scaled);
  float GetHeight(bool scaled);
  void SetArea(Math::Rectangle area);  // 0x005e2960 (SP::cSPEditorVerbIcon::SetArea)
  void LayoutShutdown();
  bool IsChargeReady();
  void OnClick();  // 0x005e2c30 (SP::cSPEditorVerbIcon::OnClick)
  void SetEnabled(bool enabled);
  void Hide();
  void SetIconData(cSPEditorVerbIconData_s005e_2470* data);
  void EndCharge();  // 0x005e2e50 (SP::cSPEditorVerbIcon::EndCharge)
  void EndFlashing();  // 0x005e3180 (SP::cSPEditorVerbIcon::EndFlashing)
  void Init(IWindow_s005e_2470* parent, EA::ResourceMan::Key_s005e_2470 key, uint32_t verbID, uint32_t rolloverLayout,
            bool animate, int direction, bool forceEnable, bool hasChargeDial);
  bool Update(unsigned int dtMs);  // 0x005e3280
  void FUN_005e3920();  // 0x005e3920 transition / appear update
  void FUN_005e3d40();  // 0x005e3d40 set state 2 then tail-call the transition update
  void Disappear();     // 0x005e3d50
};
}
namespace SP {
inline void ScaleExtent(float& lo, float& hi, float scale) {
  hi -= lo;
  float size = hi;
  hi *= scale;
  lo -= (size - hi) * 0.5f;
  hi = lo + size;
}
}
namespace SP {
struct VerbIconClickMessage {
  VerbIconClickMessage(cSPEditorVerbIconData_s005e_2470* data, uint32_t collection)
      : mpIconData(data), mCollectionID(collection), mFlags(0) {}
  cSPEditorVerbIconData_s005e_2470* mpIconData;
  uint32_t pad04;
  uint32_t mCollectionID;
  uint32_t pad0c;
  uint32_t mFlags;
  uint32_t pad14;
};
}
// ---- items of slice s005e2470 end

// ---- items of slice s005dfbb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct Key {
  uint32_t mInstance;
  uint32_t mType;
  uint32_t mGroup;
};
}
namespace SP {
class IWindow;
}
namespace SP {
class __declspec(novtable) cSPUILayout : public ::cSPUILayout {
 public:
  __forceinline cSPUILayout() {}
  __forceinline bool Init(const Key& key, bool visible, uint32_t parentID) { return ::cSPUILayout::Init((const ::EA::ResourceMan::Key&)key, visible, parentID); }
  __forceinline IWindow* FindWindowByID(uint32_t id, bool recursive) { return (IWindow*)::cSPUILayout::FindWindowByID(id, recursive); }
  __forceinline bool SetParentWin(IWindow* parent, bool visible, uint32_t id) { return ::cSPUILayout::SetParentWin((::EA::UTFWin::IWindow*)parent, visible, id); }
};
}
namespace SP {
template <class T>
class vector {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~vector() {
    T* last = mpEnd;
    T* first = mpBegin;
    for (; first < last; ++first) first->~T();
    if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin);
  }
  int size() const { return (int)(mpEnd - mpBegin); }
  T& operator[](int i) { return mpBegin[i]; }
  T* begin() { return mpBegin; }
  T* end() { return mpEnd; }
  T* erase(T* first, T* last);  // 0x005c2170
  __declspec(noalias) void grow(T* pos, const T* value);  // 0x005c8480 (noalias: the caller's element stays unexposed)
  void push_back(const T& value) {
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) T(value);  // <new>'s throw() placement new: retail tests the slot for null
    else
      grow(mpEnd, &value);
  }
};
}
namespace SP {
struct UIRectangle {
  float x1, y1, x2, y2;
  UIRectangle() {}
  UIRectangle(const UIRectangle& o) : x1(o.x1), y1(o.y1), x2(o.x2), y2(o.y2) {}
};
}
namespace SP {
class IWindow {
 public:
  virtual int AddRef();   // +0x00
  virtual int Release();  // +0x04
  PV(2)
  virtual IWindow* Cast(uint32_t typeID);  // +0x0c
  PV(4) PV(5) PV(6)
  virtual void SetVisible(bool visible);   // +0x1c
  PV(8) PV(9)
  virtual uint32_t GetFlags();             // +0x28
  PV(11) PV(12) PV(13)
  virtual UIRectangle& GetArea();                 // +0x38
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26)
  virtual void SetLayoutArea(const UIRectangle& area);  // +0x6c
  PV(28)
  virtual void SetSize(float w, float h);  // +0x74
  PV(30)
  virtual void SetFlag(int flag, bool value);  // +0x7c
  virtual void SetText(const wchar_t* text);   // +0x80
  PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43)
  PV(44) PV(45) PV(46) PV(47) PV(48) PV(49) PV(50) PV(51) PV(52) PV(53)
  virtual void AddWindow(IWindow* child);      // +0xd8
  PV(55) PV(56) PV(57) PV(58) PV(59)
  virtual IWindow* FindWindowByID(uint32_t id, bool recursive);  // +0xf0
};
}
namespace SP {
void* GetImageFromLayout(uint32_t value);                      // 0x00458de0
}
namespace SP {
__forceinline void Pollinator(IWindow* window, UIRectangle* rect) { ::Pollinator_00806d10((::UIWindowInterface*)window, (float*)rect); }
}
namespace SP {
}
namespace SP {
}
namespace SP {
class cWStr {
 public:
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  uint32_t mAllocator;  // +0x0c: eastl::string16 is 16 bytes
  cWStr() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
  ~cWStr() {
    if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[]((void*)mpBegin);
  }
};
}
namespace SP {
}
namespace SP {
class AbilityLayoutData {
 public:
  char pad0[0xc];             // +0x00 .. +0x0b
  Key mVehicleKey;            // +0x0c
  Key mTypeKey;               // +0x18
  Key mLineKey;               // +0x24
  Key mRowKey;                // +0x30
  vector<AutoRefCount<cSPUILayout> > mPages;  // +0x3c
  char pad4c[8];              // +0x48 .. +0x53
  uint32_t mAbilityPropId;    // +0x54

  float LayoutLine(IWindow* window, const Key* key, float startY, uint32_t value,
                   const Key* subKey, ::SP::cString* text, float number);  // 0x005e04d0
};
}
// ---- items of slice s005dfbb0 end

// ---- items of slice s005e4190 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void EASTL_allocator_deallocate(void* p); // 0x00f47380
extern float g_015f0090;
extern float g_015f00e0;
extern float g_0151a184;
extern int g_0151a040;
namespace Math {
struct Rectangle_s005e_4190 {
  float x1, y1, x2, y2;
  Rectangle_s005e_4190() {}
  Rectangle_s005e_4190(float l, float t, float r, float b) : x1(l), y1(t), x2(r), y2(b) {}
  Rectangle_s005e_4190(const Rectangle_s005e_4190& r) : x1(r.x1), y1(r.y1), x2(r.x2), y2(r.y2) {}
  Rectangle_s005e_4190& operator=(const Rectangle_s005e_4190& r) {
    x1 = r.x1;
    y1 = r.y1;
    x2 = r.x2;
    y2 = r.y2;
    return *this;
  }
  void Set(float l, float t, float r, float b) {
    x1 = l;
    y1 = t;
    x2 = r;
    y2 = b;
  }
  float Width() const { return x2 - x1; }
  float Height() const { return y2 - y1; }
};  // namespace Math
}
namespace eastl {
union EmptyString {
  uint32_t mUint32;
  wchar_t mEmpty16[1];
};
}
namespace eastl {
}
namespace eastl {
class allocator_s005e_4190 { public:
  allocator_s005e_4190() {}
};
}
namespace eastl {
class wstring : private allocator_s005e_4190 {
 public:
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  uint32_t mAllocator;
  wstring() { AllocateSelf(); }
  void AllocateSelf() {
    mpBegin = (*(EmptyString*)gEmptyString16).mEmpty16;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  void DeallocateSelf() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin)
      EASTL_allocator_deallocate(mpBegin);
  }
  ~wstring() { DeallocateSelf(); }
  wstring(const wchar_t* pStr) : mpBegin(0), mpEnd(0), mpCapacity(0) { ((cWString*)this)->RangeInitialize(pStr); }
};
}
namespace EA {
namespace ResourceMan {
class Key_s005e_4190 { public:
  uint32_t instanceID;
  uint32_t typeID;
  uint32_t groupID;
  Key_s005e_4190() : instanceID(0), typeID(0), groupID(0) {}
  Key_s005e_4190(uint32_t i, uint32_t t, uint32_t g) : instanceID(i), typeID(t), groupID(g) {}
};  // namespace ResourceMan
}
}
namespace EA {
struct Point {
  float x;
  float y;
  Point() {}
  Point(float x_, float y_) : x(x_), y(y_) {}
  Point(const Point& o) : x(o.x), y(o.y) {}
};
}
namespace EA {
namespace UTFWin {
class IWinProc_s005e_4190;
}
}
namespace EA {
namespace UTFWin {
class IWindow_s005e_4190 {
 public:
  virtual int AddRef();                               // +0x00
  virtual int Release();                              // +0x04
  PV(2)
  virtual void* Cast(uint32_t typeID);                // +0x0c
  virtual IWindow_s005e_4190* GetParent();                       // +0x10
  PV(5) PV(6)
  virtual uint32_t GetID();                           // +0x1c
  PV(8) PV(9)
  virtual uint32_t GetFlags();                        // +0x28
  PV(11)
  virtual uint32_t GetShadeColor();                   // +0x30
  virtual const Math::Rectangle_s005e_4190& GetRealArea();       // +0x34
  virtual const Math::Rectangle_s005e_4190& GetArea();           // +0x38
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22)
  virtual void SetShadeColor(uint32_t color);         // +0x5c
  virtual void SetArea(const Math::Rectangle_s005e_4190& area);  // +0x60
  PV(25) PV(26) PV(27) PV(28) PV(29) PV(30)
  virtual void SetFlag(int flag, bool value);         // +0x7c
  virtual void SetText(const wchar_t* text);          // +0x80
  PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39)
  PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46) PV(47)
  virtual EA::Point ToClient(EA::Point pt);           // +0xc0
  PV(49) PV(50) PV(51) PV(52) PV(53)
  virtual void AddWindow(IWindow_s005e_4190* w);                 // +0xd8
  virtual void RemoveWindow(IWindow_s005e_4190* w);              // +0xdc
};
}
}
namespace EA {
namespace UTFWin {
class IWinProc_s005e_4190 {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5)
  virtual bool HandleMessage(IWindow_s005e_4190* w, void* msg);  // +0x18 slot 6
  PV(7) PV(8)
};
}
}
namespace EA {
template <typename T>
class AutoRefCount_s005e_4190 {
 public:
  T* mpObject;
  AutoRefCount_s005e_4190() : mpObject(0) {}
  ~AutoRefCount_s005e_4190() {
    if (mpObject)
      mpObject->Release();
  }
  AutoRefCount_s005e_4190& operator=(T* pObject) {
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
class RefCountVTemplate_s005e_4190 {
 public:
  virtual int AddRef();
  virtual int Release();
  T mRefCount;
};
}
using EA::UTFWin::IWindow_s005e_4190;
class PropertyValue {
 public:
  bool* GetBool();
};
class cPropertyList_s005e_4190 {
 public:
  virtual int AddRef();                              // +0x00
  virtual int Release();                             // +0x04
  PV(2) PV(3) PV(4) PV(5) PV(6)
  virtual bool HasProperty(uint32_t id);             // +0x1c 0x006a2470
  PV(8)
  virtual bool GetProperty(uint32_t id, void** out);  // +0x24
};
class __declspec(novtable) cSPUILayout_s005e_4190 : public ::cSPUILayout {
 public:
  __forceinline cSPUILayout_s005e_4190() {}
  __forceinline bool Init(const EA::ResourceMan::Key_s005e_4190& key, bool visible, uint32_t parentID) { return ::cSPUILayout::Init((const ::EA::ResourceMan::Key&)key, visible, parentID); }
  __forceinline IWindow_s005e_4190* FindWindowByID(uint32_t id, bool recursive) { return (IWindow_s005e_4190*)::cSPUILayout::FindWindowByID(id, recursive); }
};
struct RawWStr {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  uint32_t mAllocator;
};
struct WStrOut {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  uint32_t mAllocator;
  ~WStrOut() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin)
      EASTL_allocator_deallocate(mpBegin);
  }
};
int GetImageKey(void* key);  // 0x00458de0 (cdecl)
__forceinline char FUN_00806aa0(IWindow_s005e_4190* w, int image, int flag) { return ::SetWindowIconImage((::UIWindowInterface*)w, image, (void*)flag); }
struct UIMsg {
  uint32_t pad00[2];
  uint32_t id;       // +0x08
  uint32_t sub;      // +0x0c
  uint32_t arg;      // +0x10
  uint32_t pad14;
  IWindow_s005e_4190* src;      // +0x18 (source window; a RenderContext* for the draw message)
};
struct TextureInfo {
  virtual int AddRef();   // +0x00
  virtual int Release();  // +0x04
  uint32_t pad[6];        // +0x04..0x1b
  int mWidth;             // +0x1c
  int mHeight;            // +0x20
};
struct ICanvas2D {
  PV(0) PV(1) PV(2)
  virtual bool GetState(void* buf);          // +0x0c
  virtual void SetState(bool v, void* buf);  // +0x10
};
struct RenderCtx {
  Batch2D *Begin2D(IRenderMode *flag);  // 0x0095bc10
  void End2D();                // 0x0095bb20
};
struct DrawTarget {
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7)
  virtual void PrepareDraw(UIMsg* m);  // +0x20
};
double __cdecl iat_floor(double x);  // 0x011e0906
namespace SP {
}
namespace SP {
class cWindowManager {
 public:
  PV(0)
  virtual IWindow_s005e_4190* GetMainWindow();  // +0x04
};
}
struct cSPVerbLevelMirror {
  uint32_t mPad00[0x16];  // +0x00..0x57
  int mDisplayedLevel;    // +0x58
};
cSPVerbLevelMirror* g_p015ee298;  // 0x015ee298
namespace EA {
struct Variant_s005e_4190 {
  uint32_t mData0;
  uint32_t mData1;
  uint32_t mData2;
  uint32_t mData3;
  uint16_t mFlags;   // +0x10
  uint16_t mTypeId;  // +0x12
  Variant_s005e_4190(const void* pText) : mFlags(0), mTypeId(0) { Construct(0x13, 9, pText, 0x10, 1); }
  ~Variant_s005e_4190() {
    if (mFlags & 4)
      ((EA::Variant*)this)->Destruct(false);  // 0x0093db80 (EA::Variant::Destruct)
  }
  bool Construct(unsigned short type, unsigned short subType, const void* pData, unsigned int size, unsigned int flags);  // 0x0093dd80
};  // namespace EA
}
namespace SP {
} class cVerbIconRollover {
 public:
  cVerbIconRollover();
  cVerbIconRollover(uint32_t arg);
  static void* operator new(unsigned int size, const char* pName, int a, int b, int c, int d) {
    return ::operator new(size, pName, a, (unsigned)b, (const char*)c, d);
  }
  static void operator delete(void*, const char*, int, int, int, int) {}
  virtual int AddRef();
  virtual int Release();
  PV(2) PV(3) PV(4) PV(5)
  PV(6)
  virtual void Slot7();   // +0x1c
  virtual void Slot8();   // +0x20
  void FUN_00605300();    // 0x00605300
  void FUN_006052f0();    // 0x006052f0
  void SetVisibility(unsigned int key, unsigned int visible);                          // 0x006052c0
  void SetProperty(uint32_t key, const EA::Variant_s005e_4190& value, bool a, bool b);  // 0x00828c30
  void Layout();                                                           // 0x006053a0
  __forceinline IWindow_s005e_4190* GetRootWindow() { return (IWindow_s005e_4190*)((::cSPUIPropertyLayout*)this)->GetRootWindow(); }
  __forceinline void SetPositionAndOffset(float x, float y, float w, float h) { ((::cSPUIPropertyLayout*)this)->SetPositionAndOffset(x, y, w, h); }
 private:
  uint32_t mFields[0x74 / 4];                                              // +0x04 (0x78 bytes in all)
}; namespace SP { using ::cVerbIconRollover;
}
namespace SP {
class cSPEditorVerbIconData_s005e_4190 {
 public:
  virtual int AddRef();                      // +0x00
  virtual int Release();                     // +0x04
  PV(2) PV(3) PV(4) PV(5) PV(6) PV(7)
  virtual RawWStr* Slot20(void* out, int arg);  // +0x20
  virtual RawWStr* Slot24(void* out);           // +0x24
  PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
  uint32_t pad04[2];          // +0x04..0x0b
  bool mUseDescription;       // +0x0c
  bool mShowLevel;            // +0x0d
  bool mShowHotKey;           // +0x0e
  bool mShowZeroLevel;        // +0x0f
  bool mHotKeyEnabled;        // +0x10
  int mUnknown14;             // +0x14
  float mLevel;               // +0x18
  uint32_t pad1c[0xd];        // +0x1c..0x4f
  int mArrayIndex;            // +0x50
  uint32_t pad54[5];          // +0x54..0x67
  eastl::wstring mHotKeyText; // +0x68
  uint32_t mUnknown78;        // +0x78
  int mUnknown7c;             // +0x7c
  uint32_t pad80[4];          // +0x80..0x8f
  void* mpImage90;            // +0x90
  void* mpImage94;            // +0x94
  uint32_t pad98[10];         // +0x98..0xbf
  EA::AutoRefCount_s005e_4190<cPropertyList_s005e_4190> mpPropList;  // +0xc0
};
}
namespace SP {
class cSPEditorVerbIcon_s005e_4190 : public EA::UTFWin::IWinProc_s005e_4190, public EA::RefCountVTemplate_s005e_4190<int> {
 public:
  class cVerbIconLinearInterpolationValue { public:
    float mTargetValue;
    float mCurrentValue;
    float mElapsedTime;
    float mInitialValue;
    float mDuration;
    void Reset(float value) {
      mInitialValue = value;
      mCurrentValue = value;
      mTargetValue = value;
      mDuration = 0.0f;
      mElapsedTime = 0.0f;
    }
    void Start(float from, float to, float duration) {
      mInitialValue = from;
      mCurrentValue = from;
      mTargetValue = to;
      mDuration = duration;
      mElapsedTime = 0.0f;
    }
  };
  class cVerbIconInterpolationValue { public:
    float mTargetValue;
    float mCurrentValue;
    float mElapsedTime;
    float mInitialValue;
    float mDuration;
    float mOverShoot;
    float mDampenPercent;
  };
  class cVerbIconMiddleInterpolationValue { public:
    float mEndValue;
    float mMiddleValue;
    float mCurrentValue;
    float mElapsedTime;
    float mInitialValue;
    float mMiddleStart;
    float mMiddleEnd;
    float mDuration;
  };
  class cVerbIconOscillatingAlpha { public:
    float mInitialValue;
    float mEndValue;
    float mCurrentValue;
    float mElapsedTime;
    float mDuration;
    float mSpeed;
    uint32_t mColor;
  };

  virtual bool HandleMessage(IWindow_s005e_4190* w, void* msg);
  PV(9) PV(10) PV(11) PV(12)
  virtual void SetLevel(float level);                  // +0x34 slot 13 0x005e2ec0
  virtual void UpdateLevelDisplay(float level);        // +0x38 slot 14
  PV(15)
  virtual bool IsToggled();                            // +0x40 slot 16
  virtual void Slot17();                               // +0x44 slot 17
  virtual void InitData(cSPEditorVerbIconData_s005e_4190* data);  // +0x48 slot 18 0x005e4190
  PV(19) PV(20)
  virtual void SetVerbID(uint32_t id);                 // +0x54

  EA::AutoRefCount_s005e_4190<cSPUILayout_s005e_4190> mLayout;                   // +0x0c
  EA::AutoRefCount_s005e_4190<IWindow_s005e_4190> mWinRoot;                      // +0x10
  EA::AutoRefCount_s005e_4190<IWindow_s005e_4190> mWinIcon;                      // +0x14
  EA::AutoRefCount_s005e_4190<IWindow_s005e_4190> mWinLevel;                     // +0x18
  EA::AutoRefCount_s005e_4190<IWindow_s005e_4190> mWinHighlight;                 // +0x1c
  EA::AutoRefCount_s005e_4190<IWindow_s005e_4190> mWinShortcutText;              // +0x20
  EA::AutoRefCount_s005e_4190<IWindow_s005e_4190> mWin24;                        // +0x24
  EA::AutoRefCount_s005e_4190<IWindow_s005e_4190> mWinFlashingGlow;              // +0x28
  EA::AutoRefCount_s005e_4190<IWindow_s005e_4190> mWinChargeDial;                // +0x2c
  EA::AutoRefCount_s005e_4190<IWindow_s005e_4190> mWinLevelPips[5];              // +0x30
  TextureInfo* mpImage44;                                   // +0x44
  EA::ResourceMan::Key_s005e_4190 mNormalKey;                         // +0x48
  uint32_t pad54[3];
  uint32_t mRolloverLayout;                                // +0x60
  int mState;                                              // +0x64
  bool mAnimate;                                           // +0x68
  bool mIsVisible;                                         // +0x69
  bool mUnknown6a;                                         // +0x6a
  bool mUnknown6b;                                         // +0x6b
  bool mUnknown6c;                                         // +0x6c
  bool mShowingLevel;                                      // +0x6d
  bool mLevelHighlightShown;                               // +0x6e
  bool mForceEnable;                                       // +0x6f
  bool mIsEnabled;                                         // +0x70
  bool mHasChargeDial;                                     // +0x71
  bool mUnknown72;                                         // +0x72
  bool mUnknown73;                                         // +0x73
  int mDirection;                                          // +0x74
  uint32_t pad78[4];
  Math::Rectangle_s005e_4190 mArea;                                   // +0x88
  cVerbIconLinearInterpolationValue mCharge;               // +0x98
  cVerbIconInterpolationValue mScaleX;                     // +0xac
  cVerbIconInterpolationValue mScaleY;                     // +0xc8
  cVerbIconLinearInterpolationValue mLevel;                // +0xe4
  cVerbIconInterpolationValue mUpgradeScale;               // +0xf8
  cVerbIconMiddleInterpolationValue mUpgradeHighlightFade;  // +0x114
  cVerbIconMiddleInterpolationValue mIconAlpha;            // +0x134
  cVerbIconOscillatingAlpha mFlashAlpha;                   // +0x154
  EA::AutoRefCount_s005e_4190<cSPEditorVerbIconData_s005e_4190> mIconData;       // +0x170
  EA::AutoRefCount_s005e_4190<cVerbIconRollover> mRollover;         // +0x174
  uint32_t mBaseTextColor;                                 // +0x178
  uint32_t mCollectionID;                                  // +0x17c
  float mAspectRatio;                                      // +0x180

  __declspec(noinline) void UpdateRollover(IWindow_s005e_4190* parent);
};
}
// ---- items of slice s005e4190 end

// ---- items moved from _at_005e0000.cpp (slice s005e0930) begin
namespace Math {
struct Rectangle_s005e_0930 {
    float x1, y1, x2, y2;
    Rectangle_s005e_0930() {}
    Rectangle_s005e_0930(const Rectangle_s005e_0930& r) : x1(r.x1), y1(r.y1), x2(r.x2), y2(r.y2) {}
    Rectangle_s005e_0930& operator=(const Rectangle_s005e_0930& r) {
        x1 = r.x1; y1 = r.y1; x2 = r.x2; y2 = r.y2;
        return *this;
    }
    float Width() const { return x2 - x1; }
    float Height() const { return y2 - y1; }
};
}
using SP::cPropertyList;
using SP::cString;
extern const float kRealZero;                              // 0x01485378
struct ResourceKey;
namespace SP { struct BaseB { virtual void vb(); void ShutdownTrays(); virtual void InitTrays(::ResourceKey propList, const ::ResourceKey* trayKeys, int trayCount); }; } using ::SP::BaseB;
struct CShut : BaseB {
    char pad[0x50];
    cSPUILayout* m54;                // +0x54
    void Shutdown();
};
struct BaseA { BaseA(); virtual void v0() = 0; };
struct __declspec(novtable) IBaseB { virtual void vb() = 0; };
struct VerbTray : BaseA, IBaseB {
    char pad08[0x4c];      // +0x08..+0x53
    struct ZeroWords_s005e { uint32_t v[12]; ZeroWords_s005e() { v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0; v[4] = 0; v[5] = 0; v[6] = 0; v[7] = 0; v[8] = 0; v[9] = 0; v[10] = 0; v[11] = 0; } };
    ZeroWords_s005e z54;   // +0x54..+0x83
    char pad84[0xc];       // +0x84..+0x8f
    float f90[6];          // +0x90..+0xa4
    VerbTray();
};
namespace eastl {
class sp_vector_allocator_s005e_0930 {
  public:
     uint32_t mData[2];
     sp_vector_allocator_s005e_0930() {}
};
}
namespace eastl {
template <typename T>
class vector_s005e_0930 {
  public:
     T* mpBegin;                       // +0x0
     T* mpEnd;                         // +0x4
     T* mpCapacity;                    // +0x8
     sp_vector_allocator_s005e_0930 mAllocator;   // +0xc
     vector_s005e_0930() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
     unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
     T& operator[](unsigned int i) { return mpBegin[i]; }
     T* erase(T* first, T* last);  // 0x005c2170
};
}
template <typename T>
class AutoRefCount_s005e_0930 {
  public:
     T* mpObject;
     AutoRefCount_s005e_0930() : mpObject(0) {}
     AutoRefCount_s005e_0930(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
     AutoRefCount_s005e_0930(const AutoRefCount_s005e_0930& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
     ~AutoRefCount_s005e_0930() { if (mpObject) mpObject->Release(); }
     AutoRefCount_s005e_0930& operator=(T* pObject) {
         if (pObject != mpObject) {
             T* const pTemp = mpObject;
             if (pObject) pObject->AddRef();
             mpObject = pObject;
             if (pTemp) pTemp->Release();
         }
         return *this;
     }
     T** AsOutParam() {
         if (mpObject) {
             T* const pTemp = mpObject;
             mpObject = 0;
             pTemp->Release();
         }
         return &mpObject;
     }
     T* operator->() const { return mpObject; }
     operator T*() const { return mpObject; }
};
struct ColorRGBA {
    ColorRGBA(const ColorRGBA& c) : mR(c.mR), mG(c.mG), mB(c.mB), mA(c.mA) {}
    float mR, mG, mB, mA;
};
bool GetPropertyArrayKey(cPropertyList* list, uint32_t id, int* count, void** keys);  // 0x006a0ae0
extern "C" bool GetPropertyAsText(void* list, uint32_t id, void* out) throw(...);   // 0x006a1360
class IEditorWidget {
  public:
     virtual int AddRef();                                  // +0x00
     virtual int Release();                                 // +0x04
     virtual void w08();                                    // +0x08
     virtual void w0c();                                    // +0x0c
     virtual void w10();                                    // +0x10
     virtual void w14();                                    // +0x14
     virtual void w18();                                    // +0x18
     virtual void w1c();                                    // +0x1c
     virtual void w20();                                    // +0x20
     virtual void Update(uint32_t dt);                      // +0x24
     virtual void w28();                                    // +0x28
     virtual void w2c();                                    // +0x2c
     virtual IEditorWidget* GetWindow();                    // +0x30
     virtual void w34();                                    // +0x34
     virtual const Math::Rectangle_s005e_0930& GetArea();              // +0x38
     virtual void w3c();                                    // +0x3c
     virtual void w40();                                    // +0x40
     virtual void w44();                                    // +0x44
     virtual void w48();                                    // +0x48
     virtual void w4c();                                    // +0x4c
     virtual void w50();                                    // +0x50
     virtual void w54();                                    // +0x54
     virtual void w58();                                    // +0x58
     virtual void SetColor(uint32_t color);                 // +0x5c
     virtual void w60();                                    // +0x60
     virtual void w64();                                    // +0x64
     virtual void w68();                                    // +0x68
     virtual void SetArea(const Math::Rectangle_s005e_0930& area);     // +0x6c
     virtual void w70();                                    // +0x70
     virtual void w74();                                    // +0x74
     virtual void w78();                                    // +0x78
     virtual void SetEnabled(int flag, bool enabled);       // +0x7c
     void SetVerbIconList(void* list);                      // 0x005e8470
};
struct TrayData {
    char pad00[0x20];
    float mScale;        // +0x20
    char pad24[8];
    ColorRGBA mColor;    // +0x2c
};
class IVerbTray {
  public:
 virtual void t00();
 virtual void t04();
 virtual void t08();
 virtual void t0c();
 virtual void t10();
 virtual void t14();
 virtual void t18();
 virtual void t1c();
 virtual void t20();
 virtual void t24();
 virtual void t28();
 virtual void t2c();
     virtual IEditorWidget* GetWindow();                    // +0x30
     TrayData* GetData();                                   // 0x00a42730 (inlined getter)
     void SetVerbIconList(void* list);                      // 0x005e8470
     void SetMaxArea(const Math::Rectangle_s005e_0930& area);          // 0x005e63b0
};
struct ILegacyRef {
    virtual void l00();
    virtual void l04();
    virtual int Release();                                 // +0x08
};
class TrayPrimary {
  public:
     virtual int AddRef() = 0;                                  // +0x00
     virtual int Release() = 0;                                 // +0x04
     virtual void p08() = 0;                                    // +0x08
     virtual void* Cast(uint32_t type) = 0;                     // +0x0c
     virtual void p10() = 0;                                    // +0x10
     virtual void SetList(void* list);                      // +0x14
     virtual void Shutdown();                               // +0x18
     virtual void Update(uint32_t dt);                      // +0x1c
     virtual void p20() = 0;                                    // +0x20
     virtual void p24() = 0;                                    // +0x24
     virtual void Layout();                                 // +0x28
     virtual void p2c() = 0;                                    // +0x2c
};
class TrayRefCount {
  public:
     virtual void r00() = 0;                                    // +0x00
     virtual int AddRef() = 0;                                  // +0x04
     virtual int Release() = 0;                                 // +0x08
     virtual void r0c() = 0;                                    // +0x0c
     int mRefCount;
};
class TrayBase : public TrayPrimary, public TrayRefCount {
  public:
     ~TrayBase();                                           // 0x00605cb0
     eastl::vector_s005e_0930<IEditorWidget*> mVerbIcons;              // +0x0c
     AutoRefCount_s005e_0930<IEditorWidget> mWinParent;                // +0x20
     AutoRefCount_s005e_0930<IEditorWidget> mWinVerbTray;              // +0x24
     char mPad28[0x54 - 0x28];                              // +0x28..+0x53
};
class VehicleTray : public TrayBase {
  public:
     ~VehicleTray();                                        // 0x005e0d80
     void Update(uint32_t dt);                              // 0x005e0e80
     void SetList(void* list);                              // 0x005e1020
     virtual void Layout();                                 // 0x005e12c0
     void LayoutAbilities(IEditorWidget* window, int flag); // 0x005e0930

     AutoRefCount_s005e_0930<ILegacyRef> m54;                          // +0x54
     AutoRefCount_s005e_0930<IEditorWidget> m58;                       // +0x58
     AutoRefCount_s005e_0930<IEditorWidget> m5c;                       // +0x5c
     AutoRefCount_s005e_0930<IEditorWidget> m60;                       // +0x60
     AutoRefCount_s005e_0930<IEditorWidget> m64;                       // +0x64
     AutoRefCount_s005e_0930<IEditorWidget> m68;                       // +0x68
     AutoRefCount_s005e_0930<IEditorWidget> m6c;                       // +0x6c
     AutoRefCount_s005e_0930<IEditorWidget> m70;                       // +0x70
     AutoRefCount_s005e_0930<IEditorWidget> m74;                       // +0x74
     AutoRefCount_s005e_0930<IEditorWidget> m78;                       // +0x78
     AutoRefCount_s005e_0930<IEditorWidget> m7c;                       // +0x7c
     AutoRefCount_s005e_0930<IEditorWidget> m80;                       // +0x80
     IVerbTray* m84;                                        // +0x84
     IVerbTray* m88;                                        // +0x88
     IVerbTray* m8c;                                        // +0x8c
     float m90;                                             // +0x90
     float m94;                                             // +0x94
     float m98;                                             // +0x98
     float m9c;                                             // +0x9c
     float ma0;                                             // +0xa0
     float ma4;                                             // +0xa4
     Math::Rectangle_s005e_0930 mMaxArea;                              // +0xa8
     Math::Rectangle_s005e_0930 mGutters;                              // +0xb8
};
struct ResourceKey {
    uint32_t instanceID;   // +0x00
    uint32_t typeID;       // +0x04
    uint32_t groupID;      // +0x08
};
class IResource {
  public:
     virtual int AddRef();                  // +0x00
     virtual int Release();                 // +0x04
     virtual void r08();                    // +0x08
     virtual void* Cast(uint32_t type);     // +0x0c
};
namespace EA {
namespace ResourceMan {
EA::ResourceMan::Manager* GetManager();            // 0x0067dcd0
}
}
struct AbilityRecord {
    char pad00[0x18];
    float m18;             // +0x18
    char pad1c[8];         // +0x1c..+0x23
    uint32_t m24;          // +0x24
    char pad28[0x2c];      // +0x28..+0x53
    cString m54;           // +0x54
    char pad68[0x28];      // +0x68..+0x8f
    uint32_t m90;          // +0x90
    char pad94[0x20];      // +0x94..+0xb3
    ResourceKey mb4;       // +0xb4
};
void ApplyOwnerEntries(void** entries, void* owner);                               // 0x00433210
extern "C" void BuildVerbIcons(void* entries, void* out, void* resource) throw(...);  // 0x004e7610
class AbilityLayoutData {
  public:
                             // 0x005e04d0
     void LayoutAbilities(IEditorWidget* window, bool alt);  // 0x005e0930

     ResourceKey mVehicleKey;              // +0x0c
     ResourceKey mTypeKey;                 // +0x18
     ResourceKey mLineKey;                 // +0x24
     ResourceKey mRowKey;                  // +0x30
     eastl::vector_s005e_0930<void*> mPages;          // +0x3c
     char mPad4c[8];                       // +0x4c..+0x53
     uint32_t mAbilityPropId;              // +0x54
};
// ---- items moved from _at_005e0000.cpp (slice s005e0930) end

// ---- items moved from _at_005e0000.cpp (slice s005e16c0) begin
namespace EA {
namespace ResourceMan {
struct Key_s005e_16c0 {
    unsigned int mType;
    unsigned int mGroup;
    unsigned int mInstance;
};
}
}
namespace EA {
namespace UTFWin {
class IWindow_s005e_16c0 {
  public:
     virtual int AddRef();                       // +0x00
     virtual int Release();                      // +0x04
     PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
     virtual void SetPage(IWindow_s005e_16c0* page, int b); // +0x28
     PV(11) PV(12) PV(13)
     virtual const float* GetArea();             // +0x38
     PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26)
     virtual void SetArea(const float* r);       // +0x6c
     PV(28) PV(29) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39)
     PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46) PV(47) PV(48) PV(49) PV(50) PV(51)
     PV(52) PV(53) PV(54) PV(55) PV(56) PV(57) PV(58) PV(59)
     virtual IWindow_s005e_16c0* FindChild(unsigned int id, int b);   // +0xf0
};
}
}
namespace EA {
namespace UTFWin {
class IRefCounted2 {
  public:
     virtual int AddRef();                       // +0x00
     virtual void _s1();                         // +0x04
     virtual int Release();                      // +0x08
};
}
}
template <typename T>
class AutoRefCount_s005e_16c0 {
  public:
     T* mpObject;
     AutoRefCount_s005e_16c0() : mpObject(0) {}
     ~AutoRefCount_s005e_16c0() { if (mpObject) mpObject->Release(); }
     T* operator->() const { return mpObject; }
     AutoRefCount_s005e_16c0& operator=(T* pObject) {
         if (pObject != mpObject) {
             T* const pTemp = mpObject;
             if (pObject) pObject->AddRef();
             mpObject = pObject;
             if (pTemp) pTemp->Release();
         }
         return *this;
     }
};
namespace SP {
struct cVerbIconMiddleInterpolationValue_s005e_16c0 {    // 0x20 bytes
    float mEndValue;         // +0x00
    float mMiddleValue;      // +0x04
    float mCurrentValue;     // +0x08
    float mElapsedTime;      // +0x0c
    float mInitialValue;     // +0x10
    float mMiddleStart;      // +0x14
    float mMiddleEnd;        // +0x18
    float mDuration;         // +0x1c
    void Update(float dt);                   // @ 0x005e1e90
};
}
namespace SP {
struct cVerbIconLinearInterpolationValue_s005e_16c0 {    // 0x14 bytes
    float mTargetValue;      // +0x00
    float mCurrentValue;     // +0x04
    float mElapsedTime;      // +0x08
    float mInitialValue;     // +0x0c
    float mDuration;         // +0x10
};
}
namespace SP {
struct cVerbIconOscillatingAlpha_s005e_16c0 {            // 0x18 bytes
    float mTargetValue;      // +0x00
    float mCurrentValue;     // +0x04
    float mElapsedTime;      // +0x08
    float mDuration;         // +0x0c
    float mSpeed;            // +0x10
    unsigned int mColor;     // +0x14
};
}
namespace EA {
namespace Trace {
class ITracerBase {
  public:
     ~ITracerBase() {}
     PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
};
}
}
namespace Simulator {
class cContentValidationSummarizer {
  public:
     ~cContentValidationSummarizer() {}
     virtual void v0();
     virtual void v1();
     int mRefCount;          // +0x08
};
}
namespace SP {
class __declspec(novtable) cSPUILayout_s005e_16c0 : public ::cSPUILayout {
 public:
  __forceinline cSPUILayout_s005e_16c0() {}
  __forceinline bool Init(const EA::ResourceMan::Key_s005e_16c0& key, bool visible, uint32_t parentID) { return ::cSPUILayout::Init((const ::EA::ResourceMan::Key&)key, visible, parentID); }
  __forceinline EA::UTFWin::IWindow_s005e_16c0* FindWindowByID(uint32_t id, bool recursive) { return (EA::UTFWin::IWindow_s005e_16c0*)::cSPUILayout::FindWindowByID(id, recursive); }
  __forceinline bool SetParentWin(EA::UTFWin::IWindow_s005e_16c0* p, bool b, unsigned int n) { return ::cSPUILayout::SetParentWin((::EA::UTFWin::IWindow*)p, b, n); }
};
}
namespace SP {
class cSPEditorVerbIconTray_s005e_5d40 : public EA::UTFWin::IWindow_s005e_16c0 {
  public:
     float GetHeight();                                                    // 0x005e6390
};
}
namespace SP {
class cSPEditorVerbIcon_s005e_16c0
     : public EA::Trace::ITracerBase, public Simulator::cContentValidationSummarizer {
  public:
     // ---- virtuals (slot 9 == +0x24, slot 18 == +0x48) ----
     virtual void LayoutInit(EA::ResourceMan::Key_s005e_16c0 key, int a, int b) = 0;  // +0x24, 0x005e2470 is its implementation
     virtual void Slot10();                                                // +0x28
     virtual void Slot11();
     virtual void Slot12();
     virtual void SetLevel(float level) = 0;                               // +0x34, 0x005e2ec0 is its implementation
     virtual void Slot14();
     virtual void Slot15();
     virtual void Slot16();
     virtual void Slot17();
     virtual void SetVerbID(unsigned int id);                              // +0x48

     // ---- members ----
     AutoRefCount_s005e_16c0<EA::UTFWin::IRefCounted2> mWin0c;    // +0x0c
     AutoRefCount_s005e_16c0<EA::UTFWin::IWindow_s005e_16c0> mWinRoot;  // +0x10
     AutoRefCount_s005e_16c0<EA::UTFWin::IWindow_s005e_16c0> mWinIcon;  // +0x14
     AutoRefCount_s005e_16c0<EA::UTFWin::IWindow_s005e_16c0> mWinLevel; // +0x18
     AutoRefCount_s005e_16c0<EA::UTFWin::IWindow_s005e_16c0> mWinHighlight;      // +0x1c
     AutoRefCount_s005e_16c0<EA::UTFWin::IWindow_s005e_16c0> mWinShortcutText;   // +0x20
     AutoRefCount_s005e_16c0<EA::UTFWin::IWindow_s005e_16c0> mWin24;             // +0x24
     AutoRefCount_s005e_16c0<EA::UTFWin::IWindow_s005e_16c0> mWinFlashingGlow;   // +0x28
     AutoRefCount_s005e_16c0<EA::UTFWin::IWindow_s005e_16c0> mWinChargeDial;     // +0x2c
     AutoRefCount_s005e_16c0<EA::UTFWin::IWindow_s005e_16c0> mWinLevelPips[5];   // +0x30 .. +0x44
     AutoRefCount_s005e_16c0<EA::UTFWin::IWindow_s005e_16c0> mWin44;             // +0x44
     unsigned int mPad48[3];                      // +0x48
     unsigned int mPad54[3];                      // +0x54
     unsigned int mUnk60;                         // +0x60
     int mState;                                  // +0x64
     unsigned char mB68;                          // +0x68
     unsigned char mB69;
     unsigned char mB6a;
     unsigned char mB6b;
     unsigned char mB6c;
     unsigned char mB6d;
     unsigned char mB6e;
     unsigned char mB6f;
     unsigned char mB70;
     unsigned char mB71;
     unsigned char mB72;
     unsigned char mB73;
     unsigned char mPad74[0x1c];                  // +0x74 .. +0x8f
     float mF90;                                  // +0x90
     float mF94;                                  // +0x94
     cVerbIconLinearInterpolationValue_s005e_16c0 mCharge;   // +0x98
     cVerbIconInterpolationValue_s005e_16c0 mScaleX;         // +0xac
     cVerbIconInterpolationValue_s005e_16c0 mScaleY;         // +0xc8
     cVerbIconLinearInterpolationValue_s005e_16c0 mLevel;    // +0xe4
     cVerbIconInterpolationValue_s005e_16c0 mUpgradeScale;   // +0xf8
     cVerbIconMiddleInterpolationValue_s005e_16c0 mUpgradeHighlightFade;   // +0x114
     cVerbIconMiddleInterpolationValue_s005e_16c0 mIconAlpha;              // +0x134
     float mF154;                                 // +0x154
     cVerbIconOscillatingAlpha_s005e_16c0 mFlashAlpha;       // +0x158
     AutoRefCount_s005e_16c0<EA::UTFWin::IWindow_s005e_16c0> mIconData; // +0x170
     AutoRefCount_s005e_16c0<EA::UTFWin::IWindow_s005e_16c0> mRollover; // +0x174
     unsigned int mBaseTextColor;                 // +0x178
     AutoRefCount_s005e_16c0<EA::UTFWin::IWindow_s005e_16c0> mCollectionID;   // +0x17c
     float mAspectRatio;                          // +0x180

     cSPEditorVerbIcon_s005e_16c0();
     ~cSPEditorVerbIcon_s005e_16c0();
     void SetFlag(char b);                        // @ 0x005e1fa0
     void Reset(int verbId, char b, char c);      // @ 0x005e23b0
     void SetIcon(EA::UTFWin::IWindow_s005e_16c0* p, EA::ResourceMan::Key_s005e_16c0 key, int a, int b);  // @ 0x005e1b70
};
}
namespace SP {
class cSPPalettePage_s005e_16c0 : public cSPEditorVerbIconTray_s005e_5d40 {
  public:
};
}
namespace SP {
class cSPVerbTrayCollection_s005e_16c0 {
  public:
     __forceinline void InitTraysBase(EA::ResourceMan::Key_s005e_16c0 key, const void* p, int n) { ((::SP::BaseB*)this)->::SP::BaseB::InitTrays(*(::ResourceKey*)&key, (const ::ResourceKey*)p, n); }
     cSPPalettePage_s005e_16c0* GetPage(int index);                                   // 0x005c1ce0
     void InitTrays(EA::ResourceMan::Key_s005e_16c0 key, const void* p, int n);       // @ 0x005e16c0

     unsigned char mPad00[0x20];                 // +0x00 .. +0x1f
     AutoRefCount_s005e_16c0<EA::UTFWin::IWindow_s005e_16c0> mWin20;   // +0x20
     unsigned char mPad24[0x30];                 // +0x24 .. +0x53
     AutoRefCount_s005e_16c0<cSPUILayout_s005e_16c0> mLayout;          // +0x54
     AutoRefCount_s005e_16c0<EA::UTFWin::IWindow_s005e_16c0> mWin58;   // +0x58
     AutoRefCount_s005e_16c0<EA::UTFWin::IWindow_s005e_16c0> mWin5c;   // +0x5c
     AutoRefCount_s005e_16c0<EA::UTFWin::IWindow_s005e_16c0> mWin60;   // +0x60
     AutoRefCount_s005e_16c0<EA::UTFWin::IWindow_s005e_16c0> mWin64;   // +0x64
     AutoRefCount_s005e_16c0<EA::UTFWin::IWindow_s005e_16c0> mWin68;   // +0x68
     AutoRefCount_s005e_16c0<EA::UTFWin::IWindow_s005e_16c0> mWin6c;   // +0x6c
     AutoRefCount_s005e_16c0<EA::UTFWin::IWindow_s005e_16c0> mWin70;   // +0x70
     AutoRefCount_s005e_16c0<EA::UTFWin::IWindow_s005e_16c0> mWin74;   // +0x74
     AutoRefCount_s005e_16c0<EA::UTFWin::IWindow_s005e_16c0> mWin78;   // +0x78
     AutoRefCount_s005e_16c0<EA::UTFWin::IWindow_s005e_16c0> mWin7c;   // +0x7c
     AutoRefCount_s005e_16c0<EA::UTFWin::IWindow_s005e_16c0> mWin80;   // +0x80
     AutoRefCount_s005e_16c0<cSPPalettePage_s005e_16c0> mPage84;       // +0x84
     AutoRefCount_s005e_16c0<cSPPalettePage_s005e_16c0> mPage88;       // +0x88
     AutoRefCount_s005e_16c0<cSPPalettePage_s005e_16c0> mPage8c;       // +0x8c
     unsigned char mPad90[0x18];                 // +0x90 .. +0xa7
     float mHeight;                              // +0xa8
     float mArea[4];                             // +0xac .. +0xb8
};
}
namespace SP {
class cPropertyManager_s005e_16c0 {
  public:
     PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
     virtual void GetProperty(int a, int b, void* out);      // +0x2c
};
}
namespace SP {
__forceinline cPropertyManager_s005e_16c0* PropertyManager_s005e_16c0() { return (cPropertyManager_s005e_16c0*)::SP::PropertyManager(); }
}
namespace SP {
extern "C" void GetPropertyAsKey_006a1250(void* property, unsigned int id, EA::ResourceMan::Key_s005e_16c0* out) throw(...);   // 0x006a1250
}
namespace SP {
}
// ---- items moved from _at_005e0000.cpp (slice s005e16c0) end

// @ 0x005e04d0
__declspec(noinline) float SP::AbilityLayoutData::LayoutLine(IWindow* window, const Key* key, float startY, uint32_t value, const Key* subKey, ::SP::cString* text, float number)
{
  AutoRefCount<cSPUILayout> dialog(static_cast<cSPUILayout*>(new ("Editor", 0, 0, 0, 0) ::cSPUILayout()));

  dialog->Init(*key, true, 0x5b598fa);
  dialog->SetParentWin(window, true, 0x5b598fa);

  IWindow* row = dialog->FindWindowByID(0x4c01bd5, true);
  UIRectangle area = row->GetArea();
  float height = area.y2 - area.y1;
  const UIRectangle& windowArea = window->GetArea();
  float width = windowArea.x2 - windowArea.x1;
  row->SetSize(width, height);

  if (value != 0) {
    IWindow* holder = dialog->FindWindowByID(0x4c01bbe, true);
    AutoRefCount<IWindow> subWindow;
    if (subKey->mInstance != 0) {
      cSPUILayout sub;
      sub.Init(*subKey, true, 0x5b598fa);
      subWindow = sub.FindWindowByID(0x902d3163, true);
    }
    if (subWindow) {
      holder->AddWindow(subWindow);
      UIRectangle pollArea = holder->GetArea();
      float w = pollArea.x2 - pollArea.x1;
      float h = pollArea.y2 - pollArea.y1;
      pollArea.x1 = 0.0f;
      pollArea.y1 = 0.0f;
      pollArea.x2 = w;
      pollArea.y2 = h;
      Pollinator(subWindow, &pollArea);
      IWindow* button = subWindow->FindWindowByID(0x6283c92, false);
      if (!button) button = subWindow->FindWindowByID(0x4976e19, false);
      if (button) {
        button->SetFlag(0x10, true);
        void* image = GetImageFromLayout(value);
        SetWindowIconImage((UIWindowInterface *)button, (int)image, 0);
      }
    } else if (holder) {
      void* image = GetImageFromLayout(value);
      SetWindowDrawableImage((UIWindowInterface *)holder, image, 0);
    }
  }

  IWindow* textWindow = dialog->FindWindowByID(0x4c01bc4, true);
  if (textWindow) {
    UIRectangle savedArea = textWindow->GetArea();
    textWindow->SetText(text->c_str());
    IWindow* inner = textWindow->Cast(0xf15f4bd);
    inner->SetVisible(true);
    UIRectangle& newArea = textWindow->GetArea();
    float delta = (newArea.y2 - newArea.y1) - (savedArea.y2 - savedArea.y1);
    if (delta < 0.0f) {
      textWindow->SetLayoutArea(savedArea);
      delta = 0.0f;
    }
    height += delta;
  }

  IWindow* numberWindow = dialog->FindWindowByID(0x4c01bca, true);
  if (numberWindow) {
    if (number != -1.0f) {
      cWStr str;
      ((::eastl::basic_string<wchar_t, ::eastl::allocator>*)&str)->sprintf(L"%d", (int)number);
      numberWindow->SetText(str.mpBegin);
    } else {
      numberWindow->SetText(L"");
    }
  }

  area.x1 = 0.0f;
  area.x2 = width;
  area.y1 = startY;
  area.y2 = startY + height;
  row->SetLayoutArea(area);

  mPages.push_back(dialog);
  return height;
}

// @ 0x005e0930
void AbilityLayoutData::LayoutAbilities(IEditorWidget* window, bool alt)
{
    struct LayoutSelf {
        char pad00[0x0c];
        ResourceKey mVehicleKey;            // +0x0c
        ResourceKey mTypeKey;               // +0x18
        ResourceKey mLineKey;               // +0x24
        ResourceKey mRowKey;                // +0x30
        SP::vector<AutoRefCount<SP::cSPUILayout> > mPages; // +0x3c
        char pad48[0x54 - 0x48];
        uint32_t mAbilityPropId;            // +0x54
    };

    (void)alt;
    LayoutSelf* self = (LayoutSelf*)this;
    float total = 0.0f;

    SP::vector<AutoRefCount<SP::cSPUILayout> >& pages = self->mPages;
    pages.erase(pages.begin(), pages.end());

    AutoRefCount_s005e_0930<cPropertyList> typeList;
    ::SP::PropertyManager()->GetPropertyList(self->mTypeKey.instanceID, self->mTypeKey.groupID,
                                       typeList.AsOutParam());

    pages.erase(pages.begin(), pages.end());

    int count = 0;
    void* keys;
    if (GetPropertyArrayKey(typeList, self->mAbilityPropId, &count, &keys)) {
        for (int i = 0; i < count; i++) {
            AutoRefCount_s005e_0930<cPropertyList> abilityList;
            if (::SP::PropertyManager()->GetPropertyList(((const ResourceKey*)keys)[i].instanceID, 0x1b68db4,
                                                   abilityList.AsOutParam())) {
                uint32_t subKey = 0;
                if (abilityList->HasProperty(0x626efe0))
                    SP::GetPropertyAsKeyInstance(abilityList, 0x626efe0, &subKey);
                cString text;
                GetPropertyAsText(abilityList, 0x1b7c544, &text);
                ResourceKey nullKey = { 0, 0, 0 };
                total += ((::SP::AbilityLayoutData*)this)->LayoutLine((::SP::IWindow*)window, (const ::SP::Key*)&self->mLineKey, total, subKey, (const ::SP::Key*)&nullKey, &text, -1.0f);
            }
        }
    }

    AutoRefCount_s005e_0930<IResource> resource;
    EA::ResourceMan::Manager* manager = EA::ResourceMan::GetManager();
    IResource* owner = 0;
    if (self->mVehicleKey.instanceID &&
        manager->GetResource(*(const EA::ResourceMan::Key*)&self->mVehicleKey, (EA::ResourceMan::Resource **)resource.AsOutParam(), 0, 0, 0, 0)) {
        if (resource) {
            IResource* p = (IResource*)resource->Cast(0x3c609f8);
            if (p) {
                p->AddRef();
                owner = p;
            }
        }
        void* entries[5];
        entries[0] = 0;
        entries[1] = 0;
        entries[2] = 0;
        m00432f10::ApplyOwnerEntries((m00432f10::Owner *)owner, (m00432f10::WeightVector *)entries);
        IResource** records[5];
        records[0] = 0;
        records[1] = 0;
        records[2] = 0;
        BuildVerbIcons(entries, records, *(void**)((char*)owner + 0x18));
        unsigned int n = (unsigned int)(records[1] - records[0]);
        for (unsigned int i = 0; i < n; i++) {
            AbilityRecord* record = (AbilityRecord*)records[0][i];
            if (record && record->m24 != 0x66904205)
                total += ((::SP::AbilityLayoutData*)this)->LayoutLine((::SP::IWindow*)window, (const ::SP::Key*)&self->mRowKey, total, record->m90, (const ::SP::Key*)&record->mb4,
                                    &record->m54, record->m18);
            n = (unsigned int)(records[1] - records[0]);
        }
        IResource** last = records[1];
        IResource** first = records[0];
        for (; first < last; ++first) {
            if (*first)
                (*first)->Release();
        }
        if (records[0] && ((int*)records[0])[-1] != 0)
            operator delete[](records[0]);
        if (entries[0] && ((int*)entries[0])[-1] != 0)
            operator delete[](entries[0]);
    } else {
        owner = 0;
    }

    Math::Rectangle_s005e_0930 area = window->GetArea();
    area.y2 = area.y1 + total;
    window->SetArea(area);
    if (owner)
        owner->Release();
}

// @ 0x005e0cf0
VerbTray::VerbTray()
{
    f90[0] = 0.0f; f90[1] = 0.0f; f90[2] = 0.0f;
    f90[3] = 0.0f; f90[4] = 0.0f; f90[5] = 0.0f;
}

// @ 0x005e0d80
VehicleTray::~VehicleTray()
{
}

// @ 0x005e0e50
void CShut::Shutdown()
{
    ShutdownTrays();
    if (m54) {
        m54->Shutdown(1);
        cSPUILayout* p = m54;
        if (p) {
            m54 = 0;
            p->Release();
        }
    }
}

// @ 0x005e0e80
void VehicleTray::Update(uint32_t dt)
{
    float seconds = (float)dt * 0.001f;
    int count = (int)mVerbIcons.size();
    for (int i = 0; i < count; i++)
        mVerbIcons[i]->Update(dt);

    if (m9c != m90) {
        float value = (m9c - m90) * seconds * 6.5f + m90;
        m90 = value;
        if (fabsf(value - m9c) < 0.001f)
            m90 = m9c;
    }
    if (ma0 != m94) {
        float value = (ma0 - m94) * seconds * 6.5f + m94;
        m94 = value;
        if (fabsf(value - ma0) < 0.001f)
            m94 = ma0;
    }
    if (ma4 != m98) {
        float value = (ma4 - m98) * seconds * 6.5f + m98;
        m98 = value;
        if (fabsf(value - ma4) < 0.001f)
            m98 = ma4;
    }
    Layout();
}

// @ 0x005e1020
void VehicleTray::SetList(void* list)
{
    if (list) {
        int count = (int)mVerbIcons.size();
        for (int i = 0; i < count; i++)
            mVerbIcons[i]->SetVerbIconList(list);

        if (m84->GetData() && m88->GetData() && m8c->GetData()) {
            m9c = m84->GetData()->mScale * 0.01f;
            ma0 = m88->GetData()->mScale * 0.01f;
            ma4 = m8c->GetData()->mScale * 0.01f;

            bool enabled0 = m84->GetData()->mScale == kRealZero;
            bool enabled1 = m88->GetData()->mScale == kRealZero;
            bool enabled2 = m8c->GetData()->mScale == kRealZero;

            ColorRGBA color0 = m84->GetData()->mColor;
            ColorRGBA color1 = m88->GetData()->mColor;
            ColorRGBA color2 = m8c->GetData()->mColor;

            m6c->SetColor(::ColorRGBAToU32((const float*)&color0));
            m70->SetColor(::ColorRGBAToU32((const float*)&color1));
            m74->SetColor(::ColorRGBAToU32((const float*)&color2));
            m78->SetEnabled(1, enabled0);
            m7c->SetEnabled(1, enabled1);
            m80->SetEnabled(1, enabled2);
        }
        Layout();
    }
}

struct il2c_fr0_s005e12c0 {
    int v_l64[3];
    float v_l52;
    int v_l48[4];
    int v_l32[4];
    int v_l16[4];
};
struct il2c_vc0_s005e12c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc1_s005e12c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26();
    virtual void s27(int);
};
struct il2c_vc2_s005e12c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc3_s005e12c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26();
    virtual void s27(int);
};
struct il2c_vc4_s005e12c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc5_s005e12c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26();
    virtual void s27(int);
};
struct il2c_vc6_s005e12c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12();
};
struct il2c_vc7_s005e12c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc8_s005e12c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12();
};
struct il2c_vc9_s005e12c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc10_s005e12c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12();
};
struct il2c_vc11_s005e12c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct C_005e63b0_s005e12c0 { int FUN_005e63b0(unsigned int); };
struct il2c_Vf_s005e12c0 { float x, y, z, w; };
// @ 0x005e12c0
void VehicleTray::Layout()
{
    il2c_Vf_s005e12c0 il2c_v0;
    il2c_fr0_s005e12c0 fr0;
    int t1002 = (int)this;
    float t1003 = *(float*)((char*)t1002 + 168);
    float t1011 = (*(float*)((char*)t1002 + 184) - *(float*)((char*)t1002 + 176)) - (t1003 * (float)(3.0f));
    il2c_v0.x = (float)((m98 * t1011) + t1003);
    il2c_v0.w = (float)((m90 * t1011) + t1003);
    il2c_v0.z = (float)((m94 * t1011) + t1003);
    il2c_v0.y = *(float*)((char*)t1002 + 180);
    int t1023 = (int)((il2c_vc0_s005e12c0*)*(int*)((char*)t1002 + 104))->s14();
    (*(float*)&fr0.v_l64[0]) = *(float*)t1023;
    (*(float*)&fr0.v_l64[1]) = *(float*)((char*)t1023 + 4);
    (*(float*)&fr0.v_l64[2]) = *(float*)((char*)t1023 + 8);
    float t1030 = *(float*)((char*)t1023 + 12);
    fr0.v_l52 = (float)t1030;
    (*(float*)&fr0.v_l64[1]) = (float)(t1030 - il2c_v0.x);
    ((il2c_vc1_s005e12c0*)*(int*)((char*)t1002 + 104))->s27(((int)&fr0.v_l64));
    int t1041 = (int)((il2c_vc2_s005e12c0*)*(int*)((char*)t1002 + 100))->s14();
    (*(float*)&fr0.v_l32[0]) = *(float*)t1041;
    (*(float*)&fr0.v_l32[1]) = *(float*)((char*)t1041 + 4);
    (*(float*)&fr0.v_l32[2]) = *(float*)((char*)t1041 + 8);
    float t1048 = *(float*)((char*)t1041 + 12);
    (*(float*)&fr0.v_l32[3]) = (float)t1048;
    (*(float*)&fr0.v_l32[1]) = (float)((t1048 - il2c_v0.x) - il2c_v0.z);
    ((il2c_vc3_s005e12c0*)*(int*)((char*)t1002 + 100))->s27(((int)&fr0.v_l32));
    int t1060 = (int)((il2c_vc4_s005e12c0*)*(int*)((char*)t1002 + 96))->s14();
    (*(float*)&fr0.v_l16[0]) = *(float*)t1060;
    (*(float*)&fr0.v_l16[1]) = *(float*)((char*)t1060 + 4);
    (*(float*)&fr0.v_l16[2]) = *(float*)((char*)t1060 + 8);
    float t1067 = *(float*)((char*)t1060 + 12);
    (*(float*)&fr0.v_l16[3]) = (float)t1067;
    (*(float*)&fr0.v_l16[1]) = (float)(((t1067 - il2c_v0.x) - il2c_v0.z) - il2c_v0.w);
    ((il2c_vc5_s005e12c0*)*(int*)((char*)t1002 + 96))->s27(((int)&fr0.v_l16));
    int t1077 = *(int*)&m84;
    il2c_v0.z = (float)(*(float*)&fr0.v_l16[1]);
    il2c_v0.w = (float)(*(float*)&fr0.v_l32[1]);
    int t1089 = (int)((il2c_vc7_s005e12c0*)((int)((il2c_vc6_s005e12c0*)t1077)->s12()))->s14();
    float t1092 = *(float*)t1089;
    float t1093 = il2c_v0.z;
    (*(float*)&fr0.v_l48[0]) = (float)t1092;
    float t1094 = *(float*)((char*)t1089 + 4);
    (*(float*)&fr0.v_l48[1]) = (float)t1094;
    float t1095 = *(float*)((char*)t1089 + 8);
    (*(float*)&fr0.v_l48[2]) = (float)t1095;
    float t1098 = (float)(0.5f);
    float t1099 = *(float*)((char*)t1089 + 12) - t1094;
    float t1100 = (t1095 - t1092);
    float t1107 = (((il2c_v0.w - t1093) * t1098) + t1093) - (t1099 * t1098);
    (*(float*)&fr0.v_l48[1]) = (float)t1107;
    (*(float*)&fr0.v_l48[3]) = (float)(t1107 + t1099);
    float t1112 = il2c_v0.y - (t1100 * t1098);
    (*(float*)&fr0.v_l48[0]) = (float)t1112;
    (*(float*)&fr0.v_l48[2]) = (float)(t1112 + t1100);
    ((C_005e63b0_s005e12c0*)t1077)->FUN_005e63b0((unsigned int)((int)&fr0.v_l48));
    int t1119 = *(int*)&m88;
    il2c_v0.z = (float)(*(float*)&fr0.v_l32[1]);
    il2c_v0.w = (float)(*(float*)&fr0.v_l64[1]);
    int t1131 = (int)((il2c_vc9_s005e12c0*)((int)((il2c_vc8_s005e12c0*)t1119)->s12()))->s14();
    float t1134 = *(float*)t1131;
    float t1135 = il2c_v0.z;
    (*(float*)&fr0.v_l48[0]) = (float)t1134;
    float t1136 = *(float*)((char*)t1131 + 4);
    (*(float*)&fr0.v_l48[1]) = (float)t1136;
    float t1137 = *(float*)((char*)t1131 + 8);
    (*(float*)&fr0.v_l48[2]) = (float)t1137;
    float t1140 = (float)(0.5f);
    float t1141 = *(float*)((char*)t1131 + 12) - t1136;
    float t1142 = (t1137 - t1134);
    float t1149 = (((il2c_v0.w - t1135) * t1140) + t1135) - (t1141 * t1140);
    (*(float*)&fr0.v_l48[1]) = (float)t1149;
    (*(float*)&fr0.v_l48[3]) = (float)(t1149 + t1141);
    float t1154 = il2c_v0.y - (t1142 * t1140);
    (*(float*)&fr0.v_l48[0]) = (float)t1154;
    (*(float*)&fr0.v_l48[2]) = (float)(t1154 + t1142);
    ((C_005e63b0_s005e12c0*)t1119)->FUN_005e63b0((unsigned int)((int)&fr0.v_l48));
    int t1161 = *(int*)&m8c;
    il2c_v0.z = (float)(*(float*)&fr0.v_l64[1]);
    il2c_v0.w = (float)fr0.v_l52;
    int t1173 = (int)((il2c_vc11_s005e12c0*)((int)((il2c_vc10_s005e12c0*)t1161)->s12()))->s14();
    float t1176 = *(float*)t1173;
    float t1177 = il2c_v0.z;
    (*(float*)&fr0.v_l48[0]) = (float)t1176;
    float t1178 = *(float*)((char*)t1173 + 4);
    (*(float*)&fr0.v_l48[1]) = (float)t1178;
    float t1179 = *(float*)((char*)t1173 + 8);
    (*(float*)&fr0.v_l48[2]) = (float)t1179;
    float t1182 = (float)(0.5f);
    float t1183 = *(float*)((char*)t1173 + 12) - t1178;
    float t1184 = (t1179 - t1176);
    float t1191 = (((il2c_v0.w - t1177) * t1182) + t1177) - (t1183 * t1182);
    (*(float*)&fr0.v_l48[1]) = (float)t1191;
    (*(float*)&fr0.v_l48[3]) = (float)(t1191 + t1183);
    float t1196 = il2c_v0.y - (t1184 * t1182);
    (*(float*)&fr0.v_l48[0]) = (float)t1196;
    (*(float*)&fr0.v_l48[2]) = (float)(t1196 + t1184);
    ((C_005e63b0_s005e12c0*)t1161)->FUN_005e63b0((unsigned int)((int)&fr0.v_l48));
}

// @ 0x005e16c0
void SP::cSPVerbTrayCollection_s005e_16c0::InitTrays(EA::ResourceMan::Key_s005e_16c0 key, const void* p, int n)
{
    InitTraysBase(key, p, n);

    void* temp = 0;
    cPropertyManager_s005e_16c0* pm = PropertyManager_s005e_16c0();
    pm->GetProperty(key.mType, key.mInstance, &temp);

    EA::ResourceMan::Key_s005e_16c0 layoutKey;
    GetPropertyAsKey_006a1250(temp, 0x6309cac, &layoutKey);
    layoutKey.mGroup = 0x510a95b;
    layoutKey.mInstance = 0x40464100;

    void* mem = operator new[](0x18, kEditorAllocName, 0, (unsigned int)0, (const char*)0, 0);
    if (mem != 0)
        mLayout = static_cast<cSPUILayout_s005e_16c0*>(::new (mem) ::cSPUILayout());
    else
        mLayout = 0;

    mLayout->Init(layoutKey, true, 0x5b598fa);
    mLayout->SetParentWin(mWin20.mpObject, true, 0x5b598fa);

    mWin58 = mLayout->FindWindowByID(0x6309146, true);
    mWin5c = mLayout->FindWindowByID(0x6309b56, true);
    mWin60 = mLayout->FindWindowByID(0x63090b9, true);
    mWin64 = mLayout->FindWindowByID(0x63090db, true);
    mWin68 = mLayout->FindWindowByID(0x63090ef, true);
    mWin6c = mLayout->FindWindowByID(0x6381b56, true);
    mWin70 = mLayout->FindWindowByID(0x6381b57, true);
    mWin74 = mLayout->FindWindowByID(0x6381b58, true);
    mWin78 = mLayout->FindWindowByID(0x6381d5d, true);
    mWin7c = mLayout->FindWindowByID(0x6381d5e, true);
    mWin80 = mLayout->FindWindowByID(0x6381d5f, true);

    const float* area = mWin60.mpObject->GetArea();
    mArea[0] = area[0];
    mArea[1] = area[1];
    mArea[2] = area[2];
    mArea[3] = area[3];

    const float* a20 = mWin20.mpObject->GetArea();
    float x20 = a20[0];
    float x2_20 = a20[2];
    const float* a58 = mWin58.mpObject->GetArea();
    float r[4];
    r[0] = a58[2] - a58[0];
    r[1] = 0.0f;
    r[2] = x2_20 - x20;
    r[3] = a58[3] - a58[1];
    r[0] = r[2] - r[0];
    mWin58.mpObject->SetArea(r);

    mPage84 = (cSPPalettePage_s005e_16c0*)0;
    cSPPalettePage_s005e_16c0* page0 = GetPage(0);
    mWin5c.mpObject->SetPage(page0, 0);
    mPage84 = GetPage(1);
    mWin58.mpObject->SetPage(mPage84.mpObject, 0);
    mPage88 = GetPage(2);
    mWin58.mpObject->SetPage(mPage88.mpObject, 0);
    mPage8c = GetPage(3);
    mWin58.mpObject->SetPage(mPage8c.mpObject, 0);

    mHeight = mPage84.mpObject->GetHeight() - 10.0f;

    if (temp != 0)
        ((EA::UTFWin::IWindow_s005e_16c0*)temp)->Release();
}

// @ 0x005e1b70
namespace SP {
void SP::cSPEditorVerbIcon_s005e_16c0::SetIcon(EA::UTFWin::IWindow_s005e_16c0* p, EA::ResourceMan::Key_s005e_16c0 key, int a, int b)
{
    mWinShortcutText = p;
    if (mWin24.mpObject == 0) {
        mWin24 = mWinShortcutText->FindChild(0x3ed7919, 1);
        if (mWin24.mpObject == 0)
            mWin24 = mWinShortcutText.mpObject;
    }
    mCharge.mCurrentValue = 0.0f;
    mF90 = 0.0f;
    mCharge.mElapsedTime = 0.0f;
    mF94 = 0.0f;
    mCharge.mInitialValue = 0.0f;
    mCharge.mTargetValue = 0.0f;
    LayoutInit(key, a, b);
    Slot10();
}
}  // namespace SP

// @ 0x005e1c80
void SP::cVerbIconInterpolationValue_s005e_16c0::Init(float a, float b, float c, float d, float e)
{
    mInitial = a;
    mCurrent = a;
    mTarget = b;
    mDuration = c;
    mOverShoot = e;
    mDampen = d;
    mElapsed = 0.0f;
}

// @ 0x005e1cd0
int SP::cVerbIconInterpolationValue_s005e_16c0::IsAtTarget()
{
    if (mCurrent == mTarget && mElapsed >= mDuration)
        return 1;
    return 0;
}

// @ 0x005e1d00
// Springs from the initial to the target value: rises past it by mOverShoot during the first (1 - mDampen) of the time,
// then swings back around the target while the swing dies out.
void SP::cVerbIconInterpolationValue_s005e_16c0::Update(float dt)
{
    if (IsAtTarget())
        return;
    mElapsed += dt;
    if (mElapsed >= mDuration) {
        mCurrent = mTarget;
        mElapsed = mDuration;
        return;
    }
    const float dampen = mDampen;
    const float peak = mOverShoot + 1.0f;
    const float t = mElapsed / mDuration;
    const float riseTime = 1.0f - dampen;
    const float start = 1.0f - dampen < 0.1f ? peak : sqrtf(t * (1.0f / riseTime)) * peak;
    float rise;
    if (t <= riseTime)
        rise = start;
    else
        rise = start + (peak - start) * SseClamp((t - riseTime) / (dampen * 0.25f), 0.0f, 1.0f);
    const float swing = SseClamp((t - riseTime) / dampen, 0.0f, 1.0f);
    const float initial = mInitial;
    const float scale = mOverShoot * cosf(swing * g_015f0090 * 1.5f) * (1.0f - swing) - mOverShoot + rise;
    mCurrent = initial + (mTarget - initial) * scale;
}

// @ 0x005e1e90
// Holds the middle value between mMiddleStart and mMiddleEnd of the duration, easing in before and out after.
void SP::cSPEditorVerbIcon::cVerbIconMiddleInterpolationValue::Update(float dt)
{
    if (mCurrentValue == mEndValue && mElapsedTime >= mDuration)
        return;
    float elapsed = mElapsedTime + dt;
    float duration = mDuration;
    mElapsedTime = elapsed;
    if (duration <= elapsed) {
        mCurrentValue = mEndValue;
        mElapsedTime = duration;
        return;
    }
    float t = elapsed / duration;
    if (t < mMiddleStart) {
        mCurrentValue = (mMiddleValue - mInitialValue) * (t / mMiddleStart) + mInitialValue;
        return;
    }
    if (t > mMiddleEnd) {
        mCurrentValue = ((t - mMiddleEnd) / (1.0f - mMiddleEnd)) * (mEndValue - mMiddleValue)
                        + mMiddleValue;
        return;
    }
    mCurrentValue = mMiddleValue;
}

// @ 0x005e1fa0
void SP::cSPEditorVerbIcon_s005e_16c0::SetFlag(char b)
{
    mB6b = 1;
    mB6a = b;
}

// @ 0x005e2000
namespace SP {
cSPEditorVerbIcon_s005e_2470::cSPEditorVerbIcon_s005e_2470()
{
  mRefCount = 0;
  mLayout.mpObject = 0;
  mWinRoot.mpObject = 0;
  mWinIcon.mpObject = 0;
  mWinLevel.mpObject = 0;
  mWinHighlight.mpObject = 0;
  mWinShortcutText.mpObject = 0;
  mWin24.mpObject = 0;
  mWinFlashingGlow.mpObject = 0;
  mWinChargeDial.mpObject = 0;
  const float half = g_1471064;
  for (int i = 0; i < 5; ++i)
    mWinLevelPips[i].mpObject = 0;
  pad44 = 0;
  mNormalKey.instanceID = 0;
  mNormalKey.typeID = 0;
  mNormalKey.groupID = 0;
  pad54[0] = 0;
  pad54[1] = 0;
  pad54[2] = 0;
  mRolloverLayout = 0;
  mState = 6;
  pad6a[1] = 0;
  pad6a[2] = 0;
  mForceEnable = 0;
  mHasChargeDial = 0;
  pad72[0] = 0;
  pad72[1] = 0;
  mAnimate = 1;
  mIsVisible = 1;
  pad6a[0] = 1;
  mShowingLevel = 1;
  mLevelHighlightShown = 1;
  mIsEnabled = 1;
  mCharge.mTargetValue = 1.0f;
  mCharge.mCurrentValue = 1.0f;
  mCharge.mElapsedTime = 0.0f;
  mCharge.mInitialValue = 1.0f;
  mCharge.mDuration = 0.0f;
  mScaleX.mTargetValue = 1.0f;
  mScaleX.mCurrentValue = 1.0f;
  mScaleX.mElapsedTime = 0.0f;
  mScaleX.mInitialValue = 1.0f;
  mScaleX.mDuration = 0.0f;
  mScaleX.mOverShoot = 0.0f;
  mScaleX.mDampenPercent = 0.0f;
  mScaleY.mTargetValue = 1.0f;
  mScaleY.mCurrentValue = 1.0f;
  mScaleY.mElapsedTime = 0.0f;
  mScaleY.mInitialValue = 1.0f;
  mScaleY.mDuration = 0.0f;
  mScaleY.mOverShoot = 0.0f;
  mScaleY.mDampenPercent = 0.0f;
  mLevel.mTargetValue = 1.0f;
  mLevel.mCurrentValue = 1.0f;
  mLevel.mElapsedTime = 0.0f;
  mLevel.mInitialValue = 1.0f;
  mLevel.mDuration = 0.0f;
  mUpgradeScale.mTargetValue = 1.0f;
  mUpgradeScale.mCurrentValue = 1.0f;
  mUpgradeScale.mElapsedTime = 0.0f;
  mUpgradeScale.mInitialValue = 1.0f;
  mUpgradeScale.mDuration = 0.0f;
  mUpgradeScale.mOverShoot = 0.0f;
  mUpgradeScale.mDampenPercent = 0.0f;
  mUpgradeHighlightFade.mEndValue = 1.0f;
  mUpgradeHighlightFade.mMiddleValue = 1.0f;
  mUpgradeHighlightFade.mCurrentValue = 1.0f;
  mUpgradeHighlightFade.mElapsedTime = 0.0f;
  mUpgradeHighlightFade.mInitialValue = 1.0f;
  mUpgradeHighlightFade.mMiddleStart = half;
  mUpgradeHighlightFade.mMiddleEnd = half;
  mUpgradeHighlightFade.mDuration = 0.0f;
  mIconAlpha.mEndValue = 1.0f;
  mIconAlpha.mMiddleValue = 1.0f;
  mIconAlpha.mCurrentValue = 1.0f;
  mIconAlpha.mElapsedTime = 0.0f;
  mIconAlpha.mInitialValue = 1.0f;
  mIconAlpha.mMiddleStart = half;
  mIconAlpha.mMiddleEnd = half;
  mIconAlpha.mDuration = 0.0f;
  mFlashAlpha.mInitialValue = 0.0f;
  mFlashAlpha.mEndValue = 0.0f;
  mFlashAlpha.mCurrentValue = 0.0f;
  mFlashAlpha.mElapsedTime = 0.0f;
  mFlashAlpha.mDuration = 0.0f;
  mFlashAlpha.mSpeed = 0.0f;
  mIconData.mpObject = 0;
  mRollover.mpObject = 0;
  mCollectionID = 0;
  mAspectRatio = 1.0f;
}
}  // namespace SP

// @ 0x005e2280
SP::cSPEditorVerbIcon_s005e_16c0::~cSPEditorVerbIcon_s005e_16c0()
{
}

// @ 0x005e23b0
void SP::cSPEditorVerbIcon_s005e_16c0::Reset(int verbId, char b, char c)
{
    mWinRoot = 0;
    mWinIcon = 0;
    mWinHighlight = 0;
    mWinShortcutText = 0;
    mWin24 = 0;
    mWinChargeDial = 0;
    mB69 = 0;
    mB6d = 0;
    mB6e = 0;
    mB72 = 0;
    mB73 = 0;
    mB68 = c;
    mB6c = b;
    for (int i = 0; i < 5; ++i)
        mWinLevelPips[i] = 0;
    SetVerbID((unsigned int)verbId);
}

// @ 0x005e2470
namespace SP {
void cSPEditorVerbIcon_s005e_2470::LayoutInit(EA::ResourceMan::Key_s005e_2470 key)
{
  mLayout = static_cast<cSPUILayout_s005e_2470*>(new (kEditorAllocName, 0, 0, 0, 0) ::cSPUILayout());
  mLayout->Init(key, true, 0x5b598fa);
  mWinRoot = mLayout->FindWindowByID(0x902d3163, true);
  mWinIcon = mLayout->FindWindowByID(0x4976e19, true);
  mWinLevel = mLayout->FindWindowByID(0x6283c92, true);
  mWinHighlight = mLayout->FindWindowByID(0x4a4ff55, true);
  mWinShortcutText = mLayout->FindWindowByID(0x4a5cd15, true);
  mWin24 = mLayout->FindWindowByID(0x4c5fc88, true);
  mWinFlashingGlow = mLayout->FindWindowByID(0xf41a7da1, true);
  mWinChargeDial = mLayout->FindWindowByID(0x7c8ccc0, true);
  mArea = mWinRoot->GetArea();
  mAspectRatio = mArea.Width() / mArea.Height();
  for (uint32_t i = 0; i < 5; i++)
    mWinLevelPips[i] = mLayout->FindWindowByID(0x7d62860 + i, true);
  if (mWinLevel)
    mWinLevel->AddWinProc(this);
  if (mWinIcon)
    mWinIcon->AddWinProc(this);
  mWinRoot->AddWinProc(this);
  ((EA::UTFWin::IWindow_s005e_2470*)((cSPUILayoutManager*)(::SPUIHelpers::GetLayoutManager()))->GetWorldMainWindow(0x5b598fa))->AddWinProc(this);
  mScaleX.Reset(0.08f);
  mScaleY.Reset(0.08f);
  if (mWinHighlight) {
    mBaseTextColor =
        object_cast<EA::UTFWin::IWinText>(mWinHighlight, 0xf15f4bd)->GetTextColor();
  } else {
    mBaseTextColor = 0xffffffff;
    mShowingLevel = false;
    mLevelHighlightShown = false;
  }
}
}  // namespace SP

// @ 0x005e2860
namespace SP {
float cSPEditorVerbIcon_s005e_2470::GetLevel(bool current)
{
  if (!mShowingLevel)
    return 1.0f;
  if (current)
    return mLevel.mCurrentValue;
  return mIconData->mLevel;
}
}  // namespace SP

// @ 0x005e28c0
namespace SP {
float cSPEditorVerbIcon_s005e_2470::GetWidth(bool scaled)
{
  if (mWinRoot) {
    const Math::Rectangle& area = mWinRoot->GetArea();
    float width = area.x2 - area.x1;
    if (scaled)
      return SPUIHelpers::GetWindowScaleX(mWinRoot) * width;
    return width;
  }
  return 0.0f;
}
}  // namespace SP

// @ 0x005e2910
namespace SP {
float cSPEditorVerbIcon_s005e_2470::GetHeight(bool scaled)
{
  if (mWinRoot) {
    const Math::Rectangle& area = mWinRoot->GetArea();
    float height = area.y2 - area.y1;
    if (scaled)
      return SPUIHelpers::GetWindowScaleY(mWinRoot) * height;
    return height;
  }
  return 0.0f;
}
}  // namespace SP

// @ 0x005e2960
namespace SP {
void cSPEditorVerbIcon_s005e_2470::SetArea(Math::Rectangle area)
{
  float scaleX = mWinRoot ? SPUIHelpers::GetWindowScaleX(mWinRoot) : 1.0f;
  float scaleY = mWinRoot ? SPUIHelpers::GetWindowScaleY(mWinRoot) : 1.0f;
  if (scaleX != 1.0f || scaleY != 1.0f) {
    if (mDirection == kJustificationRight_s005e_2470 || mDirection == kJustificationLeft_s005e_2470)
      ScaleExtent(area.x1, area.x2, scaleX);
    else
      ScaleExtent(area.y1, area.y2, scaleY);
  }
  mWinRoot->SetArea(area);
}
}  // namespace SP

// @ 0x005e2a80
namespace SP {
void cSPEditorVerbIcon_s005e_2470::LayoutShutdown()
{
  ((EA::UTFWin::IWindow_s005e_2470*)((cSPUILayoutManager*)(::SPUIHelpers::GetLayoutManager()))->GetWorldMainWindow(0x5b598fa))->RemoveWinProc(this);
  if (mWinLevel) {
    mWinLevel->RemoveWinProc(this);
    mWinLevel = 0;
  }
  if (mWinIcon) {
    mWinIcon->RemoveWinProc(this);
    mWinIcon = 0;
  }
  if (mLayout) {
    mLayout->Shutdown(true);
    mLayout = 0;
  }
  if (mIconData) {
    mIconData->Shutdown();
    mIconData = 0;
  }
  if (mRollover) {
    mRollover->Shutdown();
    mRollover = 0;
  }
  mWinRoot = 0;
  mWinIcon = 0;
  mWinHighlight = 0;
  mWinShortcutText = 0;
  mWinChargeDial = 0;
  for (int i = 0; i < 5; i++)
    mWinLevelPips[i] = 0;
}
}  // namespace SP

// @ 0x005e2be0
namespace SP {
bool cSPEditorVerbIcon_s005e_2470::IsChargeReady()
{
  return mCharge.mCurrentValue == mCharge.mTargetValue &&
         mCharge.mElapsedTime >= mCharge.mDuration && mWinLevel && mIsEnabled &&
         (mWinLevel->GetFlags() & 2);
}
}  // namespace SP

// @ 0x005e2c30
namespace SP {
void cSPEditorVerbIcon_s005e_2470::OnClick()
{
  if (IsToggled()) {
    VerbIconClickMessage msg(mIconData, mCollectionID);
    MessageServer()->MessageSend(0x4aca143, &msg, 0);
  } else {
    VerbIconClickMessage msg(mIconData, mCollectionID);
    MessageServer()->MessageSend(0xd418db2d, &msg, 0);
  }
}
}  // namespace SP

// @ 0x005e2cc0
namespace SP {
void cSPEditorVerbIcon_s005e_2470::SetEnabled(bool enabled)
{
  if (mWinIcon) {
    mIsEnabled = enabled;
    mWinIcon->SetFlag(2, enabled);
  }
}
}  // namespace SP

// @ 0x005e2ce0
namespace SP {
__declspec(noinline) void cSPEditorVerbIcon_s005e_2470::Hide()
{
  mState = 1;
  if (mIsVisible && mWinRoot)
    mWinRoot->SetFlag(1, false);
}
}  // namespace SP

// @ 0x005e2d10
namespace SP {
void cSPEditorVerbIcon_s005e_2470::SetIconData(cSPEditorVerbIconData_s005e_2470* data)
{
  if (mIconData != data) {
    mIconData = data;
    if (mWinIcon && mCharge.mCurrentValue == mCharge.mTargetValue &&
        mCharge.mElapsedTime >= mCharge.mDuration) {
      bool enable;
      if (!mIsEnabled)
        enable = false;
      else if (mForceEnable)
        enable = true;
      else if (!mWinLevel)
        enable = false;
      else
        enable = mIconData->HasVerb();
      mWinIcon->SetFlag(2, enable);
    }
    if (mShowingLevel) {
      if (mIconData->mLevel == -1.0f) {
        mLevelHighlightShown = false;
        if (mWinHighlight)
          mWinHighlight->SetFlag(1, false);
      } else {
        if (!mLevelHighlightShown && mWinHighlight) {
          mLevelHighlightShown = true;
          mWinHighlight->SetFlag(1, true);
        }
        float level = mIconData->mLevel;
        if (level != mLevel.mTargetValue)
          SetLevel(level);
      }
    }
  }
}
}  // namespace SP

// @ 0x005e2e50
namespace SP {
__declspec(noinline) void cSPEditorVerbIcon_s005e_2470::EndCharge()
{
  if (mHasChargeDial) {
    mCharge.Reset(1.0f);
    if (mWinIcon) {
      SPUIHelpers::SetWindowImage(mWinIcon, &mNormalKey, true);
      mWinIcon->SetFlag(2, mIsEnabled);
    }
  }
}
}  // namespace SP

// @ 0x005e2ec0
namespace SP {
void cSPEditorVerbIcon_s005e_2470::SetLevel(float level)
{
  if (mAnimate) {
    float current = mLevel.mCurrentValue;
    if (level > current) {
      mState = 4;
      mLevel.Start(current, level, 0.7f);
      if (mIsVisible) {
        mUpgradeScale.Start(0.9f, 1.0f, 0.7f, 1.7f, 0.75f);
        mUpgradeHighlightFade.Start(0.0f, 0.75f, 0.0f, 0.4f, 0.6f, 0.7f);
        if (mWinShortcutText) {
          mWinShortcutText->SetShadeColor(0xff00ff00);
          SPUIHelpers::SetWindowAlpha(mWinShortcutText, 0.0f);
          mWinShortcutText->SetFlag(1, true);
        }
      }
    } else if (level < current) {
      mState = 5;
      mLevel.Start(current, level, 0.7f);
      if (mIsVisible) {
        mUpgradeScale.Start(1.1f, 1.0f, 0.7f, 1.7f, 0.75f);
        mUpgradeHighlightFade.Start(0.0f, 0.75f, 0.0f, 0.4f, 0.6f, 0.7f);
        if (mWinShortcutText) {
          mWinShortcutText->SetShadeColor(0xffff0000);
          SPUIHelpers::SetWindowAlpha(mWinShortcutText, 0.0f);
          mWinShortcutText->SetFlag(1, true);
        }
      }
    }
  } else {
    mLevel.Reset(level);
    UpdateLevelDisplay(level);
  }
}
}  // namespace SP

// @ 0x005e3180
namespace SP {
__declspec(noinline) void cSPEditorVerbIcon_s005e_2470::EndFlashing()
{
  if (mWinFlashingGlow) {
    mFlashAlpha.Reset();
    SPUIHelpers::SetWindowAlpha(mWinFlashingGlow, mFlashAlpha.mCurrentValue);
  }
}
}  // namespace SP

// @ 0x005e31e0
namespace SP {
void cSPEditorVerbIcon_s005e_2470::Init(IWindow_s005e_2470* parent, EA::ResourceMan::Key_s005e_2470 key, uint32_t verbID, uint32_t rolloverLayout, bool animate, int direction, bool forceEnable, bool hasChargeDial)
{
  mAnimate = animate;
  mDirection = direction;
  mRolloverLayout = rolloverLayout;
  mHasChargeDial = hasChargeDial;
  mForceEnable = forceEnable;
  mIsVisible = true;
  LayoutInit(key);
  if (mWinRoot->GetParent())
    mWinRoot->GetParent()->RemoveWindow(mWinRoot);
  parent->AddWindow(mWinRoot);
  SetVerbID(verbID);
}
}  // namespace SP

// ---- items of slice s005e3280 begin (retail-offset view of SP::cSPEditorVerbIcon)
static inline const float& MaxRef(const float& a, const float& b) { return a < b ? b : a; }
__forceinline float GetAlpha(IWindow_s005e_2470* w) { return ::GetAlpha((::UIWindowInterface*)w); }
namespace UI { namespace cWindowTransform {
__forceinline void SetScale(IWindow_s005e_2470* w, float x, float y) { ::SetWindowScaleXY((::UIWindowInterface*)w, x, y); }
} }
// Audio system handle used by the level-interpolation branch of Update.
struct AudioSystemAT_s005e3280 {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual int GetId();  // +0x20
};
__forceinline AudioSystemAT_s005e3280* GetSystemAT() { return (AudioSystemAT_s005e3280*)::EA::Audio::GetSystemAT(); }

// Faithful local stand-ins for the slice's retail-offset view.  They exist only so the
// per-frame Update below keeps the slice's exact field slots and call shapes.
struct IWin_s005e3280 {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual void s12();
  virtual void Slot13();
  virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
  virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
  virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25();
  virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
  virtual void s30();
  virtual void SetVisibleFlags(int a, int b);
  virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
  virtual void Slot36();
};
__forceinline void SPUIHelpers_SetWindowAlpha_s005e3280(IWin_s005e3280* w, float a) { ::SetWindowAlpha((::EA::UTFWin::IWindow*)w, a); }
__forceinline void SPUIHelpers_SetWindowScale_s005e3280(IWin_s005e3280* w, float s) { ::SetWindowScale_00808210((::UIWindowInterface*)w, s); }
static inline float Interpolate_s005e3280(float from, float range, float t) { return range * t + from; }
struct LinInterp_s005e3280 {
  float target, cur, elapsed, start, dur;
  bool IsDone() { return cur == target && elapsed >= dur; }
  void Update(float dt) {
    if (!IsDone()) {
      float t = elapsed + dt;
      elapsed = t;
      if (t >= dur) { cur = target; elapsed = dur; }
      else { cur = (t / dur) * (target - start) + start; }
    }
  }
};
struct ScaleInterp_s005e3280 {
  float target, cur, elapsed, start, dur, f5, f6;
  bool IsDone() { return cur == target && elapsed >= dur; }
  void Update(float dt);  // 0x005e1d00
};
struct AlphaInterp_s005e3280 {
  float target, f1, cur, elapsed, f4, f5, f6, dur;
  bool IsDone() { return cur == target && elapsed >= dur; }
  void Update(float dt);  // 0x005e1e90
};
struct MidInterp_s005e3280 {
  float target, mid, cur, elapsed, start, t1, t2, dur, pad;
  bool IsDone() { return cur == target && elapsed >= dur; }
  void Update(float dt) {
    if (!IsDone()) {
      float t = dt + elapsed;
      elapsed = t;
      if (t >= dur) { cur = target; elapsed = dur; }
      else {
        float u = t / dur;
        if (u < t1) {
          float v = u / t1;
          cur = Interpolate_s005e3280(start, mid - start, v);
        } else if (u > t2) {
          cur = Interpolate_s005e3280(mid, target - mid, (u - t2) / (1.0f - t2));
        } else {
          cur = mid;
        }
      }
    }
  }
};
struct FlashInterp_s005e3280 {
  float target, cur, elapsed, dur, speed;
  bool IsDone() { return cur == target && elapsed >= dur; }
  void Update(float dt) {
    if (!IsDone()) {
      float t = elapsed + dt;
      elapsed = t;
      if (t >= dur) { cur = target; elapsed = dur; }
      else { cur = ((float)sin(speed * t) + 1.0f) * 0.5f; }
    }
  }
};
struct VerbIcon_s005e3280 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13();
  virtual void SetUpgradeScale(float v);        // slot 14 (+0x38)
  char pad04[0x0c];
  IWin_s005e3280* win10;          // +0x10
  IWin_s005e3280* win14;          // +0x14
  IWin_s005e3280* win18;          // +0x18
  char pad1c[4];
  IWin_s005e3280* win20;          // +0x20
  char pad24[4];
  void* img28;                    // +0x28
  char pad2c[0x64 - 0x2c];
  int state;                      // +0x64
  bool active;                    // +0x68
  bool animate;                   // +0x69
  char pad6a[7];
  bool chargeOn;                  // +0x71
  char pad72[2];
  unsigned int key;               // +0x74
  char pad78[0x98 - 0x78];
  LinInterp_s005e3280 charge;     // +0x98
  ScaleInterp_s005e3280 sa;       // +0xac
  ScaleInterp_s005e3280 sb;       // +0xc8
  LinInterp_s005e3280 upg;        // +0xe4
  ScaleInterp_s005e3280 sc;       // +0xf8
  AlphaInterp_s005e3280 al;       // +0x114
  MidInterp_s005e3280 mid;        // +0x134
  FlashInterp_s005e3280 flash;    // +0x158
  bool Update(unsigned int dtMs);
  __forceinline ::SP::cSPEditorVerbIcon_s005e_2470* Icon() { return (::SP::cSPEditorVerbIcon_s005e_2470*)this; }
  __forceinline void EndCharge() { Icon()->EndCharge(); }
  __forceinline void EndFlashing() { Icon()->EndFlashing(); }
  __forceinline void FUN_005e2ce0() { Icon()->Hide(); }
};
// ---- items of slice s005e3280 end

// @ 0x005e3280
bool VerbIcon_s005e3280::Update(unsigned int dtMs)
{
    bool result = false;
    float dt = SseClamp((float)dtMs * 0.001f, 0.0f, 0.1f);

    if (chargeOn && !charge.IsDone()) {
        charge.Update(dt);
        if (win18)
            win18->Slot36();
        if (charge.IsDone())
            EndCharge();
    }

    if (img28 && !flash.IsDone()) {
        flash.Update(dt);
        if (img28)
            SPUIHelpers_SetWindowAlpha_s005e3280((IWin_s005e3280*)img28, flash.cur);
        if (flash.IsDone())
            EndFlashing();
    }

    if (active) {
        if (win10)
            win10->Slot13();
        if (animate) {
            if (!(sa.IsDone() && sb.IsDone())) {
                sa.Update(dt);
                sb.Update(dt);
                if (win10)
                    SetWindowScaleXY((UIWindowInterface *)win10, fabsf(sa.cur), fabsf(sb.cur));
                if (sa.IsDone() && sb.IsDone()) {
                    if (state == 0)
                        FUN_005e2ce0();
                    if (state == 2)
                        state = 3;
                }
                result = true;
            }
        }
        if (!mid.IsDone()) {
            mid.Update(dt);
            SPUIHelpers_SetWindowAlpha_s005e3280(win10, mid.cur);
        }
        if (!upg.IsDone()) {
            upg.Update(dt);
            if (state == 4 || state == 5) {
                if (state == 4) {
                    AudioSystemAT_s005e3280* at = GetSystemAT();
                    RecordEvent2(0xdf9a2ce0, at ? at->GetId() : 0);
                } else {
                    AudioSystemAT_s005e3280* at = GetSystemAT();
                    RecordEvent2(0x89770505, at ? at->GetId() : 0);
                }
                if (animate)
                    SetUpgradeScale(upg.cur);
                if (upg.IsDone())
                    state = 3;
            }
        }
        if (animate) {
            if (!sc.IsDone()) {
                sc.Update(dt);
                if (win14)
                    SPUIHelpers_SetWindowScale_s005e3280(win14, fabsf(sc.cur));
                if (win20)
                    SPUIHelpers_SetWindowScale_s005e3280(win20, fabsf(sc.cur) * 1.5f);
            }
        }
        if (animate) {
            if (!al.IsDone()) {
                al.Update(dt);
                SPUIHelpers_SetWindowAlpha_s005e3280(win20, al.cur);
            }
        }
    }
    return result;
}

// @ 0x005e3920
namespace SP {
void cSPEditorVerbIcon_s005e_2470::FUN_005e3920()
{
  if (mAnimate) {
    bool all = false;
    bool flag = false;
    if (mScaleX.mTargetValue == 0.08f || mScaleY.mTargetValue == 0.08f) {
      flag = true;
      if (mScaleY.IsDone() && mScaleX.IsDone()) {
        all = true;
        SPUIHelpers::SetWindowAlpha(mWinRoot, 0.0f);
      }
    }
    float f = 0.0f;
    if (!all) {
      f = MaxRef(mScaleX.mElapsedTime, mScaleY.mElapsedTime);
      if (flag)
        f = 0.7f - f;
    }
    if (!mIsVisible)
      return;
    mWinRoot->SetFlag(1, true);
    if (mDirection == kJustificationRight_s005e_2470 || mDirection == kJustificationLeft_s005e_2470) {
      if (all) {
        UI::cWindowTransform::SetScale(mWinRoot, 0.08f, 1.0f);
        mScaleX.mInitialValue = 0.08f;
        mScaleX.mCurrentValue = 0.08f;
        mScaleX.mTargetValue = 1.0f;
        mScaleX.mDuration = 0.7f;
        mScaleX.mOverShoot = 0.1f;
        mScaleX.mDampenPercent = 0.5f;
        mScaleX.mElapsedTime = 0.0f;
        mScaleY.Reset(1.0f);
      } else {
        mScaleX.mTargetValue = 1.0f;
        mScaleX.mElapsedTime = f;
        mScaleX.mInitialValue = 0.08f;
        mScaleY.Reset(1.0f);
      }
    } else {
      if (all) {
        UI::cWindowTransform::SetScale(mWinRoot, 1.0f, 0.08f);
        mScaleX.Reset(1.0f);
        mScaleY.mInitialValue = 0.08f;
        mScaleY.mCurrentValue = 0.08f;
        mScaleY.mTargetValue = 1.0f;
        mScaleY.mDuration = 0.7f;
        mScaleY.mOverShoot = 0.1f;
        mScaleY.mDampenPercent = 0.5f;
        mScaleY.mElapsedTime = 0.0f;
      } else {
        mScaleX.Reset(1.0f);
      }
    }
    float g = GetAlpha(mWinRoot);
    if (all) {
      mIconAlpha.mInitialValue = g;
      mIconAlpha.mMiddleStart = 0.75f;
      mIconAlpha.mCurrentValue = g;
      mIconAlpha.mMiddleValue = 1.0f;
      mIconAlpha.mEndValue = 1.0f;
      mIconAlpha.mDuration = 0.7f;
      mIconAlpha.mMiddleEnd = 0.75f;
      mIconAlpha.mElapsedTime = 0.0f;
    } else {
      mIconAlpha.mEndValue = 1.0f;
      mIconAlpha.mMiddleValue = 1.0f;
      mIconAlpha.mElapsedTime = f;
      mIconAlpha.mInitialValue = 0.0f;
    }
  } else {
    mState = 3;
    if (mIsVisible && mWinRoot)
      mWinRoot->SetFlag(1, true);
  }
}
}  // namespace SP

// @ 0x005e3d40
namespace SP {
void cSPEditorVerbIcon_s005e_2470::FUN_005e3d40()
{
  mState = 2;
  FUN_005e3920();
}
}  // namespace SP

// @ 0x005e3d50
namespace SP {
void cSPEditorVerbIcon_s005e_2470::Disappear()
{
  if (mAnimate) {
    bool all = false;
    bool flag = false;
    if (mScaleX.mTargetValue == 1.0f || mScaleY.mTargetValue == 1.0f) {
      flag = true;
      if ((mScaleY.mCurrentValue == mScaleY.mTargetValue && mScaleY.mElapsedTime >= mScaleY.mDuration) &&
          (mScaleX.mCurrentValue == mScaleX.mTargetValue && mScaleX.mElapsedTime >= mScaleX.mDuration))
        all = flag;
    }
    float f = 0.0f;
    if (!all) {
      f = MaxRef(mScaleX.mElapsedTime, mScaleY.mElapsedTime);
      if (flag)
        f = 0.7f - f;
    }
    mState = 0;
    if (mIsVisible) {
      float a = mWinRoot ? SPUIHelpers::GetWindowScaleX(mWinRoot) : 1.0f;
      float b = mWinRoot ? SPUIHelpers::GetWindowScaleY(mWinRoot) : 1.0f;
      if (mDirection == 0xe816f049 || mDirection == 0x3eb432) {
        if (all) {
          mScaleX.mInitialValue = a;
          mScaleX.mCurrentValue = a;
          mScaleX.mTargetValue = 0.08f;
          mScaleX.mOverShoot = 0.1f;
          mScaleX.mDuration = 0.7f;
          mScaleX.mDampenPercent = 0.5f;
          mScaleX.mElapsedTime = 0.0f;
        } else {
          mScaleX.mTargetValue = 0.08f;
          mScaleX.mElapsedTime = f;
          mScaleX.mInitialValue = 1.0f;
        }
        mScaleY.mDampenPercent = 0.0f;
        mScaleY.mOverShoot = 0.0f;
        mScaleY.mDuration = 0.0f;
        mScaleY.mTargetValue = b;
        mScaleY.mCurrentValue = b;
        mScaleY.mInitialValue = b;
        mScaleY.mElapsedTime = 0.0f;
      } else if (all) {
        mScaleX.mInitialValue = a;
        mScaleX.mCurrentValue = a;
        mScaleX.mTargetValue = a;
        mScaleX.mDuration = 0.0f;
        mScaleX.mOverShoot = 0.0f;
        mScaleX.mDampenPercent = 0.0f;
        mScaleX.mElapsedTime = 0.0f;
        mScaleY.mInitialValue = b;
        mScaleY.mCurrentValue = b;
        mScaleY.mTargetValue = 0.08f;
        mScaleY.mOverShoot = 0.1f;
        mScaleY.mDuration = 0.7f;
        mScaleY.mDampenPercent = 0.5f;
        mScaleY.mElapsedTime = 0.0f;
      } else {
        mScaleY.mTargetValue = 0.08f;
        mScaleY.mElapsedTime = f;
        mScaleX.mInitialValue = a;
        mScaleX.mCurrentValue = a;
        mScaleX.mTargetValue = a;
        mScaleX.mDuration = 0.0f;
        mScaleX.mOverShoot = 0.0f;
        mScaleX.mDampenPercent = 0.0f;
        mScaleX.mElapsedTime = 0.0f;
      }
      float g = GetAlpha(mWinRoot);
      if (all) {
        mIconAlpha.mInitialValue = g;
        mIconAlpha.mCurrentValue = g;
        mIconAlpha.mMiddleValue = 1.0f;
        mIconAlpha.mMiddleStart = 0.25f;
        mIconAlpha.mMiddleEnd = 0.25f;
        mIconAlpha.mEndValue = 0.0f;
        mIconAlpha.mDuration = 0.7f;
        mIconAlpha.mElapsedTime = 0.0f;
      } else {
        mIconAlpha.mEndValue = 0.0f;
        mIconAlpha.mMiddleValue = 1.0f;
        mIconAlpha.mElapsedTime = f;
        mIconAlpha.mInitialValue = 1.0f;
      }
    }
    if (all) {
      float t = mLevel.mCurrentValue;
      mLevel.mInitialValue = t;
      mLevel.mCurrentValue = t;
      mLevel.mTargetValue = 0.0f;
      mLevel.mDuration = 0.7f;
      mLevel.mElapsedTime = 0.0f;
    } else {
      mLevel.mTargetValue = 0.0f;
      mLevel.mElapsedTime = f;
    }
  } else {
    mState = 1;
    if (mIsVisible && mWinRoot)
      mWinRoot->SetFlag(1, false);
  }
}
}  // namespace SP

// @ 0x005e4190
namespace SP {
void cSPEditorVerbIcon_s005e_4190::InitData(cSPEditorVerbIconData_s005e_4190* data)
{
  mIconData = data;
  if (data->mpPropList->HasProperty(0x4bf1b5f)) {
    if (!mUnknown6b || mUnknown6a) {
      cPropertyList_s005e_4190* props = data->mpPropList;
      if (props) {
        void* prop;
        if (props->GetProperty(0x4bf1b5f, &prop)) {
          if (*(unsigned short*)((char*)prop + 0x12) == 1)
            mUnknown6a = *((PropertyValue*)prop)->GetBool();
        }
      }
    }
  }
  if (data->mpPropList->HasProperty(0x5407d4b)) {
    cPropertyList_s005e_4190* props = data->mpPropList;
    if (props) {
      void* prop;
      if (props->GetProperty(0x5407d4b, &prop)) {
        if (*(unsigned short*)((char*)prop + 0x12) == 1)
          mUnknown73 = *((PropertyValue*)prop)->GetBool();
      }
    }
  }
  if ((mIsVisible && mUnknown6a) || mUnknown6c) {
    if (mRolloverLayout)
      mRollover = new (kEditorAllocName, 0, 0, 0, 0) cVerbIconRollover(mRolloverLayout);
    else
      mRollover = new (kEditorAllocName, 0, 0, 0, 0) cVerbIconRollover();
    if (mRollover)
      mRollover->Slot7();
  }
  mShowingLevel = mIconData->mShowLevel;
  if (mIconData->mLevel == -1.0f) {
    mLevel.Reset(0.0f);
  }
  if (mLevelHighlightShown) {
    if (mAnimate) {
      mLevel.Start(0.0f, mIconData->mLevel, 0.7f);
      mLevelHighlightShown = true;
    } else {
      mLevel.Start(mIconData->mLevel, mIconData->mLevel, 0.0f);
      mLevelHighlightShown = true;
    }
  } else {
    mLevel.Start(mIconData->mLevel, mIconData->mLevel, 0.0f);
  }
  if (!mShowingLevel)
    mLevelHighlightShown = false;
  if (!mLevelHighlightShown) {
    if (mWinHighlight)
      mWinHighlight->SetFlag(1, false);
  } else {
    if (mWinHighlight)
      mWinHighlight->SetFlag(1, true);
  }
  if (mIsVisible) {
    int image;
    if (mIconData->mpImage94)
      image = GetImageKey(mIconData->mpImage94);
    else
      image = GetImageKey(mIconData->mpImage90);
    if (mWinIcon)
      FUN_00806aa0(mWinIcon, image, 0);
    if (mWinLevel)
      FUN_00806aa0(mWinLevel, image, 0);
    if (mIsVisible) {
      UpdateLevelDisplay(mIconData->mLevel);
      if (mWin24 && mIconData->mUnknown7c != -1)
        mWin24->SetText((const wchar_t*)mIconData->mHotKeyText.mpBegin);
    }
  }
  IWindow_s005e_4190* dial = mWinChargeDial;
  if (dial) {
    RawWStr tmp;
    RawWStr* r = mIconData->Slot20(&tmp, 0);
    dial->SetText(r->mpBegin);
    if ((tmp.mpCapacity - tmp.mpBegin) > 1 && tmp.mpBegin)
      EASTL_allocator_deallocate(tmp.mpBegin);
  }
  int idx = data->mArrayIndex;
  if (idx >= 0 && (unsigned)idx < 5) {
    IWindow_s005e_4190* pip = mWinLevelPips[idx];
    if (pip) {
      uint32_t color = pip->GetShadeColor();
      if (mWinIcon)
        mWinIcon->SetShadeColor(color);
      if (mWinLevel)
        mWinLevel->SetShadeColor(color);
    }
  }
}
}  // namespace SP

// @ 0x005e4560
namespace SP {
void cSPEditorVerbIcon_s005e_4190::UpdateRollover(IWindow_s005e_4190* parent)
{
  ::SP::cString text;
  if (mIconData->mShowZeroLevel) {
    g_p015ee298->mDisplayedLevel = (unsigned int)mIconData->mLevel;
    ::GetPropertyAsText(mIconData->mpPropList, 0x62d00e8, &text);
    eastl::wstring levelText(text.c_str());
    mRollover->SetProperty(0x4d97708, EA::Variant_s005e_4190(&levelText), true, false);
  } else {
    static eastl::wstring sNoLevelText;
    mRollover->SetProperty(0x4d97708, EA::Variant_s005e_4190(&sNoLevelText), true, false);
  }

  {
    WStrOut nameText;
    mRollover->SetProperty(0x331cc0e, EA::Variant_s005e_4190(mIconData->Slot20(&nameText, 0)), true, false);
  }

  {
    WStrOut descriptionText;
    mRollover->SetProperty(0x331cc0f, EA::Variant_s005e_4190(mIconData->Slot24(&descriptionText)), true, false);
  }

  if (mIconData->mHotKeyEnabled && mIconData->mUnknown14 > -2) {
    mRollover->SetVisibility(0x4d97710, true);
    mRollover->SetProperty(0x4d97710, EA::Variant_s005e_4190(&mIconData->mHotKeyText), true, false);
  } else {
    mRollover->SetVisibility(0x4d97710, false);
  }

  mRollover->Slot8();
  mRollover->Layout();

  // The rollover is centred on the parent's area and sized from the main window's world area.
  const Math::Rectangle_s005e_4190& area = parent->GetArea();
  EA::Point client = parent->GetParent()->ToClient(EA::Point((area.x1 + area.x2) * 0.5f, (area.y1 + area.y2) * 0.5f));

  Math::Rectangle_s005e_4190 realArea = ((SP::cWindowManager*)::SP::WindowManager())->GetMainWindow()->GetRealArea();
  float offsetX = realArea.Width() * 0.025f;
  float x = offsetX;
  float offsetY = realArea.Height() * 0.033333335f;
  IWindow_s005e_4190* pRoot = mRollover->GetRootWindow();
  if (pRoot) {
    const Math::Rectangle_s005e_4190& rootArea = pRoot->GetArea();
    x = -rootArea.Width() - offsetX;
  }

  mRollover->FUN_006052f0();
  mRollover->SetPositionAndOffset(client.x, client.y, x, offsetY);
}
}  // namespace SP

// @ 0x005e49c0
namespace SP {
bool cSPEditorVerbIcon_s005e_4190::HandleMessage(IWindow_s005e_4190* w, void* msgv)
{
  UIMsg* m = (UIMsg*)msgv;
  if (m->id == 10 && m->sub == 1) {
    IWindow_s005e_4190* src = m->src;
    if (src && (src == mWinLevel || src == mWinIcon)) {
      if (mUnknown6a && mRollover)
        UpdateRollover(w);
    } else {
      if (mRollover)
        mRollover->FUN_00605300();
    }
  }
  if (m->id == 6 && w->GetID() == 0x6283c92)
    Slot17();
  if (m->id == 0x287259f6)
    w->GetID();
  if (!mUnknown72 && !mUnknown73 && m->id == 1) {
    if (m->arg == mIconData->mUnknown78)
      Slot17();
    return false;
  } else if (m->id == 0xd) {
    uint32_t id = w->GetID();
    if ((id == 0x4976e19 || id == 0x6283c92) && mpImage44) {
      if (mCharge.mCurrentValue != mCharge.mTargetValue || !(mCharge.mElapsedTime >= mCharge.mDuration)) {
        void* c = w->Cast(0x8ed27e7a);
        DrawTarget* dt = c ? (DrawTarget*)((char*)c - 0x20c) : 0;
        RenderCtx* ctx = (RenderCtx*)m->src;
        dt->PrepareDraw(m);
        ICanvas2D* p = (ICanvas2D *)(ctx->Begin2D(0));
        Math::Rectangle_s005e_4190 buf;
        bool saved = p->GetState(&buf);
        TextureInfo* img = mpImage44;
        if (img)
          img->AddRef();
        Math::Rectangle_s005e_4190 r;
        r.x1 = 0.0f;
        r.y1 = 0.0f;
        r.x2 = (float)img->mWidth;
        r.y2 = (float)img->mHeight;
        p->SetState(saved, &r);
        float hh = (float)img->mHeight * 0.5f;
        float hw = (float)img->mWidth * 0.5f;
        float mn;
        if (hh > hw)
          mn = hw;
        else
          mn = hh;
        float v = mCharge.mCurrentValue * g_015f0090 + g_0151a184;
        float fc = v - g_0151a184;
        double fl = iat_floor((double)((fc + 0.01f) / g_015f0090));
        if (v - ((float)fl * g_015f0090 + g_0151a184) > 1.52587890625e-05f)
          ::DrawRadialWedge((::Batch2D*)p, hw, hh, mn * 0.95f, g_0151a040, g_0151a040, g_0151a184,
                       (g_0151a184 - fc) + g_015f0090, img, g_015f00e0);
        p->SetState(saved, &buf);
        ctx->End2D();
        img->Release();
        return true;
      }
    }
  }
  return false;
}
}  // namespace SP

// Local stand-in: retail's eastl::wstring keeps its allocator as a 4-byte member,
// so the object is 16 bytes (the shared header's empty-base copy is 12 bytes).
struct wstring_s005e4c90 {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  uint32_t mAllocator;
  wstring_s005e4c90() {
    mpBegin = gEmptyString16;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  ~wstring_s005e4c90() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin)
      EASTL_allocator_deallocate(mpBegin);
  }
};

// @ 0x005e4c90
namespace SP {
void cSPEditorVerbIcon_s005e_4190::UpdateLevelDisplay(float value) {
  if (mWinHighlight) {
    wstring_s005e4c90 text;
    ((::eastl::basic_string<wchar_t, ::eastl::allocator>*)&text)->sprintf(::g_13f01bc, (unsigned)value);
    mWinHighlight->SetText(text.mpBegin);
  }
}
}  // namespace SP

// Globals this file owns
int g_0151a040 = -1;   // 0x0151a040
float g_0151a184 = 1.5707964f;   // 0x0151a184
float g_015f0090;   // 0x015f0090
float g_015f00e0;   // 0x015f00e0
