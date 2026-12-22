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
    void toQuatImplLocal(const class hkRotation_s0108_2350& r);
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

// Conversion helper for hkQuaternion::set. An ordinary __thiscall callee (pops its argument) that
// keeps ecx == this, so `set`'s call is stack-balanced and leaves ecx/this in place. The body must be
// visible here (not merely declared) so the compiler can see that ecx survives the call.
__declspec(noinline) void hkQuaternion_s0108_2350::toQuatImplLocal(const hkRotation_s0108_2350& r)
{
    const float* m = r.m_el;
    float q[4];
    hkX87Real trace = ((hkX87Real)m[5] + m[0]) + m[10];
    if (trace > 0.0f) {
        hkX87Real root = sqrt(trace + 1.0f);
        hkX87Real scale = 0.5f / root;
        q[0] = (float)(((hkX87Real)m[6] - m[9]) * scale);
        q[1] = (float)(((hkX87Real)m[8] - m[2]) * scale);
        q[2] = (float)(((hkX87Real)m[1] - m[4]) * scale);
        q[3] = (float)(root * 0.5f);
    } else {
        static const int nxt[3] = { 1, 2, 0 };
        int i = 0;
        if (m[5] > m[0]) i = 1;
        if (m[10] > m[i * 5]) i = 2;
        int j = nxt[i];
        int k = nxt[j];
        hkX87Real root = sqrt(((hkX87Real)m[i * 5] - ((hkX87Real)m[k * 5] + m[j * 5])) + 1.0f);
        hkX87Real scale = 0.5f / root;
        q[i] = (float)(root * 0.5f);
        q[3] = (float)(((hkX87Real)m[k + 4 * j] - m[j + 4 * k]) * scale);
        q[j] = (float)(((hkX87Real)m[i + 4 * j] + m[j + 4 * i]) * scale);
        q[k] = (float)(((hkX87Real)m[i + 4 * k] + m[k + 4 * i]) * scale);
    }
    m_vec[0] = q[0];
    m_vec[1] = q[1];
    m_vec[2] = q[2];
    m_vec[3] = q[3];
}

// @ 0x01082490
uint32_t hkQuaternion_s0108_2350::set(const hkRotation_s0108_2350& r)
{
    toQuatImplLocal(r);
    return *(uint32_t*)&m_vec[2];
}

static __forceinline void hkSetColumn(float* c, float x, float y, float z)
{
    c[0] = x;
    c[1] = y;
    c[2] = z;
    c[3] = 0.0f;
}

// @ 0x010824a0
void hkRotation_s0108_2350::set(const hkQuaternion_s0108_2350& q)
{
    const float* v = q.m_vec;
    const float x2 = v[0] + v[0];
    const float y2 = v[1] + v[1];
    const float z2 = v[2] + v[2];
    const float xx = v[0] * x2;
    const float xy = v[0] * y2;
    const float xz = v[0] * z2;
    const float yy = v[1] * y2;
    const float yz = v[1] * z2;
    const float zz = v[2] * z2;
    const float wx = v[3] * x2;
    const float wy = v[3] * y2;
    const float wz = v[3] * z2;

    float* m = m_el;
    hkSetColumn(m, 1.0f - (yy + zz), xy + wz, xz - wy);
    hkSetColumn(m + 4, xy - wz, 1.0f - (xx + zz), yz + wx);
    hkSetColumn(m + 8, xz + wy, yz - wx, 1.0f - (xx + yy));
}
