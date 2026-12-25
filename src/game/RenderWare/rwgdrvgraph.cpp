// src/game/RenderWare/rwgdrvgraph.cpp -- RenderWare D3D9 graphics device (Native Release/rwgdrvgraph.obj).
// Migrated from slice s011f7c70 (and the lifted 011f81d0/82a0/8340/8400 slices).

#include <xmmintrin.h>
#include <string.h>
#include "rw/graphics/GlobalState.h"
int GlobalState_D3D9Start();
void ReleaseDefaultShader();
void InitShaderTable();
unsigned int f011f94a0(unsigned int);
void ResetShaderRegistry();
void ReleaseShaderRegistry();

typedef unsigned int   u32;
typedef unsigned short u16;

// ---- D3D9 / D3DX entry points ----------------------------------------------
extern "C" __declspec(dllimport) void* __stdcall Direct3DCreate9(u32 sdkVersion);
extern "C" __declspec(dllimport) int   __stdcall D3DXCheckVersion(u32 d3dVersion, u32 d3dxVersion);

// ---- interfaces / globals (addresses from the card) ------------------------
extern void* g_d3d9;            // 0x016f89c8 IDirect3D9*
extern void* g_d3d9dev;         // 0x016f89d0 IDirect3DDevice9*
extern void* g_shaders[3];      // 0x016f9114
#define g_shader0 g_shaders[1]  // 0x016f9118
#define g_shader1 g_shaders[2]  // 0x016f911c
extern unsigned int g_16f8cf8;  // 0x016f8cf8
extern void* g_window;          // 0x016f658c
extern void* g_rasterA;         // 0x015d0838
namespace rw { namespace graphics { class Raster; } }
extern rw::graphics::Raster* g_defaultZBufferRaster;   // 0x015d083c
extern int   g_adapterCount;    // 0x01712438
extern int   g_state;           // 0x0171243c
extern int   g_params[15];      // 0x01712444
extern int   g_presentW;        // 0x0171244c
extern int   g_presentH;        // 0x01712450
extern int   g_1712470;
extern int   g_1712474;
extern int   g_1712478;
extern int   g_171247c;
extern int   g_171241c, g_1712420, g_1712424, g_1712428;
extern void* g_1712430;         // 0x01712430 optional device-reset callback
extern void* g_1712434;         // 0x01712434 optional device-post-reset callback
extern void* g_171242c;         // 0x0171242c optional pre-reset callback
extern long long g_timeSinceStart;   // 0x016f9128 performance-counter baseline
extern int   g_present[15];     // 0x016f8b9c D3DPRESENT_PARAMETERS
extern char  DAT_01711fd0;      // adapter identifier buffer
extern char  DAT_017121d0;
extern int   DAT_015d0814[9];
extern int   DAT_015d07e0[4];
extern int   DAT_015d07ec[4];

// ---- callees ---------------------------------------------------------------
void __cdecl rwg_D3D9ResetAndRestoreDevice();
void __cdecl FUN_011fb220();
void __cdecl FUN_011f60c0();
void __cdecl FUN_011f5950();
extern "C" void __cdecl FUN_011f5630();
void __cdecl FUN_011f5ee0();
void __cdecl FUN_011f5270();
void __cdecl FUN_011f5b10();
void __cdecl FUN_011f3900();
void __cdecl FUN_011f3990();
namespace rw { namespace graphics {
class ActiveState_s011f0840 { public: static int Initialize(); };   // 0x011f0840 device-init prologue
}}
#include "rw/graphics/Raster.h"
void __cdecl FUN_011f5980();     // 0x011f5980 teardown helper
void __cdecl FUN_011f6110();     // 0x011f6110 teardown helper
void __cdecl FUN_011f77d0();     // 0x011f77d0 teardown helper
void __cdecl FUN_011f68c0();     // 0x011f68c0 teardown helper
void __cdecl FUN_011f59c0();     // 0x011f59c0 restore helper
void __cdecl FUN_011f6270();     // 0x011f6270 restore helper
extern "C" int __cdecl FUN_011f7800();     // 0x011f7800 restore helper
extern "C" int __cdecl FUN_011f68f0();     // 0x011f68f0 restore helper
unsigned int __cdecl FUN_011f5ac0();     // 0x011f5ac0 start helper
unsigned int __cdecl FUN_011f5220();     // 0x011f5220 start helper
int  __cdecl FUN_011f6180();     // 0x011f6180 start helper
unsigned int __cdecl FUN_011f5a40();     // 0x011f5a40 start helper

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(void* counter);
// D3D9ReleaseResources is a thiscall with no stack arguments (plain `ret`); VC7.1 cannot spell __thiscall
// in a pointer cast, so it is declared as a member of a receiver stub class.
namespace rw { namespace graphics {
// Raster::Initialize writes `raster` into the first field of its output record.
// (an rw::Resource: four base-resource pointers).
struct MemoryResource {
    void* m[4];
    MemoryResource(void* p) { m[0] = p; m[1] = 0; m[2] = 0; m[3] = 0; }
};
class RasterReceiver {
public:
    void D3D9ReleaseResources();
    static void D3D9RestoreResources();   // 0x011f00a0
    static RasterReceiver* Initialize(const MemoryResource& resource, u16 width, u16 height,
                                      unsigned char numMipLevels, int type, unsigned int format);   // 0x011efeb0
};
}} using ::rw::graphics::RasterReceiver; using ::rw::graphics::MemoryResource;
int  __cdecl FUN_011f7d00(int* p);
int  __cdecl FUN_011f7b20(void* s);

#define VTD(p) (*(void***)(p))

// Storage of the two built-in default rasters.
extern char g_1712480[];         // 0x01712480 camera raster
extern char g_17124a0[];         // 0x017124a0 zbuffer raster

// thiscall members live on a stub Device class
// The 15-dword presentation parameter block that Reset copies whole.
struct DeviceParams {
    int v[15];
};
struct Device {
    static int Reset(int* p);
    int  StartInternal(int* p);
};

// @ 0x011f7d00  (anonymous namespace rwg_SetPresent)
// ---------------------------------------------------------------------------
int __cdecl FUN_011f7d00(int* p)
{
    g_present[0] = p[2];
    g_present[1] = p[3];
    if (g_present[0] == 0)
        g_present[0] = 1;
    if (g_present[1] == 0)
        g_present[1] = 1;
    g_present[2] = p[6];
    g_present[3] = 1;
    g_present[4] = 0;
    g_present[5] = 0;
    g_present[6] = (p[9] == 0) ? 3 : 1;
    g_present[7] = (int)g_window;
    g_present[8] = (p[9] == 0);
    g_present[9] = 1;
    g_present[10] = p[7];
    g_present[11] = (p[7] == 0x46 || p[7] == 0x52 || p[10] == 1) ? 1 : 0;
    g_present[12] = (p[9] != 0) ? p[4] : 0;
    // The HRESULT is both stored as the 14th dword and returned in eax.
    int hr = (-(p[8] != 0) & 0x80000001) + 0x80000000;
    g_present[13] = hr;
    return hr;
}

// @ 0x011f7de0
// ---------------------------------------------------------------------------
// D3D9 device reset/restore.  First drains TestCooperativeLevel until the device
// is no longer in the "device lost" state, then (once) tears down all the cached
// shaders/rasters, resets the device, restores global D3D state and rebuilds the
// two default rasters from the fresh render-target/state blocks.
void __cdecl rwg_D3D9ResetAndRestoreDevice()
{
    int first = 1;
    if (g_171242c != 0)
        ((void(__cdecl*)())g_171242c)();
    for (;;) {
        for (;;) {
            void* d = g_d3d9dev;
            int hr = ((int(__stdcall*)(void*))VTD(d)[3])(d);   // TestCooperativeLevel
            if (hr != (int)0x88760868)
                break;
        }

        if (first) {
            if (g_1712430 != 0)
                ((void(__cdecl*)())g_1712430)();
            if (g_shader0 != 0) {
                void* s = g_shader0;
                ((void(__stdcall*)(void*))VTD(s)[2])(s);
                g_shader0 = 0;
            }
            if (g_shader1 != 0) {
                void* s = g_shader1;
                ((void(__stdcall*)(void*))VTD(s)[2])(s);
                g_shader1 = 0;
            }
            FUN_011f3900();
            rw::graphics::Raster::D3D9ReleaseResources();
            FUN_011f5980();
            FUN_011f6110();
            FUN_011f77d0();
            FUN_011f68c0();
            {
                void* r = g_rasterA;
                void* o = *(void**)((char*)r + 8);
                ((void(__stdcall*)(void*))VTD(o)[2])(o);
            }
            {
                void* r = g_defaultZBufferRaster;
                void* o = *(void**)((char*)r + 8);
                ((void(__stdcall*)(void*))VTD(o)[2])(o);
            }
            first = 0;
        }

        {
            void* d = g_d3d9dev;
            int hr = ((int(__stdcall*)(void*, void*))VTD(d)[0x40 / 4])(d, g_present);
            if (hr == 0)
                break;
        }
    }

    rw::graphics::GlobalState::D3D9Reset();
    if (g_1712434 != 0)
        ((void(__cdecl*)())g_1712434)();

    {
        void* d = g_d3d9dev;
        void* renderTarget;
        ((int(__stdcall*)(void*, int, void**))VTD(d)[0x98 / 4])(d, 0, &renderTarget);
        ((rw::graphics::Raster*)g_rasterA)->m_d3dTexture = renderTarget;
    }
    {
        void* d = g_d3d9dev;
        void* stateBlock;
        ((int(__stdcall*)(void*, void**))VTD(d)[0xa0 / 4])(d, &stateBlock);
        g_defaultZBufferRaster->m_d3dTexture = stateBlock;
    }

    FUN_011f3990();
    RasterReceiver::D3D9RestoreResources();
    FUN_011f59c0();
    FUN_011f6270();
    FUN_011f7800();
    FUN_011f68f0();
}

// @ 0x011f7f10
// ---------------------------------------------------------------------------
void __cdecl FUN_011f7f10(void)
{
    ReleaseDefaultShader();
    FUN_011f5630();
    FUN_011f5ee0();
    FUN_011f5270();
    FUN_011f5b10();
    ReleaseShaderRegistry();
    if (g_shader0 != 0) {
        void* s = g_shader0;
        ((void(__stdcall*)(void*))VTD(s)[2])(s);
        g_shader0 = 0;
    }
    if (g_shader1 != 0) {
        void* s = g_shader1;
        ((void(__stdcall*)(void*))VTD(s)[2])(s);
        g_shader1 = 0;
    }
    FUN_011f3900();
    ((RasterReceiver*)g_rasterA)->D3D9ReleaseResources();
    ((RasterReceiver*)g_defaultZBufferRaster)->D3D9ReleaseResources();
    void* d = g_d3d9dev;
    ((void(__stdcall*)(void*))VTD(d)[2])(d);
    g_d3d9dev = 0;
    g_state = 1;
}

// @ 0x011f7fa0
// ---------------------------------------------------------------------------
void __cdecl FUN_011f7fa0(void)
{
    void* d = g_d3d9;
    ((void(__stdcall*)(void*))VTD(d)[2])(d);
    g_d3d9 = 0;
    FUN_011fb220();
    g_state = 0;
}

static inline void SetRasterSize_11f7fd0(void* raster, u16 width, u16 height)
{
    *(u16*)((char*)raster + 0xc) = width;
    *(u16*)((char*)raster + 0xe) = height;
}

// @ 0x011f7fd0  (Device::Reset)
// ---------------------------------------------------------------------------
int Device::Reset(int* p)
{
    int changed = 0;
    if ((g_presentW != p[2]) || (g_presentH != p[3]))
        changed = 1;
    DeviceParams local;
    *(DeviceParams*)g_params = *(DeviceParams*)p;
    local = *(DeviceParams*)p;
    FUN_011f7d00(local.v);
    rwg_D3D9ResetAndRestoreDevice();
    if (changed) {
        SetRasterSize_11f7fd0(g_rasterA, (u16)p[2], (u16)p[3]);
        SetRasterSize_11f7fd0(g_defaultZBufferRaster, (u16)p[2], (u16)p[3]);
    }
    return 1;
}

// @ 0x011f8070  (Device::D3D9WindowResize)
// ---------------------------------------------------------------------------
void __cdecl FUN_011f8070(void* hwnd, u16 w, u16 h)
{
    u16 ww = w;
    u16 hh = h;
    if (g_state != 2)
        return;
    if (hwnd == g_window) {
        if (g_presentW == (int)ww && g_presentH == (int)hh) {
            void* d = g_d3d9dev;
            int r = ((int(__stdcall*)(void*))VTD(d)[3])(d);
            if (r != (int)0x88760869)
                return;
        }
        g_presentW = ww;
        g_presentH = hh;
        FUN_011f7d00(g_params);
    }
    rwg_D3D9ResetAndRestoreDevice();
    if (hwnd == g_window) {
        void* a = g_rasterA;
        *(u16*)((char*)a + 0xc) = ww;
        *(u16*)((char*)a + 0xe) = hh;
        void* b = g_defaultZBufferRaster;
        *(u16*)((char*)b + 0xc) = ww;
        *(u16*)((char*)b + 0xe) = hh;
    }
}

// @ 0x011f8120
// ---------------------------------------------------------------------------
void __cdecl ShowRaster(int param_1)
{
    int* p = *(int**)(param_1 + 0x18);
    int r;
    if (p != 0) {
        // IDirect3DSwapChain9::Present(src, dst, hwnd, dirty, flags): five zeroes after the interface pointer
        r = ((int(__stdcall*)(void*, int, int, int, int, int))VTD(p)[3])(p, 0, 0, 0, 0, 0);
    } else {
        void* d = g_d3d9dev;
        r = ((int(__stdcall*)(void*, int, int, int, int))VTD(d)[0x44 / 4])(d, 0, 0, 0, 0);
    }
    if (r == (int)0x88760868)
        rwg_D3D9ResetAndRestoreDevice();
    FUN_011f60c0();
    FUN_011f5950();
}

// @ 0x011f8160
// ---------------------------------------------------------------------------
int __cdecl ResetVertexShader(void)
{
    u32 u = (u32)g_171247c;
    if (u <= 2 && g_shaders[u] != 0) {
        int r;
        do {
            void* s = g_shaders[u];
            r = ((int(__stdcall*)(void*, int, int, int))VTD(s)[0x1c / 4])(s, 0, 0, 1);
        } while (r == 1);
        void* s2 = g_shaders[u];
        ((void(__stdcall*)(void*))VTD(s2)[2])(s2);
        g_shaders[u] = 0;
    }
    void* d = g_d3d9dev;
    int r = ((int(__stdcall*)(void*))VTD(d)[0xa4 / 4])(d);
    return r >= 0;
}

// @ 0x011f81d0
// ---------------------------------------------------------------------------
extern "C" void __cdecl FUN_011f81d0(void)
{
    void* d = g_d3d9dev;
    ((void(__stdcall*)(void*))VTD(d)[0xa8 / 4])(d);
    if (g_shader1 != 0) {
        void* s = g_shader1;
        ((void(__stdcall*)(void*))VTD(s)[2])(s);
    }
    g_shader1 = g_shader0;
    if ((unsigned int)g_171247c <= 2u) {   // retail compares unsigned (ja)
        void* d2 = g_d3d9dev;
        int r = ((int(__stdcall*)(void*, int, void**))VTD(d2)[0x1d8 / 4])(d2, 8, &g_shader0);
        if (r >= 0) {
            void* s = g_shader0;
            ((void(__stdcall*)(void*, int))VTD(s)[6])(s, 1);
            g_16f8cf8++;
            return;
        }
    } else {
        g_shader0 = 0;
    }
    g_16f8cf8++;
}

// @ 0x011f8270
// ---------------------------------------------------------------------------
struct DispMode { int a, b, c, d; };
DispMode __cdecl D3D9GetDesktopDisplayMode()
{
    return *(DispMode*)&g_171241c;
}

// @ 0x011f82a0  (lifted from retail's machine code, byte-exact)
extern "C" unsigned char g_016f89c8[];

extern "C" int __cdecl FUN_011f82a0(int a4, int a8, int a12, int a16, int a20)
{
    int t1000;
    int t1010;
    int t1014;
    int il2c_f1;
    t1000 = (int)((int)(*(int*)g_016f89c8));
    t1010 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)((char*)(((int)(*(int*)((char*)(t1000))))) + 40)))((unsigned int)(t1000), (unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)((int)2), (unsigned int)((int)1), (unsigned int)((int)(a20)));
    il2c_f1 = 0;
    if (t1010 >= (int)0) {
        t1014 = (int)((int)(*(int*)g_016f89c8));
        if (((int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)((char*)(((int)(*(int*)((char*)(t1014))))) + 48)))((unsigned int)(t1014), (unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)))) >= (int)0) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        return (int)(((int)((int)0)));
    }
    return (int)(((int)((int)1)));
}

// ---------------------------------------------------------------------------

// @ 0x011f8310
// ---------------------------------------------------------------------------
u32 __cdecl FUN_011f8310(int param_1)
{
    void* d = g_d3d9;
    int r = ((int(__stdcall*)(void*, int, int, void*))VTD(d)[5])(d, param_1, 0, &DAT_01711fd0);
    return (u32)((r < 0) - 1) & (int)&DAT_017121d0;
}

// @ 0x011f8340  (lifted from retail's machine code, byte-exact)
#include <string.h>

extern "C" void __fastcall FUN_011f8340(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1006;
    int t1007;
    int t1011;
    t1003 = (int)((int)(self));
    t1006 = (int)((int)g_params);
    t1007 = (int)(t1003);
    memcpy((void*)(t1007), (const void*)(t1006), (unsigned int)((int)60));
    t1011 = (int)((int)0);
    switch ((unsigned int)((int)(a4))) {
      case 5:
        *(int*)((char*)(t1003) + 8) = (int)(t1011);
        *(int*)((char*)(t1003) + 12) = (int)(t1011);
        break;
      case 0:
        *(int*)((char*)(t1003) + 8) = (int)((int)1600);
        *(int*)((char*)(t1003) + 12) = (int)((int)1200);
        break;
      case 1:
        *(int*)((char*)(t1003) + 8) = (int)((int)1280);
        *(int*)((char*)(t1003) + 12) = (int)((int)1024);
        break;
      case 2:
        *(int*)((char*)(t1003) + 8) = (int)((int)1024);
        *(int*)((char*)(t1003) + 12) = (int)((int)768);
        break;
      case 3:
        *(int*)((char*)(t1003) + 8) = (int)((int)800);
        *(int*)((char*)(t1003) + 12) = (int)((int)600);
        break;
      case 4:
        *(int*)((char*)(t1003) + 8) = (int)((int)640);
        *(int*)((char*)(t1003) + 12) = (int)((int)480);
    }
    *(int*)((char*)(t1003)) = (int)(t1011);
    *(int*)((char*)(t1003) + 4) = (int)((int)1);
    *(int*)((char*)(t1003) + 16) = (int)(t1011);
    *(int*)((char*)(t1003) + 32) = (int)(t1011);
    *(int*)((char*)(t1003) + 36) = (int)(t1011);
    *(int*)((char*)(t1003) + 44) = (int)(t1011);
    *(int*)((char*)(t1003) + 48) = (int)(t1011);
    *(int*)((char*)(t1003) + 52) = (int)(t1011);
    *(int*)((char*)(t1003) + 56) = (int)((int)2);
    return;
}

// ---------------------------------------------------------------------------

// @ 0x011f8400  (lifted from retail's machine code, byte-exact)
extern "C" unsigned char g_014f7c98[];
extern "C" unsigned char g_014f7ce8[];
extern "C" int __cdecl FUN_011f8af0(...);
void __cdecl f_0120bb70(unsigned int* message, unsigned int, unsigned int, ...);

extern "C" int __cdecl FUN_011f8400(int a4)
{
    int t1002;
    int v_l8[2];
    int t1005;
    int t1008;
    int t1009;
    int t1013;
    int t1016;
    int t1018;
    int t1020;
    if ((unsigned int)((int)(a4)) > (unsigned int)(-65536)) {
        if (((int)(a4) == (int)(-65279) || (int)(a4) == (int)(-65278)) || (int)(a4) == (int)(-65277)) {
            t1020 = (int)((int)4);
            return (int)(t1020);
        }
        if ((int)(a4) == (int)(-65276)) {
            t1002 = (int)((int)6);
            return (int)(t1002);
        }
        if (((int)(a4) == (int)(-65024) || (int)(a4) == (int)(-64927)) || (int)(a4) == (int)(-64768)) {
            t1018 = (int)((int)16);
            return (int)(t1018);
        }
        (*(int*)&v_l8[0]) = (int)((int)g_014f7ce8);
        (*(int*)&v_l8[1]) = (int)((int)3274);
        t1005 = (int)FUN_011f8af0();
        t1008 = (int)(*(int*)((char*)(t1005) + 148));
        t1009 = (int)((int)&v_l8);
        f_0120bb70((unsigned int*)(t1009), (unsigned int)((int)0), (unsigned int)((int)g_014f7c98), (unsigned int)((int)(a4)), (unsigned int)(t1008));
    }
    t1013 = (int)FUN_011f8af0();
    t1016 = (int)(*(int*)((char*)(t1013) + 148));
    return (int)(t1016);
}

// ---------------------------------------------------------------------------

// @ 0x011f84b0  (Device::Initialize)
// ---------------------------------------------------------------------------
// Creates the IDirect3D9 object, validates the D3DX version, enumerates adapters
// with a HAL device type (falling back to adapter 0 / REF), records the desktop
// display mode and the device-selection parameters, then sets the MXCSR
// flush-to-zero bit and selects the final present parameters.
int __cdecl FUN_011f84b0(void)
{
    rw::graphics::ActiveState_s011f0840::Initialize();

    void* d3d = ((void*(__stdcall*)(u32))Direct3DCreate9)(0x20);
    g_d3d9 = d3d;
    if (d3d == 0)
        return 0;

    if (D3DXCheckVersion(0x20, 0x1b) == 0) {
        void* d = g_d3d9;
        ((void(__stdcall*)(void*))VTD(d)[2])(d);
        g_d3d9 = 0;
        return 0;
    }

    {
        void* d = g_d3d9;
        g_adapterCount = ((int(__stdcall*)(void*))VTD(d)[0x10 / 4])(d);  // GetAdapterCount
    }

    u32 adapter = 0;
    int mode = 1;
    unsigned char caps[0x130];

    if ((u32)g_adapterCount > 0) {
        for (;;) {
            void* d = g_d3d9;
            int hr = ((int(__stdcall*)(void*, u32, int, void*))VTD(d)[0x38 / 4])(d, adapter, 1, caps);
            if (hr >= 0)
                break;
            ++adapter;
            if (adapter >= (u32)g_adapterCount)
                break;
        }
    }

    if ((u32)g_adapterCount == 0 || adapter >= (u32)g_adapterCount) {
        void* d = g_d3d9;
        if (((int(__stdcall*)(void*, u32, int, void*))VTD(d)[0x38 / 4])(d, 0, 2, caps) < 0) {
            ((void(__stdcall*)(void*))VTD(d)[2])(d);
            g_d3d9 = 0;
            return 0;
        }
        adapter = 0;
        mode = 2;
    }

    {
        void* d = g_d3d9;
        if (((int(__stdcall*)(void*, u32, void*))VTD(d)[0x20 / 4])(d, adapter, &g_171241c) < 0) {
            ((void(__stdcall*)(void*))VTD(d)[2])(d);
            g_d3d9 = 0;
            return 0;
        }
    }

    int selectedFormat = 0;
    for (int i = 0; i < 9; ++i) {
        if (FUN_011f82a0(adapter, mode, g_1712428, g_1712428, DAT_015d0814[i]) != 0) {
            selectedFormat = DAT_015d0814[i];
            break;
        }
        if (i == 8) {
            void* d = g_d3d9;
            ((void(__stdcall*)(void*))VTD(d)[2])(d);
            g_d3d9 = 0;
            return 0;
        }
    }

    g_params[0] = 0;
    g_params[1] = 1;
    g_params[2] = g_171241c;
    g_params[3] = g_1712420;
    g_params[4] = g_1712424;
    g_params[5] = g_1712428;
    g_params[6] = g_1712428;
    g_params[7] = selectedFormat;
    g_params[8] = 0;
    g_params[9] = 0;

    {
        unsigned int mxcsr = _mm_getcsr();
        mxcsr |= 0x8000;
        _mm_setcsr(mxcsr);
    }

    g_params[11] = 0;
    g_params[12] = 0;
    g_params[13] = 0;
    g_params[14] = 2;
    g_state = 1;
    f011f94a0(0);
    return 1;
}

// D3DCAPS9 (0x130 bytes); only DevCaps is read here.
struct DeviceCaps9 {
    u32 head[7];
    u32 DevCaps;
    u32 tail[68];
};

// The IDirect3DDevice9 / IDirect3D9 vtable slots used by StartInternal (d3d9.h does not compile under /vc71).
struct D3DDev9 {
    virtual void __stdcall m00();
    virtual void __stdcall m01();
    virtual void __stdcall m02();
    virtual void __stdcall m03();
    virtual void __stdcall m04();
    virtual void __stdcall m05();
    virtual void __stdcall m06();
    virtual void __stdcall m07();
    virtual void __stdcall m08();
    virtual void __stdcall m09();
    virtual void __stdcall m10();
    virtual void __stdcall m11();
    virtual void __stdcall m12();
    virtual void __stdcall m13();
    virtual void __stdcall m14();
    virtual void __stdcall m15();
    virtual void __stdcall m16();
    virtual void __stdcall m17();
    virtual void __stdcall m18();
    virtual void __stdcall m19();
    virtual void __stdcall m20();
    virtual void __stdcall m21();
    virtual void __stdcall m22();
    virtual void __stdcall m23();
    virtual void __stdcall m24();
    virtual void __stdcall m25();
    virtual void __stdcall m26();
    virtual void __stdcall m27();
    virtual void __stdcall m28();
    virtual void __stdcall m29();
    virtual void __stdcall m30();
    virtual void __stdcall m31();
    virtual void __stdcall m32();
    virtual void __stdcall m33();
    virtual void __stdcall m34();
    virtual void __stdcall m35();
    virtual void __stdcall m36();
    virtual void __stdcall m37();
    virtual int __stdcall GetRenderTarget(u32 index, void** surface);
    virtual void __stdcall m39();
    virtual int __stdcall GetDepthStencilSurface(void** surface);
    virtual void __stdcall m41();
    virtual void __stdcall m42();
    virtual void __stdcall m43();
    virtual void __stdcall m44();
    virtual void __stdcall m45();
    virtual void __stdcall m46();
    virtual void __stdcall m47();
    virtual void __stdcall m48();
    virtual void __stdcall m49();
    virtual void __stdcall m50();
    virtual void __stdcall m51();
    virtual void __stdcall m52();
    virtual void __stdcall m53();
    virtual void __stdcall m54();
    virtual void __stdcall m55();
    virtual void __stdcall m56();
    virtual void __stdcall m57();
    virtual void __stdcall m58();
    virtual void __stdcall m59();
    virtual void __stdcall m60();
    virtual void __stdcall m61();
    virtual void __stdcall m62();
    virtual void __stdcall m63();
    virtual void __stdcall m64();
    virtual void __stdcall m65();
    virtual void __stdcall m66();
    virtual void __stdcall m67();
    virtual void __stdcall m68();
    virtual void __stdcall m69();
    virtual void __stdcall m70();
    virtual void __stdcall m71();
    virtual void __stdcall m72();
    virtual void __stdcall m73();
    virtual void __stdcall m74();
    virtual void __stdcall m75();
    virtual void __stdcall m76();
    virtual int __stdcall SetSoftwareVertexProcessing(int software);
};
struct D3D9 {
    virtual void __stdcall m00();
    virtual void __stdcall m01();
    virtual void __stdcall m02();
    virtual void __stdcall m03();
    virtual void __stdcall m04();
    virtual void __stdcall m05();
    virtual void __stdcall m06();
    virtual void __stdcall m07();
    virtual void __stdcall m08();
    virtual void __stdcall m09();
    virtual void __stdcall m10();
    virtual void __stdcall m11();
    virtual void __stdcall m12();
    virtual void __stdcall m13();
    virtual int __stdcall GetDeviceCaps(int adapter, int type, void* caps);
    virtual void __stdcall m15();
    virtual int __stdcall CreateDevice(int adapter, int type, void* window, u32 flags, void* present, void** device);
};

// @ 0x011f8680  (Device::StartInternal)
// ---------------------------------------------------------------------------
// Points the two default rasters at the built-in camera/zbuffer raster objects,
// builds the present parameters, creates the D3D9 device, initializes both
// rasters, captures the render-target/depth-stencil surfaces, runs the start-up
// helpers and finally records a performance-counter baseline.
int __cdecl FUN_011f8680(int* p)
{
    void* surface;

    g_rasterA = (void*)(((u32)g_1712480 + 3) & ~3);
    g_defaultZBufferRaster = (rw::graphics::Raster*)(((u32)g_17124a0 + 3) & ~3);

    FUN_011f7d00(p);

    DeviceCaps9 caps;
    if (((D3D9*)g_d3d9)->GetDeviceCaps(p[0], p[1], &caps) < 0)
        return 0;

    int flags = 0;
    if (g_1712478 != 0)
        flags = 4;
    if (g_1712474 != 0) {
        if ((caps.DevCaps & 0x10000) != 0)
            flags |= 0x80;
        else
            flags |= 0x20;
    } else if (g_1712470 == 0 && (caps.DevCaps & 0x10000) != 0) {
        if (caps.DevCaps & 0x100000)
            flags |= 0x50;
        else
            flags |= 0x40;
    } else {
        flags |= 0x20;
    }

    if (((D3D9*)g_d3d9)->CreateDevice(p[0], p[1], g_window, flags, g_present, &g_d3d9dev) < 0)
        return 0;

    if (g_1712470 != 0 && g_1712474 != 0)
        ((D3DDev9*)g_d3d9dev)->SetSoftwareVertexProcessing(1);

    f011f94a0(0);

    if (RasterReceiver::Initialize(MemoryResource(g_rasterA), (u16)p[2], (u16)p[3], 0, 1, p[6]) == 0)
        return 0;

    if (((D3DDev9*)g_d3d9dev)->GetRenderTarget(0, &surface) < 0)
        return 0;
    ((rw::graphics::Raster*)g_rasterA)->m_d3dTexture = surface;

    if (RasterReceiver::Initialize(MemoryResource(g_defaultZBufferRaster), (u16)p[2], (u16)p[3], 0, 2, g_present[10]) == 0)
        return 0;

    if (((D3DDev9*)g_d3d9dev)->GetDepthStencilSurface(&surface) < 0)
        return 0;
    g_defaultZBufferRaster->m_d3dTexture = surface;

    FUN_011f3990();
    GlobalState_D3D9Start();
    ResetShaderRegistry();
    if (FUN_011f5ac0() == 0)
        return 0;
    if (FUN_011f5220() == 0)
        return 0;
    if (FUN_011f6180() == 0)
        return 0;
    if (FUN_011f5a40() == 0)
        return 0;
    InitShaderTable();

    g_state = 2;
    QueryPerformanceCounter(&g_timeSinceStart);
    return 1;
}

// Globals this file owns
char DAT_01711fd0;   // 0x01711fd0
char DAT_017121d0;   // 0x017121d0
void* g_171242c;   // 0x0171242c
void* g_1712430;   // 0x01712430
void* g_1712434;   // 0x01712434
int g_adapterCount;   // 0x01712438
int g_state;   // 0x0171243c
void* g_window;   // 0x016f658c
void* g_shaders[3];   // 0x016f9114
int g_present[15];   // 0x016f8b9c
int g_params[15];   // 0x01712444
int g_1712470;   // 0x01712470
int g_1712474;   // 0x01712474
int g_1712478;   // 0x01712478
int g_171247c;   // 0x0171247c

// Globals this file owns
int g_171241c;   // 0x0171241c
int g_1712420;   // 0x01712420
int g_1712424;   // 0x01712424
int g_1712428;   // 0x01712428
