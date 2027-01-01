// Slice s01121e10 (Havok 3.1.0 collide / geometry).
//
//   0x01121e10  hkCalculatePenetrationDepth            (EPA entry point, "TtPenetration" timer)
//   0x01121f30  hkCalcMultiPenetrationDepth            (one contact per shape B)
//   0x011223b0  hkGeomConvexHullTester::findSameEdges
//   0x01122480  hkGeomConvexHullTester::checkPlaneEquations
//   0x01122580  hkGeomConvexHullTester::isValidPlanarHull        (unnamed in the DB)
//   0x01122680  hkGeomConvexHullTester::isValidNonPlanarHull
//   0x011228f0  hkGeomConvexHullTester::isValidHull
//   0x01122b20  hkWingedEdge::resetVertexEdgesAndStates          (unnamed in the DB)
//   0x01122b70  hkWingedEdge::Triangle::calcStateAndUpdateTolerance
//   0x01122c00  hkWingedEdge::findVisibleTriangles
//   0x01122cd0  hkWingedEdge::allocateTriangles
//
// Compile flags: /vc71 /O2 /MD /Gy /TP   (Havok 3.1.0 shipped with the VC7.1 toolchain,
// cl 13.10.3077; every other /vc71 manifest in this repo uses the same set).

typedef unsigned int   uint32_t;
typedef unsigned char  uint8_t;

typedef float    hkReal;
typedef uint32_t hkUint32;

// HK_REAL_MAX in this build is 3.40282e+38f == 0x7f7fffee (not FLT_MAX).
#define HK_REAL_MAX 3.40282e+38f

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern "C" __declspec(dllimport) int   __stdcall TlsSetValue(unsigned long index, void* value);

// ---- Havok monitor stream timers (TLS slot 0x016e42a4 = write pointer, 0x016e42a8 = end) ---------
extern unsigned long g_hkMonitorStreamCurrentTls;   // 0x016e42a4
extern unsigned long g_hkMonitorStreamEndTls;       // 0x016e42a8
extern const char    hkMonitorEndTag[];             // 0x0149cc34 "Et"

struct hkMonitorCommand
{
	const char* m_commandAndMonitor;
	hkUint32    m_time0;
	hkUint32    m_time1;
};

#define HK_TIMER_COMMAND(name) do { \
	void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls); \
	if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) { \
		hkMonitorCommand* c_ = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
		c_->m_commandAndMonitor = name; \
		hkUint32 hkTicks_; __asm { rdtsc } __asm { mov hkTicks_, eax } \
		c_->m_time0 = hkTicks_; \
		TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1); }\
	} while (0)
#define HK_TIMER_BEGIN(name) HK_TIMER_COMMAND("Tt" name)
#define HK_TIMER_END()       HK_TIMER_COMMAND(hkMonitorEndTag)

// ---- thread memory ------------------------------------------------------------------------------
extern unsigned long g_hkThreadMemoryTlsIndex;   // 0x016e4174

// hkThreadMemory: vtable slot +0x0c = allocate(int), +0x10 = releaseBlock(void*); the
// deallocateChunk below is a plain (non-virtual) member called directly at 0x0107db10.
class hkThreadMemory
{
public:
	virtual void  slot0();
	virtual void  slot1();
	virtual void  slot2();
	virtual void* allocate(int nbytes);              // vtable +0x0c
	virtual void  releaseBlock(void* p);             // vtable +0x10

	void deallocateChunk(void* p, int nbytes, int memClass);   // 0x0107db10

	int       m_i04;              // +0x04
	uint8_t   m_pad08[0x18];      // +0x08
	uint8_t*  m_current;          // +0x20 bump pointer
	int       m_i24;              // +0x24
	uint8_t*  m_preallocStart;    // +0x28
	uint8_t*  m_end;              // +0x2c
};

static inline hkThreadMemory* getThreadMemory()
{
	return (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
}

// ---- hkArray ------------------------------------------------------------------------------------
enum { HK_ARRAY_FLAG_MASK = 0x3fffffff, HK_ARRAY_DONT_DEALLOCATE = (int)0x80000000 };

struct hkArrayUtil { static void _reserveMore(void* arr, int elemSize); };   // 0x0107f530

template <typename T>
class hkArray
{
public:
	T*  m_data;              // +0x00
	int m_size;              // +0x04
	int m_capacityAndFlags;  // +0x08

	__forceinline int getSize() const { return m_size; }
	__forceinline T& operator[](int i) { return m_data[i]; }
	__forceinline const T& operator[](int i) const { return m_data[i]; }

	void pushBack(const T& t)
	{
		if (m_size == (m_capacityAndFlags & HK_ARRAY_FLAG_MASK))
			hkArrayUtil::_reserveMore(this, (int)sizeof(T));
		m_data[m_size] = t;
		m_size = m_size + 1;
	}

	T& expandOne()
	{
		if (m_size == (m_capacityAndFlags & HK_ARRAY_FLAG_MASK))
			hkArrayUtil::_reserveMore(this, (int)sizeof(T));
		return m_data[m_size++];
	}

	void quickFree()
	{
		if ((m_capacityAndFlags & HK_ARRAY_DONT_DEALLOCATE) == 0)
			getThreadMemory()->deallocateChunk(m_data,
			                                   (m_capacityAndFlags & HK_ARRAY_FLAG_MASK) * (int)sizeof(T), 0x14);
	}
};

// ---- vectors / transforms -----------------------------------------------------------------------
class __declspec(align(16)) hkVector4
{
public:
	hkReal x, y, z, w;
	hkReal& operator()(int i) { return (&x)[i]; }
	const hkReal& operator()(int i) const { return (&x)[i]; }


	__forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};

typedef hkVector4 hkCdVertex;

// Only the convex radius is read here; the three words before it are the vtable, the reference counts and the
// user data.
class hkConvexShape
{
public:
	struct Radius
	{
		hkReal m_value;
		operator hkReal() const { return m_value; }
	};

	hkReal getRadius() const { return m_radius.m_value; }

	int    m_base[3];
	Radius m_radius;        // +0x0c
};

class hkTransform
{
public:
	hkVector4 m_col0, m_col1, m_col2;   // rotation columns
	hkVector4 m_translation;
};

// out = the rotation of t applied to v
__forceinline void setRotatedDir(hkVector4& out, const hkTransform& t, const hkVector4& v)
{
	const hkReal vx = v.x, vy = v.y, vz = v.z;
	out(0) = vx * t.m_col0.x + vy * t.m_col1.x + vz * t.m_col2.x;
	out(1) = vx * t.m_col0.y + vy * t.m_col1.y + vz * t.m_col2.y;
	out(2) = vx * t.m_col0.z + vy * t.m_col1.z + vz * t.m_col2.z;
	out(3) = 0.0f;
}

// out = the point v moved by t
__forceinline void setTransformedPos(hkVector4& out, const hkTransform& t, const hkVector4& v)
{
	const hkReal vx = v.x, vy = v.y, vz = v.z;
	out.x = vx * t.m_col0.x + vy * t.m_col1.x + vz * t.m_col2.x + t.m_translation.x;
	out.y = vx * t.m_col0.y + vy * t.m_col1.y + vz * t.m_col2.y + t.m_translation.y;
	out.z = vx * t.m_col0.z + vy * t.m_col1.z + vz * t.m_col2.z + t.m_translation.z;
	out.w = 0.0f;
}

__forceinline hkReal dot3(const hkVector4& a, const hkVector4& b)
{
	return a.x * b.x + (a.y * b.y + a.z * b.z);
}

extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
static __forceinline hkReal hkFabs(hkReal r) { return (hkReal)fabs((double)r); }

// hkBool is returned through a hidden pointer (its ctor makes it non-POD), which is what the
// original callers rely on (`mov [esp+4]` return buffer + `mov [eax],dl` in the callee).
class hkBool
{
public:
	hkBool() {}
	hkBool(bool b) { m_bool = b; }
	hkBool& operator=(bool b) { m_bool = b; return *this; }
	operator bool() const { return m_bool != 0; }
	char m_bool;
};

// ---- gsk status / out ---------------------------------------------------------------------------
enum hkGskStatus
{
	HK_GSK_OK                = 0,
	HK_GSK_VALID             = 1,
	HK_GSK_FAILED            = 2,
	HK_GSK_PENETRATION_DEPTH = 3
};

struct hkGskOut
{
	hkVector4 m_normal;   // +0x00
	hkVector4 m_point;    // +0x10
	hkReal    m_dist;     // +0x20
	hkReal    m_half;     // +0x24
};

enum hkResult { HK_RESULT_OK = 0, HK_RESULT_FAIL = 1 };

class hkContactPoint
{
public:
	hkVector4 m_position;   // +0x00
	hkVector4 m_normal;     // +0x10
	hkReal    m_distance;   // +0x20
};

// ---- hkConvexPenetrationUtil (0x70 bytes, 16-aligned: it holds hkVector4 members) ---------------
class __declspec(align(16)) hkConvexPenetrationUtil
{
public:
	void init(const hkConvexShape* shapeA, const hkConvexShape* shapeB, const hkTransform& aTb,
	          hkReal tolerance, hkCdVertex* simplexA, hkCdVertex* simplexB, hkVector4* diffs,
	          int* dim);                                        // 0x01120f40
	hkGskStatus calculatePenetrationDepth(hkGskOut& out);        // 0x01121c60

private:
	uint8_t m_pad00[0x40];
	hkReal  m_bestDist;      // +0x40
	uint8_t m_pad44[0x2c];   // ... size 0x70
};

void _hkCvxCvxDistByHeuristicSampling(const hkConvexShape* shapeA, const hkConvexShape* shapeB,
                                      const hkTransform& aTb, hkCdVertex* simplexA,
                                      hkCdVertex* simplexB, hkGskOut* out);           // 0x01123850

// ---- hkWingedEdge -------------------------------------------------------------------------------
class hkWingedEdge
{
public:
	class Triangle;
	struct Vertex;
	struct Edge;

	struct Vertex                                // 0x40 bytes
	{
		hkReal    m_x, m_y, m_z, m_w;   // +0x00  position (also read as a float* by Triangle)
		hkVector4 m_a;                  // +0x10
		hkVector4 m_b;                  // +0x20
		Edge*     m_edge;               // +0x30
		uint8_t   m_pad34[0xc];         // +0x34
	};

	struct Edge                                  // 0x10 bytes
	{
		Vertex*   m_vertex;             // +0x00
		uint8_t   m_pad04[8];           // +0x04
		Triangle* m_triangle;           // +0x0c
	};

	struct TriVertex                             // 0x10 bytes
	{
		Vertex* m_vertex;               // +0x00
		uint8_t m_pad04[4];             // +0x04
		Edge*   m_edge;                 // +0x08
		uint8_t m_pad0c[4];             // +0x0c
	};

	enum TriangleState { TRI_NONE = 1, TRI_VISIBLE = 2, TRI_OUTSIDE = 4 };

	enum WingedEdgeStatus { WE_OK = 0, WE_VISIBLE = 1, WE_FINISHED = 2, WE_OUTSIDE = 4 };

	class Triangle                               // 0x50 bytes
	{
	public:
		hkVector4 m_normal;             // +0x00  plane normal
		hkReal    m_dist;               // +0x10  plane distance (also the "nearest" marker)
		TriVertex m_vertices[3];        // +0x14  stride 0x10
		int       m_state;              // +0x44
		uint8_t   m_pad48[8];           // +0x48

		TriangleState calcStateAndUpdateTolerance(const hkVector4& pos, hkReal& tolLo,
		                                          hkReal& tolHi) const;   // 0x01122b70
	};

	// +0x00
	hkReal m_tolLo;                  // +0x00
	hkReal m_tolHi;                  // +0x04
	int    m_numVertices;            // +0x08
	int    m_numTriangles;           // +0x0c  number of visible triangles in m_triangleList
	int    m_numAllocatedTriangles;  // +0x10
	uint8_t m_pad14[0xc];            // +0x14

	Vertex m_vertices[55];           // +0x20  (55 * 0x40 == 0xdc0 -> ends at 0xde0)
	Triangle* m_triangleList[100];   // +0xde0 (100 * 4 == 0x190 -> ends at 0xf70)
	Triangle  m_triangles[60];       // +0xf70 (60 * 0x50 == 0x12c0 -> ends at 0x2230)

	uint8_t m_pad2230[0x2eb0 - 0x2230];

	// +0x2eb0: scratch pointer.  hkCalcMultiPenetrationDepth reads it as a `const hkVector4&`
	// support point and also hands its address to find2ClosestMultiTriangles(..., Triangle*&).
	union Scratch { hkVector4* m_points; Triangle* m_triangle; };
	Scratch m_scratch;

	void initializeWithTetrahedron(hkVector4* a, hkVector4* b, hkVector4* w);   // 0x01120850
	void resetVertexEdgesAndStates();                                        // 0x01122b20
	WingedEdgeStatus findVisibleTriangles(Triangle* tri, const hkVector4& pos,
	                                      int& count, Edge*& edge);          // 0x01122c00
	void allocateTriangles(hkArray<Triangle*>& triangles, int num);          // 0x01122cd0
	WingedEdgeStatus initializePolytopeExpansion(hkArray<Triangle*>& list, int count, Edge* edge,
	                                             Vertex*& vertex);           // 0x01122d50
	WingedEdgeStatus DoAssignValues(int count, Edge* edge, Vertex* vertex); // 0x01123680
};

void find2ClosestMultiTriangles(hkWingedEdge& we1, hkWingedEdge& we2, hkVector4& out,
                                       hkWingedEdge::Triangle*& triA,
                                       hkWingedEdge::Triangle*& triB);       // 0x011231a0

// =================================================================================================
// 0x01121f30 works on a per-shape scratch block: a penetration-utility header (0x140 bytes,
// holding a copy of the second transform, the tolerance scratch buffer and the three
// hkVector4[4] support arrays that hkWingedEdge points at) immediately followed by a 0x2ec0-byte
// hkWingedEdge polytope.  One block per shape B; the stride is 0x3000.
struct hkPenetrationUtilHeader
{
	hkTransform m_simplex;          // +0x000  64-byte block copied from the 5th argument
	hkVector4   m_tol;              // +0x040  four 1e-4 tolerances
	hkReal      m_epsilon;          // +0x050  1e-8
	const hkConvexShape* m_shapeA;  // +0x054
	const hkConvexShape* m_shapeB;  // +0x058
	int         m_i5c;              // +0x05c
	hkVector4*  m_a;                // +0x060
	hkVector4*  m_b;                // +0x064
	hkVector4*  m_w;                // +0x068
	int*        m_num;              // +0x06c
	hkVector4   m_aBuf[4];          // +0x070
	hkVector4   m_bBuf[4];          // +0x0b0
	hkVector4   m_wBuf[4];          // +0x0f0
	int         m_numBuf;           // +0x130
	const hkConvexShape* m_shapeB2; // +0x134
	hkContactPoint* m_contactOut;   // +0x138
	int         m_pad13c;           // +0x13c

	__forceinline void init(const hkTransform& simplex, const hkConvexShape* shapeA, const hkConvexShape* shapeB)
	{
		m_simplex = simplex;
		m_shapeA = shapeA;
		m_shapeB = shapeB;
		m_tol(0) = 1e-4f;
		m_tol(1) = 1e-4f;
		m_tol(2) = 1e-4f;
		m_tol(3) = 1e-4f;
		m_epsilon = 1e-4f * 1e-4f;
		m_i5c = 0;
		m_a = m_aBuf;
		m_b = m_bBuf;
		m_w = m_wBuf;
		m_num = &m_numBuf;
	}

	// hkConvexPenetrationUtil members (this = the header), all thiscall
	int  evolve(hkGskOut& out, int& status);                                              // 0x01121610
	void getPointForSimplex(const hkVector4& v, hkWingedEdge::Vertex& out);               // 0x01120fb0
	int  tryToExpandPolytope(hkWingedEdge& we, hkWingedEdge::Triangle* tri, hkWingedEdge::Vertex* v,
	                         int& status);                                                // 0x01120a80
	void convertResultToFeature(hkWingedEdge& we, hkWingedEdge::Triangle* tri, hkGskOut& out);   // 0x01120c40
};                                    // size 0x140

struct hkPenetrationSlot
{
	hkPenetrationUtilHeader m_util;   // +0x000
	hkWingedEdge            m_we;     // +0x140  (0x2ec0 bytes)
};                                    // size 0x3000

// The thread's stack allocator.
static __forceinline void* hkAllocateStack(hkThreadMemory* tm, int bytes)
{
	uint8_t* cur = tm->m_current;
	uint8_t* next = cur + bytes;
	if (next <= tm->m_end)
	{
		tm->m_current = next;
		return cur;
	}
	return tm->allocate(bytes);
}

static __forceinline void hkDeallocateStack(void* p)
{
	hkThreadMemory* tm = getThreadMemory();
	tm->m_current = (uint8_t*)p;
	if (p == tm->m_preallocStart)
		tm->releaseBlock(p);
}

// @ 0x01121f30 hkCalcMultiPenetrationDepth
hkResult hkCalcMultiPenetrationDepth(const hkTransform& aTb, const hkConvexShape* shapeA,
                                     const hkConvexShape** shapesB, int numShapesB,
                                     const hkTransform& simplex, hkContactPoint** out)
{
	hkThreadMemory* tm = getThreadMemory();
	hkPenetrationSlot* slots =
		(hkPenetrationSlot*)hkAllocateStack(tm, (numShapesB * sizeof(hkPenetrationSlot) + 0x10) & ~0xf);

	// ---- phase 1: fill one slot per penetrating shape ---------------------------------------
	int numPenetrating = 0;
	for (int i = 0; i < numShapesB; ++i)
	{
		hkPenetrationSlot* cur = &slots[numPenetrating];
		cur->m_util.m_shapeB2    = shapesB[i];
		cur->m_util.m_contactOut = out[i];
		cur->m_util.m_numBuf     = 0;
		cur->m_util.init(simplex, shapeA, shapesB[i]);

		hkGskOut evolveOut;
		int      evolveStatus;
		if (cur->m_util.evolve(evolveOut, evolveStatus) == 1)
		{
			--numShapesB;
		}
		else
		{
			++numPenetrating;
			cur->m_we.initializeWithTetrahedron(cur->m_util.m_aBuf, cur->m_util.m_bBuf, cur->m_util.m_wBuf);
		}
	}

	// ---- phase 2: expand at most two polytopes ----------------------------------------------
	if (numShapesB > 2)
	{
		numShapesB = 2;
	}
	else if (numShapesB < 2)
	{
		hkDeallocateStack(slots);
		return HK_RESULT_FAIL;
	}

	hkVector4 closest;
	bool expanded;
	do
	{
		find2ClosestMultiTriangles(slots[0].m_we, slots[1].m_we, closest,
		                           slots[0].m_we.m_scratch.m_triangle,
		                           slots[1].m_we.m_scratch.m_triangle);
		expanded = false;
		for (int i = 0; i < numShapesB; ++i)
		{
			hkWingedEdge& we = slots[i].m_we;
			if (we.m_numVertices < 0x37)
			{
				hkWingedEdge::Vertex* v = &we.m_vertices[we.m_numVertices++];
				v->m_edge = 0;
				slots[i].m_util.getPointForSimplex(*we.m_scratch.m_points, *v);
				int status;
				if (slots[i].m_util.tryToExpandPolytope(we, we.m_scratch.m_triangle, v, status) == 1)
				{
					if (status == 3)
					{
						hkDeallocateStack(slots);
						return HK_RESULT_FAIL;
					}
				}
				else
				{
					expanded = true;
				}
			}
		}
	} while (expanded);

	// ---- phase 3: convert the closest features into contact points --------------------------
	hkVector4 normal;
	normal(0) = -closest(0);
	normal.y = -closest.y;
	normal.z = -closest.z;
	normal.w = -closest.w;
	const hkReal radiusA = shapeA->getRadius();

	for (int j = 0; j < numShapesB; ++j)
	{
		hkPenetrationSlot& result = slots[j];
		hkGskOut gskOut;
		result.m_util.convertResultToFeature(result.m_we, result.m_we.m_scratch.m_triangle, gskOut);

		setRotatedDir(result.m_util.m_contactOut->m_normal, aTb, normal);
		const hkConvexShape::Radius radiusB = result.m_util.m_shapeB2->m_radius;
		hkContactPoint* contact = result.m_util.m_contactOut;
		hkVector4 position;
		setTransformedPos(position, aTb, gskOut.m_point);
		contact->m_position = position;
		result.m_util.m_contactOut->m_normal.w = (normal.w - radiusA) - radiusB;
	}

	hkDeallocateStack(slots);
	return HK_RESULT_OK;
}

// =================================================================================================
// ---- convex hull tester -------------------------------------------------------------------------
struct hkGeomConvexHullTolerances
{
	bool   m_pad0;
	bool   m_useUnitCube;      // +0x01 ... tested directly by isValidHull
	float  m_values4[2];       // +0x04
	float  m_weldTolerance;    // +0x0c
	float  m_value10;          // +0x10
	float  m_planeTolerance;   // +0x14
};

// A convex hull is an hkArray<hkVector4> of vertices; the tester passes it straight to
// checkPlaneEquations, whose parameters are hkArray<hkVector4>&.
// The hull under test (the first hkGeomHull argument) is laid out differently: a vertex pointer, then the array of
// its directed edges, so the word at +0x08 is the size of that array.
struct hkGeomHull : public hkArray<hkVector4>
{
	__forceinline int getNumDirectedEdges() const { return m_capacityAndFlags; }
};

// PlaneAndPoints: the plane plus pointers to the three vertex indices it was built from.
struct PlaneAndPoints
{
	hkVector4       m_plane;   // +0x00
	unsigned short* m_v0;      // +0x10
	unsigned short* m_v1;      // +0x14
	unsigned short* m_v2;      // +0x18
	uint32_t        m_pad1c;   // +0x1c
};

struct hkGeomConvexHullBuilder
{
	// 0x01118f50
	static hkBool buildPlaneEquations(const hkGeomConvexHullTolerances& tolerances, hkGeomHull& hull,
	                                  const hkArray<hkVector4>& usedVertices, hkVector4& planarNormal,
	                                  hkBool& planarHullFound, hkArray<hkVector4>& planeEquations,
	                                  hkArray<PlaneAndPoints>& planesAndPoints);
	// 0x01116050
	static void convertFromUnitCube(hkArray<hkVector4>& vertices, hkVector4& scale,
	                                hkVector4& offset);
};

// 0x01115e20: the inverse of convertFromUnitCube (computes the unit-cube -> hull bounds).
void FUN_01115e20(hkArray<hkVector4>& vertices, hkVector4& offset, hkVector4& scale);

struct hkGeomConvexHullTester
{
	static hkBool findSameEdges(const PlaneAndPoints& a, const PlaneAndPoints& b,
	                            hkBool& e0, hkBool& e1, hkBool& e2);                    // 0x011223b0
	static hkBool checkPlaneEquations(hkArray<hkVector4>& a, hkArray<hkVector4>& b,
	                                  hkArray<hkVector4>& planes, hkReal tolerance);    // 0x01122480
	static hkBool FUN_01122580(hkArray<hkVector4>& verts, hkGeomHull& hullA, hkGeomHull& hullB,
	                           hkGeomHull& hullC, hkArray<PlaneAndPoints>& planes,
	                           hkReal tolerance);                                        // 0x01122580
	static hkBool isValidNonPlanarHull(hkArray<hkVector4>& verts, hkGeomHull& hullA,
	                                   hkGeomHull& hullB, hkGeomHull& hullC,
	                                   hkArray<PlaneAndPoints>& planes, hkReal tolerance); // 0x01122680
	static hkBool isValidHull(const hkGeomConvexHullTolerances& tolerances,
	                          const hkVector4* points, int numPoints, hkGeomHull& hull,
	                          hkArray<hkVector4>& vertices);                            // 0x011228f0
};

// 0x011223b0: not byte-exact; the byte-exact version is the lifted one in match/slices/s011223b0/s011223b0.cpp hkGeomConvexHullTester::findSameEdges
hkBool hkGeomConvexHullTester::findSameEdges(const PlaneAndPoints& pa, const PlaneAndPoints& pb,
                                             hkBool& e0, hkBool& e1, hkBool& e2)
{
	unsigned short a0 = *pa.m_v0;
	unsigned short a1 = *pa.m_v1;
	unsigned short a2 = *pa.m_v2;
	unsigned short b0 = *pb.m_v0;
	unsigned short b1 = *pb.m_v1;
	unsigned short b2 = *pb.m_v2;

	bool result = true;

	if (a0 == b0)
	{
		if (a1 == b1 || a1 == b2)
		{
			if (e0.m_bool) result = false;
			e0.m_bool = 1;
		}
		if (a2 == b1 || a2 == b2)
		{
			if (e1.m_bool) result = false;
			e1.m_bool = 1;
		}
	}
	if (a0 == b1)
	{
		if (a1 == b2)
		{
			if (e0.m_bool) result = false;
			e0.m_bool = 1;
		}
		if (a2 == b2)
		{
			if (e1.m_bool) result = false;
			e1.m_bool = 1;
		}
	}
	if ((a1 == b0 && (a2 == b1 || a2 == b2)) || (a1 == b1 && a2 == b2))
	{
		if (e2.m_bool) result = false;
		e2.m_bool = 1;
	}
	return result;
}

// @ 0x01122480 hkGeomConvexHullTester::checkPlaneEquations
hkBool hkGeomConvexHullTester::checkPlaneEquations(hkArray<hkVector4>& a, hkArray<hkVector4>& b,
                                                   hkArray<hkVector4>& planes, hkReal tolerance)
{
	struct Plane
	{
		// signed distance of a point from the plane (xyz dot plus the plane offset)
		static __forceinline hkReal distance(const hkVector4& p, const hkVector4& v)
		{
			return dot3(p, v) + p.w;
		}
	};

	bool result = true;
	const hkVector4* plane = 0;
	for (int i = 0; result && i < planes.m_size; i++)
	{
		for (int j = 0; result && j < a.m_size; j++)
		{
			const hkVector4* vertex = &a.m_data[j];
			plane = &planes.m_data[i];
			bool inside = result && Plane::distance(*plane, *vertex) < tolerance;
			result = inside;
		}
		for (int j = 0; result && j < b.m_size; j++)
		{
			bool inside = result && Plane::distance(planes.m_data[i], b.m_data[j]) < tolerance;
			result = inside;
		}
	}

	hkBool r;
	r.m_bool = result;
	return r;
}

// Vector helpers of the plane comparison below.
static __forceinline void setSub4(hkVector4& out, const hkVector4& a, const hkVector4& b)
{
	out.x = a.x - b.x;
	out.y = a.y - b.y;
	out.z = a.z - b.z;
	out.w = a.w - b.w;
}

static __forceinline void setAbs4(hkVector4& out, const hkVector4& v)
{
	out.x = hkFabs(v.x);
	out.y = hkFabs(v.y);
	out.z = hkFabs(v.z);
	out.w = hkFabs(v.w);
}

// One bit per component of v that is greater than limit: x is bit 3, w is bit 0.
static __forceinline int compareGreaterThan4(const hkVector4& v, hkReal limit)
{
	const bool x = limit < v.x, y = limit < v.y, z = limit < v.z, w = limit < v.w;
	return (x * 8) | (y * 4) | (z * 2) | (int)w;
}

static __forceinline bool equals4(const hkVector4& a, const hkVector4& b, hkReal epsilon)
{
	hkVector4 difference;
	setSub4(difference, a, b);
	setAbs4(difference, difference);
	return compareGreaterThan4(difference, epsilon) == 0;
}

static __forceinline bool samePlaneAndPoints(const PlaneAndPoints& a, const PlaneAndPoints& b)
{
	return *a.m_v0 == *b.m_v0 && *a.m_v1 == *b.m_v1 && *a.m_v2 == *b.m_v2 &&
	       equals4(a.m_plane, b.m_plane, 1e-3f);
}

// Checks every plane of a closed hull: no triangle may use a vertex twice or appear twice, each triangle
// has to share each of its three edges with one other triangle, and the counts have to satisfy Euler's formula.
// @ 0x01122680 hkGeomConvexHullTester::isValidNonPlanarHull
hkBool hkGeomConvexHullTester::isValidNonPlanarHull(hkArray<hkVector4>& verts, hkGeomHull& hullA,
                                                    hkGeomHull& hullB, hkGeomHull& hullC,
                                                    hkArray<PlaneAndPoints>& planes,
                                                    hkReal tolerance)
{
	hkBool result((bool)checkPlaneEquations(verts, hullB, hullC, tolerance));

	for (int i = 0; i < planes.getSize(); ++i)
	{
		hkBool valid = result && *planes[i].m_v0 != *planes[i].m_v1 &&
		               *planes[i].m_v1 != *planes[i].m_v2;

		hkBool e0(false), e1(false), e2(false);

		for (int j = 0; j < planes.getSize(); ++j)
		{
			if (j != i)
				valid = valid && !samePlaneAndPoints(planes[i], planes[j]) &&
				        findSameEdges(planes[i], planes[j], e0, e1, e2);
		}

		result = valid && e0 && e1 && e2;
	}

	// Euler: V - E + F = 2
	const int vertexCount = hullB.getSize();
	if (vertexCount > 2)
		result = result && vertexCount - hullA.getNumDirectedEdges() / 2 + planes.getSize() - 2 == 0;

	return result;
}
