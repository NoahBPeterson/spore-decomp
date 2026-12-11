// Functions near 0x005fe1d0 whose own source file is not known yet.
#include "types.h"
#include <string.h>
#include <intrin.h>

#define PV(n) virtual void _pv##n();
#define PV10(n) PV(n##0) PV(n##1) PV(n##2) PV(n##3) PV(n##4) PV(n##5) PV(n##6) PV(n##7) PV(n##8) PV(n##9)

void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line);
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line);
void operator delete[](void* p);
inline void* operator new(size_t, void* p) throw() { return p; }

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(int64_t* lpPerformanceCount);

namespace EA {
namespace ResourceMan {
class Key { public:
  uint32_t instanceID;
  uint32_t typeID;
  uint32_t groupID;
  Key() : instanceID(0), typeID(0), groupID(0) {}
  Key(uint32_t i, uint32_t t, uint32_t g) : instanceID(i), typeID(t), groupID(g) {}
};
}  // namespace ResourceMan

template <typename T>
class AutoRefCount {
 public:
  T* mpObject;
  AutoRefCount() : mpObject(0) {}
  ~AutoRefCount() {
    if (mpObject) mpObject->Release();
  }
  AutoRefCount& operator=(T* pObject) {
    if (pObject != mpObject) {
      T* const pTemp = mpObject;
      if (pObject) pObject->AddRef();
      mpObject = pObject;
      if (pTemp) pTemp->Release();
    }
    return *this;
  }
  // @ 0x005fe320 (AutoRefCount<cPropertyList>::Reset, emitted out of line)
  void Reset();
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};

class Stopwatch {
 public:
  uint64_t mnStartTime;                          // +0x00
  uint64_t mnTotalElapsedTime;                   // +0x08
  int mnUnits;                                   // +0x10
  float mfStopwatchCyclesToUnitsCoefficient;     // +0x14
  int64_t GetElapsedTimeCycles() const;          // 0x0093a3a0
  float GetElapsedTimeFloat() const;
  static uint64_t GetStopwatchCycle() {
    int64_t t;
    QueryPerformanceCounter(&t);
    return (uint64_t)t;
  }
};

class LimitStopwatch : public Stopwatch {
 public:
  uint64_t mnEndTime;  // +0x18
  bool IsTimeUp() const;
};

// @ 0x005ff1a0
float Stopwatch::GetElapsedTimeFloat() const { return (float)GetElapsedTimeCycles() * mfStopwatchCyclesToUnitsCoefficient; }

struct AtomicInt32 {
  int mValue;
  int Decrement() { return _InterlockedExchangeAdd((long*)&mValue, -1) - 1; }
  int Increment() { return _InterlockedExchangeAdd((long*)&mValue, 1) + 1; }
  int GetValue() { return _InterlockedExchangeAdd((long*)&mValue, 0); }
};

class IRefCounted {
 public:
  virtual int AddRef();
  virtual int Release();
};

namespace Messaging {
class IHandler {
 public:
  virtual ~IHandler() {}
  virtual bool HandleMessage(uint32_t messageID, void* pMessage) = 0;
};
void RemoveHandler(void* pServer, uint32_t a, uint32_t b, uint32_t c, uint32_t d);  // 0x00571db0
}  // namespace Messaging

template <typename T>
class RefCountVTemplate {
 public:
  RefCountVTemplate() : mnRefCount(0) {}
  virtual ~RefCountVTemplate() {}
  virtual int AddRef();
  virtual int Release();
  T mnRefCount;
};

namespace UTFWin {
class Message { public:
  class IWindow* source;   // +0x00
  uint32_t pad04;
  uint32_t eventType;      // +0x08
  uint32_t param0C;        // +0x0c (button: control ID)
  uint32_t param10;        // +0x10 (key: virtual key)
  uint32_t param14;        // +0x14 (key: modifiers)
};

class IWinProc;

class IWindow {
 public:
  PV(0) PV(1) PV(2)
  virtual void* Cast(uint32_t typeID);              // +0x0c
  virtual IWindow* GetParent();                     // +0x10
  PV(5) PV(6)
  virtual uint32_t GetControlID();                  // +0x1c
  PV(8) PV(9) PV(10) PV(11) PV(12) PV(13)
  virtual void* GetArea();                          // +0x38
  PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30)
  virtual void SetFlag(uint32_t flag, bool value);  // +0x7c
  PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV10(4)
  PV(50) PV(51) PV(52) PV(53)
  virtual void AddWindow(IWindow* pWindow);         // +0xd8
  PV(55) PV(56) PV(57) PV(58) PV(59) PV(60) PV(61) PV(62) PV(63) PV(64)
  virtual void AddWinProc(IWinProc* pWinProc);      // +0x104
  virtual void RemoveWinProc(IWinProc* pWinProc);   // +0x108
};

class IButton {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7)
  virtual uint32_t GetButtonStateFlags();                  // +0x20
  PV(9)
  virtual void SetButtonStateFlag(uint32_t flag, bool v);  // +0x28
};

class ITextWin {
 public:
  PV10(0) PV10(1) PV(20) PV(21) PV(22) PV(23)
  virtual void SetText(const wchar_t* text, int flags);  // +0x60
};

class IWindowManager {
 public:
  PV(0)
  virtual IWindow* GetMainWindow();                // +0x04
  PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV10(1) PV10(2)
  PV(30) PV(31)
  virtual bool IsModal(IWindow* pWindow);          // +0x80
};

class IWinProc {
 public:
  virtual ~IWinProc() {}
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  virtual uint32_t GetEventFlags() const = 0;
  virtual bool HandleUIMessage(IWindow* pWindow, const Message& message) = 0;
};
}  // namespace UTFWin
}  // namespace EA

using EA::ResourceMan::Key;
using EA::UTFWin::IWindow;

class cSPUILayout {
 public:
  virtual ~cSPUILayout();
  virtual int AddRef();
  virtual int Release();
  cSPUILayout();                                                    // 0x00810000
  bool Init(const Key& key, bool bVisible, uint32_t parentID);      // 0x008120d0
  void SetReloadCallback(void (*pFn)(void*, uint32_t, bool), void* pData);  // 0x00810090
  void SetParentWin(IWindow* pParent, bool b, uint32_t id);         // 0x008121b0
  IWindow* FindWindowByID(uint32_t id, bool recursive);             // 0x008105b0
  void Shutdown(bool b);                                            // 0x00811ad0
  uint32_t pad[5];
};

class cSPUILayoutManager {
 public:
  IWindow* GetWorldMainWindow(uint32_t id);  // 0x00810620
};

class cSPUIPopupMenuWin {
 public:
  virtual int AddRef();
  virtual int Release();
  int AddMenuItem(const Key& icon, int flags, const wchar_t* text, int data);  // 0x0081b6a0
  void OnMenuItemSelected(int a, int index);                                  // 0x0081bef0
  void RemoveAllItems();                                                      // 0x0081cce0
  uint32_t pad04[0x22a];
  int mSelectedIndex;  // +0x8ac
};

namespace SPUIHelpers {
cSPUILayoutManager* GetLayoutManager();                                                // 0x00805070
void AnchorWindowToWindow(IWindow* anchor, IWindow* window, uint32_t flags, int a);    // 0x00807340
void BeginModal(IWindow* window, void* callback, int a);                              // 0x008099a0
void EndModal(IWindow* window, uint32_t result, int a);                               // 0x00809c50
void* GetImageFromLayout(cSPUILayout* layout, uint32_t id);                           // 0x008061c0
void SetWindowImage(IWindow* window, void* image, int a);                             // 0x008068d0
void AutoSizeWindowForText(IWindow* window, int a, int b);                            // 0x00806e40
void FitWindowToArea(IWindow* window, void* area);                                    // 0x00806d10
}  // namespace SPUIHelpers

namespace SP {
EA::UTFWin::IWindowManager* WindowManager();  // 0x0067caa0
}

inline bool IsButtonDown(IWindow* window) {
  if (window) {
    EA::UTFWin::IButton* button = (EA::UTFWin::IButton*)window->Cast(0x8ed27e7a);
    if (button && (button->GetButtonStateFlags() & 4)) return true;
  }
  return false;
}

namespace eastl {
extern wchar_t gEmptyString16[2];

class allocator { public:};

class string16 {
 public:
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  allocator mAllocator;
  string16() {
    mpBegin = gEmptyString16;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  ~string16() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin);
  }
  const wchar_t* c_str() const { return mpBegin; }
  string16& operator=(const wchar_t* p);                  // 0x005c3d90
  string16& assign(const wchar_t* pBegin, const wchar_t* pEnd);  // 0x00423650
  string16& assign(const wchar_t* p) { return assign(p, p + CharStrlen(p)); }
  int sprintf(const wchar_t* pFormat, ...);               // 0x0041e050
  static size_t CharStrlen(const wchar_t* p) {
    const wchar_t* pCurrent = p;
    while (*pCurrent) ++pCurrent;
    return (size_t)(pCurrent - p);
  }
};

struct sp_vector_allocator {
  const char* mpName;
  uint32_t mFlags;
};

template <typename T>
class vector {
 public:
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  sp_vector_allocator mAllocator;
  T* erase(T* first, T* last) {
    memcpy(first, last, (size_t)((char*)mpEnd - (char*)last));
    mpEnd -= (last - first);
    return first;
  }
  void clear() { erase(mpBegin, mpEnd); }
  void push_back(const T& value) {
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) T(value);
    else
      DoInsertValue(mpEnd, value);
  }
  void DoInsertValue(T* position, const T& value);  // 0x004558a0
};
}  // namespace eastl

namespace SP {
class cString {  // localized string
 public:
  cString();                                                // 0x006b5060
  ~cString();                                               // 0x006b5240
  void SetText(uint32_t tableID, uint32_t instanceID, int a);  // 0x006b54b0
  const wchar_t* GetText();                                 // 0x006b55c0
  uint32_t mData[5];
};

struct cStringKey {  // table/instance pair with an inline text buffer
  uint32_t mTableID;
  uint32_t mInstanceID;
  wchar_t mBuffer[256];
  cStringKey() : mTableID(0xffffffff), mInstanceID(0xffffffff) { mBuffer[0] = 0; }
};
void LookupLocalizedString(const cStringKey& key, cString& out);  // 0x006b56d0

struct cLocalizedEntry {  // 12-byte localized string reference
  uint32_t mInstanceID;
  uint32_t mUnknown04;
  uint32_t mTableID;
};

struct Property {
  uint32_t pad00[4];
  uint16_t pad10;
  int16_t mnType;  // +0x12
  uint32_t* GetValueUInt32();  // 0x0041ea00
};

class cPropertyList {
 public:
  PV(0)
  virtual int Release();  // +0x04
  PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
  virtual bool GetProperty(uint32_t id, Property*& pOut);  // +0x24
  int AddRef();
};

class cPropertyManager {
 public:
  PV10(0) PV(10)
  virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, EA::AutoRefCount<cPropertyList>& pOut);  // +0x2c
};
cPropertyManager* PropertyManager();  // 0x0067de30
bool GetPropertyAsKey(cPropertyList* list, uint32_t id, Key* pOut);                  // 0x006a1250
bool GetPropertyAsText(cPropertyList* list, uint32_t id, cString* pOut);             // 0x006a1360
bool GetPropertyArrayText(cPropertyList* list, uint32_t id, int* pCount, cLocalizedEntry** pArray);  // 0x006a0ae0

inline bool GetPropertyUInt32(cPropertyList* list, uint32_t id, uint32_t& value) {
  Property* prop;
  if (list && list->GetProperty(id, prop) && prop->mnType == 10) {
    value = *prop->GetValueUInt32();
    return true;
  }
  return false;
}

class cSPUICredits {
 public:
  EA::AutoRefCount<cPropertyList> mCreditNamesProperties;  // +0x00
  int mNumCreditNames;                                     // +0x04
  cLocalizedEntry* mCreditNames;                           // +0x08
  eastl::string16 mReturnString;                           // +0x0c
  uint32_t mScrollSpeed;                                   // +0x1c
  uint32_t mPropertyID;                                    // +0x20
  Key mBackgroundKey;                                      // +0x24
  Key mMusicKey;                                           // +0x30
  cString mTitle;                                          // +0x3c
  uint32_t mLineSpacing;                                   // +0x50
  uint32_t mFadeTime;                                      // +0x54

  cSPUICredits();
  ~cSPUICredits();
  void LoadNamesFromProp();
  void SetPropertyID(uint32_t id);
  uint32_t GetCreditNameTable(uint16_t index);
  const wchar_t* GetCreditName(uint16_t index);
};

extern const wchar_t gCreditSpace[] = L" ";   // 0x13fa1d4

}  // namespace SP

class IAppComponent {
 public:
  virtual void _c0();
};

class cSPUIPopupMenuDialog : public EA::UTFWin::IWinProc, public EA::RefCountVTemplate<int> {
 public:
  EA::AutoRefCount<cSPUILayout> mpLayout;        // +0x0c
  EA::AutoRefCount<cSPUIPopupMenuWin> mpMenu;    // +0x10
  uint32_t mResult;                              // +0x14
  int mItemCount;                                // +0x18
  SP::cString mTitle;                            // +0x1c
  void* mpModalCallback;                         // +0x30
  eastl::string16 mText;                         // +0x34

  cSPUIPopupMenuDialog();
  virtual ~cSPUIPopupMenuDialog();
  virtual int AddRef();
  virtual int Release();
  virtual uint32_t GetEventFlags() const;
  virtual bool HandleUIMessage(IWindow* pWindow, const EA::UTFWin::Message& message);

  bool Shutdown();
  bool Close();
  bool Show();
  int GetSelectedIndex();
  void SelectItem(int index);
  int AddItem(const wchar_t* text);
  bool Init(void* pModalCallback);
  void ClearItems();
  void SetText(const wchar_t* text);
};

// @ 0x005fed70
int cSPUIPopupMenuDialog::GetSelectedIndex() {
  if (mpMenu) return mpMenu->mSelectedIndex;
  return -1;
}

// @ 0x005fed90
void cSPUIPopupMenuDialog::SelectItem(int index) {
  if (mpMenu) mpMenu->OnMenuItemSelected(0, index);
}

// @ 0x005ff180
void cSPUIPopupMenuDialog::SetText(const wchar_t* text) { mText.sprintf(L"%ls", text); }
