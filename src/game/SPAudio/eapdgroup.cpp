// src/game/SPAudio/eapdgroup.cpp -- migrated from slice(s) s00a52080 by tools/migrate/rewrite.py
// Object file: SPAudio/eapdgroup.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Audio/Eapd/EapdClass.h"
#include "EA/Audio/Eapd/SymbolManager.h"

// unnamed retail callees and globals (address in the comment)
extern void* gVtblA52b40;                           // 0x1403934
#include <math.h>
#include <intrin.h>

// ---- items of slice s00a52080 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int   g_outletCount_167545c;          // 0x167545c
void* spGroupsizeClass = 0;      // 0x167551c
struct t_symbol { const char* s_name; int s_thing; };   // 8 bytes
namespace EA {
namespace Audio {
namespace Eapd {
class _outlet;
struct t_object;
struct t_outlet;
extern "C" void* __cdecl pd_new(void* cls) throw(...);                                   // 0xa49390
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* __cdecl outlet_new(void* obj, ::t_symbol* s, int a);         // 0xa49d30
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
t_outlet* outlet_new(t_object* obj, t_symbol s);                    // 0xa49d30
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void  __cdecl outlet_float(_outlet* out, float f);                    // 0xa49570
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" bool __cdecl FUN_00a47f10(void* cls, void* fn) throw(...);                   // 0xa47f10
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern "C" bool __cdecl FUN_00a47f50(void* cls, void* fn) throw(...);                 // 0xa47f50
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
void* __cdecl canvas_getcurrentinstance();                         // 0xa4a450
}
}
}
namespace EA {
namespace Audio {
namespace Eapd {
extern t_symbol gFloatSymbol;       // 0x16758c4
extern t_symbol gEmptySymbol;       // 0x167589c
struct PgSymbol { uint32_t mHash; const char* mpName; };
class AnyGroup;
class Instance { public: AnyGroup* GetGroup(PgSymbol sym); };
}
}
}
struct AnyIface_a52b40 { virtual void v0(); virtual void v1(); virtual int Call(int a, int b, int c); };
struct AnyObj { void* vtbl; void* p4; const char* mpDefaultName;
  int  __thiscall Call6(int a, int b);
  void* __thiscall Call4(unsigned size);
  void __thiscall CallC(int a);
};
struct IdxVec { const char* begin; const char* end; char* cap; void __thiscall Get(t_symbol* out, unsigned idx); };
static __forceinline void OutletWalk(void* obj, float f) {
  char* e = *(char**)obj;
  ++g_outletCount_167545c;
  if (g_outletCount_167545c < 0x3e8) {
    char* n = *(char**)(*(char**)(e + 0xc) + 8);
    while (n) {
      EA::Audio::Eapd::outlet_float(*(EA::Audio::Eapd::_outlet**)(n + 4), f);
      n = *(char**)n;
    }
  }
  --g_outletCount_167545c;
}
struct GroupsizeObject {
  unsigned int mPdHeader[10];
  void* mpOutlet;  // +0x28
  void* mpCanvas;  // +0x2c
  unsigned int mOpaque30[3];
};
void* spGroupClass = 0;          // 0x1675520
// ---- items of slice s00a52080 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// Destructor of an allocator-owned buffer (0x00a52af0): the data block goes back through the allocator's free slot
// (slot 3), then the allocator member restores its base vtable (0x1403934).
struct EapdAllocator_a52af0 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void Free(void* p);
  ~EapdAllocator_a52af0() { (void)this; }
};
struct EapdBuffer_a52af0 {
  void* mpData;                     // +0x00
  int   m4, m8;
  EapdAllocator_a52af0 mAllocator;  // +0x0c
  ~EapdBuffer_a52af0();
};

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void* __cdecl FUN_00a529e0(int a, int b, int argc, int* argv);  // 0x00a529e0 (stays in the slice: not this object's)
void __cdecl FUN_00a52a90(char* obj);  // 0x00a52a90 (stays in the slice: not this object's)

// @ 0x00a52ab0
void* __cdecl groupsize_new()
{
  GroupsizeObject* p = (GroupsizeObject*)EA::Audio::Eapd::pd_new(spGroupsizeClass);
  p->mpOutlet = EA::Audio::Eapd::outlet_new(reinterpret_cast<EA::Audio::Eapd::t_object*>(p), EA::Audio::Eapd::gFloatSymbol);
  p->mpCanvas = EA::Audio::Eapd::canvas_getcurrentinstance();
  return p;
}

// @ 0x00a52af0
EapdBuffer_a52af0::~EapdBuffer_a52af0()
{
  if (mpData != 0)
    mAllocator.Free(mpData);
}

// @ 0x00a52b40
int __thiscall AnyObj::Call6(int a, int b)
{
  if (p4 != 0)
    return ((AnyIface_a52b40*)p4)->Call(a, b, 1);
  return 0;
}

// @ 0x00a52b70
void* __thiscall AnyObj::Call4(unsigned size)
{
  void* vt = vtbl;
  void* (__thiscall *fn)(AnyObj*, unsigned, const char*) =
      *(void*(__thiscall**)(AnyObj*, unsigned, const char*))((char*)vt + 4);
  return fn(this, size, mpDefaultName);
}

// @ 0x00a52b90
void __thiscall AnyObj::CallC(int a)
{
  if (p4 != 0)
    (*(void(__thiscall**)(void*, int, int))(*(int*)p4 + 0xc))(p4, a, 0);
}

namespace EA {
namespace Audio {
namespace Eapd {
class PgGroup { public:
    unsigned int Size();                       // 0xa52bb0
};
}
}
}

// @ 0x00a52bb0
unsigned int __thiscall EA::Audio::Eapd::PgGroup::Size()
{
  char* s = (char*)this;
  return (int)(*(char**)(s + 4) - *(char**)s) >> 3;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0167589c[];
extern "C" unsigned char g_016758a0[];
// @ 0x00a52bc0
void __thiscall IdxVec::Get(t_symbol* __restrict out, unsigned idx)
{
    char* __restrict rp_self = (char*)this;
    char* __restrict rp_a4 = (char*)out;
    *(int*)rp_a4 = (int)(*(int*)g_0167589c);
    int t1002 = (int)(*(int*)g_016758a0);
    _ReadWriteBarrier();
    *(int*)(rp_a4 + 4) = t1002;
    int t1006 = *(int*)rp_self;
    if ((unsigned int)idx < (unsigned int)((*(int*)(rp_self + 4) - t1006) >> 3)) {
        *(int*)rp_a4 = *(int*)((char*)t1006 + (int)idx*8);
        *(int*)(rp_a4 + 4) = *(int*)((char*)t1006 + (int)idx*8 + 4);
    }
}

// @ 0x00a52c00
void __cdecl FUN_00a52c00(char* obj)
{
  if (!obj)
    return;
  char* g = *(char**)(obj + 0x34);
  if (!g)
    return;
  char* outlet = *(char**)(obj + 0x28);
  if (!outlet)
    return;
  unsigned int n = (unsigned int)(*(t_symbol**)(g + 4) - *(t_symbol**)g);
  float f = (float)n;
  if (++g_outletCount_167545c < 1000) {
    char* node = *(char**)(outlet + 8);
    while (node) {
      EA::Audio::Eapd::outlet_float(*(EA::Audio::Eapd::_outlet**)(node + 4), f);
      node = *(char**)node;
    }
  }
  --g_outletCount_167545c;
}

// @ 0x00a52c80
void __cdecl groupsize_symbol(char* obj, EA::Audio::Eapd::PgSymbol sym)
{  GroupsizeObject* gs = (GroupsizeObject*)obj;
  char* g = (char*)static_cast<EA::Audio::Eapd::Instance*>(gs->mpCanvas)->GetGroup(sym);
  if (!g)
    return;
  unsigned int n = (unsigned int)(*(t_symbol**)(g + 4) - *(t_symbol**)g);
  float f = (float)n;
  char* outlet = (char*)gs->mpOutlet;
  if (++g_outletCount_167545c < 1000) {
    char* node = *(char**)(outlet + 8);
    while (node) {
      EA::Audio::Eapd::outlet_float(*(EA::Audio::Eapd::_outlet**)(node + 4), f);
      node = *(char**)node;
    }
  }
  --g_outletCount_167545c;
}

// @ 0x00a52d00
namespace EA {
namespace Audio {
namespace Eapd {
bool a_group_setup()
{
  t_symbol sym;
  t_symbol* sp = EA::Audio::Eapd::gensym(&sym, "group");
  spGroupClass = EA::Audio::Eapd::class_new(*sp, (void*)&FUN_00a529e0,
                                            (void*)&FUN_00a52a90, 0x3c, 0, 9, 0);
  bool r = true;
  r &= (spGroupClass != 0);
  r &= EA::Audio::Eapd::FUN_00a47f10(spGroupClass, (void*)&FUN_00a52c00);

  sp = EA::Audio::Eapd::gensym(&sym, "groupsize");
  spGroupsizeClass = EA::Audio::Eapd::class_new(*sp, (void*)&groupsize_new,
                                                0, 0x3c, 0, 0);
  r &= (spGroupsizeClass != 0);
  r &= EA::Audio::Eapd::FUN_00a47f50(spGroupsizeClass, (void*)&groupsize_symbol);
  return r;
}
}
}
}  // namespace EA::Audio::Eapd
