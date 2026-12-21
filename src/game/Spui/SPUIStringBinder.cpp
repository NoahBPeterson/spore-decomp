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
int  __cdecl f_932580(void* p, int a, int b, int c);
void __cdecl File_Remove(const wchar_t*);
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
struct CheatCtx { char pad[0x12]; uint8_t f11; };
struct Cmd {
  char data[0x40];
  void Handle(int cmd, void* ctx);
};
// ---- items of slice s00802a30 end

// @ 0x00802870
uint8_t C_801d80::f(void* param_2, int param_3, int param_4)
{
  uint8_t result = 0;
  if (param_4 == 0x2393756) {
    char pathbuf[520];
    f_932580(pathbuf, 0, 0, 0);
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
      File_Remove((wchar_t*)pathbuf);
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
struct DragDropCaptureWin { int OnEvent(int a, int b); }; // 0x008042f0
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
void Cmd::Handle(int cmd, void* ctx)
{
  char* p = (char*)this;
  CheatCtx* c = (CheatCtx*)ctx;
  uint32_t key = (uint32_t)cmd + 0xf841dbbc;
  if (key > 3)
    return;
  switch (key) {
    case 0:
      if (c->f11)
        return;
      c->f11 = 1;
      break;
    case 1:
      break;
    case 2:
      if (c->f11)
        c->f11 = 0;
      break;
    case 3:
      break;
  }
  (void)p;
}

// ---- items of slice s00803b70 begin (lifted vtable/binding helpers) ----
struct il2c_vc0 { virtual int s0(); };
struct il2c_vc1 { virtual void s0(); virtual int s1(); };
template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
// ---- items of slice s00803b70 end

// @ 0x00803b70
extern "C" int __fastcall FUN_00803b70(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    int t1009;
    int t1012;
    int t1017;
    int t1020;
    int t1021;
    unsigned char t1022;
    unsigned char t1023;
    int t1025;
    t1002 = (int)((int)(a4));
    t1003 = (int)(*(int*)((char*)(t1002)));
    t1006 = (int)((int)(self));
    *(int*)((char*)(hs_bind(t1006))) = (int)(t1003);
    t1007 = (int)(*(int*)((char*)(t1006) + 4));
    t1009 = (int)(*(int*)((char*)(t1002) + 4));
    if (t1009 != t1007) {
        if (t1009 != (int)0) {
            t1012 = (int)(t1009);
            t1003 = (int)((il2c_vc0*)(t1012))->s0();
        }
        *(int*)((char*)(t1006) + 4) = (int)(t1009);
        if (t1007 != (int)0) {
            t1017 = (int)(t1007);
            t1003 = (int)((il2c_vc1*)(t1017))->s1();
        }
    }
    t1020 = (int)(*(int*)((char*)(t1002) + 8));
    *(int*)((char*)(t1006) + 8) = (int)(t1020);
    t1021 = (int)(*(int*)((char*)(t1002) + 12));
    *(int*)((char*)(t1006) + 12) = (int)(t1021);
    t1022 = (unsigned char)(*(unsigned char*)((char*)(t1002) + 16));
    *(unsigned char*)((char*)(t1006) + 16) = (unsigned char)(t1022);
    t1023 = (unsigned char)(*(unsigned char*)((char*)(t1002) + 17));
    *(unsigned char*)((char*)(t1006) + 17) = (unsigned char)(t1023);
    t1025 = (int)(t1006);
    return (int)(t1025);
}
