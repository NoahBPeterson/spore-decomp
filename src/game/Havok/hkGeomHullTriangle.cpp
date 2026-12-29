// cl 13.10.  /vc71 /O2 /MD /Gy /TP
// Havok 3.1's convex hull of three points (hkGeomHull). Object file: Havok/_at_01110000.obj, where the rest of the class is.
#include "game/types.h"
#include "hkVector4.h"
#include <math.h>

struct __declspec(align(16)) HullVector : public hkVector4 {
    __forceinline HullVector() {}
    __forceinline void Sub4(const HullVector& b) { x -= b.x; y -= b.y; z -= b.z; w -= b.w; }
    __forceinline void Mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline float Dot3(const HullVector& b) const { return x * b.x + y * b.y + z * b.z; }
    __forceinline float LengthSquared4() const
    {
        const float ww = w * w;
        return x * x + y * y + z * z + ww;
    }
    __forceinline float LengthInverse3() const
    {
        const float lengthSquared = Dot3(*this);
        return lengthSquared != 0.0f ? 1.0f / (float)sqrt((double)lengthSquared) : 0.0f;
    }
    __forceinline void Normalize3() { const float inverse = LengthInverse3(); Mul4(inverse); }
};
struct hkArrayUtil { static void _reserveMore(void* array, int sizeOfElement); };   // 0x0107f530
template <class T> struct HullArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline int GetCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline void Clear() { m_size = 0; }
    __forceinline void PushBack(const T& t)
    {
        if (m_size == GetCapacity())
            hkArrayUtil::_reserveMore(this, sizeof(T));
        m_data[m_size++] = t;
    }
};
struct HullEdge {                // a directed edge; m_twin and m_next are indices into the hull's edges
    uint16_t m_vertex, m_twin, m_next, m_pad;
    __forceinline HullEdge(int vertex, int twin, int next) { m_vertex = (uint16_t)vertex; m_twin = (uint16_t)twin; m_next = (uint16_t)next; }
};
struct hkGeomHull_s0111_bc80 {
    const HullVector* m_vertices;
    HullArray<HullEdge> m_edges;
    void initializeWithLine(int a, int b);                // 0x0111c740
    void initializeWithTriangle(int a, int b, int c);
};

// Three points in a line give a hull with only their two outermost points.
// @ 0x0111c7f0
void hkGeomHull_s0111_bc80::initializeWithTriangle(int a, int b, int c)
{
    m_edges.Clear();
    const HullVector* const vertices = m_vertices;

    HullVector ab = vertices[b];
    ab.Sub4(vertices[a]);
    const float lengthAB = ab.LengthSquared4();
    HullVector bc = vertices[c];
    bc.Sub4(vertices[b]);
    const float lengthBC = bc.LengthSquared4();
    float lengthCA;
    {
        HullVector ca = vertices[a];
        ca.Sub4(vertices[c]);
        lengthCA = ca.LengthSquared4();
    }

    ab.Normalize3();
    bc.Normalize3();
    bc.x -= ab.x;
    bc.y -= ab.y;
    bc.z -= ab.z;
    if (bc.Dot3(bc) < 1e-06f) {
        const float longerBCOrCA = lengthBC > lengthCA ? lengthBC : lengthCA;
        const float longest = lengthAB > longerBCOrCA ? lengthAB : longerBCOrCA;
        if (lengthAB == longest)
            initializeWithLine(a, b);
        else if (lengthBC == longest)
            initializeWithLine(b, c);
        else if (lengthCA == longest)
            initializeWithLine(c, a);
    } else {
        HullEdge edge0(a, 1, 2);
        HullEdge edge1(b, 0, 5);
        HullEdge edge2(b, 3, 4);
        HullEdge edge3(c, 2, 1);
        HullEdge edge4(c, 5, 0);
        HullEdge edge5(a, 4, 3);
        m_edges.PushBack(edge0);
        m_edges.PushBack(edge1);
        m_edges.PushBack(edge2);
        m_edges.PushBack(edge3);
        m_edges.PushBack(edge4);
        m_edges.PushBack(edge5);
    }
}
