// src/game/Spui/SPUIDebugConsole.cpp -- migrated from slice(s) s00802a30, s008019f0 by tools/migrate/rewrite.py
// Object file: Spui/SPUIDebugConsole.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <new>
#include <intrin.h>

// ---- items of slice s00802a30 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  __cdecl EASTL_allocator_deallocate(void* p); // 0x00f47380
extern float g_164bee8;
extern "C" char g_1417604[], g_14175e8[], g_14175d8[], g_13ec458[], g_13eb938[];
#define VFN(p, off) (*(void***)(p))[((off) >> 2)]
void* __cdecl SP_WindowManager();
void SetComboAlpha(float v);  // 0x00969ae0
struct RCObj { virtual void r0(); virtual void Release(); };
class cSPUILayout_s0080_2a30 { public:
  void* FindWindowByID(uint32_t id, int recursive);  // 0x008105b0 (cSPUILayout::FindWindowByID)
  bool Init(const wchar_t* name, int a, bool b, unsigned int c);  // 0x00812160 (cSPUILayout::Init)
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
struct C_802b80 { char data[0x50]; void f(); };
struct DbgOut { void Output(const char* a, const char* b); void Forward(const char* a); };
struct FixedBufferAlloc_803140 { void destroy_shared(); };          // 0x004bca10
struct cSPUILayout_803140 { void dtor(); };                          // 0x00811fe0
struct WStrVec_803140 {
  void* mpBegin; void* mpEnd;
  void DoDestroyValues(void* b, void* e);                            // 0x0084aad0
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
struct FixedBufferAllocatorStub {
  void* mpBufferInfo;
  void* Malloc(uint32_t nSize, uint32_t nAlignment);   // 0x004bfc40
};
class cSPUIDebugConsole {
public:
  char mReserved[0x28];
  void* mpOutputWindow;                                // +0x28
  char mReserved2[0x1c];
  FixedBufferAllocatorStub mAllocator;                 // +0x48
  void Clear();                                        // 0x00802910
  void Output(const char* a, const char* b);           // 0x00802950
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
void cSPUIDebugConsole::Output(const char* a, const char* b)
{
  if (!mpOutputWindow)
    return;
  void* window = (char*)mpOutputWindow + 4;
  void* manager = ((void* (__thiscall*)(void*))VFN(window, 0x14))(window);
  if (!manager)
    return;
  DebugConsoleClearMessage message;
  message.mType = 0x10001;
  message.mArgs[0] = 1;
  const char* p = a;
  while (*p++) {}
  uint32_t lenA = (uint32_t)(p - a);
  message.mArgs[1] = lenA;
  const char* q = b;
  while (*q++) {}
  char* buf = (char*)mAllocator.Malloc((uint32_t)(q - b) + lenA, 4);
  char* d = buf;
  for (const char* s = a; (*d++ = *s++) != 0;) {}
  d = buf + lenA;
  for (const char* s = b; (*d++ = *s++) != 0;) {}
  message.mArgs[3] = (uint32_t)buf;
  void* target = mpOutputWindow ? (char*)mpOutputWindow + 4 : 0;
  ((void (__thiscall*)(void*, int, void*, DebugConsoleClearMessage*))VFN(manager, 0x18))(
      manager, 0, target, &message);
}

// @ 0x00802a30
void Dbg_s0080_2a30::Show(int show)
{
  char* p = (char*)this;
  void* w = ((cSPUILayout_s0080_2a30*)(p + 0x10))->FindWindowByID(0x14a4606, 1);
  if (!w)
    return;
  if (((void* (__thiscall*)(void*))VFN(w, 0x1c))(w) != (void*)0x14a4606)
    w = (void*)((void* (__thiscall*)(void*, void*, int))VFN(w, 0xf0))(w, (void*)0x14a4606, 1);
  if (!w)
    return;
  ((void (__thiscall*)(void*, int, int))VFN(w, 0x7c))(w, 1, show);
  void* w2 = ((cSPUILayout_s0080_2a30*)(p + 0x10))->FindWindowByID(0x14a4606, 1);
  if (!w2)
    w2 = 0;
  else if (((void* (__thiscall*)(void*))VFN(w2, 0x1c))(w2) != (void*)0x14a4608)
    w2 = (void*)((void* (__thiscall*)(void*, void*, int))VFN(w2, 0xf0))(w2, (void*)0x14a4608, 1);
  void* wm = SP_WindowManager();
  if (!wm || !w2)
    return;
  if (show) {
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
  void* w = ((cSPUILayout_s0080_2a30*)(p + 0x10))->FindWindowByID(0x14a4606, 1);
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

// @ 0x00802b80
void C_802b80::f()
{
  if (g_164bee8 == 1.0f)
    return;
  g_164bee8 = 1.0f;
  char* p = (char*)this;
  int* win0 = *(int**)(p + 0x2c);
  uint32_t col = ((uint32_t(__thiscall*)(void*))VFN(win0, 0xa4))(win0);
  uint32_t packed = (((((int)(g_164bee8 * 255.0f) & 0xff) << 8) | ((col >> 0x10) & 0xff)) << 8 |
                     ((col >> 8) & 0xff)) << 8 | (col & 0xff);
  ((void (__thiscall*)(void*, uint32_t))VFN(win0, 0xac))(win0, packed);
  ((void (__thiscall*)(void*, uint32_t))VFN(win0, 0x90))(win0, packed);
  void* w1 = (void*)((void* (__thiscall*)(void*))VFN(SP_WindowManager(), 4))(SP_WindowManager());
  ((void (__thiscall*)(void*, void*))VFN(w1, 0xf0))(w1, (void*)0x14a4606);
  void* w2 = (void*)((void* (__thiscall*)(void*))VFN(SP_WindowManager(), 4))(SP_WindowManager());
  void* arr[2];
  arr[1] = (void*)((void* (__thiscall*)(void*, int, int))VFN(w2, 0xf0))(w2, 0x1945b27, 1);
  for (int i = 0; i < 2; i++) {
    void* q = arr[i];
    if (q && ((void* (__thiscall*)(void*))VFN(q, 0x10))(q)) {
      if (g_164bee8 <= 0.5f)
        ((void (__thiscall*)(void*))VFN(q, 0xec))(q);
      else
        ((void (__thiscall*)(void*))VFN(q, 0xe8))(q);
    }
  }
  SetComboAlpha(g_164bee8);
}

struct C_802890 {
  void* f(void* id);                                        // 0x00802890
};
struct ConsoleWindow {
  ConsoleWindow(bool a);                                    // 0x0096b0b0
  char data[0x870];
};
void* __cdecl GetAllocCaller();                             // 0x009512c0
void* __cdecl AllocAligned(int size, int align, const char* name, void* caller);  // 0x009512d0
extern int g_1440aec;                                       // 0x01440aec
extern const float g_13f0e84;                               // 0x013f0e84
extern const float g_13fdcf4;                               // 0x013fdcf4
extern const float g_13fdcf8;                               // 0x013fdcf8
struct UIRect4 {
  float a, b, c, d;
};
#define OUT4 ((char*)mpOutputWindow + 4)
static __forceinline void AssignRef(void** slot, void* obj)
{
  void* old = *slot;
  if (obj != old) {
    if (obj)
      ((void (__thiscall*)(void*))VFN(obj, 0x0))(obj);
    *slot = obj;
    if (old)
      ((void (__thiscall*)(void*))VFN(old, 0x4))(old);
  }
}
static __forceinline void* FindAs(cSPUILayout_s0080_2a30* layout, uint32_t id)
{
  void* w = layout->FindWindowByID(0x14a4606, 1);
  if (!w)
    return 0;
  if (((void* (__thiscall*)(void*))VFN(w, 0x1c))(w) == (void*)id)
    return w;
  return ((void* (__thiscall*)(void*, void*, int))VFN(w, 0xf0))(w, (void*)id, 1);
}
// @ 0x00802cd0
bool cSPUIDebugConsole::Init()
{
  if (mpOutputWindow == 0) {
    cSPUILayout_s0080_2a30* layout = (cSPUILayout_s0080_2a30*)((char*)this + 0x10);
    if (layout->Init(L"DebugConsole", 0x40464100, true, 0x5b598f6)) {
      AssignRef(&mpFrameWindow, ((C_802890*)this)->f((void*)0x14a4607));
      void* sys = (char*)this + 4;
      ((void (__thiscall*)(void*, void*))VFN(mpFrameWindow, 0x104))(mpFrameWindow, sys);
      void* mem = AllocAligned(0x870, 4, "UI/DebugConsole", GetAllocCaller());
      ConsoleWindow* console = mem ? new (mem) ConsoleWindow(true) : 0;
      AssignRef(&mpOutputWindow, console);
      void* inner = mpOutputWindow ? (char*)mpOutputWindow + 4 : 0;
      ((void (__thiscall*)(void*, void*))VFN(mpFrameWindow, 0xd8))(mpFrameWindow, inner);
      const float* ra = ((const float* (__thiscall*)(void*))VFN(mpFrameWindow, 0x38))(mpFrameWindow);
      float height = ra[3] - ra[1];
      const float* rb = ((const float* (__thiscall*)(void*))VFN(mpFrameWindow, 0x38))(mpFrameWindow);
      UIRect4 rect;
      rect.c = rb[2] - rb[0];
      rect.a = 0.0f;
      rect.b = 0.0f;
      rect.d = height;
      ((void (__thiscall*)(void*, UIRect4*))VFN(OUT4, 0x60))(OUT4, &rect);
      ((void (__thiscall*)(void*, void*))VFN(OUT4, 0x104))(OUT4, sys);
      int* it;
      int* end;
      ((void (__thiscall*)(void*, int**))VFN(OUT4, 0xcc))(OUT4, &it);
      while (it != *((int** (__thiscall*)(void*, int**))VFN(OUT4, 0xd0))(OUT4, &end)) {
        char* node = (char*)g_1440aec + (int)it;
        if (((void* (__thiscall*)(void*, unsigned int))VFN(node, 0xc))(node, 0x2ef0c885) != 0) {
          ((void (__thiscall*)(void*, unsigned int))VFN(node, 0x50))(node, 0x14a460a);
          ((void (__thiscall*)(void*, void*))VFN(node, 0x104))(node, sys);
          break;
        }
        it = (int*)*it;
      }
      void* w = FindAs(layout, 0x14a4606);
      rect.a = 0.0f;
      rect.b = g_13f0e84;
      rect.c = g_13fdcf4;
      rect.d = g_13fdcf8;
      ((void (__thiscall*)(void*, UIRect4*))VFN(w, 0x60))(w, &rect);
      ((void (__thiscall*)(void*, void*))VFN(w, 0x104))(w, sys);
      void* w2 = FindAs(layout, 0x14a4608);
      ((void (__thiscall*)(void*, void*))VFN(w2, 0x104))(w2, sys);
      ((C_802b80*)this)->f();
    }
  }
  return true;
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
    EASTL_allocator_deallocate(alloc);
  }
  EASTL_allocator_deallocate(*(void**)(p + 0x4c));
  WStrVec_803140* v = (WStrVec_803140*)(p + 0x30);
  v->DoDestroyValues(v->mpBegin, v->mpEnd);
  if (v->mpBegin && *(int*)((char*)v->mpBegin - 4))
    EASTL_allocator_deallocate(v->mpBegin);
  if (*(void**)(p + 0x2c)) ((RCObj*)*(void**)(p + 0x2c))->Release();
  if (*(void**)(p + 0x28)) ((RCObj*)*(void**)(p + 0x28))->Release();
  ((cSPUILayout_803140*)(p + 0x10))->dtor();
  *(void**)(p + 8) = (void*)g_13ec458;
  *(void**)(p + 4) = (void*)g_13eb938;
  *(void**)p = (void*)g_13eb938;
}
