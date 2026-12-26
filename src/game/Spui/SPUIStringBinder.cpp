// src/game/Spui/SPUIStringBinder.cpp -- migrated from slice(s) s00802a30, s008019f0 by tools/migrate/rewrite.py
// Object file: Spui/SPUIStringBinder.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/IO/FileStream.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <new>
#include <intrin.h>
#include "cSPUILayout.h"
void operator delete[](void*);  // 0x00f47380
struct CursorResource;
bool __stdcall LoadCursorFromFile(wchar_t const*, CursorResource*);  // 0x008026b0

// ---- items of slice s008019f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct C_802870 { unsigned f(unsigned arg); };
unsigned C_802870::f(unsigned arg) {
  if (arg != 0x2f009dd0)
    return 0;
  return ((char*)this - 4) ? (unsigned)(unsigned)this : 0u;
}
bool CreateTempFileW(wchar_t* path, const wchar_t* dir, const wchar_t* prefix, const wchar_t* suffix);  // 0x00932580
namespace EA { namespace IO { namespace File { bool Remove(const wchar_t* path); }}}
int  __cdecl f_686430(void*, void*);
struct C_801d80 { uint8_t f(void* param_2, int param_3, int param_4); };
// ---- items of slice s008019f0 end

// ---- items of slice s00802a30 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char sb_a[], sb_b[], sb_c[];
#define VFN(p, off) (*(void***)(p))[((off) >> 2)]
extern "C" void* __cdecl GetManager_00957f30() throw(...);
struct C_803020 {
  char data[0x50];
  C_803020* Ctor();
};
struct DragEvent;
typedef void (*DragCallbackFn)(void*, DragEvent*);
struct DragRefCounted {
  virtual int AddRef();
  virtual int Release();
};
void __cdecl f_803730(void* a, void* b);
void __cdecl f_803750(void* a, void* b);
struct DragCallback {
  DragCallback() : mpField0(0), mpRef(0), fn(0), ctx(0), b10(true), active(false) {}
  ~DragCallback() { if (mpRef) mpRef->Release(); }
  static __forceinline void AssignRef(DragRefCounted*& ref, DragRefCounted* pNew) {
    DragRefCounted* const pOld = ref;
    if (pNew != pOld) {
      if (pNew)
        pNew->AddRef();
      ref = pNew;
      if (pOld)
        pOld->Release();
    }
  }
  DragCallback& operator=(const DragCallback& other);   // 0x00803b70
  bool operator==(const DragCallback& other) const { return fn == other.fn && ctx == other.ctx; }
  bool operator!=(const DragCallback& other) const { return !(*this == other); }
  // Resolves the function to call from the object the callback was given; false if there is none.
  __forceinline bool Resolve() {
    if (fn)
      return true;
    if (mpRef) {
      ctx = mpRef;
      fn = (DragCallbackFn)f_803750;
      return true;
    }
    if (mpField0) {
      ctx = mpField0;
      fn = (DragCallbackFn)f_803730;
      return true;
    }
    return false;
  }
  void* mpField0;       // +0x00
  DragRefCounted* mpRef; // +0x04
  DragCallbackFn fn;    // +0x08
  void* ctx;            // +0x0c
  bool b10;             // +0x10
  bool active;          // +0x11
};
struct DragEvent {
  uint32_t type;        // +0x00
  float x;              // +0x04
  float y;              // +0x08
  int id;               // +0x0c
  DragCallback* cb;     // +0x10
  union {
    uint32_t z0;        // +0x14
    DragCallback* pTarget; // the drop target a 0x7be2442 message fills in
  };
  uint32_t cursor;      // +0x18
  void* p;              // +0x1c
};
struct CursorWindow {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual uint32_t GetCursor();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void SetCursor(uint32_t cursor);
  virtual void SetFlag(uint32_t flag, bool value);
};
struct DragDropCaptureWin {
  void** vtable;        // +0x00
  DragCallback a;       // +0x04
  DragCallback b;       // +0x18
  float x;              // +0x2c
  float y;              // +0x30
  int id;               // +0x34
  CursorWindow* win;    // +0x38
  void* p;              // +0x3c
  void Transition(int ev, DragCallback* cb);
  void UpdateTarget();         // 0x00803e60
  __forceinline void Leave(DragCallback* cb) {
    DragEvent e;
    e.type = 0x7be2446;
    e.z0 = 0;
    e.cursor = 0;
    e.p = p;
    e.cb = &a;
    e.x = x;
    e.y = y;
    e.id = id;
    if (cb->active) {
      cb->fn(cb->ctx, &e);
      cb->active = false;
    }
  }
  int OnEvent(int a, int b);   // 0x008042f0
};
// ---- items of slice s00802a30 end

// @ 0x00802870
uint8_t C_801d80::f(void* param_2, int param_3, int param_4)
{
  uint8_t result = 0;
  if (param_4 == 0x2393756) {
    char pathbuf[520];
    CreateTempFileW((wchar_t*)pathbuf, 0, 0, 0);
    EA::IO::FileStream fs((const wchar_t*)pathbuf);
    if (fs.Open(2, 6, 1, 0)) {
      void* a = ((void* (__thiscall*)(void*))((*(void***)this)[0x18 / 4]))(this);
      int n = ((int(__thiscall*)(void*))((*(void***)a)[0x1c / 4]))(a);
      char buf[5];
      f_686430((void*)n, buf);
      ((void(__thiscall*)(void*, int, int))((*(void***)a)[0x30 / 4]))(a, n, n);
      fs.Write((void*)n, n);
      fs.Close();
      result = (uint8_t)LoadCursorFromFile((wchar_t*)pathbuf, (CursorResource*)param_2);
      EA::IO::File::Remove((wchar_t*)pathbuf);
      if (n && *(int*)(n - 4))
        operator delete[]((void*)n);
    }
  }
  return result;
}

// @ 0x00803020
C_803020* C_803020::Ctor()
{
  char* p = (char*)this;
  *(void**)(p + 4) = (void*)sb_a;
  *(void**)(p + 8) = (void*)sb_b;
  *(void**)(p + 0xc) = 0;
  (void)sb_c;
  return this;
}

// @ 0x00803220
int cSPUIDebugConsole_DoMessage(void* self, void* msg, void* data)
{
  (void)self; (void)msg; (void)data;
  return 0;
}

// ---- items of slice s00803710 begin
// ---- items of slice s00803710 end

// @ 0x00803710
int __cdecl FUN_00803710(int a, int b, DragDropCaptureWin* self)
{
    return self->OnEvent(a, b);
}

// @ 0x00803730
void __cdecl f_803730(void* a, void* b)
{
  ((void (__thiscall*)(void*, void*, void*))VFN(a, 4))(a, *(void**)b, b);
}

// @ 0x00803750
void __cdecl f_803750(void* a, void* b)
{
  uint32_t buf[7];
  *(void**)((char*)buf + 8) = *(void**)b;
  *(void**)((char*)buf + 0x18) = b;
  void* mgr = GetManager_00957f30();
  ((void (__thiscall*)(void*, int, void*, void*, int))VFN(mgr, 0x10))(mgr, 0, a, buf, 0);
}

// @ 0x00803790
void DragDropCaptureWin::Transition(int ev, DragCallback* cb)
{
  DragEvent e;
  e.type = ev;
  e.p = p;
  e.z0 = 0;
  e.cursor = 0;
  e.cb = &a;
  e.x = x;
  e.y = y;
  e.id = id;
  switch (ev) {
    case 0x7be2445:
      if (!cb->active) {
        Transition(0x7be2444, cb);
        if (!cb->active)
          return;
      }
      cb->fn(cb->ctx, &e);
      if (e.cursor != win->GetCursor())
        win->SetCursor(e.cursor);
      return;
    case 0x7be2444:
      if (cb->active)
        return;
      cb->fn(cb->ctx, &e);
      cb->active = true;
      if (e.cursor != win->GetCursor())
        win->SetCursor(e.cursor);
      return;
    case 0x7be2446:
      if (cb->active) {
        cb->fn(cb->ctx, &e);
        cb->active = false;
      }
      return;
    case 0x7be2447:
      if (cb->active)
        cb->fn(cb->ctx, &e);
      return;
  }
}

// @ 0x00803b70
DragCallback& DragCallback::operator=(const DragCallback& other)
{
  mpField0 = other.mpField0;
  AssignRef(mpRef, other.mpRef);
  fn = other.fn;
  ctx = other.ctx;
  b10 = other.b10;
  active = other.active;
  return *this;
}

namespace EA { namespace Messaging {
class Server;
Server* GetServer();   // 0x00883860
}}

// @ 0x00803e60
void DragDropCaptureWin::UpdateTarget()
{
  DragCallback target;
  DragEvent e;
  e.type = 0x7be2442;
  e.z0 = 0;
  e.cursor = 0;
  e.p = p;
  e.cb = &a;
  e.x = x;
  e.id = id;
  e.y = y;
  e.pTarget = &target;
  void* const mgr = GetManager_00957f30();
  if (mgr) {
    win->SetFlag(0x10, true);
    void* const hit = ((void* (__thiscall*)(void*, float*))VFN(mgr, 0x44))(mgr, &x);
    win->SetFlag(0x10, false);
    if (hit)
      f_803750(hit, &e);
  }
  if (!target.Resolve()) {
    void* const server = EA::Messaging::GetServer();
    ((void (__thiscall*)(void*, uint32_t, void*, int))VFN(server, 0x14))(server, 0x7be2442, &e, 0);
  }
  if (!target.Resolve())
    target = a;
  if (b != target) {
    if (b != a)
      Leave(&b);
    b = target;
    if (a == b) {
      Transition(0x7be2444, &a);
    } else if (b.b10) {
      Transition(0x7be2444, &b);
      Leave(&a);
    } else {
      Transition(0x7be2444, &a);
      Transition(0x7be2444, &b);
    }
  }
}
