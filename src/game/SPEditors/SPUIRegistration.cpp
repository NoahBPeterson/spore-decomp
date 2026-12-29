// src/game/SPEditors/SPUIRegistration.cpp -- migrated from slice(s) s008e4310, s00620bd0, s0061fbd0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPUIRegistration.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void FUN_00623f40();

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <new>
#include "SP/Pollen/cRegistrationDialog.h"
#include "EA/UTFWin/CustomWinProc.h"
#include "EA/UTFWin/ISerializable.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/Message.h"
#include "EA/UTFWin/MultiHeapObject.h"
#include "eastl/allocator.h"
#include "SP/cPollinator.h"
#include "cSPUILayout.h"
#include "SP/cString.h"
#include "SP/cStringTokenTranslator.h"
#include "EA/UTFWinExtras/cXHTMLFrameSet.h"
#include <ctype.h>
#include <string.h>
#include "EA/XHTML/DOM/Document.h"
#include "EA/XHTML/DOM/IFormControlMgr.h"
#include "Spui/SPUIHelpers.h"
#include "cSPUILayeredObject.h"
#include "SP/Accessor.h"
#include "SP/SPUILayoutHelpers.h"
#include "eastl/string.h"
struct WStr6;
bool D3D9ShaderGeneric3DMorphingInitialize(wchar_t const *, WStr6 *);
using EA::UTFWinExtras::cXHTMLFrameSet;
namespace EA { namespace UTFWin { class IWindow; } }
struct WindowIface;
struct RegDocument;
struct DomFormControl {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    void SetControl(WindowIface*);  // 0x008e4b60
};
struct RegFrameWindow_s00cd_8000 {  // defined in SPGonzago/SmallFunctions.cpp
    RegDocument* GetDocument();  // 0x00cd8000
};
namespace SP { namespace Pollen { class IAuthManager; } }
namespace SP { namespace Pollen { SP::Pollen::IAuthManager* AuthManager(); } }  // 0x00607a60
namespace EA { namespace XHTML { namespace DOM {
struct Element {  // defined in UTFSpore_Win32/Document.cpp
    void ReleaseChildren();  // 0x008e48a0
    void ReleaseChildren2();  // 0x008e48f0
}; } } }
void set896(unsigned char);  // 0x00809930
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0
extern "C" char FUN_00809db0(void*, void const*) throw(...);  // 0x00809db0

// unnamed retail callees and globals (address in the comment)
extern "C" void* EASTL_allocator_allocate(unsigned int n, const char* name, int flags, unsigned debugFlags,
                                          const char* file, int line);
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
extern "C" void* __cdecl memmove(void*, const void*, unsigned int);
extern "C" unsigned int __cdecl strlen(const char*);
extern wchar_t gEmptyString16[];  // 0x01667bac (shared "" for char and wchar_t strings)
extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t*, const wchar_t*);
extern const wchar_t* gParamUserName;    // 0x01520a10
extern const wchar_t* gParamScreenName;  // 0x01520a14
extern const wchar_t* gParamPassword;    // 0x01520a18
extern const wchar_t* gMainFrameName;    // 0x01520a0c
// retail initial values of the form field names
const wchar_t* gParamUserName = L"user.email";
const wchar_t* gParamScreenName = L"persona.displayName";
const wchar_t* gParamPassword = L"user.password";
#pragma intrinsic(_InterlockedExchange)
#pragma intrinsic(strlen)

// ---- items of slice s0061fbd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
struct ICoreAllocator;
void* operator new(unsigned int size, int alignment, const char* name, ICoreAllocator* pAllocator);
namespace eastl {
class allocator_s0061_fbd0 { public:
  allocator_s0061_fbd0() {}
};
}
namespace eastl {
template <typename T>
inline const T& min_alt(const T& a, const T& b) { return b < a ? b : a; }
}
namespace eastl {
template <typename T>
inline unsigned int CharStrlen(const T* p) {
  const T* pCurrent = p;
  while (*pCurrent) ++pCurrent;
  return (unsigned int)(pCurrent - p);
}
}
namespace eastl {
int Compare(const char* p1, const char* p2, unsigned int n);  // FUN_00606ea0
}
namespace eastl {
template <typename I1, typename I2>
I1 search(I1 first1, I1 last1, I2 first2, I2 last2);  // 0x005e8ff0
}
namespace eastl {
template <class T> class basic_string_s0060_68c0 { public: void make_upper(); };
template <class T> class basic_string_s005f_7da0 { public: basic_string_s005f_7da0& replace(unsigned int position, unsigned int n, const T* p); };
struct allocator_s0060_7800;
template <class T, class A> class basic_string_s0060_7800 { public: unsigned int find(const T* p, unsigned int position) const; };
template <typename T, typename A = allocator_s0061_fbd0>
struct basic_string_s0061_fbd0 {
  typedef unsigned int size_type;
  enum { npos = -1 };
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  A mAllocator;

  basic_string_s0061_fbd0() : mpBegin(0), mpEnd(0), mpCapacity(0) {
    mpBegin = (T*)gEmptyString16;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  basic_string_s0061_fbd0(const T* pBegin, const T* pEnd, const A& allocator_s0061_fbd0)
      : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(allocator_s0061_fbd0) {
    RangeInitialize(pBegin, pEnd);
  }
  struct CtorSprintf {};
  basic_string_s0061_fbd0(CtorSprintf, const T* pFormat, ...);  // 0x00473020 (wchar_t), 0x00472f50 (char)
  basic_string_s0061_fbd0& sprintf(const T* pFormat, ...);       // 0x00472fe0 (char)
  // (out of line at 0x0057cb10 elsewhere; this TU inlines it with AllocateSelf expanded)
  basic_string_s0061_fbd0(const basic_string_s0061_fbd0& x) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(x.mAllocator) {
    RangeInitializeInl(x.mpBegin, x.mpEnd);
  }
  ~basic_string_s0061_fbd0() { DeallocateSelf(); }

  void DeallocateSelf() {
    if ((mpCapacity - mpBegin) > 1)
      DoFree(mpBegin, mpCapacity - mpBegin);
  }
  void DoFree(T* p, size_type) {
    if (p) operator delete[](p);
  }
  void AllocateSelf(size_type n);  // 0x00475ab0 (char)
  void RangeInitialize(const T* pBegin, const T* pEnd) {
    const size_type n = (size_type)(pEnd - pBegin);
    AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }
  static T* CharStringUninitializedCopy(const T* pSource, const T* pSourceEnd, T* pDestination) {
    memmove(pDestination, pSource, (size_t)(pSourceEnd - pSource) * sizeof(T));
    return pDestination + (pSourceEnd - pSource);
  }
  size_type length() const { return (size_type)(mpEnd - mpBegin); }
  const T* c_str() const { return mpBegin; }
  void clear() {
    if (mpBegin != mpEnd) {
      *mpBegin = 0;
      mpEnd = mpBegin;
    }
  }
  basic_string_s0061_fbd0& assign(const T* pBegin, const T* pEnd);  // 0x00454cb0 (char), 0x00423650 (wchar_t)
  basic_string_s0061_fbd0& operator=(const T* p);  // 0x005c3d90 (wchar_t)
  basic_string_s0061_fbd0& assign(const T* p) { return assign(p, p + CharStrlen(p)); }
  basic_string_s0061_fbd0& operator=(const basic_string_s0061_fbd0& x) {
    if (&x != this) assign(x.mpBegin, x.mpEnd);
    return *this;
  }
  __forceinline basic_string_s0061_fbd0& replace(size_type position, size_type n, const T* p) { ((basic_string_s005f_7da0<T>*)this)->replace(position, n, p); return *this; }  // 0x005f8f80 (wchar_t)
  __forceinline void Trim() { ((basic_string_s0060_68c0<T>*)this)->make_upper(); }  // 0x00606e60 (wchar_t)

  static int compare(const T* pBegin1, const T* pEnd1, const T* pBegin2, const T* pEnd2) {
    const int n1 = (int)(pEnd1 - pBegin1);
    const int n2 = (int)(pEnd2 - pBegin2);
    const int nMin = min_alt(n1, n2);
    const int cmp = Compare(pBegin1, pBegin2, (size_type)nMin);
    return (cmp != 0 ? cmp : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0)));
  }
  int compare(const T* p) const;
  basic_string_s0061_fbd0 substr(size_type position, size_type n) const;
  basic_string_s0061_fbd0 left(size_type n) const;
  size_type find(const T* p, size_type position, size_type n) const {
    T* const pBegin = mpBegin;
    T* const pEnd = mpEnd;
    if ((position + n) <= (size_type)(pEnd - pBegin)) {
      const T* const pResult = search(pBegin + position, pEnd, p, p + n);
      if ((pResult != pEnd) || (n == 0)) return (size_type)(pResult - pBegin);
    }
    return (size_type)npos;
  }
  __forceinline size_type find(const T* p, size_type position = 0) const { return ((const basic_string_s0060_7800<T, allocator_s0060_7800>*)this)->find(p, position); }  // 0x00608340 (wchar_t)
  size_type find(T c, size_type position = 0) const;  // 0x00607580 (char)
  bool empty() const { return (mpBegin == mpEnd); }
  size_type size() const { return (size_type)(mpEnd - mpBegin); }
  T* DoAllocate(size_type n) {
    return (T*)EASTL_allocator_allocate(n * sizeof(T), "Editor", 0, 0, "EASTL/allocator.h", 0xd1);
  }
  void AllocateSelf() {
    mpBegin = (T*)gEmptyString16;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  void AllocateSelfN(size_type n) {
    if (n > 1) {
      mpBegin = DoAllocate(n);
      mpEnd = mpBegin;
      mpCapacity = mpBegin + n;
    } else
      AllocateSelf();
  }
  void RangeInitializeInl(const T* pBegin, const T* pEnd) {
    const size_type n = (size_type)(pEnd - pBegin);
    AllocateSelfN(n + 1);
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }
};
}
typedef eastl::basic_string_s0061_fbd0<char> string8;
typedef eastl::basic_string_s0061_fbd0<wchar_t> string16;
namespace EA {
namespace COM {
class IUnknown32_s0061_fbd0 {
 public:
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  virtual void* Cast(uint32_t type) const = 0;
  virtual void pvUnknown3() = 0;
  ~IUnknown32_s0061_fbd0() {}
};  // namespace COM
}
}
namespace EA {
template <typename T>
class RefCountVTemplate_s0061_fbd0 {
 public:
  RefCountVTemplate_s0061_fbd0() : mRefCount(0) {}
  virtual ~RefCountVTemplate_s0061_fbd0() {}
  virtual int AddRef() = 0;
  virtual int Release();
  T mRefCount;
};
}
namespace EA {
template <typename T>
class AutoRefCount_s0061_fbd0 {
 public:
  T* mpObject;
  AutoRefCount_s0061_fbd0() : mpObject(0) {}
  AutoRefCount_s0061_fbd0(T* pObject) : mpObject(pObject) {
    if (mpObject) mpObject->AddRef();
  }
  AutoRefCount_s0061_fbd0& operator=(T* pObject) {
    if (pObject != mpObject) {
      T* const pTemp = mpObject;
      if (pObject) pObject->AddRef();
      mpObject = pObject;
      if (pTemp) pTemp->Release();
    }
    return *this;
  }
  ~AutoRefCount_s0061_fbd0() {
    if (mpObject) mpObject->Release();
  }
  T*& AsOutParam() {
    if (mpObject) {
      T* const p = mpObject;
      mpObject = 0;
      p->Release();
    }
    return mpObject;
  }
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};
}
namespace EA {
namespace Messaging {
class IHandler_s0061_fbd0 {
 public:
  virtual ~IHandler_s0061_fbd0() {}
  virtual bool HandleMessage(uint32_t messageID, void* pMessage) = 0;
};  // namespace Messaging
}
}
namespace EA {
class IMessageServer {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4)
  virtual void PostMSG(uint32_t messageID, void* p1, void* p2);  // +0x14
  PV(6) PV(7)
  virtual void RegisterHandler(Messaging::IHandler_s0061_fbd0* pHandler, uint32_t messageID);  // +0x20
  virtual void AddListener(Messaging::IHandler_s0061_fbd0* pHandler, uint32_t messageID);  // +0x24
  PV(10)
  virtual void RemoveListener(Messaging::IHandler_s0061_fbd0* pHandler, uint32_t messageID, int priority);  // +0x2c
};
}
namespace EA {
namespace UTFWin {
class IWindow_s0061_fbd0;
}
}
namespace EA {
namespace UTFWin {
class Message_s0061_fbd0 { public:
  IWindow_s0061_fbd0* mpSource;  // +0x0
  uint32_t pad4;
  uint32_t mEventType;  // +0x8
  uint32_t padc;
  uint32_t mKey;  // +0x10
  uint32_t pad14;
  void* mpData;  // +0x18 (message 0x3326e8a: pointer to the url; 0x51a1a2d: the loaded document)
};
}
}
namespace EA {
namespace UTFWin {
class IWindow_s0061_fbd0 {
 public:
  virtual int AddRef();
  virtual int Release();
  PV(2)
  virtual class IWinControl* QueryControl(uint32_t type);  // +0xc
  PV(4) PV(5) PV(6)
  virtual uint32_t GetControlID();  // +0x1c
  virtual uint32_t GetState();  // +0x20
  PV(9) PV(10)
  virtual uint32_t GetFlags();  // +0x2c
  PV(12) PV(13)
  virtual const float* GetArea();  // +0x38
  virtual const wchar_t* GetCaption();  // +0x3c
  PV(16) PV(17) PV(18) PV(19) PV(20)
  virtual void SetState(uint32_t state);  // +0x54
  PV(22) PV(23) PV(24)
  PV(25) PV(26) PV(27)
  virtual void SetPosition(float x, float y);  // +0x70
  PV(29) PV(30)
  virtual void SetFlag(uint32_t flag, bool value);  // +0x7c
  virtual void SetCaption(const wchar_t* text);  // +0x80
  PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43) PV(44) PV(45)
  PV(46) PV(47) PV(48) PV(49) PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56) PV(57) PV(58)
  PV(59) PV(60) PV(61) PV(62) PV(63) PV(64)
  virtual void AddWinProc(class IWinProc_s0061_fbd0* p);     // +0x104
  virtual void RemoveWinProc(class IWinProc_s0061_fbd0* p);  // +0x108
};
}
}
namespace EA {
namespace UTFWin {
class IWinProc_s0061_fbd0 : public COM::IUnknown32_s0061_fbd0 {
 public:
  virtual uint32_t GetEventFlags() = 0;
  virtual bool HandleUIMessage(IWindow_s0061_fbd0* pWindow, const Message_s0061_fbd0& msg) = 0;
};
}
}
namespace EA {
namespace UTFWin {
class IWinControl {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
  virtual void SetFlag(uint32_t flag, bool value);  // +0x28
};
}
}
namespace EA {
namespace UTFWin {
class __declspec(novtable) IModalWindowCallback_s0061_fbd0 {
 public:
  virtual void pv0() = 0;
  virtual void OnModalEnd(IWindow_s0061_fbd0* pWindow, uint32_t id) = 0;
};
}
}
namespace EA {
namespace UTFWin {
class ISerializable_s0061_fbd0 {
 public:
  virtual void pv0() = 0;
};
}
}
namespace EA {
namespace UTFWin {
class CustomWinProc_s0061_fbd0 : public IWinProc_s0061_fbd0, public ISerializable_s0061_fbd0, public MultiHeapObject {
 public:
  CustomWinProc_s0061_fbd0() : mRefCount(0) {}
  virtual ~CustomWinProc_s0061_fbd0() {}
  virtual int AddRef() = 0;
  virtual int Release();  // 0x0097da40 (EA::UTFWin::CustomWinProc::Release)
  virtual void* Cast(uint32_t type) const = 0;
  bool HandleUIMessage(IWindow_s0061_fbd0* pWindow, const Message_s0061_fbd0& msg);  // 0x00950ef0
  int mRefCount;  // +0x8
};
}
}
struct ResourceKey {
  uint32_t mInstance, mType, mGroup;
  static ResourceKey Make(uint32_t instance, uint32_t type, uint32_t group) {
    ResourceKey k;
    k.mInstance = instance;
    k.mType = type;
    k.mGroup = group;
    return k;
  }
};
namespace SPUIHelpers {
}
namespace SPUIHelpers {
}
namespace SPUIHelpers {
extern "C" void AutoSizeWindowForText_00806e40(EA::UTFWin::IWindow_s0061_fbd0* pWindow, bool a, bool b) throw(...);  // 0x00806e40
}
namespace SPUIHelpers {
extern "C" void AnchorWindowToWindow_00807340(EA::UTFWin::IWindow_s0061_fbd0* pWindow, EA::UTFWin::IWindow_s0061_fbd0* pAnchor, uint32_t flags, int a) throw(...);  // 0x00807340
}
namespace SP {
inline EA::IMessageServer* StandInMessageServer() {  // 0x0067dcc0
  return (EA::IMessageServer*)::SP::MessageServer();
}
}
namespace SP {
namespace Pollen {
extern "C" bool GetURL(uint32_t id, string16& out) throw(...);  // 0x006214c0
}
}
namespace SP {
namespace Pollen {
class IAuthManager : public EA::COM::IUnknown32_s0061_fbd0 {
 public:
  IAuthManager() {}
  virtual bool Init() = 0;  // 4
  virtual void pv5();
  virtual void SetUserPassword(const string8& user, const string8& password) = 0;  // 6
  virtual void GetUserPassword(string8& user, string8& password) = 0;              // 7
  virtual void ShowLoginDialog(bool b) = 0;                                        // 8 +0x20
  virtual void pv9();
  virtual void SetRememberPassword(bool b) = 0;  // 10 +0x28
  virtual bool GetRememberPassword() = 0;        // 11 +0x2c
  virtual const string8& GetUser() = 0;          // 12 +0x30
  virtual const string8& GetPassword() = 0;      // 13 +0x34
  virtual void pv14();
  virtual void pv15();
  virtual void pv16();
  virtual void pv17();
  virtual void ShowLoginLayout(bool bOfflineAvailable) = 0;  // 18
  virtual void Login() = 0;                                  // 19 +0x4c
  virtual void ProcessLoginResults(short result) = 0;        // 20 +0x50
  virtual void SavePrefs() = 0;                              // 21 +0x54
  virtual bool IsRegistered() = 0;                           // 22 +0x58
  virtual void FinishLogin(bool b) = 0;                      // 23 +0x5c
};
}
}
namespace SP {
namespace Pollen {
}
}
namespace EA {
namespace UTFWinExtras {
class cXHTMLFrameSet_s0061_fbd0 {
 public:
  virtual int AddRef();
  virtual int Release();
  void* GetFrame(const void* pName);                      // 0x00996d40
  uint32_t pad[24];
};  // namespace UTFWinExtras
}
}
using EA::AutoRefCount_s0061_fbd0;
using EA::UTFWinExtras::cXHTMLFrameSet_s0061_fbd0;
struct UIRootState {
  uint8_t pad[0x118];
  int mbModalCursor;  // +0x118
};
struct UIRoot {
  uint8_t pad[0x3c];
  UIRootState* mpState;  // +0x3c
};
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }  // 0x015fd918
static __forceinline UIRoot* UiRoot() { return (UIRoot*)SP::sAppProperties; }
namespace SP {
namespace Pollen {
using namespace EA;
}
}
namespace SP {
namespace Pollen {
using namespace EA::UTFWin;
}
}
namespace SP {
namespace Pollen {
class cRegistrationDialog_s0061_fbd0 : public IWinProc_s0061_fbd0,
                            public EA::Messaging::IHandler_s0061_fbd0,
                            public IModalWindowCallback_s0061_fbd0,
                            public EA::RefCountVTemplate_s0061_fbd0<int> {
 public:
  cRegistrationDialog_s0061_fbd0();
  virtual ~cRegistrationDialog_s0061_fbd0();
  virtual int AddRef() = 0;
  virtual int Release();
  virtual void* Cast(uint32_t type) const = 0;
  virtual bool HandleUIMessage(IWindow_s0061_fbd0* pWindow, const Message_s0061_fbd0& msg);
  virtual bool HandleMessage(uint32_t messageID, void* pMessage);
  virtual void OnModalEnd(IWindow_s0061_fbd0* pWindow, uint32_t id);

  void Show(bool b);              // 0x00620050
  void AutoSizeButtons();         // 0x006200c0
  void SetControlsEnabled(bool b);  // 0x00620110
  void SetButtonsEnabled(bool b);   // 0x006201a0
  __declspec(noinline) void End();  // 0x00620380
  void ConfirmLogin();            // 0x006205f0
  void DialogUiNotify();          // 0x00620e50
  void* FindFirstTaggedElement(void* pRoot);   // 0x00620690 (does not use this)
  bool Show2(bool bEnterPressed);  // 0x006208c0
  static void FormParamCallback(const wchar_t* name, const wchar_t* value, cRegistrationDialog_s0061_fbd0* self);  // 0x00620b30 (SP::Pollen::cRegistrationDialog::FormParamCallback)

  cSPUILayout mLayout;                        // +0x14
  AutoRefCount_s0061_fbd0<cXHTMLFrameSet_s0061_fbd0> mpXHTMLFrameSet;  // +0x2c
  bool mbAutoExitAfterLogin;                  // +0x30
  string16 mUserName;                         // +0x34
  string16 mScreenName;                       // +0x44
  string16 mPassword;                         // +0x54
  bool mbEnterPressed;                        // +0x64
  bool mbFlag65;                              // +0x65
  int mState;                                 // +0x68
};
}
}
namespace eastl {
struct intrusive_list_node_s0061_fbd0 {
  intrusive_list_node_s0061_fbd0* mpNext;
  intrusive_list_node_s0061_fbd0* mpPrev;
};
}
namespace eastl {
class StoredList_00a66170 { public:
  intrusive_list_node_s0061_fbd0 mAnchor;
  ~StoredList_00a66170();
};
}
namespace SP {
namespace Pollen {
class cCancelConfirmationDialog : public CustomWinProc_s0061_fbd0 {
 public:
  cCancelConfirmationDialog();
  virtual bool HandleUIMessage(IWindow_s0061_fbd0* pWindow, const Message_s0061_fbd0& msg);
  bool Init();                                   // 0x00620270
  void ShowModal(IModalWindowCallback_s0061_fbd0* pCallback);  // 0x00620020
  cSPUILayout mLayout;                           // +0xc
};
}
}
namespace SP {
namespace Pollen {
struct DomHook {  // eastl::intrusive_list_node
  DomHook* mpNext;
  DomHook* mpPrev;
};
}
}
namespace SP {
namespace Pollen {
struct DomNodeBase {
  virtual void pv0();
};
}
}
namespace SP {
namespace Pollen {
struct DomElement;
}
}
namespace SP {
namespace Pollen {
struct DomNode : DomNodeBase, DomHook {  // hook at +4
};
}
}
namespace SP {
namespace Pollen {
struct DomNodeList {
  uint32_t pad;
  DomHook mAnchor;  // +4 relative to the list at element+0x14
};
}
}
namespace SP {
namespace Pollen {
struct DomElement : DomNode {
  uint32_t pad1[(0x14 - 0xc) / 4];
  DomNodeList mChildren;  // +0x14
  uint32_t pad2[(0x28 - 0x20) / 4];
  int mTag;  // +0x28
};
}
}
namespace SP {
namespace Pollen {
struct XHTMLHandlerBase {
  XHTMLHandlerBase(void* a, void* b, void* c);  // 0x008e4400
  virtual ~XHTMLHandlerBase();
  uint32_t pad[0x44 / 4 - 1];
};
}
}
namespace SP {
namespace Pollen {
class cXHTMLRegistrationHandler : public XHTMLHandlerBase {
 public:
  cXHTMLRegistrationHandler(void* a, void* b, void* c);
  DomElement* FindFirstTaggedElement(DomElement* e);  // 0x00620690
  uint32_t mUnk44;  // +0x44
};
}
}
// ---- items of slice s0061fbd0 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s00620bd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const wchar_t* gMainFrameName;         // 0x01520a0c
extern const wchar_t* gRegistrationCodeName;  // 0x01520a1c
extern const wchar_t* gRegKeyDefault;         // 0x01520a04
extern const wchar_t* gRegKeyModal;           // 0x01520a08
const wchar_t* gRegKeyDefault = L"HKEY_LOCAL_MACHINE\\SOFTWARE\\Electronic Arts\\Electronic Arts\\Spore(TM) Creature Creator\\ergc\\";
const wchar_t* gRegKeyModal = L"HKEY_LOCAL_MACHINE\\SOFTWARE\\Electronic Arts\\EA Games\\SPORE(TM)\\ergc\\";
const wchar_t* gMainFrameName = L"main";
const wchar_t* gRegistrationCodeName = L"registrationCode";
extern const wchar_t gTypeAttr[] = L"type";             // 0x013f36bc L"type"
extern const wchar_t gNameAttr[] = L"name";             // 0x013f3868 L"name"
extern "C" const wchar_t gLineBreakSeq[];         // 0x013faf54
extern const wchar_t kEmptyString16[];        // 0x013ec468
uint8_t gFlag1520a24 = 1;      // 0x1520a24
struct IConfigManager_s0062_0ef0 {
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
  virtual void SetValue(uint32_t key, int value);  // +0x2c
};
IConfigManager_s0062_0ef0* __cdecl ConfigManager();   // 0x0067dd30
struct Str8Fmt {                                      // eastl::basic_string<char> built by sprintf
  char* mpBegin; char* mpEnd; char* mpCapacity;
  Str8Fmt(int unused, const char* fmt, ...);          // 0x00472f50
  ~Str8Fmt() { if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin); }
};
extern "C" void* __cdecl GetDefaultAllocator_009512c0() throw(...);                                                       // 0x9512c0
struct WString {
  wchar_t* mpBegin;      // +0x00
  wchar_t* mpEnd;        // +0x04
  wchar_t* mpCapacity;   // +0x08
  uint32_t find(const wchar_t* pFind, uint32_t pos);                                     // 0x00608340
  WString& replace(uint32_t pos, uint32_t n, const wchar_t* pText);                       // 0x005f8f80
  void make_upper();                                                                     // 0x00606e60
};
struct RegElement {            // an EA::XHTML::DOM::Element of the registration form
};
struct RegDocument {
  char pad00[0x40];
  void* mpRoot;                // +0x40
};
struct RegFrameWindow {
};
struct WindowObject {
  WindowObject* Construct();                                                 // 0x00962a10
};
static inline void** Vt(void* p) { return *(void***)p; }
class cSPUILayout_s0062_0bd0 { public:
};
struct cRegDialog {
  char pad00[0x14];
  cSPUILayout_s0062_0bd0 mLayout;             // +0x14
  char pad18[0x14];
  cXHTMLFrameSet* mpFrameSet;      // +0x2c
  bool  mbFlag30;                  // +0x30
  char pad31[3];                   // +0x31..
  const char* mpGroupName;         // +0x34
  char pad38[0x18];                // +0x38..0x4f
  char pad50[4];                   // +0x50
  WString mCode;                   // +0x54 (begin/end/capacity)
  char pad60[4];                   // +0x60..0x63
  char  mbKey64;                   // +0x64
  char  mbFlag65;                  // +0x65
  char pad66[2];                   // +0x66..0x67
  int   mState;                    // +0x68
  void SubmitRegistrationForm();   // 0x620bd0
  void DialogUiNotify();           // 0x620e50
};
static inline unsigned WndFlags28(void* w) { return ((unsigned(__thiscall*)(void*))Vt(w)[10])(w); }  // +0x28
static inline unsigned WndFlags2c(void* w) { return ((unsigned(__thiscall*)(void*))Vt(w)[11])(w); }  // +0x2c
void  operator delete[](void* p);                                      // 0xf47380
// ---- items of slice s00620bd0 end

// ---- items of slice s008e4310 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
#pragma intrinsic(wcscmp)
#pragma pack(push, 4)
#pragma pack(pop)
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
struct Node;
struct Element;
struct FormElement;
struct Attr;
struct Node {                 // sizeof 0x18
    void* vftable;            // 0x00
    void* link0;              // 0x04
    void* link1;              // 0x08
    u32   mnType;             // 0x0c
    void* mpDocument;         // 0x10  Document*
    void* mpParent;           // 0x14  Element*
    int      Type();                                // 0x00fc7e50
    FormElement* AsElement();                       // 0x008e52f0
    void*    Init(void* doc, int type);             // 0x008e52b0
};
struct IntList {
    void* link0;              // this+0 : first link
    void* link1;              // this+4 : last link
};
struct Link {                 // 0x14, Element::mpLink
    const u16* mpURI;         // 0x00
    const u16* mpName;        // 0x04
    u32        mLinkType;     // 0x08
    u32        mState;        // 0x0c
    u8         mbVisited;     // 0x10
    u8         _pad11[3];     // 0x11
};
struct Element : Node {       // sizeof 0x44
    IntList mChildNodes;      // 0x18
    IntList mAttributes;      // 0x20
    union {
        u32        mElementType;    // 0x28
        const u16* mpTagName;       // legacy alias used by the ctor bodies
    };
    union {
        u32 mResourceIndex;         // 0x2c
        int mnAttrId;
    };
    union {
        u32 mElementState;          // 0x30
        u32 mFlags30;
    };
    union {
        const u16* mpName;          // 0x34
        const u16* mpClassName;
    };
    union {
        const u16* mpId;            // 0x38
        const u16* mpIdValue;
    };
    union {
        const u16* mpClass;         // 0x3c
        const u16* mpNameValue;
    };
    union {
        Link* mpLink;               // 0x40
        void* mpExtra40;
    };

    __declspec(noinline) void HandleEvent(void* ev, int phase); // 0x008e4310
    Element* AppendChild(Element* child);             // 0x008e4350
    void*   AppendAttr(Attr* attr);                    // 0x008e4380
    void*   ScalarDeletingDtor(u8 flags);              // 0x008e4450
    Element* FindChildNodeByName(const u16* name);     // 0x008e4480
    Attr*   GetAttr(const u16* name);                  // 0x008e4530
    __declspec(noinline) u16* GetAttrValue(const u16* name); // 0x008e45b0
    int     SetAttrValue(const u16*, const u16*, u8);  // 0x008e45d0
    void    SetAttrChecked(const u16*, const u16*);    // 0x008e46e0
    void    CollectText(void* wstr);                   // 0x008e49e0
    void    OnAdded();                                 // 0x008e4a70
    void    OnRemoved();                               // 0x008e4a90
    void    DispatchA(void* a);                        // 0x008e4ab0
    u8      DispatchB(void* a);                        // 0x008e4ad0
    void    DispatchC(void* a);                        // 0x008e4af0
    u8      AddSubElement(const u16* name);            // 0x008e4b10
    void    Dtor2();                                   // 0x008e4ba0
    void    Dtor1();                                   // 0x008e4bd0
    void    GatherValues(void* a, void* b);            // 0x008e4f00
    Element* Ctor1(void* doc, const u16* tag);         // 0x008e4940
    Element* Ctor2(void* doc, void* tag);              // 0x008e4400
};
struct Attr {                 // sizeof 0x20
    void* vftable;            // 0x00
    void* link0;              // 0x04
    void* link1;              // 0x08
    u32   mnType;             // 0x0c
    void* mpDocument;         // 0x10
    void* mpOwner;            // 0x14
    u16*  mpName;             // 0x18
    u16*  mpValue;            // 0x1c
};
// ---- items of slice s008e4310 end

template <>
eastl::basic_string<wchar_t, eastl::allocator>&
eastl::basic_string<wchar_t, eastl::allocator>::assign(const wchar_t* pBegin, const wchar_t* pEnd)
{
  mpEnd = mpBegin;
  while (pBegin != pEnd) {
    *mpEnd = *pBegin;
    ++mpEnd;
    ++pBegin;
  }
  *mpEnd = 0;
  return *this;
}

// @ 0x00620020
namespace SP { namespace Pollen {
void cCancelConfirmationDialog::ShowModal(IModalWindowCallback_s0061_fbd0* pCallback)
{
  IWindow_s0061_fbd0* w = ((EA::UTFWin::IWindow_s0061_fbd0*)((cSPUILayout*)&mLayout)->FindWindowByID(0x65cf488, true));
  if (w) SPUIHelpers::BeginModal((EA::UTFWin::IWindow *)w, (EA::UTFWin::IModalWindowCallback *)pCallback, true);
}
}}  // namespace SP::Pollen

// @ 0x00620050
namespace SP { namespace Pollen {
void cRegistrationDialog_s0061_fbd0::Show(bool b)
{
  IWindow_s0061_fbd0* w = ((EA::UTFWin::IWindow_s0061_fbd0*)((cSPUILayout*)&mLayout)->FindWindowByID(0xffffffff, true));
  w->SetFlag(1, b);
  if (UiRoot()->mpState->mbModalCursor) set896(b);
  IWindow_s0061_fbd0* w2 = ((EA::UTFWin::IWindow_s0061_fbd0*)((cSPUILayout*)&mLayout)->FindWindowByID(0xffffffff, true));
  if (b)
    SPUIHelpers::BeginModal((EA::UTFWin::IWindow *)w2, 0, true);
  else
    SPUIHelpers::EndModal((EA::UTFWin::IWindow*)w2, 0, false);
}
}}  // namespace SP::Pollen

// @ 0x006200c0
namespace SP { namespace Pollen {
void cRegistrationDialog_s0061_fbd0::AutoSizeButtons()
{
  IWindow_s0061_fbd0* w = ((EA::UTFWin::IWindow_s0061_fbd0*)((cSPUILayout*)&mLayout)->FindWindowByID(0x519e168, true));
  if (w) {
    SPUIHelpers::AutoSizeWindowForText_00806e40(w, true, false);
    IWindow_s0061_fbd0* anchor = ((EA::UTFWin::IWindow_s0061_fbd0*)((cSPUILayout*)&mLayout)->FindWindowByID(0x519e308, true));
    if (anchor) SPUIHelpers::AnchorWindowToWindow_00807340(w, anchor, 0x820, 0);
  }
}
}}  // namespace SP::Pollen

// @ 0x00620110
namespace SP { namespace Pollen {
void cRegistrationDialog_s0061_fbd0::SetControlsEnabled(bool b)
{
  IWindow_s0061_fbd0* w = ((EA::UTFWin::IWindow_s0061_fbd0*)((cSPUILayout*)&mLayout)->FindWindowByID(0x6555818, true));
  if (UiRoot()->mpState->mbModalCursor) {
    if (w) w->SetFlag(1, false);
  } else {
    if (w) w->SetFlag(1, b);
  }
  IWindow_s0061_fbd0* w2 = ((EA::UTFWin::IWindow_s0061_fbd0*)((cSPUILayout*)&mLayout)->FindWindowByID(0x519e168, true));
  if (w2) w2->SetFlag(1, b);
  IWindow_s0061_fbd0* w3 = ((EA::UTFWin::IWindow_s0061_fbd0*)((cSPUILayout*)&mLayout)->FindWindowByID(0x519e308, true));
  if (w3) w3->SetFlag(1, b);
}
}}  // namespace SP::Pollen

// @ 0x006201a0
namespace SP { namespace Pollen {
void cRegistrationDialog_s0061_fbd0::SetButtonsEnabled(bool b)
{
  IWindow_s0061_fbd0* w = ((EA::UTFWin::IWindow_s0061_fbd0*)((cSPUILayout*)&mLayout)->FindWindowByID(0x519d9b8, true));
  if (w) w->SetFlag(2, b);
  IWindow_s0061_fbd0* w2 = ((EA::UTFWin::IWindow_s0061_fbd0*)((cSPUILayout*)&mLayout)->FindWindowByID(0x519e168, true));
  if (w2) w2->SetFlag(2, b);
  IWindow_s0061_fbd0* w3 = ((EA::UTFWin::IWindow_s0061_fbd0*)((cSPUILayout*)&mLayout)->FindWindowByID(0xfffffff2, true));
  if (w3) w3->SetFlag(2, b);
  IWindow_s0061_fbd0* w4 = ((EA::UTFWin::IWindow_s0061_fbd0*)((cSPUILayout*)&mLayout)->FindWindowByID(0x65d20a8, true));
  if (w4) w4->SetFlag(2, b);
}
}}  // namespace SP::Pollen

// @ 0x00620230
namespace eastl {
StoredList_00a66170::~StoredList_00a66170()
{
  intrusive_list_node_s0061_fbd0* p = mAnchor.mpNext;
  while (p != &mAnchor) {
    intrusive_list_node_s0061_fbd0* pNext = p->mpNext;
    p->mpPrev = 0;
    p->mpNext = 0;
    p = pNext;
  }
  mAnchor.mpPrev = 0;
  mAnchor.mpNext = 0;
}
}  // namespace eastl

// @ 0x00620270
namespace SP { namespace Pollen {
bool cCancelConfirmationDialog::Init()
{
  EA::ResourceMan::Key key(0x6b5d940, 0x510a95b, 0x40464100);
  if (!((cSPUILayout&)mLayout).Init(key, 1, 0x5b598f7)) return false;
  IWindow_s0061_fbd0* wOk = ((EA::UTFWin::IWindow_s0061_fbd0*)((cSPUILayout*)&mLayout)->FindWindowByID(0xfffffff1, true));
  if (wOk) {
    SPUIHelpers::AutoSizeWindowForText_00806e40(wOk, true, false);
    IWindow_s0061_fbd0* wCancel = ((EA::UTFWin::IWindow_s0061_fbd0*)((cSPUILayout*)&mLayout)->FindWindowByID(0xfffffff2, true));
    if (wCancel) {
      SPUIHelpers::AutoSizeWindowForText_00806e40(wCancel, false, false);
      const float* rc = wCancel->GetArea();
      float width = rc[2] - rc[0];
      float x = wOk->GetArea()[0] - width;
      wCancel->SetPosition(x, rc[1]);
    }
  }
  IWindow_s0061_fbd0* w = ((EA::UTFWin::IWindow_s0061_fbd0*)((cSPUILayout*)&mLayout)->FindWindowByID(0x65cf488, true));
  if (w) {
    w->AddWinProc(this);
    return true;
  }
  ((cSPUILayout*)&mLayout)->Shutdown(true);
  return false;
}
}}  // namespace SP::Pollen

// @ 0x00620380
namespace SP { namespace Pollen {
void cRegistrationDialog_s0061_fbd0::End()
{
  Messaging::IHandler_s0061_fbd0* h1 = this;
  StandInMessageServer()->RemoveListener(h1, 0x44db12e, -9999);
  Messaging::IHandler_s0061_fbd0* h2 = this;
  StandInMessageServer()->RemoveListener(h2, 0x238de9c, -9999);
  if (mpXHTMLFrameSet.mpObject) {
    ((EA::UTFWinExtras::cXHTMLFrameSet*)mpXHTMLFrameSet.mpObject)->Reset();
    if (mpXHTMLFrameSet.mpObject) {
      cXHTMLFrameSet_s0061_fbd0* p = mpXHTMLFrameSet.mpObject;
      mpXHTMLFrameSet.mpObject = 0;
      p->Release();
    }
  }
  IWindow_s0061_fbd0* w = ((EA::UTFWin::IWindow_s0061_fbd0*)((cSPUILayout*)&mLayout)->FindWindowByID(0xffffffff, true));
  if (w) {
    if (UiRoot()->mpState->mbModalCursor) {
      set8a0(0);
      set896(false);
    }
    w->RemoveWinProc(this);
    SPUIHelpers::EndModal((EA::UTFWin::IWindow*)w, 0, true);
  }
  StandInMessageServer()->PostMSG(0x5dd52c7, 0, 0);
  ((cSPUILayout*)&mLayout)->Shutdown(true);
}
}}  // namespace SP::Pollen

// @ 0x00620470
namespace SP { namespace Pollen {
bool cRegistrationDialog_s0061_fbd0::HandleMessage(uint32_t messageID, void* pMessage)
{
  if (messageID == 0x44db12e) {
    if (mbAutoExitAfterLogin && pMessage) {
      End();
      return false;
    }
  } else if (messageID == 0x238de9c) {
    End();
  }
  return false;
}
}}  // namespace SP::Pollen

// @ 0x006204b0
namespace SP { namespace Pollen {
__declspec(noinline) cCancelConfirmationDialog::cCancelConfirmationDialog()
{}
}}  // namespace SP::Pollen

// @ 0x006204e0
namespace SP { namespace Pollen {
bool cCancelConfirmationDialog::HandleUIMessage(IWindow_s0061_fbd0* pWindow, const Message_s0061_fbd0& msg)
{
  if (pWindow->GetControlID() == 0x65cf488 && msg.mEventType == 0x287259f6) {
    if (msg.mpSource->GetControlID() == 0xfffffff1 || msg.mpSource->GetControlID() == 0xfffffff2) {
      IAuthManager* auth = SP::Pollen::AuthManager();
      if (msg.mpSource->GetControlID() == 0xfffffff1) {
        IWindow_s0061_fbd0* w = ((EA::UTFWin::IWindow_s0061_fbd0*)((cSPUILayout*)&mLayout)->FindWindowByID(0x65cf570, true));
        if (w) auth->SetRememberPassword(!((w->GetFlags() >> 2) & 1));
      }
      if (msg.mpSource->GetControlID() == 0xfffffff2) auth->FinishLogin(true);
      IWindow_s0061_fbd0* w2 = ((EA::UTFWin::IWindow_s0061_fbd0*)((cSPUILayout*)&mLayout)->FindWindowByID(0x65cf488, true));
      if (w2) {
        SPUIHelpers::EndModal((EA::UTFWin::IWindow*)w2, msg.mpSource->GetControlID(), true);
        w2->RemoveWinProc(this);
      }
      ((cSPUILayout*)&mLayout)->Shutdown(true);
      return true;
    }
  }
  return false;
}
}}  // namespace SP::Pollen

// @ 0x006205f0
namespace SP { namespace Pollen {
void cRegistrationDialog_s0061_fbd0::ConfirmLogin()
{
  IAuthManager* auth = SP::Pollen::AuthManager();
  auth->ShowLoginDialog(true);
  auth->SavePrefs();
  if (UiRoot()->mpState->mbModalCursor) {
    set8a0(0);
    set896(false);
  }
  StandInMessageServer()->PostMSG(0x5b98f52, 0, 0);
  End();
}
}}  // namespace SP::Pollen

// @ 0x00620660  (cCancelConfirmationDialog scalar deleting destructor, emitted with the vtable)

// @ 0x00620690
namespace SP { namespace Pollen {
DomElement* cXHTMLRegistrationHandler::FindFirstTaggedElement(DomElement* e)
{
  if (e->mTag == 0x15) {
    return e;
  } else {
    DomNode* n = static_cast<DomNode*>(e->mChildren.mAnchor.mpNext);
    DomNode* end = (DomNode*)&e->mChildren;
    bool done = false;
    while (!done && n != end) {
      if (((int)((::cSPUILayeredObject*)n)->GetWindow()) == 1) {
        DomElement* r = FindFirstTaggedElement(((DomElement*)((Node*)n)->AsElement()));
        if (r) {
          done = true;
          return r;
        }
      }
      n = static_cast<DomNode*>(n->mpNext);
    }
    return 0;
  }
}
}}  // namespace SP::Pollen

// @ 0x006206f0
namespace SP { namespace Pollen {
cXHTMLRegistrationHandler::cXHTMLRegistrationHandler(void* a, void* b, void* c)
: XHTMLHandlerBase(a, b, c), mUnk44(0) {}
}}  // namespace SP::Pollen

// @ 0x00620740
namespace SP { namespace Pollen {
cRegistrationDialog_s0061_fbd0::cRegistrationDialog_s0061_fbd0()
: mbAutoExitAfterLogin(true), mbEnterPressed(false), mbFlag65(false), mState(0) {}
}}  // namespace SP::Pollen

// @ 0x006207f0
namespace SP { namespace Pollen {
cRegistrationDialog_s0061_fbd0::~cRegistrationDialog_s0061_fbd0()
{}
}}  // namespace SP::Pollen

// @ 0x006208c0
namespace SP { namespace Pollen {
bool cRegistrationDialog_s0061_fbd0::Show2(bool bEnterPressed)
{
  Messaging::IHandler_s0061_fbd0* h1 = this;
  StandInMessageServer()->RegisterHandler(h1, 0x44db12e);
  Messaging::IHandler_s0061_fbd0* h2 = this;
  StandInMessageServer()->RegisterHandler(h2, 0x238de9c);
  {
    EA::ResourceMan::Key key(0x34a6339e, 0x510a95b, 0x40464100);
    if (!((cSPUILayout&)mLayout).Init(key, 0, 0x5b598f7)) return false;
  }
  mbFlag65 = bEnterPressed;
  IWindow_s0061_fbd0* w = ((EA::UTFWin::IWindow_s0061_fbd0*)((cSPUILayout*)&mLayout)->FindWindowByID(0xffffffff, true));
  if (!w) return false;
  w->AddWinProc(this);
  mpXHTMLFrameSet = (cXHTMLFrameSet_s0061_fbd0*)new ("UI/Registration/XHTMLFrameSet", 0, 0, 0, 0) cXHTMLFrameSet((cXHTMLFrameSet::FrameFactoryFn)FUN_00623f40);
  ((EA::UTFWinExtras::cXHTMLFrameSet*)mpXHTMLFrameSet.mpObject)->SetCursors(0x1002, 0x1006, 0x1003, 0x1024);
  if (((EA::UTFWinExtras::cXHTMLFrameSet*)mpXHTMLFrameSet.mpObject)->Attach((WindowOps*)w, 0x451a4c0)) {
    StandInMessageServer()->PostMSG(0x5bd6378, 0, 0);
    SPUIHelpers::BeginModal((EA::UTFWin::IWindow *)w, 0, true);
    if (UiRoot()->mpState->mbModalCursor) {
      set8a0((uint32_t)w);
      set896(true);
      IWindow_s0061_fbd0* w2 = ((EA::UTFWin::IWindow_s0061_fbd0*)((cSPUILayout*)&mLayout)->FindWindowByID(0x6555818, true));
      if (w2) w2->SetFlag(1, false);
    }
    IWindow_s0061_fbd0* w3 = ((EA::UTFWin::IWindow_s0061_fbd0*)((cSPUILayout*)&mLayout)->FindWindowByID(0x519d9b8, true));
    if (w3) w3->SetFlag(1, true);
    IWindow_s0061_fbd0* w4 = ((EA::UTFWin::IWindow_s0061_fbd0*)((cSPUILayout*)&mLayout)->FindWindowByID(0x65d20a8, true));
    if (w4) w4->SetFlag(1, false);
    AutoSizeButtons();
    string16 url;
    GetURL(0x538766b, url);
    ((EA::UTFWinExtras::cXHTMLFrameSet*)mpXHTMLFrameSet.mpObject)->HandleLocationChange(0, url.mpBegin, gMainFrameName, 0);
    return true;
  }
  if (mpXHTMLFrameSet.mpObject) {
    cXHTMLFrameSet_s0061_fbd0* p = mpXHTMLFrameSet.mpObject;
    mpXHTMLFrameSet.mpObject = 0;
    p->Release();
  }
  return false;
}
}}  // namespace SP::Pollen

// @ 0x00620b30
namespace SP { namespace Pollen {
void cRegistrationDialog_s0061_fbd0::FormParamCallback(const wchar_t* name, const wchar_t* value, cRegistrationDialog_s0061_fbd0* self)
{
  if (name) {
    if (_wcsicmp(name, gParamUserName) == 0) {
      ((eastl::basic_string<wchar_t>&)self->mUserName).assign(value, value + eastl::CharStrlen(value));
    } else if (_wcsicmp(name, gParamScreenName) == 0) {
      self->mScreenName = value;
    } else if (_wcsicmp(name, gParamPassword) == 0) {
      self->mPassword = value;
    }
  }
}
}}  // namespace SP::Pollen

// @ 0x00620bd0
void cRegDialog::SubmitRegistrationForm()
{
  void* pFrame = ((EA::UTFWinExtras::cXHTMLFrameSet*)mpFrameSet)->GetFrame(gMainFrameName);
  if (pFrame == 0) return;
  RegDocument* pDoc = ((RegFrameWindow_s00cd_8000*)pFrame)->GetDocument();
  if (pDoc == 0) return;
  void* pRoot = pDoc->mpRoot;
  RegElement* pTagged = (RegElement*)((SP::Pollen::cXHTMLRegistrationHandler*)this)->FindFirstTaggedElement((SP::Pollen::DomElement*)pRoot);
  if (pTagged == 0) return;

  string16 code;

  const wchar_t* pKey = UiRoot()->mpState->mbModalCursor ? gRegKeyModal : gRegKeyDefault;
  if (D3D9ShaderGeneric3DMorphingInitialize(pKey, (WStr6*)&code)) {
    eastl::basic_string_s0061_fbd0<wchar_t>::size_type pos = code.find(gLineBreakSeq, 0);
    while (pos != 0xffffffffu) {
      code.replace(pos, 1, kEmptyString16);
      pos = code.find(gLineBreakSeq, 0);
    }
    code.Trim();
    void* pHandler = operator new[](0x50, "Pollinator/Registration/FormControl", 0, 0, 0, 0);
    RegElement* pControl = (RegElement*)new (pHandler) SP::Pollen::cXHTMLRegistrationHandler(pDoc, (void*)0x17, (void*)gRegistrationCodeName);
    ((Element*)pControl)->SetAttrValue((unsigned short const*)gTypeAttr, (unsigned short const*)(L"hidden"), 1);
    ((Element*)pControl)->SetAttrValue((unsigned short const*)gNameAttr, (unsigned short const*)gRegistrationCodeName, 1);
    void* pWindow = AllocAligned(0x20c, 4, "UI/Registration/Window", (EA::Allocator::ICoreAllocator*)(GetDefaultAllocator_009512c0()));
    WindowObject* pObj = pWindow ? ((WindowObject*)pWindow)->Construct() : 0;
    void* pIface = pObj ? (char*)pObj + 4 : 0;
    ((void(__thiscall*)(void*, int, int))Vt(pIface)[0x7c / 4])(pIface, 1, 0);
    ((void(__thiscall*)(void*, const wchar_t*))Vt(pIface)[0x80 / 4])(pIface, code.mpBegin);
    ((DomFormControl*)pControl)->SetControl((WindowIface*)pIface);
    ((Element*)pTagged)->AppendChild((Element*)pControl);
  }

  ((Element*)pTagged)->GatherValues((void*)&SP::Pollen::cRegistrationDialog_s0061_fbd0::FormParamCallback, this);
  void* pFrame2 = ((EA::UTFWinExtras::cXHTMLFrameSet*)mpFrameSet)->GetFrame(gMainFrameName);
  void* pFrameBody = pFrame2 ? (char*)pFrame2 + 4 : 0;
  if (((EA::UTFWinExtras::cXHTMLFrameSet*)mpFrameSet)->HandleFormSubmit((EA::UTFWin::IWindow*)pFrameBody, (EA::XHTML::DOM::Form*)pTagged)) {
    if ((unsigned int)this & 0x100)
      ((SP::Pollen::cRegistrationDialog_s0061_fbd0*)this)->SetButtonsEnabled(false);
    else
      ((SP::Pollen::cRegistrationDialog_s0061_fbd0*)this)->SetButtonsEnabled(false);
  }
}

// @ 0x00620dc0
void SP::Pollen::cRegistrationDialog_s0061_fbd0::OnModalEnd(EA::UTFWin::IWindow_s0061_fbd0* pWindow, uint32_t id)
{
  if (mState == 1) {
    if (id == (uint32_t)-0xf) {
      ConfirmLogin();
    }
    mState = 0;
    return;
  }
  if (mState == 2) {
    if (id == 0x5107b1a) {
      ((cRegDialog*)this)->SubmitRegistrationForm();
    } else {
      void* w = mLayout.FindWindowByID(0x6555770, true);
      if (w) {
        void* c = ((void*(__thiscall*)(void*, uint32_t))Vt(w)[3])(w, 0x8ed27e7a);  // +0xc
        if (c) ((void(__thiscall*)(void*, int, int))Vt(c)[10])(c, 4, 0);           // +0x28
      }
    }
    mState = 0;
  }
  (void)pWindow;
}

extern "C" char g_1520ce4[];
struct IRegWnd_620e {   // UTFWin::IWindow slots 0x28/0x2c
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual unsigned GetFlags();   // +0x28
    virtual unsigned GetState();   // +0x2c
};

// @ 0x00620e50
void cRegDialog::DialogUiNotify()
{
  cRegDialog* self = this;
  IRegWnd_620e* w = (IRegWnd_620e*)((cSPUILayout*)&self->mLayout)->FindWindowByID(0x519d9b8, true);
  if (w == 0) return;
  if ((w->GetFlags() & 2) == 0) return;
  if ((w->GetFlags() & 1) == 0) return;
  IRegWnd_620e* w2 = (IRegWnd_620e*)((cSPUILayout*)&self->mLayout)->FindWindowByID(0x6555770, true);
  if (gFlag1520a24 != 0 && w2 != 0 && (w2->GetState() & 4) != 0) {
    gFlag1520a24 = 0;
    void* p = self ? (char*)self + 8 : 0;
    if (FUN_00809db0(p, g_1520ce4)) {
      self->mState = 2;
      return;
    }
  }
  self->SubmitRegistrationForm();
}

// ---- helpers for 0x00620ef0 ----
struct WideStr { void DeallocateSelf(); };                 // 0x00933960, UTFSpore_Win32/EAInifile.cpp
namespace EA { namespace COM { class IRefCount; } }
struct IRefCountPtr {                                      // 0x00572660, SPTribeDisplayStrategy.cpp
  EA::COM::IRefCount* mp;
  __declspec(noalias) IRefCountPtr(EA::COM::IRefCount* p);
};
struct D_00475930 {                                        // eastl::string8 from a format, SPGameCameraController.cpp
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  int   mAllocator;
  D_00475930(int unused, const char* p, ...);              // 0x00472f50
  __forceinline ~D_00475930() { if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin); }
};
namespace RegistrationMessages {
using namespace SP::Pollen;
typedef EA::UTFWin::IWindow_s0061_fbd0 DialogWindow;
struct FramePart { virtual void AsInterface(); };
struct Frame : FramePart, DialogWindow {};                       // the frame's window interface follows its first base, at +4
struct UrlString {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  int      mAllocator;
  __forceinline UrlString() { mpBegin = gEmptyString16; mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
  __forceinline ~UrlString() { ((WideStr*)this)->DeallocateSelf(); }
};
union SprintfTag {                                         // string8::CtorSprintf, whose one byte is passed as an int
  char mByte;
  int  mValue;
  __forceinline SprintfTag() : mByte(0) {}
};
struct AuthView {                                          // IAuthManager, taking the strings above
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
  virtual void SetUserPassword(const D_00475930& user, const D_00475930& password);
};
struct DialogRef : IRefCountPtr {
  __forceinline DialogRef(cCancelConfirmationDialog* p) : IRefCountPtr((EA::COM::IRefCount*)p) {}
  __forceinline ~DialogRef() { if (mp) ((cCancelConfirmationDialog*)mp)->Release(); }
  __forceinline cCancelConfirmationDialog* operator->() const { return (cCancelConfirmationDialog*)mp; }
};
__forceinline cCancelConfirmationDialog* NewCancelDialog()
{
  cCancelConfirmationDialog* p = (cCancelConfirmationDialog*)AllocAligned(0x24, 4, "UI/cCancelConfirmationDialog", (EA::Allocator::ICoreAllocator*)GetDefaultAllocator_009512c0());
  return p ? &p->cCancelConfirmationDialog::cCancelConfirmationDialog() : 0;
}
__forceinline DialogWindow* Find(cSPUILayout& layout, uint32_t id) { return (DialogWindow*)layout.FindWindowByID(id, true); }
}

// @ 0x00620ef0
namespace SP { namespace Pollen {
bool cRegistrationDialog_s0061_fbd0::HandleUIMessage(IWindow_s0061_fbd0* pWindow, const Message_s0061_fbd0& msg)
{
  using namespace ::RegistrationMessages;
  if (msg.mEventType == 0x3326e8a)
  {
    const wchar_t* const uri = *(const wchar_t**)msg.mpData;
    cXHTMLFrameSet* const frameSet = (cXHTMLFrameSet*)mpXHTMLFrameSet.mpObject;
    return frameSet->HandleLocationChange((EA::UTFWin::IWindow*)msg.mpSource, uri, 0, false);
  }

  if (msg.mEventType == 0x51a1a2d) {
    DialogWindow* const frame = (Frame*)((cXHTMLFrameSet*)mpXHTMLFrameSet.mpObject)->GetFrame(gMainFrameName);
    if (frame) frame->SetFlag(1, true);
    DialogWindow* w = Find(mLayout, 0x451d381);
    if (w) w->SetFlag(1, false);
    DomElement* const root = (DomElement*)((RegDocument*)msg.mpData)->mpRoot;
    if (!((cXHTMLRegistrationHandler*)this)->FindFirstTaggedElement(root)) {
      SetControlsEnabled(false);
      w = Find(mLayout, 0xfffffff2);
      if (w) w->SetFlag(1, false);
      w = Find(mLayout, 0x519d9b8);
      if (w) {
        w->SetState(1);
        w->SetFlag(2, true);
      }
      w = Find(mLayout, 0x6555770);
      if (w && (w->GetFlags() & 4)) {
        ((IConfigManager_s0062_0ef0*)SP::ConfigManager())->SetValue(0x5de7b4a, 1);
        StandInMessageServer()->PostMSG(0x5de7b4a, 0, 0);
      }
      IAuthManager* auth = AuthManager();
      if (auth) {
        ((AuthView*)auth)->SetUserPassword(D_00475930(SprintfTag().mValue, "%ls", mUserName.c_str()), D_00475930(SprintfTag().mValue, "%ls", mPassword.c_str()));
        mPassword.clear();
        auth->SetRememberPassword(true);
        auth->Login();
        mbAutoExitAfterLogin = false;
        return true;
      }
    } else {
      w = Find(mLayout, 0x519d9b8);
      if (w) {
        w->SetFlag(1, true);
        w->SetState(0);
      }
      w = Find(mLayout, 0x65d20a8);
      if (w) w->SetFlag(1, false);
      w = Find(mLayout, 0xfffffff2);
      if (w) w->SetState(mbFlag65 ? 3 : 2);
      SetControlsEnabled(true);
      SetButtonsEnabled(true);
    }
    return true;
  }

  if (msg.mEventType == 0x43b0aee) {
    DialogWindow* w = Find(mLayout, 0x451d381);
    if (w) {
      cXHTMLFrameSet* const frames = (cXHTMLFrameSet*)mpXHTMLFrameSet.mpObject;
      Frame* const frame = (Frame*)frames->GetFrame(gMainFrameName);
      SPUIHelpers::AnchorWindowToWindow_00807340(frame, w, 0x300, 0);
      w->SetFlag(1, true);
      frame->SetFlag(1, false);
    }
    SetControlsEnabled(false);
    SetButtonsEnabled(true);
    w = Find(mLayout, 0x519d9b8);
    if (w) w->SetFlag(1, false);
    w = Find(mLayout, 0x65d20a8);
    if (w) w->SetFlag(1, true);
    w = Find(mLayout, 0xfffffff2);
    if (w) w->SetState(2);
    return true;
  }

  if (msg.mEventType == 0x287259f6) {
    const uint32_t id = msg.mpSource->GetControlID();
    if (id == 0xfffffff2) {
      if (msg.mpSource->GetState() == 3) {
        DialogRef dialog(NewCancelDialog());
        if (dialog->Init()) {
          dialog->ShowModal(this);
          mState = 1;
          return true;
        }
      }
      ConfirmLogin();
      return true;
    }
    if (id == 0x519d9b8) {
      switch (msg.mpSource->GetState()) {
        case 1:
          End();
          break;
        case 0:
          ((cRegDialog*)this)->DialogUiNotify();
          break;
      }
      return true;
    }
    if (id == 0x519e168) {
      mbAutoExitAfterLogin = true;
      Show(false);
      AuthManager()->ShowLoginLayout(false);
      return true;
    }
    if (id == 0x65d20a8) {
      UrlString url;
      GetURL(0x538766b, (string16&)url);
      if (((cXHTMLFrameSet*)mpXHTMLFrameSet.mpObject)->HandleLocationChange(0, url.mpBegin, gMainFrameName, true))
        SetButtonsEnabled(false);
      return true;
    }
  } else if (msg.mEventType == 1) {
    if (msg.mKey == 0xd && !mbEnterPressed) {
      mbEnterPressed = true;
      ((cRegDialog*)this)->DialogUiNotify();
      return true;
    }
    if (msg.mKey == 0x42)
      return true;
  } else if (msg.mEventType == 2) {
    if (msg.mKey == 0xd) {
      mbEnterPressed = false;
      return true;
    }
  }
  return false;
}
}}  // namespace SP::Pollen

// @ 0x008e4a70
void Element::OnAdded()
{
    Element* self = this;
    ((EA::XHTML::DOM::Element*)self)->ReleaseChildren();
    void* l = *(void**)((char*)self->mpDocument + 0x38);
    ((void (__thiscall*)(void*, Element*))(*(void***)l)[0x10 / 4])(l, self);
}

// @ 0x008e4a90
void Element::OnRemoved()
{
    Element* self = this;
    ((EA::XHTML::DOM::Element*)self)->ReleaseChildren2();
    void* l = *(void**)((char*)self->mpDocument + 0x38);
    ((void (__thiscall*)(void*, Element*))(*(void***)l)[0x14 / 4])(l, self);
}

// @ 0x008e4ab0
void Element::DispatchA(void* a)
{
    Element* self = this;
    void* l = *(void**)((char*)self->mpDocument + 0x38);
    ((void (__thiscall*)(void*, Element*, void*))(*(void***)l)[0x20 / 4])(l, self, a);
}

// @ 0x008e4ad0
u8 Element::DispatchB(void* a)
{
    Element* self = this;
    void* l = *(void**)((char*)self->mpDocument + 0x38);
    ((void (__thiscall*)(void*, Element*, void*))(*(void***)l)[0x24 / 4])(l, self, a);
    return 1;
}

// @ 0x008e4af0
void Element::DispatchC(void* a)
{
    Element* self = this;
    void* l = *(void**)((char*)self->mpDocument + 0x38);
    ((void (__thiscall*)(void*, Element*, void*))(*(void***)l)[0x28 / 4])(l, self, a);
}
