// src/game/SPEditors/SPUISearchBox.cpp -- SP::cSPUISearchBox and the small helpers of its object file.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb394[];
extern "C" char g_13eb938[];
extern "C" char g_13ec458[];
extern "C" char g_13eb384[];
extern "C" char g_1667bac[];   // empty wide string
extern "C" char g_13ec468[];
extern "C" char g_1400e84[];
extern "C" char g_1400e94[];
extern "C" char g_1400ea4[];

#include "game/types.h"
#include "SP/cSPUISearchBox.h"
#include "cSPUILayout.h"
#include <intrin.h>

// ---- stubs for the retail functions and data this object file calls but does not own ----
struct VObj { void** vt; };
typedef void (__thiscall *FnV1)(void*);
typedef void (__thiscall *FnV2ii)(void*, int, int);
typedef void (__thiscall *FnV2ip)(void*, int, void*);
typedef void* (__thiscall *FnV0)(void*);
typedef void* (__thiscall *FnV1p)(void*, void*);
void AddRefObj(void* p) { if (p) ((FnV1)((VObj*)p)->vt[0])(p); }
void ReleaseObj(void* p) { if (p) ((FnV1)((VObj*)p)->vt[1])(p); }

// IUnknown/RefCount slots shared by every window and layout object (the non-matching bodies keep raw offsets).
enum {
  kVtRelease = 2,                  // IUnknown::Release / cSPUILayout::Release
  kWinMgrInvalidate = 0x4c / 4,    // IWindowMgr::Invalidate
  kWindowSetText = 0x80 / 4,       // IWindow::SetText
};
struct BigInt { int lo; int hi; };
void QueryPerformanceCounter(BigInt* out);
struct cSPUILayout_s0067_1840 {
  void Shutdown(int a);  // 0x00811ad0 (cSPUILayout::Shutdown)
  bool Init(void* arr, int a, unsigned key);  // 0x008120d0 (cSPUILayout::Init)
  void SetParentWin(void* w, int a, unsigned key);  // 0x008121b0 (cSPUILayout::SetParentWin)
  void SetReloadCallback(void* cb, void* self);  // 0x00810090 (cSPUILayout::SetReloadCallback)
  void* FindWindowByID(unsigned id, int rec);  // 0x008105b0 (cSPUILayout::FindWindowByID)
};
void* WindowManager();
void* AssetBrowser(); // 0x00401030
struct Stopwatch { void Init(int a, int b); long long GetElapsedTime(); void Restart(); };
int GetTutorialToolPrice(void* a, unsigned key, int def); // 0x004e1c30
void* MessageServer(); // 0x0067dcc0
void RemoveHandler(void* server, void* handler, void* ids, int count, int prio);
struct WStrAssignStub { void Assign(unsigned short* a, unsigned short* b); };   // 0x00423650 (eastl::basic_string<wchar_t>::assign(first, last))
struct EString {
  void Assign(unsigned short* s);   // 0x005c3d90 (equiv t3)
  void Assign(unsigned short* a, unsigned short* b);   // 0x00672750
};
void FUN_006b8f40(void* s);
void CenterWindowInRect(void* obj);   // 0x00810000 (equiv t2)
void* operator_new(size_t n, const char* name, int a, int b, int c, int d); // 0x00f473a0
void operator_delete_(void* p);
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
  void ReloadCallback(void* selfArg, char layoutSlot);   // really cdecl (self, layout, reload)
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
    RemoveHandler(server, mAutoMsgHandler.mpHandler, mAutoMsgHandler.mpIdArray, mAutoMsgHandler.mnIdArrayCount, mAutoMsgHandler.mnPriority);
  }
}

// @ 0x00671c50
// Tells the window manager the search box window changed (WindowManager is queried twice, as retail does).
void cSPUISearchBox::OnSearchChanged()
{
  if (WindowManager()) {
    void* windowManager = WindowManager();
    ((FnV2ip)((VObj*)windowManager)->vt[kWinMgrInvalidate])(windowManager, 0, mWinSearchBox);   // windowMgr->Invalidate(0, window)
  }
}

// cSPUILayout::SetReloadCallback (0x00810090) registers a
// void (*)(void* self, cSPUILayout* layout, bool reload) and invokes it that way (0x00671E6F:
// push 1; push layout; push self).  The mangled prototype carries only two of the three slots, so the
// callback body takes the block as the caller lays it out.
void SetWindowAreaToParent(void* w);   // 0x00806bf0 (SPUIHelpers)
static void __declspec(noinline) ReloadCallback_s0067_1840(void* selfArg, void* layout, char reload);

// The body: (search box, layout, reload) as cSPUILayout passes them.
static void __declspec(noinline) ReloadCallback_s0067_1840(void* selfArg, void* layout, char reload)
{
  (void)layout;                                        // the layout argument is unused here
  cSPUISearchBox* self = (cSPUISearchBox*)selfArg;
  if (!reload) {
    if (self->mWinRoot) {
      ((FnV1)((VObj*)self->mWinRoot)->vt[0x108 / 4])(self);
    }
    if (self->mWinRoot) {
      void* p = self->mWinRoot; self->mWinRoot = 0; ReleaseObj(p);
    }
    if (self->mWinSearchBox) {
      void* p = self->mWinSearchBox; self->mWinSearchBox = 0; ReleaseObj(p);
    }
    return;
  }
  void* w = ((cSPUILayout_s0067_1840*)self->mLayout)->FindWindowByID( 0x149371c4, 1);
  if (w != self->mWinRoot) {
    if (w) AddRefObj(w);
    void* old = self->mWinRoot;
    self->mWinRoot = w;
    ReleaseObj(old);
  }
  w = ((cSPUILayout_s0067_1840*)self->mLayout)->FindWindowByID( 0xd4935a8f, 1);
  if (w != self->mWinSearchBox) {
    if (w) AddRefObj(w);
    void* old = self->mWinSearchBox;
    self->mWinSearchBox = w;
    ReleaseObj(old);
  }
  w = ((cSPUILayout_s0067_1840*)self->mLayout)->FindWindowByID( 0xb4935a77, 1);
  if (w) ((FnV2ii)((VObj*)w)->vt[0x7c / 4])(w, 1, 0);
  if (self->mWinRoot) {
    ((FnV1)((VObj*)self->mWinRoot)->vt[0x104 / 4])(self);
    SetWindowAreaToParent(self->mWinRoot);
  }
}

// @ 0x00671ca0
void cSPUISearchBox::ReloadCallback(void* selfArg, char layoutSlot)
{
  // the callback is cdecl: enter the body without a `ret 8` epilogue (retail ends in a plain ret)
  __asm { jmp ReloadCallback_s0067_1840 }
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
  void* obj = operator_new(0x18, "Sporepedia", 0, 0, 0, 0);
  if (obj) CenterWindowInRect(obj);
  void* oldL = this->mLayout;
  if (obj != oldL) {
    if (obj) ((FnV1)((VObj*)obj)->vt[1])(obj);
    this->mLayout = obj;
    if (oldL) ((FnV1)((VObj*)oldL)->vt[2])(oldL);
  }
  int arr[3];
  arr[0] = (int)0xdecdb609; arr[1] = (int)0x510a95b; arr[2] = (int)g_1528cf0;
  ((cSPUILayout_s0067_1840*)this->mLayout)->Init(arr, 1, 0x5b598fa);
  ((cSPUILayout_s0067_1840*)this->mLayout)->SetParentWin(this->mWinParent, 1, 0x5b598fa);
  ((cSPUILayout_s0067_1840*)this->mLayout)->SetReloadCallback((void*)0x671ca0, this);
  ReloadCallback_s0067_1840(this, this->mLayout, 1);   // retail: push 1; push layout; push self; call 0x00671CA0
  if (*(int*)((char*)this + 0x28) == 1) {
    unsigned long long t = __rdtsc();
    *(int*)((char*)this + 0x24) = 0;
    *(int*)((char*)this + 0x20) = 0;
    *(unsigned long long*)((char*)this + 0x18) = t;
  } else {
    BigInt local;
    QueryPerformanceCounter(&local);
    *(int*)((char*)this + 0x24) = 0;
    *(int*)((char*)this + 0x20) = 0;
    *(long long*)((char*)this + 0x18) = *(long long*)&local;
  }
}

// @ 0x00671ec0
cSPUISearchBox::cSPUISearchBox()
{
  *(void**)((char*)this + 4) = (void*)g_13eb384;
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
  strBegin = (unsigned short*)g_1667bac;
  strEnd = (unsigned short*)g_1667bac;
  strCap = (unsigned short*)g_1667bac + 1;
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
    operator_delete_(searchStringBegin);
  }
  if (mpServer) {
    void* server = mpServer; mpServer = 0;
    RemoveHandler(server, mpHandler, mpIdArray, mnIdCount, mnPriority);
  }
  ReleaseObj(mWinSearchBox);
  ReleaseObj(mWinRoot);
  ReleaseObj(mWinParent);
  if (mLayout) ((FnV1)((VObj*)mLayout)->vt[kVtRelease])(mLayout);   // layout->Release()
  *(void**)((char*)this + 8) = (void*)g_13ec458;
  *(void**)((char*)this + 4) = (void*)g_13eb394;
  *(void**)this = (void*)g_13eb938;
}

// @ 0x00672040
void cSPUISearchBox::Update_(int unused)
{
  (void)unused;
  int threshold = 0x12c;
  if (AssetBrowser() && *(void**)((char*)AssetBrowser() + 0x18)) {
    void* holder = *(void**)((char*)AssetBrowser() + 0x18);
    threshold = GetTutorialToolPrice(holder, 0x6062a61a, 0x12c);
  }
  unsigned long long elapsed = ((Stopwatch*)((char*)this + 0x18))->GetElapsedTime();
  if (elapsed > (unsigned long long)threshold && !mSearchMessageSent) {
    if (mWinSearchBox) {
      EString* es = (EString*)((char*)this + 0x58);
      unsigned short* s = (unsigned short*)((FnV0)((VObj*)mWinSearchBox)->vt[0x3c / 4])(mWinSearchBox);
      es->Assign(s);
      FUN_006b8f40((char*)es);
    }
    void* ms = MessageServer();
    typedef void (__thiscall *FnV3iii)(void*, int, int, int);
    ((FnV3iii)((VObj*)ms)->vt[0x14 / 4])(ms, (int)0xd4937185, 0, 0);
    mSearchMessageSent = true;
  }
}

// @ 0x006720e0
void cSPUISearchBox::EmptySearch()
{
  if (mWinSearchBox) {
    const unsigned short* kEmpty = (const unsigned short*)g_13ec468;   // 16-bit empty string literal
    ((WStrAssignStub*)((char*)this + 0x58))->Assign((unsigned short*)kEmpty, (unsigned short*)kEmpty);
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
      void* ms = MessageServer();
      ((FnV2ii)((VObj*)ms)->vt[0x14 / 4])(ms, (int)0xd4937186, 0);
    }
    return true;
  }
  if (msg[2] == 0x18) {
    if (msg[3] == (int)0xd4935a8f) {
      ((Stopwatch*)((char*)this + 0x18))->Restart();
      mSearchMessageSent = false;
      unsigned short* s = (unsigned short*)((FnV0)((VObj*)mWinSearchBox)->vt[0x3c / 4])(mWinSearchBox);
      char got = 0;
      if (s) {
        while (*s) ++s;
        if (s != (unsigned short*)((FnV0)((VObj*)mWinSearchBox)->vt[0x3c / 4])(mWinSearchBox)) got = 1;
      }
      void* w = ((cSPUILayout_s0067_1840*)mLayout)->FindWindowByID( 0xb4935a77, 1);
      if (w) ((FnV2ii)((VObj*)w)->vt[0x7c / 4])(w, 1, got);
    }
    return true;
  }
  return false;
}
