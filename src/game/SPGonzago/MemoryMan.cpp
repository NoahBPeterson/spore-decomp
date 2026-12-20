// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb394[];
extern "C" char g_13eb938[];
extern "C" char g_13ec458[];
extern "C" char g_148d5c4[];
extern "C" char g_148d5d4[];
extern "C" char g_148d5dc[];

#include <stddef.h>
extern "C" size_t __cdecl wcslen(const wchar_t*);
extern "C" wchar_t* __cdecl wcscpy(wchar_t*, const wchar_t*);
#pragma intrinsic(wcscpy)
// src/game/SPGonzago/MemoryMan.cpp -- migrated from slice(s) s00f46560, s009013e0, s00900410, s006ab3d0, s005fe1d0 by tools/migrate/rewrite.py
// Object file: SPGonzago/MemoryMan.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/GlobalOperators.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "EA/LimitStopwatch.h"
#include "EA/Variant.h"
#include "EA/Stopwatch.h"
#include "SP/cPropertyList.h"
#include "SP/cPropertyManager.h"
#include "SP/cSPUICredits.h"
#include "SP/cSPUIChoiceDialog.h"
#include "cSPUILayout.h"
#include "cSPUILayoutManager.h"
#include "EA/UTFWin/IWindow.h"
#include "Spui/SPUIHelpers.h"
#include "SP/cString.h"
#include <string.h>
#include <intrin.h>
#include "EA/Allocator/FixedAllocatorBase.h"
#include "EA/IO/IStream.h"
#include "EA/XML/XmlTextReader.h"
#include "EA/IO/MemoryStream.h"
#include "EA/Allocator/StackAllocator.h"
#include "EA/XHTML/Style/Stylesheet.h"
#define __PLACEMENT_NEW_INLINE   // the slices' own placement new/delete win over <new>'s (rewrite.py)
#include <new>
#include "EA/XML/XmlTextWriter.h"
#include <stdarg.h>
#include "EA/UTFWinExtras/cXHTMLFrameSet.h"
#include <xmmintrin.h>
#include "SP/Accessor.h"
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Allocator {
struct StackAllocator_s0092_8b00 {  // defined in UTFSpore_Win32/EAStackAllocator.cpp
    void Reset(void*);  // 0x00928c40
    bool AllocateNewBlock(unsigned int);  // 0x00928ba0
}; } }
namespace EA { namespace Trace { extern "C" void* GetDefaultAllocatorX() throw(...); } }  // 0x00925cb0
inline void operator delete(void*, void*) {}   // placement delete (<new>'s is skipped, rewrite.py)

// ---- items of slice s005fe1d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void _pv##n();
#define PV10(n) PV(n##0) PV(n##1) PV(n##2) PV(n##3) PV(n##4) PV(n##5) PV(n##6) PV(n##7) PV(n##8) PV(n##9)
inline void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line)
{
    return operator new[](size, pName, flags, debugFlags, file, line);
}
inline void* operator new(size_t, void* p) throw() { return p; }
// @ 0x005fe320 (AutoRefCount<cPropertyList>::Reset, emitted out of line)
namespace EA {
template <typename T>
void AutoRefCount_s005f_e1d0<T>::Reset()
{
  if (mpObject) {
    T* const pTemp = mpObject;
    mpObject = 0;
    pTemp->Release();
  }
}
}
namespace EA {
namespace UTFWin {
class IWinProc_s005f_e1d0;
}
}
namespace EA {
namespace UTFWin {
class IWindow_s005f_e1d0 : public IWindow {
 public:
  void* Cast(uint32_t typeID) { return AsInterface(static_cast<EA::COM::InterfaceId>(typeID)); }
  void AddWinProc(IWinProc_s005f_e1d0* pWinProc) { AddProc((IWinProc*)pWinProc); }
  void RemoveWinProc(IWinProc_s005f_e1d0* pWinProc) { RemoveProc((IWinProc*)pWinProc); }
};
}
}
typedef cSPUILayout_s005f_e1d0 ModalLayout;
typedef EA::AutoRefCount_s005f_e1d0<ModalLayout> LayoutRef;
typedef EA::UTFWin::IWindow_s005f_e1d0 ModalWindow;
union LayoutPtr {
  ModalLayout* standin;
  cSPUILayout* real;
};
union WindowPtr {
  ModalWindow* standin;
  EA::UTFWin::IWindow* real;
};
static inline void LayoutShutdown(LayoutRef& p, bool b)
{
  LayoutPtr u; u.standin = p; u.real->Shutdown(b);
}
static inline ModalWindow* LayoutFindWindow(LayoutRef& p, unsigned int id, bool recursive)
{
  LayoutPtr u; u.standin = p;
  WindowPtr w; w.real = u.real->FindWindowByID(id, recursive);
  return w.standin;
}
static inline bool LayoutInit(LayoutRef& p, const EA::ResourceMan::Key& key, bool visible, unsigned int parentID)
{
  LayoutPtr u; u.standin = p; return u.real->Init(key, visible, parentID);
}
static inline bool LayoutSetParentWin(LayoutRef& p, ModalWindow* parent, bool b, unsigned int id)
{
  LayoutPtr u; u.standin = p;
  WindowPtr w; w.standin = parent;
  return u.real->SetParentWin(w.real, b, id);
}
namespace EA {
namespace UTFWin {
class IButton {
 public:
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7)
  virtual uint32_t GetButtonStateFlags();                  // +0x20
  PV(9)
  virtual void SetButtonStateFlag(uint32_t flag, bool v);  // +0x28
};
}
}
namespace EA {
namespace UTFWin {
class IWindowManager {
 public:
  PV(0)
  virtual IWindow_s005f_e1d0* GetMainWindow();                // +0x04
  PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV10(1) PV10(2)
  PV(30) PV(31)
  virtual bool IsModal(IWindow_s005f_e1d0* pWindow);          // +0x80
};
}
}
using EA::ResourceMan::Key_s005f_e1d0;
using EA::UTFWin::IWindow_s005f_e1d0;
class cSPUILayoutManager_s005f_e1d0 {
 public:
};
namespace SPUIHelpers {
cSPUILayoutManager_s005f_e1d0* GetLayoutManager();                                                // 0x00805070
}
namespace SPUIHelpers {
extern "C" void AnchorWindowToWindow_00807340(IWindow_s005f_e1d0* anchor, IWindow_s005f_e1d0* window, uint32_t flags, int a) throw(...);    // 0x00807340
}
namespace SPUIHelpers {
void BeginModal(IWindow_s005f_e1d0* window, void* callback, int a);                              // 0x008099a0
}
namespace SPUIHelpers {
extern "C" void* GetImageFromLayout_008061c0(cSPUILayout_s005f_e1d0* layout, uint32_t id) throw(...);                           // 0x008061c0
}
namespace SPUIHelpers {
void SetWindowImage(IWindow_s005f_e1d0* window, void* image, int a);                             // 0x008068d0
}
namespace SP {
}
inline bool IsButtonDown(IWindow_s005f_e1d0* window) {
  if (window) {
    EA::UTFWin::IButton* button = (EA::UTFWin::IButton*)window->Cast(0x8ed27e7a);
    if (button && (button->GetButtonStateFlags() & 4)) return true;
  }
  return false;
}
namespace eastl {
extern wchar_t gEmptyString16[2];
}
namespace eastl {
class string16_s005f_e1d0 {
 public:
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  char mAllocator;
  string16_s005f_e1d0() {
    mpBegin = gEmptyString16;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  ~string16_s005f_e1d0() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin);
  }
  const wchar_t* c_str() const { return mpBegin; }
  string16_s005f_e1d0& operator=(const wchar_t* p);                  // 0x005c3d90
  string16_s005f_e1d0& assign(const wchar_t* pBegin, const wchar_t* pEnd);  // 0x00423650
  string16_s005f_e1d0& assign(const wchar_t* p) { return assign(p, p + CharStrlen(p)); }
  int sprintf(const wchar_t* pFormat, ...);               // 0x0041e050
  static size_t CharStrlen(const wchar_t* p) {
    const wchar_t* pCurrent = p;
    while (*pCurrent) ++pCurrent;
    return (size_t)(pCurrent - p);
  }
};
}
namespace SP {
class cString_s005f_e1d0 {  // localized string
 public:
  cString_s005f_e1d0();                                                // 0x006b5060
  ~cString_s005f_e1d0();                                               // 0x006b5240
  void SetText(uint32_t tableID, uint32_t instanceID, int a);  // 0x006b54b0
  const wchar_t* GetText();                                 // 0x006b55c0
  uint32_t mData[5];
};
}
namespace SP {
struct cStringKey {  // table/instance pair with an inline text buffer
  uint32_t mTableID;
  uint32_t mInstanceID;
  wchar_t mBuffer[256];
  cStringKey() : mTableID(0xffffffff), mInstanceID(0xffffffff) { mBuffer[0] = 0; }
};
}
namespace SP {
extern "C" void FUN_006b56d0(const cStringKey& key, cString_s005f_e1d0& out) throw(...);  // 0x006b56d0
}
namespace SP {
struct cLocalizedEntry {  // 12-byte localized string reference
  uint32_t mInstanceID;
  uint32_t mUnknown04;
  uint32_t mTableID;
};
}
namespace SP {
struct Property {
  uint32_t pad00[4];
  uint16_t pad10;
  int16_t mnType;  // +0x12
  uint32_t* GetValueUInt32();  // 0x0041ea00
};
}
namespace SP {
class cPropertyList_s005f_e1d0 {
 public:
  PV(0)
  virtual int Release();  // +0x04
  PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
  virtual bool GetProperty(uint32_t id, Property*& pOut);  // +0x24
  int AddRef();
};
}
namespace SP {
class cSPUICredits_s005f_e1d0 {
 public:
  EA::AutoRefCount_s005f_e1d0<cPropertyList_s005f_e1d0> mCreditNamesProperties;  // +0x00
  int mNumCreditNames;                                     // +0x04
  cLocalizedEntry* mCreditNames;                           // +0x08
  eastl::string16_s005f_e1d0 mReturnString;                           // +0x0c
  uint32_t mScrollSpeed;                                   // +0x1c
  uint32_t mPropertyID;                                    // +0x20
  Key_s005f_e1d0 mBackgroundKey;                                      // +0x24
  Key_s005f_e1d0 mMusicKey;                                           // +0x30
  cString_s005f_e1d0 mTitle;                                          // +0x3c
  uint32_t mLineSpacing;                                   // +0x50
  uint32_t mFadeTime;                                      // +0x54

  cSPUICredits_s005f_e1d0();
  ~cSPUICredits_s005f_e1d0();
  void LoadNamesFromProp();  // 0x005fe340 (SP::cSPUICredits::LoadNamesFromProp)
  void SetPropertyID(uint32_t id);
  uint32_t GetCreditNameTable(uint16_t index);
  const wchar_t* GetCreditName(uint16_t index);
};
}
namespace SP {
extern const wchar_t gCreditSpace[] = L" ";   // 0x13fa1d4
}
// ---- items of slice s005fe1d0 end

// ---- items of slice s006ab3d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_cacheManager;   // 0x016c8b44
struct CacheManager {
    void Method(void* p, int a, int b, int c, int d, int e);   // 0x009289f0
};
// ---- items of slice s006ab3d0 end

// ---- items of slice s00900410 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int __cdecl strcmp(const char*, const char*);
extern void* g_vtblXmlReader;      // 0x0143a094
extern void* g_vtblXmlTextReader;  // 0x0143a0b0
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n); // 0x011e0744
#pragma intrinsic(strcmp)
typedef unsigned int uint32;
typedef unsigned short uint16;
namespace EA {
namespace Allocator {
class ICoreAllocator_s0090_0410;
}
}
namespace EA {
namespace Allocator {
class StackAllocator_s0090_0410 {
public:
    uint32 mnDefaultBlockSize;       // +0x00
    void*  mpCurrentBlock;           // +0x04
    char*  mpCurrentBlockEnd;        // +0x08
    char*  mpCurrentObjectBegin;     // +0x0c
    char*  mpCurrentObjectEnd;       // +0x10
    void*  mpCoreAllocationFunction; // +0x14
    void*  mpCoreFreeFunction;       // +0x18
    void*  mpCoreFunctionContext;    // +0x1c
    void*  mpTopBookmark;            // +0x20

    void FUN_00928cd0(void*, uint32, void*, void*, void*);
    StackAllocator_s0090_0410(void* pBlock = 0, uint32 blockSize = 0xffffffff, void* alloc = 0,
                   void* free = 0, void* ctx = 0);                 // 0x00928cd0
    void Init(void* pBlock, uint32 size, void* alloc, void* free, void* ctx); // 0x00928b00
    void Reset();                                                  // 0x00928dc0
    void* Allocate(uint32 size) {
        if ((int)(mpCurrentBlockEnd - mpCurrentObjectBegin) - (int)size < 0) {
            if (!((EA::Allocator::StackAllocator_s0092_8b00*)this)->AllocateNewBlock(size))
                return 0;
        }
        char* p = mpCurrentObjectBegin;
        mpCurrentObjectBegin = p + size;
        mpCurrentObjectEnd = p + size;
        return p;
    }
};
}
}
namespace EA {
namespace Allocator {
}
}
struct Token {
    Token* mpNext;       // +0x00
    int    mToken;       // +0x04
    int    field8;       // +0x08
    int    fieldc;       // +0x0c
    int    field10;      // +0x10
    union {
        int* mpEntries;      // +0x14 (element tokens)
        int  mnValueLength;  // +0x14 (text tokens)
    };
    int    mnEntryCount; // +0x18

    explicit Token(int type) : mToken(type) {}
};
struct MemoryStream_s0090_0410 {
    void** vftable;             // +0x00
    void*  mpSharedPointer;     // +0x04
    int    mnRefCount;          // +0x08
    uint32 mnSize;              // +0x0c
    uint32 mnCapacity;          // +0x10
    uint32 mnPosition;          // +0x14
    bool   mbResizeEnabled;     // +0x18
    float  mfResizeFactor;      // +0x1c
    int    mnResizeIncrement;   // +0x20
    void FUN_0093bd50(int);
    MemoryStream_s0090_0410(int);                                          // 0x0093bd50
    void SetData(const void* p, uint32 size, int a, int b, int c); // 0x0093be30
    void Reset();                                               // 0x0093bde0
    bool Grow(uint32 size);                                     // 0x00928ba0-ish
};
void OnStartElement2(XmlTextReader* t, void* a2, void* a3, void* a4);   // 0x00900db0
void OnStartElement(XmlTextReader* t, void* a2, int* a3);               // 0x00900e60
void OnEndElement(XmlTextReader* t, void* a2);                          // 0x00900f70
void OnCharacterData(XmlTextReader* t, void* a2, int a3);               // 0x00900ff0
void OnComment(XmlTextReader* t, void* a2);                             // 0x009010c0
void OnPI(XmlTextReader* t, void* a2, void* a3);                        // 0x00901150
struct MemPool { void LockedRealloc(void* p, uint32 size, int align); };
extern MemPool* g_memPool;
void XML_ParserFree(void* parser);                                       // 0x009055d0
int  XML_Parse(void* parser, const char* buf, int len, int isFinal);     // 0x00905740
extern "C" int  FUN_00903b40(void* parser) throw(...);
void* FUN_00900900(short* s, EA::Allocator::StackAllocator_s0090_0410* a); // 0x00900900
extern "C" void g_use_ptr(uint32*);
static Token* AllocToken(XmlTextReader* t, uint32 size)
{
    return (Token*)((EA::Allocator::StackAllocator_s0090_0410*)(t->mAllocator))->Allocate(size);
}
static void AppendTok(XmlTextReader* t, Token* p)
{
    if (t->mpLastToken != 0) {
        t->mpLastToken->mpNext = p;
        t->mpLastToken = p;
    } else {
        t->mpFirstToken = p;
        t->mpLastToken = p;
    }
}
// ---- items of slice s00900410 end

// ---- items of slice s009013e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(wcslen)
extern "C" size_t wcslen(const wchar_t*);
// ---- items of slice s009013e0 end

// ---- items of slice s00f46560 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __stdcall GetProcessHeap();
extern "C" __declspec(dllimport) void* __stdcall HeapAlloc(void*, unsigned long, unsigned int);
extern char* g_16c8b44;
struct Method { void M(); };
struct Method1 { void FUN_009276c0(void*); };
struct Method6 { void* M(size_t, int, unsigned, const char*, const char*, int); };
struct Method8 { void* M(size_t, size_t, size_t, int, unsigned, const char*, const char*, int); };
void* f_47480();
typedef void  (__thiscall* FnP)(void*);
static inline void* Vslot(void* o, int off) {
    return ((void**)(*(void**)o))[off / 4];
}
struct WString16 {
    unsigned int* mpBegin;      // +0x00
    unsigned int* mpEnd;        // +0x04
    unsigned int* mpCapacity;   // +0x08
};
struct cOnlineTab {
    unsigned char mPad00[0x10];
    EA::UTFWinExtras::cXHTMLFrameSet mFrameSet;  // +0x10
    void* mpFrame74;                // +0x74
    void* mpFrame78;                // +0x78
    WString16 mUrl;                 // +0x7c
    unsigned int mf88;              // +0x88  (uninitialised here)
    EA::Messaging::Server* mpHandler;  // +0x8c
    EA::Messaging::IHandler* mHandlerArg0;  // +0x90
    const unsigned int* mHandlerArg1;  // +0x94
    unsigned int mHandlerArg2;      // +0x98
    int   mHandlerArg3;             // +0x9c

    bool  FUN_00f46920(void* p);                        // Shutdown
    bool  FUN_00f46a40();                               // teardown
    void  FUN_00f46ab0(int a2);                         // set frame
    void* FUN_00f46b50();                               // ctor
    void  FUN_00f46c00();                               // dtor
    void  FUN_00f46cf0(int a1, int a2, int a3, int a4); // url builder
};
extern "C" __declspec(dllimport) int __stdcall HeapFree(void*, unsigned long, void*);
extern char __cdecl cdecl_f935ad0(void*);
extern void* __cdecl cdecl_f935c80(int, void*);
extern char* gpSharedData;  // 0x016c8b40
// ---- items of slice s00f46560 end

// @ 0x005fe4b0
namespace SP {
cSPUICredits_s005f_e1d0::~cSPUICredits_s005f_e1d0()
{}
}  // namespace SP

// @ 0x005fe4f0
namespace SP {
void cSPUICredits_s005f_e1d0::SetPropertyID(uint32_t id)
{
  mPropertyID = id;
  LoadNamesFromProp();
}
}  // namespace SP

// @ 0x005fe500
namespace SP {
const wchar_t* cSPUICredits_s005f_e1d0::GetCreditName(uint16_t index)
{
  cString_s005f_e1d0 unused;
  if (mCreditNames) {
    cString_s005f_e1d0 text;
    const uint32_t tableID = mCreditNames[index].mTableID;
    if (tableID == 0)
      mReturnString.assign(gCreditSpace);
    else if (tableID == 1)
      mReturnString = gCreditSpace;
    else if (tableID == 0xabe0cc37 && mCreditNames[index].mInstanceID == 0)
      mReturnString = gCreditSpace;
    else {
      cStringKey key;
      key.mTableID = mCreditNames[index].mTableID;
      key.mInstanceID = mCreditNames[index].mInstanceID;
      FUN_006b56d0(key, text);
      mReturnString = text.GetText();
    }
  }
  return mReturnString.c_str();
}
}  // namespace SP

// @ 0x005fe600
cSPUIChoiceDialog::cSPUIChoiceDialog(void* pModalCallback)
: mbActive(false), mbCancelled(false), mFirstChoice(-1), mSecondChoice(-1), mpModalCallback(pModalCallback) {}

// @ 0x005fe650
void cSPUIChoiceDialog::Close()
{
  if (mpLayout) {
    IWindow_s005f_e1d0* window = LayoutFindWindow(mpLayout,0x61b2daa, true);
    if (window && ((EA::UTFWin::IWindowManager*)SP::WindowManager())->IsModal(window)) {
      window->SetFlag(1, false);
      SPUIHelpers::EndModal(window, 0, 0);
    }
    LayoutShutdown(mpLayout, true);
    mpLayout.Reset();
  }
  mbActive = false;
}

// @ 0x005fe6c0
void cSPUIChoiceDialog::Show()
{
  mbActive = true;
  mbCancelled = false;
  mFirstChoice = -1;
  mSecondChoice = -1;
  if (IWindow_s005f_e1d0* window = LayoutFindWindow(mpLayout,0x61b5e4e, true)) {
    if (EA::UTFWin::IButton* button = (EA::UTFWin::IButton*)window->Cast(0x8ed27e7a)) button->SetButtonStateFlag(4, true);
  }
  if (IWindow_s005f_e1d0* window = LayoutFindWindow(mpLayout,0x61f3ce5, true)) {
    if (EA::UTFWin::IButton* button = (EA::UTFWin::IButton*)window->Cast(0x8ed27e7a)) button->SetButtonStateFlag(4, true);
  }
  if (IWindow_s005f_e1d0* window = LayoutFindWindow(mpLayout,0x61b2daa, true)) SPUIHelpers::BeginModal(window, mpModalCallback, 0);
}

// @ 0x005fe760
bool cSPUIChoiceDialog::IsButtonChecked(uint32_t id)
{ return IsButtonDown(LayoutFindWindow(mpLayout,id, true)); }

// @ 0x005fe7a0
void cSPUIChoiceDialog::Accept()
{
  mbActive = false;
  mbCancelled = false;
  if (IsButtonDown(LayoutFindWindow(mpLayout,0x61b5e4d, true)))
    mFirstChoice = 0;
  else if (IsButtonDown(LayoutFindWindow(mpLayout,0x61b5e4e, true)))
    mFirstChoice = 1;
  else if (IsButtonChecked(0x61b5e4f))
    mFirstChoice = 2;

  if (IsButtonDown(LayoutFindWindow(mpLayout,0x61f3ce5, true)))
    mSecondChoice = 0;
  else if (IsButtonDown(LayoutFindWindow(mpLayout,0x61f3ce6, true)))
    mSecondChoice = 2;
  else if (IsButtonChecked(0x61f3ce7))
    mSecondChoice = 1;
  Close();
}

// @ 0x005fe8e0  cSPUIChoiceDialog::HandleUIMessage
bool cSPUIChoiceDialog::HandleUIMessage(IWindow_s005f_e1d0* pWindow, const EA::UTFWin::Message_s005f_e1d0& message)
{
  if (mpLayout) {
    switch (message.eventType) {
      case 0x287259f6:
        if (message.param0C == 0x61c282f)
          Cancel();
        else if (message.param0C == 0x61c282e)
          Accept();
        return true;
      case 2:
      case 5:
        return true;
      case 1:
        if (!(message.param14 & 0x47)) {
          if (message.param10 == 0xd) Accept();
          if (message.param10 == 0x1b) Cancel();
        }
        return true;
    }
  }
  return false;
}

// @ 0x005fe970
void cSPUIChoiceDialog::OnLayoutReload(void* pData, uint32_t, bool bLoaded)
{
  cSPUIChoiceDialog* self = (cSPUIChoiceDialog*)pData;
  if (!bLoaded) {
    if (self->mpLayout) {
      if (IWindow_s005f_e1d0* window = LayoutFindWindow(self->mpLayout,0x61b2daa, true)) window->RemoveWinProc(self);
    }
  } else {
    IWindow_s005f_e1d0* parent = ((IWindow_s005f_e1d0*)((cSPUILayoutManager*)SPUIHelpers::GetLayoutManager())->GetWorldMainWindow(0x5b598f7));
    LayoutSetParentWin(self->mpLayout, parent, true, 0x5b598fa);
    if (IWindow_s005f_e1d0* window = LayoutFindWindow(self->mpLayout,0x61b2daa, true)) {
      window->AddWinProc(self);
      SPUIHelpers::AnchorWindowToWindow_00807340(parent, window, 0x300, 0);
    }
  }
}

// @ 0x005fea60
void cSPUIChoiceDialog::Init(uint32_t imageID, bool bShowExtra)
{
  mpLayout = new ("UI", 0, 0, 0, 0) cSPUILayout_s005f_e1d0();
  const EA::ResourceMan::Key key(0x90a57bfa, 0x510a95b, 0x40464100);
  LayoutInit(mpLayout, key, true, 0x5b598fa);
  mpLayout->SetReloadCallback(OnLayoutReload, this);
  IWindow_s005f_e1d0* parent = ((IWindow_s005f_e1d0*)((cSPUILayoutManager*)SPUIHelpers::GetLayoutManager())->GetWorldMainWindow(0x5b598f7));
  LayoutSetParentWin(mpLayout, parent, true, 0x5b598fa);
  if (IWindow_s005f_e1d0* window = LayoutFindWindow(mpLayout,0x61b2daa, true)) {
    window->AddWinProc(this);
    SPUIHelpers::AnchorWindowToWindow_00807340(parent, window, 0x300, 0);
  }
  if (IWindow_s005f_e1d0* window = LayoutFindWindow(mpLayout,0x61f3c8b, true)) window->SetFlag(1, bShowExtra);
  if (imageID) {
    if (IWindow_s005f_e1d0* window = LayoutFindWindow(mpLayout,0x62e9622, true)) {
      void* image = SPUIHelpers::GetImageFromLayout_008061c0(mpLayout, imageID);
      SPUIHelpers::SetWindowImage(window, image, -1);
    }
  }
}

// @ 0x006abeb0
extern "C" void FUN_006abeb0(void* p) throw(...)
{
    ((CacheManager*)g_cacheManager)->Method(p, 0, 0, 0, 0, 0);
}

// @ 0x00900900
void* FUN_00900900(short* s, EA::Allocator::StackAllocator_s0090_0410* a)
{
    uint32 n = ((uint32)wcslen((const wchar_t*)s) * 2 + 9) & ~7u;
    char* dst;
    if ((int)((a->mpCurrentBlockEnd - a->mpCurrentObjectBegin) - n) < 0 && !((EA::Allocator::StackAllocator_s0092_8b00*)a)->AllocateNewBlock(n)) {
        dst = 0;
    } else {
        dst = a->mpCurrentObjectBegin;
        a->mpCurrentObjectBegin = dst + n;
        a->mpCurrentObjectEnd = dst + n;
    }
    short* d = (short*)dst;
    wcscpy((wchar_t*)d, (const wchar_t*)s);
    return dst;
}

// @ 0x00900990
XmlReader::XmlReader(void* pAllocator)
{
    XmlReader* t = this;
    t->vftable = (void**)&g_vtblXmlReader;
    t->mResultCode = 0;
    t->mAllocatorContextName = 0;
    if (pAllocator == 0)
        pAllocator = EA::Trace::GetDefaultAllocatorX();
    t->mAllocatorContextAlloc = (int)pAllocator;
    ((EA::Allocator::StackAllocator_s0090_0410*)t->mAllocator)->FUN_00928cd0(0, 0xffffffff, 0, 0, 0);
    t->mpInputStream = 0;
    t->mpFirstToken = 0;
    t->mpLastToken = 0;
    t->mpCurrentToken = 0;
    t->mpSourcePath = 0;
    ((MemoryStream_s0090_0410*)t->mMemoryStream)->FUN_0093bd50(0);
}

// @ 0x009009e0
XmlReader::~XmlReader()
{
    XmlReader* t = this;
    t->vftable = (void**)&g_vtblXmlReader;
    ((EA::Allocator::StackAllocator_s0090_0410*)(t->mAllocator))->Reset();
    if (t->mpInputStream != 0) {
        int* p = (int*)t->mpInputStream;
        t->mpInputStream = 0;
        (*(void(__thiscall**)(int*))((char*)*p + 8))(p);
    }
    ((MemoryStream_s0090_0410*)(t->mMemoryStream))->Reset();
    if (t->mpInputStream != 0) {
        int* p = (int*)t->mpInputStream;
        (*(void(__thiscall**)(int*))((char*)*p + 8))(p);
    }
    ((EA::Allocator::StackAllocator_s0090_0410*)(t->mAllocator))->Reset();
}

// @ 0x00900ab0
void* XmlReader::DeletingDtor(char flags)
{
    XmlReader* t = this;
    t->vftable = (void**)&g_vtblXmlReader;
    ((EA::Allocator::StackAllocator_s0090_0410*)t->mAllocator)->Reset();
    EA::IO::IStream* p = t->mpInputStream;
    if (p != 0) {
        t->mpInputStream = 0;
        p->Release();
    }
    ((MemoryStream_s0090_0410*)t->mMemoryStream)->Reset();
    if (t->mpInputStream != 0)
        t->mpInputStream->Release();
    ((EA::Allocator::StackAllocator_s0090_0410*)t->mAllocator)->Reset();
    if (flags & 1)
        operator delete[](t);
    return t;
}

// @ 0x00900b10
extern "C" void FUN_00900b10(void* p, uint32 size) throw(...)
{
    g_memPool->LockedRealloc(p, size, 0);
}

// @ 0x00900b30
XmlTextReader::XmlTextReader(void* pAllocator)
: XmlReader(pAllocator)
{
    XmlTextReader* t = this;
    t->mpParser = 0;
    t->mbEndOfStream = 0;
    t->mnDepth = 0;
    t->mpTokenBufferStart = 0;
    t->mpTokenBufferEnd = 0;
    t->mnTokenBufferBytes = 0;
    t->mnFlags = 0;
    t->vftable = (void**)&g_vtblXmlTextReader;
}

// @ 0x00900b70
XmlTextReader::~XmlTextReader()
{
    XmlTextReader* t = this;
    t->vftable = (void**)&g_vtblXmlTextReader;
    if (t->mpParser != 0)
        XML_ParserFree(t->mpParser);
}

// @ 0x00900ba0
int XmlTextReader::MapError(int err)
{
    (void)this;
    switch (err) {
    case 0: return 0;
    case 1: return 3;   case 2: return 4;   case 3: return 5;
    case 4: return 6;   case 5: return 7;   case 6: return 8;
    case 7: return 9;   case 8: return 10;  case 9: return 0xb;
    case 10: return 0xc; case 0xb: return 0xd; case 0xc: return 0xe;
    case 0xd: return 0xf; case 0xe: return 0x10; case 0xf: return 0x11;
    case 0x10: return 0x12; case 0x11: return 0x13; case 0x12: return 0x14;
    case 0x13: return 0x15; case 0x14: return 0x16; case 0x15: return 0x17;
    case 0x16: return 0x18; case 0x17: return 0x19; case 0x18: return 0x1a;
    case 0x19: return 0x1b; case 0x1a: return 0x1c; case 0x1b: return 0x1d;
    case 0x1c: return 0x1e; case 0x1d: return 0x1f; case 0x1e: return 0x20;
    case 0x1f: return 0x21; case 0x20: return 0x22; case 0x21: return 0x23;
    case 0x22: return 0x24; case 0x23: return 0x25; case 0x24: return 0x26;
    case 0x25: return 0x27;
    default: return 0x28;
    }
}

// @ 0x00900d90
int XmlReader::IsAtEnd()
{
    XmlReader* t = this;
    if (t->mpCurrentToken == 0 && *(char*)((char*)t + 0x70) != 0)
        return 1;
    return 0;
}

// @ 0x00900db0
void OnStartElement2(XmlTextReader* t, void* a2, void* a3, void* a4)
{
    if ((t->mnFlags & 8) == 0)
        return;
    Token* p = new (AllocToken(t, 0x20)) Token(6);
    p->field8 = (int)t->FUN_00900970(a2);
    p->fieldc = 0;
    p->mpEntries = (int*)t->FUN_00900970(a3);
    p->mnEntryCount = (int)t->FUN_00900970(a4);
    p->mpNext = 0;
    p->field10 = t->mnDepth;
    if (t->mpLastToken != 0) {
        t->mpLastToken->mpNext = p;
        t->mpLastToken = p;
    } else {
        t->mpFirstToken = p;
        t->mpLastToken = p;
    }
}

// array new from the reader's stack allocator, rounded up to 8 bytes
inline void* operator new[](unsigned int size, EA::Allocator::StackAllocator_s0090_0410* a)
{
    return a->Allocate((size + 7) & ~7u);
}
inline void operator delete[](void*, EA::Allocator::StackAllocator_s0090_0410*) {}

// @ 0x00900e60
void OnStartElement(XmlTextReader* t, void* a2, int* a3)
{
    Token* p = new (AllocToken(t, 0x20)) Token(1);
    int n = 0;
    while (a3[n] != 0)
        n++;
    p->mnEntryCount = n / 2;
    p->field8 = (int)t->FUN_00900970(a2);
    p->fieldc = 0;
    p->mpEntries = new ((EA::Allocator::StackAllocator_s0090_0410*)(t->mAllocator)) int[n];
    for (int i = 0; i < n; i++)
        p->mpEntries[i] = (int)t->FUN_00900970((void*)a3[i]);
    p->mpNext = 0;
    p->field10 = t->mnDepth;
    if (t->mpLastToken != 0) {
        t->mpLastToken->mpNext = p;
        t->mnDepth++;
        t->mpLastToken = p;
    } else {
        t->mnDepth++;
        t->mpFirstToken = p;
        t->mpLastToken = p;
    }
}

// @ 0x00900f70
void OnEndElement(XmlTextReader* t, void* a2)
{
    Token* p = new (AllocToken(t, 0x18)) Token(2);
    p->field8 = (int)t->FUN_00900970(a2);
    p->fieldc = 0;
    t->mnDepth--;
    p->mpNext = 0;
    p->field10 = t->mnDepth;
    AppendTok(t, p);
}

// @ 0x00900ff0
void OnCharacterData(XmlTextReader* t, void* a2, int a3)
{
    Token* p = new (AllocToken(t, 0x18)) Token(4);
    p->field8 = 0;
    uint32 size = (uint32)(a3 * 2);
    uint32 n = (size + 9) & ~7u;
    char* dst = (char*)((EA::Allocator::StackAllocator_s0090_0410*)(t->mAllocator))->Allocate(n);
    p->fieldc = (int)dst;
    memcpy((void*)p->fieldc, a2, size);
    *(short*)(p->fieldc + size) = 0;
    p->mpEntries = (int*)a3;
    p->mpNext = 0;
    p->field10 = t->mnDepth;
    AppendTok(t, p);
}

// @ 0x009010c0
void OnComment(XmlTextReader* t, void* a2)
{
    if ((t->mnFlags & 1) == 0)
        return;
    Token* p = new (AllocToken(t, 0x18)) Token(3);
    p->field8 = 0;
    p->fieldc = (int)t->FUN_00900970(a2);
    p->mpNext = 0;
    p->field10 = t->mnDepth;
    AppendTok(t, p);
}

// @ 0x00901150
void OnPI(XmlTextReader* t, void* a2, void* a3)
{
    if ((t->mnFlags & 2) == 0)
        return;
    Token* p = new (AllocToken(t, 0x18)) Token(5);
    p->field8 = (int)t->FUN_00900970(a2);
    p->fieldc = (int)t->FUN_00900970(a3);
    p->mpNext = 0;
    p->field10 = t->mnDepth;
    AppendTok(t, p);
}

// @ 0x009011e0
extern "C" int __fastcall FUN_009011e0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1007;
    unsigned char t4;
    int t1014;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 108));
    *(int*)((char*)(t1002)) = (int)((int)&g_vtblXmlTextReader);
    if (t1003 != (int)0) {
        XML_ParserFree((void*)t1003);
    }
    t1007 = (int)(t1002);
    ((XmlReader*)t1007)->~XmlReader();
    t4 = (unsigned char)((unsigned char)(a4) & (unsigned char)1);
    if (t4 != (unsigned char)0) {
        operator delete[]((void*)t1002);
    }
    t1014 = (int)(t1002);
    return (int)(t1014);
}

// @ 0x00901340
char XmlTextReader::Read()
{
    XmlTextReader* t = this;
    if (t->mbEndOfStream) {
        t->mResultCode = 1;
        return 0;
    }
    while (t->mpFirstToken == 0) {
        uint32 n = t->mpInputStream->Read(t->mpTokenBufferStart, 0x2000);
        t->mnTokenBufferBytes = n;
        if ((int)n >= 0) {
            if (n < 0x2000)
                t->mbEndOfStream = 1;
            if (!XML_Parse(t->mpParser, (const char*)t->mpTokenBufferStart, (int)n, t->mbEndOfStream)) {
                t->mResultCode = t->MapError(FUN_00903b40(t->mpParser));
                return 0;
            }
        } else {
            t->mResultCode = 2;
            return 0;
        }
    }
    return 1;
}

// @ 0x009013e0
bool XmlTextReader::NextToken()
{
    if (mpCurrentToken != 0)
        mpCurrentToken = mpCurrentToken->mpNext;
    if (mpCurrentToken == 0) {
        EA::Allocator::StackAllocator_s0090_0410* a = (EA::Allocator::StackAllocator_s0090_0410*)mAllocator;
        char* v = mpTokenBufferEnd;
        if (v > a->mpCurrentBlock && v < a->mpCurrentBlockEnd) {
            a->mpCurrentObjectBegin = v;
            a->mpCurrentObjectEnd = v;
        } else {
            ((EA::Allocator::StackAllocator_s0092_8b00*)a)->Reset(v);
        }
        mpCurrentToken = 0;
        mpLastToken = 0;
        mpFirstToken = 0;
        if (!Read())
            return false;
        mpCurrentToken = mpFirstToken;
    }
    return true;
}

// @ 0x00f46c00
void cOnlineTab::FUN_00f46c00()
{
    *(void**)((char*)this + 0) = (void*)g_148d5dc;
    *(void**)((char*)this + 4) = (void*)g_148d5d4;
    *(void**)((char*)this + 8) = (void*)g_148d5c4;
    _ReadWriteBarrier();

    if (mpHandler) {
        EA::Messaging::Server* h = mpHandler;
        mpHandler = 0;
        EA::Messaging::RemoveHandler(h, mHandlerArg0, mHandlerArg1, mHandlerArg2, mHandlerArg3);
    }

    unsigned int* begin = mUrl.mpBegin;
    if (((int)((char*)mUrl.mpCapacity - (char*)begin) & (int)0xfffffffe) > 2 && begin)
        operator delete[](begin);

    void* p = mpFrame78;
    if (p) (*(FnP)Vslot(p, 4))(p);
    p = mpFrame74;
    if (p) (*(FnP)Vslot(p, 4))(p);

    mFrameSet.~cXHTMLFrameSet();
    *(void**)((char*)this + 8) = (void*)g_13ec458;
    *(void**)((char*)this + 4) = (void*)g_13eb394;
    *(void**)((char*)this + 0) = (void*)g_13eb938;
}

// @ 0x00f47380
__declspec(noinline) void operator delete[](void* p)
{
    if (p) ((Method1*)g_16c8b44)->FUN_009276c0(p);
}

// @ 0x00f473a0
__declspec(noinline) void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line)
{
    return ((Method6*)g_16c8b44)->M(size, flags, debugFlags, pName, pFile, line);
}

// @ 0x00f473d0
__declspec(noinline) void* operator new[](size_t size, size_t alignment, size_t alignmentOffset, const char* pName, int flags,
                     unsigned debugFlags, const char* pFile, int line)
{
    return ((Method8*)g_16c8b44)->M(size, alignment, alignmentOffset, flags, debugFlags, pName, pFile, line);
}

// @ 0x00f47410
void f_47410(void* p, void* pContext)
{ ((Method1*)g_16c8b44)->FUN_009276c0(p); }

// @ 0x00f47430
namespace EA {
namespace Allocator {
void ShutdownSharedAllocator()
{
    char* p = gpSharedData;
    if (p) {
        char ok = cdecl_f935ad0(p);
        p = gpSharedData;
        if (ok && p) {
            ((Method*)(p + 0x18))->M();
            HeapFree(GetProcessHeap(), 0, p);
        }
        gpSharedData = 0;
    }
}
}
}  // namespace EA::Allocator

// @ 0x00f47480
void* f_47480()
{
    char* p = (char*)HeapAlloc(GetProcessHeap(), 0, 0x530);
    if (p) {
        *(int*)(p + 4) = 0;
        *(int*)p = 0;
        *(int*)(p + 0x10) = 0x2b5c;
        *(p + 0x14) = 0;
        ((Method6*)(p + 0x18))->M(0, 0, 1, 0, 0, 0);
    }
    return p;
}

// @ 0x00f474d0
namespace EA {
namespace Allocator {
char InitSharedAllocator()
{
    if (!gpSharedData) {
        gpSharedData = (char*)cdecl_f935c80(0xee9b7413, (void*)f_47480);
        if (!gpSharedData) return 0;
    }
    if (*(int*)(gpSharedData + 0x10) == 0x2b5c && *(gpSharedData + 0x14) == 0) {
        g_16c8b44 = gpSharedData + 0x18;
        return 1;
    }
    ShutdownSharedAllocator();
    return 0;
}
}
}  // namespace EA::Allocator

// @ 0x011e073e
extern void* jpeg_alloc_node(void* cinfo, int n, int size);
