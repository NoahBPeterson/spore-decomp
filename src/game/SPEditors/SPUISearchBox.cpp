// src/game/SPEditors/SPUISearchBox.cpp -- SP::cSPUISearchBox and the small helpers of its object file.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1400e84[];
extern "C" char g_1400e94[];
extern "C" char g_1400ea4[];

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cSPUISearchBox.h"
#include "cSPUILayout.h"
#include "EA/ResourceMan/Key.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/Stopwatch.h"
#include <intrin.h>
#include "SP/Accessor.h"
extern "C" void* g_13eb394[];
extern "C" char g_13ec458[];
extern "C" char vtbl_IHandlerRC[];
extern const wchar_t kEmptyString16[];
extern "C" char vtbl_cEditorResource[];
extern wchar_t gEmptyString16[];
void operator delete[](void*);  // 0x00f47380
struct UIWindowInterface;
extern "C" void SetWindowAreaToParent_00806bf0(UIWindowInterface*) throw(...);  // 0x00806bf0
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server*, EA::Messaging::IHandler*, unsigned int const*, unsigned int, int); } }  // 0x00571db0
struct PropertyHolder;
extern "C" int GetTutorialToolPrice(PropertyHolder*, int, int) throw(...);  // 0x004e1c30
namespace SP { class cSPUIAssetBrowser; }
namespace SP { ::SP::cSPUIAssetBrowser* AssetBrowser(); }  // 0x00401030
namespace SP { class cSPUIAssetBrowser; }

// ---- stubs for the retail functions and data this object file calls but does not own ----
struct VObj { void** vt; };
typedef void (__thiscall *FnV1)(void*);
typedef void (__thiscall *FnV2ii)(void*, int, int);
typedef void (__thiscall *FnV2ip)(void*, int, void*);
typedef void* (__thiscall *FnV0)(void*);
typedef void* (__thiscall *FnV1p)(void*, void*);
inline void AddRefObj(void* p) { if (p) ((FnV1)((VObj*)p)->vt[0])(p); }
inline void ReleaseObj(void* p) { if (p) ((FnV1)((VObj*)p)->vt[1])(p); }

// IUnknown/RefCount slots shared by every window and layout object (the non-matching bodies keep raw offsets).
enum {
  kVtRelease = 2,                  // IUnknown::Release / cSPUILayout::Release
  kWinMgrInvalidate = 0x4c / 4,    // IWindowMgr::Invalidate
  kWindowSetText = 0x80 / 4,       // IWindow::SetText
};
struct BigInt { int lo; int hi; };
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(BigInt* out);

struct Stopwatch { void Init(int a, int b); };   // stand-in for the EA::Stopwatch ctor at 0x0093a560
struct WStrAssignStub { };   // 0x00423650 (eastl::basic_string<wchar_t>::assign(first, last))
struct EString {
  void Assign(unsigned short* s);   // 0x005c3d90 (equiv t3)
  void Assign(unsigned short* a, unsigned short* b);   // 0x00672750
};
void FUN_006b8f40(void* s);
struct LayoutCtorStub {
  void* Ctor();   // 0x00810000
};
unsigned g_1528cf0;

// Local view of SP::cSPUISearchBox for the functions the canonical header does not declare
// (OnSearchChanged, EmptySearch, SetParentWindow).  The layout mirrors SP::cSPUISearchBox exactly.
struct cSPUISearchBox {
  void* vt0;            // +0x00
  void* vt1;            // +0x04
  void* vt2;            // +0x08
  int   mRefCount;      // +0x0c
  bool  mIsVisible;     // +0x10
  char  pad11[7];       // 0x11..0x18
  char  sw[0x18];       // +0x18 EA::Stopwatch mPauseBeforeSearchingTimer
  bool  mSearchMessageSent; // +0x30
  char  pad31[3];
  void* mLayout;        // +0x34 EA::AutoRefCount<cSPUILayout>
  void* mWinParent;     // +0x38 EA::AutoRefCount<EA::UTFWin::IWindow>
  void* mWinRoot;       // +0x3c EA::AutoRefCount<EA::UTFWin::IWindow>
  void* mWinSearchBox;  // +0x40 EA::AutoRefCount<EA::UTFWin::IWindow>
  // +0x44 EA::Messaging::AutoHandler mAutoMsgHandler
  void* mpServer;       // +0x44
  void* mpHandler;      // +0x48
  void* mpIdArray;      // +0x4c
  int   mnIdCount;      // +0x50
  int   mnPriority;     // +0x54
  // +0x58 eastl::basic_string<wchar_t> mSearchString
  unsigned short* strBegin; // +0x58
  unsigned short* strEnd;   // +0x5c
  unsigned short* strCap;   // +0x60

  void Shutdown();
  void OnSearchChanged();
  void EmptySearch();
  void SetParentWindow(void* w);
  void Update_(int unused);
  bool DoMessage(int unused, int* msg);
  cSPUISearchBox();
  ~cSPUISearchBox();
};

// @ 0x00671c00
// Shuts the layout down and drops the registered message handler.
void SP::cSPUISearchBox::Shutdown()
{
  void* layout = mLayout.mpObject;
  if (layout) {
    ((cSPUILayout*)layout)->Shutdown(true);
    layout = mLayout.mpObject;
    if (layout) { mLayout.mpObject = 0; ((FnV1)((VObj*)layout)->vt[kVtRelease])(layout); }
  }
  if (mAutoMsgHandler.mpServer) {
    void* server = mAutoMsgHandler.mpServer;
    mAutoMsgHandler.mpServer = 0;
    EA::Messaging::RemoveHandler((EA::Messaging::Server*)server, (EA::Messaging::IHandler*)mAutoMsgHandler.mpHandler, (unsigned int const*)mAutoMsgHandler.mpIdArray, mAutoMsgHandler.mnIdArrayCount, mAutoMsgHandler.mnPriority);
  }
}

// @ 0x00671c50
// Tells the window manager the search box window changed (WindowManager is queried twice, as retail does).
void cSPUISearchBox::OnSearchChanged()
{
  if (SP::WindowManager()) {
    void* windowManager = SP::WindowManager();
    ((FnV2ip)((VObj*)windowManager)->vt[kWinMgrInvalidate])(windowManager, 0, mWinSearchBox);   // windowMgr->Invalidate(0, window)
  }
}

// cSPUILayout::SetReloadCallback (0x00810090) registers a
// void (*)(void* self, cSPUILayout* layout, bool reload) and invokes it that way (0x00671E6F:
// push 1; push layout; push self).  The mangled prototype carries only two of the three slots, so the
// callback body takes the block as the caller lays it out.
void __cdecl ReloadCallback_s0067_1840(void* selfArg, void* layout, char reload);   // 0x00671ca0

// The body: (search box, layout, reload) as cSPUILayout passes them.
// @ 0x00671ca0
void __cdecl ReloadCallback_s0067_1840(void* selfArg, void* layout, char reload)
{
  (void)layout;                                        // the layout argument is unused here
  cSPUISearchBox* self = (cSPUISearchBox*)selfArg;
  if (!reload) {
    if (self->mWinRoot) {
      ((FnV1p)((VObj*)self->mWinRoot)->vt[0x108 / 4])(self->mWinRoot, self);   // IWindow::RemoveWinProc(self)
    }
    if (self->mWinRoot) {
      void* p = self->mWinRoot; self->mWinRoot = 0; ReleaseObj(p);
    }
    if (self->mWinSearchBox) {
      void* p = self->mWinSearchBox; self->mWinSearchBox = 0; ReleaseObj(p);
    }
    return;
  }
  void* w = ((cSPUILayout*)self->mLayout)->FindWindowByID( 0x149371c4, 1);
  if (w != self->mWinRoot) {
    if (w) AddRefObj(w);
    void* old = self->mWinRoot;
    self->mWinRoot = w;
    ReleaseObj(old);
  }
  w = ((cSPUILayout*)self->mLayout)->FindWindowByID( 0xd4935a8f, 1);
  if (w != self->mWinSearchBox) {
    if (w) AddRefObj(w);
    void* old = self->mWinSearchBox;
    self->mWinSearchBox = w;
    ReleaseObj(old);
  }
  w = ((cSPUILayout*)self->mLayout)->FindWindowByID( 0xb4935a77, 1);
  if (w) ((FnV2ii)((VObj*)w)->vt[0x7c / 4])(w, 1, 0);
  if (self->mWinRoot) {
    ((FnV1p)((VObj*)self->mWinRoot)->vt[0x104 / 4])(self->mWinRoot, self);   // IWindow::AddWinProc(self)
    SetWindowAreaToParent_00806bf0((UIWindowInterface*)self->mWinRoot);
  }
}

// @ 0x00671da0
void cSPUISearchBox::SetParentWindow(void* w)
{
  void* old = this->mWinParent;
  if (w != old) {
    if (w) AddRefObj(w);
    this->mWinParent = w;
    ReleaseObj(old);
  }
  void* mem = operator new[](0x18, "Sporepedia", 0, 0, 0, 0);
  void* obj;
  if (mem) obj = ((LayoutCtorStub*)mem)->Ctor();
  else obj = 0;
  void* oldL = this->mLayout;
  if (obj != oldL) {
    if (obj) ((FnV1)((VObj*)obj)->vt[1])(obj);
    this->mLayout = obj;
    if (oldL) ((FnV1)((VObj*)oldL)->vt[2])(oldL);
  }
  {
    EA::ResourceMan::Key key;
    key.mInstance = 0xdecdb609; key.mType = 0x510a95b; key.mGroup = g_1528cf0;
    ((cSPUILayout*)this->mLayout)->Init(key, true, 0x5b598fa);
  }
  ((cSPUILayout*)this->mLayout)->SetParentWin((EA::UTFWin::IWindow*)this->mWinParent, true, 0x5b598fa);
  ((cSPUILayout*)this->mLayout)->SetReloadCallback((void (__cdecl*)(void*, cSPUILayout*, bool))ReloadCallback_s0067_1840, this);
  ReloadCallback_s0067_1840(this, this->mLayout, 1);   // retail: push 1; push layout; push self; call 0x00671CA0
  if (*(int*)((char*)this + 0x28) == 1) {
    unsigned long long t = __rdtsc();
    *(int*)((char*)this + 0x20) = 0;
    *(int*)((char*)this + 0x24) = 0;
    *(unsigned long long*)((char*)this + 0x18) = t;
  } else {
    BigInt local;
    QueryPerformanceCounter(&local);
    *(int*)((char*)this + 0x20) = 0;
    *(int*)((char*)this + 0x24) = 0;
    *(long long*)((char*)this + 0x18) = *(long long*)&local;
  }
}

// @ 0x00671ec0
cSPUISearchBox::cSPUISearchBox()
{
  *(void**)((char*)this + 4) = (void*)vtbl_IHandlerRC;
  _ReadWriteBarrier();
  *(void**)((char*)this + 8) = (void*)g_13ec458;
  mRefCount = 0;
  _ReadWriteBarrier();
  *(void**)this = (void*)g_1400ea4;
  *(void**)((char*)this + 4) = (void*)g_1400e94;
  *(void**)((char*)this + 8) = (void*)g_1400e84;
  mIsVisible = false;
  ((Stopwatch*)((char*)this + 0x18))->Init(4, 0);
  mSearchMessageSent = true;
  _ReadWriteBarrier();
  mLayout = 0;
  mWinParent = 0;
  mWinRoot = 0;
  mWinSearchBox = 0;
  mpServer = 0;
  mpHandler = 0;
  mpIdArray = 0;
  mnIdCount = 0;
  mnPriority = 0;
  _ReadWriteBarrier();
  strBegin = (unsigned short*)((char*)gEmptyString16);
  strEnd = (unsigned short*)((char*)gEmptyString16);
  strCap = (unsigned short*)((char*)gEmptyString16) + 1;
}

// @ 0x00671f70
// Releases the two AutoRefCount windows and the layout, frees the search string, drops the handler.
cSPUISearchBox::~cSPUISearchBox()
{
  *(void**)this = (void*)g_1400ea4;          // IWinProc vtable
  *(void**)((char*)this + 4) = (void*)g_1400e94;  // IHandlerRC vtable
  *(void**)((char*)this + 8) = (void*)g_1400e84;  // RefCountVTemplate vtable
  _ReadWriteBarrier();
  unsigned short* searchStringBegin = strBegin;
  // eastl::basic_string frees its buffer only when the capacity is heap-backed (capacity bytes > 2).
  if ((int)(((char*)strCap - (char*)searchStringBegin) & 0xfffffffe) > 2 && searchStringBegin) {
    operator delete[](searchStringBegin);
  }
  if (mpServer) {
    void* server = mpServer; mpServer = 0;
    EA::Messaging::RemoveHandler((EA::Messaging::Server*)server, (EA::Messaging::IHandler*)mpHandler, (unsigned int const*)mpIdArray, mnIdCount, mnPriority);
  }
  ReleaseObj(mWinSearchBox);
  ReleaseObj(mWinRoot);
  ReleaseObj(mWinParent);
  if (mLayout) ((FnV1)((VObj*)mLayout)->vt[kVtRelease])(mLayout);   // layout->Release()
  *(void**)((char*)this + 8) = (void*)g_13ec458;
  *(void**)((char*)this + 4) = (void*)((char*)g_13eb394);
  *(void**)this = (void*)vtbl_cEditorResource;
}

// @ 0x00672040
void cSPUISearchBox::Update_(int unused)
{
  (void)unused;
  int threshold = 0x12c;
  if (SP::AssetBrowser() && *(void**)((char*)SP::AssetBrowser() + 0x18)) {
    void* holder = *(void**)((char*)SP::AssetBrowser() + 0x18);
    threshold = GetTutorialToolPrice((PropertyHolder*)holder, 0x6062a61a, 0x12c);
  }
  unsigned long long elapsed = ((EA::Stopwatch*)((char*)this + 0x18))->GetElapsedTime();
  if (elapsed > (unsigned long long)threshold && !mSearchMessageSent) {
    if (mWinSearchBox) {
      EString* es = (EString*)((char*)this + 0x58);
      unsigned short* s = (unsigned short*)((FnV0)((VObj*)mWinSearchBox)->vt[0x3c / 4])(mWinSearchBox);
      es->Assign(s);
      FUN_006b8f40((char*)es);
    }
    void* ms = SP::MessageServer();
    typedef void (__thiscall *FnV3iii)(void*, int, int, int);
    ((FnV3iii)((VObj*)ms)->vt[0x14 / 4])(ms, (int)0xd4937185, 0, 0);
    mSearchMessageSent = true;
  }
}

// @ 0x006720e0
void cSPUISearchBox::EmptySearch()
{
  if (mWinSearchBox) {
    const unsigned short* kEmpty = (const unsigned short*)((char*)kEmptyString16);   // 16-bit empty string literal
    ((eastl::basic_string<wchar_t, eastl::allocator>*)((char*)this + 0x58))->assign((wchar_t const*)((unsigned short*)kEmpty), (wchar_t const*)((unsigned short*)kEmpty));
    ((FnV1p)((VObj*)mWinSearchBox)->vt[kWindowSetText])(mWinSearchBox, strBegin);   // search box->SetText(mSearchString)
  }
}

// @ 0x00672120
bool cSPUISearchBox::DoMessage(int unused, int* msg)
{
  (void)unused;
  if (!mLayout || !mWinSearchBox) return false;
  if (msg[2] == 0x287259f6) {
    if (msg[3] == (int)0xb4935a77) {
      this->EmptySearch();
      void* ms = SP::MessageServer();
      ((FnV2ii)((VObj*)ms)->vt[0x14 / 4])(ms, (int)0xd4937186, 0);
    }
    return true;
  }
  if (msg[2] == 0x18) {
    if (msg[3] == (int)0xd4935a8f) {
      ((EA::Stopwatch*)((char*)this + 0x18))->Restart();
      mSearchMessageSent = false;
      unsigned short* s = (unsigned short*)((FnV0)((VObj*)mWinSearchBox)->vt[0x3c / 4])(mWinSearchBox);
      char got = 0;
      if (s) {
        while (*s) ++s;
        if (s != (unsigned short*)((FnV0)((VObj*)mWinSearchBox)->vt[0x3c / 4])(mWinSearchBox)) got = 1;
      }
      void* w = ((cSPUILayout*)mLayout)->FindWindowByID( 0xb4935a77, 1);
      if (w) ((FnV2ii)((VObj*)w)->vt[0x7c / 4])(w, 1, got);
    }
    return true;
  }
  return false;
}
