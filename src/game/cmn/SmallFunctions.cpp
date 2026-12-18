// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
struct GlobalObj { void Method(); };

// @ 0x0112c870
#pragma pack(push, 1)
struct RWSystem_s0112_c870 { char pad[0xa8]; int field; void SetCallback(int a0); };
#pragma pack(pop)
void RWSystem_s0112_c870::SetCallback(int a0) { field = a0; }

// @ 0x0112dad0
struct M_0112dad0_0112d940 { void FUN_0112d940(); };
struct System_s0112_dad0 { char pad[96]; M_0112dad0_0112d940 m; void RemoveTimer(); };
void System_s0112_dad0::RemoveTimer() { m.FUN_0112d940(); }

// @ 0x01133450
extern GlobalObj* g_016e61a8;
void FUN_01133450() { g_016e61a8->Method(); }
// alias used by sdriver/ssysinit, same retail function as FUN_01133450
void __cdecl Sub_1133450(void) { FUN_01133450(); }

// @ 0x01133460
extern GlobalObj* g_016e61a8;
void FUN_01133460() { g_016e61a8->Method(); }
// alias used by sdriver/ssysinit, same retail function as FUN_01133460
void __cdecl Sub_1133460(void) { FUN_01133460(); }

// @ 0x011402c0
extern void (*g_016f16ec)();
extern "C" void FUN_011402c0() throw(...) { g_016f16ec(); }

// @ 0x01154f90
struct C01154f90 { virtual void p0(int); virtual void f(int); void g(); };
void C01154f90::g() { f(0); }
