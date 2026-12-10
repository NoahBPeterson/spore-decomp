// src/game/Havok/hkRotation.cpp -- split out of _at_01080000.cpp. File name from evidence: Havok names each source file after its class (hkRotation).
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
class hkQuaternion_s0108_2350 {  // x y z w
    public: float m_vec[4];
    uint32_t set(const class hkRotation_s0108_2350& r);
    void toQuatImpl(const class hkRotation_s0108_2350& r);
};
class hkRotation_s0108_2350 {  // 3 columns of 4 floats (col*4+row)
    public: float m_el[12];
    void set(const hkQuaternion_s0108_2350& q);
    uint32_t toQuat() const;
};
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
#define HK_CLASS_ALLOC(MEMCLASS) \
    static void* operator new(size_t sz) { void* p = g_hkMemory->allocateObject((int)sz, MEMCLASS); \
        *(uint16_t*)((char*)p + 4) = (uint16_t)sz; return p; } \
    static void operator delete(void* p) { g_hkMemory->deallocateObject(p, *(uint16_t*)((char*)p + 4), MEMCLASS); }
// ---- items of slice s01082350 end

// @ 0x01082350
uint32_t hkRotation_s0108_2350::toQuat() const
{
    // Custom ABI: the original takes `out` on the stack but the callee does not pop it (`ret`),
    // so the declaration is argument-less and the first stack slot is read explicitly.
    hkQuaternion_s0108_2350* out = *(hkQuaternion_s0108_2350**)((char*)_AddressOfReturnAddress() + 4);
    const float* m = m_el;
    float q[4];
    // X87-PRECISION: trace sum, sqrt and 0.5/root are kept unrounded on the FPU stack.
    hkX87Real trace = ((hkX87Real)m[5] + m[0]) + m[10];
    if (trace > 0.0f) {
        hkX87Real root = sqrt(trace + 1.0f);                // fsqrt (inline x87), operand is long double
        hkX87Real scale = 0.5f / root;                      // fdiv
        q[0] = (float)(((hkX87Real)m[6] - m[9]) * scale);   // [0x18]-[0x24]
        q[1] = (float)(((hkX87Real)m[8] - m[2]) * scale);   // [0x20]-[0x08]
        q[2] = (float)(((hkX87Real)m[1] - m[4]) * scale);   // [0x04]-[0x10]
        q[3] = (float)(root * 0.5f);
    } else {
        static const int nxt[3] = { 1, 2, 0 };
        int i = 0;
        if (m[5] > m[0]) i = 1;                      // fcomp: strict >, NaN -> false
        if (m[10] > m[i * 5]) i = 2;
        int j = nxt[i];
        int k = nxt[j];
        // X87-PRECISION: (m_ii - (m_kk + m_jj)) + 1 and the sqrt/scale stay in extended precision.
        hkX87Real root = sqrt(((hkX87Real)m[i * 5] - ((hkX87Real)m[k * 5] + m[j * 5])) + 1.0f);
        hkX87Real scale = 0.5f / root;
        q[i] = (float)(root * 0.5f);
        q[3] = (float)(((hkX87Real)m[k + 4 * j] - m[j + 4 * k]) * scale);
        q[j] = (float)(((hkX87Real)m[i + 4 * j] + m[j + 4 * i]) * scale);
        q[k] = (float)(((hkX87Real)m[i + 4 * k] + m[k + 4 * i]) * scale);
    }
    out->m_vec[0] = q[0];
    out->m_vec[1] = q[1];
    out->m_vec[2] = q[2];
    out->m_vec[3] = q[3];
    return *(const uint32_t*)&q[2];
}

// @ 0x01082490
uint32_t hkQuaternion_s0108_2350::set(const hkRotation_s0108_2350& r)
{
    toQuatImpl(r);
    return *(uint32_t*)&m_vec[2];
}

// @ 0x010824a0
void hkRotation_s0108_2350::set(const hkQuaternion_s0108_2350& q)
{
    const float* v = q.m_vec;
    // X87-PRECISION: 2x and 2y stay in 80-bit registers, as do the products wy and wz (never stored).
    hkX87Real x2 = (hkX87Real)v[0] + v[0];
    hkX87Real y2 = (hkX87Real)v[1] + v[1];
    float z2 = (float)((hkX87Real)v[2] + v[2]);     // stored to a float local ([esp+0x20])
    float xx = (float)(x2 * v[0]);
    float xy = (float)(y2 * v[0]);
    float xz = (float)(z2 * v[0]);
    float yy = (float)(y2 * v[1]);
    float yz = (float)(z2 * v[1]);
    float zz = (float)(z2 * v[2]);
    float wx = (float)(x2 * v[3]);
    hkX87Real wy = y2 * v[3];                       // kept on the FPU stack
    hkX87Real wz = (hkX87Real)z2 * v[3];            // kept on the FPU stack

    float* m = m_el;
    m[3] = 0.0f;
    m[0] = (float)(1.0f - ((hkX87Real)zz + yy));
    m[1] = (float)(xy + wz);
    m[2] = (float)(xz - wy);
    m[7] = 0.0f;
    m[4] = (float)(xy - wz);
    m[5] = (float)(1.0f - ((hkX87Real)zz + xx));
    m[6] = (float)((hkX87Real)wx + yz);
    m[11] = 0.0f;
    m[8] = (float)(wy + xz);
    m[9] = (float)((hkX87Real)yz - wx);
    m[10] = (float)(1.0f - ((hkX87Real)yy + xx));
}
