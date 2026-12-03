// src/game/SPEditors/SPUIAssetWebBrowser.cpp -- migrated from slice(s) s0065bf20, s0065af90 by tools/migrate/rewrite.py
// Object file: SPEditors/SPUIAssetWebBrowser.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#include "SP/cSPUIAssetWebBrowser.h"
#include "EA/Messaging/IHandler.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void EASTL_allocator_deallocate(void* p); // 0x00f47380
extern "C" char g_13ffea8[], g_13ffe9c[], g_13ffe94[], g_13ffe84[];  // final cSPUIAssetWebBrowser vftables (+0/+4/+8/+0xc)
extern "C" char g_13ec458[], g_13eb394[], g_13eb938[];                // teardown vftables (+0xc/+8/+0), as in Spui/*.cpp
extern "C" char g_1667bac[];                                          // 0x01667bac eastl empty string storage
extern "C" void FUN_00623f40();                                       // 0x00623f40 frameset callback
extern "C" unsigned int __cdecl strlen(const char* p);
extern uint32_t g_152685c;
extern void* g_152657c;
extern "C" void* operator_new_ea(unsigned int size, const char* tag, int, int, int, int);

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
  cstring() { mpCapacity = g_1667bac + 1; mpBegin = g_1667bac; mpEnd = g_1667bac; }
  __declspec(nothrow) ~cstring() { DeallocateSelf(); }
  void DeallocateSelf() {
    if ((mpCapacity - mpBegin) > 1)
      DoFree(mpBegin);
  }
  __declspec(nothrow) void DoFree(char* p) {
    if (p)
      EASTL_allocator_deallocate(p);
  }
  // @ 0x0065b8c0
  unsigned int rfind(const char* p, unsigned int position, unsigned int n) const;
  // @ 0x0065bcb0
  unsigned int rfind(const char* p, unsigned int position) const;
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
  void AllocateSelf(unsigned int n);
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
      assign(x.mpBegin, x.mpEnd);
    return *this;
  }

  void assign(const wchar_t* pBegin, const wchar_t* pEnd);
  unsigned int find(const wchar_t* p, unsigned int position) const;
  unsigned int rfind(wchar_t c, unsigned int position) const;
  unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }

  void DeallocateSelf() {
    if ((mpCapacity - mpBegin) > 1)
      DoFree(mpBegin);
  }
  __declspec(nothrow) void DoFree(wchar_t* p) {
    if (p)
      EASTL_allocator_deallocate(p);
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
struct ResourceKey {
  uint32_t a, b, c;
};
class cSPUILayout_s0065_af90 { public:
  void** vt;
  void Init(ResourceKey* key, int a, uint32_t b);  // 0x008120d0 (cSPUILayout::Init)
  void SetParentWin(void* parent, int a, uint32_t b);  // 0x008121b0 (cSPUILayout::SetParentWin)
  void SetReloadCallback(void* fn, void* self);  // 0x00810090 (cSPUILayout::SetReloadCallback)
  void* FindWindowByID(uint32_t id, bool recursive);  // 0x008105b0 (cSPUILayout::FindWindowByID)
  void Shutdown(int a);  // 0x00811ad0 (cSPUILayout::Shutdown)
};
struct cXHTMLFrameSet {
  virtual void f0();
  char pad[0x60];
  __declspec(nothrow) cXHTMLFrameSet(void* fn);
  __declspec(nothrow) ~cXHTMLFrameSet();
  void* GetFrame(uint32_t id);
  bool HandleLocationChange(void* win, const wchar_t* url, int a, int b);
  void FUN_00997140();
  bool FUN_009979f0(void* w, uint32_t id);  // 0x009979f0 (thiscall, two stack args, bool in al)
};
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
extern "C" IMessageServer* MessageServer();
struct FeedList {
  void FUN_005febf0();
  void FUN_005fec90();
  void FUN_005fed90(void* p);
  int  FUN_005fedb0(void* p);
  void FUN_005febb0(int a, int b);
  void FUN_005ff0d0();
  void* FUN_00ef4470();
};
struct Content36 {
  int FUN_005fed70();
};
struct FeedEntry {                 // one 0x70-byte feed entry of the table FUN_0067cb30 fills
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
void FUN_00996280(int a, int b, int c, int d);
void FUN_00997140();
int FUN_009979f0c(void* self, uint32_t id);
void AutoRef_assign_0xb5f950(void* self, void* obj);
void* FUN_0067cb30();
void* FUN_00ef4470(void* tbl);
int FUN_005467e0();
void __fastcall FUN_00666af0(FeedKeyObj* self, int edx, void* p);  // 0x666af0 (this in ecx, ret 4)
void* FUN_00932e80(const char* s, uint32_t seed, int n);  // 0x932e80
int Resource_GetFileCount(void* self, int a);
void SPUIHelpers_SetWindowAreaToParent(void* w);
__declspec(nothrow) void SP_Pollen_GetURL(void* url, void* out);  // 0x6214c0
void* WinXHTML_GetDocument(void* w);
void __fastcall cPollinator_SubscribeToFeed_c(void* self, int unused, void* f);
void __fastcall cPollinator_UnsubscribeToFeed_c(void* self, int unused, void* f);
void* LayoutCtor18();  // 0x810000
void* FUN_005feff0();
void FUN_005feea0(void* a, void* b);
// +0x00..+0x1f. Retail's dtor (0x0065ba20) releases mpLayout and resets the teardown vtables after the members
// are destroyed, which is the order an inline base-class destructor produces.
class cSPUIAssetWebBrowserBase {
 public:
  void** vt;         // +0x00
  void** vt4;        // +0x04
  void** vt8;        // +0x08
  void** vtc;        // +0x0c
  int mRefCount;     // +0x10
  cSPUILayout_s0065_af90* mpLayout;  // +0x14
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
    vt  = (void**)g_13eb938;
  }
};
struct AutoRefWin {                      // AutoRefCount<T> holding a window (4 bytes)
  void* p;
  void Assign(void* v);                  // 0x00b5f950 AutoRefCount<T>::operator=
};
class cSPUIAssetWebBrowser : public cSPUIAssetWebBrowserBase {
 public:
  cXHTMLFrameSet mFrameSet;  // +0x20 (size 0x64)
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
  void FUN_0065b440(int a, int b);
  void FUN_0065b510();
  void FUN_0065b6b0(int msg, int param);
};
void FUN_0065b410(cSPUIAssetWebBrowser* p, int unused, bool b);
struct AssetBrowserMsgHost {
  char           pad00[0x18];
  cXHTMLFrameSet mFrameSet;      // +0x18
  char           pad7c[0x94 - 0x18 - 0x64];
  void*          mpContentWin;   // +0x94
};
// ---- items of slice s0065af90 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s0065bf20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int wcsncmp(const wchar_t*, const wchar_t*, unsigned int);
extern "C" wchar_t* wcsstr(const wchar_t*, const wchar_t*);
extern const wchar_t* g_sporecast;
extern const wchar_t* g_unsubscribe;
extern const wchar_t* g_asset;
extern const wchar_t* g_spore;
extern const wchar_t* g_sporeprofile;
extern unsigned int g_nSporecast, g_nUnsub, g_nAsset, g_nSpore, g_nProfile;
struct cXHTMLFrameSet_s0065_bf20 {
  void* GetFrame(uint32_t id);  // 0x00996d40 (cXHTMLFrameSet::GetFrame)
  bool HandleLocationChange(void* win, const wchar_t* url, void* a, int b);  // 0x00997730 (cXHTMLFrameSet::HandleLocationChange)
  bool HandleFormSubmit(void* win, void* form);  // 0x009978b0 (cXHTMLFrameSet::HandleFormSubmit)
  void FUN_00997140();
};
void MessageServer_Post(uint32_t id, void* p, int n);
void FUN_005ff180(void* p);
void FUN_0065b440(void* v);
unsigned long long StrtoU64(const void* p, int a, int b);
class cSPUIFeedEdit {
 public:
  void Shutdown();
  void FUN_0065cae0();
  void UpdateStrings();
  void FUN_0065cc50();
  int GetAssetIndex(int a, int b);
  bool FUN_0065bf20(void* msg, int* data);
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

// 0x0065b1b0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0065b1b0/s0065b1b0.cpp
bool cSPUIAssetWebBrowser::Shutdown()
{
  if (mMode == 0) {
    IMessageServer* ms = MessageServer();
    ms->Unsub((char*)this + 8, 0xd4231540, (int)0xffffd8f1);
  }
  mFrameSet.FUN_00997140();
  if (mpLayout) {
    mpLayout->Shutdown(1);
    cSPUILayout_s0065_af90* old = mpLayout;
    if (old) {
      mpLayout = 0;
      ((ILayoutObj*)old)->a2();
    }
  }
  if (mpParentWin) {
    ((ILayoutObj*)mpParentWin)->a66(this);
    void* old = mpParentWin;
    if (old) {
      mpParentWin = 0;
      ((ILayoutObj*)old)->a1();
    }
  }
  if (mpFeedList) {
    mpFeedList->FUN_005febf0();
    FeedList* old = mpFeedList;
    if (old) {
      mpFeedList = 0;
      ((ILayoutObj*)old)->a1();
    }
  }
  if (mActive) {
    IMessageServer* ms = MessageServer();
    ms->Unsub((char*)this + 8, 0x3d1cd0b, (int)0xffffd8f1);
    ms = MessageServer();
    ms->Unsub((char*)this + 8, 0x3ffd8c9, (int)0xffffd8f1);
  }
  return true;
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
    IMessageServer* ms = MessageServer();
    ms->Sub(h, 0x3d1cd0b);
    ms = MessageServer();
    ms->Sub(h, 0x3ffd8c9);
    ms = MessageServer();
    ms->Sub(h, 0x3b60b3ad);
    mActive = true;
  } else {
    if (!mActive)
      return;
    void* h = (char*)this + 8;
    IMessageServer* ms = MessageServer();
    ms->Unsub(h, 0x3d1cd0b, (int)0xffffd8f1);
    ms = MessageServer();
    ms->Unsub(h, 0x3ffd8c9, (int)0xffffd8f1);
    ms = MessageServer();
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
  SPUIHelpers_SetWindowAreaToParent(w);
  if (mFrameSet.FUN_009979f0(w, 0x61c8dc0)) {
    void* frame = mFrameSet.GetFrame((uint32_t)g_152657c);
    mContentRef.Assign(frame ? (char*)frame + 4 : 0);
  }
  m18 = true;
}

// @ 0x0065b410
void FUN_0065b410(cSPUIAssetWebBrowser* p, int, bool b)
{
  if (!b) {
    if (p->m18) {
      p->mFrameSet.FUN_00997140();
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
  mpFeedList->FUN_005ff0d0();
  mpFeedList->FUN_005febb0(a, b);
  void* tbl = FUN_0067cb30();
  FeedEntryVec* vec = (FeedEntryVec*)((char*)tbl + 0xb4);
  FeedList* fl = mpFeedList;
  a = fl->FUN_005fedb0(fl->FUN_00ef4470());
  unsigned int count = vec->size();
  if (count != 0) {
    for (unsigned int i = 0; i < count; ++i) {
      FeedEntry* e = &vec->mpBegin[i];
      if (e->mType != 7)
        mpFeedList->FUN_005fedb0(e->mpKey);
    }
  }
  mpFeedList->FUN_005fed90((void*)a);
  mState = 3;
  mpFeedList->FUN_005fec90();
}

// @ 0x0065b510
void cSPUIAssetWebBrowser::FUN_0065b510()
{
  extern const wchar_t* g_empty_1526598;
  mFrameSet.HandleLocationChange(mpContentWin, g_empty_1526598, 0, 0);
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
  void* obj = operator_new_ea(0x18, "Sporepedia", 0, 0, 0, 0);
  cSPUILayout_s0065_af90* pNew = obj ? (cSPUILayout_s0065_af90*)((void*(__thiscall*)(void*))LayoutCtor18)(obj) : 0;
  cSPUILayout_s0065_af90* pOld = mpLayout;
  if (pNew != pOld) {
    if (pNew)
      ((ILayoutObj*)pNew)->a1();
    mpLayout = pNew;
    if (pOld)
      ((ILayoutObj*)pOld)->a2();
  }
  {
    ResourceKey key;
    key.a = 0xfcd77c3b;
    key.b = 0x510a95b;
    key.c = g_152685c;
    mpLayout->Init(&key, 1, 0x5b598fa);
  }
  mpLayout->SetParentWin(mpParentWin, 1, 0x5b598fa);
  mpLayout->SetReloadCallback((void*)&FUN_0065b410, this);
  FUN_0065b380();
}

// @ 0x0065b6b0
void cSPUIAssetWebBrowser::FUN_0065b6b0(int unused, int msg)
{
  (void)unused;
  if (mState == 3) {
    if (msg != 0x6163290)
      goto reset;
    {
      void* tbl = FUN_0067cb30();
      int sel = 0;
      Content36* cv = (Content36*)mpContentWin;
      if (!cv->FUN_005fed70()) {
        IMessageServer* ms = MessageServer();                   // 0x67dcc0
        void* p = FUN_00932e80("Link_CreateSporecast", 0x13ffe6c, 1);  // 0x932e80
        FeedKeyObj k;
        FUN_00666af0(&k, 0, p);
        ms->Post(0xb3d53f95, &k, 0);
        ms = MessageServer();
        int n = Resource_GetFileCount(mpContentWin, 0);          // 0x8e7f80
        ms->Post(0x639cceb, (void*)n, 0);
        if (k.mpPayload)
          k.mpPayload->a1();                                     // vtbl[4]
        goto reset;
      }
      sel = cv->FUN_005fed70();
      {
        unsigned count =
            (unsigned)((*(int*)((char*)tbl + 0xb8) - *(int*)((char*)tbl + 0xb4)) / 0x70);
        if (--sel == 0)
          goto reset;                                   // dec ebx; je
        if (count == 0)
          goto reset;                                   // test eax,eax; jbe
        unsigned i = 0;
        unsigned ctr = 0;                               // [esp+0x30]
        char* e = (char*)(*(int*)((char*)tbl + 0xb4));
        for (;;) {
          if (*(int*)(e + 0x68) != 7) {
            if (ctr == (unsigned)sel) {
              int v = FUN_005467e0();                   // 0x5467e0 (result stored to [esp+0x30])
              IMessageServer* ms = MessageServer();
              ms->Post(0x6255f5e, &v, 0);
              ms = MessageServer();
              int n = Resource_GetFileCount(mpContentWin, 0);
              ms->Post(0x639cceb, (void*)n, 0);
              goto reset;
            }
            ++ctr;
          }
          ++i;
          e += 0x70;
          if (!(i < count))
            break;
        }
      }
      goto reset;
    }
  } else if (msg == 0x5107b1a && FUN_0067cb30()) {
    if (mState == 1) {
      void* f = *(void**)((char*)this + 0x80);
      cPollinator_SubscribeToFeed_c(FUN_0067cb30(), 0, f);      // 0x610780
      goto reset;
    }
    if (mState == 2) {
      void* f = *(void**)((char*)this + 0x80);
      cPollinator_UnsubscribeToFeed_c(FUN_0067cb30(), 0, f);    // 0x610810
    }
  }
reset:
  mState = 0;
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
: mFrameSet((void*)&FUN_00623f40)
, mActive(false)
, mpParentWin(0)
, mpContentWin(0)
, mpFeedList(0) {
  _ReadWriteBarrier();
  mState = 0;
  mFrameSet.f0();                                  // vtbl[0] on the frameset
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
  FUN_00996280(0x1002, 0x1006, 0x1003, 0x1024);
  mMode = (int)content;
  if (!mMode) {
    IMessageServer* ms = MessageServer();
    ms->Sub((char*)this + 8, 0xd4231540);
  }
  if (parent != mpParentWin) {
    if (parent)
      ((ILayoutObj*)parent)->a0();
    void* old = mpParentWin;
    mpParentWin = parent;
    if (old)
      ((ILayoutObj*)old)->a1();
  }
  if (!mpParentWin)
    return false;
  void* obj = operator_new_ea(0x50, (const char*)0x13f6b3c, 0, 0, 0, 0);
  FeedList* fl = obj ? (FeedList*)FUN_005feff0() : 0;
  FeedList* oldfl = mpFeedList;
  if (fl != oldfl) {
    if (fl)
      ((ILayoutObj*)fl)->a0();
    mpFeedList = fl;
    if (oldfl)
      ((ILayoutObj*)oldfl)->a1();
  }
  FUN_005feea0(mpFeedList, (char*)this + 4);
  if (mMode == 1) {
    FUN_0065b5f0();
    return mpContentWin != 0;
  }
  ((ILayoutObj*)parent)->a65(this);
  if (!FUN_009979f0c(&mFrameSet, 0x5406873))
    return false;
  void* frame = mFrameSet.GetFrame((uint32_t)g_152657c);
  void* p = frame ? (char*)frame + 4 : 0;
  AutoRef_assign_0xb5f950(&mpContentWin, p);
  return mpContentWin != 0;
}

// 0x0065bc20: not byte-exact; the byte-exact version is the lifted one in match/slices/s0065bc20/s0065bc20.cpp
bool cSPUIAssetWebBrowser::LoadPage(void* url)
{
  if (!mpContentWin)
    return false;
  eastl::wstring tmp;                       // SSO wide-string temp (release at scope exit)
  SP_Pollen_GetURL(url, (void*)&tmp);       // 0x6214c0
  return mFrameSet.HandleLocationChange(mpContentWin, tmp.mpBegin, 0, 0);  // 0x997730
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
    IMessageServer* ms = MessageServer();                       // 0x67dcc0
    ms->Post(0x53dd093, 0, 0);                                  // vtbl[0x14]
    if (self->mpContentWin) {
      _ReadWriteBarrier();
      void* w = self->mpContentWin;
      if (w) {
        void* doc = (void*)((void*(__thiscall*)(void*, unsigned int))(*(void***)w)[0xc / 4])(w, 0x4d044f3);
        if (doc) {
          void* d = ((void*(__thiscall*)(void*))WinXHTML_GetDocument)(doc);  // 0xcd8000 (thiscall)
          void* url = *(void**)((char*)d + 0x48);
          self->mFrameSet.HandleLocationChange(self->mpContentWin, (const wchar_t*)url, 0, 0);  // 0x997730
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

// @ 0x0065be20
bool ExtractFeedPath(const wchar_t* p, eastl::wstring* out)
{
  eastl::wstring local(p);
  if (local.find(g_user, 0) != 0xffffffffu) {
    unsigned int pos = local.rfind(L'/', 0xffffffffu);
    if (pos != 0xffffffffu && (pos + 1) < local.size()) {
      eastl::wstring temp(local, pos + 1, 0xffffffffu);
      *out = temp;
      return true;
    }
  }
  return false;
}

// @ 0x0065bf20
bool cSPUIFeedEdit::FUN_0065bf20(void* msg, int* data)
{
  char* p = (char*)this;
  (void)msg;
  if (data[0] == *(int*)(p + 0x9c)) {
    int kind = data[2];
    if (kind == 0x3326e8a) {
      wchar_t* s = *(wchar_t**)data[6];
      if (!s) return false;
      if (wcsncmp(s, g_sporecast, g_nSporecast) == 0) {
        if (wcsncmp(s + g_nSporecast, g_unsubscribe, g_nUnsub) == 0) {
          *(int*)(p + 0xa8) = 2;
          return false;
        }
        wchar_t* a = wcsstr(s + g_nSporecast, g_asset);
        if (a) {
          unsigned long long vv = StrtoU64(a + g_nAsset, 0, 10);
          FUN_005ff180(a + g_nAsset);
          FUN_0065b440((void*)vv);
          return false;
        }
      } else if (wcsncmp(s, g_spore, g_nSpore) == 0) {
        return false;
      } else if (wcsncmp(s, g_sporeprofile, g_nProfile) == 0) {
        unsigned long long vv = StrtoU64(s + g_nProfile, 0, 10);
        MessageServer_Post(0x6299932, &vv, 0);
        return false;
      } else {
        ((cXHTMLFrameSet_s0065_bf20*)(p + 0x20))->HandleLocationChange((void*)data[0], s, (void*)data[6], 0);
        return false;
      }
    } else if (kind == 0x3326e8b) {
      ((cXHTMLFrameSet_s0065_bf20*)(p + 0x20))->HandleFormSubmit((void*)data[0], (void*)data[6]);
      return false;
    } else if (kind == 0x43b0aee) {
      return true;
    }
  } else if (data[2] == 0x287259f6 && data[3] == 0x629c188) {
    MessageServer_Post(0x62d7860, 0, 0);
    return true;
  }
  return false;
}
