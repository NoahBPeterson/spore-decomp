// Functions near 0x00f96840 whose own source file is not known yet.
extern "C" char g_15b117c[];
extern "C" char g_15b1180[];
extern "C" char g_15b1184[];
extern "C" char g_15b1188[];
extern "C" char g_15b1200[];
extern "C" char g_15b1204[];
extern "C" char g_15b1208[];
extern "C" char g_15b120c[];
extern "C" char g_15b1210[];
extern "C" char g_15b1214[];
extern "C" char g_16c9e44[];
extern "C" char g_16c9e68[];
extern "C" char g_16ca0d8[];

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

void* __cdecl GetRenderer();                                             // 0x0067dda0
void* __cdecl SP_AppSystem();                                            // 0x0067dd00
void* __cdecl SP_MessageServer();                                        // 0x0067dcc0
namespace SP { void* __cdecl Renderer(); }                                            // 0x0067dd50
void  __fastcall FUN_007c3ba0(void* self);                               // 0x007c3ba0
struct cViewer_s007c_4be0 { bool Init(bool arg); };                      // 0x007c4dd0 ?Init@cViewer_s007c_4be0@@QAE_N_N@Z
void* __cdecl EAAllocate(unsigned int size, const char* name, int, int, int, int);  // 0x00f473a0
void  __fastcall FUN_00f8ee90(void* self);                               // 0x00f8ee90
void  __fastcall FUN_00f8ee70(void* self);                               // 0x00f8ee70
void  __fastcall FUN_00f8eeb0(void* self);                               // 0x00f8eeb0
void  __fastcall FUN_00f8eed0(void* self);                               // 0x00f8eed0
void  __fastcall FUN_00f92170(void* self, int);                          // 0x00f92170
void  __fastcall FUN_00f92140(void* self, int);                          // 0x00f92140
void  __fastcall FUN_00f921a0(void* self, int);                          // 0x00f921a0
void  __fastcall FUN_00f92280(void* self, int);                          // 0x00f92280
void  __fastcall FUN_00f92250(void* self, int);                          // 0x00f92250
void* __fastcall FUN_00f92a50(void* self);                               // 0x00f92a50
void  __fastcall FUN_00f92be0(void* self, int index, void* map);         // 0x00f92be0
void  __fastcall SetSerializer(void* self);                              // 0x00c2e4e0

bool __cdecl TerrainRayCast(void* map, float, float, Vector3*, Vector3*, Vector3*);  // 0x00f8e6c0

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

typedef char TerrainModificationCounterOffsetCheck[(offsetof(SP::cTerrainSphere, mModificationCount_814) == 0x814) ? 1 : -1];

// Global stand-in used by callers in _at_00fa0000.cpp; shares the retail decorated names.
struct cTerrainSphere
{
    int GetKeyD(int face);
    int GetKeyE();
};

// @ 0x00f96910
int cTerrainSphere::GetKeyD(int i)
{
    return *((int**)g_16c9e44)[i];
}

void __cdecl FUN_00f96920(const unsigned char* data, int w, int h, float u, float v,
                          float* outB, float* outG, float* outR, float* outA);

// @ 0x00f96a00
int cTerrainSphere::GetKeyE()
{
    int* p = DAT_016c9e68;
    return p ? *p : 0;
}

bool __stdcall FUN_00f96a10(int, int, int* out, int);

struct TexRef { int mHandle; int mIndex; };

struct Rnd_s00f96b40 {
    virtual void f00();
    virtual void f04();
    virtual void f08();
    virtual void f0c();
    virtual TexRef* CreateRTT(TexRef* out, int w, int h, int fmt, int a, int id, int b);  // +0x10
    virtual void f14();
    virtual void f18();
    virtual int* GetTexture(int handle, int index);                                     // +0x1c
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2c();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3c();
    virtual void f40();
    virtual void f44();
    virtual void SetName(int handle, int index, const char* name);                      // +0x48
};

void __cdecl FUN_00f96c60();

bool __cdecl FUN_00f96d20(int, int msg);

struct E16 { int v0; int v1; unsigned key; int v3; };

void __cdecl FUN_00f96d80(E16* begin, E16* end);

void __cdecl FUN_00f96df0(int* first, int* last);

struct E20 { int a, b, c, d, e; };

void __cdecl FUN_00f96e70(E20* dst, E20* end, const E20* src);

// @ 0x00f96eb0
void __cdecl FUN_00f96eb0(int* base, int top, int pos, int v0, int v1, unsigned key, int v3)
{
    int parent = (pos - 1) >> 1;
    while (pos > top)
    {
        int* p = base + parent * 4;
        if ((unsigned)p[2] >= key)
            break;
        int* c = base + pos * 4;
        c[0] = p[0];
        c[1] = p[1];
        c[2] = p[2];
        c[3] = p[3];
        pos = parent;
        parent = (pos - 1) >> 1;
    }
    int* c = base + pos * 4;
    c[0] = v0;
    const int second = static_cast<const volatile int&>(v1);
    const int last = static_cast<const volatile int&>(v3);
    volatile int* vc = c;
    vc[1] = second;
    vc[2] = (int)key;
    vc[3] = last;
}

// @ 0x00f96f90
void SP::cTerrainSphere::m00f96f90()
{
    char* self = (char*)this;
    for (int k = 0; k < 6; ++k)
    {
        float* p = (float*)(self + 0x374 + *(int*)(self + 0x36c) * 0x60) + k * 4;
        p[0] = 0.0f;
        p[1] = 0.0f;
        p[2] = 0.0f;
        p[3] = 0.0f;
    }
}

struct AppSys_s00f97750 {
    virtual void f00();
    virtual void f04();
    virtual void f08();
    virtual void f0c();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1c();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2c();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3c();
    virtual void f40();
    virtual void f44();
    virtual void f48();
    virtual void f4c();
    virtual void f50();
    virtual void f54();
    virtual void f58();
    virtual void f5c();
    virtual void f60();
    virtual void f64();
    virtual void f68();
    virtual void Lock();                    // +0x6c
    virtual void Unlock();                  // +0x70
};
struct Mgr_s00f97750 {
    virtual void f00();
    virtual void f04();
    virtual void f08();
    virtual void f0c();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1c();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2c();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3c();
    virtual void f40();
    virtual void f44();
    virtual void f48();
    virtual void f4c();
    virtual void f50();
    virtual void f54();
    virtual void f58();
    virtual void f5c();
    virtual void f60();
    virtual void f64();
    virtual void f68();
    virtual void f6c();
    virtual void f70();
    virtual void f74();
    virtual void f78();
    virtual void f7c();
    virtual void f80();
    virtual void f84();
    virtual char Begin();                   // +0x88
    virtual void End();                     // +0x8c
};
struct Job_s00f97750 {
    virtual void f00();
    virtual char Run(void* owner, int flags);   // +0x04
};

