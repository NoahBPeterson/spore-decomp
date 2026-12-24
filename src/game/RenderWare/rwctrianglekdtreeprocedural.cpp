// src/game/RenderWare/rwctrianglekdtreeprocedural.cpp -- RenderWare 4 collision: the TriangleKDTreeProcedural
// constructor (0x01204680) and its factory (0x012046f0), moved from match/slices/s01203ee0.
// Built with VC .NET 2003 (cl 13.10): flags /vc71 /O2 /MD /Gy /EHsc /TP /arch:SSE.

#include <xmmintrin.h>

typedef unsigned int uint32_t;

// Internal calls go through a declared-but-undefined dummy, otherwise cl 13.10
// sees the callee body in this TU, proves ecx survives the call and keeps `this`
// in ecx instead of framing it in a callee-saved register (which breaks the
// byte-match of every caller).
struct ExtCtor { void* ctor(int a2, uint32_t a3, int a6, int a7); }; // 0x01204680

// The KD-tree traversal state (opaque block; every method is a thiscall on it).
struct Tree {
    void* m01204680(int a1, int a2, int a3, int a4);                             // 0x01204680
};

void* m012046f0(Tree** p, int a2, uint32_t a3, uint32_t a4, const void* a5, int a6, int a7);     // 0x012046f0

struct Tree_4680 {
    char pad00[0x20]; int m20; uint32_t mDepth; int m28; int m2c; int m30; int m34, m38, m3c, m40;
    Tree_4680(int a1, int n, int a3, int extra);
};

// @ 0x01204680
Tree_4680::Tree_4680(int a1, int n, int a3, int extra)
{
    m20 = a3;
    mDepth = 0;
    m28 = n;
    uint32_t u = n + 1;
    if (u != 0) {
        uint32_t c = 0;
        do { u >>= 1; c++; } while (u != 0);
        mDepth = c;
    }
    m30 = a1;
    char* p = (char*)(((uint32_t)((char*)this + extra) + 15) & 0xfffffff0);
    m38 = (int)p;
    p += a1 * 16;
    m34 = (int)p;
    p += n * 16;
    m40 = (int)p;
    p = (char*)(((uint32_t)(p + (((uint32_t)n + 7) >> 3) * 4) + 15) & 0xfffffff0);
    m3c = (int)p;
}

// @ 0x012046f0
void* m012046f0(Tree** p, int a2, uint32_t a3, uint32_t a4, const void* a5, int a6, int a7)
{
    uint32_t u = (a3 + 7) >> 3;
    void* obj;
    if (*p != 0)
        obj = ((ExtCtor*)*p)->ctor(a2, a3, a6, a7);
    else
        obj = 0;
    int* q = *(int**)((char*)obj + 0x3c);
    q[2] = a3;
    q[1] = a4;
    *(__m128*)(q + 4) = ((const __m128*)a5)[0];
    *(__m128*)(q + 8) = ((const __m128*)a5)[1];
    if (a4 > 0)
        q[0] = ((int)q + 0x3f) & ~0xf;
    else
        q[0] = 0;
    for (uint32_t i = 0; i < u; i++)
        *(int*)(*(int*)((char*)obj + 0x40) + i * 4) = -1;
    return obj;
}
