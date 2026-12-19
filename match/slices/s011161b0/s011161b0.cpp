// Havok 3.1.0 (VC .NET 2003, cl 13.10) — hkGeomConvexHullBuilder hull-welding helpers.
//
// 0x011161B0 isSingleLine            — true when the two hulls collapse to one line; builds the 2-edge merged hull.
// 0x01116620 getPlaneEquationZaxis   — plane through p0,p1 whose normal is perpendicular to the Z axis.
// 0x01116880 getCommonTangent        — the common tangent line of two hulls (grows it to a wrapping tangent).
// 0x01116A20 getAngleBetweenVertexAndPlane — wrapped angle (0..8) of a vertex off a plane, with tolerances.
// 0x01116D00 PlaneAndPoints::sort    — 3-element compare/swap on the face's half-edge pointers.
// 0x01116D50 weldXsortedVertices     — welds near-duplicate vertices in an x-sorted array.
// 0x01116F90 addPlanesForOpposingFace— (name guessed) adds the extra planes for an opposing face pair.
//
// Self-contained; same Havok conventions as match/slices/s01118f50 (kZero/kOne come from the constant pool).
// hkVector4 is 16-byte aligned (the original frames do `and esp,-16`).
// Unnamed callees carry Claude-coined names marked "(name guessed)".
#include "types.h"
#include <math.h>

#ifdef _WIN32
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
#endif

class hkBool
{
public:
	hkBool() {}
	hkBool(bool b) : m_bool(b ? 1 : 0) {}
	operator bool() const { return m_bool != 0; }
	char m_bool;
};

enum { HK_MEMORY_CLASS_ARRAY = 0x14 };

extern unsigned long g_hkThreadMemoryTlsIndex;   // 0x016E4174 (hkThreadMemory::s_threadMemoryInstance TLS slot)
class hkThreadMemory
{
public:
	void deallocateChunk(void* p, int nbytes, int memClass);   // 0x0107DB10
	static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex); }
};

struct hkArrayUtil
{
	static void _reserveMore(void* array, int sizeElem);                   // 0x0107F530
	static void _reserveExactly(void* array, int numElem, int sizeElem);   // 0x0107F4A0
};

template <class T>
class hkArray
{
public:
	enum { CAPACITY_MASK = 0x3FFFFFFF, DONT_DEALLOCATE_FLAG = (int)0x80000000 };
	T* m_data;
	int m_size;
	int m_capacityAndFlags;

	hkArray() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
	~hkArray()
	{
		if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
			hkThreadMemory::getInstance().deallocateChunk(m_data, getCapacity() * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY);
	}
	int getSize() const { return m_size; }
	int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
	T& operator[](int i) { return m_data[i]; }
	const T& operator[](int i) const { return m_data[i]; }
	T* begin() { return m_data; }
	void clear() { m_size = 0; }
	void pushBack(const T& e)
	{
		if (m_size == getCapacity())
			hkArrayUtil::_reserveMore(this, (int)sizeof(T));
		m_data[m_size++] = e;
	}
	void reserveFor(int n)
	{
		const int cap = getCapacity();
		if (cap < n)
		{
			int cap2 = cap + cap;
			int newSize = (n < cap2) ? cap2 : n;
			hkArrayUtil::_reserveExactly(this, newSize, (int)sizeof(T));
		}
	}
	void setSize(int n)
	{
		reserveFor(n);
		m_size = n;
	}
	T* expandBy(int n)
	{
		int oldSize = m_size;
		int newSize = oldSize + n;
		reserveFor(newSize);
		m_size = newSize;
		return m_data + oldSize;
	}
	T& expandOne() { return *expandBy(1); }
};

// Havok 3.1 was built by an older cl that loads 0.0f/1.0f from the constant pool (0x01485378 / 0x01485720).
extern const float kZero;   // 0x01485378
extern const float kOne;    // 0x01485720
__forceinline float hkMath_sqrt(double r) { return (float)sqrt(r); }   // hkMath::sqrt (inline fsqrt)

// Havok's generic swap (hkAlgorithm); the allocator relies on it being a plain
// three-assignment template so that the temporaries coalesce with the operands.
template <class T>
inline void hkSwap(T& a, T& b) { T t = a; a = b; b = t; }

class __declspec(align(16)) hkVector4
{
public:
	float x, y, z, w;

	__forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
	__forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
	__forceinline void setNeg3(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; }
	__forceinline void setCross3(const hkVector4& a, const hkVector4& b)
	{
		x = a.y * b.z - a.z * b.y;
		y = a.z * b.x - a.x * b.z;
		z = a.x * b.y - a.y * b.x;
	}
	__forceinline void mul4(float s) { x = x * s; y = y * s; z = z * s; w = w * s; }
	// Havok's x87 lengthSquared3 sums z, y, x in that order.
	__forceinline float lengthSquared3() const { return z * z + y * y + x * x; }
	__forceinline float dot3(const hkVector4& a) const { return z * a.z + y * a.y + x * a.x; }
	static __forceinline float invSqrtOrZero(float len2) { return (len2 == kZero) ? kZero : kOne / hkMath_sqrt(len2); }
	// Same, but the reciprocal stays in x87 extended precision (no float32 rounding of the
	// sqrt or the division): the original computes `1/sqrt(len2)` with `fsqrt`/`fdivr` and
	// hands the register value on unrounded.
	static __forceinline double invSqrtOrZeroExt(double len2) { return (len2 == 0.0) ? 0.0 : (double)kOne / sqrt(len2); }
	// The 80-bit x87 value is passed on as a double so it is not flushed to float32 (which would
	// overflow for a length near FLT_MAX; the original keeps it in a register).
	static __forceinline float invSqrtOrZeroD(double len2) { return (len2 == 0.0) ? kZero : (float)(kOne / hkMath_sqrt(len2)); }
	__forceinline void normalize3() { mul4(invSqrtOrZero(lengthSquared3())); }
};

struct hkGeomEdge
{
	uint16_t m_vertex;   // +0
	uint16_t m_twin;     // +2 (index of the opposite half-edge)
	uint16_t m_next;     // +4 (next half-edge of the face)
	uint16_t m_pad;      // +6
};

class hkGeomHull
{
public:
	const hkVector4* m_vertices;      // +0
	hkArray<hkGeomEdge> m_edges;      // +4

	// 0x0111C740 (name guessed): rebuild this hull as a single line between the two vertices.
	void initializeWithLine(unsigned short a, unsigned short b);   // 0x0111C740
};

struct hkGeomConvexHullTolerances
{
	uint32_t m_pad0[2];
	float m_distanceTolerance;   // +8 (name guessed): below it the vertex/plane angle is 0
	uint32_t m_padC[9];
	float m_angleTolerance;      // +0x30 (name guessed): wrap tolerance for the returned angle
};

class hkGeomConvexHullBuilder
{
public:
	struct WeightedLine
	{
		hkGeomEdge* m_edgeA;          // +0 (name guessed): edge in hull A
		hkGeomEdge* m_edgeB;          // +4 (name guessed): edge in hull B
		WeightedLine* m_lastLine;     // +8 (name guessed)
		int m_lastVertex;             // +0xc (name guessed)
		float m_weight;               // +0x10
	};

	struct PlaneAndPoints
	{
		hkVector4 m_plane;               // +0
		const hkGeomEdge* m_edge0;       // +0x10
		const hkGeomEdge* m_edge1;       // +0x14
		const hkGeomEdge* m_edge2;       // +0x18
		void sort();                     // 0x01116D00
	};

	static hkBool isSingleLine(float tolerance, hkGeomHull& hullA, hkGeomHull& hullB, hkGeomHull& mergedHull);   // 0x011161B0
	static void getPlaneEquationZaxis(const hkVector4& p0, const hkVector4& p1, hkVector4& plane);               // 0x01116620
	static void getCommonTangent(hkGeomHull& hullA, hkGeomHull& hullB, WeightedLine& line, hkVector4& normal);   // 0x01116880
	static float getAngleBetweenVertexAndPlane(const hkGeomConvexHullTolerances& tol, const hkVector4& A,
		const hkVector4& plane, const hkVector4& C, const hkVector4& D);                                        // 0x01116A20
	static void weldXsortedVertices(float tolerance, hkArray<hkVector4>& verts, int& numWelded);                 // 0x01116D50
	static void addPlanesForOpposingFace(const hkVector4& plane, const hkVector4& v0, const hkVector4& v1,
		const hkVector4& v2, hkArray<hkVector4>& planeEquations);                                               // 0x01116F90
};

// @ 0x01116d00
void hkGeomConvexHullBuilder::PlaneAndPoints::sort()
{
	if (m_edge0->m_vertex > m_edge1->m_vertex)
		hkSwap(m_edge0, m_edge1);
	if (m_edge1->m_vertex > m_edge2->m_vertex)
		hkSwap(m_edge1, m_edge2);
	if (m_edge0->m_vertex > m_edge1->m_vertex)
		hkSwap(m_edge0, m_edge1);
}

static __forceinline float InvSqrtOrZero(float lengthSquared)
{
	float result;
	if (lengthSquared != 0.0f)
		result = 1.0f / sqrtf(lengthSquared);
	else
		result = 0.0f;
	return result;
}
static __forceinline void Normalize(hkVector4& v)
{
	const float inverse = InvSqrtOrZero(v.lengthSquared3());
	v.mul4(inverse);
}
static __forceinline void Cross(hkVector4& out, const hkVector4& a, const hkVector4& b)
{
	out.setCross3(a, b);
	out.w = 0.0f;
}
// @ 0x01116620
void hkGeomConvexHullBuilder::getPlaneEquationZaxis(const hkVector4& p0, const hkVector4& p1, hkVector4& plane)
{
	hkVector4 direction;
	direction.setSub4(p0, p1);
	if (fabsf(p0.x - p1.x) < 1e-6f && fabsf(p0.y - p1.y) < 1e-6f)
	{
		// The edge is parallel to the z axis: any perpendicular plane will do.
		hkVector4 axisX;
		axisX.x = 1.0f;
		axisX.y = 0.0f;
		axisX.z = 0.0f;
		Cross(plane, direction, axisX);
		Normalize(plane);
		return;
	}

	{
		const float inverse = InvSqrtOrZero(direction.lengthSquared3());
		direction.x = direction.x * inverse;
		direction.y = direction.y * inverse;
		direction.z = *(const volatile float*)&direction.z * inverse;   // volatile: loaded before it is scaled
	}
	hkVector4 axisY;
	axisY.x = 0.0f;
	axisY.y = 1.0f;
	axisY.z = 0.0f;
	Cross(plane, direction, axisY);
	if (plane.lengthSquared3() < 1.1920929e-7f)
	{
		hkVector4 axisZ;
		axisZ.x = 0.0f;
		axisZ.y = 0.0f;
		axisZ.z = 1.0f;
		Cross(plane, direction, axisZ);
	}
	Normalize(plane);
}

static __forceinline void Subtract(hkVector4& out, const hkVector4& a, const hkVector4& b)
{
	const float x = a.x - b.x, y = a.y - b.y, z = a.z - b.z;
	out.x = x;
	out.y = y;
	out.z = z;
}
static __forceinline float Dot(const hkVector4& a, const hkVector4& b)
{
	float t = a.z * b.z;
	t += a.x * b.x;
	t += a.y * b.y;
	return t;
}
// @ 0x01116880
void hkGeomConvexHullBuilder::getCommonTangent(hkGeomHull& hullA, hkGeomHull& hullB, WeightedLine& line, hkVector4& normal)
{
	const hkVector4* vertices = hullA.m_vertices;
	line.m_edgeA = hullA.m_edges.m_data;
	line.m_edgeB = hullB.m_edges.m_data;
	line.m_lastLine = 0;
	line.m_weight = 0.0f;
	line.m_lastVertex = -1;

	const hkVector4* a = &vertices[line.m_edgeA->m_vertex];
	const hkVector4* b = &vertices[line.m_edgeB->m_vertex];
	getPlaneEquationZaxis(*a, *b, normal);

	const int maxIter = (hullA.m_edges.getSize() + hullB.m_edges.getSize()) * 2;
	for (int iter = 0; iter < maxIter; iter++)
	{
		hkBool changed = false;

		for (int i = hullA.m_edges.getSize() - 1; i >= 0; i--)
		{
			hkGeomEdge* edge = &hullA.m_edges[i];
			const hkVector4* p = &vertices[edge->m_vertex];
			hkVector4 difference;
			Subtract(difference, *p, *a);
			if (Dot(normal, difference) > 1e-7f)
			{
				line.m_edgeA = edge;
				a = p;
				getPlaneEquationZaxis(*a, *b, normal);
				changed = true;
			}
		}

		for (int i = hullB.m_edges.getSize() - 1; i >= 0; i--)
		{
			hkGeomEdge* edge = &hullB.m_edges[i];
			const hkVector4* p = &vertices[edge->m_vertex];
			hkVector4 difference;
			Subtract(difference, *p, *b);
			if (Dot(normal, difference) > 1e-7f)
			{
				line.m_edgeB = edge;
				b = p;
				getPlaneEquationZaxis(*a, *b, normal);
				changed = true;
			}
		}

		if (!changed)
			return;
		getPlaneEquationZaxis(*a, *b, normal);
	}
}

static __forceinline void SetDifference3(hkVector4& out, const hkVector4& a, const hkVector4& b)
{
	out.x = a.x - b.x;
	out.y = a.y - b.y;
	out.z = a.z - b.z;
}

static __forceinline void SetCross3(hkVector4& out, const hkVector4& a, const hkVector4& b)
{
	out.x = a.y * b.z - a.z * b.y;
	out.y = a.z * b.x - a.x * b.z;
	out.z = a.x * b.y - a.y * b.x;
}

static __forceinline float Dot3(const hkVector4& a, const hkVector4& b)
{
	return a.x * b.x + a.y * b.y + a.z * b.z;
}

static __forceinline float InverseRoot(float squared)
{
	return squared != 0.0f ? 1.0f / (float)sqrt(squared) : 0.0f;
}

static __forceinline void Scale3(hkVector4& v, float scale)
{
	v.x *= scale;
	v.y *= scale;
	v.z *= scale;
}

static __forceinline float HeightDot(const hkVector4& a, const hkVector4& b)
{
	float dot = a.x * b.x;
	dot += a.y * b.y;
	dot += a.z * b.z;
	return dot;
}

static __forceinline void Normalize3(hkVector4& v)
{
	Scale3(v, InverseRoot(Dot3(v, v)));
}

// @ 0x01116a20
float hkGeomConvexHullBuilder::getAngleBetweenVertexAndPlane(const hkGeomConvexHullTolerances& tol, const hkVector4& A,
	const hkVector4& plane, const hkVector4& C, const hkVector4& D)
{
	hkVector4 direction;
	SetDifference3(direction, A, C);
	if (Dot3(direction, direction) < tol.m_distanceTolerance)
		return 0.0f;
	Normalize3(direction);
	const float height = -HeightDot(direction, plane);

	hkVector4 edge;
	SetDifference3(edge, C, D);
	hkVector4 cross;
	SetCross3(cross, edge, plane);
	Normalize3(cross);
	const float along = Dot3(cross, direction);

	if (height * height + along * along < tol.m_distanceTolerance)
		return 1.70141e+38f;

	const float angleTolerance = tol.m_angleTolerance;
	const float absHeight = (float)fabs(height);
	float angle;
	if (absHeight < 1e-6f && (float)fabs(along) < 1e-7f)
	{
		angle = along < 0.0f ? 4.0f : 0.0f;
	}
	else if ((float)fabs(along) < absHeight)
	{
		angle = 2.0f - along / height;
		angle += height < -1e-6f ? 4.0f : 0.0f;
	}
	else
	{
		angle = height / along;
		if (along < -0.999999f && absHeight < 1e-6f)
			angle = 4.0f;
		else
			angle += along < -1e-6f ? 4.0f : 0.0f;
		if ((float)fabs(angle) < angleTolerance)
			angle = 0.0f;
		else
			angle += along > 1e-6f && absHeight < 1e-7f ? 8.0f : 0.0f;
	}
	if (angle < -angleTolerance)
		angle += 8.0f;
	if (angle > 8.0f)
		angle = 0.0f;
	return angle;
}

static __forceinline void CopyVector(hkVector4& out, const hkVector4& v)
{
	out.x = v.x;
	out.y = v.y;
	out.z = v.z;
	out.w = v.w;
}
// @ 0x01116d50
void hkGeomConvexHullBuilder::weldXsortedVertices(float tolerance, hkArray<hkVector4>& verts, int& numWelded)
{
	const hkVector4* v = verts.begin();
	hkVector4* out = verts.begin();
	for (int i = verts.getSize() - 1; i >= 0; i--)
	{
		bool merged = false;
		for (hkVector4* p = out - 1; p >= verts.begin(); p--)
		{
			const float minimumX = v->x - 0.01f;
			if (p->x < minimumX)
				break;
			hkVector4 difference;
			Subtract(difference, *p, *v);
			if (difference.lengthSquared3() < tolerance)
			{
				for (int j = i - 1; j >= 0; j--)
				{
					hkVector4 next;
					Subtract(next, *p, v[1]);
					if (!(next.lengthSquared3() < tolerance))
						break;
					v++;
					i--;
				}
				merged = true;
				break;
			}
		}
		if (!merged)
		{
			hkVector4* const slot = out++;
			CopyVector(*slot, *v);
		}
		v++;
	}

	numWelded = out - verts.begin();
	verts.setSize(numWelded);
}

static __forceinline void SetCross4(hkVector4& out, const hkVector4& a, const hkVector4& b)
{
	const float x = a.y * b.z - a.z * b.y;
	const float y = a.z * b.x - a.x * b.z;
	const float z = a.x * b.y - a.y * b.x;
	out.x = x;
	out.y = y;
	out.z = z;
	out.w = 0.0f;
}

static __forceinline void Negate4(hkVector4& v)
{
	v.x = -v.x;
	v.y = -v.y;
	v.z = -v.z;
	v.w = 0.0f;
}

static __forceinline void Scale4(hkVector4& v, float scale)
{
	v.x *= scale;
	v.y *= scale;
	v.z *= scale;
	v.w *= scale;
}

static __forceinline float SumDot3(const hkVector4& a, const hkVector4& b)
{
	float dot = a.x * b.x;
	dot += a.y * b.y;
	dot += a.z * b.z;
	return dot;
}

static __forceinline float PlaneDot(const hkVector4& a, const hkVector4& b)
{
	return a.z * b.z + (a.x * b.x + a.y * b.y);
}

// @ 0x01116f90  (name guessed)
void hkGeomConvexHullBuilder::addPlanesForOpposingFace(const hkVector4& plane, const hkVector4& v0, const hkVector4& v1,
	const hkVector4& v2, hkArray<hkVector4>& planeEquations)
{
	hkVector4& equation = *planeEquations.expandBy(1);

	hkVector4 edge;
	SetDifference3(edge, v0, v1);
	SetCross4(equation, plane, edge);

	hkVector4 offset;
	SetDifference3(offset, v2, v1);
	if (Dot3(offset, equation) > 1e-6f)
		Negate4(equation);

	if (Dot3(equation, equation) > 1e-4f)
	{
		Scale4(equation, InverseRoot(Dot3(equation, equation)));
		equation.w = -PlaneDot(equation, v0);
	}
	else
	{
		planeEquations.setSize(planeEquations.getSize() - 1);
	}
}

// @ 0x011161b0
hkBool hkGeomConvexHullBuilder::isSingleLine(float tolerance, hkGeomHull& hullA, hkGeomHull& hullB, hkGeomHull& mergedHull)
{
	const hkVector4* vertices = hullA.m_vertices;
	if (hullA.m_edges.getSize() >= 3 || hullB.m_edges.getSize() >= 3)
		return hkBool(false);

	int idxA, idxB;
	int idxC = 0, idxD = 0;
	int mode = 3;

	if (hullA.m_edges.getSize() == 2)
	{
		int v0 = hullA.m_edges[0].m_vertex;
		int v1 = hullA.m_edges[hullA.m_edges[0].m_twin].m_vertex;
		idxA = v0;
		idxB = v1;
		if (v1 < v0)
		{
			idxA = v1;
			idxB = v0;
		}
		idxC = hullB.m_edges[0].m_vertex;
		if (hullB.m_edges.getSize() == 2)
		{
			idxD = hullB.m_edges[hullB.m_edges[0].m_twin].m_vertex;
			if (idxD < idxC)
			{
				int t = idxC;
				idxC = idxD;
				idxD = t;
			}
			mode = 4;
		}
	}
	else
	{
		if (hullB.m_edges.getSize() != 2)
		{
			mergedHull.initializeWithLine(hullA.m_edges[0].m_vertex, hullB.m_edges[0].m_vertex);
			return hkBool(true);
		}
		idxA = hullA.m_edges[0].m_vertex;
		int v1 = hullB.m_edges[hullB.m_edges[0].m_twin].m_vertex;
		idxC = hullB.m_edges[0].m_vertex;
		idxB = v1;
		if (v1 < idxA)
		{
			idxB = idxA;
			idxA = v1;
		}
	}

	const hkVector4& A = vertices[idxA];
	const hkVector4& B = vertices[idxB];
	const hkVector4& C = vertices[idxC];

	const float bx = B.x - A.x;
	const float by = B.y - A.y;
	const float bz = B.z - A.z;
	const float fVar7 = bz * bz + by * by + bx * bx;

	const float cx = C.x - B.x;
	const float cy = C.y - B.y;
	const float cz = C.z - B.z;
	const float fVar13 = cz * cz + cy * cy + cx * cx;

	const float ax = A.x - C.x;
	const float ay = A.y - C.y;
	const float az = A.z - C.z;
	float local_54 = az * az + ay * ay + ax * ax;

	const float invBA = hkVector4::invSqrtOrZero(fVar7);
	const float invCB = hkVector4::invSqrtOrZero(fVar13);
	const float invAC = hkVector4::invSqrtOrZero(local_54);

	float nx = cx * invCB - bx * invBA;
	float ny = cy * invCB - by * invBA;
	float nz = cz * invCB - bz * invBA;

	if (nz * nz + ny * ny + nx * nx < tolerance)
	{
		if (mode == 4)
		{
			const hkVector4& D = vertices[idxD];
			const float ddx = D.x - B.x;
			const float ddy = D.y - B.y;
			const float ddz = D.z - B.z;
			const float lenDB = ddz * ddz + ddy * ddy + ddx * ddx;
			const float invDB = hkVector4::invSqrtOrZero(lenDB);
			const float mx = cx * invCB - ddx * invDB;
			const float my = cy * invCB - ddy * invDB;
			const float mz = cz * invCB - ddz * invDB;
			if (!(mx * mx + my * my + mz * mz < tolerance))
				return hkBool(false);

			if (fVar13 < lenDB)
			{
				idxC = idxD;
				const float ex = A.x - D.x;
				const float ey = A.y - D.y;
				const float ez = A.z - D.z;
				local_54 = ey * ey + (ez * ez + ex * ex);
			}
		}

		float best = local_54;
		if (best < fVar13)
			best = fVar13;
		if (best < fVar7)
			best = fVar7;

		if (fVar7 == best)
		{
			mergedHull.initializeWithLine(idxA, idxB);
			return hkBool(true);
		}
		if (fVar13 == best)
		{
			mergedHull.initializeWithLine(idxB, idxC);
			return hkBool(true);
		}
		if (local_54 == best)
		{
			mergedHull.initializeWithLine(idxC, idxA);
			return hkBool(true);
		}
		return hkBool(true);
	}

	return hkBool(false);
}

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
struct hkGeomHull {
	void initializeWithLine(int&, int&); // 0x0111c740
};
}
