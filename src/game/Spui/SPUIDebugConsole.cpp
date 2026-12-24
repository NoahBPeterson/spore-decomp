// src/game/Spui/SPUIDebugConsole.cpp -- migrated from slice(s) s00802a30, s008019f0 by tools/migrate/rewrite.py
// Object file: Spui/SPUIDebugConsole.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <new>
#include <intrin.h>
#include "sse_helpers.h"
#include "SP/Accessor.h"
#include "cSPUILayout.h"
#include "SP/SPUILayoutHelpers.h"
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace UTFWin { class IWindow; } }

// ---- items of slice s00802a30 begin (TODO(rewrite): local stubs, replace by canonical classes)
static float g_164bee8 = 0.0f;
extern "C" float DAT_01485720;  // 0x01485720
extern float kColourScale;  // 0x013f2100
extern float g_1471064;  // 0x01471064
extern "C" char g_1417604[], g_14175e8[], g_14175d8[], g_13ec458[], g_13eb938[];
#define VFN(p, off) (*(void***)(p))[((off) >> 2)]
void SetComboAlpha(float v);  // 0x00969ae0
struct RCObj { virtual void r0(); virtual void Release(); };
class cSPUILayout_s0080_2a30 { public:
  bool Init();
  void Shutdown(bool recursive);  // 0x00811ad0 (cSPUILayout::Shutdown)
};
struct Dbg_s0080_2a30 {
  char data[0x50];
  __declspec(noinline) void Show(int show);   // 0x00802a30
  __declspec(noinline) bool IsEnabled();      // 0x00802b20
  void OnShow(int a, int b);                  // 0x00802fd0
  void OnToggle(int a);                       // 0x00802ff0
};
struct Dbg {
  char data[0x50];
  __declspec(noinline) void Show(bool show);  // 0x00802a30
  __declspec(noinline) bool IsEnabled();      // 0x00802b20
  void OnShow(bool a, int b);                 // 0x00802fd0
  void OnToggle(int a);                       // 0x00802ff0
};
struct IDbgWindow_00802b80;
struct C_802b80 { char mReserved[0x2c]; IDbgWindow_00802b80* mpOutput; char mRest[0x20]; void f(); };
struct DbgOut { void Output(const char* a, const char* b); void Forward(const char* a); };
struct FixedBufferAlloc_803140 { void destroy_shared(); };          // 0x004bca10
struct cSPUILayout_803140 { };                          // 0x00811fe0
struct WStringVectorLayout {
  void* mpBegin; void* mpEnd;
  void DestroyValues(void* b, void* e);                            // 0x0084aad0
};
struct C_803140 {
  char data[0x50];
  void Dtor();
};
// ---- items of slice s00802a30 end

// Message fields follow EA::UTFWin::Message's retail layout.
struct DebugConsoleClearMessage {
  void* mSrc;
  void* mDst;
  uint32_t mType;
  uint32_t mArgs[4];
};
class cSPUIDebugConsole {
public:
  char mReserved[0x28];
  void* mpOutputWindow;
  void Clear();
};

// @ 0x00802910
void cSPUIDebugConsole::Clear()
{
  if (mpOutputWindow) {
    void* window = (char*)mpOutputWindow + 4;
    DebugConsoleClearMessage message;
    message.mType = 0x10001;
    message.mArgs[0] = 2;
    void* manager = ((void* (__thiscall*)(void*))VFN(window, 0x14))(window);
    ((void (__thiscall*)(void*, int, void*, DebugConsoleClearMessage*))VFN(manager, 0x18))(
        manager, 0, window, &message);
  }
}

// @ 0x00802950
void __cdecl DebugConsole_Output(void* self, char* a, char* b)
{
  (void)self; (void)a; (void)b;
}

// @ 0x00802a30
void Dbg_s0080_2a30::Show(int show)
{
  char* p = (char*)this;
  void* w = ((cSPUILayout*)(p + 0x10))->FindWindowByID(0x14a4606, 1);
  if (!w)
    return;
  if (((void* (__thiscall*)(void*))VFN(w, 0x1c))(w) != (void*)0x14a4606)
    w = (void*)((void* (__thiscall*)(void*, void*, int))VFN(w, 0xf0))(w, (void*)0x14a4606, 1);
  if (!w)
    return;
  ((void (__thiscall*)(void*, int, int))VFN(w, 0x7c))(w, 1, show);
  void* w2 = ((cSPUILayout*)(p + 0x10))->FindWindowByID(0x14a4606, 1);
  if (!w2)
    w2 = 0;
  else if (((void* (__thiscall*)(void*))VFN(w2, 0x1c))(w2) != (void*)0x14a4608)
    w2 = (void*)((void* (__thiscall*)(void*, void*, int))VFN(w2, 0xf0))(w2, (void*)0x14a4608, 1);
  void* wm = SP::WindowManager();
  if (!wm || !w2)
    return;
  if (static_cast<char>(show)) {
    ((void (__thiscall*)(void*, int, void*))VFN(wm, 0x4c))(wm, 0, w2);
    return;
  }
  void* cur = (void*)((void* (__thiscall*)(void*, int))VFN(wm, 0x48))(wm, 0);
  if (w2 == cur) {
    void* vt = *(void**)wm;
    void* def = (void*)((void* (__thiscall*)(void*))((void**)vt)[0x84 / 4])(wm);
    ((void (__thiscall*)(void*, int, void*))VFN(wm, 0x4c))(wm, 0, def);
  }
}

// @ 0x00802b20
bool Dbg_s0080_2a30::IsEnabled()
{  char* p = (char*)this;
  void* w = ((cSPUILayout*)(p + 0x10))->FindWindowByID(0x14a4606, 1);
  if (w) {
    void* target;
    if (((void* (__thiscall*)(void*))VFN(w, 0x1c))(w) == (void*)0x14a4606)
      target = w;
    else
      target = (void*)((void* (__thiscall*)(void*, void*, int))VFN(w, 0xf0))(w, (void*)0x14a4606, 1);
    if (target)
      return (((uint32_t(__thiscall*)(void*))VFN(target, 0x28))(target) & 1) != 0;
  }
  return false;
}

struct IDbgWindow_00802b80 {
    virtual void s00();
    virtual void s01();
    virtual void s02();
    virtual void s03();
    virtual IDbgWindow_00802b80* GetParent();
    virtual void s05();
    virtual void s06();
    virtual void s07();
    virtual void s08();
    virtual void s09();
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
    virtual void Invalidate();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual uint32_t GetShadeColor();
    virtual void s42();
    virtual void SetShadeColor(uint32_t color);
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
    virtual void BringToFront(IDbgWindow_00802b80* child);
    virtual void SendToBack(IDbgWindow_00802b80* child);
    virtual IDbgWindow_00802b80* FindWindowByID(uint32_t id, bool recursive);
};
struct IDbgWindowMgr_00802b80 { virtual void s0(); virtual IDbgWindow_00802b80* GetMainWindow(); };
struct Color_00802b80 { uint8_t b, g, r, a; };
static __forceinline uint32_t MakeColor_00802b80(uint8_t r, uint8_t g, uint8_t b, uint8_t a)
{
  return ((((uint32_t)a << 8 | r) << 8 | g) << 8) | b;
}
// @ 0x00802b80
void C_802b80::f()
{
  if (g_164bee8 == 1.0f)
    return;
  g_164bee8 = 1.0f;
  const uint32_t col = mpOutput->GetShadeColor();
  const uint8_t alpha = (uint8_t)(int)(g_164bee8 * 255.0f);
  mpOutput->SetShadeColor(MakeColor_00802b80((uint8_t)(col >> 16), (uint8_t)(col >> 8), (uint8_t)col, alpha));
  mpOutput->Invalidate();
  IDbgWindow_00802b80* windows[2] = {
      reinterpret_cast<IDbgWindowMgr_00802b80*>(SP::WindowManager())->GetMainWindow()->FindWindowByID(0x14a4606, true),
      reinterpret_cast<IDbgWindowMgr_00802b80*>(SP::WindowManager())->GetMainWindow()->FindWindowByID(0x1945b27, true)};
  for (int i = 0; i < 2; i++) {
    IDbgWindow_00802b80* w = windows[i];
    if (w && w->GetParent()) {
      if (g_164bee8 > 0.5f)
        w->GetParent()->BringToFront(w);
      else
        w->GetParent()->SendToBack(w);
    }
  }
  SetComboAlpha(g_164bee8);
}

// @ 0x00802cd0
int cSPUIDebugConsole_Init(void* self)
{
  if (*(void**)((char*)self + 0x24))
    return 1;
  if (!((cSPUILayout_s0080_2a30*)((char*)self + 0x10))->Init())
    return 1;
  return 1;
}

// @ 0x00802fb0
void DbgOut::Forward(const char* a)
{
  Output(a, "Console");
}

// @ 0x00802fd0
void Dbg_s0080_2a30::OnShow(int a, int b)
{
  if (b == 1)
    this->Show(a);
}

// @ 0x00802ff0
void Dbg::OnToggle(int a)
{
  if (a == 1) {
    Show(!IsEnabled());
  }
}

// @ 0x00803140
void C_803140::Dtor()
{
  char* p = (char*)this;
  void** alloc = *(void***)(p + 0x48);
  *(void**)p = (void*)g_1417604;
  *(void**)(p + 4) = (void*)g_14175e8;
  *(void**)(p + 8) = (void*)g_14175d8;
  if (alloc) {
    void* bi = *alloc;
    if (bi && (*(uint32_t*)((char*)bi + 0x10) & 0x40000000))
      ((FixedBufferAlloc_803140*)alloc)->destroy_shared();
    *alloc = 0;
    operator delete[](alloc);
  }
  operator delete[](*(void**)(p + 0x4c));
  WStringVectorLayout* v = (WStringVectorLayout*)(p + 0x30);
  v->DestroyValues(v->mpBegin, v->mpEnd);
  if (v->mpBegin && *(int*)((char*)v->mpBegin - 4))
    operator delete[](v->mpBegin);
  if (*(void**)(p + 0x2c)) ((RCObj*)*(void**)(p + 0x2c))->Release();
  if (*(void**)(p + 0x28)) ((RCObj*)*(void**)(p + 0x28))->Release();
  ((LayoutHelper*)(p + 0x10))->DestroyLayout();
  *(void**)(p + 8) = (void*)g_13ec458;
  *(void**)(p + 4) = (void*)g_13eb938;
  *(void**)p = (void*)g_13eb938;
}

// ---- items of slice s00831810 begin (stand-in for the console object)
extern "C" char g_141a82c[];   // 0x0141a82c
extern "C" char g_141a830[];   // 0x0141a830
extern "C" char g_13ef094[];   // 0x013ef094
struct DebugConsole_s008320d0 {
  void* vptr0;       // +0x000
  void* vptr4;       // +0x004
  uint32_t r8;       // +0x008
  void* mpAlloc;     // +0x00c
  char pad10[0x200]; // +0x010..+0x210
  void* mpText;      // +0x210
  DebugConsole_s008320d0* Ctor();  // 0x008320d0
  bool SetTextProperty(struct PropOut_s00832010 *out, int kind, const struct StrVal_s00832010 *val);  // 0x00832010
  void Dtor();       // 0x00832160
};

// ---- items of slice s00831810 (text property) begin
extern "C" unsigned __cdecl wcslen(const wchar_t *);
#pragma intrinsic(wcslen)

struct PropOut_s00832010 { uint32_t pad0; uint32_t *mpSlot; };   // *mpSlot receives the text pointer
struct StrVal_s00832010 { uint32_t mInstance; uint32_t pad4; uint32_t mTable; };
struct SPString_s00832010 {                                       // SP::cString (retail size 0x14)
  uint32_t raw[5];
  SPString_s00832010(unsigned table, unsigned instance, const wchar_t *text);  // 0x006b5770
  ~SPString_s00832010();                                          // 0x006b5240
  const wchar_t *GetText();                                       // 0x006b55c0
};
struct FixedBufferAllocatorStub {
  void Free(void *p);                                             // 0x004bcab0
  void *Malloc(unsigned size, unsigned align);                    // 0x004bfc40
};

// @ 0x00832010
bool DebugConsole_s008320d0::SetTextProperty(PropOut_s00832010 *out, int kind, const StrVal_s00832010 *val)
{
  if (kind == 0x12) {
    SPString_s00832010 s(val->mTable, val->mInstance, 0);
    FixedBufferAllocatorStub *fba = (FixedBufferAllocatorStub *)((char *)this + 0xc);
    fba->Free(mpText);
    const wchar_t *t = s.GetText();
    unsigned len = wcslen(t);
    mpText = fba->Malloc(len * 2 + 2, 4);
    const wchar_t *src = s.GetText();
    wchar_t *dst = (wchar_t *)mpText;
    wchar_t c;
    do {
      c = *src;
      *dst = c;
      ++src;
      ++dst;
    } while (c != 0);
    *out->mpSlot = (uint32_t)mpText;
    return true;
  }
  return false;
}

// @ 0x008320d0
DebugConsole_s008320d0* DebugConsole_s008320d0::Ctor()
{
  DebugConsole_s008320d0* self = this;
  self->vptr4 = (void*)g_13ef094;
  self->r8 = 0;
  void* p = (char*)self + 0x10;
  self->vptr0 = (void*)g_141a830;
  self->vptr4 = (void*)g_141a82c;
  self->mpAlloc = p;
  if (p) {
    *(uint32_t*)p = 0x86421357;
    void* q = self->mpAlloc;
    *(uint32_t*)((char*)q + 4) = 0x1f0;
    q = self->mpAlloc;
    *(uint32_t*)((char*)q + 0x14) = 0;
    *(uint32_t*)((char*)q + 0x10) = 8;
    void* e = (char*)q + 0x10;
    void* r = self->mpAlloc;
    *(int*)((char*)e + 8) = *(int*)((char*)r + 4) - 8;
    *(void**)((char*)e + 0xc) = e;
    r = self->mpAlloc;
    *(int*)((char*)r + 8) = *(int*)((char*)r + 4) - 8;
    r = self->mpAlloc;
    *(void**)((char*)r + 0xc) = (char*)e + 8;
  } else {
    self->mpAlloc = 0;
  }
  self->mpText = 0;
  return self;
}

// ---- items of slice s00831810 (console destructor) begin
struct FixedBufInfo_s00832160 {
  uint32_t mSize;      // +0x00
  uint32_t mCapacity;  // +0x04
  uint32_t mOffset;    // +0x08
  uint32_t mLink;      // +0x0c
  uint32_t mSignature; // +0x10
};
struct cStreamBuffer {
  FixedBufInfo_s00832160 *mpInfo;  // +0x00
  void Free(void *p);              // 0x004bcab0
  void destroy_shared();           // 0x004bca10
};

// @ 0x00832160
void DebugConsole_s008320d0::Dtor()
{
  cStreamBuffer *alloc = reinterpret_cast<cStreamBuffer *>(&mpAlloc);
  vptr0 = (void*)g_141a830;
  vptr4 = (void*)g_141a82c;
  alloc->Free(mpText);
  if (alloc->mpInfo != 0 && (alloc->mpInfo->mSignature & 0x40000000) != 0)
    alloc->destroy_shared();
  alloc->mpInfo = 0;
  vptr4 = (void*)g_13ef094;
  vptr0 = (void*)g_13eb938;
}
