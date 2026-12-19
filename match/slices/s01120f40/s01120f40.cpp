// hkConvexPenetrationUtil simplex evolution step @ 0x01121610 (1616 bytes, __thiscall, ret 8) -- Havok 3.1.0 (VC .NET 2003, /vc71).
//
// The expanding-simplex / GJK "evolve" loop used by calculatePenetrationDepth (0x01121c60). The simplex lives in three
// parallel arrays: m_w (difference vertices), m_a (support points on A), m_b (support points on B), with the live vertex
// count behind a pointer (m_num). Depending on the count the step runs one of case0To1 / case1To2 / case2To3, checks
// whether the current sub-simplex (point, segment, triangle) is degenerate against the tolerance m_eps, and for a
// triangle projects the normal through findBestProjection to add a 4th vertex. A tetrahedron whose volume is
// negligible means the origin is outside: the function returns 0. A hit within m_bestDist fills hkGskOut with the normal, the
// barycentric-interpolated closest point on A, and status 0. Status 3 is returned when the simplex cannot progress.
typedef unsigned char uint8_t;
#include <math.h>

struct __declspec(align(16)) hkVector4
{
	float x, y, z, w;
};

class hkBool
{
public:
	hkBool() {}
	hkBool(bool b) : m_bool(b ? 1 : 0) {}
	operator bool() const { return m_bool != 0; }
private:
	char m_bool;
};

struct hkGskOut
{
	hkVector4 m_normal;   // +0
	hkVector4 m_point;    // +0x10
	float m_dist;         // +0x20
	float m_half;         // +0x24 (0.5 on success)
};

// A non-16-aligned vec used only by hkTransform, so hkConvexPenetrationUtil keeps
// the alignment it had when its head was a plain char[0x40] (adding an align(16)
// member changed the committed evolve() codegen by one byte).
struct hkVec4f
{
	float x, y, z, w;
};

struct hkTransform
{
	hkVec4f m_col0;   // +0x00
	hkVec4f m_col1;   // +0x10
	hkVec4f m_col2;   // +0x20
	hkVec4f m_col3;   // +0x30 (translation)
};

struct hkWingedEdgeVertex
{
	hkVector4 m_w;
	hkVector4 m_a;
	hkVector4 m_b;
	int       m_flag30;   // +0x30
	hkWingedEdgeVertex* assign(const hkWingedEdgeVertex* src);   // 0x01114310 (thiscall, copies 0x34 bytes)
};

struct hkCollideTriangleUtil
{
	static void calcBarycentricCoordinates(const hkVector4& p, const hkVector4& a, const hkVector4& b, const hkVector4& c, float* out);   // 0x01105630
};

extern const hkVector4 g_hkZeroVector;   // 0x016E42D0

struct hkWingedEdge;   // defined below (the polytope accelerator)

// hkConvexShape: only the support-mapping slot is used here (vtable slot 0x24).
struct hkConvexShape
{
	virtual void v00();
	virtual void v04();
	virtual void v08();
	virtual void v0c();
	virtual void v10();
	virtual void v14();
	virtual void v18();
	virtual void v1c();
	virtual void v20();
	virtual void getSupportingVertex(const hkVector4& dir, hkVector4* out);   // slot 0x24
};

struct hkConvexPenetrationUtil
{
	hkTransform m_xf;       // +0x00 (basis cols +0x00/+0x10/+0x20, translation +0x30)
	float m_bestDist;       // +0x40
	float m_sphereR;        // +0x44
	float m_scale1;         // +0x48
	float m_scale2;         // +0x4c
	float m_eps;            // +0x50
	hkConvexShape* m_shape0; // +0x54
	hkConvexShape* m_shape1; // +0x58
	int   m_simplexCount;   // +0x5c
	hkVector4* m_a;         // +0x60
	hkVector4* m_b;         // +0x64
	hkVector4* m_w;         // +0x68
	int* m_num;             // +0x6c

	void findBestProjection(const hkVector4& dir, const hkVector4& w, hkWingedEdgeVertex& out, float& dist);   // 0x011210c0
	hkBool case0To1(hkGskOut& out);   // 0x011211a0
	void case1To2();                  // 0x011212f0
	void case2To3();                  // 0x011213e0
	int evolve(hkGskOut& out, int& status);   // 0x01121610

	void init(hkConvexShape* shapeA, hkConvexShape* shapeB, const hkTransform& xf, float k,
	          void* a, void* b, hkVector4* w, int* num);   // 0x01120f40
	void getPointForSimplex(const hkVector4& dir, hkWingedEdgeVertex& out);   // 0x01120fb0
	int calculatePenetrationDepth(hkGskOut& out);   // 0x01121c60

	void addPointToSimplex(const hkWingedEdgeVertex& vtx);   // 0x01120a00
	int tryToExpandPolytope(hkWingedEdge* edge, void* tri, const hkWingedEdgeVertex& vtx, int* status);  // 0x01120a80
	static void randomVector(int seed, float lo, float hi, hkVector4* out);   // 0x01120eb0 (cdecl)
	void convertResultToFeature(hkWingedEdge* edge, void* tri, hkGskOut* out);   // 0x01120c40
};


static inline float sqrtInverse(float v)
{
	return v == 0.0f ? 0.0f : 1.0f / sqrtf(v);
}

// ---- shared helpers reached from the simplex steps (Havok, VC .NET 2003) ----
// hkTransform_::assign is a __thiscall member (this in ecx, src on the stack);
// MSVC rejects __thiscall on free functions, so model it on a dummy class.
struct hkTransformAssign
{
	void assign(const void* src);   // 0x01088410 (this = hkTransform*)
};
#define hkTransform_assign(self, dummy, src) (((hkTransformAssign*)(self))->assign(src))
// hkWingedEdge: the polytope accelerator the depth routine builds (0x01120850 / 0x01120770).
struct hkWingedEdge
{
	enum { MAX_VERTICES = 55 };
	int m_numTriangles;                           // +0x00
	int m_unk04;                                  // +0x04
	int m_numVertices;                            // +0x08
	int m_unk0c[5];                               // +0x0c
	hkWingedEdgeVertex m_vertices[MAX_VERTICES];  // +0x20
	char m_triangles[0x2eb0 - 0x20 - MAX_VERTICES * 0x40];

	void  initializeWithTetrahedron(hkVector4* a, hkVector4* b, hkVector4* w);   // 0x01120850
	void* findTriangleOnNearestPlane();   // 0x01120770
	hkWingedEdgeVertex& addVertex()
	{
		hkWingedEdgeVertex& vertex = m_vertices[m_numVertices++];
		vertex.m_flag30 = 0;
		return vertex;
	}
};
extern const hkVector4 g_hkZero15;                                   // 0x015b9b30 (four zero floats)


// @ 0x01121610
int hkConvexPenetrationUtil::evolve(hkGskOut& out, int& status)
{
	int prev = -1;
	hkVector4 n;
	hkWingedEdgeVertex vtx;
	float dist;
	float bary[4];
	const hkVector4* W;

	switch (*m_num)
	{
	case 0: goto c0;
	case 1: goto c1;
	case 2: goto c2;
	case 3: goto c3;
	case 4: goto c4;
	default: status = 3; return 1;
	}

c4:
	{
		const hkVector4* Wt = m_w;
		float tax = Wt[1].x - Wt[2].x, tay = Wt[1].y - Wt[2].y;
		float cx = (Wt[1].z - Wt[2].z) * (Wt[0].y - Wt[1].y) - tay * (Wt[0].z - Wt[1].z);
		float cy = (Wt[0].z - Wt[1].z) * tax - (Wt[1].z - Wt[2].z) * (Wt[0].x - Wt[1].x);
		float cz = tay * (Wt[0].x - Wt[1].x) - (Wt[0].y - Wt[1].y) * tax;
		float vol = (Wt[3].x - Wt[0].x) * cx + (Wt[3].y - Wt[0].y) * cy + (Wt[3].z - Wt[0].z) * cz;
		if ((cx * cx + cy * cy + cz * cz) * m_eps < vol * vol) { status = 0; return 0; }
	}
	if (prev > 2) { status = 3; return 1; }
	--*m_num;
c3:
	{
		W = m_w;
		float ax = W[0].x - W[1].x, ay = W[0].y - W[1].y, az = W[0].z - W[1].z;
		float bx = W[1].x - W[2].x, by = W[1].y - W[2].y, bz = W[1].z - W[2].z;
		n.w = 0.0f;
		n.x = bz * ay - by * az;
		n.y = az * bx - bz * ax;
		n.z = by * ax - ay * bx;
	}
	{
		float nl2 = n.x * n.x + n.y * n.y + n.z * n.z;
		if (nl2 == 0.0f)
		{
			if (prev >= 2) goto degenerate;
			--*m_num;
			goto c2;
		}
		prev = 3;
		float il = sqrtInverse(nl2);
		n.x *= il; n.y *= il; n.z *= il; n.w *= il;
		goto expand;
	}
c2:
	{
		W = m_w;
		float dx = W[0].x - W[1].x;
		float dy = W[0].y - W[1].y;
		float dz = W[0].z - W[1].z;
		float l2 = dx * dx + dy * dy + dz * dz;
		if (l2 > m_eps)
		{
			prev = 2;
			case2To3();
			goto c3;
		}
	}
	if (prev > 0) { status = 3; return 1; }
	--*m_num;
c1:
	{
		W = m_w;
		float len2 = W[0].x * W[0].x + W[0].y * W[0].y + W[0].z * W[0].z;
		if (len2 > m_eps)
		{
			prev = 1;
			case1To2();
			goto c2;
		}
	}
	if (prev >= 0) { status = 3; return 1; }
	--*m_num;
c0:
	if (case0To1(out)) { status = 0; return 1; }
	prev = 0;
	goto c1;

expand:
	findBestProjection(n, *m_w, vtx, dist);
	if (dist < m_bestDist)
	{
		out.m_normal = n;
		out.m_dist = 0.0f;
		const hkVector4* Wv = m_w;
		hkCollideTriangleUtil::calcBarycentricCoordinates(g_hkZeroVector, Wv[0], Wv[1], Wv[2], bary);
		const hkVector4* A = m_a;
		out.m_point.x = bary[0] * A[0].x + bary[1] * A[1].x + bary[2] * A[2].x;
		out.m_point.y = bary[0] * A[0].y + bary[1] * A[1].y + bary[2] * A[2].y;
		out.m_point.z = bary[0] * A[0].z + bary[1] * A[1].z + bary[2] * A[2].z;
		out.m_point.w = bary[0] * A[0].w + bary[1] * A[1].w + bary[2] * A[2].w;
		goto done;
	}
	m_w[*m_num] = vtx.m_w;
	m_a[*m_num] = vtx.m_a;
	m_b[*m_num] = vtx.m_b;
	++*m_num;
	goto c4;

degenerate:
	{
		// degenerate triangle: build any direction perpendicular to the segment W0-W1
		float d[4];
		out.m_dist = 0.0f;
		W = m_w;
		d[0] = W[0].x - W[1].x;
		d[1] = W[0].y - W[1].y;
		d[2] = W[0].z - W[1].z;
		d[3] = W[0].w - W[1].w;
		float a0 = fabsf(d[0]);
		float a1 = fabsf(d[1]);
		int i = 0, j = 1, k = 2;
		float mn = a0;
		if (a1 < a0) { i = 1; j = 0; mn = a1; }
		if (fabsf(d[2]) < mn) { k = i; i = 2; }
		float* o = &out.m_normal.x;
		o[i] = 0.0f;
		o[3] = 0.0f;
		o[j] = d[k];
		o[k] = -d[j];
		float il = sqrtInverse(o[0] * o[0] + o[1] * o[1] + o[2] * o[2]);
		o[0] *= il; o[1] *= il; o[2] *= il; o[3] *= il;
		W = m_w;
		const hkVector4* A = m_a;
		float s = (fabsf(W[0].z) + fabsf(W[0].y)) + fabsf(W[0].x);
		float t = s / ((s + s) + 1.1920929e-07f);
		float u = 1.0f - t;
		out.m_point.x = u * A[0].x + t * A[1].x;
		out.m_point.y = u * A[0].y + t * A[1].y;
		out.m_point.z = u * A[0].z + t * A[1].z;
		out.m_point.w = u * A[0].w + t * A[1].w;
	}
done:
	out.m_half = 0.5f;
	status = 0;
	return 1;
}

// ===========================================================================
// 0x01120f40  hkConvexPenetrationUtil::init -- 97 bytes, __thiscall, ret 0x20.
// Copy the transform in, seed m_eps with k^2 and clear the simplex counters.
// Args (after ecx): shapeA(+0x54), shapeB(+0x58), transform(+0x44..+0x4c),
// float k, a(+0x60), b(+0x64), w(+0x68), num(+0x6c).
// ===========================================================================
// @ 0x01120f40
void hkConvexPenetrationUtil::init(hkConvexShape* shapeA, hkConvexShape* shapeB,
                                   const hkTransform& xf, float k,
                                   void* a, void* b, hkVector4* w, int* num)
{	hkTransform_assign(&m_xf, 0, &xf);   // +0x00
	m_shape0 = shapeA;                // +0x54
	m_shape1 = shapeB;                // +0x58
	float* f = (float*)(void*)&m_bestDist;
	f[0] = k;                         // +0x40
	f[1] = k;                         // +0x44
	f[2] = k;                         // +0x48
	f[3] = k;                         // +0x4c
	m_eps      = k * k;               // +0x50
	m_a  = (hkVector4*)a;             // +0x60
	m_b  = (hkVector4*)b;             // +0x64
	m_simplexCount = 0;               // +0x5c
	m_w  = w;                         // +0x68
	m_num = num;                      // +0x6c
}

// ===========================================================================
// 0x01120fb0  hkConvexPenetrationUtil::getPointForSimplex -- 266 bytes,
// __thiscall ret 8.  dir -> support point on A (out.m_a) and on B via the
// negated, inverse-rotated direction (out.m_b); out.m_w = m_a - xf(m_b).
// ===========================================================================
// @ 0x01120fb0
void hkConvexPenetrationUtil::getPointForSimplex(const hkVector4& dir, hkWingedEdgeVertex& out)
{
	hkVector4& pointA = out.m_a;
	m_shape0->getSupportingVertex(dir, &pointA);

	float t;
	hkVector4 childDir;
	{
		const float x = -dir.x, y = -dir.y, z = -dir.z;
		t = x * m_xf.m_col0.x;
		t += z * m_xf.m_col0.z;
		t += y * m_xf.m_col0.y;
		childDir.x = t;
		t = x * m_xf.m_col1.x;
		t += z * m_xf.m_col1.z;
		t += y * m_xf.m_col1.y;
		childDir.y = t;
		t = x * m_xf.m_col2.x;
		t += z * m_xf.m_col2.z;
		t += y * m_xf.m_col2.y;
		childDir.z = t;
	}
	childDir.w = 0.0f;
	m_shape1->getSupportingVertex(childDir, &out.m_b);

	hkVector4 pointB;
	{
		const float x = out.m_b.x, y = out.m_b.y, z = out.m_b.z;
		t = y * m_xf.m_col1.x;
		t += z * m_xf.m_col2.x;
		t += x * m_xf.m_col0.x;
		pointB.x = t + m_xf.m_col3.x;
		t = y * m_xf.m_col1.y;
		t += z * m_xf.m_col2.y;
		t += x * m_xf.m_col0.y;
		pointB.y = t + m_xf.m_col3.y;
		t = y * m_xf.m_col1.z;
		t += z * m_xf.m_col2.z;
		t += x * m_xf.m_col0.z;
		pointB.z = t + m_xf.m_col3.z;
	}
	out.m_w.x = pointA.x - pointB.x;
	out.m_w.y = pointA.y - pointB.y;
	out.m_w.z = pointA.z - pointB.z;
	out.m_w.w = pointA.w;
}

// ===========================================================================
// 0x011210c0  hkConvexPenetrationUtil::findBestProjection -- 221 bytes,
// __thiscall ret 0x10.  Compare the support point along `dir` with the one
// along -dir and keep the one that is furthest from `vtx`; report its distance.
// ===========================================================================
static __forceinline float DiffDot(const hkVector4& a, const hkVector4& b, const hkVector4& n)
{
	struct { float x, y, z; } d;
	d.x = a.x - b.x;
	d.y = a.y - b.y;
	d.z = a.z - b.z;
	return d.x * n.x + d.y * n.y + d.z * n.z;
}
// @ 0x011210c0
void hkConvexPenetrationUtil::findBestProjection(const hkVector4& dir, const hkVector4& vtx,
                                                 hkWingedEdgeVertex& out, float& dist)
{
	hkVector4 neg;
	neg.x = -dir.x;
	neg.y = -dir.y;
	neg.z = -dir.z;
	neg.w = -dir.w;

	hkWingedEdgeVertex va;
	getPointForSimplex(dir, va);
	getPointForSimplex(neg, out);

	float f1 = DiffDot(va.m_w, vtx, dir);
	float f2 = DiffDot(out.m_w, vtx, neg);
	if (f1 >= f2)
	{
		out.assign(&va);
		dist = f1;
		return;
	}
	dist = f2;
}

// ===========================================================================
// 0x011211a0  hkConvexPenetrationUtil::case0To1 -- 325 bytes, __thiscall
// ret 8 (returns hkBool by value).  Grow a 0-simplex to a 1-simplex.
// ===========================================================================
static __forceinline float LengthSquared(const hkVector4& v)
{
	const float z = v.z, y = v.y, x = v.x;
	float t = x * x;
	t += y * y;
	t += z * z;
	return t;
}
static __forceinline float Length(const hkVector4& v) { return sqrtf(LengthSquared(v)); }
static __forceinline void CopyVector(hkVector4& out, const hkVector4& v) { out.x = v.x; out.y = v.y; out.z = v.z; out.w = v.w; }
static __forceinline void StoreLength(float& out, const hkVector4& v) { out = sqrtf(LengthSquared(v)); }
// @ 0x011211a0
hkBool hkConvexPenetrationUtil::case0To1(hkGskOut& out)
{
	hkVector4 dir;
	dir.x = -m_xf.m_col3.x;
	dir.y = -m_xf.m_col3.y;
	dir.z = -m_xf.m_col3.z;
	dir.w = -m_xf.m_col3.w;
	if (LengthSquared(*(const hkVector4*)&m_xf.m_col3) <= m_eps)
		dir = g_hkZero15;

	hkWingedEdgeVertex vertex;
	getPointForSimplex(dir, vertex);
	addPointToSimplex(vertex);

	const hkVector4* const w = m_w;
	if (LengthSquared(w[0]) <= m_eps)
	{
		out.m_dist = Length(w[0]);
		CopyVector(out.m_normal, dir);
		CopyVector(out.m_point, vertex.m_a);
		out.m_half = 0.5f;
		return hkBool(true);
	}
	return hkBool(false);
}

// ===========================================================================
// 0x011212f0  hkConvexPenetrationUtil::case1To2 -- 235 bytes, __thiscall ret 0.
// Grow a 1-simplex to a 2-simplex: probe both directions along m_w[0].
// ===========================================================================
static __forceinline float LengthSquaredZ(const hkVector4& v)
{
	return v.z * v.z + v.y * v.y + v.x * v.x;
}
// @ 0x011212f0
void hkConvexPenetrationUtil::case1To2()
{
	const hkVector4& first = m_w[0];
	hkWingedEdgeVertex along;
	getPointForSimplex(first, along);
	hkVector4 toAlong;
	{
		const hkVector4& origin = m_w[0];
		toAlong.x = along.m_w.x - origin.x;
		toAlong.y = along.m_w.y - origin.y;
		toAlong.z = along.m_w.z - origin.z;
	}

	hkVector4 back;
	back.x = -first.x;
	back.y = -first.y;
	back.z = -first.z;
	back.w = -first.w;
	hkWingedEdgeVertex behind;
	getPointForSimplex(back, behind);
	hkVector4 toBehind;
	{
		const hkVector4& origin = m_w[0];
		toBehind.x = behind.m_w.x - origin.x;
		toBehind.y = behind.m_w.y - origin.y;
		toBehind.z = behind.m_w.z - origin.z;
	}

	if (LengthSquaredZ(toAlong) >= LengthSquaredZ(toBehind))
		addPointToSimplex(along);
	else
		addPointToSimplex(behind);
}

// ===========================================================================
// 0x011213e0  hkConvexPenetrationUtil::case2To3 -- 549 bytes, __thiscall ret 0.
// Grow a 2-simplex to a 3-simplex: build two perpendicular directions from the
// segment m_w[0]-m_w[1], project each, and keep the closer support point.
// ===========================================================================
static __forceinline void SubInto(hkVector4& out, const hkVector4& a, const hkVector4& b)
{
	out.x = a.x - b.x;
	out.y = a.y - b.y;
	out.z = a.z - b.z;
	out.w = a.w - b.w;
}
static __forceinline float InverseSqrtOrZero(float value)
{
	return value != 0.0f ? 1.0f / sqrtf(value) : 0.0f;
}
static __forceinline void CrossInto(hkVector4& out, const hkVector4& a, const hkVector4& b)
{
	out.x = a.y * b.z - a.z * b.y;
	// The volatile read makes a.z load before b.x, as in the original.
	out.y = *(const volatile float*)&a.z * b.x - b.z * a.x;
	out.z = a.x * b.y - a.y * b.x;
	out.w = 0.0f;
}
static __forceinline void Normalize(hkVector4& v)
{
	const float inverse = InverseSqrtOrZero(v.z * v.z + v.y * v.y + v.x * v.x);
	v.x = v.x * inverse;
	v.y = v.y * inverse;
	v.z = v.z * inverse;
	v.w = v.w * inverse;
}
// The volatile read keeps the scale alive for the last lane, as in the original.
static __forceinline void NormalizeInMemory(hkVector4& v)
{
	const float inverse = InverseSqrtOrZero(v.z * v.z + v.y * v.y + v.x * v.x);
	v.x = v.x * inverse;
	v.y = v.y * inverse;
	v.z = v.z * inverse;
	v.w = *(const volatile float*)&v.w * inverse;
}
// @ 0x011213e0
void hkConvexPenetrationUtil::case2To3()
{
	__declspec(align(16)) hkVector4 segment;
	segment.x = m_w[0].x - m_w[1].x;
	segment.y = m_w[0].y - m_w[1].y;
	segment.z = m_w[0].z - m_w[1].z;
	segment.w = m_w[0].w - m_w[1].w;

	// Pick the axis along which the segment is shortest.
	int smallest = 0;
	int middle = 1;
	int largest = 2;
	float minimum = fabsf(segment.x);
	const float absY = fabsf(segment.y);
	const float absZ = fabsf(segment.z);
	if (absY < minimum)
	{
		middle = 0;
		minimum = absY;
		smallest = 1;
	}
	if (absZ < minimum)
	{
		largest = smallest;
		smallest = 2;
	}

	__declspec(align(16)) hkVector4 perpendicular;
	(&perpendicular.x)[smallest] = 0.0f;
	perpendicular.w = 0.0f;
	(&perpendicular.x)[middle] = (&segment.x)[largest];
	(&perpendicular.x)[largest] = -(&segment.x)[middle];

	__declspec(align(16)) hkVector4 cross;
	CrossInto(cross, segment, perpendicular);
	NormalizeInMemory(perpendicular);
	Normalize(cross);

	hkWingedEdgeVertex along;
	float distanceAlong;
	findBestProjection(perpendicular, m_w[0], along, distanceAlong);
	hkWingedEdgeVertex across;
	float distanceAcross;
	findBestProjection(cross, m_w[0], across, distanceAcross);
	if (distanceAlong > distanceAcross)
		addPointToSimplex(along);
	else
		addPointToSimplex(across);
}

// ===========================================================================
// 0x01121c60  hkConvexPenetrationUtil::calculatePenetrationDepth -- 426 bytes,
// __thiscall ret 4.  Drive evolve / polytope expansion until a result is found,
// perturbing the search direction on failure (up to 20 restarts).
// ===========================================================================
static __forceinline void AddAssign(hkVector4& out, const hkVec4f& v)
{
	out.x = out.x + v.x;
	out.y = out.y + v.y;
	out.z = out.z + v.z;
	out.w = out.w + v.w;
}
static __forceinline void CopyVector(hkVec4f& out, const hkVector4& v)
{
	out.x = v.x;
	out.y = v.y;
	out.z = v.z;
	out.w = v.w;
}

// @ 0x01121c60
int hkConvexPenetrationUtil::calculatePenetrationDepth(hkGskOut& out)
{
	int result;
	int status;
	for (;;)
	{
		status = 0;
		if (evolve(out, status) == 1)
		{
			result = status;
			if (result != 3)
				break;
		}
		else
		{
			hkWingedEdge edge;
			edge.initializeWithTetrahedron(m_a, m_b, m_w);
			void* triangle = edge.findTriangleOnNearestPlane();
			hkWingedEdgeVertex& first = edge.m_vertices[edge.m_numVertices++];
			first.m_flag30 = 0;
			getPointForSimplex(*(const hkVector4*)triangle, first);
			int expanded = tryToExpandPolytope(&edge, triangle, first, &status);
			for (;;)
			{
				if (expanded == 1)
				{
					result = status;
					break;
				}
				const int index = edge.m_numVertices;
				if (index >= hkWingedEdge::MAX_VERTICES)
				{
					result = 2;
					break;
				}
				triangle = edge.findTriangleOnNearestPlane();
				hkWingedEdgeVertex& vertex = edge.m_vertices[index];
				++edge.m_numVertices;
				vertex.m_flag30 = 0;
				getPointForSimplex(*(const hkVector4*)triangle, vertex);
				expanded = tryToExpandPolytope(&edge, triangle, vertex, &status);
			}
			if (result != 3)
			{
				convertResultToFeature(&edge, triangle, &out);
				break;
			}
		}

		if (++m_simplexCount == 1)
			*m_num = 1;
		else
		{
			if (m_simplexCount >= 20)
				break;
			*m_num = 0;
			hkVector4 jitter;
			randomVector(m_simplexCount, -1.0e-4f, 1.0e-4f, &jitter);
			AddAssign(jitter, m_xf.m_col3);
			CopyVector(m_xf.m_col3, jitter);
		}
	}
	return result;
}

