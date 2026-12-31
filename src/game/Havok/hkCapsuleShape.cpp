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
#include "hkFpuVector4.h"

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

	hkShapeRayCastInput() : m_filterInfo(0), m_rayShapeCollectionFilter(0) {}
};
struct hkShapeRayCastOutput
{
	hkVector4_s010c_2890 m_normal;       // +0x00
	unsigned int m_shapeKey;             // +0x10
	float m_hitFraction;                 // +0x14
};
#if _MSC_VER < 1500   // retail stores only the low half of the counter
typedef unsigned int (__cdecl* ReadTicksLow)(void);
#define HK_READ_TICKS() ((ReadTicksLow)__rdtsc)()
#else   // cl 15 would call __rdtsc through the cast
#define HK_READ_TICKS() ((unsigned int)__rdtsc())
#endif
struct hkMonitorCommand { const char* m_command; unsigned int m_time0; unsigned int m_pad; };
static __forceinline void hkTimerCommand(const char* name)
{
	void* end = TlsGetValue(g_hkMonitorStreamEndTls);
	if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end)
	{
		hkMonitorCommand* c = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls);
		c->m_command = name;
		volatile unsigned int t = HK_READ_TICKS();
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

static __forceinline hkReal hkAbs(hkReal r) { return (hkReal)fabs(r); }

// dot product with its three products named: another operand order than hkFpu::dot3
static __forceinline hkReal hkDotProducts(const hkVector4_s010c_2890& a, const hkVector4_s010c_2890& b)
{
	const hkReal x = a.x * b.x, y = a.y * b.y, z = a.z * b.z;
	return x + y + z;
}

static __forceinline void hkAddScaled(hkVector4_s010c_2890& self, hkReal r, const hkVector4_s010c_2890& a)
{
	self.x += r * a.x;
	self.y += r * a.y;
	self.z += r * a.z;
	self.w += r * a.w;
}

// @ 0x010c2890
void hkCapsuleShape::closestInfLineSegInfLineSeg(const hkVector4_s010c_2890& p0, const hkVector4_s010c_2890& d0, const hkVector4_s010c_2890& p1, const hkVector4_s010c_2890& d1, hkReal* outDistance, hkReal* outS, hkReal* outT, hkVector4_s010c_2890* outP0, hkVector4_s010c_2890* outP1)
{
	{
		hkVector4_s010c_2890 between;
		hkFpu::setSub4(between, p1, p0);
		const hkReal d0DotD1 = hkDotProducts(d0, d1);
		const hkReal betweenDotD1 = hkFpu::dot3(between, d1);
		const hkReal d0LengthSqr = hkFpu::lengthSquared3(d0);
		const hkReal d1LengthSqr = hkFpu::lengthSquared3(d1);
		// the products stay unnamed: cl then keeps d1LengthSqr in memory, as retail does
		const hkReal denom = d0LengthSqr * d1LengthSqr - d0DotD1 * d0DotD1;
		if (hkAbs(denom) > HK_EPSILON * (hkAbs(d0LengthSqr * d1LengthSqr) + d0DotD1 * d0DotD1))
			*outS = (d1LengthSqr * hkDotProducts(between, d0) - d0DotD1 * betweenDotD1) / denom;
		else
			*outS = 0.0f;   // parallel lines
		*outT = (d0DotD1 * *outS - betweenDotD1) / d1LengthSqr;
	}

	hkVector4_s010c_2890 q0;
	hkFpu::copy4(q0, p0);
	hkAddScaled(q0, *outS, d0);
	hkVector4_s010c_2890 q1;
	hkFpu::copy4(q1, p1);
	hkAddScaled(q1, *outT, d1);
	hkVector4_s010c_2890 diff;
	hkFpu::setSub4(diff, q0, q1);
	hkFpu::copy4(*outP0, q0);
	hkFpu::copy4(*outP1, q1);
	*outDistance = hkDotProducts(diff, diff);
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

// The three helpers below only fix the order in which cl adds the products.
static __forceinline hkReal hkDotXZY(const hkVector4_s010c_2890& a, const hkVector4_s010c_2890& b)
{
	hkReal dot = a.x * b.x;
	dot += a.z * b.z;
	dot += a.y * b.y;
	return dot;
}

// The x product is bound to a reference and the z product rounded on its own, as Havok's inlines that take `const hkReal&` leave them.
static __forceinline hkReal hkDotRoundedXZY(const hkVector4_s010c_2890& a, const hkVector4_s010c_2890& b)
{
	const hkReal& xx = (a.x * b.x);
	hkReal dot = xx;
	dot = (a.z * b.z) + dot;
	dot += a.y * b.y;
	return dot;
}

static __forceinline hkReal hkDotZYX(const hkVector4_s010c_2890& a, const hkVector4_s010c_2890& b)
{
	hkReal dot = a.z * b.z;
	dot += a.y * b.y;
	dot += a.x * b.x;
	return dot;
}

static __forceinline hkReal hkInverseLength(hkReal lengthSqr)
{
	return lengthSqr != 0.0f ? 1.0f / (hkReal)sqrt(lengthSqr) : 0.0f;
}

// self *= scale, in extended precision
static __forceinline void hkMulExtended(hkVector4_s010c_2890& self, double scale)
{
	self.x *= scale;
	self.y *= scale;
	self.z *= scale;
	self.w *= scale;
}

// self += scale * a, in extended precision
static __forceinline void hkAddScaledExtended(hkVector4_s010c_2890& self, double scale, const hkVector4_s010c_2890& a)
{
	self.x = (hkReal)(self.x + scale * a.x);
	self.y = (hkReal)(self.y + scale * a.y);
	self.z = (hkReal)(self.z + scale * a.z);
	self.w = (hkReal)(self.w + scale * a.w);
}

static __forceinline void hkInterpolate4(hkVector4_s010c_2890& self, const hkVector4_s010c_2890& a, const hkVector4_s010c_2890& b, hkReal t)
{
	const hkReal s = 1.0f - t;
	self.x = s * a.x + t * b.x;
	self.y = s * a.y + t * b.y;
	self.z = s * a.z + t * b.z;
	self.w = s * a.w + t * b.w;
}

// The same point as hkInterpolate4, summed in place.
static __forceinline void hkInterpolateInPlace4(hkVector4_s010c_2890& self, const hkVector4_s010c_2890& a, const hkVector4_s010c_2890& b, hkReal t)
{
	const hkReal s = 1.0f - t;
	self.x = s * a.x; self.x += t * b.x;
	self.y = s * a.y; self.y += t * b.y;
	self.z = s * a.z; self.z += t * b.z;
	self.w = s * a.w; self.w += t * b.w;
}

// @ 0x010c2e30
// Intersects the ray with the infinite cylinder around the axis. A hit between the two end points is the result;
// otherwise the ray is cast against the sphere at the nearer end.
hkBool_s010c_2890 hkCapsuleShape::castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const
{
	hkTimerCommand(hkTtrcCapsule);
	do
	{
		{
			hkVector4_s010c_2890 closest;
			closestPointLineSeg(input.m_from, m_vertexA, m_vertexB, closest);
			hkVector4_s010c_2890 fromAxis;
			hkFpu::setSub4(fromAxis, input.m_from, closest);
			if ((hkReal)sqrt(hkDotXZY(fromAxis, fromAxis)) < m_radius) break;   // starts inside
		}

		hkVector4_s010c_2890 axis;
		hkReal axisLength;
		hkReal hitFraction;   // where the ray enters the infinite cylinder
		{
			hkVector4_s010c_2890 direction;
			hkReal distanceSqr = 3.40282e+38f;
			hkReal closestOnRay, closestOnAxis;
			{
				hkVector4_s010c_2890 edge;
				hkFpu::setSub4(direction, input.m_to, input.m_from);
				hkFpu::setSub4(edge, m_vertexB, m_vertexA);
				{
					hkVector4_s010c_2890 pointOnRay, pointOnAxis;
					closestInfLineSegInfLineSeg(input.m_from, direction, m_vertexA, edge, &distanceSqr, &closestOnRay, &closestOnAxis, &pointOnRay, &pointOnAxis);
				}
				if (distanceSqr > m_radius * m_radius) break;

				const hkReal edgeLengthSqr = hkDotXZY(edge, edge);
				if (edgeLengthSqr > HK_RAY_EPS)
				{
					axisLength = (hkReal)sqrt(edgeLengthSqr);
					const hkReal inverse = 1.0f / axisLength;
					axis.x = edge.x * inverse;
					axis.y = edge.y * inverse;
					axis.z = edge.z * inverse;
				}
				else
				{
					axis.z = 0.0f;
					axis.y = 0.0f;
					axis.x = 0.0f;
					axisLength = 0.0f;
				}

				{
					hkVector4_s010c_2890 perpendicular;
					perpendicular = direction;
					const hkReal alongAxis = -hkDotRoundedXZY(perpendicular, axis);
					hkAddScaledExtended(perpendicular, alongAxis, axis);
					const hkReal halfChord = (hkReal)sqrt(m_radius * m_radius - distanceSqr);
					const hkVector4_s010c_2890& ray = direction;   // unused: cl orders the sums as retail only with it
					hitFraction = closestOnRay - hkInverseLength(hkDotXZY(perpendicular, perpendicular)) * halfChord;
				}
			}
		}
		if (hitFraction >= output.m_hitFraction) break;

		const hkReal vertexOnAxis = hkDotZYX(axis, m_vertexA);
		hkVector4_s010c_2890 hit;
		hkInterpolate4(hit, input.m_from, input.m_to, hitFraction);
		const hkReal along = hkDotXZY(hit, axis) - vertexOnAxis;
		if (hitFraction >= 0.0f && along > 0.0f && along < axisLength)
		{
			hkVector4_s010c_2890 onAxis;
			hkInterpolate4(onAxis, m_vertexA, m_vertexB, along / axisLength);
			hkVector4_s010c_2890 normal;
			hkFpu::setSub4(normal, hit, onAxis);
			hkMulExtended(normal, hkInverseLength(hkDotProducts(normal, normal)));
			hkFpu::copy4(output.m_normal, normal);
			output.m_shapeKey = 0xffffffff;
			output.m_hitFraction = hitFraction;
			hkTimerCommand(g_hkTimerEndTag1);
			return true;
		}

		{
			hkVector4_s010c_2890 onAxis;
			hkInterpolateInPlace4(onAxis, m_vertexA, m_vertexB, (hkDotXZY(axis, input.m_from) - vertexOnAxis) / axisLength);
			hkVector4_s010c_2890 fromAxis;
			hkFpu::setSub4(fromAxis, input.m_from, onAxis);
			if ((hkReal)sqrt(hkDotA(fromAxis, fromAxis)) > m_radius && hitFraction < 0.0f) break;
		}

		{
			hkShapeRayCastInput sphereInput;   // relative to the end point
			if (along <= 0.0f)
			{
				hkFpu::setSub4(sphereInput.m_from, input.m_from, m_vertexA);
				hkFpu::setSub4(sphereInput.m_to, input.m_to, m_vertexA);
			}
			else
			{
				hkFpu::setSub4(sphereInput.m_from, input.m_from, m_vertexB);
				hkFpu::setSub4(sphereInput.m_to, input.m_to, m_vertexB);
			}
			hkSphereShape_s010c3770 sphere(m_radius);
			hkTimerCommand(g_hkTimerEndTag1);
			return sphere.castRay(sphereInput, output);
		}
	} while (0);

	hkTimerCommand(g_hkTimerEndTag1);
	return false;
}
