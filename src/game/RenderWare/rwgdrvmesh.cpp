// RenderWare D3D9 graphics driver: mesh drawing (rw::graphics::Mesh) -- the immediate-mode vertex-buffer draw.
#include "game/types.h"
#include <string.h>
#include <malloc.h>
#include <xmmintrin.h>
#include <intrin.h>
extern "C" void* g_16f6568;
extern unsigned int g_softStateUpdated;
struct IDirect3DDevice9; extern IDirect3DDevice9* g_d3dDevice;

// ---- globals (address in the comment)
extern uint32_t g_15d0934;        // 0x015d0934  number of D3D9 streams in use
extern uint32_t g_16f85a8;        // 0x016f85a8  primitive type of the current draw
static uint32_t g_1718614;        // 0x01718614  first vertex of the current indexed draw
static uint32_t g_1718610;        // 0x01718610  cached primitive count
static uint32_t g_1718618;        // 0x01718618  cached FVF

// The rw::graphics layouts below are those of the development build.
namespace rw { namespace graphics {

struct VertexLayout_s011f_9920 {
    char     m_pad[0xf];
    uint8_t  m_stride;           // +0x0f
};

struct VertexBuffer_s011f_9920 {
    VertexLayout_s011f_9920* m_desc; // +0x00
    void*    m_d3dVB;            // +0x04
    uint32_t m_base;             // +0x08
    uint32_t m_numVertices;      // +0x0c
};

struct IndexBuffer_s011f_9920 {
    void*    m_d3dIB;            // +0x00
    uint32_t m_base;             // +0x04
    uint32_t m_numIndices;       // +0x08
    uint32_t m_usage;            // +0x0c
    uint32_t m_fmt;              // +0x10
    int      m_primType;         // +0x14  D3DPRIMITIVETYPE, -1 when unknown
};

class Mesh {
public:
    uint32_t      m_instancedSize;     // +0x00
    int           m_primTypeCache;     // +0x04
    IndexBuffer_s011f_9920*  m_indexBuffer;       // +0x08
    uint32_t      m_primCount;         // +0x0c
    uint32_t      m_numVertexBuffers;  // +0x10
    uint32_t      m_start;             // +0x14
    uint32_t      m_numIndices;        // +0x18
    uint32_t      m_minVertex;         // +0x1c
    uint32_t      m_vertexRange;       // +0x20
    VertexBuffer_s011f_9920* m_vertexBuffer[1];   // +0x24

    int      PrimCount(int primType);                          // 0x011f95c0
    uint32_t SetVertexBuffer(uint32_t index, VertexBuffer_s011f_9920* vb); // 0x011f9670
    void     SetNumIndices(uint32_t n);                        // 0x011f96b0
    void     SetIndexBuffer(IndexBuffer_s011f_9920* ib);                  // 0x011f96e0
    void     Draw();                                           // 0x011f9710
};

} }

// The current shader: the callback at +0x14 sets up the states for a mesh and says whether to draw it.
struct DrawShader
{
    void* m_pad[5];
    int (__cdecl* m_prepare)(rw::graphics::Mesh* mesh);     // +0x14
};

// What SetStreamSource was last called with, per stream.
struct StreamSource
{
    void*    m_vertexBuffer;     // +0x0
    uint32_t m_offset;           // +0x4
    uint32_t m_stride;           // +0x8
};
extern "C" StreamSource g_16f9138[4] = {0};   // 0x016f9138
#define g_streamSources g_16f9138

// The mesh that draws vertices straight from a vertex buffer.
struct ImmediateMesh : rw::graphics::Mesh
{
    ~ImmediateMesh();            // 0x013cb960 registers it
};

// The IDirect3DDevice9 methods used here, called through the device's vtable.
static __forceinline int SetStreamSource(uint32_t stream, void* buffer, uint32_t offset, uint32_t stride)
{
    return (*(int(__stdcall**)(void*, uint32_t, void*, uint32_t, uint32_t))(*(char**)g_d3dDevice + 0x190))(g_d3dDevice, stream, buffer, offset, stride);
}
static __forceinline int DrawPrimitive(uint32_t type, uint32_t start, uint32_t count)
{
    return (*(int(__stdcall**)(void*, uint32_t, uint32_t, uint32_t))(*(char**)g_d3dDevice + 0x144))(g_d3dDevice, type, start, count);
}

// Declarations the functions below use (from _at_011f0000.cpp).
// ---- 0x011f9560 ----------------------------------------------------------------------------------

extern int g_16f8afc;   // 0x016f8afc bound index buffer





// @ 0x011f9560
extern "C" void __cdecl FUN_011f9560(void)
{
    int t1000;
    int t1004;
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    t1000 = (int)((int)(*(int*)((unsigned char*)&g_d3dDevice)));
    t1004 = (int)((int)0);
    g_16f8afc = (int)(t1004);
    t1005 = (int)(*(int*)((char*)(t1000)));
    ((void (__stdcall*)(unsigned int, unsigned int))(*(int*)((char*)(t1005) + 416)))((unsigned int)(t1000), (unsigned int)(t1004));
    t1009 = (int)((int)0);
    t1010 = (int)((int)0);
    do {
        t1011 = (int)((int)(*(int*)((unsigned char*)&g_d3dDevice)));
        *(int*)((char*)(t1010) + (int)((unsigned char*)&g_16f9138)) = (int)(t1004);
        *(int*)((char*)(t1010) + (int)((unsigned char*)&g_16f9138) + 4) = (int)(t1004);
        *(int*)((char*)(t1010) + (int)((unsigned char*)&g_16f9138) + 8) = (int)(t1004);
        t1012 = (int)(*(int*)((char*)(t1011)));
        ((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)((char*)(t1012) + 400)))((unsigned int)(t1011), (unsigned int)(t1009), (unsigned int)(t1004), (unsigned int)(t1004), (unsigned int)(t1004));
        t1010 = (int)(t1010 + (int)12);
        t1009 = (int)(t1009 + (int)1);
    } while ((unsigned int)(t1010) < (unsigned int)48);
    return;
}

// Declarations the functions below use (from _at_011f0000.cpp).
using namespace rw::graphics;

// Primitives drawn by the current index buffer, or by the first vertex buffer without one.
// @ 0x011f95c0
int rw::graphics::Mesh::PrimCount(int primType)
{
    uint32_t n;
    uint32_t count;
    if (m_indexBuffer != 0) {
        if (primType == -1) {
            primType = m_indexBuffer->m_primType;
            if (primType == -1)
                return 0;
        }
        n = m_numIndices == 0 ? m_indexBuffer->m_numIndices : m_numIndices;
        switch (primType) {
        case 1:
        case 2: count = n / 2; break;
        case 3: count = n - 1; break;
        case 4: count = n / 3; break;
        case 5:
        case 6: count = n - 2; break;
        default: count = 0; break;
        }
    } else {
        if (primType == -1)
            return 0;
        n = m_vertexBuffer[0]->m_numVertices;
        switch (primType) {
        case 1: count = n; break;
        case 2: count = n / 2; break;
        case 3: count = n - 1; break;
        case 4: count = n / 3; break;
        case 5:
        case 6: count = n - 2; break;
        default: count = 0; break;
        }
    }
    return count;
}

// ---------------------------------------------------------------- 0x011f96b0
// @ 0x011f96b0
void rw::graphics::Mesh::SetNumIndices(uint32_t n)
{
    m_numIndices = n;
    if (m_indexBuffer != 0)
        m_primTypeCache = m_indexBuffer->m_primType;
    m_primCount = PrimCount(m_primTypeCache);
}

// The device capabilities, as far as they are read here.
struct DeviceCaps_s011f_9920
{
    char     m_pad[0xd4];
    uint32_t m_devCaps2;         // +0xd4  bit 0: streams can start at an offset
};
extern "C" const unsigned int* __cdecl FUN_011f8af0(void);   // 0x011f8af0
void GlobalState_D3D9Sync();                                 // 0x011f21a0

static __forceinline int SetIndices(void* indices)
{
    return (*(int(__stdcall**)(void*, void*))(*(char**)g_d3dDevice + 0x1a0))(g_d3dDevice, indices);
}
static __forceinline int DrawIndexedPrimitive(uint32_t type, uint32_t baseVertex, uint32_t minVertex, uint32_t numVertices, uint32_t start, uint32_t count)
{
    return (*(int(__stdcall**)(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(*(char**)g_d3dDevice + 0x148))(g_d3dDevice, type, baseVertex, minVertex, numVertices, start, count);
}

// Draws the mesh with the current shader, binding only the streams and indices that changed since the last draw.
// @ 0x011f9710
void rw::graphics::Mesh::Draw()
{
    GlobalState_D3D9Sync();
    int (__cdecl* const prepare)(rw::graphics::Mesh*) = ((DrawShader*)g_16f6568)->m_prepare;
    if (prepare(this) == 0)
        return;
    g_softStateUpdated = 0;
    if (m_numVertexBuffers == 1) {
        // the conversion to a base pointer, as a null-checked copy
        const VertexBuffer_s011f_9920* const first = m_vertexBuffer[0] ? m_vertexBuffer[0] : 0;
        g_1718614 = first->m_base;
        g_1718618 = g_1718614;
    }

    uint32_t i = 0;
    for (; i < m_numVertexBuffers; ++i) {
        const VertexBuffer_s011f_9920* const vertices = m_vertexBuffer[i];
        void* buffer = 0;
        uint32_t stride = 0;
        uint32_t offset = 0;
        if (vertices != 0) {
            buffer = vertices->m_d3dVB;
            stride = vertices->m_desc->m_stride;
            if (((const DeviceCaps_s011f_9920*)FUN_011f8af0())->m_devCaps2 & 1) {
                offset = vertices->m_base * stride;
                g_1718614 = 0;
                g_1718618 = 0;
            } else
                offset = 0;
        }
        if (g_streamSources[i].m_vertexBuffer != buffer || g_streamSources[i].m_offset != offset || g_streamSources[i].m_stride != stride) {
            if (SetStreamSource(i, buffer, offset, stride) < 0)
                return;
            g_streamSources[i].m_vertexBuffer = buffer;
            g_streamSources[i].m_offset = offset;
            g_streamSources[i].m_stride = stride;
        }
    }
    if (i < g_15d0934) {
        for (; i < g_15d0934; ++i) {
            if (SetStreamSource(i, 0, 0, 0) < 0)
                return;
            g_streamSources[i].m_vertexBuffer = 0;
            g_streamSources[i].m_offset = 0;
            g_streamSources[i].m_stride = 0;
        }
        g_15d0934 = m_numVertexBuffers;
    }

    if (m_primTypeCache != (int)g_16f85a8)
        g_1718610 = PrimCount(g_16f85a8);
    else
        g_1718610 = m_primCount;
    const IndexBuffer_s011f_9920* const indexBuffer = m_indexBuffer;
    if (indexBuffer != 0) {
        void* const indices = indexBuffer->m_d3dIB;
        if (indices != (void*)g_16f8afc) {
            if (SetIndices(indices) < 0)
                return;
            g_16f8afc = (int)indices;
        }
        DrawIndexedPrimitive(g_16f85a8, g_1718614, m_minVertex, m_vertexRange, indexBuffer->m_base + m_start, g_1718610);
    } else
        DrawPrimitive(g_16f85a8, g_1718618, g_1718610);
}

// Records the vertex-shader declaration / stream layout for the current draw.
// @ 0x011f9920
int f011f9920(void* buffer, uint32_t start, uint32_t numVertices, uint32_t stride)
{
    static ImmediateMesh mesh;             // 0x01718648
    int (__cdecl* const prepare)(rw::graphics::Mesh*) = ((DrawShader*)g_16f6568)->m_prepare;
    if (prepare(&mesh) == 0)
        return 0x80004005;                 // E_FAIL
    g_softStateUpdated = 0;
    if (g_streamSources[0].m_vertexBuffer != buffer || g_streamSources[0].m_offset != 0 || g_streamSources[0].m_stride != stride) {
        const int hr = SetStreamSource(0, buffer, 0, stride);
        if (hr < 0)
            return hr;
        g_streamSources[0].m_vertexBuffer = buffer;
        g_streamSources[0].m_offset = 0;
        g_streamSources[0].m_stride = stride;
    }
    if (1 < g_15d0934) {
        for (uint32_t i = 1; i < g_15d0934; ++i) {
            const int hr = SetStreamSource(i, 0, 0, 0);
            if (hr < 0)
                return hr;
            g_streamSources[i].m_vertexBuffer = 0;
            g_streamSources[i].m_offset = 0;
            g_streamSources[i].m_stride = 0;
        }
        g_15d0934 = 1;
    }
    uint32_t count;
    switch (g_16f85a8) {
    case 1: count = numVertices; break;
    case 2: count = numVertices / 2; break;
    case 3: count = numVertices - 1; break;
    case 4: count = numVertices / 3; break;
    case 5:
    case 6: count = numVertices - 2; break;
    default: return 0x80004005;
    }
    g_1718610 = count;
    g_1718618 = start;
    return DrawPrimitive(g_16f85a8, start, count);
}

// Globals this file owns
uint32_t g_15d0934 = 4u;   // 0x015d0934

extern "C" void* g_16f6568 = 0;   // 0x016f6568
