// src/game/Havok/hkCollideTriangleUtil.cpp -- split out of _at_01100000.cpp. File name from evidence: Havok names each source file after its class (hkCollideTriangleUtil).
// Object file: Havok/_at_01100000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "hkVector4.h"
#include "hkFpuVector4.h"
#include "ShapeKeyList.h"
#include <math.h>
#include <emmintrin.h>
#include <stddef.h>
#include <float.h>

// unnamed retail callees and globals (address in the comment)
extern void* g_hkPredGskAgent3_createFunc;            // 0x010FF820
extern void* g_hkPredGskAgent3_destroyFunc;           // 0x010FF800
extern void* g_hkPredGskAgent3_cleanupFunc;           // 0x010FF880
extern void* g_hkPredGskAgent3_removePointFunc;       // 0x010FF760
extern void* g_hkPredGskAgent3_commitPotentialFunc;   // 0x010FF7A0
extern void* g_hkPredGskAgent3_createZombieFunc;      // 0x010FF7D0
extern void* g_hkPredGskAgent3_sepNormalFunc;         // 0x010FF8C0
extern void* g_hkPredGskAgent3_processFunc;           // 0x010FF9E0

// ---- items of slice s01100cf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_hkPredGskAgent3_createFunc;            // 0x010FF820
extern void* g_hkPredGskAgent3_destroyFunc;           // 0x010FF800
extern void* g_hkPredGskAgent3_cleanupFunc;           // 0x010FF880
extern void* g_hkPredGskAgent3_removePointFunc;       // 0x010FF760
extern void* g_hkPredGskAgent3_commitPotentialFunc;   // 0x010FF7A0
extern void* g_hkPredGskAgent3_createZombieFunc;      // 0x010FF7D0
extern void* g_hkPredGskAgent3_sepNormalFunc;         // 0x010FF8C0
extern void* g_hkPredGskAgent3_processFunc;           // 0x010FF9E0
// ---- items of slice s01100cf0 end

// ---- items of slice s01101c00 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01101c00 end

// ---- items of slice s01102010 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01102010 end

// ---- items of slice s01102fc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#ifdef _WIN32
#endif

#include "MoppSettings.h"
static void __cdecl MoppCallInitA(hkMoppSettings* self, int preset)
{
    self->m_a.init(preset);
}
static void __cdecl MoppCallInitB(hkMoppSettings* self, int preset)
{
    self->m_b.init(preset);
}
static void (__cdecl* volatile g_moppInitA)(hkMoppSettings*, int) = MoppCallInitA;
static void (__cdecl* volatile g_moppInitB)(hkMoppSettings*, int) = MoppCallInitB;
// ---- items of slice s01102fc0 end

// ---- items of slice s01106490 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef double hkExtReal;
static __forceinline hkExtReal dot3(const hkVector4& a, const hkVector4& b)
{
    return (hkExtReal)a.x * b.x + (hkExtReal)a.z * b.z + (hkExtReal)a.y * b.y;
}
// ---- items of slice s01106490 end

// ---- items of slice s01107270 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s01107270 end

// ---- items of slice s01108460 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef float hkReal;
// ---- items of slice s01108460 end

// ---- items of slice s011090b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s011090b0 end

// ---- items of slice s0110a0d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0110a0d0 end

// ---- items of slice s0110ad70 begin (TODO(rewrite): local stubs, replace by canonical classes)
#undef CONSIDER
#define CONSIDER(level, sub, value)                                  \
  if (best < mDepth[level][sub].mFloat) {                            \
    id = value;                                                      \
    best = mDepth[level][sub].mFloat;                                \
  }
// ---- items of slice s0110ad70 end

// ---- items of slice s0110b3a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0110b3a0 end

// ---- items of slice s0110dd70 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0110dd70 end

// ---- items of slice s0110fa20 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0110fa20 end

// ---- items of slice s0110fe20 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0110fe20 end

// ---- items of slice s01105630 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const signed char g_triRegionVertex[];    // 0x014a5e60 (index 0..13 -> vertex id, -1 = edge case)
extern const signed char g_triEdgeStart[];       // 0x014a5e70
extern const signed char g_triEdgeOther[];       // 0x014a5e72
extern const signed char g_triVertexEdgeStart[]; // 0x014a5e78
extern const signed char g_triVertexEdgeEnd[];   // 0x014a5e7a
#define HK_CALL __cdecl
inline hkVector4 operator-(const hkVector4& a, const hkVector4& b)
{ hkVector4 r; r.setSub4(a, b); return r; }
class hkCollideTriangleUtil_s0110_5630
{
public:
	// ClosestPointLineSegResult: the closest point on the segment (+ reserved fields).
	struct ClosestPointLineSegResult
	{
		hkVector4 m_point;      // +0
		uint32_t m_reserved[4]; // +0x10
	};
	// ClosestLineSegLineSegResult: closest point on the first segment, the vector between the two
	// closest points (first - second) and its squared length.
	struct ClosestLineSegLineSegResult
	{
		hkVector4 m_closestPoint;    // +0
		hkVector4 m_direction;       // +0x10
		hkReal    m_distanceSquared; // +0x20
	};
	struct ClosestPointTriangleCache
	{
		hkReal m_QQ;             // +0
		hkReal m_RR;             // +4
		hkReal m_QR;             // +8
		hkReal m_invTriNormal;   // +0xc
	};
	struct PointTriangleDistanceCache
	{
		hkReal m_invLen0;        // +0
		hkReal m_invLen1;        // +4
		hkReal m_invLen2;        // +8
		hkReal m_invTriNormal;   // +0xc
		hkReal m_triNormalLen;   // +0x10
	};
	struct ClosestPointTriangleResult
	{
		hkVector4 m_hitDirection;   // +0 (w = 0)
		hkReal    m_distance;       // +0x10
	};
	enum ClosestPointTriangleStatus
	{
		CLOSEST_POINT_TRIANGLE_FACE = 0,
		CLOSEST_POINT_TRIANGLE_EDGE = 1
	};

	static void HK_CALL calcBarycentricCoordinates(const hkVector4& A, const hkVector4& B, const hkVector4& C,
	                                              const hkVector4& P, hkReal* barycentric);              // 0x01105630
	static int HK_CALL closestLineSegLineSeg(const hkVector4& p1, const hkVector4& q1, const hkVector4& p2,
	                                         const hkVector4& q2, ClosestLineSegLineSegResult& result);      // 0x01105940
	static int HK_CALL closestPointLineSeg(const hkVector4& point, const hkVector4& lineStart, const hkVector4& lineEnd,
	                                       ClosestPointLineSegResult& result);                               // 0x01105c30
	static void HK_CALL setupClosestPointTriangleCache(const hkVector4* triangle, ClosestPointTriangleCache& cache); // 0x01105d80
	static void HK_CALL setupPointTriangleDistanceCache(const hkVector4* triangle, PointTriangleDistanceCache& cache); // 0x01105e90
	static ClosestPointTriangleStatus HK_CALL closestPointTriangle(const hkVector4& position, const hkVector4* tri,
	                                                              const ClosestPointTriangleCache& cache,
	                                                              ClosestPointTriangleResult& result);           // 0x01106010
};
extern "C" hkVector4 hkVector4_zero;
hkReal g_triBaryLimit1;             // 0x016e42d4
hkReal g_triBaryLimit2;             // 0x016e42d8
hkReal g_triBaryLimit3;             // 0x016e42dc
// ---- items of slice s01105630 end

// ---- items of slice s0110cec0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(sqrt)
// ---- items of slice s0110cec0 end

// ---- items of slice s0110e510 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0110e510 end

// @ 0x01105630
void hkCollideTriangleUtil_s0110_5630::calcBarycentricCoordinates(const hkVector4& pos, const hkVector4& triA, const hkVector4& triB, const hkVector4& triC, hkReal* barycentric)
{
	__declspec(align(16)) hkVector4 Q; hkFpu::setSub4(Q, triA, triB);
	__declspec(align(16)) hkVector4 R; hkFpu::setSub4(R, triC, triB);

	const hkReal QQ = Q.lengthSquared3();
	const hkReal RR = R.lengthSquared3();
	const hkReal QR = R.dot3(Q);
	const hkReal det = QQ * RR - QR * QR;

	if (det > 0.0f)
	{
		const hkReal invDet = 1.0f / det;
		__declspec(align(16)) hkVector4 S; hkFpu::setSub4(S, triB, pos);
		const hkReal sq = S.dot3(Q);
		const hkReal sr = S.dot3(R);
		const hkReal q = QR * sr - RR * sq;
		const hkReal r = QR * sq - QQ * sr;
		barycentric[0] = q * invDet;
		barycentric[1] = (det - q - r) * invDet;
		barycentric[2] = r * invDet;
		return;
	}

	// A degenerate triangle: project onto its longest edge.
	__declspec(align(16)) hkVector4 S; hkFpu::setSub4(S, triA, triC);
	const hkReal SS = S.lengthSquared3();
	if (QQ >= RR)
	{
		if (SS >= QQ)
		{
			barycentric[1] = 0.0f;
			if (SS > 0.0f)
			{
				__declspec(align(16)) hkVector4 d; hkFpu::setSub4(d, pos, triC);
				const hkReal proj = d.dot3(S) / SS;
				barycentric[0] = proj;
				barycentric[2] = 1.0f - proj;
			}
			else
			{
				barycentric[0] = 0.0f;
				barycentric[2] = 0.0f;
			}
		}
		else
		{
			__declspec(align(16)) hkVector4 d; hkFpu::setSub4(d, pos, triB);
			const hkReal proj = d.dot3(Q) / QQ;
			barycentric[0] = proj;
			barycentric[1] = 1.0f - proj;
			barycentric[2] = 0.0f;
		}
	}
	else
	{
		if (SS >= RR)
		{
			__declspec(align(16)) hkVector4 d; hkFpu::setSub4(d, pos, triC);
			const hkReal proj = d.dot3(S) / SS;
			barycentric[0] = proj;
			barycentric[1] = 0.0f;
			barycentric[2] = 1.0f - proj;
		}
		else
		{
			__declspec(align(16)) hkVector4 d; hkFpu::setSub4(d, pos, triB);
			const hkReal proj = d.dot3(R) / RR;
			barycentric[0] = 0.0f;
			barycentric[2] = proj;
			barycentric[1] = 1.0f - proj;
		}
	}
}

// hkVector4 with Havok's inline vector functions as retail compiled them in closestLineSegLineSeg. How each dot product is
// spelled decides the order of the x87 operands, and its brackets and named parts count as steps for cl's scheduler.
struct __declspec(align(16)) SegmentVector : public hkVector4 {
	__forceinline SegmentVector() {}
	__forceinline hkReal Dot3(const hkVector4& a) const
	{
		const float xx = a.x * x;
		const float zz = a.z * z;
		const float yy = a.y * y;
		const float yz = yy + zz;
		return (yz + xx);
	}
	__forceinline hkReal Dot3Indexed(const hkVector4& a) const
	{
		const float xx = (a(0) * (*this)(0));
		const float zz = (a(2) * (*this)(2));
		const float yy = (a(1) * (*this)(1));
		return ((yy + zz) + xx);
	}
	__forceinline hkReal Dot3Stepwise(const hkVector4& a) const
	{
		float r = a(0) * (*this)(0);
		r += a(2) * (*this)(2);
		r += a(1) * (*this)(1);
		return r;
	}
	__forceinline hkReal Dot3Plain(const hkVector4& a) const
	{
		const float xx = x * a.x;
		const float yy = y * a.y;
		const float zz = z * a.z;
		return yy + zz + xx;
	}
	__forceinline hkReal LengthSquared3() const { return Dot3Plain(*this); }
	__forceinline void Copy4(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
	__forceinline void AddMul4Ref(const hkReal& s, const hkVector4& a) { x += a.x * s; y += a.y * s; z += a.z * s; w += a.w * s; }
	__forceinline void AddMul4(hkReal s, const hkVector4& a) { x += a.x * s; y += a.y * s; z += a.z * s; w += a.w * s; }
};

// @ 0x01105940
int hkCollideTriangleUtil_s0110_5630::closestLineSegLineSeg(const hkVector4& A, const hkVector4& dA, const hkVector4& B, const hkVector4& dB, ClosestLineSegLineSegResult& result)
{
	SegmentVector r;
	hkFpu::setSub4<hkVector4>(r, B, A);
	const hkReal dA_dB = ((const SegmentVector&)dB).Dot3(dA);
	const hkReal dA_r = ((const SegmentVector&)dA).Dot3Indexed(r);
	const hkReal dB_r = ((const SegmentVector&)dB).Dot3Stepwise(r);
	const hkReal dA_dA = dA.lengthSquared3();
	const hkReal dB_dB = dB.lengthSquared3();

	const hkReal product = dB_dB * dA_dA;
	const hkReal dotSquared = dA_dB * dA_dB;
	const hkReal det = fabsf(product - dotSquared);
	hkReal num = dB_dB * dA_r - dB_r * dA_dB;

	hkReal s;
	hkReal t;
	int status;
	const int kFirstEnd = 1;
	if (num * det >= det * det)
	{
		s = 1.0f;
		status = kFirstEnd;
	}
	else if (num <= 0.0f)
	{
		s = 0.0f;
		status = 2;
	}
	else if ((dotSquared + product) * (FLT_EPSILON * 8.0f) < det)
	{
		s = num / det;
		status = 0;
	}
	else
	{
		s = 1.0f;
		status = kFirstEnd;
	}

	t = s * dA_dB - dB_r;
	do
	{
		if (t >= dB_dB)
		{
			t = 1.0f;
			status = 4;
		}
		else if (t <= 0.0f)
		{
			t = 0.0f;
			status = 8;
		}
		else
		{
			t = t / dB_dB;
			break;
		}
		// t moved: find the closest point on the first segment again.
		num = t * dA_dB + dA_r;
		if (num <= 0.0f)
		{
			s = 0.0f;
			status |= 2;
		}
		else if (num >= dA_dA)
		{
			s = 1.0f;
			status |= kFirstEnd;
		}
		else
		{
			s = num / dA_dA;
		}
	} while (false);

	SegmentVector& closestA = (SegmentVector&)result.m_closestPoint;
	closestA.Copy4(A);
	closestA.AddMul4Ref(s, dA);
	SegmentVector closestB;
	closestB.Copy4(B);
	closestB.AddMul4(t, dB);
	hkFpu::setSub4<hkVector4>(result.m_direction, result.m_closestPoint, closestB);
	result.m_distanceSquared = ((const SegmentVector&)result.m_direction).LengthSquared3();
	return status;
}

// @ 0x01105c30
int hkCollideTriangleUtil_s0110_5630::closestPointLineSeg(const hkVector4& point, const hkVector4& lineStart, const hkVector4& lineEnd, ClosestPointLineSegResult& result)
{
	hkVector4 diff; diff.setSub4(point, lineStart);
	__declspec(align(16)) hkVector4 dir; dir.setSub4(lineEnd, lineStart);
	const hkReal u = diff.x*dir.x + diff.y*dir.y + diff.z*dir.z;
	const hkReal v = dir.lengthSquared3();
	if (u <= 0.0f) {
		result.m_point = lineStart;
		return 8;
	}
	if (u >= v) {
		result.m_point.setAdd4(dir, lineStart);
		return 4;
	}
	const hkReal t = u / v;
	result.m_point.x = lineStart.x;
	result.m_point.y = lineStart.y;
	result.m_point.z = lineStart.z;
	result.m_point.w = lineStart.w;
	result.m_point.setAddMul4(result.m_point, dir, t);
	return 0;
}

// The dot product with x added last (hkVector4.h's dot3 associates the other way) and hkVector4::setCross without the w
// write hkVector4.h's setCross has.
static __forceinline hkReal dot3XLast(const hkVector4& a, const hkVector4& b) { return a.x*b.x + (a.y*b.y + a.z*b.z); }
static __forceinline void setCross3(hkVector4& r, const hkVector4& a, const hkVector4& b)
{
	r.x = a.y*b.z - a.z*b.y;
	r.y = a.z*b.x - a.x*b.z;
	r.z = a.x*b.y - a.y*b.x;
}

// @ 0x01105d80
void hkCollideTriangleUtil_s0110_5630::setupClosestPointTriangleCache(const hkVector4* triangle, ClosestPointTriangleCache& cache)
{
	__declspec(align(16)) hkVector4 e, f;
	e.setSub4(triangle[0], triangle[1]);
	f.setSub4(triangle[2], triangle[1]);
	hkReal EE = dot3XLast(e, e);
	hkReal FF = dot3XLast(f, f);
	hkReal FE = dot3XLast(f, e);
	hkReal inv = 1.0f / (FF*EE - FE*FE);
	cache.m_QQ = inv * EE;
	cache.m_RR = inv * FF;
	cache.m_QR = inv * FE;
	__declspec(align(16)) hkVector4 cross;
	setCross3(cross, e, f);
	cache.m_invTriNormal = 1.0f / sqrtf(cross.x*cross.x + (cross.y*cross.y + cross.z*cross.z));
}

// hkVector4::lengthInverse3 (dev PDB name), inlined in retail; the shared header only declares it.
static inline hkReal lengthInverse3(const hkVector4& v)
{
	const hkReal d = v.lengthSquared3();
	return (d != 0.0f) ? 1.0f / sqrtf(d) : 0.0f;
}

// @ 0x01105e90
void hkCollideTriangleUtil_s0110_5630::setupPointTriangleDistanceCache(const hkVector4* triangle, PointTriangleDistanceCache& cache)
{
	__declspec(align(16)) hkVector4 f, g, h;
	f.setSub4(triangle[2], triangle[1]);
	g.setSub4(triangle[0], triangle[2]);
	h.setSub4(triangle[1], triangle[0]);

	cache.m_invLen0 = lengthInverse3(f);
	cache.m_invLen1 = lengthInverse3(g);
	cache.m_invLen2 = lengthInverse3(h);

	__declspec(align(16)) hkVector4 cross;
	cross.setCross(f, g);
	hkReal len = sqrtf(cross.x*cross.x + (cross.y*cross.y + cross.z*cross.z));
	cache.m_triNormalLen = len;
	cache.m_invTriNormal = 1.0f / len;
}

// @ 0x01106010
hkCollideTriangleUtil_s0110_5630::ClosestPointTriangleStatus HK_CALL hkCollideTriangleUtil_s0110_5630::closestPointTriangle(const hkVector4& position, const hkVector4* tri, const ClosestPointTriangleCache& cache, ClosestPointTriangleResult& result)
{
	// Edge 1 (v1->v2), edge 2 (v2->v0) and the point relative to v1.
	__declspec(align(16)) hkVector4 toV1;
	toV1.setSub4(tri[1], position);
	__declspec(align(16)) hkVector4 u, v;
	u.setSub4(tri[0], tri[1]);
	v.setSub4(tri[2], tri[1]);

	const hkReal u2 = u.x*toV1.x + (u.y*toV1.y + u.z*toV1.z);
	const hkReal v2 = v.x*toV1.x + (v.y*toV1.y + v.z*toV1.z);

	hkReal b0 = v2*cache.m_QR - u2*cache.m_RR;
	hkReal b2 = u2*cache.m_QR - v2*cache.m_QQ;
	hkReal b1 = (1.001f - b0) - b2;
	b0 = b0 + 0.001f;

	unsigned int region = ((g_triBaryLimit2 < b0) << 1) |
	                      ((g_triBaryLimit1 < b1) << 2) |
	                      ((((*(hkReal*)&hkVector4_zero) < b2 + 0.001f) ? 8u : 0u) & 0xe) |
	                      (g_triBaryLimit3 < 0.001f ? 1u : 0u);
	region &= 0xe;

	if (region == 0xe) {
		// Point is closest to the face plane: return the plane normal scaled by the distance.
		const hkReal nx = v.y*u.z - v.z*u.y;
		const hkReal ny = v.z*u.x - v.x*u.z;
		const hkReal nz = v.x*u.y - v.y*u.x;
		__declspec(align(16)) hkVector4 n;
		n.x = nx * cache.m_invTriNormal;
		n.y = ny * cache.m_invTriNormal;
		n.z = nz * cache.m_invTriNormal;
		n.w = 0.0f;
		result.m_hitDirection = n;
		const hkReal dist = n.x*(tri[1].x - position.x) + (n.y*(tri[1].y - position.y) +
		                                                   n.z*(tri[1].z - position.z));
		result.m_distance = dist;
		if (dist > 0.0f) {
			result.m_hitDirection.x = -n.x;
			result.m_hitDirection.y = -n.y;
			result.m_hitDirection.z = -n.z;
			result.m_hitDirection.w = -n.w;
			return CLOSEST_POINT_TRIANGLE_FACE;
		}
		result.m_distance = -dist;
		return CLOSEST_POINT_TRIANGLE_FACE;
	}

	const int idx = (int)g_triRegionVertex[region];
	if (idx >= 0) {
		// The point is closest to one of the three vertices: the result is one of the two edges at it.
		__declspec(align(16)) ClosestPointLineSegResult r0, r1;
		const hkVector4& va = tri[idx];
		const hkVector4& vb = tri[(int)g_triEdgeOther[idx]];
		const hkVector4& vc = tri[(int)g_triEdgeStart[idx]];
		closestPointLineSeg(position, va, vb, r0);
		closestPointLineSeg(position, vc, va, r1);

		__declspec(align(16)) hkVector4 d0, d1;
		d0.setSub4(position, r0.m_point);
		d1.setSub4(position, r1.m_point);
		const hkReal l0 = d0.x*d0.x + (d0.y*d0.y + d0.z*d0.z);
		const hkReal l1 = d1.x*d1.x + (d1.y*d1.y + d1.z*d1.z);
		if (l0 < l1) {
			const hkReal inv = 1.0f / sqrtf(l0);
			result.m_hitDirection.x = d0.x * inv;
			result.m_hitDirection.y = d0.y * inv;
			result.m_hitDirection.z = d0.z * inv;
			result.m_hitDirection.w = (position.w - r0.m_point.w) * inv;
			result.m_distance = l0 * inv;
		}
		else {
			const hkReal inv = 1.0f / sqrtf(l1);
			result.m_hitDirection.x = d1.x * inv;
			result.m_hitDirection.y = d1.y * inv;
			result.m_hitDirection.z = d1.z * inv;
			result.m_hitDirection.w = (position.w - r1.m_point.w) * inv;
			result.m_distance = l1 * inv;
		}
		return CLOSEST_POINT_TRIANGLE_EDGE;
	}

	// Closest to one of the three edges.
	__declspec(align(16)) ClosestPointLineSegResult r;
	closestPointLineSeg(position, tri[(int)g_triVertexEdgeStart[idx]], tri[(int)g_triVertexEdgeEnd[idx]], r);
	result.m_hitDirection.setSub4(position, r.m_point);
	result.m_distance = sqrtf(result.m_hitDirection.x*result.m_hitDirection.x + (result.m_hitDirection.y*result.m_hitDirection.y + result.m_hitDirection.z*result.m_hitDirection.z));
	const hkReal inv = 1.0f / result.m_distance;
	result.m_hitDirection.x = result.m_hitDirection.x * inv;
	result.m_hitDirection.y = result.m_hitDirection.y * inv;
	result.m_hitDirection.z = result.m_hitDirection.z * inv;
	result.m_hitDirection.w = result.m_hitDirection.w * inv;
	return CLOSEST_POINT_TRIANGLE_EDGE;
}
