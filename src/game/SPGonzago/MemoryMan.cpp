// addresses retail relocates here, named so the build relocates them too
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
#include "EA/Allocator/ContextCoreAllocator.h"
void NoOp();  // 0x00c2e4e0
extern "C" char vtbl_cEditorResource[];
extern "C" char g_13ec458[];
extern "C" void* g_13eb394[];
namespace SP { namespace Pollen { class IAuthManager {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool IsLoggedIn();
}; }}
namespace SP { namespace Pollen { SP::Pollen::IAuthManager * AuthManager(); }}
struct OSGlobalNode;
bool ReleaseOSGlobal(OSGlobalNode *);
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Allocator {
struct Block_s0092_8b00;
class LinearAllocator {  // defined in UTFSpore_Win32/EAStackAllocator.cpp
public:
    LinearAllocator(void* pMemory, unsigned int nSize, void* (*pMalloc)(unsigned int, unsigned int*, void*), void (*pFree)(void*, void*), void* pContext);  // 0x00928cd0
    void Init(Block_s0092_8b00* pBlock, unsigned int nSize, void* (*pMalloc)(unsigned int, unsigned int*, void*), void (*pFree)(void*, void*), void* pContext);  // 0x00928b00
    void Reset(void*);  // 0x00928c40
    bool AllocateNewBlock(unsigned int);  // 0x00928ba0
};
void __fastcall Reset(LinearAllocator*);  // 0x00928dc0
} }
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
namespace SPUIHelpers {
cSPUILayoutManager* GetLayoutManager();                                                // 0x00805070
}
namespace SPUIHelpers {
extern "C" void AnchorWindowToWindow_00807340(IWindow_s005f_e1d0* anchor, IWindow_s005f_e1d0* window, uint32_t flags, int a) throw(...);    // 0x00807340
}
namespace SPUIHelpers {
}
namespace SPUIHelpers {
extern "C" void* GetImageFromLayout_008061c0(cSPUILayout_s005f_e1d0* layout, uint32_t id) throw(...);                           // 0x008061c0
}
namespace SPUIHelpers {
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
  string16_s005f_e1d0& assign(const wchar_t* pBegin, const wchar_t* pEnd) {  // 0x00423650
    return (string16_s005f_e1d0&)((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign(pBegin, pEnd);
  }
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
struct cStringKey {  // table/instance pair with an inline text buffer
  uint32_t mTableID;
  uint32_t mInstanceID;
  wchar_t mBuffer[256];
  cStringKey() : mTableID(0xffffffff), mInstanceID(0xffffffff) { mBuffer[0] = 0; }
};
}
namespace SP {
struct cTextProperty;
bool LoadFromTextProperty(const cTextProperty& property, cString* string);  // 0x006b56d0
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
  cString mTitle;                                          // +0x3c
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
struct cSPMemPool {  // defined in UTFSpore_Win32/EAStackAllocator.cpp
    void* LockedAlloc(unsigned int size, int flags, int a, int b, int c, int d);   // 0x009289f0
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

    void Construct(void* pBlock, uint32 size, void* alloc, void* free, void* ctx) {
        ((EA::Allocator::LinearAllocator*)this)->EA::Allocator::LinearAllocator::LinearAllocator(pBlock, size,
            (void* (*)(unsigned int, unsigned int*, void*))alloc, (void (*)(void*, void*))free, ctx);
    }
    StackAllocator_s0090_0410(void* pBlock = 0, uint32 blockSize = 0xffffffff, void* alloc = 0,
                   void* free = 0, void* ctx = 0);                 // 0x00928cd0
    void Init(void* pBlock, uint32 size, void* alloc, void* free, void* ctx) {  // 0x00928b00
        ((EA::Allocator::LinearAllocator*)this)->Init((EA::Allocator::Block_s0092_8b00*)pBlock, size,
            (void* (*)(unsigned int, unsigned int*, void*))alloc, (void (*)(void*, void*))free, ctx);
    }
    void Reset() { EA::Allocator::Reset((EA::Allocator::LinearAllocator*)this); }  // 0x00928dc0
    void* Allocate(uint32 size) {
        if ((int)(mpCurrentBlockEnd - mpCurrentObjectBegin) - (int)size < 0) {
            if (!((EA::Allocator::LinearAllocator*)this)->AllocateNewBlock(size))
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
namespace EA { namespace IO { class MemoryStreamOps; } }
void __fastcall FUN_0093bde0(EA::IO::MemoryStreamOps* stream);  // 0x0093bde0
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
    void Reset() { FUN_0093bde0((EA::IO::MemoryStreamOps*)this); }  // 0x0093bde0
    bool Grow(uint32 size);                                     // 0x00928ba0-ish
};
void OnStartElement2(XmlTextReader* t, void* a2, void* a3, void* a4);   // 0x00900db0
void OnStartElement(XmlTextReader* t, void* a2, int* a3);               // 0x00900e60
void OnEndElement(XmlTextReader* t, void* a2);                          // 0x00900f70
void OnCharacterData(XmlTextReader* t, void* a2, int a3);               // 0x00900ff0
void OnComment(XmlTextReader* t, void* a2);                             // 0x009010c0
void OnPI(XmlTextReader* t, void* a2, void* a3);                        // 0x00901150
namespace mig_00927be0 {
struct cSPMemPool_s00927be0 {  // defined in UTFSpore_Win32/_at_00920000.cpp
    void* LockedAligned(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);  // 0x00928a30
    void* Realloc(int p, int size, int align);  // 0x00928a80
};
}
struct MemPool;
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
struct LightMemPool { void Release(int); };  // 0x009276c0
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
OSGlobalNode* GetOSGlobal(int, void* (*)(void));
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
  cString unused;
  if (mCreditNames) {
    cString text;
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
      LoadFromTextProperty((const cTextProperty&)key, &text);
      mReturnString = text.c_str();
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
  if (IWindow_s005f_e1d0* window = LayoutFindWindow(mpLayout,0x61b2daa, true)) SPUIHelpers::BeginModal(window, (EA::UTFWin::IModalWindowCallback *)mpModalCallback, 0);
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
  mpLayout = (cSPUILayout_s005f_e1d0*)new ("UI", 0, 0, 0, 0) cSPUILayout();
  const EA::ResourceMan::Key key(0x90a57bfa, 0x510a95b, 0x40464100);
  LayoutInit(mpLayout, key, true, 0x5b598fa);
  ((cSPUILayout*)(cSPUILayout_s005f_e1d0*)mpLayout)->SetReloadCallback((void (__cdecl*)(void*, cSPUILayout*, bool))OnLayoutReload, this);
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
      SetWindowDrawableImage((UIWindowInterface *)window, image, -1);
    }
  }
}

// @ 0x006abeb0
extern "C" void* FUN_006abeb0(unsigned int size) throw(...)
{
    return ((cSPMemPool*)g_cacheManager)->LockedAlloc(size, 0, 0, 0, 0, 0);
}

// @ 0x00900900
void* FUN_00900900(short* s, EA::Allocator::StackAllocator_s0090_0410* a)
{
    uint32 n = ((uint32)wcslen((const wchar_t*)s) * 2 + 9) & ~7u;
    char* dst;
    if ((int)((a->mpCurrentBlockEnd - a->mpCurrentObjectBegin) - n) < 0 && !((EA::Allocator::LinearAllocator*)a)->AllocateNewBlock(n)) {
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
extern "C" void* GetDefaultAllocatorX();
struct OSGlobalNode;
bool ReleaseOSGlobal(OSGlobalNode *);

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0143a094[];
struct C_0093bd50_s00900990 { void FUN_0093bd50(unsigned int); };
// @ 0x00900990
XmlReader::XmlReader(void* pAllocator)
{
    int t1003 = (int)this;
    int t1005 = 0;
    *(int*)t1003 = (int)g_0143a094;
    *(int*)((char*)t1003 + 4) = t1005;
    int* hs_p1 = (int*)((char*)t1003 + 8);
    *hs_p1 = t1005;
    if ((*(int*)&pAllocator) == t1005) {
        (*(int*)&pAllocator) = (int)GetDefaultAllocatorX();
    }
    *(int*)((char*)t1003 + 12) = (int)((*(int*)&pAllocator));
    ((EA::Allocator::LinearAllocator*)(t1003 + 16))->EA::Allocator::LinearAllocator::LinearAllocator((void*)t1005, (unsigned int)(-1), (void* (*)(unsigned int, unsigned int*, void*))t1005, (void (*)(void*, void*))t1005, (void*)t1005);
    *(int*)((char*)t1003 + 52) = t1005;
    _ReadWriteBarrier();
    *(int*)((char*)t1003 + 56) = t1005;
    *(int*)((char*)t1003 + 60) = t1005;
    *(int*)((char*)t1003 + 64) = t1005;
    *(int*)((char*)t1003 + 68) = t1005;
    ((C_0093bd50_s00900990*)(((int)(t1003 + 72))))->FUN_0093bd50(t1005);
    int t1017 = t1003;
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

// declarations the moved XmlReader/XmlTextReader functions need (as in the original object)
namespace EA { namespace Trace { void FUN_00925c20(unsigned int, int); } }  // 0x00925c20 (StackAllocator core free)
extern "C" void XML_SetUserData(void* parser, void* ctx) throw(...);                  // 0x009032e0
extern "C" void XML_SetElementHandler(void* parser, void* start, void* end) throw(...);  // 0x00903300
extern "C" void XML_SetCharacterDataHandler(void* parser, void* handler) throw(...);   // 0x00903320
void FUN_00903330(char* parser, int handler);                                      // 0x00903330
extern "C" void FUN_00903340(void* parser, void* handler) throw(...);                // 0x00903340
extern "C" void FUN_00903370(void* parser, void* start, void* end) throw(...);         // 0x00903370
struct Obj_s0090_3390;
void S_903390(Obj_s0090_3390* parser, int start, int end);                         // 0x00903390

// @ 0x00900a30
char XmlReader::InitAllocator(EA::IO::IStream* pStream, const uint16_t* pPath)
{
    XmlReader* t = this;
    EA::Allocator::StackAllocator_s0090_0410* a = (EA::Allocator::StackAllocator_s0090_0410*)t->mAllocator;
    a->Reset();
    a->mnDefaultBlockSize = 0x200;
    a->Init(0, 0, (void*)&EA::Allocator::ContextCoreAllocator::allocate2, (void*)&EA::Trace::FUN_00925c20, &t->mAllocatorContextName);
    EA::IO::IStream* old = t->mpInputStream;
    if (pStream != old) {
        if (pStream != 0)
            pStream->AddRef();
        t->mpInputStream = pStream;
        if (old != 0)
            old->Release();
    }
    if (pPath != 0)
        t->mpSourcePath = FUN_00900900((short*)pPath, a);
    return 1;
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
    ((mig_00927be0::cSPMemPool_s00927be0*)g_memPool)->Realloc((int)p, size, 0);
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
    Token* last = t->mpLastToken;
    if (last) last->mpNext = p;
    else t->mpFirstToken = p;
    t->mpLastToken = p;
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

// @ 0x00901220
char XmlTextReader::InitParser()
{
    XmlTextReader* t = this;
    int pos = t->mpInputStream->GetPosition(EA::IO::kPositionTypeBegin);
    uint16_t wc = 0;
    int n = (int)t->mpInputStream->Read(&wc, 2);
    if (n == -1 || (n != 0 && wc == 0))
        return 0;
    t->mpInputStream->SetPosition(pos, EA::IO::kPositionTypeBegin);
    char* buf = (char*)((EA::Allocator::StackAllocator_s0090_0410*)t->mAllocator)->Allocate(0x2000);
    t->mpTokenBufferStart = buf;
    t->mpTokenBufferEnd = buf + 0x2000;
    t->mnTokenBufferBytes = 0;
    t->mnDepth = 0;
    XML_SetUserData(t->mpParser, t);
    XML_SetElementHandler(t->mpParser, (void*)&OnStartElement, (void*)&OnEndElement);
    XML_SetCharacterDataHandler(t->mpParser, (void*)&OnCharacterData);
    FUN_00903340(t->mpParser, (void*)&OnComment);
    FUN_00903370(t->mpParser, (void*)&OnStartElement2, (void*)&NoOp);
    FUN_00903330((char*)t->mpParser, (int)&OnPI);
    S_903390((Obj_s0090_3390*)t->mpParser, (int)&NoOp, (int)&NoOp);
    return 1;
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
            ((EA::Allocator::LinearAllocator*)a)->Reset(v);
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
    *(void**)((char*)this + 0) = (void*)vtbl_cEditorResource;
}

// ---- functions of slice s00f46560 that the developers linked into this object (moved from SPTerrain/_at_00f40000.cpp)

namespace ns_f46560 {

extern "C" char FUN_00623f40[];
extern "C" char g_0148d6ac[];
extern "C" char g_0148d69c[];
}  // namespace ns_f46560
extern wchar_t gEmptyString16[];  // 0x01667bac
namespace ns_f46560 {
extern void* g_15b0544;
extern void* g_15b0548;
extern void* g_15b0560;
extern void* g_15b0564;
extern void* g_15b0568;
extern void* g_15b056c;
extern void* g_15b0570;

typedef void  (__thiscall* FnPv)(void*, void*);

extern "C" void  FUN_00809db0(void*, void*);
extern "C" void  GetURL(unsigned int, void*);
extern "C" void  FUN_004e0850(void*, const wchar_t*, ...);

using EA::UTFWinExtras::cXHTMLFrameSet;
static cXHTMLFrameSet* FrameAt(void* base, int off) { return (cXHTMLFrameSet*)((char*)base + off); }

static inline void* Vslot(void* o, int off) { return ((void**)(*(void**)o))[off / 4]; }

struct VBig0 {
    virtual char v0(); virtual char v1(); virtual char v2(); virtual char v3();
    virtual char v4(); virtual char v5(); virtual char v6(); virtual char v7();
    virtual char v8(); virtual char v9(); virtual char v10(); virtual char v11();
    virtual char v12(); virtual char v13(); virtual char v14(); virtual char v15();
    virtual char v16(); virtual char v17(); virtual char v18(); virtual char v19();
    virtual char v20(); virtual char v21(); virtual char v22(); virtual char v23();
    virtual char v24(); virtual char v25(); virtual char v26(); virtual char v27();
    virtual char v28(); virtual char v29(); virtual char v30(); virtual char v31();
    virtual char v32(); virtual char v33(); virtual char v34();
};
struct WString16 { unsigned int* mpBegin; unsigned int* mpEnd; unsigned int* mpCapacity; };
struct IObj20 {
    unsigned char mPad00[0x10]; unsigned char mFrameSet[0x64];
    void* mpFrame74; void* mpFrame78; WString16 mUrl; unsigned int mf88;
    void* mpHandler; void* mHandlerArg0; void* mHandlerArg1;
    int mHandlerArg2; int mHandlerArg3;
    bool  FUN_00f46920(void* p); bool  FUN_00f46a40();
    void  FUN_00f46ab0(int a2); void* FUN_00f46b50();
    void  FUN_00f46c00(); void  FUN_00f46cf0(int a1, int a2, int a3, int a4);
};
struct MsgProc { char Handler(int a1, int a2); };
struct WindowLookup {
    virtual void unused0() = 0; virtual void unused1() = 0; virtual void unused2() = 0;
    virtual void unused3() = 0; virtual void unused4() = 0; virtual void unused5() = 0;
    virtual void unused6() = 0; virtual void unused7() = 0; virtual void unused8() = 0;
    virtual void unused9() = 0; virtual void unused10() = 0; virtual void unused11() = 0;
    virtual void unused12() = 0; virtual void unused13() = 0; virtual void unused14() = 0;
    virtual void unused15() = 0; virtual void unused16() = 0; virtual void unused17() = 0;
    virtual void unused18() = 0; virtual void unused19() = 0; virtual void unused20() = 0;
    virtual void unused21() = 0; virtual void unused22() = 0; virtual void unused23() = 0;
    virtual void unused24() = 0; virtual void unused25() = 0; virtual void unused26() = 0;
    virtual void unused27() = 0; virtual void unused28() = 0; virtual void unused29() = 0;
    virtual void unused30() = 0; virtual void unused31() = 0; virtual void unused32() = 0;
    virtual void unused33() = 0; virtual void unused34() = 0; virtual void unused35() = 0;
    virtual void unused36() = 0; virtual void unused37() = 0; virtual void unused38() = 0;
    virtual void unused39() = 0; virtual void unused40() = 0; virtual void unused41() = 0;
    virtual void unused42() = 0; virtual void unused43() = 0; virtual void unused44() = 0;
    virtual void unused45() = 0; virtual void unused46() = 0; virtual void unused47() = 0;
    virtual void unused48() = 0; virtual void unused49() = 0; virtual void unused50() = 0;
    virtual void unused51() = 0; virtual void unused52() = 0; virtual void unused53() = 0;
    virtual void unused54() = 0; virtual void unused55() = 0; virtual void unused56() = 0;
    virtual void unused57() = 0; virtual void unused58() = 0; virtual void unused59() = 0;
    virtual WindowLookup* GetChild(unsigned int, bool) = 0;
};
struct cScreen {
    unsigned char mPad00[0xc]; unsigned char mFrameSet[0x64];
    void* mpWindow70; void* mpFrame74; void* mpFrame78; void* mpFrame7c;
    bool FUN_00f46d60(int a1, int* msg); void* FUN_00f46dd0(); void FUN_00f46e30();
    bool FUN_00f46eb0(void* p); bool FUN_00f47040(); void FUN_00f47080(bool a2);
    void FUN_00f47120(); bool FUN_00f47170(unsigned __int64 personaID);
};

// @ 0x00f46cd0
char MsgProc::Handler(int a1, int a2) {
    if (a1 == 0x44db12e && a2 != 0)
        ((IObj20*)((char*)this - 4))->FUN_00f46ab0(1);
    return 0;
}

// @ 0x00f46cf0
void IObj20::FUN_00f46cf0(int a1, int a2, int a3, int a4) {
    GetURL(0x811c9dc5, &mUrl);
    FUN_004e0850(&mUrl, L"%I64u/", a1, a2);
    FUN_004e0850(&mUrl, L"%d/", a3);
    FUN_004e0850(&mUrl, L"%d", a4);
    void* am = SP::Pollen::AuthManager();
    union {
        void (__thiscall IObj20::*m)(int);
        void (__thiscall *f)(IObj20*, bool);
    } u = { &IObj20::FUN_00f46ab0 };
    u.f(this, !((VBig0*)am)->v9());
}

// @ 0x00f46d60
bool cScreen::FUN_00f46d60(int a1, int* msg) {
    void* f;
    if (msg[2] == 0x3326e8a) {
        int v = *(int*)msg[6];
        if (v) return FrameAt(this, 0xc)->HandleLocationChange((EA::UTFWin::IWindow*)msg[0], (const wchar_t*)v, (const wchar_t*)((int*)msg[6])[1], false);
    } else if (msg[2] == 0x3326e8b) {
        return (f = (void*)msg[6], FrameAt(this, 0xc)->HandleFormSubmit((EA::UTFWin::IWindow*)msg[0], (EA::XHTML::DOM::Form*)f));
    } else if (msg[2] == 0x43b0aee) {
        FUN_00809db0(0, &g_15b0570);
        return true;
    }
    return false;
}

struct R_s00f46dd0 {
    static unsigned char g_0148d69c[];
    static unsigned char g_0148d6ac[];
};
struct il2c_vc0_s00f46dd0 {
    virtual void s0();
};
extern "C" unsigned char g_013ec458[];
#pragma pack(push, 1)
struct il2c_bc0_s00f46dd0 { virtual void f(); int m0; __forceinline il2c_bc0_s00f46dd0(int q0) { m0 = q0; } };
#pragma pack(pop)
// @ 0x00f46dd0
void* cScreen::FUN_00f46dd0() {
    int t1003 = (int)this;
    ((il2c_bc0_s00f46dd0*)((char*)t1003 + 4))->il2c_bc0_s00f46dd0::il2c_bc0_s00f46dd0(0);
    int t1006 = t1003 + 12;
    *(int*)t1003 = (int)((int)R_s00f46dd0::g_0148d6ac);
    *(int*)((char*)t1003 + 4) = (int)((int)R_s00f46dd0::g_0148d69c);
    ((EA::UTFWinExtras::cXHTMLFrameSet*)t1006)->EA::UTFWinExtras::cXHTMLFrameSet::cXHTMLFrameSet((EA::UTFWinExtras::cXHTMLFrameSet::FrameFactoryFn)(void*)FUN_00623f40);
    *(int*)((char*)t1003 + 112) = 0;
    *(int*)((char*)t1003 + 116) = 0;
    *(int*)((char*)t1003 + 120) = 0;
    *(int*)((char*)t1003 + 124) = 0;
    ((il2c_vc0_s00f46dd0*)t1006)->s0();
    return (void*)t1003;
}

// @ 0x00f46e30
void cScreen::FUN_00f46e30() {
    *(void**)((char*)this + 0) = (void*)g_0148d6ac;
    *(void**)((char*)this + 4) = (void*)g_0148d69c;
    _ReadWriteBarrier();
    if (mpFrame7c) (*(FnP)Vslot(mpFrame7c, 4))(mpFrame7c);
    if (mpFrame78) (*(FnP)Vslot(mpFrame78, 4))(mpFrame78);
    if (mpFrame74) (*(FnP)Vslot(mpFrame74, 4))(mpFrame74);
    if (mpWindow70) (*(FnP)Vslot(mpWindow70, 4))(mpWindow70);
    FrameAt(this, 0xc)->~cXHTMLFrameSet();
    *(void**)((char*)this + 4) = (void*)g_13ec458;
    *(void**)((char*)this + 0) = (void*)vtbl_cEditorResource;
}

struct il2c_vc0_s00f46eb0 {
    virtual void s0();
};
struct il2c_vc1_s00f46eb0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00f46eb0 {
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
    virtual void s65(int);
};
struct il2c_vc3_s00f46eb0 {
    virtual void s0();
};
struct il2c_vc4_s00f46eb0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00f46eb0 {
    virtual void s0();
};
struct il2c_vc6_s00f46eb0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7_s00f46eb0 {
    virtual void s0();
};
struct il2c_vc8_s00f46eb0 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_015b0560[];
extern "C" unsigned char g_015b0564[];
extern "C" unsigned char g_015b0568[];
struct il2c_m1_00f46eb0 {
    __forceinline int f_s00f46eb0(int t1004) {
        int t1031;
        int t1038;
        int t1041;
        int t1042;
        int t1045;
        int t1051;
        int t1055;
        int t1062;
        int t1065;
        int t1066;
        int t1069;
        int t1075;
        int t1079;
        int t1081;
        ((EA::UTFWinExtras::cXHTMLFrameSet*)((int)this))->SetCursors(4098, 4102, 4099, 4132);
        ((il2c_vc2_s00f46eb0*)(((int)(*(int*)((char*)(t1004) + 112)))))->s65((int)(t1004));
        t1031 = (int)(*(int*)((char*)(t1004) + 112));
        if ((unsigned char)((int)((EA::UTFWinExtras::cXHTMLFrameSet*)((int)this))->Attach((WindowOps *)t1031, (unsigned int)(-1458503959))) != (unsigned char)0) {
            t1038 = (int)((EA::UTFWinExtras::cXHTMLFrameSet*)((int)this))->GetFrame((wchar_t const *)(((int)((int)(*(int*)g_015b0560)))));
            if (t1038 != (int)0) {
                t1041 = (int)(t1038 + (int)4);
            } else {
                t1041 = (int)((int)0);
            }
            t1042 = (int)(*(int*)((char*)(t1004) + 116));
            if (t1041 != t1042) {
                if (t1041 != (int)0) {
                    t1045 = (int)(t1041);
                    ((il2c_vc3_s00f46eb0*)(t1045))->s0();
                }
                *(int*)((char*)(t1004) + 116) = (int)(t1041);
                if (t1042 != (int)0) {
                    t1051 = (int)(t1042);
                    ((il2c_vc4_s00f46eb0*)(t1051))->s1();
                }
            }
        }
        t1055 = (int)(*(int*)((char*)(t1004) + 112));
        if ((unsigned char)((int)((EA::UTFWinExtras::cXHTMLFrameSet*)((int)this))->Attach((WindowOps *)t1055, 490756262)) != (unsigned char)0) {
            t1062 = (int)((EA::UTFWinExtras::cXHTMLFrameSet*)((int)this))->GetFrame((wchar_t const *)(((int)((int)(*(int*)g_015b0564)))));
            if (t1062 != (int)0) {
                t1065 = (int)(t1062 + (int)4);
            } else {
                t1065 = (int)((int)0);
            }
            t1066 = (int)(*(int*)((char*)(t1004) + 120));
            if (t1065 != t1066) {
                if (t1065 != (int)0) {
                    t1069 = (int)(t1065);
                    ((il2c_vc5_s00f46eb0*)(t1069))->s0();
                }
                *(int*)((char*)(t1004) + 120) = (int)(t1065);
                if (t1066 != (int)0) {
                    t1075 = (int)(t1066);
                    ((il2c_vc6_s00f46eb0*)(t1075))->s1();
                }
            }
        }
        t1079 = (int)(*(int*)((char*)(t1004) + 112));
        t1081 = (int)((EA::UTFWinExtras::cXHTMLFrameSet*)((int)this))->Attach((WindowOps *)t1079, (unsigned int)(-1408783704));
        return t1081;
    }
};
// @ 0x00f46eb0
bool cScreen::FUN_00f46eb0(void* p) {
    int t1090;
    int t1006 = *(int*)&mpWindow70;
    if ((int)p != t1006) {
        if ((int)p != 0) {
            ((il2c_vc0_s00f46eb0*)p)->s0();
        }
        *(int*)&mpWindow70 = (int)p;
        if (t1006 != 0) {
            ((il2c_vc1_s00f46eb0*)t1006)->s1();
        }
    }
    if ((int)mpWindow70 != 0) {
        if ((unsigned char)(((il2c_m1_00f46eb0*)((int)((int)this + 12)))->f_s00f46eb0((int)this)) != 0) {
            int t1087 = (int)((EA::UTFWinExtras::cXHTMLFrameSet*)((int)this + 12))->GetFrame((wchar_t const *)(((int)((int)(*(int*)g_015b0568)))));
            if (t1087 != 0) {
                t1090 = t1087 + 4;
            } else {
                t1090 = 0;
            }
            int t1091 = *(int*)&mpFrame7c;
            if (t1090 != t1091) {
                if (t1090 != 0) {
                    ((il2c_vc7_s00f46eb0*)t1090)->s0();
                }
                *(int*)&mpFrame7c = t1090;
                if (t1091 != 0) {
                    ((il2c_vc8_s00f46eb0*)t1091)->s1();
                }
            }
        }
        return !(((int)mpFrame74 == 0 && (int)mpFrame78 == 0) && (int)mpFrame7c == 0);
    }
    return (bool)((0));
}

// @ 0x00f47040
bool cScreen::FUN_00f47040() {
    FrameAt(this, 0xc)->Reset();
    void* p = mpWindow70;
    if (p) {
        (*(FnPv)Vslot(p, 0x108))(p, this);
        p = mpWindow70;
        if (p) { mpWindow70 = 0; (*(FnP)Vslot(p, 4))(p); }
    }
    return true;
}

// @ 0x00f47080
void cScreen::FUN_00f47080(bool a2) {
    void* r;
    r = ((WindowLookup*)mpWindow70)->GetChild(0x7ccce38, true);
    if (r) ((EA::UTFWin::IWindow*)r)->SetFlag(1, a2);
    r = ((WindowLookup*)mpWindow70)->GetChild(0x7ccce30, true);
    if (r) ((EA::UTFWin::IWindow*)r)->SetFlag(1, a2);
    r = ((WindowLookup*)mpWindow70)->GetChild(0x7da34f8, true);
    if (r) ((EA::UTFWin::IWindow*)r)->SetFlag(1, a2);
    r = ((WindowLookup*)mpWindow70)->GetChild(0x561dd60, true);
    if (r) ((EA::UTFWin::IWindow*)r)->SetFlag(1, a2);
}

// @ 0x00f47120
void cScreen::FUN_00f47120() {
    FrameAt(this, 0xc)->HandleLocationChange((EA::UTFWin::IWindow*)mpFrame74, (const wchar_t*)g_15b056c, 0, false);
    FrameAt(this, 0xc)->HandleLocationChange((EA::UTFWin::IWindow*)mpFrame78, (const wchar_t*)g_15b056c, 0, false);
    FrameAt(this, 0xc)->HandleLocationChange((EA::UTFWin::IWindow*)mpFrame7c, (const wchar_t*)g_15b056c, 0, false);
}

// @ 0x00f47170
bool cScreen::FUN_00f47170(unsigned __int64 personaID) {
    bool loggedIn = SP::Pollen::AuthManager()->IsLoggedIn();
    FUN_00f47080(!loggedIn);
    EA::UTFWin::IWindow* child = ((EA::UTFWin::IWindow*)mpWindow70)->GetChild(0x561dd60, true);
    if (child) child->SetFlag(1, loggedIn);
    if (!loggedIn) {
        FUN_00f47120();
        bool f1 = true;
        if (mpFrame74) {
            eastl::string16_s005f_e1d0 url;
            GetURL(0x811c9dc9, &url);
            FUN_004e0850(&url, L"%I64u/", personaID);
            EA::UTFWin::IWindow* frame = (EA::UTFWin::IWindow*)mpFrame74;
            f1 = FrameAt(this, 0xc)->HandleLocationChange(frame, url.c_str(), 0, false);
        }
        bool f2 = true;
        if (mpFrame78) {
            eastl::string16_s005f_e1d0 url;
            GetURL(0x811c9dc8, &url);
            FUN_004e0850(&url, L"%I64u/", personaID);
            EA::UTFWin::IWindow* frame = (EA::UTFWin::IWindow*)mpFrame78;
            f2 = FrameAt(this, 0xc)->HandleLocationChange(frame, url.c_str(), 0, false);
        }
        bool f3 = true;
        if (mpFrame7c) {
            eastl::string16_s005f_e1d0 url;
            GetURL(0x811c9dc7, &url);
            FUN_004e0850(&url, L"%I64u/", personaID);
            EA::UTFWin::IWindow* frame = (EA::UTFWin::IWindow*)mpFrame7c;
            f3 = FrameAt(this, 0xc)->HandleLocationChange(frame, url.c_str(), 0, false);
        }
        return f1 && f2 && f3;
    }
    return true;
}

} // namespace ns_f46560

// @ 0x00f47380
__declspec(noinline) void operator delete[](void* p)
{
    if (p) ((LightMemPool*)g_16c8b44)->Release((int)p);
}

// @ 0x00f473a0
__declspec(noinline) void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line)
{
    return ((cSPMemPool*)g_16c8b44)->LockedAlloc(size, flags, debugFlags, (int)pName, (int)pFile, line);
}

// @ 0x00f473d0
__declspec(noinline) void* operator new[](size_t size, size_t alignment, size_t alignmentOffset, const char* pName, int flags,
                     unsigned debugFlags, const char* pFile, int line)
{
    return ((mig_00927be0::cSPMemPool_s00927be0*)g_16c8b44)->LockedAligned(size, alignment, alignmentOffset, flags, debugFlags, (int)pName, (int)pFile, line);
}

// @ 0x00f47410
void f_47410(void* p, void* pContext)
{ ((LightMemPool*)g_16c8b44)->Release((int)p); }

extern "C" unsigned char g_013cc1b8[];
extern "C" unsigned char g_013cc1bc[];
extern "C" unsigned char g_016c8b40[];
struct C_009289e0_s00f47430 { void FUN_009289e0(); };
// @ 0x00f47430
namespace EA {
namespace Allocator {
void ShutdownSharedAllocator()
{
    int t1000 = (int)(*(int*)g_016c8b40);
    if (t1000 != 0) {
        if ((unsigned char)(int)ReleaseOSGlobal((OSGlobalNode *)t1000) != 0) {
            int t1005 = (int)(*(int*)g_016c8b40);
            int t1007 = ((int)((int)(*(int*)g_016c8b40)));
            if (t1005 != 0) {
                ((C_009289e0_s00f47430*)(t1005 + 24))->FUN_009289e0();
                int t1012 = (int)((int (__stdcall*)(unsigned int, unsigned int))(*(int*)g_013cc1b8))(0, t1007);
                ((void (__stdcall*)(unsigned int))(*(int*)g_013cc1bc))((unsigned int)(t1012));
            }
        }
        *(int*)g_016c8b40 = 0;
    }
}
}
}  // namespace EA::Allocator

namespace mig_009272c0 {
struct MemPool_s009272c0 {  // defined in UTFSpore_Win32/_at_00920000.cpp
    MemPool_s009272c0* Init(int a, int b, int c, int d, int e, int f) throw();  // 0x00927860
};
}
struct PoolCtorView {                                   // SP::cSPMemPool
    PoolCtorView(size_t size, int flags, unsigned debugFlags, const char* pName, const char* pFile, int line) throw() {
        ((mig_009272c0::MemPool_s009272c0*)this)->Init((int)size, flags, (int)debugFlags, (int)pName, (int)pFile, line);
    }
    int  mStorage[0x146];
};
struct SharedPoolData {                                 // the 0x530-byte block shared between modules
    struct Link { Link* mpPrev; Link* mpNext; Link() { mpNext = 0; mpPrev = 0; } } mList;
    int          mUnused08, mUnused0c;
    struct Lock { int mSize; bool mbLocked; Lock() : mSize(0x2b5c), mbLocked(false) {} } mLock;
    PoolCtorView mPool;                                 // +0x18
    void* operator new(size_t size) throw() { return HeapAlloc(GetProcessHeap(), 0, size); }
    SharedPoolData() : mList(), mLock(), mPool(0, 0, 1, 0, 0, 0) {}
};
// @ 0x00f47480
void* f_47480()
{
    return new SharedPoolData;
}

// @ 0x00f474d0
namespace EA {
namespace Allocator {
char InitSharedAllocator()
{
    if (!gpSharedData) {
        gpSharedData = (char*)GetOSGlobal(0xee9b7413, f_47480);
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
