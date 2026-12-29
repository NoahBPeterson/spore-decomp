// src/game/Spui/SPUIPopupMenu.cpp
// Object file: Spui/SPUIPopupMenu.obj.

#include <intrin.h>
#include <new>
#include <wchar.h>
#include "game/types.h"
#include "EA/LimitStopwatch.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Text/LineLayout.h"
#include "EA/Text/TextStyle.h"
#include "EA/Text/Typesetter.h"
#include "EA/Point2DT.h"
#include "EA/RectT.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/IWindowMgr.h"
#include "EA/UTFWin/WindowIterator.h"
#include "SP/Accessor.h"
#include "SP/SPUILayoutHelpers.h"
#include "Spui/SPUIHelpers.h"
#include "cSPUILayout.h"
#include "sse_helpers.h"
#include "EA/Hash/HashString.h"
extern const wchar_t kEmptyString16[];
float CeilToFloat(float);  // 0x0083ce70

struct Rect4 {
  float l, t, r, b;
  Rect4() {}
  Rect4(float a, float b_, float c, float d) : l(a), t(b_), r(c), b(d) {}
};
struct UIWindowInterface;
static __forceinline Rect4* GetWinRect(Rect4* out, void* win) {
  return reinterpret_cast<Rect4*>(ComputeWindowScreenRect(reinterpret_cast<WindowAreaVec4*>(out), static_cast<UIWindowInterface*>(win)));
}
static __forceinline Rect4* GetMainWindowArea(Rect4* out) {
  return reinterpret_cast<Rect4*>(SPUIHelpers_GetMainWindowArea(reinterpret_cast<WindowAreaVec4*>(out)));
}
extern float gPopupMenuBackgroundWindowExtraHeight;                    // 0x0164dd7c

using EA::LimitStopwatch;
using EA::Text::LineLayout;
using EA::Text::TextStyle;
using EA::Text::Typesetter;

extern "C" {
char kPropInfoVtbl[];
char kPopupMenuVtbl_Window[];       // 0x014196a8
char kPopupMenuVtbl_IWindow[];      // 0x01419588
char kPopupMenuVtbl_IWinButton[];   // 0x01419518
char kScrollBtnVtbl_Window[];       // 0x01419408
char kScrollBtnVtbl_IWindow[];      // 0x014192e8
char kScrollBtnVtbl_IWinButton[];   // 0x01419278

__declspec(dllimport) double ceil(double);
__declspec(dllimport) int __stdcall QueryPerformanceCounter(long long*);
}

struct PropTableEntry {
  void* mpVtbl;
  int mId;
  short mType;
  int mOffset;
  int mFlags;
  int mReserved;
};
struct PropTable {
  int mHeader;
  int mCount;
  PropTableEntry mEntries[2];
};
static PropTable sPopupMenuPropTable;  // 0x01546064

int kWinChildPoolBase = -4;       // 0x01440aec
int gPopupMenuScrollButtonTimerMS = 0; // 0x0164dd8c
extern unsigned int kDefaultKeyVal; // 0x0164dc58
unsigned int gPopupMenuMouseWheelSkip = 0; // 0x0164dd9c
extern void Mark1();
extern void Mark2();
extern void Mark3();

extern void UpdateMouseFocus(int);

namespace EA {
namespace Text {
struct StyleManager {
  TextStyle* GetStyle(unsigned id, TextStyle* def); // 0x00894670
};
}
}
extern EA::Text::StyleManager* __cdecl EAGetStyleManager(bool create); // 0x00885bd0

struct IRefCounted {
  virtual int AddRef();
  virtual int Release();
};

struct IWindowOps {
  virtual int AddRef();
  virtual int Release();
  virtual void Destroy();
  virtual void* AsInterface(int id);
  virtual IWindowOps* GetParent();
  virtual IWindowOps* GetManager();
  virtual void Slot06();
  virtual void Slot07();
  virtual void Slot08();
  virtual void Slot09();
  virtual unsigned char GetFlags();
  virtual void Slot11();
  virtual void Slot12();
  virtual void Slot13();
  virtual float* GetPhysicalArea();
  virtual const wchar_t* GetText();
  virtual unsigned int GetTextStyle();
  virtual void Slot17();
  virtual void Slot18();
  virtual void Slot19();
  virtual void Slot20();
  virtual void Slot21();
  virtual void Slot22();
  virtual void Slot23();
  virtual void Slot24();
  virtual void Slot25();
  virtual void Slot26();
  virtual void Slot27();
  virtual void Slot28();
  virtual void Slot29();
  virtual void Slot30();
  virtual void SetFlag(int flag, int val);
  virtual void SetText(const void* text);
  virtual void Slot33();
  virtual void Slot34();
  virtual void Slot35();
  virtual void Slot36();
  virtual void Slot37();
  virtual void Slot38();
  virtual void Slot39();
  virtual void Slot40();
  virtual void Slot41();
  virtual void Slot42();
  virtual void Slot43();
  virtual void Slot44();
  virtual void Slot45();
  virtual void Slot46();
  virtual void Slot47();
  virtual void Slot48();
  virtual void Slot49();
  virtual void Slot50();
  virtual void ChildBegin(void* it);
  virtual void ChildEnd(void* end);
  virtual void Slot53();
  virtual void ChildAdd(void* child);
  virtual void ChildRemove(void* child);
  virtual void Slot56();
  virtual void Slot57();
  virtual void Slot58();
  virtual void Slot59();
  virtual void Slot60();
  virtual void Slot61();
  virtual void Slot62();
  virtual void Slot63();
  virtual void Slot64();
  virtual void Slot65();
  virtual void RemoveProc(void* proc);
  virtual void Slot67();
  virtual void Slot68();
  virtual void Notify(void* msg);
};

struct IWindowMgrOps {
  virtual void Slot00();
  virtual void Slot01();
  virtual void Slot02();
  virtual void Slot03();
  virtual void Slot04();
  virtual void Slot05();
  virtual void Slot06();
  virtual void Slot07();
  virtual void Slot08();
  virtual void Slot09();
  virtual void Slot10();
  virtual void Slot11();
  virtual void Slot12();
  virtual void Slot13();
  virtual void Slot14();
  virtual void Slot15();
  virtual void Slot16();
  virtual void Slot17();
  virtual void Slot18();
  virtual void Slot19();
  virtual void Slot20();
  virtual void Slot21();
  virtual void Slot22();
  virtual void Slot23();
  virtual void Slot24();
  virtual void Slot25();
  virtual void Slot26();
  virtual void Slot27();
  virtual void Slot28();
  virtual void Slot29();
  virtual void Slot30();
  virtual void Slot31();
  virtual char IsModal(void* win); // +0x80
};

struct IButtonSubOps {
  virtual void Slot00();
  virtual void Slot01();
  virtual void Slot02();
  virtual void Slot03();
  virtual IWindowOps* GetIWindow(); // +0x10
  virtual void SetStateFlag(int);   // +0x14
  virtual void Slot06();
  virtual void Slot07();
  virtual void Slot08();
  virtual void Slot09();
  virtual void SetButtonFlag(int flag, int val); // +0x28
};

struct IPropertyMgrOps {
  virtual void Slot00();
  virtual void Slot01();
  virtual void Slot02();
  virtual void Slot03();
  virtual void Slot04();
  virtual void Slot05();
  virtual void Slot06();
  virtual void Slot07();
  virtual void Slot08();
  virtual void Slot09();
  virtual void Slot10();
  virtual void Slot11();
  virtual char GetProperty(int id, void* out); // +0x30
};

struct IKeyInputOps {
  virtual void Slot00();
  virtual void Slot01();
  virtual void Slot02();
  virtual void Slot03();
  virtual void Slot04();
  virtual void Slot05();
  virtual void Slot06();
  virtual void Slot07();
  virtual void Slot08();
  virtual bool QueryKey(int id, int** out); // +0x24
};

struct IBehaviorEventTarget {
  virtual void Slot00();
  virtual void Slot01();
  virtual void Slot02();
  virtual void Slot03();
  virtual void Slot04();
  virtual void Slot05();
  virtual void Slot06();
  virtual void Slot07();
  virtual void Slot08();
  virtual void Slot09();
  virtual void Slot10();
  virtual void Slot11();
  virtual bool HandleTriple(int a, int b, int c); // +0x30
  virtual void Slot13();
  virtual bool HandlePair(int a, int b); // +0x38
};

struct IButtonDrawableState {
  virtual void Slot00();
  virtual void Slot01();
  virtual void Slot02();
  virtual void Slot03();
  virtual void Slot04();
  virtual void Slot05();
  virtual void Slot06();
  virtual void Slot07();
  virtual void Slot08();
  virtual void Slot09();
  virtual unsigned char Flags(); // +0x28
};

struct IButtonDrawableHolder {
  virtual void Slot00();
  virtual void Slot01();
  virtual void Slot02();
  virtual void Slot03();
  virtual IButtonDrawableState* Get(); // +0x10
};

struct IWindowBase {
  virtual void Slot00();
  virtual void Slot01();
  virtual void Slot02();
  virtual void Slot03();
  virtual void Slot04();
  virtual void Slot05();
  virtual void Slot06();
  virtual void Slot07();
  virtual void Slot08();
  virtual void Slot09();
  virtual void Slot10();
  virtual void Slot11();
  virtual void Slot12();
  virtual void Slot13();
  virtual void Slot14();
  virtual void Slot15();
  virtual void Slot16();
  virtual void Slot17();
  virtual void Slot18();
};

namespace EA { namespace UTFWinControls { class WinButton { public:
  EA::UTFWinControls::WinButton *Construct(); // 0x00966f90
  void Destruct();  // 0x00966e40
}; }} using ::EA::UTFWinControls::WinButton;

struct ChildListNode {
  ChildListNode* next;
  ChildListNode* prev;
};

struct ChildWindowEntry {
  virtual void Base0();
  virtual void Win0();
  ChildListNode node; // +0x8
  void* AsIWindowPtr() { return reinterpret_cast<char*>(this) + 4; }
};

struct MenuSizeMeasurer {
  virtual void Slot00();
  virtual void Slot01();
  virtual void Slot02();
  virtual void Slot03();
  virtual void Slot04();
  virtual void Slot05();
  virtual void Measure(float* out, int, int); // +0x18
};

namespace SP { class cPropertyList; namespace Pollen { struct PropChangeNotifier {
  int mpFirst;
  bool Notify(SP::cPropertyList*);  // 0x006237d0
}; }} using ::SP::Pollen::PropChangeNotifier;
PropChangeNotifier kPopupMenuCopyHelper; // 0x01546030

struct MenuMouseUpMessage {
  int d00;
  int d04;
  int msgId;
  int itemId;
  int childIndex;
  int d14;
  int d18;
};

// View a pointer held as one of this file's interface stand-ins as the real interface
// type declared by a header, so the call names the real function without a cast at each use.
template <class To, class From>
static __forceinline To asRealPtr(From p) {
  union { From from; To to; } u;
  u.from = p;
  return u.to;
}

static __forceinline const float& MaxRef(const float& a, const float& b) {
  return a < b ? b : a;
}

static void* ChildIterToWindow(void* it) {
  return reinterpret_cast<void*>(kWinChildPoolBase + reinterpret_cast<int>(it));
}

class cSPUIPopupMenuItemWin {
 public:
  void* vtblWindow;
  IWindowOps* iWindow;
  char pad08[0x78];
  int mItemId0;                  // +0x80
  int mItemId1;                  // +0x84
  char pad88[0x184];
  IButtonSubOps btnSub;          // +0x20c
  char pad210[0x678];
  int mChildIndex;               // +0x888

  void SomeFunc();               // 0x0081ae40
  __declspec(noinline) void OnAttach(); // 0x0081ad50
  char OnMouseUp(float x, float y, int a3, int a4); // 0x0081c900
  char WinButtonOnMouseUp(float, float, int, int);
};

class cSPUIPopupMenuScrollButton {
 public:
  void* vtblWindow;
  IWindowOps* iWindow;
  char pad08[0x204];
  IButtonDrawableHolder drawableHolder; // +0x20c
  char pad210[0x678];
  LimitStopwatch mTimer;          // +0x888
  bool mbUpDirection;            // +0x8a8
  bool mbAutoScrolling;          // +0x8a9

  __declspec(noinline) cSPUIPopupMenuScrollButton* Ctor(); // 0x0081ae90
  void OnFocusLost(int a, int b);     // 0x0081aa80
  void OnFocusLostBase(int a, int b);
  void OnFocusAcquired(int a, int b); // 0x0081afb0
  void OnFocusAcquiredBase(int a, int b);
  void OnMouseWheel(float a1, float a2, int a3, int a4); // 0x0081af30
  void OnMouseWheelBase(float a1, float a2, int a3, int a4);
  __declspec(noinline) void ScrollButtonSelected(bool arg); // 0x0081cd50
  void OnButtonClicked(int arg);
  void OnButtonClicked2(int arg);     // 0x0081ce60
  unsigned char BaseOnTick();         // 0x009645a0
  unsigned char OnTick();             // 0x0081ce80
};

class cSPUIPopupMenuWin {
 public:
  void* vtblWindow;              // +0x000
  IWindowOps* iWindow;           // +0x004
  char pad08[0x34];              // +0x008..+0x03b
  ChildListNode mChildren;       // +0x03c
  char pad44[0x3c];              // +0x044..+0x07f
  int mId;                       // +0x080, IWindow::GetId
  int mCommandId;                // +0x084, IWindow::GetCommandId
  char pad88[0x158];             // +0x088..+0x1df
  MenuSizeMeasurer* mpSubMeasurer; // +0x1e0
  char pad1e4[0x28];             // +0x1e4..+0x20b
  IButtonSubOps btnSub;          // +0x20c
  char pad210[0x38];             // +0x210..+0x247
  float mPadLeft;                // +0x248
  float mPadTop;                 // +0x24c
  float mPadRight;               // +0x250
  float mPadBottom;              // +0x254
  char pad258[0x630];             // +0x258..+0x887 (includes Typesetter at +0x280)
  union {
    int mStateWords[12];         // +0x888..+0x8b7
    struct {
      int mItemId;                   // +0x888
      void* mUpDrawable;             // +0x88c
      void* mDownDrawable;           // +0x890
      void* mBgWin;                  // +0x894
      void* mUpBtn;                  // +0x898
      void* mDownBtn;                // +0x89c
      void* mWinProc;                // +0x8a0
      char pad8a4[4];                // +0x8a4
      int mCount;                    // +0x8a8
      int mSelected;                 // +0x8ac
      int mScroll;                   // +0x8b0
      int mSubSel;                   // +0x8b4
    };
    struct {
      IRefCounted* mpRefs[4];        // +0x888..+0x894
      cSPUIPopupMenuScrollButton* mpUpButton;   // +0x898
      cSPUIPopupMenuScrollButton* mpDownButton; // +0x89c
      IRefCounted* mpRef6;           // +0x8a0
      IRefCounted* mpPropList;       // +0x8a4
      int mNumItemChildren;          // +0x8a8
      int mSelectedItemIndex;        // +0x8ac
      int mCenteredItemIndex;        // +0x8b0
      int mSubmenuChildIndex;        // +0x8b4
    };
  };
  float mMaxItemHeight;          // +0x8b8
  float mMaxItemWidth;           // +0x8bc
  bool mbF0;                     // +0x8c0
  bool mbF1;                     // +0x8c1
  bool mbF2;                     // +0x8c2
  bool mbF3;                     // +0x8c3
  bool mbWidthDirty;             // +0x8c4
  bool mbAutoSizeWidth;          // +0x8c5
  char pad8c6[2];
  int mExtraField;               // +0x8c8

  cSPUIPopupMenuWin* Ctor();     // 0x0081b000
  ~cSPUIPopupMenuWin();          // 0x0081b100
  __declspec(noinline) void Reset();  // 0x0081aad0
  __declspec(noinline) void UpdateLayout();  // 0x0081c030
  void ResetMenu();              // 0x0081cce0
  void OnAttach();               // 0x0081c9c0
  void OnDetach();               // 0x0081b510
  void OnMouseUp(float x, float y, int c, int d); // 0x0081ca60
  void OnChar(int a, unsigned b);                 // 0x0081cbe0
  __declspec(noinline) void OnScrollButtonClicked(char down, bool p3); // 0x0081cc60
  void OnMouseWheel(float a, float b, int c, int delta); // 0x0081cdb0
  void* FindChild(int idx);      // 0x0081b750
  void RemoveChild(int idx);     // 0x0081b7d0
  void HideMenuItems(bool a, bool b); // 0x0081b8b0
  int GetVisibleIndex(bool up);  // 0x0081b990
  bool MeasureItemHeight(int skip, float* out); // 0x0081b240
  void AddMenuItem2(cSPUIPopupMenuItemWin* item, bool attach); // 0x0081b650
  void* AddMenuItem3(const EA::ResourceMan::Key& key, int styleId, int parent, bool attach); // 0x0081b6a0
  void OnMenuItemSelected(cSPUIPopupMenuWin* sub, cSPUIPopupMenuItemWin* item); // 0x0081bef0
  __declspec(noinline) void DisplayMenuItems(bool recurse);  // 0x0081c370
  int GetItemIndexFromChar(wchar_t ch); // 0x0081bbe0
  bool OnKeyDown(int, int, int);      // 0x0081be20
  bool BaseOnKeyDown(int, int, int);  // 0x009642d0
  void BaseOnMouseUp(float, float, int, int);   // 0x00964450
  void BaseOnMouseWheel(float, float, int, int); // 0x006f2f20
  void BaseOnChar(int, unsigned);               // 0x00950ea0

  IWindowOps* AsIWindow() { return reinterpret_cast<IWindowOps*>(&iWindow); }
  EA::UTFWin::IWindow* GetWindow() { return reinterpret_cast<EA::UTFWin::IWindow*>(&iWindow); }
  Typesetter* GetTypesetter() { return reinterpret_cast<Typesetter*>(reinterpret_cast<char*>(this) + 0x280); }
};

class cSPUIPopupMenuBase : public cSPUIPopupMenuWin {
 public:
  virtual void Slot00();
  virtual void Slot01();
  virtual void Slot02();
  virtual void Slot03();
  virtual void Slot04();
  virtual void Slot05();
  virtual void Slot06();
  virtual void Slot07();
  virtual void Slot08();
  virtual void Slot09();
  virtual void Slot10();
  virtual void Slot11();
  virtual void Slot12();
  virtual void Slot13();
  virtual void Slot14();
  virtual void Slot15();
  virtual void OnMouseUpV(float, float, int, int); // +0x40
  virtual void Slot17();
  virtual void OnMouseWheelV(float, float, int, int); // +0x48
  virtual void Slot19();
  virtual void Slot20();
  virtual void Slot21();
  virtual void Slot22();
  virtual void Slot23();
  virtual void Slot24();
  virtual void Slot25();
  virtual void Slot26();
  virtual void Slot27();
  virtual void Slot28();
  virtual void Slot29();
  virtual void Slot30();
  virtual void Slot31();
  virtual void Slot32();
  virtual void Slot33();
  virtual void Slot34();
  virtual void Slot35();
  virtual void Slot36();
  virtual void Slot37();
  virtual void Slot38();
  virtual void Slot39();
  virtual void Slot40();
  virtual void MeasureItemHeightV(int, float*); // +0xa4
};

// The interfaces a popup menu asks its child windows for.
enum PopupMenuInterfaceId {
  kIIDPopupMenuItem = 0x4c058cf,
  kIIDPopupMenu = 0x4c058d5
};

static __forceinline EA::UTFWin::IWindow* ChildWindow(const EA::UTFWin::WindowIterator& it) {
  return static_cast<EA::UTFWin::IWindow*>(ChildIterToWindow(it.mpNode));
}
static __forceinline void* QueryInterface(EA::UTFWin::IWindow* window, PopupMenuInterfaceId id) {
  return window->AsInterface(static_cast<EA::COM::InterfaceId>(id));
}
template <class T>
static __forceinline T* QueryChild(const EA::UTFWin::WindowIterator& it, PopupMenuInterfaceId id) {
  EA::UTFWin::IWindow* window = ChildWindow(it);
  return window ? static_cast<T*>(QueryInterface(window, id)) : 0;
}
static __forceinline bool IsPopupMenu(EA::UTFWin::IWindow* window) {
  bool isMenu = false;
  if (window) isMenu = QueryInterface(window, kIIDPopupMenu) != 0;
  return isMenu;
}
static __forceinline EA::UTFWin::IWindow* ScrollButtonWindow(cSPUIPopupMenuScrollButton* button) {
  return asRealPtr<EA::UTFWin::IWindow*>(button->drawableHolder.Get());
}

struct MenuRect : EA::RectT<float> {
  MenuRect(float left, float top, float right, float bottom) {
    mLeft = left;
    mTop = top;
    mRight = right;
    mBottom = bottom;
  }
};

struct cAutoPropertyBaseLink {
  int pad00;
  void* mList;                   // +4
  void Update(void* except);     // 0x0081bfb0
};

struct C1 {
  int pad00;
  int mField4;                   // +4
  int pad08;
  unsigned int mFieldC;          // +0xc
  bool Method(int* arg);         // 0x0081bce0
};

struct Evt {
  int pad00[2];
  int type;
  int a;
  int b;
  int c;
};

struct C2 {
  int pad00[3];
  IBehaviorEventTarget* mTarget; // +0xc
  bool Method2(int unused, Evt* e); // 0x0081bd50
};

// @ 0x0081aa80
void cSPUIPopupMenuScrollButton::OnFocusLost(int a, int b) {
  if (a == 1) mbAutoScrolling = false;
  OnFocusLostBase(a, b);
}

// @ 0x0081aad0
void cSPUIPopupMenuWin::Reset() {
  mbF0 = false;
  mbF1 = false;
  mbF2 = false;
  mbF3 = false;
  mCenteredItemIndex = mSelectedItemIndex;
}

// @ 0x0081ad50
void cSPUIPopupMenuItemWin::OnAttach() {
  IWindowOps* self = reinterpret_cast<IWindowOps*>(&iWindow);
  IWindowOps* parent = self->GetParent();
  if (mChildIndex != -1 || parent == 0) return;
  cSPUIPopupMenuWin* menu = static_cast<cSPUIPopupMenuWin*>(parent->AsInterface(0x4c058d5));
  if (menu == 0) return;
  mChildIndex = menu->mNumItemChildren;
  menu->mNumItemChildren++;
  float* rect = self->GetPhysicalArea();
  if (menu->mbAutoSizeWidth) {
    btnSub.SetStateFlag(0);
    float width = rect[2] - rect[0];
    if (menu->mMaxItemWidth < width) {
      menu->mMaxItemWidth = CeilToFloat(width);
      menu->mbWidthDirty = true;
    }
  }
  float height = rect[3] - rect[1];
  if (menu->mMaxItemHeight < height) {
    menu->mMaxItemHeight = static_cast<float>(ceil(static_cast<double>(height)));
  }
}

// @ 0x0081ae40
void cSPUIPopupMenuItemWin::SomeFunc() {
  IWindowOps* self = reinterpret_cast<IWindowOps*>(&iWindow);
  self->SetFlag(1, 0);
  OnAttach();
}

// @ 0x0081ae90
cSPUIPopupMenuScrollButton* cSPUIPopupMenuScrollButton::Ctor() {
  reinterpret_cast<WinButton*>(this)->Construct();
  vtblWindow = kScrollBtnVtbl_Window;
  iWindow = reinterpret_cast<IWindowOps*>(kScrollBtnVtbl_IWindow);
  *reinterpret_cast<void**>(&drawableHolder) = kScrollBtnVtbl_IWinButton;
  int limit = gPopupMenuScrollButtonTimerMS;
  static_cast<EA::Stopwatch&>(mTimer).EA::Stopwatch::Stopwatch(4, false);
  mTimer.SetTimeLimit(limit, false);
  mbUpDirection = false;
  mbAutoScrolling = false;
  return this;
}

// @ 0x0081af30
void cSPUIPopupMenuScrollButton::OnMouseWheel(float a1, float a2, int a3, int a4) {
  IWindowOps* self = reinterpret_cast<IWindowOps*>(&iWindow);
  IWindowOps* parent = self->GetParent();
  if (parent != 0) {
    cSPUIPopupMenuBase* menu = static_cast<cSPUIPopupMenuBase*>(parent->AsInterface(0x4c058d5));
    if (menu != 0) {
      menu->OnMouseWheelV(a1, a2, a3, a4);
      return;
    }
  }
  OnMouseWheelBase(a1, a2, a3, a4);
}

// @ 0x0081afb0
void cSPUIPopupMenuScrollButton::OnFocusAcquired(int a, int b) {
  if (a == 1) {
    mbAutoScrolling = true;
    mTimer.SetTimeLimit(gPopupMenuScrollButtonTimerMS, true);
  }
  OnFocusAcquiredBase(a, b);
}
namespace EA { namespace UTFWin { class IWindow; } }
namespace SPUIHelpers { bool EndModal(EA::UTFWin::IWindow *, int, bool); }

struct PopupWinCtor : cSPUIPopupMenuWin {
  PopupWinCtor* Ctor();          // 0x0081b000
};

extern "C" unsigned char g_01419518[];
extern "C" unsigned char g_01419588[];
extern "C" unsigned char g_014196a8[];
#pragma pack(push, 1)
struct il2c_bc0_s0081b000 { virtual void f();  __forceinline il2c_bc0_s0081b000() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1_s0081b000 { virtual void f();  __forceinline il2c_bc1_s0081b000() {  } };
#pragma pack(pop)
// @ 0x0081b000
PopupWinCtor* PopupWinCtor::Ctor() {
    int t1002 = (int)this;
    ((WinButton*)this)->Construct();
    int t1008 = 0;
    *(int*)t1002 = (int)g_014196a8;
    ((il2c_bc0_s0081b000*)((char*)t1002 + 4))->il2c_bc0_s0081b000::il2c_bc0_s0081b000();
    ((il2c_bc1_s0081b000*)((char*)t1002 + 524))->il2c_bc1_s0081b000::il2c_bc1_s0081b000();
    *(int*)((char*)t1002 + 2184) = t1008;
    *(int*)((char*)t1002 + 2188) = t1008;
    *(int*)((char*)t1002 + 2192) = t1008;
    *(int*)((char*)t1002 + 2196) = t1008;
    *(int*)((char*)t1002 + 2200) = t1008;
    *(int*)((char*)t1002 + 2204) = t1008;
    *(int*)((char*)t1002 + 2208) = t1008;
    *(int*)((char*)t1002 + 2212) = t1008;
    *(int*)((char*)t1002 + 2216) = t1008;
    *(int*)((char*)t1002 + 2220) = t1008;
    *(int*)((char*)t1002 + 2224) = t1008;
    *(int*)((char*)t1002 + 2228) = t1008;
    *(unsigned char*)((char*)t1002 + 2240) = (unsigned char)((unsigned char)t1008);
    *(unsigned char*)((char*)t1002 + 2241) = (unsigned char)((unsigned char)t1008);
    *(unsigned char*)((char*)t1002 + 2242) = (unsigned char)((unsigned char)t1008);
    *(unsigned char*)((char*)t1002 + 2243) = (unsigned char)((unsigned char)t1008);
    *(unsigned char*)((char*)t1002 + 2244) = (unsigned char)((unsigned char)t1008);
    *(unsigned char*)((char*)t1002 + 2245) = (unsigned char)((unsigned char)t1008);
    *(int*)((char*)t1002 + 2248) = t1008;
    *(float*)((char*)t1002 + 2232) = (float)(float)0;
    *(float*)((char*)t1002 + 2236) = (float)(float)0;
    return (PopupWinCtor*)t1002;
}

// @ 0x0081b100
cSPUIPopupMenuWin::~cSPUIPopupMenuWin() {
  vtblWindow = kPopupMenuVtbl_Window;
  iWindow = reinterpret_cast<IWindowOps*>(kPopupMenuVtbl_IWindow);
  *reinterpret_cast<void**>(&btnSub) = kPopupMenuVtbl_IWinButton;
  _ReadWriteBarrier();
  if (IRefCounted* q = mpRefs[0]) { mpRefs[0] = 0; q->Release(); }
  if (IRefCounted* q = mpRefs[1]) { mpRefs[1] = 0; q->Release(); }
  if (IRefCounted* q = mpRefs[2]) { mpRefs[2] = 0; q->Release(); }
  if (IRefCounted* q = mpRefs[3]) { mpRefs[3] = 0; q->Release(); }
  if (cSPUIPopupMenuScrollButton* q = mpUpButton) {
    mpUpButton = 0;
    reinterpret_cast<IRefCounted*>(q)->Release();
  }
  if (cSPUIPopupMenuScrollButton* q = mpDownButton) {
    mpDownButton = 0;
    reinterpret_cast<IRefCounted*>(q)->Release();
  }
  if (mpPropList) mpPropList->Release();
  if (mpRef6) mpRef6->Release();
  if (mpDownButton) reinterpret_cast<IRefCounted*>(mpDownButton)->Release();
  if (mpUpButton) reinterpret_cast<IRefCounted*>(mpUpButton)->Release();
  if (mpRefs[3]) mpRefs[3]->Release();
  if (mpRefs[2]) mpRefs[2]->Release();
  if (mpRefs[1]) mpRefs[1]->Release();
  if (mpRefs[0]) mpRefs[0]->Release();
  reinterpret_cast<WinButton*>(this)->Destruct();
}

// @ 0x0081b240
bool cSPUIPopupMenuWin::MeasureItemHeight(int skip, float* out) {
  if (skip != 0) return false;
  EA::Point2DT<float> itemSize(0.0f, 0.0f);
  EA::Point2DT<float> maxSize(0.0f, 0.0f);
  EA::UTFWin::WindowIterator it = GetWindow()->ChildBegin();
  EA::UTFWin::WindowIterator end = GetWindow()->ChildEnd();
  for (; it.mpNode != end.mpNode; it.mpNode = it.mpNode->mpNext) {
    if (cSPUIPopupMenuItemWin* item = QueryChild<cSPUIPopupMenuItemWin>(it, kIIDPopupMenuItem)) {
      IWindowOps* itemWin = reinterpret_cast<IWindowOps*>(&item->iWindow);
      const wchar_t* text = itemWin->GetText();
      unsigned len = static_cast<unsigned>(wcslen(text));
      if (text != 0 && len > 0u) {
        if (EA::Text::StyleManager* styles = EAGetStyleManager(true)) {
          if (TextStyle* style = styles->GetStyle(itemWin->GetTextStyle(), 0)) {
            Typesetter* typesetter = GetTypesetter();
            LineLayout& line = typesetter->GetLineLayout();
            line.Clear(true);
            typesetter->LayoutLine(text, len, 0.0f, 0.0f, style);
            itemSize.x = line.mLineMetrics.mfSpace;
            itemSize.y = line.mLineMetrics.mfBaseline - line.mLineMetrics.mfDescent;
          }
        }
      }
    } else if (cSPUIPopupMenuBase* subMenu = QueryChild<cSPUIPopupMenuBase>(it, kIIDPopupMenu)) {
      subMenu->MeasureItemHeightV(0, &itemSize.x);
    }
    maxSize.x = MaxRef(maxSize.x, itemSize.x);
    maxSize.y = MaxRef(maxSize.y, static_cast<float>(ceil(static_cast<double>(itemSize.y))));
  }
  out[0] = mPadRight + mPadLeft + maxSize.x;
  out[1] = mPadBottom + mPadTop + maxSize.y;
  EA::Point2DT<float> fillSize(0.0f, 0.0f);
  if (MenuSizeMeasurer* measurer = mpSubMeasurer) measurer->Measure(&fillSize.x, 0, 0);
  out[0] = MaxRef(out[0], fillSize.x);
  out[1] = MaxRef(out[1], fillSize.y);
  out[0] = MaxRef(out[0], 14.0f);
  out[1] = MaxRef(out[1], 14.0f);
  return true;
}

struct il2c_vc0_s0081b510 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5();
};
struct il2c_vc1_s0081b510 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5();
};
struct il2c_vc2_s0081b510 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual int s32(int);
};
struct il2c_vc3_s0081b510 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(int);
};
struct il2c_vc4_s0081b510 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s0081b510 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc6_s0081b510 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(int);
};
struct il2c_vc7_s0081b510 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc8_s0081b510 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc9_s0081b510 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(int);
};
struct il2c_vc10_s0081b510 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc11_s0081b510 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65();
    virtual void s66(int);
};
struct il2c_vc12_s0081b510 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc13_s0081b510 {
    virtual void s0(); virtual void s1();
};
// @ 0x0081b510
void cSPUIPopupMenuWin::OnDetach() {
    int t1007 = (int)this + 4;
    int t1012 = 0;
    if (((int)((il2c_vc0_s0081b510*)t1007)->s5()) != 0) {
        if ((unsigned char)((int)((il2c_vc2_s0081b510*)(((int)(((int)((il2c_vc1_s0081b510*)t1007)->s5())))))->s32(t1007)) != (unsigned char)0) {
            SPUIHelpers::EndModal((EA::UTFWin::IWindow *)t1007, (int)t1012, (bool)t1012);
        }
    }
    int t1028 = *(int*)&mBgWin;
    if (t1028 != t1012) {
        ((il2c_vc3_s0081b510*)t1007)->s55(t1028);
    }
    int t1035 = *(int*)&mBgWin;
    if (t1035 != t1012) {
        *(int*)&mBgWin = t1012;
        ((il2c_vc4_s0081b510*)t1035)->s1();
    }
    int t1041 = *(int*)&mUpBtn;
    if (t1041 != t1012) {
        ((il2c_vc6_s0081b510*)t1007)->s55((int)(((int)((il2c_vc5_s0081b510*)((t1041 + 524)))->s4())));
    }
    int t1055 = *(int*)&mUpBtn;
    if (t1055 != t1012) {
        *(int*)&mUpBtn = t1012;
        ((il2c_vc7_s0081b510*)t1055)->s1();
    }
    int t1061 = *(int*)&mDownBtn;
    if (t1061 != t1012) {
        ((il2c_vc9_s0081b510*)t1007)->s55((int)(((int)((il2c_vc8_s0081b510*)(((int)(t1061 + 524))))->s4())));
    }
    int t1074 = *(int*)&mDownBtn;
    if (t1074 != t1012) {
        *(int*)&mDownBtn = t1012;
        ((il2c_vc10_s0081b510*)t1074)->s1();
    }
    int t1081 = *(int*)&mWinProc;
    if (t1081 != t1012) {
        ((il2c_vc11_s0081b510*)t1007)->s66(t1081);
        int t1088 = *(int*)&mWinProc;
        if (t1088 != t1012) {
            *(int*)&mWinProc = t1012;
            ((il2c_vc12_s0081b510*)t1088)->s1();
        }
    }
    int t1094 = *(int*)&pad8a4;
    if (t1094 != t1012) {
        *(int*)&pad8a4 = t1012;
        ((il2c_vc13_s0081b510*)t1094)->s1();
        return;
    }
}

// @ 0x0081b650
void cSPUIPopupMenuWin::AddMenuItem2(cSPUIPopupMenuItemWin* item, bool attach) {
  IWindowOps* itemWin = reinterpret_cast<IWindowOps*>(&item->iWindow);
  IWindowOps* parent = itemWin->GetParent();
  if (parent != 0) {
    parent->ChildRemove(itemWin);
  }
  AsIWindow()->ChildAdd(itemWin);
  if (attach) item->OnAttach();
}

struct il2c_vc0_s0081b6a0 {
    virtual void s0();
};
struct il2c_vc1_s0081b6a0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2_s0081b6a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_vc3_s0081b6a0 {
    virtual void s0(); virtual void s1();
};
// @ 0x0081b6a0
void* cSPUIPopupMenuWin::AddMenuItem3(const EA::ResourceMan::Key& key, int styleId, int parent, bool attach) {
    int v_l24[6];
    int t1005 = 0;
    ((cSPUILayout*)&v_l24)->cSPUILayout::cSPUILayout();
    int t1011 = (int)((cSPUILayout*)((int)&v_l24))->Init(*(EA::ResourceMan::Key const*)((int)&key), (bool)t1005, 95787258);
    if ((unsigned char)t1011 != (unsigned char)0) {
        int t1017 = (int)((cSPUILayout*)&v_l24)->FindWindowByID((unsigned int)styleId, true);
        if (t1017 != 0) {
            ((il2c_vc0_s0081b6a0*)t1017)->s0();
        }
        ((cSPUILayout*)&v_l24)->Shutdown(true);
        if (t1017 != 0) {
            t1005 = ((int)((il2c_vc1_s0081b6a0*)t1017)->s3(79714511));
            if (t1005 != 0) {
                if ((int)parent != 0) {
                    ((il2c_vc2_s0081b6a0*)((t1005 + 4)))->s32((int)parent);
                }
                (((cSPUIPopupMenuWin*)this)->*(void (cSPUIPopupMenuWin::*)(int, int))&cSPUIPopupMenuWin::AddMenuItem2)(t1005, *(int*)&attach);
            }
            ((il2c_vc3_s0081b6a0*)t1017)->s1();
        }
    }
    ((LayoutHelper*)&v_l24)->DestroyLayout();
    return (void*)t1005;
}

// @ 0x0081b750
void* cSPUIPopupMenuWin::FindChild(int idx) {
  IWindowOps* self = AsIWindow();
  void* it;
  void* end;
  self->ChildBegin(&it);
  self->ChildEnd(&end);
  while (it != end) {
    IWindowOps* obj = static_cast<IWindowOps*>(ChildIterToWindow(it));
    if (obj != 0) {
      cSPUIPopupMenuItemWin* item = static_cast<cSPUIPopupMenuItemWin*>(obj->AsInterface(0x4c058cf));
      if (item != 0 && item->mChildIndex == idx) return item;
    }
    it = *static_cast<void**>(it);
  }
  return 0;
}

// @ 0x0081b7d0
void cSPUIPopupMenuWin::RemoveChild(int idx) {
  IWindowOps* self = AsIWindow();
  void* it;
  void* end;
  self->ChildBegin(&it);
  self->ChildEnd(&end);
  void* found = 0;
  while (it != end) {
    IWindowOps* obj = static_cast<IWindowOps*>(ChildIterToWindow(it));
    if (obj != 0) {
      cSPUIPopupMenuItemWin* item = static_cast<cSPUIPopupMenuItemWin*>(obj->AsInterface(0x4c058cf));
      if (item != 0) {
        if (item->mChildIndex == idx) {
          item->mChildIndex = -1;
          found = obj;
        }
        if (item->mChildIndex > idx) {
          item->mChildIndex = item->mChildIndex - 1;
        }
      }
    }
    it = *static_cast<void**>(it);
  }
  if (found != 0) {
    self->ChildRemove(found);
    if (mSelectedItemIndex == idx) {
      mSelectedItemIndex = 0;
      mCenteredItemIndex = 0;
    }
    mNumItemChildren--;
  }
}

// @ 0x0081b8b0
void cSPUIPopupMenuWin::HideMenuItems(bool a, bool b) {
  IWindowOps* self = AsIWindow();
  void* it;
  void* end;
  self->ChildBegin(&it);
  self->ChildEnd(&end);
  if (it == end) return;
  while (it != end) {
    IWindowOps* obj = static_cast<IWindowOps*>(ChildIterToWindow(it));
    bool doHide = true;
    if (obj != 0) {
      void* scrollBtn = obj->AsInterface(0x4c6ec97);
      if (scrollBtn != 0 && !b) doHide = false;
    }
    if (doHide) {
      obj->SetFlag(1, 0);
    }
    if (a) {
      cSPUIPopupMenuItemWin* item = static_cast<cSPUIPopupMenuItemWin*>(obj->AsInterface(0x4c058cf));
      if (item != 0) {
        item->btnSub.SetButtonFlag(4, 0);
      }
    }
    cSPUIPopupMenuWin* subMenu = static_cast<cSPUIPopupMenuWin*>(obj->AsInterface(0x4c058d5));
    if (subMenu != 0) {
      subMenu->HideMenuItems(false, true);
    }
    it = *static_cast<void**>(it);
  }
}

#define VTSLOT81(p, off) ((*(void***)(p))[(off) / 4])

// Stand-in view of the popup-menu object used by the two byte-exact routines below.  The
// slice they were lifted from relies on raw vtable slots and on out-of-line callees; keeping
// that exact spelling is what reproduces retail's bytes.
struct PMBase0_s81c030 { virtual void pmb0(); };
struct PMWin_s81c030 { virtual void pmw0(); uint32_t winPad[0x880 / 4]; };

static inline void AssignRef(void*& slot, void* np) {
  IRefCounted* old = (IRefCounted*)slot;
  if ((IRefCounted*)np != old) {
    if (np) ((IRefCounted*)np)->AddRef();
    slot = np;
    if (old) old->Release();
  }
}
extern "C" void* GetDefaultAllocator_009512c0() throw();  // 0x009512c0
namespace EA { namespace Allocator { class ICoreAllocator; } }
namespace EA { namespace UTFWin { __forceinline void* GetDefaultAllocator() { return GetDefaultAllocator_009512c0(); } } }
void* AllocAligned(unsigned int size, unsigned int align, const char* name, EA::Allocator::ICoreAllocator* a);  // 0x009512d0
static __forceinline EA::Allocator::ICoreAllocator* GetUIAllocator() {
  return static_cast<EA::Allocator::ICoreAllocator*>(EA::UTFWin::GetDefaultAllocator());
}
struct WindowLayout : PMBase0_s81c030, PMWin_s81c030 { WindowLayout() throw(); }; // 0x00962a10
struct KeysWP0_s81c030 { virtual void kw0() = 0; };
struct KeysRC_s81c030 { virtual void kr0() = 0; int ref; KeysRC_s81c030() : ref(0) {} };
struct KeysWinProc_s81c030 : KeysWP0_s81c030, KeysRC_s81c030 {
  void* owner;
  KeysWinProc_s81c030(void* o) : owner(o) { ((void (__thiscall*)(void*))VTSLOT81(o, 0))(o); }
  static void* operator new(size_t sz, unsigned al, const char* nm, EA::Allocator::ICoreAllocator* a) { return AllocAligned(sz, al, nm, a); }
  virtual void kw0();
  virtual void kr0();
};
struct ScrollPt { float x, y; };

// @ 0x0081b990
int cSPUIPopupMenuWin::GetVisibleIndex(bool up) {
  int idx = up ? 0 : mCount - 1;
  void* self = this ? (char*)this + 4 : 0;
  Rect4 win;
  Rect4 area;
  GetWinRect(&win, self);
  GetMainWindowArea(&area);
  if (mExtraField != 0) {
    void* c = ((void* (__thiscall*)(void*))VTSLOT81((char*)this + 4, 0x10))((char*)this + 4);
    for (; c != 0; c = ((void* (__thiscall*)(void*))VTSLOT81(c, 0x10))(c)) {
      int id = ((int (__thiscall*)(void*))VTSLOT81(c, 0x1c))(c);
      if (id == mExtraField) {
        Rect4 tmp;
        Rect4* rp = GetWinRect(&tmp, c);
        area.l = rp->l;
        area.t = rp->t;
        area.r = rp->r;
        area.b = rp->b;
        break;
      }
    }
  }
  if (up) {
    if (area.t > win.t - (float)mScroll * mMaxItemHeight) {
      void* b = *(void**)((char*)this + 0x898);
      Rect4* r = ((Rect4* (__thiscall*)(void*))VTSLOT81((char*)b + 4, 0x38))((char*)b + 4);
      float v = ((win.t - area.t) - (r->b - r->t)) / mMaxItemHeight;
      int iv = SseFloorToInt(v);
      idx = mScroll - iv;
    }
    if (mbF0 && !mbF2 && !idx) {
      idx = 1;
      mbF2 = true;
    }
  } else {
    float top = mMaxItemHeight + win.b;
    float yb = area.b;
    if (yb < (float)(mCount - mScroll - 1) * mMaxItemHeight + top) {
      void* b = *(void**)((char*)this + 0x89c);
      Rect4* r = ((Rect4* (__thiscall*)(void*))VTSLOT81((char*)b + 4, 0x38))((char*)b + 4);
      float v = ((yb - top) - (r->b - r->t)) / mMaxItemHeight;
      int iv = SseFloorToInt(v);
      idx = mScroll + iv;
    }
    if (mbF1 && !mbF3 && idx == mCount - 1) {
      mbF3 = true;
      idx = idx - 1;
    }
  }
  return idx;
}

// @ 0x0081bbe0
int cSPUIPopupMenuWin::GetItemIndexFromChar(wchar_t ch) {
  void* self = (char*)this + 4;
  int last = -1;
  int best = last;
  void* it;
  void* end;
  ((void (__thiscall*)(void*, void*))VTSLOT81(self, 0xcc))(self, &it);
  ((void (__thiscall*)(void*, void*))VTSLOT81(self, 0xd0))(self, &end);
  while (it != end) {
    void* obj = (void*)(kWinChildPoolBase + (int)it);
    if (obj != 0) {
      cSPUIPopupMenuItemWin* q = ((cSPUIPopupMenuItemWin* (__thiscall*)(void*, int))VTSLOT81(obj, 0xc))(obj, 0x4c058cf);
      if (q != 0) {
        wchar_t* s = ((wchar_t* (__thiscall*)(void*))VTSLOT81((char*)q + 4, 0x3c))((char*)q + 4);
        if (s != 0 && towlower(*s) == ch) {
          last = q->mChildIndex;
          if (best == -1) best = last;
          if (last > mScroll) break;
        }
      }
    }
    it = *(void**)it;
  }
  int res = last;
  if (last == mScroll || (best != -1 && mScroll > last)) res = best;
  return res;
}

// @ 0x0081be20
bool cSPUIPopupMenuWin::OnKeyDown(int a, int b, int c) {
  if (a == 0 && b == 0x1b && c == 0) {
    void* w = this ? (char*)this + 4 : 0;
    void* self = (char*)this + 4;
    void* mgr = ((void* (__thiscall*)(void*))VTSLOT81(self, 0x14))(self);
    if (((bool (__thiscall*)(void*, void*))VTSLOT81(mgr, 0x80))(mgr, w)) {
      Reset();
      HideMenuItems(false, true);
      SPUIHelpers::EndModal((EA::UTFWin::IWindow *)self, 0, 0);
      void* p = ((void* (__thiscall*)(void*))VTSLOT81(self, 0x10))(self);
      if (p != 0) {
        void* q = ((void* (__thiscall*)(void*, int))VTSLOT81(p, 0xc))(p, 0x4c058d5);
        if (q != 0)
          ((void (__thiscall*)(void*, int, int, int))VTSLOT81(q, 0x30))(q, 0, 0x1b, 0);
      }
      UpdateMouseFocus(1);
      return true;
    }
  }
  return BaseOnKeyDown(a, b, c);
}

struct il2c_vc0_s0081bce0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
extern "C" unsigned char g_0164dc58[];
// @ 0x0081bce0
bool C1::Method(int* arg) {
    int t1013;
    char* __restrict rp_self = (char*)this;
    int t1002 = (int)this;
    if ((unsigned char)((int)((il2c_vc0_s0081bce0*)(int)arg)->s9(*(int*)(rp_self + 4), ((int)&arg))) != (unsigned char)0) {
        int t1012 = *(unsigned short*)((char*)arg + 18);
        do {
            if ((unsigned short)t1012 != 10) {
                if ((unsigned short)t1012 != 16) {
                    t1013 = (int)g_0164dc58;
                    break;
                }
            }
            if ((unsigned char)(*(unsigned char*)((char*)arg + 16) & 48) != 0) {
                t1013 = *(int*)arg;
            } else {
                t1013 = ((unsigned short)t1012 != 0) ? (int)arg : 0;
            }
        } while (0);
        int t1017 = *(int*)t1013;
        if (*(int*)(rp_self + 12) != t1017) {
            *(int*)(rp_self + 12) = t1017;
            return true;
        }
    }
    return false;
}

struct il2c_vc0_s0081bd50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual bool s12(int, int, int);
};
struct il2c_vc1_s0081bd50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual bool s14(int, int);
};
// @ 0x0081bd50
bool C2::Method2(int unused, Evt* e) {
    bool t1007;
    int t1009;
    char* __restrict rp_self = (char*)this;
    char* __restrict rp_a8 = (char*)e;
    int t1002 = (int)this;
    switch ((unsigned int)(*(int*)(rp_a8 + 8))) {
      default:
        t1007 = false;
        return t1007;
      case 1:
        t1009 = *(int*)(rp_self + 12);
        if (t1009 != 0) {
            return (bool)((unsigned char)((bool)((il2c_vc0_s0081bd50*)t1009)->s12(*(int*)(rp_a8 + 12), *(int*)(rp_a8 + 16), *(int*)(rp_a8 + 20))));
        }
      case 5:
        int t1019 = *(int*)(rp_self + 12);
        if (t1019 == 0) {
            t1007 = false;
            return t1007;
        }
        return (bool)((unsigned char)((bool)((il2c_vc1_s0081bd50*)t1019)->s14(*(int*)(rp_a8 + 12), *(unsigned short*)(rp_a8 + 16))));
    }
}

// @ 0x0081bef0
void cSPUIPopupMenuWin::OnMenuItemSelected(cSPUIPopupMenuWin* sub, cSPUIPopupMenuItemWin* item) {
  cSPUIPopupMenuWin* cur = this;
  for (;;) {
    cur->HideMenuItems(true, true);
    if (item != 0) {
      item->btnSub.SetButtonFlag(4, 1);
    }
    if (sub != 0)
      cur->mSelectedItemIndex = sub->mSubmenuChildIndex;
    else
      cur->mSelectedItemIndex = item->mChildIndex;
    cur->mCenteredItemIndex = cur->mSelectedItemIndex;
    IWindowOps* self = cur->AsIWindow();
    SPUIHelpers::EndModal(asRealPtr<EA::UTFWin::IWindow*>(self), 0, false);
    IWindowOps* parent = self->GetParent();
    if (parent == 0) return;
    cSPUIPopupMenuWin* nextMenu = static_cast<cSPUIPopupMenuWin*>(parent->AsInterface(0x4c058d5));
    if (nextMenu == 0) {
      IWindowOps* w = cur->AsIWindow();
      void** vt = *reinterpret_cast<void***>(w);
      void** slot = reinterpret_cast<void**>(reinterpret_cast<char*>(vt) + 0x80);
      const wchar_t* text = reinterpret_cast<IWindowOps*>(&item->iWindow)->GetText();
      reinterpret_cast<void (__thiscall*)(void*, const wchar_t*)>(*slot)(w, text);
      return;
    }
    sub = cur;
    cur = nextMenu;
  }
}

// @ 0x0081bfb0
void cAutoPropertyBaseLink::Update(void* except) {
  IWindowOps* self = reinterpret_cast<IWindowOps*>(&mList);
  void* it;
  void* end;
  self->ChildBegin(&it);
  self->ChildEnd(&end);
  while (it != end) {
    IWindowOps* obj = static_cast<IWindowOps*>(ChildIterToWindow(it));
    if (obj != 0) {
      cSPUIPopupMenuWin* menu = static_cast<cSPUIPopupMenuWin*>(obj->AsInterface(0x4c058d5));
      if (menu != 0 && except != menu) {
        menu->HideMenuItems(false, true);
      }
    }
    it = *static_cast<void**>(it);
  }
}

// @ 0x0081c030
void cSPUIPopupMenuWin::UpdateLayout() {
  void* mem = AllocAligned(0x20c, 4, "UI/Window", GetUIAllocator());
  PMWin_s81c030* win;
  if (mem) {
    WindowLayout* r = new (mem) WindowLayout;
    win = r ? (PMWin_s81c030*)r : 0;
  } else {
    win = 0;
  }
  AssignRef((void*&)mBgWin, win);
  ((void (__thiscall*)(void*, int, int))VTSLOT81(mBgWin, 0x7c))(mBgWin, 1, 0);
  ((void (__thiscall*)(void*, int, int))VTSLOT81(mBgWin, 0x7c))(mBgWin, 0x10, 1);
  ((void (__thiscall*)(void*, int))VTSLOT81(mBgWin, 0xb0))(mBgWin, mItemId);
  ((void (__thiscall*)(void*, void*))VTSLOT81((char*)this + 4, 0xd8))((char*)this + 4, mBgWin);

  mem = AllocAligned(0x8b0, 8, "UI/cSPUIPopupMenuScrollButton", GetUIAllocator());
  cSPUIPopupMenuScrollButton* sb = mem ? static_cast<cSPUIPopupMenuScrollButton*>(mem)->Ctor() : 0;
  AssignRef(mUpBtn, sb);
  mpUpButton->mbUpDirection = true;
  if (mUpDrawable) {
    ((void (__thiscall*)(void*, void*))VTSLOT81((char*)mUpBtn + 4, 0xb0))((char*)mUpBtn + 4, mUpDrawable);
    ScrollPt pt;
    pt.x = 0.0f;
    pt.y = 0.0f;
    ((void (__thiscall*)(void*, ScrollPt*, int, int))VTSLOT81(mUpDrawable, 0x18))(mUpDrawable, &pt, 0, 0);
    ((void (__thiscall*)(void*, float, float))VTSLOT81((char*)mUpBtn + 4, 0x68))((char*)mUpBtn + 4, pt.x, pt.y);
  }
  void* p = ((void* (__thiscall*)(void*))VTSLOT81((char*)mUpBtn + 0x20c, 0x10))((char*)mUpBtn + 0x20c);
  ((void (__thiscall*)(void*, int, int))VTSLOT81(p, 0x7c))(p, 1, 0);
  ((void (__thiscall*)(void*, void*))VTSLOT81((char*)this + 4, 0xd8))((char*)this + 4, p);

  mem = AllocAligned(0x8b0, 8, "UI/cSPUIPopupMenuScrollButton", GetUIAllocator());
  sb = mem ? static_cast<cSPUIPopupMenuScrollButton*>(mem)->Ctor() : 0;
  AssignRef(mDownBtn, sb);
  mpDownButton->mbUpDirection = false;
  if (mDownDrawable) {
    ((void (__thiscall*)(void*, void*))VTSLOT81((char*)mDownBtn + 4, 0xb0))((char*)mDownBtn + 4, mDownDrawable);
    ScrollPt pt;
    pt.x = 0.0f;
    pt.y = 0.0f;
    ((void (__thiscall*)(void*, ScrollPt*, int, int))VTSLOT81(mDownDrawable, 0x18))(mDownDrawable, &pt, 0, 0);
    ((void (__thiscall*)(void*, float, float))VTSLOT81((char*)mDownBtn + 4, 0x68))((char*)mDownBtn + 4, pt.x, pt.y);
  }
  p = ((void* (__thiscall*)(void*))VTSLOT81((char*)mDownBtn + 0x20c, 0x10))((char*)mDownBtn + 0x20c);
  ((void (__thiscall*)(void*, int, int))VTSLOT81(p, 0x7c))(p, 1, 0);
  ((void (__thiscall*)(void*, void*))VTSLOT81((char*)this + 4, 0xd8))((char*)this + 4, p);

  if (mWinProc == 0) {
    KeysWinProc_s81c030* kp = new (4, "UI/cHandleKeysWinProc", GetUIAllocator()) KeysWinProc_s81c030(this);
    AssignRef(mWinProc, kp);
    ((void (__thiscall*)(void*, void*))VTSLOT81((char*)this + 4, 0x104))((char*)this + 4, mWinProc);
  }
}

// @ 0x0081c370
void cSPUIPopupMenuWin::DisplayMenuItems(bool recurse) {
  EA::UTFWin::IWindow* window = GetWindow();
  float left;
  const EA::RectT<float>* area;
  if (IsPopupMenu(window->GetParent())) {
    area = &window->GetParent()->GetPhysicalArea();
    left = area->mRight - area->mLeft;
  } else {
    left = 0.0f;
  }
  if (!mbAutoSizeWidth && !mbWidthDirty) {
    area = &window->GetPhysicalArea();
    mMaxItemWidth = area->mRight - area->mLeft;
  }
  float screenX = reinterpret_cast<EA::UTFWin::IWindow*>(&iWindow)->WindowToScreen(EA::Point2DT<float>(0.0f, 0.0f)).x;
  {
    Rect4 areaStorage;
    const Rect4* mainArea = GetMainWindowArea(&areaStorage);
    float mainWidth = mainArea->r - mainArea->l;
    if (screenX + mMaxItemWidth > mainWidth) left -= (screenX + mMaxItemWidth) - mainWidth;
  }

  int first = GetVisibleIndex(true);
  int last = GetVisibleIndex(false);
  EA::UTFWin::WindowIterator it = window->ChildBegin();
  EA::UTFWin::WindowIterator end = window->ChildEnd();
  for (; it.mpNode != end.mpNode; it.mpNode = it.mpNode->mpNext) {
    EA::UTFWin::IWindow* child = ChildWindow(it);
    child->SetFlag(1, true);
    cSPUIPopupMenuItemWin* item = static_cast<cSPUIPopupMenuItemWin*>(QueryInterface(child, kIIDPopupMenuItem));
    cSPUIPopupMenuWin* subMenu = static_cast<cSPUIPopupMenuWin*>(QueryInterface(child, kIIDPopupMenu));
    if (item != 0 || subMenu != 0) {
      child->GetPhysicalArea();
      int index = item != 0 ? item->mChildIndex : subMenu->mSubmenuChildIndex;
      if (index >= first && index <= last) {
        float top = static_cast<float>(index - mCenteredItemIndex) * mMaxItemHeight;
        child->SetPhysicalArea(MenuRect(left, top, left + mMaxItemWidth, top + mMaxItemHeight));
      } else {
        child->SetFlag(1, false);
      }
      if (subMenu != 0 && recurse && index == mSelectedItemIndex) {
        subMenu->mbF0 = false;
        subMenu->mbF1 = false;
        subMenu->mbF2 = false;
        subMenu->mbF3 = false;
        subMenu->mCenteredItemIndex = subMenu->mSelectedItemIndex;
        subMenu->DisplayMenuItems(true);
      }
    }
  }

  if (mpUpButton != 0) {
    EA::UTFWin::IWindow* button = ScrollButtonWindow(mpUpButton);
    if (!mbF0 && first == 0) {
      button->SetFlag(1, false);
    } else {
      float top = static_cast<float>(mCenteredItemIndex - first + 1) * mMaxItemHeight * -1.0f;
      const EA::RectT<float>& buttonArea = button->GetPhysicalArea();
      float width = buttonArea.mRight - buttonArea.mLeft;
      button->SetPosition((mMaxItemWidth - width) * 0.5f + left, top);
      button->SetFlag(2, !(mbF2 && first == 0));
    }
  }
  if (mpDownButton != 0) {
    EA::UTFWin::IWindow* button = ScrollButtonWindow(mpDownButton);
    if (!mbF1 && last == mNumItemChildren - 1) {
      button->SetFlag(1, false);
    } else {
      const EA::RectT<float>& buttonArea = button->GetPhysicalArea();
      float width = buttonArea.mRight - buttonArea.mLeft;
      button->SetPosition((mMaxItemWidth - width) * 0.5f + left,
                          static_cast<float>(last - mCenteredItemIndex + 1) * mMaxItemHeight);
      button->SetFlag(2, !(mbF3 && last == mNumItemChildren - 1));
    }
  }
  if (mBgWin != 0) {
    float top = static_cast<float>(first - mCenteredItemIndex) * mMaxItemHeight - gPopupMenuBackgroundWindowExtraHeight;
    float height = static_cast<float>(last - first + 1) * mMaxItemHeight + gPopupMenuBackgroundWindowExtraHeight * 2.0f;
    if (asRealPtr<IWindowOps*>(&mpUpButton->iWindow)->GetFlags() & 1) {
      top = top - mMaxItemHeight;
      height = mMaxItemHeight + height;
    }
    if (asRealPtr<IWindowOps*>(&mpDownButton->iWindow)->GetFlags() & 1) {
      height = mMaxItemHeight + height;
    }
    static_cast<EA::UTFWin::IWindow*>(mBgWin)->SetSize(mMaxItemWidth, height);
    static_cast<EA::UTFWin::IWindow*>(mBgWin)->SetPosition(left, top);
    window->ChildToBack(static_cast<EA::UTFWin::IWindow*>(mBgWin));
  }
  if (!window->GetManager()->IsModal(window) && !IsPopupMenu(window->GetParent())) {
    SPUIHelpers::BeginModal(window, 0, false);
  }
  MenuMouseUpMessage message;
  message.msgId = 0x685a2b9;
  message.itemId = mCommandId ? mCommandId : mId;
  AsIWindow()->Notify(&message);
  UpdateMouseFocus(1);
}

// @ 0x0081c900
char cSPUIPopupMenuItemWin::OnMouseUp(float a1, float a2, int a3, int a4) {
  btnSub.SetButtonFlag(4, 1);
  MenuMouseUpMessage args;
  args.msgId = 0x4cab02d;
  args.itemId = mItemId1 != 0 ? mItemId1 : mItemId0;
  args.childIndex = mChildIndex;
  IWindowOps* self = reinterpret_cast<IWindowOps*>(&iWindow);
  if (IWindowOps* parent = self->GetParent()) {
    if (cSPUIPopupMenuWin* menu = static_cast<cSPUIPopupMenuWin*>(parent->AsInterface(0x4c058d5))) {
      menu->OnMenuItemSelected(0, this);
    }
  }
  char r = WinButtonOnMouseUp(a1, a2, a3, a4);
  self->Notify(&args);
  return r;
}

// @ 0x0081c9c0
void cSPUIPopupMenuWin::OnAttach() {
  UpdateLayout();
  IWindowOps* self = AsIWindow();
  IWindowOps* parent = self->GetParent();
  if (parent != 0) {
    cSPUIPopupMenuWin* parentMenu = static_cast<cSPUIPopupMenuWin*>(parent->AsInterface(0x4c058d5));
    if (parentMenu != 0) {
      self->SetFlag(1, 0);
      mSubmenuChildIndex = parentMenu->mNumItemChildren;
      parentMenu->mNumItemChildren++;
    }
  }
  IPropertyMgrOps* pm = asRealPtr<IPropertyMgrOps*>(SP::PropertyManager());
  if (mpPropList != 0) {
    IRefCounted* old = mpPropList;
    mpPropList = 0;
    old->Release();
  }
  if (pm->GetProperty(0x5c770db7, &mpPropList)) {
    kPopupMenuCopyHelper.Notify(asRealPtr<SP::cPropertyList*>(mpPropList));
  }
}

// @ 0x0081ca60
void cSPUIPopupMenuWin::OnMouseUp(float x, float y, int c, int d) {
  if (mNumItemChildren != 0) {
    IWindowOps* self = AsIWindow();
    float* r = self->GetPhysicalArea();
    bool inside = true;
    if (x < 0.0f || y < 0.0f || r[2] - r[0] < x || r[3] - r[1] < y) inside = false;
    IWindowOps* parent = self->GetParent();
    if (parent != 0) {
      mCenteredItemIndex = mSelectedItemIndex;
      mbF0 = false;
      mbF1 = false;
      mbF2 = false;
      mbF3 = false;
      cSPUIPopupMenuBase* menu = static_cast<cSPUIPopupMenuBase*>(parent->AsInterface(0x4c058d5));
      if (inside) {
        if (menu != 0) reinterpret_cast<cAutoPropertyBaseLink*>(menu)->Update(this);
        DisplayMenuItems(true);
      } else {
        HideMenuItems(0, 1);
        SPUIHelpers::EndModal(asRealPtr<EA::UTFWin::IWindow*>(self), 0, false);
        if (menu != 0) menu->OnMouseUpV(-1.0f, -1.0f, c, d);
      }
    }
  } else {
    IWindowOps* parent = AsIWindow()->GetParent();
    if (parent != 0) {
      mCenteredItemIndex = mSelectedItemIndex;
      mbF0 = false;
      mbF1 = false;
      mbF2 = false;
      mbF3 = false;
      cAutoPropertyBaseLink* link = static_cast<cAutoPropertyBaseLink*>(parent->AsInterface(0x4c058d5));
      if (link != 0) link->Update(this);
    }
  }
  BaseOnMouseUp(x, y, c, d);
}

// @ 0x0081cbe0
void cSPUIPopupMenuWin::OnChar(int a, unsigned b) {
  int idx = -1;
  bool valid = false;
  if (static_cast<unsigned short>(b - 0x30) <= 9) {
    idx = GetItemIndexFromChar(b);
    valid = true;
  } else {
    unsigned w = static_cast<wint_t>(towlower(static_cast<wint_t>(b)));
    if (static_cast<unsigned short>(w - 0x61) <= 0x19) {
      idx = GetItemIndexFromChar(w);
      valid = true;
    }
  }
  if (valid && idx >= 0 && idx != mCenteredItemIndex) {
    mbF2 = false;
    mbF3 = false;
    mbF0 = false;
    mbF1 = false;
    mCenteredItemIndex = idx;
    DisplayMenuItems(false);
  }
  BaseOnChar(a, b);
}

// @ 0x0081cc60
void cSPUIPopupMenuWin::OnScrollButtonClicked(char down, bool p3) {
  cSPUIPopupMenuScrollButton** pb = &mpUpButton;
  if (!down) pb = &mpDownButton;
  cSPUIPopupMenuScrollButton* btn = *pb;
  unsigned char f = btn->drawableHolder.Get()->Flags();
  if ((f & 1) && (f & 2)) {
    HideMenuItems(0, p3);
    if (down) {
      mCenteredItemIndex--;
      _ReadWriteBarrier();
      mbF3 = false;
      DisplayMenuItems(false);
      return;
    }
    mCenteredItemIndex++;
    mbF2 = false;
    DisplayMenuItems(false);
  }
}

// @ 0x0081cce0
void cSPUIPopupMenuWin::ResetMenu() {
  ChildListNode* h = &mChildren;
  if (h->prev != h) {
    do {
      ChildListNode* n = h->next;
      ChildWindowEntry* c = n ? reinterpret_cast<ChildWindowEntry*>(reinterpret_cast<char*>(n) - 8) : 0;
      AsIWindow()->ChildRemove(c ? c->AsIWindowPtr() : 0);
    } while (h->prev != h);
  }
  AsIWindow()->SetText(((int*)kEmptyString16));
  UpdateLayout();
  mNumItemChildren = 0;
  mSelectedItemIndex = 0;
}

// @ 0x0081cd50
void cSPUIPopupMenuScrollButton::ScrollButtonSelected(bool arg) {
  IWindowOps* self = reinterpret_cast<IWindowOps*>(&iWindow);
  unsigned char flags = self->GetFlags();
  if (!(flags & 2)) return;
  IWindowOps* parent = self->GetParent();
  if (parent == 0) return;
  cSPUIPopupMenuWin* menu = static_cast<cSPUIPopupMenuWin*>(parent->AsInterface(0x4c058d5));
  if (menu == 0) return;
  menu->OnScrollButtonClicked(mbUpDirection, arg);
  mTimer.SetTimeLimit(gPopupMenuScrollButtonTimerMS, true);
}

// @ 0x0081cdb0
void cSPUIPopupMenuWin::OnMouseWheel(float a, float b, int c, int delta) {
  bool up = delta > 0;
  cSPUIPopupMenuScrollButton** pb;
  if (up) {
    pb = &mpUpButton;
  } else {
    pb = &mpDownButton;
  }
  cSPUIPopupMenuScrollButton* btn = *pb;
  unsigned i = 0;
  if (gPopupMenuMouseWheelSkip > 0) {
    do {
      unsigned char f = btn->drawableHolder.Get()->Flags();
      if (!(f & 1) || !(f & 2)) break;
      OnScrollButtonClicked(up, false);
      i++;
    } while (i < gPopupMenuMouseWheelSkip);
  }
  UpdateMouseFocus(1);
  BaseOnMouseWheel(a, b, c, delta);
}

// @ 0x0081ce60
void cSPUIPopupMenuScrollButton::OnButtonClicked2(int arg) {
  ScrollButtonSelected(true);
  OnButtonClicked(arg);
}

// @ 0x0081ce80
unsigned char cSPUIPopupMenuScrollButton::OnTick() {
  if (mbAutoScrolling) {
    long long now;
    QueryPerformanceCounter(&now);
    if (static_cast<long long>(mTimer.mnEndTime) - now < 0) {
      ScrollButtonSelected(false);
    }
  }
  unsigned char r = BaseOnTick();
  IWindowOps* self = reinterpret_cast<IWindowOps*>(&iWindow);
  self->SetFlag(8, 1);
  return r;
}

extern "C" void __cdecl g_013c07b0();
extern "C" unsigned char g_014194ac[];
extern "C" unsigned char g_01419848[];
extern "C" unsigned char g_0164dd80[];
extern "C" unsigned char g_0164dd84[];
extern "C" unsigned char g_0164dd88[];
#include <stdlib.h>

// @ 0x012fc210
extern "C" void __cdecl FUN_012fc210(void)
{
    int t1003;
    int t1004;
    t1003 = (int)EA::Hash::FNV1_String8((const char *)((unsigned int)((int)g_01419848)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)g_0164dd84 = (int)(t1003);
    t1004 = (int)((int)(kPopupMenuCopyHelper.mpFirst));
    *(int*)g_0164dd88 = (int)(t1004);
    kPopupMenuCopyHelper.mpFirst = (int)((int)g_0164dd80);
    *(int*)g_0164dd80 = (int)((int)g_014194ac);
    gPopupMenuScrollButtonTimerMS = 250;
    atexit(g_013c07b0);
    return;
}

extern "C" void __cdecl g_013c07c0();
extern "C" unsigned char g_01419868[];
extern "C" unsigned char g_0164dd90[];
extern "C" unsigned char g_0164dd94[];
extern "C" unsigned char g_0164dd98[];

// @ 0x012fc260
extern "C" void __cdecl FUN_012fc260(void)
{
    int t1003;
    int t1004;
    t1003 = (int)EA::Hash::FNV1_String8((const char *)((unsigned int)((int)g_01419868)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)g_0164dd94 = (int)(t1003);
    t1004 = (int)((int)(kPopupMenuCopyHelper.mpFirst));
    *(int*)g_0164dd98 = (int)(t1004);
    kPopupMenuCopyHelper.mpFirst = (int)((int)g_0164dd90);
    *(int*)g_0164dd90 = (int)((int)g_014194ac);
    gPopupMenuMouseWheelSkip = 5;
    atexit(g_013c07c0);
    return;
}

// @ 0x012fc2b0
void init_1546064() {
  sPopupMenuPropTable.mHeader = 1;
  sPopupMenuPropTable.mCount = 0;
  sPopupMenuPropTable.mEntries[0].mpVtbl = static_cast<void*>(kPropInfoVtbl);
  sPopupMenuPropTable.mEntries[0].mId = 0x4c9a86d;
  sPopupMenuPropTable.mEntries[0].mType = 0x13;
  sPopupMenuPropTable.mEntries[0].mOffset = 0x88c;
  sPopupMenuPropTable.mEntries[0].mFlags = 1;
  sPopupMenuPropTable.mEntries[0].mReserved = 0;
  sPopupMenuPropTable.mEntries[1].mpVtbl = static_cast<void*>(kPropInfoVtbl);
  sPopupMenuPropTable.mEntries[1].mId = 0x4c9a86e;
  sPopupMenuPropTable.mEntries[1].mType = 0x13;
  sPopupMenuPropTable.mEntries[1].mOffset = 0x890;
  sPopupMenuPropTable.mEntries[1].mFlags = 1;
}

// Globals this file owns
float gPopupMenuBackgroundWindowExtraHeight;   // 0x0164dd7c
extern "C" unsigned char g_0164dd80[4] = {0};   // 0x0164dd80
extern "C" unsigned char g_0164dd84[4] = {0};   // 0x0164dd84
extern "C" unsigned char g_0164dd88[4] = {0};   // 0x0164dd88
extern "C" unsigned char g_0164dd90[4] = {0};   // 0x0164dd90
extern "C" unsigned char g_0164dd94[4] = {0};   // 0x0164dd94
extern "C" unsigned char g_0164dd98[4] = {0};   // 0x0164dd98
