// src/game/Havok/hkSolverInfo.cpp -- split out of _at_01080000.cpp. File name from evidence: Havok names each source file after its class (hkSolverInfo).
// Object file: Havok/_at_01080000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ef094[];
extern "C" char g_14a1808[];
extern "C" char g_14a181c[];

#include "game/types.h"
#include <stddef.h>
#include <math.h>
#include <new>

// ---- items of slice s01082350 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned __int64 __rdtsc();
extern "C" void* _AddressOfReturnAddress(void);
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_AddressOfReturnAddress)
typedef double hkX87Real;
typedef float hkReal;
class hkVector4_s0108_2350 { public: float x, y, z, w; };
class hkMemory { public:
    virtual void* allocateChunk(int nbytes, int memClass);
virtual void s1();
virtual void s2();
virtual void s3();
    virtual void* allocateObject(int nbytes, int memClass);
    virtual void deallocateObject(void* p, int nbytes, int memClass);
    int m_pad[3];
    int m_stat14;   // +0x14 (read by the memory watchdog check)
    int m_pad2[3];
    int m_stat28;   // +0x28
};
extern hkMemory* g_hkMemory; // 0x016e4178
    static void* operator new(size_t sz) { void* p = g_hkMemory->allocateObject((int)sz, MEMCLASS); \
        *(uint16_t*)((char*)p + 4) = (uint16_t)sz; return p; } \
    static void operator delete(void* p) { g_hkMemory->deallocateObject(p, *(uint16_t*)((char*)p + 4), MEMCLASS); }
struct hkSolverInfo_s0108_2350 {
    float m_one;                       // +0x00
    float m_tau;                       // +0x04
    float m_damping;                   // +0x08
    float m_frictionTau;               // +0x0c
    float pad10[8];                    // +0x10 .. +0x2f
    hkVector4_s0108_2350 m_integrateVelocityFactor;      // +0x30
    hkVector4_s0108_2350 m_invIntegrateVelocityFactor;   // +0x40
    float m_dampDivTau;                // +0x50
    float m_tauDivDamp;                // +0x54
    float m_dampDivFrictionTau;        // +0x58
    float m_frictionTauDivDamp;        // +0x5c
    void setTauAndDamping(hkReal tau, hkReal damping);
};
// ---- items of slice s01082350 end

// @ 0x01082890
void hkSolverInfo_s0108_2350::setTauAndDamping(hkReal tau, hkReal damping)
{
    // X87-PRECISION: frictionTau (tau*0.5), 1/damping and (1/damping)*tau are used again from the
    // FPU stack without being rounded to float first.
    hkX87Real frictionTauExt = (hkX87Real)tau * 0.5f;
    m_tau = tau;
    m_damping = damping;
    m_frictionTau = (float)frictionTauExt;
    m_dampDivTau = (float)((hkX87Real)damping / tau);
    m_dampDivFrictionTau = (float)((hkX87Real)damping / frictionTauExt);
    hkX87Real invDampExt = 1.0f / (hkX87Real)damping;
    volatile float invDamp = (float)invDampExt;                // rounded store, as the original's fst [esp+8]
    hkX87Real tauDivDampExt = invDampExt * tau;
    m_tauDivDamp = (float)tauDivDampExt;
    m_frictionTauDivDamp = (float)((hkX87Real)invDamp * frictionTauExt);
    float f = (float)tauDivDampExt;
    m_integrateVelocityFactor.x = f;
    m_integrateVelocityFactor.y = f;
    m_integrateVelocityFactor.z = f;
    m_integrateVelocityFactor.w = f;
    float g = m_dampDivTau;
    m_invIntegrateVelocityFactor.x = g;
    m_invIntegrateVelocityFactor.y = g;
    m_invIntegrateVelocityFactor.z = g;
    m_invIntegrateVelocityFactor.w = g;
}
