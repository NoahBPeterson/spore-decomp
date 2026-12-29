// src/game/Havok/hkMultiThreadedSimulation.cpp -- split out of _at_01090000.cpp. File name from evidence: Havok names each source file after its class (hkMultiThreadedSimulation).
// Object file: Havok/_at_01090000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14a1b88[];
extern "C" char g_14a1b90[];
extern "C" char g_14a1c08[];

#include "game/types.h"
#include "hkVector4.h"
#include "hkThreadMemory.h"
#include <math.h>
#include <new>
#include <intrin.h>
#include <stddef.h>
extern "C" void* const kRefCountBaseVtbl[];
extern unsigned long g_hkThreadMemoryTlsIndex;
extern int vtbl_014a1fe0;             // vtable
struct hkContinuousSimulation_s010f_19b0 {  // defined in Havok/_at_010f0000.cpp
    hkContinuousSimulation_s010f_19b0(int owner);   // 0x010f19b0
    void* m_vtable;            // +0x00
    int m_members[10];         // +0x04
};
struct ContinuousSim : hkContinuousSimulation_s010f_19b0 {  // defined in Havok/_at_010f0000.cpp
    __forceinline ContinuousSim(int owner) : hkContinuousSimulation_s010f_19b0(owner) { m_vtable = &vtbl_014a1fe0; }
    void destroy();            // 0x010f1a10
};

// unnamed retail callees and globals (address in the comment)
extern int vtbl_014a1aa8;
extern int vtbl_013ef094;
extern "C" double __cdecl fabs(double);
extern const float hk_identityBasis[12];                       // 0x015b9b20
extern const float hk_zero;                                    // 0x01485378
#pragma intrinsic(fabs)

// ---- items of slice s01091a60 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   uint;
struct __declspec(align(16)) PulleyJacobianData {
    float posA[4];      // +0x00  transformed pivot A (w = 0)
    float posB[4];      // +0x10  transformed pivot B (w = 0)
    int   p[4];         // +0x20  this+0x40 .. this+0x4c
    int   q[4];         // +0x30  this+0x50 .. this+0x5c
    float f0;           // +0x40  this+0x0c
    float f1;           // +0x44  this+0x10
};
extern int vtbl_014a1aa8;
extern int vtbl_013ef094;
extern "C" double __cdecl fabs(double);
extern const float hk_identityBasis[12];                       // 0x015b9b20
extern const float hk_zero;                                    // 0x01485378
// ---- items of slice s01091a60 end

// ---- items of slice s01092e10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
class __declspec(align(16)) hkQuaternion_s0109_2e10
{
public:
	float x, y, z, w;
};
// ---- items of slice s01092e10 end

// ---- items of slice s01094510 begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkMatrix3_s0109_4510
{
public:
	hkVector4 m_col[3];
};
class hkRotation_s0109_4510 : public hkMatrix3_s0109_4510 {};
class hkTransform_s0109_4510
{ public:
	hkRotation_s0109_4510 m_rotation;     // +0x00
	hkVector4 m_translation;   // +0x30
	void setMul(const hkTransform_s0109_4510& a, const hkTransform_s0109_4510& b);   // 0x01080ef0
};
// ---- items of slice s01094510 end

// ---- items of slice s01095320 begin (TODO(rewrite): local stubs, replace by canonical classes)
// 0x01088500 is hkRigidMotion::hkRigidMotion(position, rotation): a base constructor, so it takes `this` in ecx,
// takes the two references on the stack and pops them itself (ret 8).  The same member also names the two fields the
// keyframed-motion constructor clears by hand afterwards.
// ---- items of slice s01095320 end

// ---- items of slice s010960e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class hkMatrix3_s0109_60e0 { public: hkVector4 m_col0, m_col1, m_col2; };   // 0x30 bytes
class hkQuaternion_s0109_60e0
{
public:
	float x, y, z, w;
	void setMul(const hkQuaternion_s0109_60e0& a, const hkQuaternion_s0109_60e0& b);   // 0x01082210: this = a * b
	void normalize();                                            // 0x010821A0
};
class hkRotation_s0109_60e0 : public hkMatrix3_s0109_60e0
{
public:
	void set(const hkQuaternion_s0109_60e0& q);                             // 0x010824A0
};
__forceinline void setRotatedDir(hkVector4& d, const hkRotation_s0109_60e0& r, const hkVector4& v)
{
	const float vx = v.x, vy = v.y, vz = v.z;
	d.x = (vz * r.m_col2.x + vy * r.m_col1.x) + vx * r.m_col0.x;
	d.y = (vz * r.m_col2.y + vy * r.m_col1.y) + vx * r.m_col0.y;
	d.z = (vz * r.m_col2.z + vy * r.m_col1.z) + vx * r.m_col0.z;
	d.w = 0.0f;
}
// ---- items of slice s010960e0 end

// ---- items of slice s01098200 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01098200 end

// ---- items of slice s01098e50 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01098e50 end

// ---- items of slice s0109c3b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);   // kernel32, IAT 0x013cc2dc
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);  // kernel32, IAT 0x013cc2d4
extern int vtbl_014a1fe0;             // vtable
extern "C" void* g_imp_InitCrit;              // 0x013cc1c0
struct CritSec {                                       // hkCriticalSection, __thiscall (this = the CS)
    void enter();                                      // 0x0107f820, no stack arguments, returns via ret
};
struct hkMultithreadConfig {                           // defined in Havok/hkMultithreadConfig.cpp
    int m_canCpuTakeSpuTasks;
    unsigned char m_splitConstraintSolvingJob;
    hkMultithreadConfig();                             // 0x01082900
};
struct SimSub {
    void* FUN_010a5a90();                              // 0x010a5a90 hkJobQueue ctor
    void* FUN_010a65e0();                              // 0x010a65e0 hkJobQueue dtor
};
void* FUN_010a65e0();                                  // 0x010a65e0 hkJobQueue dtor
typedef void (__stdcall* InitCritFn)(void* cs, uint spin);
inline void InitCrit(void* cs, uint spin) { ((InitCritFn)g_imp_InitCrit)(cs, spin); }
extern "C" char g_14a1f9c[];                            // vtable of the entity-entity listener
extern "C" char g_149dabc[];                            // vtable of the phantom listener
extern "C" char g_149da84[];                            // vtable of the border listener

// A broad phase listener: reference counted, with the object it reports to.
struct hkSimulationListener {
    void* m_vtable;                                    // +0x00
    unsigned short m_memSizeAndFlags;                  // +0x04
    unsigned short m_referenceCount;                   // +0x06
    __forceinline hkSimulationListener(void* vtable, void* target) { m_referenceCount = 1; m_vtable = vtable; m_target = target; }
    void* m_target;                                    // +0x08
};

struct hkSimulationPair { void* m_a; void* m_b; };     // 8 bytes, a pair queued by a listener

struct hkSimulationPairArray {
    hkSimulationPair* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline hkSimulationPairArray() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
};

struct hkSimulationLock {
    int m_section[8];
    __forceinline hkSimulationLock(int spinCount) { InitCrit(this, spinCount); }
};

struct hkSimulationJobQueue {
    int m_jobs[0x5c / 4];
    int (*m_popJob)(int*, int*);                       // +0x5c
    int (*m_finishJob)(int*, int*, int**);             // +0x60
    int m_rest[7];
    __forceinline hkSimulationJobQueue() { ((SimSub*)this)->FUN_010a5a90(); }
};

struct hkSimulationDispatcher {
    hkSimulationListener* m_listeners[8][8];           // by the two broad phase types
    __forceinline void setListener(hkSimulationListener& listener, int typeA, int typeB) { m_listeners[typeA][typeB] = &listener; }
};

struct hkSimulationWorld {
    char m_pad00[0x68];
    hkSimulationDispatcher* m_broadPhaseDispatcher;    // +0x68
};

int FUN_0109c3b0(int*, int*);                          // 0x0109c3b0
struct StepIn_s0109_c4f0; struct StepHeader_s0109_c4f0; struct StepPool_s0109_c4f0;
int FUN_0109c4f0(StepIn_s0109_c4f0*, StepHeader_s0109_c4f0*, StepPool_s0109_c4f0**);   // 0x0109c4f0

class hkWorld;
struct hkMultiThreadedSimulation : public ContinuousSim {
    hkSimulationWorld* m_world;                        // +0x2c
    hkSimulationListener m_entityEntityListener;       // +0x30
    hkSimulationListener m_phantomListener;            // +0x3c
    hkSimulationListener m_borderListener;             // +0x48
    bool m_delayPairs;                                 // +0x54
    hkSimulationPairArray m_addedPairs;                // +0x58
    int m_pad64;
    hkSimulationLock m_addedPairsLock;                 // +0x68
    hkSimulationPairArray m_removedPairs;              // +0x88
    int m_pad94;
    hkSimulationLock m_removedPairsLock;               // +0x98
    hkMultithreadConfig m_config;                      // +0xb8
    int m_numActiveThreads;                            // +0xc0
    unsigned char m_morePsiSteps;                      // +0xc4
    unsigned char m_padc5[3];
    int m_padc8[14];
    hkSimulationJobQueue m_jobQueue;                   // +0x100
    hkSimulationLock m_lock180;                        // +0x180
    int m_pad1a0[8];
    hkSimulationLock m_lock1c0;                        // +0x1c0
    int m_pad1e0[8];
    hkSimulationLock m_phantomLock;                    // +0x200

    int prepareMultithreadStep();
    hkMultiThreadedSimulation(hkSimulationWorld* world);   // 0x0109c940
    void dtor();                                       // 0x0109cab0
    void processJobs(struct hkMtThreadStructure& tl);  // 0x0109cba0
    void masterThreadFunc(hkWorld* world, float frameDeltaTime, float physicsDeltaTime);   // 0x0109d9c0
    void processJobsForPsi(hkWorld* world);
    int simulateLocked(hkWorld* world, float frameDeltaTime, float physicsDeltaTime);
};
// ---- items of slice s0109c3b0 end

// ---- items of slice s0109e8e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#ifndef _WIN64
#else
#endif
// ---- items of slice s0109e8e0 end

// ---- items of slice s0109f870 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0109f870 end

// ---- items of slice s01090a70 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01090a70 end

// @ 0x0109c6d0
int hkMultiThreadedSimulation::prepareMultithreadStep()
{
    char* const s = (char*)this;
    CritSec* const lock = (CritSec*)(s + 0x100);
    lock->enter();
    const int started = ++*(int*)(s + 0xc0);
    if (started == 1)
        return 0;
    ((int*)lock)[6] = -1;
    ((int*)lock)[7] = -1;
    LeaveCriticalSection(lock);
    return 1;
}

// @ 0x0109c940
hkMultiThreadedSimulation::hkMultiThreadedSimulation(hkSimulationWorld* world)
    : ContinuousSim(0),
      m_entityEntityListener(g_14a1f9c, 0), m_phantomListener(g_149dabc, 0), m_borderListener(g_149da84, 0),
      m_addedPairsLock(4000), m_removedPairsLock(4000),
      m_lock180(4000), m_lock1c0(100000), m_phantomLock(4000)
{
    m_world = world;
    m_numActiveThreads = 0;
    m_delayPairs = false;
    m_entityEntityListener.m_target = this;
    m_phantomListener.m_target = &m_phantomLock;
    world->m_broadPhaseDispatcher->setListener(m_entityEntityListener, 1, 1);
    world->m_broadPhaseDispatcher->setListener(m_phantomListener, 2, 1);
    world->m_broadPhaseDispatcher->setListener(m_phantomListener, 1, 2);
    world->m_broadPhaseDispatcher->setListener(m_phantomListener, 2, 2);
    m_borderListener.m_target = &m_phantomLock;
    world->m_broadPhaseDispatcher->setListener(m_borderListener, 1, 3);
    world->m_broadPhaseDispatcher->setListener(m_borderListener, 3, 1);
    world->m_broadPhaseDispatcher->setListener(m_borderListener, 2, 3);
    world->m_broadPhaseDispatcher->setListener(m_borderListener, 3, 2);
    world->m_broadPhaseDispatcher->setListener(m_borderListener, 3, 3);
    m_jobQueue.m_popJob = FUN_0109c3b0;
    m_jobQueue.m_finishJob = (int (*)(int*, int*, int**))FUN_0109c4f0;
}

// @ 0x0109cab0
void hkMultiThreadedSimulation::dtor()
{
    char* s = (char*)this;
    *(int*)(s) = (int)&vtbl_014a1fe0;
    DeleteCriticalSection(s + 0x200);
    DeleteCriticalSection(s + 0x1c0);
    DeleteCriticalSection(s + 0x180);
    ((SimSub*)(s + 0x100))->FUN_010a65e0();
    DeleteCriticalSection(s + 0x98);
    if ((*(int*)(s + 0x90) >> 31) == 0) {
        hkThreadMemory* tm = (hkThreadMemory*)TlsGetValue((uint)(int)reinterpret_cast<void*&>(g_hkThreadMemoryTlsIndex));
        tm->deallocateChunk((void*)*(int*)(s + 0x88), (*(int*)(s + 0x90) & 0x3fffffff) * 8, 0x14);
    }
    DeleteCriticalSection(s + 0x68);
    if ((*(int*)(s + 0x60) >> 31) == 0) {
        hkThreadMemory* tm = (hkThreadMemory*)TlsGetValue((uint)(int)reinterpret_cast<void*&>(g_hkThreadMemoryTlsIndex));
        tm->deallocateChunk((void*)*(int*)(s + 0x58), (*(int*)(s + 0x60) & 0x3fffffff) * 8, 0x14);
    }
    void* const v = ((char*)kRefCountBaseVtbl);
    *(int volatile*)(s + 0x48) = (int)v;
    *(int volatile*)(s + 0x3c) = (int)v;
    *(int volatile*)(s + 0x30) = (int)v;
    ((ContinuousSim*)this)->destroy();
}

// ---- support for processJobsForPsi / simulateLocked ----------------------------------------
struct hkMtThreadStructure {                           // defined in Havok/hkMtThreadStructure.cpp
    void* ctor(char* world, int sim, int type);        // 0x0109c730
    unsigned int m_data[0x20];
};
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long index, void* value);
extern "C" unsigned long g_hkMonitorStreamEndTls;      // 0x016e42a8
extern unsigned long g_hkMonitorStreamCurrentTls;      // 0x016e42a4
extern const char hkMonitorTimerEndTag[];              // 0x0149cc34
typedef unsigned int (__cdecl* ReadTicksLow_s0109e1e0)(void);   // only the low half is stored
// hkWorld.h puts m_worldLock at 0xac as compiled; retail reads it at 0xb0
struct hkWorldLocks_s0109e300 { char m_pad[0xb0]; CritSec* m_worldLock; };
struct hkMonitorCommand_s0109e1e0 { const char* m_commandAndMonitor; unsigned int m_time0; unsigned int m_time1; };
#define HK_TIMER_COMMAND_s0109e1e0(name) do { \
    void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls); \
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) { \
        hkMonitorCommand_s0109e1e0* c_ = (hkMonitorCommand_s0109e1e0*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
        c_->m_commandAndMonitor = name; \
        { volatile unsigned int ticks_ = ((ReadTicksLow_s0109e1e0)__rdtsc)(); c_->m_time0 = ticks_; } \
        TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1); } } while (0)
static __forceinline void hkLeave_s0109e1e0(void* cs)
{
    ((int*)cs)[6] = -1;
    ((int*)cs)[7] = -1;
    LeaveCriticalSection(cs);
}
// ---- end support ------------------------------------------------------------------------------

// @ 0x0109e1e0
void hkMultiThreadedSimulation::processJobsForPsi(hkWorld* world)
{
    HK_TIMER_COMMAND_s0109e1e0("TtSimulate");

    ((CritSec*)&m_jobQueue)->enter();
    hkLeave_s0109e1e0(&m_jobQueue);

    hkMtThreadStructure tl;
    tl.ctor((char*)world, (int)this, 1);
    while (m_morePsiSteps)
    {
        ((CritSec*)&m_jobQueue)->enter();
        hkLeave_s0109e1e0(&m_jobQueue);
        processJobs(tl);
    }

    HK_TIMER_COMMAND_s0109e1e0(hkMonitorTimerEndTag);
}

// @ 0x0109e300
int hkMultiThreadedSimulation::simulateLocked(hkWorld* world, float frameDeltaTime, float physicsDeltaTime)
{
    CritSec* const lock = ((hkWorldLocks_s0109e300*)world)->m_worldLock;
    lock->enter();
    masterThreadFunc(world, frameDeltaTime, physicsDeltaTime);
    CritSec* const unlock = ((hkWorldLocks_s0109e300*)world)->m_worldLock;
    hkLeave_s0109e1e0(unlock);
    return 0;
}
