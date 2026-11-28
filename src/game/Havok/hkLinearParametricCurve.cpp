// src/game/Havok/hkLinearParametricCurve.cpp -- split out of _at_01090000.cpp. File name from evidence: Havok names each source file after its class (hkLinearParametricCurve).
// Object file: Havok/_at_01090000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14a1b88[];
extern "C" char g_14a1b90[];
extern "C" char g_14a1c08[];

#include "game/types.h"
#include <math.h>
#include <new>
#include <intrin.h>
#include <stddef.h>

// unnamed retail callees and globals (address in the comment)
extern int vtbl_014a1aa8;
extern int vtbl_013ef094;
extern "C" double __cdecl fabs(double);
extern const float hk_identityBasis[12];                       // 0x015b9b20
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
extern const float hk_identityBasis[12];                       // 0x015b9b20
extern const float hk_zero;                                    // 0x01485378
// ---- items of slice s01091a60 end

// ---- items of slice s01092e10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_threadMemoryTls;   // 0x016e4174: hkThreadMemory TLS slot
class __declspec(align(16)) hkVector4_s0109_2e10
{
public:
	float x, y, z, w;
	__forceinline void addTranslation(const hkVector4_s0109_2e10& t) { x = x + t.x; y = y + t.y; z = z + t.z; w = t.w; }
};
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
			hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_threadMemoryTls);
			mem->deallocateChunk(m_data, getCapacity() * sizeof(T), 0x14);
		}
	}
};
// ---- items of slice s01092e10 end

// ---- items of slice s01094510 begin (TODO(rewrite): local stubs, replace by canonical classes)
class __declspec(align(16)) hkVector4_s0109_4510
{
public:
	float x, y, z, w;
	float& operator[](int i) { return (&x)[i]; }
	const float& operator[](int i) const { return (&x)[i]; }

	void setTransformedPos(const class hkTransform_s0109_4510& t, const hkVector4_s0109_4510& v);          // 0x01081360
	void setTransformedInversePos(const class hkTransform_s0109_4510& t, const hkVector4_s0109_4510& v);   // 0x010813d0
	void setRotatedDir(const struct hkRotation_s0109_4510& r, const hkVector4_s0109_4510& v);               // 0x010814a0
};
class hkMatrix3_s0109_4510
{
public:
	hkVector4_s0109_4510 m_col[3];
};
class hkRotation_s0109_4510 : public hkMatrix3_s0109_4510 {};
class hkTransform_s0109_4510
{ public:
	hkRotation_s0109_4510 m_rotation;     // +0x00
	hkVector4_s0109_4510 m_translation;   // +0x30
	void setMul(const hkTransform_s0109_4510& a, const hkTransform_s0109_4510& b);   // 0x01080ef0
};
// ---- items of slice s01094510 end

// ---- items of slice s01095320 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float DAT_0147bc20;                   // comparison constant
extern float DAT_015b9b30;                          // binormal basis x
extern float DAT_015b9b34;                          // binormal basis y
extern float DAT_015b9b38;                          // binormal basis z
class hkVector4_s0109_5320 { public:
    float x, y, z, w;
};
int   hkFloatToInt(float f);                       // 0x0120ad30 ?hkFloatToInt@hkMath@@YAHM@Z
// 0x01088500 is hkRigidMotion::hkRigidMotion(position, rotation): a base constructor, so it takes `this` in ecx,
// takes the two references on the stack and pops them itself (ret 8).  The same member also names the two fields the
// keyframed-motion constructor clears by hand afterwards.
inline float SqrtF(float f) { return sqrtf(f); }
struct hkLinearParametricCurve {
    char pad0[8];
    float m08;                  // +0x08
    char pad1[0x10 - 0x0c];
    void* mp10;                 // +0x10
    char pad2[0x20 - 0x14];
    hkVector4_s0109_5320* mpPoints;        // +0x20
    int   mPointCount;          // +0x24
    char pad4[0x2c - 0x28];
    float* mpLengths;           // +0x2c
    char pad5[0x34 - 0x30];
    int   m34;                  // +0x34
    char pad6[0x3c - 0x38];
    int   m38;                  // +0x38
    int   m3c;                  // +0x3c

    void getTangent(float t, hkVector4_s0109_5320& out);          // 0x01095320
    float getEnd();                                    // 0x01095740
    float getLengthFromStart(float t);                  // 0x01095750
    void getBinormal(float t, hkVector4_s0109_5320& out);          // 0x010957d0
    void getPointsToDraw(void* out);                    // 0x01095960
    ~hkLinearParametricCurve();                         // 0x01095af0
};
// ---- items of slice s01095320 end

// ---- items of slice s010960e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class __declspec(align(16)) hkVector4_s0109_60e0
{
public:
	float x, y, z, w;
	__forceinline void addTranslation(const hkVector4_s0109_60e0& t) { x = x + t.x; y = y + t.y; z = z + t.z; w = t.w; }
};
class hkMatrix3_s0109_60e0 { public: hkVector4_s0109_60e0 m_col0, m_col1, m_col2; };   // 0x30 bytes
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
__forceinline void setRotatedDir(hkVector4_s0109_60e0& d, const hkRotation_s0109_60e0& r, const hkVector4_s0109_60e0& v)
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
void hkLinearParametricCurve::getTangent(float t, hkVector4_s0109_5320& out)
{
    const float scale = m08;
    int idx = hkFloatToInt(t);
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
    const hkVector4_s0109_5320* pts = mpPoints;
    const hkVector4_s0109_5320 a = pts[hi];
    const hkVector4_s0109_5320 b = pts[idx];
    out.x = a.x - b.x;
    out.y = a.y - b.y;
    out.z = a.z - b.z;
    out.w = a.w - b.w;

    float len = out.x * out.x + out.y * out.y + out.z * out.z;
    len = (len == 0.0f) ? 0.0f : 1.0f / SqrtF(len);
    out.x *= len; out.y *= len; out.z *= len; out.w *= len;

    if (t - (float)idx < scale && idx > 0) {
        const hkVector4_s0109_5320 c = mpPoints[idx];
        const hkVector4_s0109_5320 d = mpPoints[idx - 1];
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
        const hkVector4_s0109_5320 e = mpPoints[hi];
        const hkVector4_s0109_5320 f = mpPoints[idx];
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

// @ 0x01095750
float hkLinearParametricCurve::getLengthFromStart(float t)
{
    int i = hkFloatToInt(t);
    const int last = mPointCount - 1;
    if (last <= i) {
        int k = last;
        return (t - (float)k) * (mpLengths[k] - mpLengths[k - 1]) + mpLengths[k];
    }
    if (i < 0)
        i = 0;
    return (t - (float)i) * (mpLengths[i + 1] - mpLengths[i]) + mpLengths[i];
}

// @ 0x010957d0
void hkLinearParametricCurve::getBinormal(float t, hkVector4_s0109_5320& out)
{
    hkVector4_s0109_5320 tmp;
    ((void(*)(void*, float, hkVector4_s0109_5320&))(*(void***)this)[4])(this, t, tmp);
    float d = tmp.z * DAT_015b9b38 + tmp.x * DAT_015b9b30 + tmp.y * DAT_015b9b34;
    if (d < DAT_0147bc20) {
        out.x = tmp.z * *(float*)((char*)this + 0x10) - tmp.y * *(float*)((char*)this + 0x18);
        out.y = tmp.x * *(float*)((char*)this + 0x18) - tmp.z * *(float*)((char*)this + 0x14);
        out.z = tmp.y * *(float*)((char*)this + 0x14) - tmp.x * *(float*)((char*)this + 0x10);
        out.w = 0.0f;
        return;
    }
    out.x = DAT_015b9b30;
    out.y = DAT_015b9b34;
    out.z = DAT_015b9b38;
    out.w = 0.0f;
}

// @ 0x01095960
void hkLinearParametricCurve::getPointsToDraw(void* outp)
{
    int n = mPointCount;
    hkArray<hkVector4_s0109_5320>& out = *(hkArray<hkVector4_s0109_5320>*)outp;
    if (out.getCapacity() < n) {
        if ((out.m_capacityAndFlags & hkArray<hkVector4_s0109_5320>::DONT_DEALLOCATE_FLAG) == 0) {
            hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_threadMemoryTls);
            mem->deallocateChunk(out.m_data, out.getCapacity() * (int)sizeof(hkVector4_s0109_5320), 0x14);
        }
        hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_threadMemoryTls);
        out.m_data = (hkVector4_s0109_5320*)mem->allocateChunk(n * (int)sizeof(hkVector4_s0109_5320), 0x14);
        out.m_capacityAndFlags = (out.m_capacityAndFlags & 0x40000000) | n;
    }
    out.m_size = n;
    hkVector4_s0109_5320* src = mpPoints;
    hkVector4_s0109_5320* dst = out.m_data;
    int i = 0;
    for (; i + 3 < n; i += 4) {
        dst[i] = src[i];
        dst[i + 1] = src[i + 1];
        dst[i + 2] = src[i + 2];
        dst[i + 3] = src[i + 3];
    }
    for (; i < n; ++i)
        dst[i] = src[i];
}
