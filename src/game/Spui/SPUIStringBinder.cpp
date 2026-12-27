// src/game/Spui/SPUIStringBinder.cpp -- migrated from slice(s) s00802a30, s008019f0 by tools/migrate/rewrite.py
// Object file: Spui/SPUIStringBinder.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/IO/FileStream.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <new>
#include <intrin.h>
#include "cSPUILayout.h"
#include "EA/AutoRefCount.h"
#include "EA/COM/IRefCount.h"
#include "EA/Messaging/Server.h"
#include <stdlib.h>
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
  __forceinline bool operator==(const DragCallback& other) const { return fn == other.fn && ctx == other.ctx; }
  __forceinline bool operator!=(const DragCallback& other) const { return !(*this == other); }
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
  __declspec(noinline) bool Setup();   // 0x00803b40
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
  virtual void AddRef();
  virtual void Release();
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
// the window message a capture window receives
struct DragMessage {
  uint32_t pad00[2];
  uint32_t type;        // +0x08
  float x;              // +0x0c
  union { float y; int key; };   // +0x10
  int id;               // +0x14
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
  bool OnEvent(void* window, const DragMessage* message);   // 0x008042f0
  void Dispose(bool accepted);                              // 0x00803bd0
  bool Sub8040e0(const DragCallback& callback, void* object);   // 0x008040e0
  void Sub8038d0(int event);                                // 0x008038d0
  void UpdateTarget();         // 0x00803e60
  void* ScalarDeletingDtor(char flags);                     // 0x008044a0
  bool Sub8045a0(void* object, void* data);                 // 0x008045a0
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
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_014175ac[];
extern "C" unsigned char g_014175d8[];
extern "C" unsigned char g_014175e8[];
extern "C" unsigned char g_01417604[];
extern "C" unsigned char g_014426a0[];
#pragma pack(push, 1)
struct il2c_bc0_s00803020 { virtual void f();  __forceinline il2c_bc0_s00803020() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1_s00803020 { virtual void f(); int m0; __forceinline il2c_bc1_s00803020(int q0) { m0 = q0; } };
#pragma pack(pop)
// @ 0x00803020
C_803020* C_803020::Ctor()
{
    int t1002 = (int)this;
    ((il2c_bc0_s00803020*)((char*)t1002 + 4))->il2c_bc0_s00803020::il2c_bc0_s00803020();
    int t1004 = 0;
    ((il2c_bc1_s00803020*)((char*)t1002 + 8))->il2c_bc1_s00803020::il2c_bc1_s00803020(t1004);
    int t1005 = (int)(t1002 + 16); int& ax1 = t1005;
    *(int*)t1002 = (int)g_01417604;
    *(int*)((char*)t1002 + 4) = (int)g_014175e8;
    *(int*)((char*)t1002 + 8) = (int)g_014175d8;
    ((cSPUILayout*)ax1)->cSPUILayout::cSPUILayout();
    char* op1 = (char*)t1002 + 40;
    *(int*)op1 = t1004;
    *(int*)(op1 + 4) = t1004;
    char* il2c_mp1 = (char*)t1002 + 48;
    *(int*)il2c_mp1 = t1004;
    *(int*)(il2c_mp1 + 4) = t1004;
    *(int*)(il2c_mp1 + 8) = t1004;
    *(int*)((char*)t1002 + 68) = t1004;
    int t1009 = (int)operator new[](64000, (char const *)g_014175ac, (int)t1004, (unsigned int)t1004, (char const *)t1004, (int)t1004);
    *(int*)((char*)t1002 + 76) = t1009;
    int t1012 = (int)operator new[](4, (char const *)g_014175ac, (int)t1004, (unsigned int)t1004, (char const *)t1004, (int)t1004);
    if (t1012 != t1004) {
        int t1015 = *(int*)((char*)t1002 + 76);
        *(int*)t1012 = t1015;
        if (t1015 != t1004) {
            *(int*)t1015 = (int)((-2042490025));
            *(int*)((char*)*(int*)t1012 + 4) = 63984;
            int t1017 = *(int*)t1012;
            *(int*)((char*)t1017 + 20) = t1004;
            *(int*)((char*)t1017 + 16) = 8;
            int t1020 = t1017 + 16;
            int t1021 = t1020 + 8;
            *(int*)t1021 = (*(int*)((char*)*(int*)t1012 + 4) - 8);
            char* op2 = (char*)t1021 + 4;
            *(int*)op2 = t1020;
            int t1023 = *(int*)t1012;
            *(int*)((char*)t1023 + 8) = (*(int*)((char*)t1023 + 4) - 8);
            *(int*)((char*)*(int*)t1012 + 12) = t1021;
            *(int*)((char*)t1002 + 72) = t1012;
            return (C_803020*)t1002;
        }
        *(int*)t1012 = t1004;
        *(int*)((char*)t1002 + 72) = t1012;
        return (C_803020*)t1002;
    }
    *(int*)((char*)t1002 + 72) = t1004;
    return (C_803020*)t1002;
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
bool __cdecl FUN_00803710(int window, int message, DragDropCaptureWin* self)
{
    return self->OnEvent((void*)window, (const DragMessage*)message);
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
  e.z0 = 0;
  e.cursor = 0;
  e.p = p;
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

struct ParentWindow_s00803bd0;
struct UIManager_s00803bd0 {
  virtual void v00();
  virtual ParentWindow_s00803bd0* GetMouseWindow(); // +0x04
  virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
  virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
  virtual void SetMouseWindow(int which, void* window);   // +0x4c
  virtual void v50();
  virtual void* GetFocus(int which);                // +0x54
  virtual void SetFocus(int which, void* window);   // +0x58
  virtual void ReleaseFocus(int which, void* window);   // +0x5c
};
struct ParentWindow_s00803bd0 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual ParentWindow_s00803bd0* GetParent();      // +0x10
  virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
  virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
  virtual void v4c();
  virtual void SetControlID(uint32_t id);           // +0x50
  virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64();
  virtual void v68();
  virtual void SetArea(const float* area);          // +0x6c
  virtual void v70(); virtual void v74(); virtual void v78();
  virtual void SetFlag(int flag, int value);        // +0x7c
  virtual void v80();
  virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
  virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8();
  virtual void vbc(); virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4();
  virtual void AddChild(void* window);              // +0xd8
  virtual void vdc();
  virtual void RemoveChild(void* window);           // +0xe0
  virtual void ve4();
  virtual void BringToFront(void* window);          // +0xe8
};
struct UIWindowInterface;
namespace EA { namespace Messaging { Server* GetServer(); } }   // 0x00883860
extern "C" void RemoveWindowCallback(UIWindowInterface* window, int callback) throw(...);     // 0x00807590
void UpdateMouseFocus(int force);                                   // 0x00804f50

// a counted reference held while the callback runs
template <class T> struct Ref_s00803bd0 {
  T* mp;
  Ref_s00803bd0(T* p) : mp(p) { if (mp) mp->AddRef(); }
  ~Ref_s00803bd0() { if (mp) mp->Release(); }
  __forceinline void Reset() { T* const old = mp; if (old) { mp = 0; old->Release(); } }
};
struct DragCallbackHolder_s00803bd0 {
  void* mpField0;
  Ref_s00803bd0<EA::COM::IRefCount> mRef;
  DragCallbackFn mFunction;
  void* mContext;
  bool mFlag10;
  bool mActive;
  __forceinline DragCallbackHolder_s00803bd0(const DragCallback& other)
      : mpField0(other.mpField0), mRef((EA::COM::IRefCount*)other.mpRef), mFunction(other.fn), mContext(other.ctx), mFlag10(other.b10), mActive(other.active) {}
};

// @ 0x008038d0
void DragDropCaptureWin::Sub8038d0(int event)
{
  if (!(a != b)) {
    Transition(event, &a);
    if (event == 0x7be2447)
      Transition(0x7be2446, &a);
  } else if (event == 0x7be2447) {
    Transition(event, &b);
    Transition(0x7be2446, &b);
    Transition(0x7be2446, &a);
  } else if (b.b10) {
    switch (event) {
      case 0x7be2444:
        Transition(event, &b);
        Transition(0x7be2446, &a);
        break;
      case 0x7be2445:
        Transition(event, &b);
        Transition(0x7be2446, &a);
        break;
      case 0x7be2446:
        Transition(event, &b);
        Transition(0x7be2444, &a);
        break;
    }
  } else {
    switch (event) {
      case 0x7be2444:
      case 0x7be2446:
        Transition(event, &a);
        Transition(event, &b);
        break;
      case 0x7be2445:
        Transition(event, &a);
        break;
    }
  }
}

// @ 0x00803b40
bool DragCallback::Setup()
{
  return Resolve();
}

// @ 0x00803bd0
void DragDropCaptureWin::Dispose(bool accepted)
{
  if (a.fn) {
    if (accepted)
      Sub8038d0(0x7be2447);
    Transition(0x7be2446, &b);
    Transition(0x7be2446, &a);
  }

  if (win) {
    Ref_s00803bd0<CursorWindow> window(win);
    ((Ref_s00803bd0<CursorWindow>&)win).Reset();
    RemoveWindowCallback((UIWindowInterface*)window.mp, (int)&FUN_00803710);
    UIManager_s00803bd0* const manager = (UIManager_s00803bd0*)GetManager_00957f30();
    if (manager) {
      manager->ReleaseFocus(1, window.mp);
      manager->ReleaseFocus(0, window.mp);
      ParentWindow_s00803bd0* const child = (ParentWindow_s00803bd0*)window.mp;
      if (child->GetParent())
        child->GetParent()->RemoveChild(window.mp);
      UpdateMouseFocus(1);
      manager->SetMouseWindow(0, manager->GetMouseWindow());
    }
  }

  if (a.fn) {
    Ref_s00803bd0<EA::COM::IRefCount> object((EA::COM::IRefCount*)p);
    DragCallbackHolder_s00803bd0 callback(a);
    DragEvent e;
    e.type = 0x7be2441;
    e.x = 0.0f;
    e.y = 0.0f;
    e.id = 0;
    e.z0 = 0;
    e.cursor = 0;
    e.p = object.mp;
    e.cb = &a;
    ((Ref_s00803bd0<EA::COM::IRefCount>&)p).Reset();
    a = DragCallback();
    b = DragCallback();
    callback.mFunction(callback.mContext, &e);
    EA::Messaging::GetServer()->MessageSend(e.type, &e, 0);
  }
}

extern "C" void HelpWFun(void* x, void* y) throw(...);   // 0x00804ed0 the cursor position

// @ 0x008042f0
bool DragDropCaptureWin::OnEvent(void* window, const DragMessage* message)
{
  bool handled = true;
  bool moved = false;
  bool done = false;
  bool accepted = false;
  switch (message->type) {
    case 6:
    case 8:
      moved = true;
      x = message->x;
      y = message->y;
      id = message->id;
      break;
    case 7:
      done = true;
      accepted = true;
      x = message->x;
      y = message->y;
      id = message->id;
      break;
    case 1:
      if (message->key == 0x1b) {
        HelpWFun(&x, &y);
        id = message->id;
        done = true;
        accepted = false;
      }
      break;
    case 28:
      done = true;
      accepted = false;
      break;
    case 2:
    case 5:
    case 9:
    case 10:
    case 27:
      break;
    default:
      handled = false;
      break;
  }

  if (moved || done) {
  UpdateTarget();
  if (done) {
    Dispose(accepted);
  } else if (moved) {
    if (a != b && b.b10) {
      Transition(0x7be2445, &b);
      Transition(0x7be2446, &a);
    } else {
      Transition(0x7be2445, &a);
    }
  }
  }
  return handled;
}

// the object 0x007f3160 constructs; its window interface is at +4
struct DragCaptureWindow {
  void* vptr0;
  CursorWindow mWindow;
  DragCaptureWindow* Construct();                   // 0x007f3160
};
namespace EA { namespace UTFWinControls { class IWinText; } }
// every AutoRefCount<T>::operator=(T*) is the same code; retail keeps one copy
template <> EA::AutoRefCount<EA::UTFWinControls::IWinText>&
EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText* pObject);   // 0x00b5f950
typedef EA::AutoRefCount<EA::UTFWinControls::IWinText> CountedSlot_s008040e0;
namespace EA { namespace Allocator { struct ICoreAllocator; } }
namespace EA { namespace UTFWin { extern "C" void* GetDefaultAllocator_009512c0() throw(...); } }   // 0x009512c0
void* AllocAligned(uint32_t size, uint32_t align, const char* name, EA::Allocator::ICoreAllocator* allocator);   // 0x009512d0
void AddWindowCallback(UIWindowInterface* window, void* function, int context, void* a, void* b);   // 0x008085d0

// @ 0x008040e0
bool DragDropCaptureWin::Sub8040e0(const DragCallback& callback, void* object)
{
  if (a.fn)
    return false;
  UIManager_s00803bd0* const manager = (UIManager_s00803bd0*)GetManager_00957f30();
  if (manager->GetFocus(1) || manager->GetFocus(0))
    return false;

  DragCallback& current = a;
  current = callback;
  if (!current.Setup())
    return false;
  (CountedSlot_s008040e0&)p = (EA::UTFWinControls::IWinText*)object;

  DragEvent e;
  e.type = 0x7be2440;
  e.x = 0.0f;
  e.y = 0.0f;
  e.id = 0;
  e.z0 = 0;
  e.cursor = 0;
  e.p = p;
  e.cb = &current;
  a.b10 = true;
  current.fn(current.ctx, &e);
  EA::Messaging::GetServer()->MessageSend(e.type, &e, 0);

  DragCaptureWindow* const memory = (DragCaptureWindow*)AllocAligned(0x20c, 4, "DragDropCaptureWin",
      (EA::Allocator::ICoreAllocator*)EA::UTFWin::GetDefaultAllocator_009512c0());
  DragCaptureWindow* const constructed = memory ? memory->Construct() : 0;
  CursorWindow* const created = constructed ? &constructed->mWindow : 0;
  CountedSlot_s008040e0& windowSlot = (CountedSlot_s008040e0&)win;
  windowSlot = (EA::UTFWinControls::IWinText*)created;
  ParentWindow_s00803bd0*& window = (ParentWindow_s00803bd0*&)win;

  float area[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
  window->SetArea(area);
  window->SetControlID(0x7bf9347);
  manager->GetMouseWindow()->AddChild(window);
  AddWindowCallback((UIWindowInterface*)window, (void*)&FUN_00803710, 0x41, 0, this);
  window->SetFlag(0x40, 1);
  window->GetParent()->BringToFront(window);
  manager->SetMouseWindow(0, manager->GetMouseWindow());
  manager->SetFocus(1, window);
  manager->SetFocus(0, window);
  id = 0;
  HelpWFun(&x, &y);
  b = a;
  Sub8038d0(0x7be2444);
  return false;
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

extern "C" char g_1417694[];          // 0x01417694 DragDropCaptureWin vftable
extern char g_164c078[];              // 0x0164c078 the capture window singleton
int g_164c0b8;                        // 0x0164c0b8 its initialised flag
void f_013c0510();                    // 0x013c0510 its static destructor

// @ 0x008044a0
void* DragDropCaptureWin::ScalarDeletingDtor(char flags)
{
  vtable = (void**)g_1417694;
  Dispose(false);
  if (p)
    ((DragRefCounted*)p)->Release();
  if (win)
    win->Release();
  if (b.mpRef)
    b.mpRef->Release();
  if (a.mpRef)
    a.mpRef->Release();
  if (flags & 1)
    operator delete[](this);
  return this;
}

// @ 0x00804500
DragDropCaptureWin* GetDragDropCaptureWin()
{
  DragDropCaptureWin* const instance = (DragDropCaptureWin*)g_164c078;
  if (!(g_164c0b8 & 1)) {
    g_164c0b8 |= 1;
    instance->vtable = (void**)g_1417694;
    instance->a.mpField0 = 0;
    instance->a.mpRef = 0;
    instance->a.fn = 0;
    instance->a.ctx = 0;
    instance->a.b10 = true;
    instance->a.active = false;
    instance->b.mpField0 = 0;
    instance->b.mpRef = 0;
    instance->b.fn = 0;
    instance->b.ctx = 0;
    instance->b.b10 = true;
    instance->b.active = false;
    instance->x = 0.0f;
    instance->y = 0.0f;
    instance->id = 0;
    instance->win = 0;
    instance->p = 0;
    atexit(&f_013c0510);
  }
  return instance;
}

// @ 0x008045a0
bool DragDropCaptureWin::Sub8045a0(void* object, void* data)
{
  DragCallback callback;
  if (object) {
    ((DragRefCounted*)object)->AddRef();
    callback.mpRef = (DragRefCounted*)object;
  }
  return Sub8040e0(callback, data);
}
