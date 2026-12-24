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
#include "EA/UTFWin/IWindow.h"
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
Rect4* GetWinRect(Rect4* out, void* win);  // 0x00805fe0
Rect4* GetMainWindowArea(Rect4* out);      // 0x00805ea0
extern float g_164dd7c;                    // 0x0164dd7c

using EA::LimitStopwatch;
using EA::Text::LineLayout;
using EA::Text::TextStyle;
using EA::Text::Typesetter;

extern "C" {
char kPropInfoVtbl[];
char kPropGroupHeader[];
char kPropGroupCount[];
char kPropInfo0Vtbl[];
char kPropInfo0Id[];
char kPropInfo0Type[];
char kPropInfo0Offset[];
char kPropInfo0Flags[];
char kPropInfo0Reserved[];
char kPropInfo1Vtbl[];
char kPropInfo1Id[];
char kPropInfo1Type[];
char kPropInfo1Offset[];
char kPropInfo1Flags[];

char kPopupMenuVtbl_Window[];       // 0x014196a8
char kPopupMenuVtbl_IWindow[];      // 0x01419588
char kPopupMenuVtbl_IWinButton[];   // 0x01419518
char kScrollBtnVtbl_Window[];       // 0x01419408
char kScrollBtnVtbl_IWindow[];      // 0x014192e8
char kScrollBtnVtbl_IWinButton[];   // 0x01419278

__declspec(dllimport) double ceil(double);
__declspec(dllimport) int __stdcall QueryPerformanceCounter(long long*);
}

int kWinChildPoolBase = -4;       // 0x01440aec
int kDefaultScrollTimeLimit = 0; // 0x0164dd8c
extern unsigned int kDefaultKeyVal; // 0x0164dc58
unsigned int kScrollWheelCount = 0; // 0x0164dd9c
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

namespace SP { namespace Pollen { struct PropChangeNotifier {
  void DoCopy(void*);
}; }} using ::SP::Pollen::PropChangeNotifier;
extern PropChangeNotifier kPopupMenuCopyHelper; // 0x01546030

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

struct ScrollTimer {
  unsigned long long data[4];
  void Construct(int, int);
  void SetTimeLimit(int, int);
  long long EndTime() const { return static_cast<long long>(data[3]); }
};
typedef char check_scroll_timer_size[(sizeof(ScrollTimer) == sizeof(LimitStopwatch)) ? 1 : -1];

class cSPUIPopupMenuScrollButton {
 public:
  void* vtblWindow;
  IWindowOps* iWindow;
  char pad08[0x204];
  IButtonDrawableHolder drawableHolder; // +0x20c
  char pad210[0x678];
  ScrollTimer mTimer;            // +0x888
  bool mbUpDirection;            // +0x8a8
  bool mbAutoScrolling;          // +0x8a9

  cSPUIPopupMenuScrollButton* Ctor(); // 0x0081ae90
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
  char pad44[0x19c];             // +0x044..+0x1df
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
  void Reset();                  // 0x0081aad0
  void UpdateLayout();           // 0x0081c030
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
  void OnMenuItemSelected2(int, void*);
  void SelectItem(int);          // 0x0081c370
  int GetItemIndexFromChar(unsigned); // 0x0081bbe0
  bool OnKeyDown(int, int, int);      // 0x0081be20
  bool BaseOnKeyDown(int, int, int);  // 0x009642d0
  void BaseOnMouseUp(float, float, int, int);   // 0x00964450
  void BaseOnMouseWheel(float, float, int, int); // 0x006f2f20
  void BaseOnChar(int, unsigned);               // 0x00950ea0

  IWindowOps* AsIWindow() { return reinterpret_cast<IWindowOps*>(&iWindow); }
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
  int limit = kDefaultScrollTimeLimit;
  mTimer.Construct(4, 0);
  mTimer.SetTimeLimit(limit, 0);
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
    mTimer.SetTimeLimit(kDefaultScrollTimeLimit, a);
  }
  OnFocusAcquiredBase(a, b);
}

struct PopupWinCtor : cSPUIPopupMenuWin {
  PopupWinCtor* Ctor();          // 0x0081b000
};

// @ 0x0081b000
PopupWinCtor* PopupWinCtor::Ctor() {
  reinterpret_cast<WinButton*>(this)->Construct();
  float zero = 0.0f;
  vtblWindow = reinterpret_cast<void*>(&Mark1);
  iWindow = reinterpret_cast<IWindowOps*>(&Mark2);
  *reinterpret_cast<void**>(&btnSub) = reinterpret_cast<void*>(&Mark3);
  for (int i = 0; i < 12; i++) mStateWords[i] = 0;
  mbF0 = false;
  mbF1 = false;
  mbF2 = false;
  mbF3 = false;
  mbWidthDirty = false;
  mbAutoSizeWidth = false;
  mExtraField = 0;
  mMaxItemHeight = zero;
  mMaxItemWidth = zero;
  return this;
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
  IWindowOps* self = AsIWindow();
  void* it;
  void* end;
  float cur[2];
  cur[0] = 0.0f;
  cur[1] = 0.0f;
  float maxW = 0.0f;
  float maxH = 0.0f;
  struct __declspec(align(64)) StackAlign { int v; };
  StackAlign dummy;
  dummy.v = 0;
  self->ChildBegin(&it);
  self->ChildEnd(&end);
  while (it != end) {
    IWindowOps* obj = static_cast<IWindowOps*>(ChildIterToWindow(it));
    cSPUIPopupMenuItemWin* item = 0;
    if (obj != 0) {
      item = static_cast<cSPUIPopupMenuItemWin*>(obj->AsInterface(0x4c058cf));
    }
    if (item == 0) {
      if (obj != 0) {
        cSPUIPopupMenuBase* subMenu = static_cast<cSPUIPopupMenuBase*>(obj->AsInterface(0x4c058d5));
        if (subMenu != 0) {
          subMenu->MeasureItemHeightV(0, cur);
        }
      }
    } else {
      IWindowOps* itemWin = reinterpret_cast<IWindowOps*>(&item->iWindow);
      const wchar_t* text = itemWin->GetText();
      unsigned len = static_cast<unsigned>(wcslen(text));
      if (text != 0 && len > 0u) {
        EA::Text::StyleManager* sm = EAGetStyleManager(true);
        if (sm != 0) {
          TextStyle* style = sm->GetStyle(itemWin->GetTextStyle(), 0);
          if (style != 0) {
            Typesetter* ts = GetTypesetter();
            LineLayout& ll = ts->GetLineLayout();
            ll.Clear(true);
            ts->LayoutLine(text, len, 0.0f, 0.0f, style);
            cur[0] = ll.mLineMetrics.mfSpace;
            cur[1] = ll.mLineMetrics.mfBaseline - ll.mLineMetrics.mfDescent;
          }
        }
      }
    }
    maxW = MaxRef(maxW, cur[0]);
    float ceiledH = static_cast<float>(ceil(static_cast<double>(cur[1])));
    maxH = MaxRef(maxH, ceiledH);
    it = *static_cast<void**>(it);
  }
  out[0] = mPadRight + mPadLeft + maxW;
  out[1] = mPadBottom + mPadTop + maxH;
  float tmp[2];
  tmp[0] = 0.0f;
  tmp[1] = 0.0f;
  if (mpSubMeasurer != 0) {
    mpSubMeasurer->Measure(tmp, 0, 0);
  }
  out[0] = MaxRef(out[0], tmp[0]);
  out[1] = MaxRef(out[1], tmp[1]);
  out[0] = MaxRef(out[0], 14.0f);
  out[1] = MaxRef(out[1], 14.0f);
  return true;
}

// @ 0x0081b510
void cSPUIPopupMenuWin::OnDetach() {
  IWindowOps* self = AsIWindow();
  if (self->GetManager() != 0) {
    IWindowMgrOps* mgr = reinterpret_cast<IWindowMgrOps*>(self->GetManager());
    if (mgr->IsModal(self)) {
      SPUIHelpers::EndModal(asRealPtr<EA::UTFWin::IWindow*>(self), 0, false);
    }
  }
  if (mpRefs[3]) {
    self->ChildRemove(mpRefs[3]);
  }
  if (mpRefs[3]) {
    IRefCounted* q = mpRefs[3];
    mpRefs[3] = 0;
    q->Release();
  }
  if (mpUpButton) {
    IWindowOps* btnWin = reinterpret_cast<IWindowOps*>(&mpUpButton->drawableHolder);
    IWindowOps* childWin = reinterpret_cast<IButtonSubOps*>(btnWin)->GetIWindow();
    self->ChildRemove(childWin);
  }
  if (mpUpButton) {
    IRefCounted* q = reinterpret_cast<IRefCounted*>(mpUpButton);
    mpUpButton = 0;
    q->Release();
  }
  if (mpDownButton) {
    IWindowOps* btnWin = reinterpret_cast<IWindowOps*>(&mpDownButton->drawableHolder);
    IWindowOps* childWin = reinterpret_cast<IButtonSubOps*>(btnWin)->GetIWindow();
    self->ChildRemove(childWin);
  }
  if (mpDownButton) {
    IRefCounted* q = reinterpret_cast<IRefCounted*>(mpDownButton);
    mpDownButton = 0;
    q->Release();
  }
  if (mpRef6) {
    self->RemoveProc(mpRef6);
    if (mpRef6) {
      IRefCounted* q = mpRef6;
      mpRef6 = 0;
      q->Release();
    }
  }
  if (mpPropList) {
    IRefCounted* q = mpPropList;
    mpPropList = 0;
    q->Release();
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

// @ 0x0081b6a0
void* cSPUIPopupMenuWin::AddMenuItem3(const EA::ResourceMan::Key& key, int styleId, int parent, bool attach) {
  char layoutStorage[sizeof(cSPUILayout)];
  union { cSPUILayout* base; LayoutHelper* helper; } layoutView;
  layoutView.base = new (layoutStorage) cSPUILayout;
  void* result = 0;
  if (layoutView.base->Init(key, false, 0x5b598fa)) {
    EA::UTFWin::IWindow* w = layoutView.base->FindWindowByID(styleId, true);
    if (w) w->AddRef();
    layoutView.base->Shutdown(true);
    if (w) {
      cSPUIPopupMenuItemWin* item = static_cast<cSPUIPopupMenuItemWin*>(
          w->AsInterface(static_cast<EA::COM::InterfaceId>(0x4c058cf)));
      result = item;
      if (item) {
        if (parent) {
          reinterpret_cast<IWindowOps*>(&item->iWindow)->SetText(reinterpret_cast<void*>(parent));
        }
        AddMenuItem2(item, attach);
      }
      w->Release();
    }
  }
  layoutView.helper->DestroyLayout();
  return result;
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

struct PopupMenu_s81b990 : PMBase0_s81c030, PMWin_s81c030 {
  int mItemId;                  // +0x888
  void* mUpDrawable;            // +0x88c
  void* mDownDrawable;          // +0x890
  void* mBgWin;                 // +0x894
  void* mUpBtn;                 // +0x898
  void* mDownBtn;               // +0x89c
  void* mWinProc;               // +0x8a0
  char pad8a4[4];
  int mCount;                   // +0x8a8
  int mSelected;                // +0x8ac
  int mScroll;                  // +0x8b0
  int mSubSel;                  // +0x8b4
  float mItemH;                 // +0x8b8
  float mWidth;                 // +0x8bc
  bool mUpForce;                // +0x8c0
  bool mDownForce;              // +0x8c1
  bool mUpUnneeded;             // +0x8c2
  bool mDownUnneeded;           // +0x8c3
  bool mFlag8c4;                // +0x8c4
  bool mFlag8c5;                // +0x8c5
  char pad8c6[2];
  int mCentered;                // +0x8c8
  int GetVisibleIndex(bool up);
  int GetItemIndexFromChar(wchar_t ch);  // 0x0081bbe0
  bool OnKeyDown(int a, int b, int c);   // 0x0081be20
  void Reset();                 // 0x0081aad0
  static void __stdcall HideMenuItems(bool, bool); // 0x0081b8b0
  bool BaseOnKeyDown(int, int, int);     // 0x009642d0
  void CreateChildren();        // 0x0081c030
  void DisplayMenuItems(bool);  // 0x0081c370
};

static inline void AssignRef(void*& slot, void* np) {
  IRefCounted* old = (IRefCounted*)slot;
  if ((IRefCounted*)np != old) {
    if (np) ((IRefCounted*)np)->AddRef();
    slot = np;
    if (old) old->Release();
  }
}
void* GetUIAllocator();                                                   // 0x009512c0
void* AllocAligned(unsigned size, unsigned align, const char* name, void* a);  // 0x009512d0
struct NewWindow_s81c030 : PMBase0_s81c030, PMWin_s81c030 { NewWindow_s81c030* Ctor(); }; // 0x00962a10
struct ScrollBtnNew_s81c030 { ScrollBtnNew_s81c030* Ctor(); char pad[0x8a8]; bool mIsUp; }; // 0x0081ae90
struct KeysWP0_s81c030 { virtual void kw0() = 0; };
struct KeysRC_s81c030 { virtual void kr0() = 0; int ref; KeysRC_s81c030() : ref(0) {} };
struct KeysWinProc_s81c030 : KeysWP0_s81c030, KeysRC_s81c030 {
  void* owner;
  KeysWinProc_s81c030(void* o) : owner(o) { ((void (__thiscall*)(void*))VTSLOT81(o, 0))(o); }
  static void* operator new(size_t sz, unsigned al, const char* nm, void* a) { return AllocAligned(sz, al, nm, a); }
  virtual void kw0();
  virtual void kr0();
};
struct ScrollPt { float x, y; };

struct ItemWin_s81c370 { char pad[0x888]; int mItemId; };
struct Point2_s81c370 {
  float x, y;
  Point2_s81c370() {}
  Point2_s81c370(float a, float b) : x(a), y(b) {}
  Point2_s81c370(const Point2_s81c370& o) : x(o.x), y(o.y) {}
};
struct WinSlots_s81c370 {
  virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();
  virtual void s4();  virtual void s5();  virtual void s6();  virtual void s7();
  virtual void s8();  virtual void s9();  virtual void s10(); virtual void s11();
  virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
  virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
  virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
  virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
  virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
  virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
  virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
  virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
  virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
  virtual Point2_s81c370 s48(Point2_s81c370);
};
static __forceinline bool IsPopupMenuWin(void* p) {
  bool r = false;
  if (p) {
    void* q = ((void* (__thiscall*)(void*, int))VTSLOT81(p, 0xc))(p, 0x4c058d5);
    r = (q != 0);
  }
  return r;
}
struct ShowMsg_s81c370 { uint32_t w0, w1; int id; int val; uint32_t w4, w5, w6; };

// @ 0x0081b990
int PopupMenu_s81b990::GetVisibleIndex(bool up) {
  int idx = up ? 0 : mCount - 1;
  void* self = this ? (char*)this + 4 : 0;
  Rect4 win;
  Rect4 area;
  GetWinRect(&win, self);
  GetMainWindowArea(&area);
  if (mCentered != 0) {
    void* c = ((void* (__thiscall*)(void*))VTSLOT81((char*)this + 4, 0x10))((char*)this + 4);
    for (; c != 0; c = ((void* (__thiscall*)(void*))VTSLOT81(c, 0x10))(c)) {
      int id = ((int (__thiscall*)(void*))VTSLOT81(c, 0x1c))(c);
      if (id == mCentered) {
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
    if (area.t > win.t - (float)mScroll * mItemH) {
      void* b = *(void**)((char*)this + 0x898);
      Rect4* r = ((Rect4* (__thiscall*)(void*))VTSLOT81((char*)b + 4, 0x38))((char*)b + 4);
      float v = ((win.t - area.t) - (r->b - r->t)) / mItemH;
      int iv = SseFloorToInt(v);
      idx = mScroll - iv;
    }
    if (mUpForce && !mUpUnneeded && !idx) {
      idx = 1;
      mUpUnneeded = true;
    }
  } else {
    float top = mItemH + win.b;
    float yb = area.b;
    if (yb < (float)(mCount - mScroll - 1) * mItemH + top) {
      void* b = *(void**)((char*)this + 0x89c);
      Rect4* r = ((Rect4* (__thiscall*)(void*))VTSLOT81((char*)b + 4, 0x38))((char*)b + 4);
      float v = ((yb - top) - (r->b - r->t)) / mItemH;
      int iv = SseFloorToInt(v);
      idx = mScroll + iv;
    }
    if (mDownForce && !mDownUnneeded && idx == mCount - 1) {
      mDownUnneeded = true;
      idx = idx - 1;
    }
  }
  return idx;
}

// Real-class view of GetVisibleIndex (the byte-exact spelling lives on PopupMenu_s81b990 above).
int cSPUIPopupMenuWin::GetVisibleIndex(bool up) {
  int idx = up ? 0 : mNumItemChildren - 1;
  IWindowOps* self = AsIWindow();
  Rect4 win;
  Rect4 area;
  GetWinRect(&win, self);
  GetMainWindowArea(&area);
  if (mExtraField != 0) {
    IWindowOps* c = self->GetParent();
    while (c != 0) {
      void** vt = *reinterpret_cast<void***>(c);
      int id = reinterpret_cast<int (__thiscall*)(void*)>(vt[0x1c / 4])(c);
      if (id == mExtraField) {
        Rect4 tmp;
        Rect4* rp = GetWinRect(&tmp, c);
        area.l = rp->l;
        area.t = rp->t;
        area.r = rp->r;
        area.b = rp->b;
        break;
      }
      c = c->GetParent();
    }
  }
  if (up) {
    if (area.t > win.t - static_cast<float>(mCenteredItemIndex) * mMaxItemHeight) {
      IWindowOps* b = reinterpret_cast<IWindowOps*>(mpUpButton);
      Rect4* r = reinterpret_cast<Rect4*>(b->GetPhysicalArea());
      float v = ((win.t - area.t) - (r->b - r->t)) / mMaxItemHeight;
      int iv = SseFloorToInt(v);
      idx = mCenteredItemIndex - iv;
    }
    if (mbF0 && !mbF2 && !idx) {
      mbF2 = true;
      return 1;
    }
  } else {
    float top = mMaxItemHeight + win.b;
    float yb = area.b;
    if (yb < static_cast<float>(mNumItemChildren - mCenteredItemIndex - 1) * mMaxItemHeight + top) {
      IWindowOps* b = reinterpret_cast<IWindowOps*>(mpDownButton);
      Rect4* r = reinterpret_cast<Rect4*>(b->GetPhysicalArea());
      float v = ((yb - top) - (r->b - r->t)) / mMaxItemHeight;
      int iv = SseFloorToInt(v);
      idx = mCenteredItemIndex + iv;
    }
    if (mbF1 && !mbF3 && idx == mNumItemChildren - 1) {
      mbF3 = true;
      idx = idx - 1;
    }
  }
  return idx;
}

// @ 0x0081bbe0
int PopupMenu_s81b990::GetItemIndexFromChar(wchar_t ch) {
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
      PopupMenu_s81b990* q = ((PopupMenu_s81b990* (__thiscall*)(void*, int))VTSLOT81(obj, 0xc))(obj, 0x4c058cf);
      if (q != 0) {
        wchar_t* s = ((wchar_t* (__thiscall*)(void*))VTSLOT81((char*)q + 4, 0x3c))((char*)q + 4);
        if (s != 0 && towlower(*s) == ch) {
          last = q->mItemId;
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
bool PopupMenu_s81b990::OnKeyDown(int a, int b, int c) {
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

int cSPUIPopupMenuWin::GetItemIndexFromChar(unsigned ch) {
  IWindowOps* self = AsIWindow();
  int last = -1;
  int best = last;
  void* it;
  void* end;
  self->ChildBegin(&it);
  self->ChildEnd(&end);
  while (it != end) {
    IWindowOps* obj = static_cast<IWindowOps*>(ChildIterToWindow(it));
    if (obj != 0) {
      cSPUIPopupMenuItemWin* q = static_cast<cSPUIPopupMenuItemWin*>(obj->AsInterface(0x4c058cf));
      if (q != 0) {
        const wchar_t* s = reinterpret_cast<IWindowOps*>(&q->iWindow)->GetText();
        if (s != 0 && towlower(*s) == ch) {
          last = q->mChildIndex;
          if (best == -1) best = last;
          if (last > mCenteredItemIndex) break;
        }
      }
    }
    it = *static_cast<void**>(it);
  }
  int res = last;
  if (last == mCenteredItemIndex || (best != -1 && mCenteredItemIndex > last)) res = best;
  return res;
}

// @ 0x0081bce0
bool C1::Method(int* arg) {
  bool ok = reinterpret_cast<IKeyInputOps*>(arg)->QueryKey(mField4, &arg);
  if (!ok) return false;
  unsigned short key = *reinterpret_cast<unsigned short*>(reinterpret_cast<char*>(arg) + 0x12);
  unsigned int v;
  if (key == 0xa || key == 0x10) {
    if (*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(arg) + 0x10) & 0x30)
      v = **reinterpret_cast<unsigned int**>(arg);
    else
      v = *reinterpret_cast<unsigned int*>(arg);
  } else {
    v = kDefaultKeyVal;
  }
  if (mFieldC != v) {
    mFieldC = v;
    return true;
  }
  return false;
}

// @ 0x0081bd50
bool C2::Method2(int unused, Evt* e) {
  int t = e->type;
  if (t == 1) {
    if (mTarget != 0)
      return mTarget->HandleTriple(e->a, e->b, e->c);
  } else if (t != 5) {
    return false;
  }
  if (mTarget == 0) return false;
  return mTarget->HandlePair(e->a, *reinterpret_cast<unsigned short*>(&e->b));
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
void PopupMenu_s81b990::CreateChildren() {
  void* mem = AllocAligned(0x20c, 4, "UI/Window", GetUIAllocator());
  PMWin_s81c030* win;
  if (mem) {
    NewWindow_s81c030* r = ((NewWindow_s81c030*)mem)->Ctor();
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
  ScrollBtnNew_s81c030* sb = mem ? ((ScrollBtnNew_s81c030*)mem)->Ctor() : 0;
  AssignRef(mUpBtn, sb);
  ((ScrollBtnNew_s81c030*)mUpBtn)->mIsUp = true;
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
  sb = mem ? ((ScrollBtnNew_s81c030*)mem)->Ctor() : 0;
  AssignRef(mDownBtn, sb);
  ((ScrollBtnNew_s81c030*)mDownBtn)->mIsUp = false;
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
void PopupMenu_s81b990::DisplayMenuItems(bool recurse) {
  void* self = (char*)this + 4;
  float h;
  void* par = ((void* (__thiscall*)(void*))VTSLOT81(self, 0x10))(self);
  if (IsPopupMenuWin(par)) {
    void* par2 = ((void* (__thiscall*)(void*))VTSLOT81(self, 0x10))(self);
    Rect4* pr = ((Rect4* (__thiscall*)(void*))VTSLOT81(par2, 0x38))(par2);
    h = pr->r - pr->l;
  } else {
    h = 0.0f;
  }
  if (!mFlag8c5 && !mFlag8c4) {
    Rect4* wr = ((Rect4* (__thiscall*)(void*))VTSLOT81(self, 0x38))(self);
    mWidth = wr->r - wr->l;
  }
  float left = ((WinSlots_s81c370*)self)->s48(Point2_s81c370(0.0f, 0.0f)).x;
  Rect4 rB;
  Rect4* area = GetMainWindowArea(&rB);
  float aw = area->r - area->l;
  if (left + mWidth > aw) h -= (left + mWidth) - aw;

  int lo = GetVisibleIndex(true);
  int hi = GetVisibleIndex(false);
  void* it;
  void* end;
  ((void (__thiscall*)(void*, void*))VTSLOT81(self, 0xcc))(self, &it);
  ((void (__thiscall*)(void*, void*))VTSLOT81(self, 0xd0))(self, &end);
  while (it != end) {
    void* obj = (void*)(kWinChildPoolBase + (int)it);
    ((void (__thiscall*)(void*, int, int))VTSLOT81(obj, 0x7c))(obj, 1, 1);
    ItemWin_s81c370* a = ((ItemWin_s81c370* (__thiscall*)(void*, int))VTSLOT81(obj, 0xc))(obj, 0x4c058cf);
    PopupMenu_s81b990* b = ((PopupMenu_s81b990* (__thiscall*)(void*, int))VTSLOT81(obj, 0xc))(obj, 0x4c058d5);
    if (a != 0 || b != 0) {
      ((void* (__thiscall*)(void*))VTSLOT81(obj, 0x38))(obj);
      int idx;
      if (a != 0)
        idx = a->mItemId;
      else
        idx = b->mSubSel;
      if (idx >= lo && idx <= hi) {
        float ih = mItemH;
        float top = (float)(idx - mScroll) * ih;
        rB.l = h;
        rB.t = top;
        rB.r = h + mWidth;
        rB.b = ih + top;
        ((void (__thiscall*)(void*, Rect4*))VTSLOT81(obj, 0x6c))(obj, &rB);
      } else {
        ((void (__thiscall*)(void*, int, int))VTSLOT81(obj, 0x7c))(obj, 1, 0);
      }
      if (b != 0 && recurse && idx == mSelected) {
        int sel = b->mSelected;
        b->mUpForce = false;
        b->mDownForce = false;
        b->mUpUnneeded = false;
        b->mDownUnneeded = false;
        b->mScroll = sel;
        b->DisplayMenuItems(true);
      }
    }
    it = *(void**)it;
  }

  if (mUpBtn != 0) {
    void* p = ((void* (__thiscall*)(void*))VTSLOT81((char*)mUpBtn + 0x20c, 0x10))((char*)mUpBtn + 0x20c);
    if (!mUpForce && lo == 0) {
      ((void (__thiscall*)(void*, int, int))VTSLOT81(p, 0x7c))(p, 1, 0);
    } else {
      float t = (float)(mScroll - lo + 1) * mItemH * -1.0f;
      Rect4* pr = ((Rect4* (__thiscall*)(void*))VTSLOT81(p, 0x38))(p);
      float w2 = pr->r - pr->l;
      ((void (__thiscall*)(void*, float, float))VTSLOT81(p, 0x64))(p, (mWidth - w2) * 0.5f + h, t);
      ((void (__thiscall*)(void*, int, bool))VTSLOT81(p, 0x7c))(p, 2, !(mUpUnneeded && lo == 0));
    }
  }
  if (mDownBtn != 0) {
    void* p = ((void* (__thiscall*)(void*))VTSLOT81((char*)mDownBtn + 0x20c, 0x10))((char*)mDownBtn + 0x20c);
    if (!mDownForce && hi == mCount - 1) {
      ((void (__thiscall*)(void*, int, int))VTSLOT81(p, 0x7c))(p, 1, 0);
    } else {
      Rect4* pr = ((Rect4* (__thiscall*)(void*))VTSLOT81(p, 0x38))(p);
      float w2 = pr->r - pr->l;
      ((void (__thiscall*)(void*, float, float))VTSLOT81(p, 0x64))(p, (mWidth - w2) * 0.5f + h, (float)(hi - mScroll + 1) * mItemH);
      ((void (__thiscall*)(void*, int, bool))VTSLOT81(p, 0x7c))(p, 2, !(mDownUnneeded && hi == mCount - 1));
    }
  }
  if (mBgWin != 0) {
    float y1 = (float)(lo - mScroll) * mItemH - g_164dd7c;
    float y2 = (float)(hi - lo + 1) * mItemH + g_164dd7c * 2.0f;
    if (((unsigned char (__thiscall*)(void*))VTSLOT81((char*)mUpBtn + 4, 0x28))((char*)mUpBtn + 4) & 1) {
      y1 = y1 - mItemH;
      y2 = mItemH + y2;
    }
    if (((unsigned char (__thiscall*)(void*))VTSLOT81((char*)mDownBtn + 4, 0x28))((char*)mDownBtn + 4) & 1) {
      y2 = mItemH + y2;
    }
    ((void (__thiscall*)(void*, float, float))VTSLOT81(mBgWin, 0x68))(mBgWin, mWidth, y2);
    ((void (__thiscall*)(void*, float, float))VTSLOT81(mBgWin, 0x64))(mBgWin, h, y1);
    ((void (__thiscall*)(void*, void*))VTSLOT81(self, 0xec))(self, mBgWin);
  }
  void* mgr = ((void* (__thiscall*)(void*))VTSLOT81(self, 0x14))(self);
  if (!((bool (__thiscall*)(void*, void*))VTSLOT81(mgr, 0x80))(mgr, self)) {
    void* q = ((void* (__thiscall*)(void*))VTSLOT81(self, 0x10))(self);
    if (!IsPopupMenuWin(q))
      SPUIHelpers::BeginModal((EA::UTFWin::IWindow *)self, 0, 0);
  }
  ShowMsg_s81c370 msg;
  msg.id = 0x685a2b9;
  int cv = *(int*)((char*)this + 0x84);
  msg.val = cv ? cv : *(int*)((char*)this + 0x80);
  ((void (__thiscall*)(void*, ShowMsg_s81c370*))VTSLOT81(self, 0x114))(self, &msg);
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
      menu->OnMenuItemSelected2(0, this);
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
    kPopupMenuCopyHelper.DoCopy(mpPropList);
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
        SelectItem(1);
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
    SelectItem(0);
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
      SelectItem(0);
      return;
    }
    mCenteredItemIndex++;
    mbF2 = false;
    SelectItem(0);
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
  mTimer.SetTimeLimit(kDefaultScrollTimeLimit, 1);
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
  if (kScrollWheelCount > 0) {
    do {
      unsigned char f = btn->drawableHolder.Get()->Flags();
      if (!(f & 1) || !(f & 2)) break;
      OnScrollButtonClicked(up, false);
      i++;
    } while (i < kScrollWheelCount);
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
    if (mTimer.EndTime() - now < 0) {
      ScrollButtonSelected(false);
    }
  }
  unsigned char r = BaseOnTick();
  IWindowOps* self = reinterpret_cast<IWindowOps*>(&iWindow);
  self->SetFlag(8, 1);
  return r;
}

extern "C" unsigned char g_013c07b0[];
extern "C" unsigned char g_014194ac[];
extern "C" unsigned char g_01419848[];
extern "C" unsigned char g_01546030[];
extern "C" unsigned char g_0164dd80[];
extern "C" unsigned char g_0164dd84[];
extern "C" unsigned char g_0164dd88[];
extern "C" unsigned char g_0164dd8c[];
extern "C" int __cdecl FUN_011e07ef(...);

// @ 0x012fc210
extern "C" void __cdecl FUN_012fc210(void)
{
    int t1003;
    int t1004;
    t1003 = (int)EA::Hash::FNV1_String8((const char *)((unsigned int)((int)g_01419848)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)g_0164dd84 = (int)(t1003);
    t1004 = (int)((int)(*(int*)g_01546030));
    *(int*)g_0164dd88 = (int)(t1004);
    *(int*)g_01546030 = (int)((int)g_0164dd80);
    *(int*)g_0164dd80 = (int)((int)g_014194ac);
    *(int*)g_0164dd8c = (int)((int)250);
    FUN_011e07ef((unsigned int)((int)g_013c07b0));
    return;
}

extern "C" unsigned char g_013c07c0[];
extern "C" unsigned char g_01419868[];
extern "C" unsigned char g_0164dd90[];
extern "C" unsigned char g_0164dd94[];
extern "C" unsigned char g_0164dd98[];
extern "C" unsigned char g_0164dd9c[];

// @ 0x012fc260
extern "C" void __cdecl FUN_012fc260(void)
{
    int t1003;
    int t1004;
    t1003 = (int)EA::Hash::FNV1_String8((const char *)((unsigned int)((int)g_01419868)), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)g_0164dd94 = (int)(t1003);
    t1004 = (int)((int)(*(int*)g_01546030));
    *(int*)g_0164dd98 = (int)(t1004);
    *(int*)g_01546030 = (int)((int)g_0164dd90);
    *(int*)g_0164dd90 = (int)((int)g_014194ac);
    *(int*)g_0164dd9c = (int)((int)5);
    FUN_011e07ef((unsigned int)((int)g_013c07c0));
    return;
}

// @ 0x012fc2b0
void init_1546064() {
  *reinterpret_cast<int*>(kPropGroupHeader) = 1;
  *reinterpret_cast<int*>(kPropGroupCount) = 0;
  *reinterpret_cast<void**>(kPropInfo0Vtbl) = static_cast<void*>(kPropInfoVtbl);
  *reinterpret_cast<int*>(kPropInfo0Id) = 0x4c9a86d;
  *reinterpret_cast<short*>(kPropInfo0Type) = 0x13;
  *reinterpret_cast<int*>(kPropInfo0Offset) = 0x88c;
  *reinterpret_cast<int*>(kPropInfo0Flags) = 1;
  *reinterpret_cast<int*>(kPropInfo0Reserved) = 0;
  *reinterpret_cast<void**>(kPropInfo1Vtbl) = static_cast<void*>(kPropInfoVtbl);
  *reinterpret_cast<int*>(kPropInfo1Id) = 0x4c9a86e;
  *reinterpret_cast<short*>(kPropInfo1Type) = 0x13;
  *reinterpret_cast<int*>(kPropInfo1Offset) = 0x890;
  *reinterpret_cast<int*>(kPropInfo1Flags) = 1;
}

// Globals this file owns
float g_164dd7c;   // 0x0164dd7c
extern "C" unsigned char g_0164dd80[4] = {0};   // 0x0164dd80
extern "C" unsigned char g_0164dd84[4] = {0};   // 0x0164dd84
extern "C" unsigned char g_0164dd88[4] = {0};   // 0x0164dd88
extern "C" unsigned char g_0164dd90[4] = {0};   // 0x0164dd90
extern "C" unsigned char g_0164dd94[4] = {0};   // 0x0164dd94
extern "C" unsigned char g_0164dd98[4] = {0};   // 0x0164dd98
