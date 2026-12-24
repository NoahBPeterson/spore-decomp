// src/game/Havok/hkSolverInfo.cpp -- split out of _at_01080000.cpp. File name from evidence: Havok names each source file after its class (hkSolverInfo).
// Object file: Havok/_at_01080000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ef094[];
extern "C" char g_14a1808[];
extern "C" char g_14a181c[];

#include "game/types.h"
#include "hkVector4.h"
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
class hkMemory { public: static hkMemory* s_instance; private: public:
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
struct hkSolverInfo_s0108_2350 {
    float m_one;                       // +0x00
    float m_tau;                       // +0x04
    float m_damping;                   // +0x08
    float m_frictionTau;               // +0x0c
    float pad10[8];                    // +0x10 .. +0x2f
    hkVector4 m_integrateVelocityFactor;      // +0x30
    hkVector4 m_invIntegrateVelocityFactor;   // +0x40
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
    // frictionTau, 1/damping and tau/damping are used again from the FPU stack without being rounded to float;
    // the rounded 1/damping goes through a volatile store, as the original's fst [esp+8].
    hkX87Real frictionTau = tau * 0.5f;
    m_tau = tau;
    m_damping = damping;
    m_frictionTau = (hkReal)frictionTau;
    m_dampDivTau = damping / tau;
    m_dampDivFrictionTau = (hkReal)(damping / frictionTau);
    hkX87Real inv = 1.0f / damping;
    volatile hkReal invDamp = (hkReal)inv;
    hkX87Real td = inv * tau;
    m_tauDivDamp = (hkReal)td;
    m_frictionTauDivDamp = (hkReal)(invDamp * frictionTau);
    float f = (float)td;
    m_integrateVelocityFactor(0) = f;
    m_integrateVelocityFactor(1) = f;
    m_integrateVelocityFactor(2) = f;
    m_integrateVelocityFactor(3) = f;
    float g = m_dampDivTau;
    m_invIntegrateVelocityFactor(0) = g;
    m_invIntegrateVelocityFactor(1) = g;
    m_invIntegrateVelocityFactor(2) = g;
    m_invIntegrateVelocityFactor(3) = g;
}
