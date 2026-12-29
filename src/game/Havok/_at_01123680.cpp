// src/game/Havok/_at_01123680.cpp -- moved from slice s01121e10 by hand.
// allocateTriangles is here too: retail's DoAssignValues relies on the registers it leaves alone.
// A file of its own: with initializePolytopeExpansion's body (_at_01120000.cpp) in sight the compiler learns that
// the call does not keep `list`, and caches its flags across TlsGetValue; retail reads them again.
#include "hkThreadMemory.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern unsigned long g_hkThreadMemoryTlsIndex;   // 0x016e4174

static __forceinline hkThreadMemory* getThreadMemory()
{
    return (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
}

// The members of _at_01120000.cpp's winged edge that this function uses.
namespace s01122d50 {
enum { HK_ARRAY_FLAG_MASK = 0x3fffffff, HK_ARRAY_DONT_DEALLOCATE = (int)0x80000000 };
template <typename T> class hkArray
{
public:
    T*  m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline void quickFree()
    {
        if ((m_capacityAndFlags & HK_ARRAY_DONT_DEALLOCATE) == 0)
            getThreadMemory()->deallocateChunk(m_data,
                (m_capacityAndFlags & HK_ARRAY_FLAG_MASK) * (int)sizeof(T), 0x14);
    }
};

class hkWingedEdge
{
public:
    struct Vertex;
    struct TriVertex;
    typedef TriVertex Edge;
    class Triangle { public: char m_data[0x50]; };
    enum WingedEdgeStatus { WE_OK = 0, WE_VISIBLE = 1, WE_FINISHED = 2, WE_OUTSIDE = 4 };
    void allocateTriangles(hkArray<Triangle*>& list, int num);                             // 0x01122cd0
    WingedEdgeStatus initializePolytopeExpansion(hkArray<Triangle*>& list, int count, Edge* edge,
                                                 Vertex*& vertex);                         // 0x01122d50
    WingedEdgeStatus DoAssignValues(int count, Edge* edge, Vertex* vertex);

    char      m_head[0xc];
    int       m_numTriangles;             // +0x0c
    int       m_numAllocatedTriangles;    // +0x10
    char      m_data[0xde0 - 0x14];       // +0x14 (header and 55 vertices)
    Triangle* m_triangleList[100];        // +0xde0
    Triangle  m_triangles[60];            // +0xf70
};

// @ 0x01122cd0
void hkWingedEdge::allocateTriangles(hkArray<Triangle*>& list, int num)
{
    int i = m_numTriangles - 1;
    for (; num != 0 && i >= 0; num--, i--)
    {
        list.m_data[list.m_size] = m_triangleList[i];
        list.m_size++;
        m_numTriangles--;
    }
    for (; num > 0; num--)
    {
        Triangle* t = &m_triangles[m_numAllocatedTriangles++];
        list.m_data[list.m_size++] = t;
    }
}

// @ 0x01123680
hkWingedEdge::WingedEdgeStatus
hkWingedEdge::DoAssignValues(int count, Edge* edge, Vertex* vertex)
{
    Triangle* buffer[100];
    hkArray<Triangle*> list;

    list.m_data             = buffer;
    list.m_size             = 0;
    list.m_capacityAndFlags = HK_ARRAY_DONT_DEALLOCATE | 100;

    allocateTriangles(list, count);

    WingedEdgeStatus result = initializePolytopeExpansion(list, count, edge, vertex);

    list.quickFree();

    return result;
}
} // namespace s01122d50
