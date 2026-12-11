// Functions near 0x00a52080 whose own source file is not known yet.
#include "game/types.h"
#include <math.h>
namespace EA { namespace Audio { namespace Eapd { class AnyGroup; } } }
namespace EA {
namespace Audio {
namespace Eapd {
struct Instance {  // defined in SPAudio/eapdinstance.cpp
    void FreeGroup(unsigned int, unsigned int, EA::Audio::Eapd::AnyGroup*);  // 0x00a65470
}; } } }

struct t_symbol { const char* s_name; int s_thing; };   // 8 bytes

namespace EA { namespace Audio { namespace Eapd {

void* __cdecl pd_new(void* cls);                                   // 0xa49390
void  __cdecl pd_free(void* obj);                                  // 0xa493d0
void* __cdecl outlet_new(void* obj, t_symbol* s, int a);           // 0xa49d30
void* __cdecl outlet_new(void* obj, t_symbol s);                    // 0xa49d30; by-value symbol
void  __cdecl outlet_float(void* out, float f);                    // 0xa49570
void* __cdecl class_new(t_symbol* s, t_symbol* help, void* makefn,
                        void* freefn, int size, int flags, int a1, int a2); // 0xa48e50
void* __cdecl class_new7(t_symbol* s, t_symbol* help, void* makefn,
                         void* freefn, int size, int flags, int a1);        // 0xa48e50 (7-arg)
unsigned char __cdecl class_doaddfloat(void* cls, void* fn);       // 0xa47f30
unsigned char __cdecl class_addbang(void* cls, void* fn);          // 0xa47f10
unsigned char __cdecl class_addsymbol(void* cls, void* fn);        // 0xa47f50
unsigned char __cdecl class_addanything(void* cls, void* fn);      // 0xa47f90
unsigned char __cdecl class_addmethod(void* cls, void* fn, t_symbol* s, int a1); // 0xa48a30/0xa48a80
void  __cdecl class_sethelpsymbol(void* cls, int a, int b);        // 0xa47fc0
t_symbol* __cdecl gensym(t_symbol* out, const char* name);         // 0xa675f0
void* __cdecl canvas_getcurrentinstance();                         // 0xa4a450
void* __cdecl GetVoiceManager();                                   // 0xa67d00

}}}  // namespace

struct VoiceManager {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4();
  virtual char Add(int sym, int a, void* out);   // +0x14
  virtual void S18(int o, int a, int b, int c, int d);  // +0x18
  virtual void S19(int o, int a, int b);                // +0x1c
};

extern int   gOutletCount;          // 0x167545c

struct AnyObj_s00a5_2080 { void* vtbl; void* p4; int p8;
  int  __thiscall Call6(int a, int b);
  void __thiscall Call4(int a);
  void __thiscall CallC(int a);
};

static __forceinline t_symbol* gensymS(const char* s) {
  t_symbol tmp;
  return EA::Audio::Eapd::gensym(&tmp, s);
}

static __forceinline void OutletWalk(void* obj, float f) {
  char* e = *(char**)obj;
  ++gOutletCount;
  if (gOutletCount < 0x3e8) {
    char* n = *(char**)(*(char**)(e + 0xc) + 8);
    while (n) {
      EA::Audio::Eapd::outlet_float(*(void**)(n + 4), f);
      n = *(char**)n;
    }
  }
  --gOutletCount;
}

void* __cdecl FUN_00a52080();

struct GroupHelper {
};

// @ 0x00a52a90
void __cdecl FUN_00a52a90(char* obj)
{
  if (*(int*)(obj + 0x34) != 0)
    ((EA::Audio::Eapd::Instance*)*(void**)(obj + 0x38))->FreeGroup(*(int*)(obj + 0x2c), *(int*)(obj + 0x30), (EA::Audio::Eapd::AnyGroup*)(*(int*)(obj + 0x34)));
}

struct GroupsizeObject {
  unsigned int mPdHeader[10];
  void* mpOutlet;  // +0x28
  void* mpCanvas;  // +0x2c
  unsigned int mOpaque30[3];
};

inline void __thiscall AnyObj_s00a5_2080::CallC(int a)
{
  if (p4 != 0)
    (*(void(__thiscall**)(int, int))(*(int*)p4 + 0xc))(a, 0);
}

int __fastcall FUN_00a52bb0(void* self);

