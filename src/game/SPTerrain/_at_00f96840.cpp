// Functions near 0x00f96840 whose own source file is not known yet.
#include "types.h"
#include <xmmintrin.h>
#include <stddef.h>
#include <intrin.h>
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

#define DAT_015b117c (*(int*)((int)g_15b117c))
#define DAT_015b1180 (*(int*)((int)g_15b1180))
#define DAT_015b1184 (*(int*)((int)g_15b1184))
#define DAT_015b1188 (*(int*)((int)g_15b1188))
#define DAT_015b1200 (*(int*)((int)g_15b1200))
#define DAT_015b1204 (*(int*)((int)g_15b1204))
#define DAT_015b1208 (*(int*)((int)g_15b1208))
#define DAT_015b120c (*(int*)((int)g_15b120c))
#define DAT_015b1210 (*(int*)((int)g_15b1210))
#define DAT_015b1214 (*(int*)((int)g_15b1214))
#define DAT_016c9e68 (*(int**)((int)g_16c9e68))
#define DAT_016c9e8c (*(float*)(0x016c9e8c))
#define DAT_016c9e90 (*(float*)(0x016c9e90))
#define DAT_016c9e94 (*(float*)(0x016c9e94))

extern "C" bool __cdecl TerrainRayCast(void* map, float, float, Vector3*, Vector3*, Vector3*) throw(...);  // 0x00f8e6c0

namespace SP {

class cTerrainSphere
{ public:
    // Retail primary-interface dispatch; unknown slots retain local placeholders.
    virtual void terrainSlot0();
    virtual void terrainSlot1();
    virtual void terrainSlot2();
    virtual void terrainSlot3();
    virtual void terrainSlot4();
    virtual void terrainSlot5();
    virtual void terrainSlot6();
    virtual void terrainSlot7();
    virtual void terrainSlot8();
    virtual void terrainSlot9();
    virtual void terrainSlot10();
    virtual void terrainSlot11();
    virtual void terrainSlot12();
    virtual void terrainSlot13();
    virtual void terrainSlot14();
    virtual void terrainSlot15();
    virtual void terrainSlot16();
    virtual void terrainSlot17();
    virtual void terrainSlot18();
    virtual void terrainSlot19();
    virtual void terrainSlot20();
    virtual void terrainSlot21();
    virtual void terrainSlot22();
    virtual void terrainSlot23();
    virtual void ClearRelevels();
    virtual void terrainSlot25();
    virtual void terrainSlot26();
    virtual void terrainSlot27();
    virtual void ClearPlayerModifications();
    virtual void terrainSlot29();
    virtual void terrainSlot30();
    virtual void terrainSlot31();
    virtual void terrainSlot32();
    virtual void terrainSlot33();  // slot 33, native 0x00f9b7f0
    uint32_t mPad04[0x810 / 4];
    int mModificationCount_814;
    // Preserve the neighboring retail constructor view through its last member at +0xa4c.
    uint32_t mPad818[(0xa50 - 0x818) / 4];
    void  m00f96840();
    int   m00f96870();
    int   m00f968b0(char* other);
    void  m00f96a20(int);
    void  m00f96a90(int, int idx, float val);
    void  InitializeStaticRTTTextures();
    bool  m00f96cd0(void* fn, int arg);
    void  m00f96d40();
    void  m00f96f90();
    void  m00f97130();
    Vector3* m00f974d0(Vector3* out, Vector3* p1, Vector3* p2);
    void  m00f97530(int idx, const float* bounds);
    bool  m00f975d0(int value);
    void  m00f97660();
    int   m00f97690(int* out);
    int   m00f976c0(int* a, int* b);
    bool  m00f97700(int value);
    void  m00f97750();
};

}  // namespace SP

using SP::cTerrainSphere;
typedef char TerrainModificationCounterOffsetCheck[(offsetof(cTerrainSphere, mModificationCount_814) == 0x814) ? 1 : -1];

struct E20 { int a, b, c, d, e; };

// @ 0x00f96e70
extern "C" void __cdecl FUN_00f96e70(E20* dst, E20* end, const E20* src) throw(...)
{
    for (; dst != end; ++dst)
        *dst = *src;
}

void __cdecl FUN_00f96eb0(int* base, int top, int pos, int v0, int v1, unsigned key, int v3);

Vector3* cTerrainSphere::m00f974d0(Vector3* out, Vector3* p1, Vector3* p2)
{
    void* m = *(void**)((char*)this + 0x2c);
    float x = DAT_016c9e8c;
    float y = DAT_016c9e90;
    float z = DAT_016c9e94;
    out->x = x;
    out->y = y;
    out->z = z;
    TerrainRayCast(*(void**)((char*)m + 8), *(float*)((char*)m + 0x34), *(float*)((char*)m + 0x38), p1, p2, out);
    return out;
}

