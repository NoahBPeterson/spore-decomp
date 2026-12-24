// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
struct GlobalObj { void Method(); };
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }   // 0x016e61a8

// @ 0x0112c870
#pragma pack(push, 1)
struct RWSystem_s0112_c870 { char pad[0xa8]; int field; void SetCallback(int a0); };
#pragma pack(pop)
void RWSystem_s0112_c870::SetCallback(int a0) { field = a0; }

// @ 0x0112dad0
namespace s0112ce20 {
class TimerHandle_s0112ce20;
struct TimerManager_s0112ce20 { void RemoveTimer(TimerHandle_s0112ce20* handle); };  // 0x0112d940
}
struct System_s0112_dad0 { char pad[96]; s0112ce20::TimerManager_s0112ce20 m; void RemoveTimer(s0112ce20::TimerHandle_s0112ce20* handle); };
void System_s0112_dad0::RemoveTimer(s0112ce20::TimerHandle_s0112ce20* handle) { m.RemoveTimer(handle); }

// @ 0x01133450
void AudioLock() { ((GlobalObj*)rw::audio::core::gSystem)->Method(); }
// alias used by sdriver/ssysinit, same retail function as AudioLock
void __cdecl Sub_1133450(void) { AudioLock(); }

// @ 0x01133460
void AudioUnlock() { ((GlobalObj*)rw::audio::core::gSystem)->Method(); }
// alias used by sdriver/ssysinit, same retail function as AudioUnlock
void __cdecl Sub_1133460(void) { AudioUnlock(); }

// @ 0x011402c0
void (*g_016f16ec)() = 0;
extern "C" void FUN_011402c0() throw(...) { g_016f16ec(); }

// @ 0x01154f90
struct C01154f90 { virtual void p0(int); virtual void f(int); void g(); };
void C01154f90::g() { f(0); }
