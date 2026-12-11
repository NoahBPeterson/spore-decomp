// Functions near 0x011161b0 whose own source file is not known yet.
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

extern const float kZero;   // 0x01485378
extern const float kOne;    // 0x01485720
__forceinline float hkMath_sqrt(double r) { return (float)sqrt(r); }   // hkMath::sqrt (inline fsqrt)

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

namespace __equiv_ann {
struct hkGeomHull {
	void initializeWithLine(int&, int&); // 0x0111c740
};
}
