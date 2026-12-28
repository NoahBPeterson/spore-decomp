// src/game/SPEditors/SPUIAssetWebBrowser.cpp -- migrated from slice(s) s0065bf20, s0065af90 by tools/migrate/rewrite.py
// Object file: SPEditors/SPUIAssetWebBrowser.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "cSPUILayout.h"
#include "EA/ResourceMan/Key.h"
#include "EA/UTFWin/IWindow.h"
#include <new>
#include <intrin.h>
#include "SP/cSPUIAssetWebBrowser.h"
#include "SP/EditorBaseHelpers.h"
#include "EA/Messaging/IHandler.h"
#include "SP/Accessor.h"
#include "SP/Pollen/PollinatorAssetDirectory.h"
#include "EA/Hash/HashString.h"
#include "SP/cCombatant.h"
#include "EA/UTFWinExtras/cXHTMLFrameSet.h"
extern "C" char vtbl_cEditorResource[];
extern wchar_t gEmptyString16[];
struct cSPUIPopupMenuDialog {  // defined in SPGonzago/_at_005fe1d0_b.cpp
    void SelectItem(int);  // 0x005fed90
    void SetText(wchar_t const*);  // 0x005ff180
    int GetSelectedIndex();  // 0x005fed70
};
struct FeedList_s005f_ebb0 {  // defined in SPGonzago/SmallFunctions.cpp
    void FUN_005febb0(int, int);  // 0x005febb0
};
struct WideStr {  // defined in UTFSpore_Win32/EAInifile.cpp
    void DeallocateSelf();  // 0x00933960
};
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace ResourceMan { class Key; } }
#include "SP/cPollinator.h"
struct WStr_s0042_92a0 { void AllocateSelf(unsigned int n); };  // 0x00429760
namespace eastl {
struct allocator_s0060_7800;
template <typename T, typename A> class basic_string_s0060_7800 {
 public:
  unsigned int find(const T* p, unsigned int position) const;  // 0x00608340
};
}
struct BasicString8;
struct Obj5467_s0054_67e0 { int F5467e0(); };  // 0x005467e0
namespace SP {
class cPollinator_s0060_f910 {
 public:
  void SubscribeToFeed(void* feed);    // 0x00610780
  void UnsubscribeToFeed(void* feed);  // 0x00610810
};
}
namespace n005fe1d0 {
class cSPUIPopupMenuDialog {
 public:
  cSPUIPopupMenuDialog();             // 0x005feff0
  bool Init(void* parent);            // 0x005feea0
  void ClearItems();                  // 0x005ff0d0
  int AddItem(const wchar_t* text);   // 0x005fedb0
  bool Show();                        // 0x005fec90
  bool Shutdown();                    // 0x005febf0
};
}
struct RegDocument;
struct RegFrameWindow_s00cd_8000 { RegDocument* GetDocument(); };  // 0x00cd8000
extern "C" bool GetURL(uint32_t key, void* out) throw(...);        // 0x006214c0 SP::Pollen::GetURL
struct UIWindowInterface;
extern "C" void SetWindowAreaToParent_00806bf0(UIWindowInterface*) throw(...);  // 0x00806bf0

// unnamed retail callees and globals (address in the comment)
extern "C" char g_13ffea8[], g_13ffe9c[], g_13ffe94[], g_13ffe84[];  // final cSPUIAssetWebBrowser vftables (+0/+4/+8/+0xc)
extern "C" char g_13ec458[], g_13eb394[], vtbl_cEditorResource[];                // teardown vftables (+0xc/+8/+0), as in Spui/*.cpp
extern "C" void FUN_00623f40();                                       // 0x00623f40 frameset callback
extern "C" unsigned int __cdecl strlen(const char* p);
uint32_t gWebBrowserLayoutGroup = 0x41464100;   // resource group the browser layout is loaded from
const wchar_t* gWebFrameName = L"WebFrame";      // frame the browser content window is taken from

// ---- items of slice s0065af90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const wchar_t* g_user;      // 0x152658c
namespace eastl {
template <typename T>
inline const T& min_alt(const T& a, const T& b) {
  return b < a ? b : a;
}
}
namespace eastl {
extern "C" void* memcpy(void*, const void*, unsigned int);
extern "C" void* memmove(void*, const void*, unsigned int);
inline wchar_t* CharStringUninitializedCopy(const wchar_t* pSource, const wchar_t* pSourceEnd, wchar_t* pDestination) {
  memmove(pDestination, pSource, (unsigned int)(pSourceEnd - pSource) * sizeof(wchar_t));
  return pDestination + (pSourceEnd - pSource);
}
}
namespace eastl {
inline unsigned int CharStrlen(const char* p) { return strlen(p); }
}
namespace eastl {
class allocator_s0065_af90 { public:};
}
namespace eastl {
class cstring {
 public:
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  allocator_s0065_af90 mAllocator;
  cstring() { mpCapacity = ((char*)gEmptyString16) + 1; mpBegin = ((char*)gEmptyString16); mpEnd = ((char*)gEmptyString16); }
  __declspec(nothrow) ~cstring() { DeallocateSelf(); }
  void DeallocateSelf() {
    if ((mpCapacity - mpBegin) > 1)
      DoFree(mpBegin);
  }
  __declspec(nothrow) void DoFree(char* p) {
    if (p)
      operator delete[](p);
  }
  // @ 0x0065b8c0
  unsigned int rfind(const char* p, unsigned int position, unsigned int n) const;
  // @ 0x0065bcb0
  __declspec(noinline) unsigned int rfind(const char* p, unsigned int position) const;
};
}
namespace eastl {
class wstring {
 public:
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  allocator_s0065_af90 mAllocator;

  void AllocateSelf() {
    // SSO: point at the shared empty wide-string buffer (0x1667bac), capacity = end+1
    mpBegin = (wchar_t*)0x1667bac;
    mpEnd = (wchar_t*)0x1667bac;
    mpCapacity = (wchar_t*)0x1667bad;
  }
  void AllocateSelf(unsigned int n) { ((WStr_s0042_92a0*)this)->AllocateSelf(n); }
  __declspec(noinline) void RangeInitialize(const wchar_t* p);

  void RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd) {
    const unsigned int n = (unsigned int)(pEnd - pBegin);
    AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }

  wstring() : mpBegin(0), mpEnd(0), mpCapacity(0) { AllocateSelf(); }
  wstring(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p); }
  // @ 0x0065bce0
  __declspec(noinline) wstring(const wstring& x, unsigned int position, unsigned int n);
  ~wstring();  // out-of-line, nothrow

  wstring& operator=(const wstring& x) {
    if (this != &x)
      ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign(x.mpBegin, x.mpEnd);
    return *this;
  }

  unsigned int find(const wchar_t* p, unsigned int position) const {
    return ((const basic_string_s0060_7800<wchar_t, allocator_s0060_7800>*)this)->find(p, position);
  }
  unsigned int rfind(wchar_t c, unsigned int position) const;
  unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }

  void DeallocateSelf() {
    if ((mpCapacity - mpBegin) > 1)
      DoFree(mpBegin);
  }
  __declspec(nothrow) void DoFree(wchar_t* p) {
    if (p)
      operator delete[](p);
  }
};
}
namespace eastl {
inline unsigned int CharStrlen(const wchar_t* p) {
  const wchar_t* pCurrent = p;
  while (*pCurrent)
    ++pCurrent;
  return (unsigned int)(pCurrent - p);
}
}
namespace eastl {
__declspec(nothrow) wstring::~wstring() { DeallocateSelf(); }
}
namespace eastl {
__declspec(noinline) void wstring::RangeInitialize(const wchar_t* p) {
  RangeInitialize(p, p + CharStrlen(p));
}
}

struct IFrameSetSlot0 { virtual void f0(); };
struct ILayoutObj {
virtual void a0();
virtual void a1();
virtual void a2();
virtual void* a3();
virtual void a4();
virtual void a5();
virtual void a6();
virtual void a7();
virtual void a8();
virtual void a9();
virtual void a10();
virtual void a11();
virtual void a12();
virtual void a13();
virtual void a14();
virtual void a15();
virtual void a16();
virtual void a17();
virtual void a18();
virtual void a19();
virtual void a20();
virtual void a21();
virtual void a22();
virtual void a23();
virtual void a24();
virtual void a25();
virtual void a26();
virtual void a27();
virtual void a28();
virtual void a29();
virtual void a30();
virtual void a31();
virtual void a32();
virtual void a33();
virtual void a34();
virtual void a35();
virtual void a36();
virtual void a37();
virtual void a38();
virtual void a39();
virtual void a40();
virtual void a41();
virtual void a42();
virtual int a43();
virtual void a44();
virtual void a45();
virtual void a46();
virtual void a47();
virtual void a48();
virtual void a49();
virtual void a50();
virtual void a51();
virtual void a52();
virtual void a53();
virtual void a54();
virtual void a55();
  virtual void a56();  // 0xe0
virtual void a57();
virtual void a58();
virtual void a59();
virtual void a60();
virtual void a61();
virtual void a62();
virtual void a63();
  virtual void a64();  // 0x100
  virtual void a65(void*);  // 0x104
  virtual void a66(void*);  // 0x108
};
struct IMessageServer {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
  virtual void v4();
  virtual void Post(uint32_t id, void* p, int n);  // 0x14
virtual void v6();
virtual void v7();
virtual void v8();
  virtual void Sub(void* h, uint32_t id);          // 0x24
  virtual void v10();
  virtual void Unsub(void* h, uint32_t id, int y); // 0x2c
};
struct FeedList {
  bool Show() { return ((n005fe1d0::cSPUIPopupMenuDialog*)this)->Show(); }
  int AddItem(wchar_t const *p) { return ((n005fe1d0::cSPUIPopupMenuDialog*)this)->AddItem(p); }
  bool Init(void *p) { return ((n005fe1d0::cSPUIPopupMenuDialog*)this)->Init(p); }
  void ClearItems() { ((n005fe1d0::cSPUIPopupMenuDialog*)this)->ClearItems(); }
  void* FUN_00ef4470();
};
struct FeedEntry {                 // one 0x70-byte feed entry of the table Pollinator_0067cb30 fills
  int   pad00[6];
  void* mpKey;                     // +0x18
  int   pad1c[0x68 / 4 - 7];
  int   mType;                     // +0x68
  int   pad6c[1];
};
class FeedKeyObj {
 public:
  virtual void v0();
  virtual void v1();
  void*          pad8;        // +8
  ILayoutObj*    mpPayload;   // +0xc
  int            f10;         // +0x10
  unsigned char  f14, f15;    // +0x14/+0x15
};
void FUN_00997140();
extern "C" void* Pollinator_0067cb30() throw(...);
void* FUN_00ef4470(void* tbl);
void __fastcall FUN_00666af0(FeedKeyObj* self, int edx, void* p);  // 0x666af0 (this in ecx, ret 4)
void FUN_005feea0(void* a, void* b);
// +0x00..+0x1f. Retail's dtor (0x0065ba20) releases mpLayout and resets the teardown vtables after the members
// are destroyed, which is the order an inline base-class destructor produces.
struct cSPUIAssetWebBrowserBase0 { void** vt; };
struct cSPUIAssetWebBrowserBase4 { void** vt4; };
struct cSPUIAssetWebBrowserBase8 { void** vt8; };
struct cSPUIAssetWebBrowserBaseC { void** vtc; };
class cSPUIAssetWebBrowserBase : public cSPUIAssetWebBrowserBase0, public cSPUIAssetWebBrowserBase4, public cSPUIAssetWebBrowserBase8, public cSPUIAssetWebBrowserBaseC {
 public:
  int mRefCount;     // +0x10
  cSPUILayout* mpLayout;  // +0x14
  bool m18;          // +0x18
  char pad19[3];
  int mMode;         // +0x1c
  __declspec(nothrow) cSPUIAssetWebBrowserBase() {
    *(void** volatile*)&vt8 = (void**)g_13eb394;
    *(void** volatile*)&vtc = (void**)g_13ec458;
    *(int volatile*)&mRefCount = 0;
    *(void** volatile*)&vt  = (void**)g_13ffea8;
    vt4 = (void**)g_13ffe9c;
    vt8 = (void**)g_13ffe94;
    vtc = (void**)g_13ffe84;
    mpLayout = 0;
    _ReadWriteBarrier();
    m18 = false;
    mMode = 0;
  }
  __declspec(nothrow) ~cSPUIAssetWebBrowserBase() {
    if (mpLayout) ((ILayoutObj*)mpLayout)->a2();   // vtbl[8]
    vtc = (void**)g_13ec458;
    vt8 = (void**)g_13eb394;
    vt  = (void**)vtbl_cEditorResource;
  }
};
namespace EA { namespace UTFWinControls { class IWinText; } }
template <> EA::AutoRefCount<EA::UTFWinControls::IWinText>&
EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText* pObject);  // 0x00b5f950
struct AutoRefWin {                      // AutoRefCount<T> holding a window (4 bytes)
  void* p;
  __forceinline void Assign(void* v)
  { *(EA::AutoRefCount<EA::UTFWinControls::IWinText>*)this = (EA::UTFWinControls::IWinText*)v; }
};
class cSPUIAssetWebBrowser : public cSPUIAssetWebBrowserBase {
 public:
  EA::UTFWinExtras::cXHTMLFrameSet mFrameSet;  // +0x20 (size 0x64)
  eastl::cstring mURL;       // +0x84 (char string: SSO capacity 0x1667bad is begin+1 byte; dtor tests cap-begin > 1)
  bool mActive;      // +0x94
  char pad95[3];
  void* mpParentWin; // +0x98
  union {
    void* mpContentWin;        // +0x9c raw window pointer
    AutoRefWin mContentRef;    // +0x9c the same field as its AutoRefCount holder
  };
  FeedList* mpFeedList;  // +0xa0
  int mA4;           // +0xa4
  int mState;        // +0xa8

  __declspec(nothrow) cSPUIAssetWebBrowser();
  __declspec(nothrow) ~cSPUIAssetWebBrowser();
  bool Shutdown();
  void SetActive(bool b);
  void FUN_0065b380();
  void FUN_0065b5f0();
  bool Init(void* parent, void* content);
  __declspec(nothrow) bool LoadPage(void* url);
  bool HandleMessage(int id, void* data);
  bool DoMessage(EA::UTFWin::IWindow* window, const void* message);   // 0x0065bf20
  void FUN_0065b440(int a, int b);
  void FUN_0065b510();
  void FUN_0065b6b0(int msg, int param);
};
void FUN_0065b410(cSPUIAssetWebBrowser* p, int unused, bool b);
struct AssetBrowserMsgHost {
  char           pad00[0x18];
  EA::UTFWinExtras::cXHTMLFrameSet mFrameSet;      // +0x18
  char           pad7c[0x94 - 0x18 - 0x64];
  void*          mpContentWin;   // +0x94
};
// ---- items of slice s0065af90 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s0065bf20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int __cdecl wcsncmp(const wchar_t*, const wchar_t*, unsigned int);
extern "C" __declspec(dllimport) wchar_t* __cdecl wcsstr(const wchar_t*, const wchar_t*);
struct cXHTMLFrameSet_s0065_bf20 {
  void* GetFrame(uint32_t id);  // 0x00996d40 (cXHTMLFrameSet::GetFrame)
  void FUN_00997140();
};
class cSPUIFeedEdit {
 public:
  void Shutdown();
  void FUN_0065cae0();
  void UpdateStrings();
  void FUN_0065cc50();
  int GetAssetIndex(int a, int b);
  bool FUN_0065c3c0(int a, int b);
};
// ---- items of slice s0065bf20 end

// @ 0x0065b180
namespace eastl {
__declspec(noinline) const char* CharTypeStringFindEnd(const char* pBegin, const char* pEnd, char c)
{
  const char* pTemp = pEnd;
  while (--pTemp >= pBegin) {
    if (*pTemp == c)
      return pTemp;
  }
  return pEnd;
}
}  // namespace eastl

// ---- helpers of the lifted 0x65b1b0 (stand-ins from slice s0065b1b0) ----
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual int s66(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};


template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }

// @ 0x0065b1b0
extern "C" bool __fastcall FUN_0065b1b0(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1006;
    int t1009;
    int t1015;
    int t1019;
    int t1022;
    int t1027;
    int t1032;
    int t1037;
    int t1040;
    int t1045;
    int t1047;
    int t1050;
    int t1056;
    int t1059;
    bool t1063;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 28) == (int)0) {
        t1004 = (int)(t1002 + (int)8);
        t1006 = (int)SP::MessageServer();
        t1009 = (int)(t1006);
        ((il2c_vc0*)(t1009))->s11((int)(hs_bind(t1004)), (int)((int)(-735898304)), (int)((int)(-9999)));
    }
    t1015 = (int)(t1002 + (int)32);
    ((EA::UTFWinExtras::cXHTMLFrameSet*)(t1015))->Reset();
    t1019 = (int)(*(int*)((char*)(t1002) + 20));
    if (t1019 != (int)0) {
        ((cSPUILayout*)(t1019))->Shutdown((unsigned int)((int)1));
        t1022 = (int)(*(int*)((char*)(t1002) + 20));
        if (t1022 != (int)0) {
            *(int*)((char*)(t1002) + 20) = (int)((int)0);
            ((il2c_vc1*)(t1022))->s2();
        }
    }
    t1027 = (int)(*(int*)((char*)(t1002) + 152));
    if (t1027 != (int)0) {
        ((il2c_vc2*)(t1027))->s66((int)(t1002));
        t1032 = (int)(*(int*)((char*)(t1002) + 152));
        if (t1032 != (int)0) {
            *(int*)((char*)(t1002) + 152) = (int)((int)0);
            ((il2c_vc3*)(t1032))->s1();
        }
    }
    t1037 = (int)(*(int*)((char*)(t1002) + 160));
    if (t1037 != (int)0) {
        ((n005fe1d0::cSPUIPopupMenuDialog*)(t1037))->Shutdown();
        t1040 = (int)(*(int*)((char*)(t1002) + 160));
        if (t1040 != (int)0) {
            *(int*)((char*)(t1002) + 160) = (int)((int)0);
            ((il2c_vc4*)(t1040))->s1();
        }
    }
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 148) != (unsigned char)0) {
        t1045 = (int)(t1002 + (int)8);
        t1047 = (int)SP::MessageServer();
        t1050 = (int)(t1047);
        ((il2c_vc5*)(t1050))->s11((int)(t1045), (int)((int)64081163), (int)((int)(-9999)));
        t1056 = (int)SP::MessageServer();
        t1059 = (int)(t1056);
        ((il2c_vc6*)(t1059))->s11((int)(t1045), (int)((int)67098825), (int)((int)(-9999)));
    }
    t1063 = true;
    return (bool)(t1063);
}

// @ 0x0065b2a0
void cSPUIAssetWebBrowser::SetActive(bool active)
{
  if (!mpContentWin)
    return;
  if (active) {
    if (mActive)
      return;
    void* h = (char*)this + 8;
    IMessageServer* ms = (IMessageServer*)SP::MessageServer();
    ms->Sub(h, 0x3d1cd0b);
    ms = (IMessageServer*)SP::MessageServer();
    ms->Sub(h, 0x3ffd8c9);
    ms = (IMessageServer*)SP::MessageServer();
    ms->Sub(h, 0x3b60b3ad);
    mActive = true;
  } else {
    if (!mActive)
      return;
    void* h = (char*)this + 8;
    IMessageServer* ms = (IMessageServer*)SP::MessageServer();
    ms->Unsub(h, 0x3d1cd0b, (int)0xffffd8f1);
    ms = (IMessageServer*)SP::MessageServer();
    ms->Unsub(h, 0x3ffd8c9, (int)0xffffd8f1);
    ms = (IMessageServer*)SP::MessageServer();
    ms->Unsub(h, 0x3b60b3ad, (int)0xffffd8f1);
    mActive = false;
  }
}

// @ 0x0065b380
void cSPUIAssetWebBrowser::FUN_0065b380()
{
  if (m18)
    return;
  void* w = mpLayout->FindWindowByID(0x61c8cb8, true);
  if (!w)
    return;
  ((ILayoutObj*)w)->a65(this);
  SetWindowAreaToParent_00806bf0((UIWindowInterface*)w);
  if (((EA::UTFWinExtras::cXHTMLFrameSet*)&mFrameSet)->Attach((WindowOps*)w, 0x61c8dc0)) {
    void* frame = ((EA::UTFWinExtras::cXHTMLFrameSet*)&mFrameSet)->GetFrame((wchar_t const*)((uint32_t)gWebFrameName));
    mContentRef.Assign(frame ? (char*)frame + 4 : 0);
  }
  m18 = true;
}

// @ 0x0065b410
void FUN_0065b410(cSPUIAssetWebBrowser* p, int, bool b)
{
  if (!b) {
    if (p->m18) {
      ((EA::UTFWinExtras::cXHTMLFrameSet*)&p->mFrameSet)->Reset();
      p->m18 = false;
    }
    return;
  }
  p->FUN_0065b380();
}

struct FeedEntryVec {
  FeedEntry* mpBegin;
  FeedEntry* mpEnd;
  unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
};
// @ 0x0065b440
void cSPUIAssetWebBrowser::FUN_0065b440(int a, int b)
{
  if (!mpFeedList)
    return;
  mpFeedList->ClearItems();
  ((FeedList_s005f_ebb0*)mpFeedList)->FUN_005febb0(a, b);
  void* tbl = Pollinator_0067cb30();
  FeedEntryVec* vec = (FeedEntryVec*)((char*)tbl + 0xb4);
  FeedList* fl = mpFeedList;
  a = fl->AddItem((const wchar_t *)fl->FUN_00ef4470());
  unsigned int count = vec->size();
  if (count != 0) {
    for (unsigned int i = 0; i < count; ++i) {
      FeedEntry* e = &vec->mpBegin[i];
      if (e->mType != 7)
        mpFeedList->AddItem((const wchar_t *)e->mpKey);
    }
  }
  ((::cSPUIPopupMenuDialog*)mpFeedList)->SelectItem((int)((void*)a));
  mState = 3;
  mpFeedList->Show();
}

// @ 0x0065b510
void cSPUIAssetWebBrowser::FUN_0065b510()
{
  extern const wchar_t* g_empty_1526598;
  ((EA::UTFWinExtras::cXHTMLFrameSet*)&mFrameSet)->HandleLocationChange((EA::UTFWin::IWindow*)mpContentWin, g_empty_1526598, 0, 0);
}

// @ 0x0065b530
namespace eastl {
__declspec(noinline) const char* CharTypeStringRSearch(const char* p1Begin, const char* p1End, const char* p2Begin, const char* p2End)
{
  if (p1Begin == p1End)
    return p1Begin;
  if (p2Begin == p2End)
    return p1Begin;
  if ((p2Begin + 1) == p2End)
    return CharTypeStringFindEnd(p1Begin, p1End, *p2Begin);
  if ((p2End - p2Begin) > (p1End - p1Begin))
    return p1End;

  const char* pSearchEnd = (p1End - (p2End - p2Begin) + 1);
  const char* pCurrent1;
  const char* pCurrent2;
  while (pSearchEnd != p1Begin) {
    pCurrent1 = CharTypeStringFindEnd(p1Begin, pSearchEnd, *p2Begin);
    if (pCurrent1 == pSearchEnd)
      return p1End;
    pCurrent2 = p2Begin;
    while (*pCurrent1++ == *pCurrent2++) {
      if (pCurrent2 == p2End)
        return (pCurrent1 - (p2End - p2Begin));
    }
    --pSearchEnd;
  }
  return p1End;
}
}  // namespace eastl

// @ 0x0065b5f0
void cSPUIAssetWebBrowser::FUN_0065b5f0()
{
  void* obj = operator new[](0x18, "Sporepedia", 0, 0, 0, 0);
  cSPUILayout* pNew = obj ? new (obj) cSPUILayout() : 0;
  cSPUILayout* pOld = mpLayout;
  if (pNew != pOld) {
    if (pNew)
      pNew->AddRef();
    mpLayout = pNew;
    if (pOld)
      pOld->Release();
  }
  {
    EA::ResourceMan::Key key;
    key.mInstance = 0xfcd77c3b;
    key.mType = 0x510a95b;
    key.mGroup = gWebBrowserLayoutGroup;
    mpLayout->Init(key, true, 0x5b598fa);
  }
  mpLayout->SetParentWin((EA::UTFWin::IWindow*)mpParentWin, true, 0x5b598fa);
  mpLayout->SetReloadCallback((void (__cdecl*)(void*, cSPUILayout*, bool))&FUN_0065b410, this);
  FUN_0065b380();
}

// @ 0x0065b6b0
void cSPUIAssetWebBrowser::FUN_0065b6b0(int unused, int msg)
{
  (void)unused;
  union GetFileCountCast {
    SP::cCombatant::eDamageState (SP::cCombatant::*pmf)(void) const;
    int (__thiscall* fn)(void*);
  } gfc;
  gfc.pmf = &SP::cCombatant::GetDamageState;
  if (mA4 == 3) {
    if (msg == 0x6163290) {
      FeedEntryVec* vec = (FeedEntryVec*)((char*)Pollinator_0067cb30() + 0xb4);
      unsigned ctr = 0;
      if (!((::cSPUIPopupMenuDialog*)mpContentWin)->GetSelectedIndex()) {
        IMessageServer* ms = (IMessageServer*)SP::MessageServer();
        uint32_t p = EA::Hash::FNV1_String8("Link_CreateSporecast", 0x811c9dc5, 1);
        struct FeedKey {
          uint32_t pad0[3];
          uint32_t mFeedItemID;
          ILayoutObj* mpItem;
          bool b14;
          bool b15;
          uint16_t pad16;
          ~FeedKey() {
            if (mpItem)
              mpItem->a1();
          }
        } k;
        ((void (__thiscall*)(void*, uint32_t))&FUN_00666af0)(&k, p);
        ms->Post(0xb3d53f95, &k, 0);
        ((IMessageServer*)SP::MessageServer())->Post(0x639cceb, (void*)gfc.fn(mpContentWin), 0);
      } else {
        int sel = ((::cSPUIPopupMenuDialog*)mpContentWin)->GetSelectedIndex() - 1;
        if (vec->size() != 0) {
          for (unsigned int i = 0; i < vec->size(); ++i) {
            FeedEntry* e = vec->mpBegin + i;
            if (e->mType != 7) {
              if (sel & 0x100) {
                if (ctr == (unsigned)sel) {
                  int v = ((Obj5467_s0054_67e0*)e)->F5467e0();
                  ((IMessageServer*)SP::MessageServer())->Post(0x6255f5e, &v, 0);
                  ((IMessageServer*)SP::MessageServer())->Post(0x639cceb, (void*)gfc.fn(mpContentWin), 0);
                  break;
                }
                ++ctr;
              } else {
                if (ctr == (unsigned)sel) {
                  int v = ((Obj5467_s0054_67e0*)e)->F5467e0();
                  ((IMessageServer*)SP::MessageServer())->Post(0x6255f5e, &v, 0);
                  ((IMessageServer*)SP::MessageServer())->Post(0x639cceb, (void*)gfc.fn(mpContentWin), 0);
                  break;
                }
                ++ctr;
              }
            }
          }
        }
      }
    }
  } else if (msg == 0x5107b1a && Pollinator_0067cb30()) {
    if (mA4 == 1) {
      void* f = *(void**)((char*)this + 0x80);
      ((SP::cPollinator_s0060_f910*)Pollinator_0067cb30())->SubscribeToFeed(f);
      mA4 = 0;
      return;
    }
    if (mA4 == 2) {
      void* f = *(void**)((char*)this + 0x80);
      ((SP::cPollinator_s0060_f910*)Pollinator_0067cb30())->UnsubscribeToFeed(f);
    }
  }
  mA4 = 0;
}

// @ 0x0065b8c0
namespace eastl {
unsigned int cstring::rfind(const char* p, unsigned int position, unsigned int n) const
{
  const unsigned int nLength = (unsigned int)(mpEnd - mpBegin);
  if (n <= nLength) {
    if (n) {
      const char* pEnd = mpBegin + min_alt(nLength - n, position) + n;
      const char* pResult = CharTypeStringRSearch(mpBegin, pEnd, p, p + n);
      if (pResult != pEnd)
        return (unsigned int)(pResult - mpBegin);
    } else
      return min_alt(nLength, position);
  }
  return 0xffffffffu;
}
}  // namespace eastl

// @ 0x0065b930
cSPUIAssetWebBrowser::cSPUIAssetWebBrowser()
: mFrameSet((EA::UTFWinExtras::cXHTMLFrameSet::FrameFactoryFn)&FUN_00623f40)
, mActive(false)
, mpParentWin(0)
, mpContentWin(0)
, mpFeedList(0) {
  _ReadWriteBarrier();
  mState = 0;
  ((IFrameSetSlot0*)&mFrameSet)->f0();            // vtbl[0] on the frameset
}

// @ 0x0065ba20
cSPUIAssetWebBrowser::~cSPUIAssetWebBrowser()
{
  vt  = (void**)g_13ffea8;
  vt4 = (void**)g_13ffe9c;
  vt8 = (void**)g_13ffe94;
  vtc = (void**)g_13ffe84;
  _ReadWriteBarrier();
  if (mpFeedList)   ((ILayoutObj*)mpFeedList)->a1();
  if (mpContentWin) ((ILayoutObj*)mpContentWin)->a1();
  if (mpParentWin)  ((ILayoutObj*)mpParentWin)->a1();
}

// @ 0x0065bac0
bool cSPUIAssetWebBrowser::Init(void* parent, void* content)
{
  ((EA::UTFWinExtras::cXHTMLFrameSet*)&mFrameSet)->SetCursors(0x1002, 0x1006, 0x1003, 0x1024);
  mMode = (int)content;
  if (!mMode) {
    void* sub = this ? (char*)this + 8 : 0;
    IMessageServer* ms = (IMessageServer*)SP::MessageServer();
    ms->Sub(sub, 0xd4231540);
  }
  void* old = mpParentWin;
  if (parent != old) {
    if (parent)
      ((ILayoutObj*)parent)->a0();
    mpParentWin = parent;
    if (old)
      ((ILayoutObj*)old)->a1();
  }
  if (mpParentWin) {
    void* obj = operator new[](0x50, "UI", 0, 0, 0, 0);
    FeedList* fl = obj ? (FeedList*)new (obj) n005fe1d0::cSPUIPopupMenuDialog : 0;
    FeedList* oldfl = mpFeedList;
    if (fl != oldfl) {
      if (fl)
        ((ILayoutObj*)fl)->a0();
      mpFeedList = fl;
      if (oldfl)
        ((ILayoutObj*)oldfl)->a1();
    }
    mpFeedList->Init(static_cast<cSPUIAssetWebBrowserBase4*>(this));
    if (mMode == 1) {
      FUN_0065b5f0();
      return mpContentWin != 0;
    }
    ((ILayoutObj*)parent)->a65(this);
    if (((EA::UTFWinExtras::cXHTMLFrameSet*)&mFrameSet)->Attach((WindowOps*)parent, 0x5406873)) {
      void* frame = ((EA::UTFWinExtras::cXHTMLFrameSet*)&mFrameSet)->GetFrame((wchar_t const*)((uint32_t)gWebFrameName));
      void* p = frame ? (char*)frame + 4 : 0;
      mContentRef.Assign(p);
      return mpContentWin != 0;
    }
  }
  return false;}

// ---- items of slice s0065bc20 ----
extern "C" unsigned char g_01667bae[];                    // 0x01667bae eastl empty string storage + 2

// @ 0x0065bc20
extern "C" bool __fastcall FUN_0065bc20(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int v_l16[4];
    int t1006;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1016;
    bool t1017;
    int t1018;
    int t1019;
    int t1020;
    bool t1023;
    bool t1027;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 156) != (int)0) {
        t1003 = (int)((int)(a4));
        t1004 = (int)((int)((char*)gEmptyString16));
        (*(int*)&v_l16[0]) = (int)(t1004);
        (*(int*)&v_l16[1]) = (int)(t1004);
        t1006 = (int)((int)&v_l16);
        (*(int*)&v_l16[2]) = (int)((int)g_01667bae);
        GetURL((unsigned int)(t1003), (void*)(t1006));
        t1010 = (int)((*(int*)&v_l16[0]));
        t1011 = (int)(*(int*)((char*)(t1002) + 156));
        t1012 = (int)(t1002 + (int)32);
        t1017 = ((EA::UTFWinExtras::cXHTMLFrameSet*)(t1012))->HandleLocationChange((EA::UTFWin::IWindow *)((unsigned int)(t1011)), (const wchar_t *)((unsigned int)(t1010)), (unsigned int)((int)0), (unsigned int)((int)0));
        t1016 = (int)((*(int*)&v_l16[2]));
        t1018 = (int)((*(int*)&v_l16[0]));
        t1019 = (int)(t1016 - t1018);
        t1020 = (int)(t1019 & (int)(-2));
        if (t1020 > (int)2) {
            if (t1018 != (int)0) {
                operator delete[]((void*)(t1018));
            }
        }
        t1023 = t1017;
        return t1023;
    }
    t1027 = false;
    return (bool)(t1027);
}

// 0x0065bc20: not byte-exact; the byte-exact version is the lifted one in match/slices/s0065bc20/s0065bc20.cpp
bool cSPUIAssetWebBrowser::LoadPage(void* url)
{
  if (!mpContentWin)
    return false;
  eastl::wstring tmp;                       // SSO wide-string temp (release at scope exit)
  GetURL((uint32_t)url, &tmp);       // 0x6214c0
  return ((EA::UTFWinExtras::cXHTMLFrameSet*)&mFrameSet)->HandleLocationChange((EA::UTFWin::IWindow*)mpContentWin, tmp.mpBegin, 0, 0);  // 0x997730
}

// @ 0x0065bcb0
namespace eastl {
unsigned int cstring::rfind(const char* p, unsigned int position) const
{
  return rfind(p, position, CharStrlen(p));
}
}  // namespace eastl

// @ 0x0065bce0
namespace eastl {
wstring::wstring(const wstring& x, unsigned int position, unsigned int n)
: mpBegin(0), mpEnd(0), mpCapacity(0)
{
  RangeInitialize(x.mpBegin + position,
                  x.mpBegin + position + eastl::min_alt(n, (unsigned int)(x.mpEnd - x.mpBegin) - position));
}
}  // namespace eastl

// @ 0x0065bd80
bool cSPUIAssetWebBrowser::HandleMessage(int id, void* data)
{
  AssetBrowserMsgHost* self = (AssetBrowserMsgHost*)this;
  if (id == 0x3d1cd0b || id == 0x3ffd8c9) {
    IMessageServer* ms = (IMessageServer*)SP::MessageServer();                       // 0x67dcc0
    ms->Post(0x53dd093, 0, 0);                                  // vtbl[0x14]
    if (self->mpContentWin) {
      _ReadWriteBarrier();
      void* w = self->mpContentWin;
      if (w) {
        void* doc = (void*)((void*(__thiscall*)(void*, unsigned int))(*(void***)w)[0xc / 4])(w, 0x4d044f3);
        if (doc) {
          void* d = ((RegFrameWindow_s00cd_8000*)doc)->GetDocument();  // 0xcd8000 (thiscall)
          void* url = *(void**)((char*)d + 0x48);
          ((EA::UTFWinExtras::cXHTMLFrameSet*)&self->mFrameSet)->HandleLocationChange((EA::UTFWin::IWindow*)self->mpContentWin, (const wchar_t*)url, 0, 0);  // 0x997730
        }
      }
      }
    return true;
  }
  if (id == (int)0xd4231540 && data) {
    ((cSPUIAssetWebBrowser*)((char*)this - 8))->LoadPage(*(void**)data);  // 0x65bc20
    return true;
  }
  return false;
}
struct WStr6 { int rfind(wchar_t, unsigned int); };

extern "C" unsigned char g_0152658c[];
// @ 0x0065be20
extern "C" __declspec(noinline) bool ExtractFeedPath(const wchar_t* p, eastl::wstring* out) throw(...)
{
    int v_l32[4];
    int v_l16[4];
    (v_l32[0]) = 0;
    (v_l32[1]) = 0;
    (v_l32[2]) = 0;
    ((cWString*)&v_l32)->RangeInitialize(p);
    int t1008 = (int)((eastl::basic_string_s0060_7800<wchar_t, eastl::allocator_s0060_7800>*)&v_l32)->find((const wchar_t*)(*(int*)g_0152658c), 0);
    int t1011 = (v_l32[0]);
    if (t1008 != (-1)) {
        int t1013 = (int)((WStr6*)&v_l32)->rfind((wchar_t)47, (unsigned int)(-1));
        if (t1013 != (-1)) {
            int t1018 = t1013 + 1;
            if ((unsigned int)t1018 < (unsigned int)(((v_l32[1]) - t1011) >> 1)) {
                int t1022 = (int)(int)&((eastl::wstring*)((int)&v_l16))->eastl::wstring::wstring(*(eastl::wstring const*)((int)&v_l32), (unsigned int)t1018, (unsigned int)(-1));
                if (t1022 != (int)out) {
                    ((eastl::basic_string<wchar_t, eastl::allocator>*)out)->assign((const wchar_t*)*(int*)t1022, (const wchar_t*)*(int*)((char*)t1022 + 4));
                }
                int t1032 = (v_l16[0]);
                if ((((v_l16[2]) - t1032) & (-2)) > 2) {
                    if (t1032 != 0) {
                        operator delete[]((void *)t1032);
                    }
                }
                if ((((v_l32[2]) - t1011) & (-2)) > 2) {
                    if (t1011 != 0) {
                        operator delete[]((void *)t1011);
                    }
                }
                return true;
            }
        }
    }
    if ((((v_l32[2]) - t1011) & (-2)) > 2) {
        if (t1011 != 0) {
            operator delete[]((void *)t1011);
        }
    }
    return false;
}

// Retail callees, globals and helper shapes of the message handler below (addresses in names or comments).
extern const wchar_t* g_1526580;   // "sporecast" prefix
extern const wchar_t* g_1526584;   // "unsubscribe" word
extern const wchar_t* g_1526588;   // "asset" word
extern const wchar_t* g_1526590;   // "sporeprofile" prefix
extern const wchar_t* g_1526594;   // "spore" prefix
unsigned int g_15fa2b8 = 0;     // length of g_1526580
unsigned int g_15fa22c = 0;     // length of g_1526584
unsigned int g_15fa2a0 = 0;     // length of g_1526588
unsigned int g_15fa2b4 = 0;     // length of g_1526594
unsigned int g_15fa3f4 = 0;     // length of g_1526590
extern "C" char g_13ef064[];       // "%ls"
extern "C" char g_13ffec4[];       // "/"
extern "C" char g_015268fc, g_01526908, g_01526914, g_01526920, g_0152692c, g_01526938;  // callout texts
BasicString8* StrSprintf(BasicString8* str, const char* fmt, ...);  // 0x00472fe0 sprintf
extern "C" bool FUN_00809db0(void* owner, const void* text) throw(...);                   // 0x00809db0 callout message box
extern "C" void* StatusDisplay() throw(...);                                               // 0x0067de40
extern "C" unsigned long long FUN_0092d710(const wchar_t* p, int a, int b) throw(...);    // 0x0092d710 StrtoU64
namespace SP { namespace Pollen { struct String8 { String8* erase(unsigned int position, unsigned int n); }; } }   // 0x0061e200

namespace s0065bf20 {
// What the handler sees of the objects behind the accessors.
struct FeedService {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12();
  virtual void SetPath(const wchar_t* path, int);                    // +0x34
};
struct StatusObject {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void v6(); virtual void v7();
  virtual FeedService* GetFeedService();                             // +0x20
};
struct ResourceObject {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual bool GetResource(const EA::ResourceMan::Key& key, int, int, int, int, int);   // +0x0c
};
struct PollinatorObject {
  char pad00[0x58];
  SP::Pollen::PollinatorAssetDirectory* mpDirectory;                 // +0x58
};
__forceinline PollinatorObject* Pollinator() { return (PollinatorObject*)Pollinator_0067cb30(); }

// A link in a page: its address and the name of the frame it opens in.
struct Link {
  const wchar_t* mpAddress;
  const wchar_t* mpFrameName;
};
struct Message {
  EA::UTFWin::IWindow* mpSource;                                     // +0x00
  int          pad04;
  unsigned int mType;                                                // +0x08
  unsigned int mCommand;                                             // +0x0c
  int          pad10[2];
  void*        mpData;                                               // +0x18
};
struct AssetKey {
  unsigned int mInstance, mType, mGroup;
  AssetKey() : mInstance(0), mType(0), mGroup(0) {}
};
// The empty string keeps the shared buffer; the generated string class would allocate.
struct FeedPath {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  int      mAllocator;
  __forceinline FeedPath() { mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCapacity = gEmptyString16 + 1; }
  __forceinline ~FeedPath() { ((WideStr*)this)->DeallocateSelf(); }
};
__forceinline void Clear(eastl::cstring& s)
{
  if (s.mpBegin != s.mpEnd) {
    *s.mpBegin = 0;
    s.mpEnd = s.mpBegin;
  }
}
__forceinline bool ShowCallout(cSPUIAssetWebBrowserBase4* owner, const void* text) { return FUN_00809db0(owner, text); }
// Tells the feed service the feed's path, and drops the last part of the address.
__forceinline void OpenFeed(eastl::cstring& url, const FeedPath& path)
{
  ((SP::Pollen::String8*)&url)->erase(url.rfind(g_13ffec4, 0xffffffff), 0xffffffff);
  ((StatusObject*)StatusDisplay())->GetFeedService()->SetPath(path.mpBegin, 0);
}
}

// The browser's messages. A link is a feed to subscribe to or to unsubscribe from ("sporecast"), an asset of a feed,
// an asset to fetch ("spore"), a user's profile ("sporeprofile"), or an address for the frames.
// @ 0x0065bf20
bool cSPUIAssetWebBrowser::DoMessage(EA::UTFWin::IWindow*, const void* pMessage)
{
  using namespace s0065bf20;
  const s0065bf20::Message& message = *(const s0065bf20::Message*)pMessage;
  if (message.mpSource == mpContentWin) {
    if (message.mType == 0x3326e8a) {
      const Link* const link = (const Link*)message.mpData;
      if (link->mpAddress) {
        if (wcsncmp(link->mpAddress, g_1526580, g_15fa2b8) == 0) {
          if (wcslen(link->mpAddress) > g_15fa2b8) {
            if (wcsncmp(link->mpAddress + g_15fa2b8, g_1526584, g_15fa22c) == 0) {
              const wchar_t* const feed = link->mpAddress + (g_15fa22c + g_15fa2b8);
              Clear(mURL);
              StrSprintf((BasicString8*)&mURL, g_13ef064, feed);
              mState = 2;
              FeedPath path;
              if (ExtractFeedPath(feed, (eastl::wstring*)&path)) {
                OpenFeed(mURL, path);
                ShowCallout(this, &g_0152692c);
              } else {
                return ShowCallout(this, &g_01526914);
              }
            } else {
              const wchar_t* const feed = link->mpAddress + g_15fa2b8;
              const wchar_t* const asset = wcsstr(feed, g_1526588);
              if (asset) {
                if (wcslen(asset) > g_15fa2a0) {
                  const wchar_t* const number = asset + g_15fa2a0;
                  const uint64_t id = FUN_0092d710(number, 0, 10);
                  ((::cSPUIPopupMenuDialog*)mpFeedList)->SetText(number);
                  FUN_0065b440((int)id, (int)(id >> 32));
                }
              } else {
                Clear(mURL);
                StrSprintf((BasicString8*)&mURL, g_13ef064, feed);
                mState = 1;
                FeedPath path;
                if (ExtractFeedPath(feed, (eastl::wstring*)&path)) {
                  OpenFeed(mURL, path);
                  return ShowCallout(this, &g_01526920);
                }
                return ShowCallout(this, &g_01526908);
              }
            }
          }
        } else if (wcsncmp(link->mpAddress, g_1526594, g_15fa2b4) == 0) {
          const wchar_t* const number = link->mpAddress + g_15fa2b4;
          if (number) {
            const uint64_t id = FUN_0092d710(number, 0, 10);
            AssetKey key;
            SP::Pollen::PollinatorAssetDirectory* const directory = Pollinator()->mpDirectory;
            if (directory->GetLocalKey(id, (EA::ResourceMan::Key*)&key)) {
              SP::Pollen::PollinatorAssetDirectory* const pending = Pollinator()->mpDirectory;
              if (pending->IsPending(id) ||
                  ((ResourceObject*)SP::ResourceManager())->GetResource((const EA::ResourceMan::Key&)key, 0, 0, 0, 0, 0)) {
                FUN_00809db0(0, &g_01526938);                        // it is here already
                return false;
              }
              PollinatorObject* const pollinator = Pollinator();
              pollinator->mpDirectory->PurgeAssetById(id, true);
            }
            ((IMessageServer*)SP::MessageServer())->Post(0x66fcce4, 0, 0);
            ((SP::cPollinator*)Pollinator())->DownloadAsset(id);
          }
        } else if (wcsncmp(link->mpAddress, g_1526590, g_15fa3f4) == 0) {
          const wchar_t* const number = link->mpAddress + g_15fa3f4;
          if (number) {
            uint64_t id = FUN_0092d710(number, 0, 10);
            ((IMessageServer*)SP::MessageServer())->Post(0x6299932, &id, 0);
          }
        } else {
          return mFrameSet.HandleLocationChange(message.mpSource, link->mpAddress, link->mpFrameName, false);
        }
      }
    } else if (message.mType == 0x3326e8b) {
      void* const form = message.mpData;
      return mFrameSet.HandleFormSubmit(message.mpSource, (EA::XHTML::DOM::Form*)form);
    } else if (message.mType == 0x43b0aee) {
      FUN_00809db0(0, &g_015268fc);
      return true;
    }
  } else if (message.mType == 0x287259f6 && message.mCommand == 0x629c188) {
    ((IMessageServer*)SP::MessageServer())->Post(0x62d7860, 0, 0);
    return true;
  }
  return false;
}

// globals this file uses, with the values the game starts with
extern "C" char g_13ef064[] = "%ls";  // 0x013ef064
extern "C" char g_13ffec4[104] = { 47, 0, 0, 0, 37, 0, 108, 0, 108, 0, 100, 0, 0, 0, 0, 0, 46, 0, 112, 0, 110, 0, 103, 0, 0, 0, 0, 0, 0, 0, -128, 0, -1, -1, 127, 127, 53, -6, -114, 60, -31, 46, 101, 66, 84, -8, 45, 64, -37, 15, 73, 64, -37, 15, -55, 63, -37, 15, 73, 63, 0, 0, 0, 52, 0, 0, -128, 127, 0, 0, 0, 0, 0, 0, -16, 127, 0, 0, 127, 67, -1, -1, 127, 127, -1, -1, -1, -1, 0, 0, 0, 63, 111, 18, -125, 58, -37, 15, 73, 64, 0, 0, 0, 52 };  // 0x013ffec4
extern "C" char g_015268fc = -89;  // 0x015268fc
extern "C" char g_01526908 = -121;  // 0x01526908
extern "C" char g_01526914 = 59;  // 0x01526914
extern "C" char g_01526920 = -121;  // 0x01526920
extern "C" char g_0152692c = 100;  // 0x0152692c
extern "C" char g_01526938 = 59;  // 0x01526938
