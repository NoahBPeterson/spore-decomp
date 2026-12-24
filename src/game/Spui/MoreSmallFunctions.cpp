struct ConsoleWindow {  // defined in UTFSpore_Win32/ConsoleWindow.cpp
    void SetRegion(int);  // 0x0096acd0
};
// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
#include "SP/GameNounManagerHelpers.h"

// @ 0x007f6d50
struct E_007f6d50 { virtual ~E_007f6d50(); int pad[34]; };
struct AnimInfoVector_s007f_6d50 { E_007f6d50* b; E_007f6d50* e; void Destroy(); };
void AnimInfoVector_s007f_6d50::Destroy() {
 E_007f6d50* last = e;
 for (E_007f6d50* i = b; i < last; ++i) i->~E_007f6d50();
 if (b && ((int*)b)[-1]) operator delete[](b);
}

// @ 0x007f93e0
struct IBehaviorBroadcastServer;
extern "C" IBehaviorBroadcastServer* kBehaviorBroadcastServer;
extern "C" IBehaviorBroadcastServer* FUN_007f93e0() throw(...) { return kBehaviorBroadcastServer; }

// @ 0x00802a20
struct M_00802a20_0096acd0 { };
struct ImageAux { char pad[40]; M_00802a20_0096acd0* p; void SetConsoleCap(int a0); };
void ImageAux::SetConsoleCap(int a0) { if (p) ((::ConsoleWindow*)p)->SetRegion(a0); }

// @ 0x008052f0
extern "C" void RefCountAdd() throw(...);
extern "C" void FUN_008052f0() throw(...) { RefCountAdd(); }

// @ 0x00805300
extern "C" void RefCountRelease() throw(...);
extern "C" void FUN_00805300() throw(...) { RefCountRelease(); }

// @ 0x0080a310
bool sOnEnterEscKeys(int context, unsigned int key, unsigned int modifiers);
extern "C" bool FUN_0080a310(int context, unsigned int key, unsigned int modifiers) throw(...) { return sOnEnterEscKeys(context, key, modifiers); }

// @ 0x0080ff20
extern unsigned char g_bUsePackedLayouts;
extern "C" unsigned char IsImageAtlasEnabled() throw(...) { return g_bUsePackedLayouts; }

// @ 0x00810df0
struct Obj00810df0 { virtual void v0(){}
    virtual void v1(){}
    virtual void rel(){} };
struct Node00810df0 { Node00810df0* l; Node00810df0* r; char pad[8]; Obj00810df0* o; };
struct Tree00810df0 { void Erase(Node00810df0* n); };
void Tree00810df0::Erase(Node00810df0* n) {
  while (n) { Erase(n->l); Obj00810df0* o = n->o; Node00810df0* r = n->r; if (o) o->rel();
    operator delete[](n); n = r; }
}

// @ 0x0081d470
extern "C" void FUN_0081d470() throw(...) { SP::AlwaysTrue(); }

// @ 0x00828010
#pragma pack(push, 1)
struct cSPUIPropertyLayout_s0082_8010 { char pad[0x4c]; float field; void SetAutoUpdateInterval(float a0); };
#pragma pack(pop)
void cSPUIPropertyLayout_s0082_8010::SetAutoUpdateInterval(float a0) { field = a0; }

// @ 0x0082e4a0
extern unsigned int g_0164e8f8;
extern "C" unsigned int FUN_0082e4a0() throw(...) { return g_0164e8f8; }

// @ 0x0082e4b0
extern unsigned int g_0164e8f8;
extern "C" void FUN_0082e4b0(unsigned int p0) throw(...) { g_0164e8f8 = p0; }

// @ 0x008304a0
extern char g_0141a710[];
extern "C" void FUN_008304a0(void** p, int x) throw(...) { p[0] = g_0141a710; p[1] = (void*)x; p[2] = (void*)1; }

// @ 0x00835f80
extern char g_0141b014[];
extern "C" void FUN_00835f80(void** p, int x) throw(...) { p[0] = g_0141b014; p[1] = (void*)x; p[2] = (void*)1; }

// Globals this file owns
unsigned int g_0164e8f8;   // 0x0164e8f8
