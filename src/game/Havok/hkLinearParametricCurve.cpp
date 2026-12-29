// src/game/Havok/hkLinearParametricCurve.cpp -- split out of _at_01090000.cpp. File name from evidence: Havok names each source file after its class (hkLinearParametricCurve).
// Object file: Havok/_at_01090000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14a1b88[];
extern "C" char g_14a1b90[];
extern "C" char g_14a1c08[];

#include "game/types.h"
#include "hkVector4.h"
#include <math.h>
#include <new>
#include <intrin.h>
#include <stddef.h>
extern unsigned long g_hkThreadMemoryTlsIndex;

// unnamed retail callees and globals (address in the comment)
extern int vtbl_014a1aa8;
extern int vtbl_013ef094;
extern "C" double __cdecl fabs(double);
extern "C" hkVector4 hk_identityBasis[4];                        // 0x015b9b20
extern const float hk_zero;                                    // 0x01485378
#pragma intrinsic(fabs)

// ---- items of slice s01091a60 begin (TODO(rewrite): local stubs, replace by canonical classes)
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
extern "C" hkVector4 hk_identityBasis[4];                        // 0x015b9b20
extern const float hk_zero;                                    // 0x01485378
// ---- items of slice s01091a60 end

// ---- items of slice s01092e10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
class __declspec(align(16)) hkQuaternion_s0109_2e10
{
public:
	float x, y, z, w;
};
class hkThreadMemory
{
public:
	void* allocateChunk(int numBytes, int memClass);                // 0x0107daa0
	void deallocateChunk(void* data, int numBytes, int alignment);   // 0x0107db10
};
template <class T> class hkArray
{
public:
	enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = (int)0x80000000 };
	T* m_data;              // +0x00
	int m_size;             // +0x04
	int m_capacityAndFlags; // +0x08
	int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
	~hkArray()
	{
		if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
		{
			hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
			mem->deallocateChunk(m_data, getCapacity() * sizeof(T), 0x14);
		}
	}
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
class hkMath { public: static int hkFloatToInt(float f); };  // 0x0120ad30
// 0x01088500 is hkRigidMotion::hkRigidMotion(position, rotation): a base constructor, so it takes `this` in ecx,
// takes the two references on the stack and pops them itself (ret 8).  The same member also names the two fields the
// keyframed-motion constructor clears by hand afterwards.
inline float SqrtF(float f) { return sqrtf(f); }
#include "hk_linear_parametric_curve.h"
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

// @ 0x01095320
void hkLinearParametricCurve::getTangent(float t, hkVector4& out) const
{
    const float scale = m08;
    int idx = hkMath::hkFloatToInt(t);
    const int n = mPointCount;
    int hi = idx + 1;
    if (hi < n) {
        if (idx < 0) {
            idx = 0;
            hi = 1;
        }
    } else {
        hi = n - 1;
        idx = n - 2;
    }
    const hkVector4* pts = mpPoints;
    const hkVector4 a = pts[hi];
    const hkVector4 b = pts[idx];
    out.x = a.x - b.x;
    out.y = a.y - b.y;
    out.z = a.z - b.z;
    out.w = a.w - b.w;

    float len = out.x * out.x + out.y * out.y + out.z * out.z;
    len = (len == 0.0f) ? 0.0f : 1.0f / SqrtF(len);
    out.x *= len; out.y *= len; out.z *= len; out.w *= len;

    if (t - (float)idx < scale && idx > 0) {
        const hkVector4 c = mpPoints[idx];
        const hkVector4 d = mpPoints[idx - 1];
        hi = hi - 1;
        float dx = c.x - d.x;
        float dy = c.y - d.y;
        float dz = c.z - d.z;
        float dw = c.w - d.w;
        float l2 = dx * dx + dy * dy + dz * dz;
        l2 = (l2 == 0.0f) ? 0.0f : 1.0f / SqrtF(l2);
        float w1 = ((scale - (t - (float)idx)) * (1.0f / scale)) * 0.5f;
        float w0 = 1.0f - w1;
        out.x = w1 * (dx * l2) + w0 * out.x;
        out.y = w0 * out.y + (dy * l2) * w1;
        out.z = (dz * l2) * w1 + w0 * out.z;
        out.w = (dw * l2) * w1 + w0 * out.w;
        float l3 = out.x * out.x + out.y * out.y + out.z * out.z;
        l3 = (l3 == 0.0f) ? 0.0f : 1.0f / SqrtF(l3);
        out.x *= l3; out.y *= l3; out.z *= l3; out.w *= l3;
    }

    if ((float)hi - t < scale && hi < mPointCount - 1) {
        const hkVector4 e = mpPoints[hi];
        const hkVector4 f = mpPoints[idx];
        float dx = e.x - f.x;
        float dy = e.y - f.y;
        float dz = e.z - f.z;
        float dw = e.w - f.w;
        float l2 = dx * dx + dy * dy + dz * dz;
        l2 = (l2 == 0.0f) ? 0.0f : 1.0f / SqrtF(l2);
        float w1 = ((scale - ((float)hi - t)) * (1.0f / scale)) * 0.5f;
        float w0 = 1.0f - w1;
        out.x = w1 * (dx * l2) + w0 * out.x;
        out.y = w0 * out.y + (dy * l2) * w1;
        out.z = (dz * l2) * w1 + w0 * out.z;
        out.w = (dw * l2) * w1 + w0 * out.w;
        float l3 = out.x * out.x + out.y * out.y + out.z * out.z;
        l3 = (l3 == 0.0f) ? 0.0f : 1.0f / SqrtF(l3);
        out.x *= l3; out.y *= l3; out.z *= l3; out.w *= l3;
    }
}

// @ 0x01095740
float hkLinearParametricCurve::getEnd()
{
    return (float)(mPointCount - 1);
}



// drops the smallest-magnitude component of v and swaps/negates the other two
static __forceinline void calculatePerpendicularVector(const hkVector4& v, hkVector4& out)
{
    int least = 0;
    int first = 1;
    int second = 2;
    float minAbs = fabsf(v.x);
    const float absY = fabsf(v.y);
    const float absZ = fabsf(v.z);
    if (absY < minAbs) {
        first = 0;
        least = 1;
        minAbs = absY;
    }
    if (absZ < minAbs) {
        second = least;
        least = 2;
    }
    out(least) = 0.0f;
    out.w = 0.0f;
    out(first) = v(second);
    out(second) = -v(first);
}

// @ 0x010957d0
void hkLinearParametricCurve::getBinormal(float t, hkVector4& out) const
{
    __declspec(align(16)) hkVector4 tangent;
    getTangent(t, tangent);
    const hkVector4& up = hk_identityBasis[1];
    if ((up.x * tangent.x + up.z * tangent.z) + up.y * tangent.y < 0.98f) {
        // cross product, evaluated y, z, x (hkVector4::setCross evaluates x first and does not match)
        const hkVector4& dir = m_dirNotParallelToTangentAlongWholePath;
        const float ny = tangent.z * dir.x - tangent.x * dir.z;
        const float nz = tangent.x * dir.y - tangent.y * dir.x;
        const float nx = tangent.y * dir.z - tangent.z * dir.y;
        out.set(nx, ny, nz, 0.0f);
    } else {
        calculatePerpendicularVector(tangent, out);
    }
    const float len2 = out.lengthSquared3();
    out.mul4(len2 != 0.0f ? 1.0f / sqrtf(len2) : 0.0f);
}

// copies one vector, member by member
static __forceinline void CopyVector(hkVector4& to, const hkVector4& from)
{
    to.x = from.x;
    to.y = from.y;
    to.z = from.z;
    to.w = from.w;
}

// @ 0x01095960
void hkLinearParametricCurve::getPointsToDraw(void* outp)
{
    hkArray<hkVector4>& out = *(hkArray<hkVector4>*)outp;
    if (out.getCapacity() < mPointCount) {
        if ((out.m_capacityAndFlags & hkArray<hkVector4>::DONT_DEALLOCATE_FLAG) == 0) {
            hkThreadMemory* const memory = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
            memory->deallocateChunk(out.m_data, out.getCapacity() * (int)sizeof(hkVector4), 0x14);
        }
        hkThreadMemory* const memory = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
        out.m_data = (hkVector4*)memory->allocateChunk(mPointCount * (int)sizeof(hkVector4), 0x14);
        out.m_capacityAndFlags = (out.m_capacityAndFlags & 0x40000000) | mPointCount;
    }
    out.m_size = mPointCount;
    const int size = out.m_size;
    const hkVector4* const from = mpPoints;
    hkVector4* const to = out.m_data;
    for (int i = 0; i < size; i++)
        CopyVector(to[i], from[i]);
}
