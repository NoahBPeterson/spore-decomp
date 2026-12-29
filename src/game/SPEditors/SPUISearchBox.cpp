// src/game/SPEditors/SPUISearchBox.cpp -- SP::cSPUISearchBox and the small helpers of its object file.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1400e84[];
extern "C" char g_1400e94[];
extern "C" char g_1400ea4[];

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cSPUISearchBox.h"
#include "cSPUILayout.h"
struct UIWindowInterface;
#include <new>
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

struct WStrAssignStub { };   // 0x00423650 (eastl::basic_string<wchar_t>::assign(first, last))
struct EString {
  void Assign(unsigned short* s);   // 0x005c3d90 (equiv t3)
  void Assign(unsigned short* a, unsigned short* b);   // 0x00672750
};
void LocaleStringToLower(void* s);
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
void ReloadCallback_s0067_1840(void *, void *, char);
void ReloadCallback_s0067_1840(void *, void *, char);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

// cSPUILayout::SetReloadCallback (0x00810090) registers a
// void (*)(void* self, cSPUILayout* layout, bool reload) and invokes it that way (0x00671E6F:
// push 1; push layout; push self).  The mangled prototype carries only two of the three slots, so the
// callback body takes the block as the caller lays it out.
void __cdecl ReloadCallback_s0067_1840(void* selfArg, void* layout, char reload);   // 0x00671ca0

// The body: (search box, layout, reload) as cSPUILayout passes them.
struct il2c_vc0_s00671ca0 {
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
    virtual int s66(int);
};
struct il2c_vc1_s00671ca0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc2_s00671ca0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00671ca0 {
    virtual void s0();
};
struct il2c_vc4_s00671ca0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00671ca0 {
    virtual void s0();
};
struct il2c_vc6_s00671ca0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7_s00671ca0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual int s31(int, int);
};
struct il2c_vc8_s00671ca0 {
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
extern "C" void SetWindowAreaToParent_00806bf0(UIWindowInterface* w) throw(...);   // 0x00806bf0
// @ 0x00671ca0
void __cdecl ReloadCallback_s0067_1840(void* selfArg, void* layout, char reload)
{
    int t1005;
    if (reload == 0) {
        int t1002 = *(int*)((char*)selfArg + 60);
        if (t1002 != 0) {
            t1005 = (int)((il2c_vc0_s00671ca0*)t1002)->s66((int)selfArg);
        }
        int t1008 = *(int*)((char*)selfArg + 60);
        if (t1008 != 0) {
            *(int*)((char*)selfArg + 60) = 0;
            t1005 = (int)((il2c_vc1_s00671ca0*)t1008)->s1();
        }
        int t1013 = *(int*)((char*)selfArg + 64);
        if (t1013 == 0) {
            return;
        }
        *(int*)((char*)selfArg + 64) = 0;
        ((il2c_vc2_s00671ca0*)t1013)->s1();
        return;
    }
    int t1020 = (int)((cSPUILayout*)*(int*)((char*)selfArg + 52))->FindWindowByID(345207236, true);
    int t1023 = *(int*)((char*)selfArg + 60);
    if (t1020 != t1023) {
        if (t1020 != 0) {
            ((il2c_vc3_s00671ca0*)t1020)->s0();
        }
        *(int*)((char*)selfArg + 60) = t1020;
        if (t1023 != 0) {
            ((il2c_vc4_s00671ca0*)t1023)->s1();
        }
    }
    int t1038 = (int)((cSPUILayout*)*(int*)((char*)selfArg + 52))->FindWindowByID((unsigned int)(-728540529), true);
    int t1041 = *(int*)((char*)selfArg + 64);
    if (t1038 != t1041) {
        if (t1038 != 0) {
            ((il2c_vc5_s00671ca0*)t1038)->s0();
        }
        *(int*)((char*)selfArg + 64) = t1038;
        if (t1041 != 0) {
            ((il2c_vc6_s00671ca0*)t1041)->s1();
        }
    }
    t1005 = (int)((cSPUILayout*)*(int*)((char*)selfArg + 52))->FindWindowByID((unsigned int)(-1265411465), true);
    if (t1005 != 0) {
        t1005 = (int)((il2c_vc7_s00671ca0*)t1005)->s31(1, 0);
    }
    int t1065 = *(int*)((char*)selfArg + 60);
    if (t1065 != 0) {
        ((il2c_vc8_s00671ca0*)t1065)->s65((int)selfArg);
        SetWindowAreaToParent_00806bf0((UIWindowInterface*)*(int*)((char*)selfArg + 60));
    }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00671da0 {
    virtual void s0();
};
struct il2c_vc1_s00671da0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00671da0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00671da0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
extern "C" unsigned char g_013cc2b8[];
extern "C" unsigned char g_013fa29c[];
extern "C" unsigned char g_01528cf0[];
// @ 0x00671da0
void cSPUISearchBox::SetParentWindow(void* w)
{
    int t1011, t1032;
    int v_l12[3];
    unsigned __int64 t34;
    unsigned __int64 t35;
    int t1007 = *(int*)&mWinParent;
    int t1008 = 0;
    if ((int)w != t1007) {
        if ((int)w != t1008) {
            t1011 = (int)w;
            ((il2c_vc0_s00671da0*)t1011)->s0();
        }
        *(int*)&mWinParent = (int)w;
        if (t1007 != t1008) {
            t1011 = t1007;
            ((il2c_vc1_s00671da0*)t1011)->s1();
        }
    }
    t1007 = (int)operator new[](24, (char const *)g_013fa29c, (int)t1008, (unsigned int)t1008, (char const *)t1008, (int)t1008);
    if (t1007 != t1008) {
        t1011 = t1007;
        t1007 = (int)(int)&((cSPUILayout*)t1011)->cSPUILayout::cSPUILayout();
        t1011 = t1007;
    } else {
        t1011 = 0;
    }
    t1007 = *(int*)&mLayout;
    if (t1011 != t1007) {
        if (t1011 != t1008) {
            t1032 = t1011;
            ((il2c_vc2_s00671da0*)t1032)->s1();
        }
        *(int*)&mLayout = t1011;
        if (t1007 != t1008) {
            t1011 = t1007;
            ((il2c_vc3_s00671da0*)t1011)->s2();
        }
    }
    t1007 = (int)(*(int*)g_01528cf0);
    t1032 = *(int*)&mLayout;
    int& t1043_r = t1032;
    t1011 = (int)&v_l12;
    (v_l12[0]) = (int)((-556943863));
    (v_l12[1]) = 84978011;
    (v_l12[2]) = t1007;
    ((cSPUILayout*)t1043_r)->Init(*(EA::ResourceMan::Key const*)t1011, true, 95787258);
    t1007 = *(int*)&mWinParent;
    _ReadWriteBarrier();
    ((cSPUILayout*)mLayout)->SetParentWin((EA::UTFWin::IWindow *)t1007, true, 95787258);
    ((cSPUILayout*)mLayout)->SetReloadCallback((void (__cdecl *)(void *, cSPUILayout *, bool))&ReloadCallback_s0067_1840, this);
    t1032 = *(int*)&mLayout;
    ReloadCallback_s0067_1840((void *)this, (void *)t1032, (char)1);
    if (*(int*)((char*)this + 40) == 1) {
        t34 = (unsigned __int64)__rdtsc();
        t35 = (unsigned __int64)(t34 >> 32);
        *(int*)&sw = (int)(unsigned int)t34;
        *(int*)((char*)this + 28) = (int)(unsigned int)t35;
        *(int*)((char*)this + 32) = t1008;
        *(int*)((char*)this + 36) = t1008;
        return;
    }
    t1011 = (int)&v_l12;
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2b8))((unsigned int)(t1011));
    t1007 = (v_l12[0]);
    t1032 = (v_l12[1]);
    *(int*)&sw = t1007;
    *(int*)((char*)this + 28) = t1032;
    *(int*)((char*)this + 32) = t1008;
    *(int*)((char*)this + 36) = t1008;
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
  ((EA::Stopwatch*)((char*)this + 0x18))->EA::Stopwatch::Stopwatch(4, false);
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
      LocaleStringToLower((char*)es);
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

typedef void (__thiscall *ServerPost_s00672120)(void*, int, int, int);
// @ 0x00672120
bool cSPUISearchBox::DoMessage(int unused, int* msg)
{
  if (mLayout && mWinSearchBox) {
    int type = msg[2];
    if (type != 0x18) {
      if (type == 0x287259f6) {
        if (msg[3] == (int)0xb4935a77) {
          this->EmptySearch();
          void* ms = SP::MessageServer();
          ((ServerPost_s00672120)((VObj*)ms)->vt[0x14 / 4])(ms, (int)0xd4937186, 0, 0);
        }
        return true;
      }
    } else {
      if (msg[3] == (int)0xd4935a8f) {
        ((EA::Stopwatch*)((char*)this + 0x18))->Restart();
        mSearchMessageSent = false;
        *(bool*)&msg = false;
        const wchar_t* s = (const wchar_t*)((FnV0)((VObj*)mWinSearchBox)->vt[0x3c / 4])(mWinSearchBox);
        if (s && wcslen(s) != 0)
          *(bool*)&msg = true;
        void* w = ((cSPUILayout*)mLayout)->FindWindowByID(0xb4935a77, true);
        if (w) ((FnV2ii)((VObj*)w)->vt[0x7c / 4])(w, 1, *(int*)&msg);
      }
      return true;
    }
  }
  return false;
}
