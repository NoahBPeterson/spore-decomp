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

// hkVector4 with Havok's normalize3 and setInterpolate4 as retail compiled them into getTangent. The members index the
// vector, because with x, y, z and w cl forwards the scaled values from one step to the next and retail reads them back.
struct __declspec(align(16)) TangentVector : public hkVector4 {
    __forceinline float Dot3(const hkVector4& a) const
    {
        return (*this)(0) * a(0) + (*this)(1) * a(1) + (*this)(2) * a(2);
    }
    __forceinline float LengthSquared3() const { return Dot3(*this); }
    __forceinline float LengthInverse3() const
    {
        const float len2 = LengthSquared3();
        return len2 != 0.0f ? 1.0f / sqrtf(len2) : 0.0f;
    }
    __forceinline void Mul4(const float& s) { (*this)(0) *= s; (*this)(1) *= s; (*this)(2) *= s; (*this)(3) *= s; }
    __forceinline void Mul4ByValue(float s) { (*this)(0) *= s; (*this)(1) *= s; (*this)(2) *= s; (*this)(3) *= s; }
    __forceinline void Normalize3() { Mul4(LengthInverse3()); }
    __forceinline void SetInterpolate4(const hkVector4& a, const hkVector4& b, float t)
    {
        const float s = 1.0f - t;
        (*this)(0) = s * a(0) + t * b(0);
        (*this)(1) = s * a(1) + t * b(1);
        (*this)(2) = s * a(2) + t * b(2);
        (*this)(3) = s * a(3) + t * b(3);
    }
};

// @ 0x01095320
void hkLinearParametricCurve::getTangent(float t, hkVector4& out) const
{
    const float smoothing = m08;
    const float inverseSmoothing = 1.0f / smoothing;
    int from = hkMath::hkFloatToInt(t);
    int to = from + 1;
    if (to >= mPointCount) {
        to = mPointCount - 1;
        from = to - 1;
    } else if (from < 0) {
        from = 0;
        to = 1;
    }
    out.setSub4(mpPoints[to], mpPoints[from]);
    ((TangentVector&)out).Normalize3();

    // near the start of the segment: blend with the segment before
    float distance = t - from;
    if (distance < smoothing && from > 0) {
        --from;
        --to;
        TangentVector previous;
        previous.setSub4(mpPoints[to], mpPoints[from]);
        previous.Normalize3();
        ((TangentVector&)out).SetInterpolate4(out, previous, (smoothing - distance) * inverseSmoothing * 0.5f);
        ((TangentVector&)out).Normalize3();
    }

    // near its end: blend with the segment after
    distance = to - t;
    if (distance < smoothing && to < mPointCount - 1) {
        TangentVector next;
        next.setSub4(mpPoints[to + 1], mpPoints[from + 1]);
        next.Mul4ByValue(next.LengthInverse3());
        ((TangentVector&)out).SetInterpolate4(out, next, (smoothing - distance) * inverseSmoothing * 0.5f);
        ((TangentVector&)out).Normalize3();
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
