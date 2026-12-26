// src/game/Havok/hkCapsuleShape.cpp -- split out of _at_010c0000.cpp. File name from evidence: Havok names each source file after its class (hkCapsuleShape).
// Object file: Havok/_at_010c0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14a3c54[];
extern "C" char g_14a43a4[];

#include "game/types.h"
#include <intrin.h>
#include <string.h>
#include <math.h>
#include <new>
#include <xmmintrin.h>

// ---- items of slice s010c2890 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sqrt(double);
extern "C" float __cdecl fabsf(float);
extern unsigned long g_hkMonitorStreamCurrentTls;   // 0x016e42a4
extern unsigned long g_hkMonitorStreamEndTls;       // 0x016e42a8
extern "C" const char g_hkTimerEndTag1[];           // 0x0149cc34
extern const char hkTtrcCapsule[] = "TtrcCapsule";                  // 0x014a28bc ("TtrcCapsule")
typedef float hkReal;
struct __declspec(align(16)) hkVector4_s010c_2890          // 16 bytes, HK_ALIGN16
{
	union
	{
		hkReal m_quad[4];     // +0x00
		struct { hkReal x, y, z, w; };
	};
};
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);
class hkBool_s010c_2890
{
public:
	hkBool_s010c_2890() {}
	hkBool_s010c_2890(bool b) : m_bool(b ? 1 : 0) {}
	operator bool() const { return m_bool != 0; }
	char m_bool;
};
struct hkShapeRayCastInput
{
	hkVector4_s010c_2890 m_from;                    // +0x00
	hkVector4_s010c_2890 m_to;                      // +0x10
	unsigned int m_filterInfo;           // +0x20
	void* m_rayShapeCollectionFilter;    // +0x24
};
struct hkShapeRayCastOutput
{
	float m_normal[4];                   // +0x00
	unsigned int m_shapeKey;             // +0x10
	float m_hitFraction;                 // +0x14
};
struct hkMonitorCommand { const char* m_command; unsigned int m_time0; unsigned int m_pad; };
static __forceinline void hkTimerCommand(const char* name)
{
	void* end = TlsGetValue(g_hkMonitorStreamEndTls);
	if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end)
	{
		hkMonitorCommand* c = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls);
		c->m_command = name;
		volatile unsigned int t = (unsigned int)__rdtsc();
		c->m_time0 = t;
		TlsSetValue(g_hkMonitorStreamCurrentTls, c + 1);
	}
}
struct hkAabb_s010c_2890             // two vectors
{
	hkVector4_s010c_2890 m_min;      // +0x00
	hkVector4_s010c_2890 m_max;      // +0x10
};
struct hkTransform_s010c_2890
{
	hkVector4_s010c_2890 m_col0, m_col1, m_col2;   // +0x00 the rotation, by columns
	hkVector4_s010c_2890 m_translation;    // +0x30
};
struct hkShape_s010c_2890
{
	unsigned short m_memSizeAndFlags;  // +0x04
	unsigned short m_referenceCount;   // +0x06
	void*          m_userData;         // +0x08
	hkReal         m_radius;           // +0x0c

	hkShape_s010c_2890(hkReal radius) : m_referenceCount(1), m_userData(0), m_radius(radius) {}

	virtual hkReal getMaximumProjection(const hkVector4_s010c_2890& dir) const;   // 0x010c3510

	void setTypeInfo(void* target);                                    // 0x010c3730
};
struct hkSphereShape_s010c3770 : public hkShape_s010c_2890
{
	hkSphereShape_s010c3770(hkReal radius);                                      // 0x010c3770

	virtual void getSupportingVertex(const hkVector4_s010c_2890& dir, hkVector4_s010c_2890& vertex) const;   // 0x010c3790
	virtual void convertVertexIdsToVertices(const unsigned short* ids, int numIds,
	                                        hkVector4_s010c_2890* vertices) const;                // 0x010c37b0
	virtual void getFirstVertex(hkVector4_s010c_2890& v) const;                                   // 0x010c37e0
	virtual void getAabb(const hkTransform_s010c_2890& t, hkReal tol, hkAabb_s010c_2890& aabb) const;        // 0x010c3800
	virtual hkBool_s010c_2890 castRay(const hkShapeRayCastInput& input,
	                       hkShapeRayCastOutput& output) const;                        // 0x010c3880
};
struct hkCapsuleShape : public hkSphereShape_s010c3770
{
	hkVector4_s010c_2890 m_vertexA;   // +0x10
	hkVector4_s010c_2890 m_vertexB;   // +0x20

	virtual void getAabb(const hkTransform_s010c_2890& t, hkReal tol, hkAabb_s010c_2890& aabb) const;        // 0x010c2c10
	virtual hkBool_s010c_2890 castRay(const hkShapeRayCastInput& input,
	                       hkShapeRayCastOutput& output) const;                        // 0x010c2e30

	// Static __cdecl helpers (HK_CALL): the addresses carry the identical-code-folded
	// static copies, so the emitted epilogue is a plain `ret`, not thiscall's `ret N`.
	static void closestInfLineSegInfLineSeg(const hkVector4_s010c_2890& p0, const hkVector4_s010c_2890& d0,
	                                        const hkVector4_s010c_2890& p1, const hkVector4_s010c_2890& d1,
	                                        hkReal* outDistance, hkReal* outS, hkReal* outT,
	                                        hkVector4_s010c_2890* outP0, hkVector4_s010c_2890* outP1);        // 0x010c2890
	static void closestPointLineSeg(const hkVector4_s010c_2890& p, const hkVector4_s010c_2890& a, const hkVector4_s010c_2890& b,
	                                hkVector4_s010c_2890& out);                                   // 0x010c2ad0
};
static const hkReal HK_EPSILON = 9.5367431640625e-07f;
static const hkReal HK_RAY_EPS = 1.1920929e-07f;
// ---- items of slice s010c2890 end

// @ 0x010c2890
void hkCapsuleShape::closestInfLineSegInfLineSeg(const hkVector4_s010c_2890& p0, const hkVector4_s010c_2890& d0, const hkVector4_s010c_2890& p1, const hkVector4_s010c_2890& d1, hkReal* outDistance, hkReal* outS, hkReal* outT, hkVector4_s010c_2890* outP0, hkVector4_s010c_2890* outP1)
{
	hkVector4_s010c_2890 e;
	e.m_quad[0] = p1.m_quad[0] - p0.m_quad[0];
	e.m_quad[1] = p1.m_quad[1] - p0.m_quad[1];
	e.m_quad[2] = p1.m_quad[2] - p0.m_quad[2];
	e.m_quad[3] = p1.m_quad[3] - p0.m_quad[3];

	hkReal b = d0.m_quad[2] * d1.m_quad[2] + d0.m_quad[1] * d1.m_quad[1] +
	           d0.m_quad[0] * d1.m_quad[0];
	hkReal eDotD1 = e.m_quad[0] * d1.m_quad[0] + e.m_quad[2] * d1.m_quad[2] +
	                e.m_quad[1] * d1.m_quad[1];
	hkReal c = d1.m_quad[2] * d1.m_quad[2] + (d1.m_quad[0] * d1.m_quad[0] +
	                                          d1.m_quad[1] * d1.m_quad[1]);
	hkReal a = (d0.m_quad[2] * d0.m_quad[2] + (d0.m_quad[0] * d0.m_quad[0] +
	                                           d0.m_quad[1] * d0.m_quad[1])) * c;
	hkReal denom = a - b * b;

	hkReal s;
	if (fabsf(denom) <= (fabsf(a) + b * b) * HK_EPSILON)
	{
		s = 0.0f;
	}
	else
	{
		s = ((e.m_quad[0] * d0.m_quad[0] + e.m_quad[2] * d0.m_quad[2] +
		      e.m_quad[1] * d0.m_quad[1]) * c - eDotD1 * b) / denom;
	}
	*outS = s;
	hkReal t = (b * s - eDotD1) / c;
	*outT = t;

	hkReal q0x = p0.m_quad[0] + s * d0.m_quad[0];
	hkReal q0y = p0.m_quad[1] + s * d0.m_quad[1];
	hkReal q0z = p0.m_quad[2] + s * d0.m_quad[2];
	hkReal q0w = p0.m_quad[3] + s * d0.m_quad[3];
	hkReal q1x = p1.m_quad[0] + t * d1.m_quad[0];
	hkReal q1y = p1.m_quad[1] + t * d1.m_quad[1];
	hkReal q1z = p1.m_quad[2] + t * d1.m_quad[2];
	hkReal q1w = p1.m_quad[3] + t * d1.m_quad[3];

	hkReal dx = q0x - q1x;
	hkReal dy = q0y - q1y;
	hkReal dz = q0z - q1z;

	outP0->m_quad[0] = q0x;
	outP0->m_quad[1] = q0y;
	outP0->m_quad[2] = q0z;
	outP0->m_quad[3] = q0w;
	outP1->m_quad[0] = q1x;
	outP1->m_quad[1] = q1y;
	outP1->m_quad[2] = q1z;
	outP1->m_quad[3] = q1w;
	*outDistance = dx * dx + (dy * dy + dz * dz);
}

static __forceinline void hkSub4(hkVector4_s010c_2890& out, const hkVector4_s010c_2890& a, const hkVector4_s010c_2890& b)
{
	out.m_quad[0] = a.m_quad[0] - b.m_quad[0];
	out.m_quad[1] = a.m_quad[1] - b.m_quad[1];
	out.m_quad[2] = a.m_quad[2] - b.m_quad[2];
	out.m_quad[3] = a.m_quad[3] - b.m_quad[3];
}

static __forceinline hkReal hkDotA(const hkVector4_s010c_2890& a, const hkVector4_s010c_2890& b)
{
    return a.m_quad[0] * b.m_quad[0] + (a.m_quad[1] * b.m_quad[1] + a.m_quad[2] * b.m_quad[2]);
}

static __forceinline void hkAddMul4(hkVector4_s010c_2890& out, hkReal t, const hkVector4_s010c_2890& d)
{
	out.m_quad[0] = d.m_quad[0] * t + out.m_quad[0];
	out.m_quad[1] = d.m_quad[1] * t + out.m_quad[1];
	out.m_quad[2] = d.m_quad[2] * t + out.m_quad[2];
	out.m_quad[3] = d.m_quad[3] * t + out.m_quad[3];
}

static __forceinline void hkAddMul4R(hkVector4_s010c_2890& out, const hkReal& t, const hkVector4_s010c_2890& d)
{
	out.m_quad[0] = d.m_quad[0] * t + out.m_quad[0];
	out.m_quad[1] = d.m_quad[1] * t + out.m_quad[1];
	out.m_quad[2] = d.m_quad[2] * t + out.m_quad[2];
	out.m_quad[3] = d.m_quad[3] * t + out.m_quad[3];
}

// @ 0x010c2ad0
void hkCapsuleShape::closestPointLineSeg(const hkVector4_s010c_2890& p, const hkVector4_s010c_2890& a, const hkVector4_s010c_2890& b, hkVector4_s010c_2890& out)
{
	__declspec(align(16)) hkVector4_s010c_2890 d;
	__declspec(align(16)) hkVector4_s010c_2890 pa;
	hkSub4(pa, a, p);
	hkSub4(d, b, a);
	const hkReal magSqr = hkDotA(d, d);
	hkReal dot = pa.m_quad[1] * d.m_quad[1];
	dot += pa.m_quad[2] * d.m_quad[2];
	dot += pa.m_quad[0] * d.m_quad[0];
	const hkReal t = -dot;
	if (t <= 0.0f)
	{
		out.m_quad[0] = a.m_quad[0];
		out.m_quad[1] = a.m_quad[1];
		out.m_quad[2] = a.m_quad[2];
		out.m_quad[3] = a.m_quad[3];
		return;
	}
	if (t >= magSqr)
	{
		out.m_quad[0] = b.m_quad[0];
		out.m_quad[1] = b.m_quad[1];
		out.m_quad[2] = b.m_quad[2];
		out.m_quad[3] = b.m_quad[3];
		return;
	}
	out.m_quad[0] = a.m_quad[0];
	out.m_quad[1] = a.m_quad[1];
	out.m_quad[2] = a.m_quad[2];
	out.m_quad[3] = a.m_quad[3];
	const hkReal s = t / magSqr;
	hkAddMul4(out, s, d);
}

#define FI static __forceinline
FI void copy4_s010c2890(hkVector4_s010c_2890& out, const hkVector4_s010c_2890& a) { out.x = a.x; out.y = a.y; out.z = a.z; out.w = a.w; }
FI void add4_s010c2890(hkVector4_s010c_2890& v, const hkVector4_s010c_2890& a) { v.x += a.x; v.y += a.y; v.z += a.z; v.w += a.w; }
FI void sub4_s010c2890(hkVector4_s010c_2890& v, const hkVector4_s010c_2890& a) { v.x -= a.x; v.y -= a.y; v.z -= a.z; v.w -= a.w; }
FI void setAll_s010c2890(hkVector4_s010c_2890& v, float r) { v.x = r; v.y = r; v.z = r; v.w = r; }
FI void setMin3_s010c2890(hkVector4_s010c_2890& out, const hkVector4_s010c_2890& a, const hkVector4_s010c_2890& b)
{
	out.x = a.x < b.x ? a.x : b.x; out.y = a.y < b.y ? a.y : b.y; out.z = a.z < b.z ? a.z : b.z; out.w = 0.0f;
}
FI void setMax3_s010c2890(hkVector4_s010c_2890& out, const hkVector4_s010c_2890& a, const hkVector4_s010c_2890& b)
{
	out.x = a.x > b.x ? a.x : b.x; out.y = a.y > b.y ? a.y : b.y; out.z = a.z > b.z ? a.z : b.z; out.w = 0.0f;
}
#undef FI

// @ 0x010c2c10
// The box around the two end points, grown by the radius and the tolerance.
void hkCapsuleShape::getAabb(const hkTransform_s010c_2890& transform, hkReal tolerance, hkAabb_s010c_2890& aabb) const
{
	const float radius = tolerance + m_radius;
	hkVector4_s010c_2890 extents;
	setAll_s010c2890(extents, radius);
	hkVector4_s010c_2890 ends[2];
	{
		hkTransform_s010c_2890 t;
		copy4_s010c2890(t.m_col0, transform.m_col0);
		copy4_s010c2890(t.m_col1, transform.m_col1);
		copy4_s010c2890(t.m_col2, transform.m_col2);
		copy4_s010c2890(t.m_translation, transform.m_translation);
		const hkVector4_s010c_2890* in = &m_vertexA;
		for (int i = 0; i < 2; i++)
		{
			const float vx = in[i].x, vy = in[i].y, vz = in[i].z;
			ends[i].x = t.m_col0.x * vx + t.m_col1.x * vy + t.m_col2.x * vz + t.m_translation.x;
			ends[i].y = t.m_col0.y * vx + t.m_col1.y * vy + t.m_col2.y * vz + t.m_translation.y;
			ends[i].z = t.m_col0.z * vx + t.m_col1.z * vy + t.m_col2.z * vz + t.m_translation.z;
			ends[i].w = 0.0f;
		}
	}
	setMin3_s010c2890(aabb.m_min, ends[0], ends[1]);
	sub4_s010c2890(aabb.m_min, extents);
	setMax3_s010c2890(aabb.m_max, ends[0], ends[1]);
	add4_s010c2890(aabb.m_max, extents);
}

// @ 0x010c2e30
hkBool_s010c_2890 hkCapsuleShape::castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const
{
	hkTimerCommand(hkTtrcCapsule);

	const hkVector4_s010c_2890& A = m_vertexA;
	const hkVector4_s010c_2890& B = m_vertexB;
	const hkVector4_s010c_2890& from = input.m_from;
	const hkVector4_s010c_2890& to = input.m_to;

	{
		hkVector4_s010c_2890 pt;
		hkCapsuleShape::closestPointLineSeg(from, A, B, pt);
		const float dx = from.x - pt.x, dy = from.y - pt.y, dz = from.z - pt.z;
		const float dist = (float)sqrt((double)(dx * dx + dz * dz + dy * dy));
		if (dist < m_radius)
			{
				hkTimerCommand(g_hkTimerEndTag1);
				return false;
			}
	}

	{
		hkVector4_s010c_2890 d;
		d.x = to.x - from.x; d.y = to.y - from.y; d.z = to.z - from.z; d.w = to.w - from.w;
		hkVector4_s010c_2890 e;
		e.x = B.x - A.x; e.y = B.y - A.y; e.z = B.z - A.z; e.w = B.w - A.w;

		float distSq = 3.40282e+38f;
		float tRay, tSeg;
		hkVector4_s010c_2890 pA, pB;
		hkCapsuleShape::closestInfLineSegInfLineSeg(from, d, A, e, &distSq, &tRay, &tSeg, &pA, &pB);

		const float r2 = m_radius * m_radius;
		if (distSq > r2)
			{
				hkTimerCommand(g_hkTimerEndTag1);
				return false;
			}

		// unit axis a and its length
		float ax, ay, az, len;
		const float len2 = e.x * e.x + e.z * e.z + e.y * e.y;
		if (len2 > HK_RAY_EPS)
		{
			len = (float)sqrt((double)len2);
			const float inv = 1.0f / len;
			ax = e.x * inv; ay = e.y * inv; az = e.z * inv;
		}
		else
		{
			ax = 0.0f; ay = 0.0f; az = 0.0f;
			len = 0.0f;
		}

		// component of the ray direction perpendicular to the axis
		const float s = -(d.x * ax + d.z * az + d.y * ay);
		const float px = ax * s + d.x;
		const float py = ay * s + d.y;
		const float pz = az * s + d.z;
		const float h = (float)sqrt((double)(m_radius * m_radius - distSq));
		const float q = px * px + pz * pz + py * py;
		float invq;
		if (q == 0.0f) invq = 0.0f; else invq = 1.0f / (float)sqrt((double)q);
		volatile float f = tRay - invq * h;       // entry fraction on the cylinder

		volatile float along;
		if (!(f >= output.m_hitFraction))
		{
			const float ap = az * A.z + ay * A.y + ax * A.x;
			const float omf = 1.0f - f;
			volatile hkVector4_s010c_2890 hit;
			hit.x = omf * from.x + f * to.x;
			hit.y = f * to.y + omf * from.y;
			hit.z = f * to.z + omf * from.z;
			hit.w = f * to.w + omf * from.w;
			along = (hit.x * ax + hit.z * az + hit.y * ay) - ap;

			if (f >= 0.0f && along > 0.0f && along < len)
			{
				const float u = along / len;
				const float omu = 1.0f - u;
				volatile float spx = u * B.x + omu * A.x;
				volatile float spy = omu * A.y + u * B.y;
				volatile float spz = omu * A.z + u * B.z;
				const float spw = omu * A.w + u * B.w;
				volatile float nrmx = hit.x - spx;
				volatile float nrmy = hit.y - spy;
				volatile float nrmz = hit.z - spz;
				const float nrmw = hit.w - spw;
				const double nq = (double)nrmx * nrmx + (double)nrmz * nrmz + (double)nrmy * nrmy;
				double invn;
				if (nq == 0.0) invn = 0.0; else invn = 1.0 / sqrt(nq);
				output.m_shapeKey = 0xffffffff;
				output.m_normal[1] = (float)((double)nrmy * invn);
				output.m_normal[2] = (float)((double)nrmz * invn);
				output.m_hitFraction = f;
				output.m_normal[3] = (float)((double)nrmw * invn);
				output.m_normal[0] = (float)((double)nrmx * invn);
				hkTimerCommand(g_hkTimerEndTag1);
				return true;
			}

			// missed the cylinder body: test the nearer end cap sphere
			const float v = ((ax * from.x + az * from.z + ay * from.y) - ap) / len;
			const float omv = 1.0f - v;
			hkVector4_s010c_2890 cp;
			cp.x = omv * A.x + v * B.x;
			cp.y = omv * A.y + v * B.y;
			cp.z = omv * A.z + v * B.z;
			const float ex = from.x - cp.x, ey = from.y - cp.y, ez = from.z - cp.z;
			const float cd = (float)sqrt((double)(ez * ez + ey * ey + ex * ex));
			if (cd > m_radius && f < 0.0f)
				{
					hkTimerCommand(g_hkTimerEndTag1);
					return false;
				}

			hkShapeRayCastInput sin;
			sin.m_filterInfo = 0;
			sin.m_rayShapeCollectionFilter = 0;
			const hkVector4_s010c_2890& c = (along <= 0.0f) ? A : B;
			sin.m_from.x = from.x - c.x; sin.m_from.y = from.y - c.y; sin.m_from.z = from.z - c.z; sin.m_from.w = from.w - c.w;
			sin.m_to.x = to.x - c.x; sin.m_to.y = to.y - c.y; sin.m_to.z = to.z - c.z; sin.m_to.w = to.w - c.w;
			hkSphereShape_s010c3770 sphere(m_radius);
			hkTimerCommand(g_hkTimerEndTag1);
			return sphere.castRay(sin, output);
		}
	}

	hkTimerCommand(g_hkTimerEndTag1);
	return false;
}
