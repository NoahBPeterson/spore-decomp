#include <math.h>
#include <float.h>
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "rw/core/arena/ArenaExportedObject.h"
#include "rw/graphics/Raster.h"
#include "rw/graphics/Camera.h"
#include "RwRGBARealTag.h"
#include <xmmintrin.h>
#include <intrin.h>
#include <string.h>

// unnamed retail callees and globals (address in the comment)
void* operator new[](unsigned int size, char const* name, int a, unsigned int b, char const* c, int d); // 0x00f473a0
unsigned int* __cdecl FUN_011f34a0(unsigned int* p, int a, int b);          // @ 0x11f34a0
extern "C" void* __cdecl GetD3DCAPS9();                                   // @ 0x11f8af0
#include <new>
#include <stdlib.h>
namespace mig_00927be0 { struct cSPMemPool_s00927be0 { void* LockedAligned(int, int, int, int, int, int, int, int); }; }  // 0x00928a30
using mig_00927be0::cSPMemPool_s00927be0;
namespace rw { namespace graphics { class CompiledState; }}
struct State_s011eec00;
rw::graphics::CompiledState * CompiledState_D3D9Initialize(rw::graphics::CompiledState **, State_s011eec00 const *, State_s011eec00 const *);
int * f011f9a90(unsigned int *, int);
struct BuildState_s011f9b10;
struct ResourceMem;
BuildState_s011f9b10 * BuildStateInitialize(ResourceMem *, unsigned int, unsigned int);
void * MeshCompiledStateLinkCreate(void **, unsigned int);
struct Tree;
void * m012046f0(Tree **, int, unsigned int, unsigned int, void const *, int, int);
void operator delete[](void*);  // 0x00f47380

struct E8 { int a, b; E8() {} E8(int x, int y) : a(x), b(y) {} ~E8(); };
struct ResourceDesc8 { E8 v[4]; };
struct D2 { E8 v[4]; };
E8::~E8() {}   // 0xc2e4e0
extern "C" extern cSPMemPool_s00927be0* g_pSPMemPool;                            // 0x016c8b44
ResourceDesc8 __cdecl FUN_011f0220(int a, int b, int c, int d, int e);    // @ 0x11f0220 (returns descriptor by value)
ResourceDesc8 __cdecl BuildStateGetResourceDescriptor(unsigned int a, unsigned int b);                         // @ 0x11f9e50
ResourceDesc8 __cdecl FUN_011eec00(int a, int b);                         // @ 0x11eec00
namespace rw { namespace graphics {
struct MemoryResource;
class RasterReceiver {
public:
    static RasterReceiver* Initialize(const MemoryResource& resource, unsigned short width, unsigned short height, unsigned char levels, int format, unsigned int flags);  // 0x011efeb0
    int SetMipLevelData(const void* src, unsigned char level);   // 0x011f0270
};
} }
void* __cdecl FUN_012055f0(void* out, int a, int b, int c, int d, void* e, int f); // @ 0x12055f0
struct KDElem { int a, b; ~KDElem(); };
struct KDDesc {
    KDElem elems[4];   // +0x00  the two dwords LockedAligned consumes are elems[0].a, elems[0].b
    char   rest[0x30]; // +0x20  remaining payload FUN_012055f0 wrote
};
struct KDTreeDesc {
    unsigned int tag;        // +0x00  0x80003
    void*        obj;        // +0x04  Initialize result
    unsigned int a;          // +0x08  == local[0]
    unsigned int b;          // +0x0c  == local[1]
    unsigned int c;          // +0x10  == local[2]
    unsigned int d;          // +0x14  == local[3]
    KDElem       tail[4];    // +0x18  copy of the descriptor's elems[0..3]
};

// unnamed retail callees and globals that name local stubs (address in the comment)
#include "rw/graphics/GlobalState.h"
#include "rw/math/vpu/Matrix44Affine.h"
extern "C" unsigned int g_16fa38c[7];          // 0x016fa38c rw::graphics::GlobalState::m_renderStateDirty
extern "C" unsigned int g_16f91e0[210];       // 0x016f91e0 rw::graphics::GlobalState::m_renderState, by D3DRENDERSTATETYPE
unsigned int g_16f9240 = 0;
unsigned int g_16fa3a8 = 0;
extern "C" unsigned int* g_16fa380;

int __fastcall FUN_011f3220(int desc);   // 0x011f3220 (ecx = the descriptor)

// @ 0x00761280
ResourceDesc8 __cdecl FUN_00761280(int n)
{
    // stride descriptor: 4 bytes per element, n*3+6 elements
    ResourceDesc8 d;
    d.v[0] = E8((n * 3 + 6) * 4, 4);
    return d;
}

// @ 0x007612c0
D2 __cdecl FUN_007612c0(int n)
{
    // n*4 bytes plus a 0x24-byte header, 4-byte aligned
    D2 d;
    d.v[0] = E8(n * 4 + 0x24, 4);
    return d;
}

// Declarations the functions below use (from _at_00760000.cpp).
struct E8x { int a, b; E8x() {} E8x(int x, int y) : a(x), b(y) {} ~E8x(); };

struct D3 { E8x v[4]; };

struct E8_s0076 { int a, b; E8_s0076() {} E8_s0076(int x, int y) : a(x), b(y) {} ~E8_s0076() {} };

// @ 0x00761300
D3 __cdecl FUN_00761300(int)
{
    D3 d;
    *(E8_s0076*)&d.v[0] = E8_s0076(0x40, 0x10);
    return d;
}

// Declarations the functions below use (from _at_00760000.cpp).
struct D4_s0076 { E8_s0076 v[4]; };

// @ 0x00761340
D4_s0076 __cdecl FUN_00761340()
{
    D4_s0076 d;
    d.v[0] = E8_s0076(0xa0, 0x10);
    return d;
}

// Declarations the functions below use (from _at_00760000.cpp).
// 0x761380
void* __cdecl FUN_011f3c40(void* p);

// @ 0x00761380
unsigned int __cdecl GetCamera()
{
    D4_s0076 d = FUN_00761340();
    int local[4];
    local[0] = (int)g_pSPMemPool->LockedAligned(d.v[0].a, d.v[0].b, 0, 0, 0, 0, 0, 0);
    local[1] = 0; local[2] = 0; local[3] = 0;
    return (unsigned int)FUN_011f3c40(local);
}

// @ 0x00761420
void* __cdecl SP_CreateRaster(int w, int h, int levels, int fmt, int flags)
{
    void* caps = GetD3DCAPS9();
    // unless the device supports auto mip generation, force the fmt through the no-mip path
    if (!(*(unsigned int*)((char*)caps + 0xc) & 0x40000000))
        fmt &= 0xfffffdff;
    ResourceDesc8 d = FUN_011f0220(w, h, levels, fmt, flags);
    int local[4];
    void* mem = g_pSPMemPool->LockedAligned(d.v[0].a, d.v[0].b, 0, 0, 0, 0, 0, 0);
    local[1] = 0; local[2] = 0; local[3] = 0;
    local[0] = (int)mem;
    return rw::graphics::RasterReceiver::Initialize(*(const rw::graphics::MemoryResource*)local, (unsigned short)w, (unsigned short)h, (unsigned char)levels, fmt, flags);
}

extern "C" extern char g_TreeBuildParameters_00761500[];   // 0x015d0a7c
struct SizeAlign_00761500 {
    unsigned int mnSize;
    unsigned int mnAlign;
    SizeAlign_00761500(unsigned int size, unsigned int align) : mnSize(size), mnAlign(align) {}
};
struct Descriptor_00761500 {
    unsigned int mnSize;
    unsigned int mnAlign;
    Descriptor_00761500();    // 0x006c0fa0
    ~Descriptor_00761500();   // 0x00c2e4e0
};
struct DescriptorArray_00761500 {
    Descriptor_00761500 mDescriptors[4];
};
struct ArenaDescriptor_00761500 : DescriptorArray_00761500 {
    ArenaDescriptor_00761500();
    void Reset_00761500()
    {
        (SizeAlign_00761500&)mDescriptors[0] = SizeAlign_00761500(0, 1);
    }
};
struct TargetMemoryBase_00761500 {
    void* mMemory[4];
};
struct TargetMemory_00761500 : TargetMemoryBase_00761500 {
    explicit TargetMemory_00761500(void* memory)
    {
        mMemory[1] = 0;
        mMemory[2] = 0;
        mMemory[3] = 0;
        mMemory[0] = memory;
    }
};
struct TreeObject_00761500 {
    unsigned int mnType;
    void* mpObject;
    TargetMemory_00761500 mResource;
    ArenaDescriptor_00761500 mDescriptor;
    TreeObject_00761500(unsigned int type, void* object, const TargetMemory_00761500& resource, const ArenaDescriptor_00761500& descriptor)
        : mnType(type), mpObject(object), mResource(resource), mDescriptor(descriptor)
    {
    }
};
ArenaDescriptor_00761500 GetTreeDescriptor_00761500(int a, int b, int c, int d, void* parameters, int size);   // 0x012055f0
// @ 0x00761500
void* __cdecl FUN_00761500(int a, int b, int c, int d, KDTreeDesc* out)
{
    const ArenaDescriptor_00761500 descriptor = GetTreeDescriptor_00761500(a, b, c, d, g_TreeBuildParameters_00761500, 0x50);
    TargetMemory_00761500 resource(g_pSPMemPool->LockedAligned(descriptor.mDescriptors[0].mnSize, descriptor.mDescriptors[0].mnAlign, 0, 0, 0, 0, 0, 0));
    void* const tree = m012046f0((Tree **)&resource, a, b, c, (const void *)d, (int)g_TreeBuildParameters_00761500, 0x50);
    if (out)
        *(TreeObject_00761500*)out = TreeObject_00761500(0x80003, tree, resource, descriptor);
    return tree;
}

// @ 0x00761650
extern "C" void* __cdecl VectorDescr(int n) throw(...)
{
    ResourceDesc8 d = FUN_00761280(n);
    int local[4];
    local[0] = (int)g_pSPMemPool->LockedAligned(d.v[0].a, d.v[0].b, 0, 0, 0, 0, 0, 0);
    local[1] = 0; local[2] = 0; local[3] = 0;
    return FUN_011f34a0((unsigned int*)local, n, 0);
}

// @ 0x007616f0
void* __cdecl FUN_007616f0(int a, int b)
{
    ResourceDesc8 d = BuildStateGetResourceDescriptor(a, b);
    int local[4];
    local[0] = (int)g_pSPMemPool->LockedAligned(d.v[0].a, d.v[0].b, 0, 0, 0, 0, 0, 0);
    local[1] = 0; local[2] = 0; local[3] = 0;
    return BuildStateInitialize((ResourceMem *)local, a, b);
}

// @ 0x007617a0
extern "C" void* __cdecl FUN_007617a0(int a) throw(...)
{
    ResourceDesc8 d = FUN_011eec00(a, a);
    int local[4];
    local[0] = (int)g_pSPMemPool->LockedAligned(d.v[0].a, d.v[0].b, 0, 0, 0, 0, 0, 0);
    local[1] = 0; local[2] = 0; local[3] = 0;
    return CompiledState_D3D9Initialize((rw::graphics::CompiledState **)local, (const State_s011eec00 *)a, (const State_s011eec00 *)a);
}

// @ 0x00761840
extern "C" void* __cdecl CreateMesh(int a) throw(...)
{
    D2 d = FUN_007612c0(a);
    int local[4];
    local[0] = (int)g_pSPMemPool->LockedAligned(d.v[0].a, d.v[0].b, 0, 0, 0, 0, 0, 0);
    local[1] = 0; local[2] = 0; local[3] = 0;
    return f011f9a90((unsigned int *)local, a);
}

// rw::graphics::GlobalState's render-state cache (dev names m_samplerStateDirty, m_raster, m_samplerState,
// m_softStateDirty, m_transformType, m_color, m_transformLocalCopy), 17 texture stages
unsigned int gSamplerStateDirty[17];
const rw::graphics::Raster* gRaster[17];
unsigned int gSamplerState[17][14];
unsigned int gSoftStateDirty;
unsigned int gTransformType;
RwRGBARealTag gColor;
__declspec(align(16)) float gTransformLocalCopy[16];

// rw::graphics::GlobalState's setters: each stores the value and marks what the next Dispatch has to send to the device.
__forceinline void rw::graphics::GlobalState::SetDeviceState(_D3DRENDERSTATETYPE state, unsigned int value)
{
    g_16fa38c[((unsigned int)state - D3DRS_ZENABLE) >> 5] |= 1u << (((unsigned int)state - D3DRS_ZENABLE) & 31);
    g_16f91e0[state] = value;
}
__forceinline void rw::graphics::GlobalState::SetRaster(unsigned int stage, const rw::graphics::Raster* raster)
{
    g_16fa3a8 |= 1u << stage;
    gRaster[stage] = raster;
}
__forceinline void rw::graphics::GlobalState::SetRasterState(unsigned int stage, _D3DSAMPLERSTATETYPE state, unsigned int value)
{
    gSamplerStateDirty[stage] |= 1u << (state - 1);
    gSamplerState[stage][state] = value;
}
__forceinline void rw::graphics::GlobalState::SetTransform(const rw::math::vpu::Matrix44Affine& transform, rw::math::vpu::MatrixType type)
{
    gTransformType = type;
    g_16fa380 = (unsigned int*)gTransformLocalCopy;
    gSoftStateDirty |= 1;
    for (int row = 0; row < 4; ++row)
        ((__m128*)gTransformLocalCopy)[row] = ((const __m128*)&transform)[row];
}
__forceinline void rw::graphics::GlobalState::SetMaterialColor(const RwRGBARealTag& color)
{
    gSoftStateDirty |= 0x10;
    gColor = color;
}
static __forceinline RwRGBARealTag MakeColor(float red, float green, float blue, float alpha)
{
    RwRGBARealTag color;
    color.red = red;
    color.green = green;
    color.blue = blue;
    color.alpha = alpha;
    return color;
}

// Puts the render state back to the defaults the engine's draw code starts from.
// @ 0x007618e0
namespace SP {
void ResetGlobalState()
{
    using rw::graphics::GlobalState;
    GlobalState::SetDeviceState(D3DRS_ZWRITEENABLE, 1);
    GlobalState::SetDeviceState(D3DRS_ZFUNC, 2);                // D3DCMP_LESS
    GlobalState::SetBlendMode((rw::graphics::BlendMode)0x10002);
    GlobalState::SetDeviceState(D3DRS_SRCBLEND, 5);             // D3DBLEND_SRCALPHA
    GlobalState::SetDeviceState(D3DRS_DESTBLEND, 6);            // D3DBLEND_INVSRCALPHA
    GlobalState::SetDeviceState(D3DRS_ALPHATESTENABLE, 0);
    GlobalState::SetDeviceState(D3DRS_ALPHAFUNC, 8);            // D3DCMP_ALWAYS
    GlobalState::SetDeviceState(D3DRS_ALPHAREF, 0);

    for (int stage = 0; stage < 6; ++stage) {
        GlobalState::SetRaster(stage, 0);
        GlobalState::SetRasterState(stage, D3DSAMP_MINFILTER, 2);   // D3DTEXF_LINEAR
        GlobalState::SetRasterState(stage, D3DSAMP_MAGFILTER, 2);
        GlobalState::SetRasterState(stage, D3DSAMP_MIPFILTER, 2);
    }

    __m128 identity[4];
    identity[0] = _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f);
    identity[1] = _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f);
    identity[2] = _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f);
    identity[3] = _mm_setzero_ps();
    GlobalState::SetTransform((const rw::math::vpu::Matrix44Affine&)identity, rw::math::vpu::MATRIXTYPE_IDENTITY);
    GlobalState::SetMaterialColor(MakeColor(1.0f, 1.0f, 1.0f, 1.0f));
}
}  // namespace SP

extern "C" const char g_013eb8a4[];  // 0x013eb8a4 "Graphics"

// @ 0x00761b40
void* __cdecl FUN_00761b40()
{
    void* const pTexture = SP_CreateRaster(256, 256, 1, 8, 21);
    if (!pTexture)
        return 0;
    {
        unsigned int* const pData = (unsigned int*)::operator new[](256 * 256 * 4, g_013eb8a4, 0, 0, 0, 0);
        unsigned int* pRow = pData;
        for (int y = 0; y < 256; pRow += 256, ++y) {
            for (int x = 0; x < 256; ++x) {
                if (abs(x - y) < 8 || abs(x + y - 256) < 8)
                    pRow[x] = 0xffff0000;
                else
                    pRow[x] = 0xffffffff;
            }
        }
        ((rw::graphics::RasterReceiver*)pTexture)->SetMipLevelData(pData, 0);
        operator delete[](pData);
    }
    return pTexture;
}

// @ 0x00761c00
void* __cdecl FUN_00761c00()
{
    void* r = SP_CreateRaster(8, 8, 1, 8, 0x15);
    char buf[0x100];
    memset(buf, 0, 0x100);
    ((rw::graphics::RasterReceiver*)r)->SetMipLevelData(buf, 0);
    return r;
}

// Declarations the functions below use (from _at_00760000.cpp).
struct LightMemPool {  // defined in SPEngine/SPGraphicsLightingManager.cpp
    void Release(int);  // 0x009276c0
};

// ---- items of slice s00760ea0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00760ea0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
// Declarations the functions below use (from _at_00760000.cpp).
struct Pair2 { unsigned int x; unsigned int y; };

extern "C" unsigned char g_016c8b44[];
// @ 0x00761c50
unsigned int* __stdcall FUN_00761c50(unsigned int* out, Pair2* arr, int unused)
{
    int t1001 = (int)out;
    int t1004 = (int)arr;
    *(volatile int*)t1001 = 0;
    *(int*)((char*)t1001 + 4) = 0;
    *(int*)((char*)t1001 + 8) = 0;
    *(int*)((char*)t1001 + 12) = 0;
    *(int*)t1001 = 0;
    int t1005 = 0;
    do {
        int t1006 = *(int*)t1004;
        int t1007 = *(int*)((char*)t1004 + 4);
        if ((unsigned int)t1006 > 0) {
            int t1009 = (int)((mig_00927be0::cSPMemPool_s00927be0*)(*(int*)g_016c8b44))->LockedAligned(t1006, t1007, 0, 0, 0, 0, 0, 0);
            *(int*)((char*)t1001 + t1005*4) = t1009;
        }
        t1005 = t1005 + 1;
        t1004 = t1004 + 8;
    } while ((unsigned int)t1005 < 4);
    return (unsigned int*)t1001;
}

// @ 0x00761cc0
void __stdcall FUN_00761cc0(void** arr)
{
    unsigned int i = 0;
    do {
        void* p = arr[i];
        if (p)
            ((::LightMemPool*)g_pSPMemPool)->Release((int)(p));
        i++;
    } while (i < 4);
}

// Declarations the functions below use (from _at_00760000.cpp).
extern "C" bool FUN_006ddcc0(int, int, int, int) throw(...);

extern "C" void* __cdecl FUN_011f1120();

extern "C" void* __cdecl FUN_006ddd10(int a, void* b);

unsigned int __cdecl ColorRGBAToU32(const float* color);

extern int DAT_016f9200;
extern unsigned int g_1485720b;

extern float g_16077c4, g_16077c8, g_13eb1bcb;

extern float g_neg1;

extern float g_two;

float g_one = 1.0f;  // 0x015695f8

struct OverlayPosition {
    float x, y, z;
    OverlayPosition(float x, float y, float z) : x(x), y(y), z(z) {}
};
struct OverlayUV {
    float u, v;
    OverlayUV(float u, float v) : u(u), v(v) {}
};
struct OverlayVertex {
    OverlayPosition position;
    unsigned color;
    OverlayUV texCoord;
};

// @ 0x00761f90
void __cdecl FUN_00761f90(int, const float* color, int chunk)
{
    unsigned int saved = DAT_016f9200;
    g_16fa38c[0] |= 2;
    DAT_016f9200 = 3;
    int w = static_cast<rw::graphics::Camera*>(FUN_011f1120())->m_raster[0]->m_width;
    int h = static_cast<rw::graphics::Camera*>(FUN_011f1120())->m_raster[0]->m_height;
    unsigned int rgba = ColorRGBAToU32(color);
    OverlayVertex* out;
    unsigned short* indices;
    if (FUN_006ddcc0(2, 4, (int)&out, (int)&indices)) {
        out[0].position = OverlayPosition(-1.0f - (g_16077c4 * 2.0f) / w, 0.0f, -1.0f - (g_16077c8 * 2.0f) / h);
        out[1].position = OverlayPosition( 1.0f - (g_16077c4 * 2.0f) / w, 0.0f, -1.0f - (g_16077c8 * 2.0f) / h);
        out[2].position = OverlayPosition( 1.0f - (g_16077c4 * 2.0f) / w, 0.0f,  1.0f - (g_16077c8 * 2.0f) / h);
        out[3].position = OverlayPosition(-1.0f - (g_16077c4 * 2.0f) / w, 0.0f,  1.0f - (g_16077c8 * 2.0f) / h);
        out[0].texCoord = OverlayUV(0.0f, 1.0f);
        out[1].texCoord = OverlayUV(1.0f, 1.0f);
        out[2].texCoord = OverlayUV(1.0f, 0.0f);
        out[3].texCoord = OverlayUV(0.0f, 0.0f);
        out[0].color = rgba;
        out[1].color = rgba;
        out[2].color = rgba;
        out[3].color = rgba;
        FUN_006ddd10(3, (void*)chunk);
    }
    g_16fa38c[0] |= 2;
    DAT_016f9200 = saved;
}

// Declarations the functions below use (from _at_00760000.cpp).
namespace SP {
struct RefCountedAt8 {
    virtual void v0();
    virtual void v1();
};
}

struct O62A0 {
    virtual void o62A0Slot() = 0;
    ~O62A0() {}
};

struct O62I {
    virtual void o62ISlot() = 0;
    int f8;                                  // +0x08
    O62I() : f8(0) {}
    ~O62I() {}
};

struct O62Desc {                             // 0x38 bytes at +0x0c
    int a[6];
    E8x v[4];                                // +0x24 (E8x has an out-of-line destructor, 0x00c2e4e0)
};

struct O62Ref {
    SP::RefCountedAt8* p;
    O62Ref(SP::RefCountedAt8* r) : p(r) { if (p) p->v0(); }
    ~O62Ref() { if (p) p->v1(); }
};

struct Obj62250 : O62A0, O62I {
    O62Desc d;                               // +0x0c
    O62Ref ref;                              // +0x44
    int state;                               // +0x48
    Obj62250(const int* src, SP::RefCountedAt8* r);   // 0x762250
    ~Obj62250();                                      // 0x7622e0
    void o62A0Slot() {}
    void o62ISlot() {}
};

// @ 0x00762250
Obj62250::Obj62250(const int* src, SP::RefCountedAt8* r)
: d(*(const O62Desc*)src), ref(r), state(-1)
{
}

// Declarations the functions below use (from _at_00760000.cpp).
// ---- items of slice s00761dc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl FUN_011fb220(void* p);

// @ 0x007622e0
Obj62250::~Obj62250()
{
    SP::RefCountedAt8* held = ref.p;
    if (held == 0) {
        void* p = (void*)d.a[1];
        FUN_011fb220(p);
        ((::LightMemPool*)g_pSPMemPool)->Release((int)(p));
    }
}

// Declarations the functions below use (from _at_00760000.cpp).
struct Map2380 {
    char pad0[0x10];
    void* base;                  // +0x10
    char pad14[0x34];
    int cached;                  // +0x48
    int find();                  // @ 0x762380
};

// @ 0x00762380
int Map2380::find()
{
    if (cached < 0) {
        void* b = base;
        int n = *(int*)(*(int*)((char*)b + 0x3c) + 8);
        unsigned int* a = *(unsigned int**)((char*)b + 0x34);
        unsigned int local = 0;
        unsigned int* pl = &local;
        if (n > 0) {
            int remaining = n;
            do {
                unsigned int* p;
                if (*pl < a[0]) p = &a[0]; else p = pl;
                *pl = *p;
                if (*pl < a[1]) p = &a[1]; else p = pl;
                *pl = *p;
                if (*pl < a[2]) p = &a[2]; else p = pl;
                *pl = *p;
                a += 4;
            } while (--remaining != 0);
        }
        cached = (int)(*pl + 1);
    }
    return cached;
}

// Declarations the functions below use (from _at_00760000.cpp).

D3 __cdecl FUN_00761300(int);

// By-value float triple: retail copies it with plain dword moves, one load/store pair at a time.
struct LightVec3_7623 { float x, y, z; };

// @ 0x007623f0
extern "C" int __cdecl FUN_007623f0(LightVec3_7623 pos, LightVec3_7623 dir) throw(...)
{
    D3 d3 = FUN_00761300(0);
    int local[4];
    local[0] = (int)g_pSPMemPool->LockedAligned(d3.v[0].a, d3.v[0].b, 0, 0, 0, 0, 0, 0);
    local[1] = 0; local[2] = 0; local[3] = 0;
    int o = (int)MeshCompiledStateLinkCreate((void **)local, 0);
    // {x, y, z, x} packed as one 16-byte store at +0x20.
    __m128 packed;
    packed = _mm_set_ps(pos.x, pos.z, pos.y, pos.x);
    _mm_store_ps((float*)(o + 0x20), packed);
    *(LightVec3_7623*)(o + 0x10) = dir;
    return o;
}

// @ 0x007624c0
extern "C" int __cdecl FUN_007624c0(LightVec3_7623 pos, LightVec3_7623 dir, float p7) throw(...)
{
    D3 d3 = FUN_00761300(1);
    int local[4];
    local[0] = (int)g_pSPMemPool->LockedAligned(d3.v[0].a, d3.v[0].b, 0, 0, 0, 0, 0, 0);
    local[1] = 0; local[2] = 0; local[3] = 0;
    int o = (int)MeshCompiledStateLinkCreate((void **)local, 1);
    // {x, y, z, x} packed as one 16-byte store at +0x30.
    __m128 packed;
    packed = _mm_set_ps(pos.x, pos.z, pos.y, pos.x);
    _mm_store_ps((float*)(o + 0x30), packed);
    *(LightVec3_7623*)(o + 0x10) = dir;
    if (p7 > 1.0f / FLT_MAX) {
        *(float*)(o + 4) = p7;
        *(float*)(o + 8) = 1.0f / p7;
    } else {
        *(float*)(o + 4) = 0.0f;
        *(float*)(o + 8) = FLT_MAX;
    }
    return o;
}

// @ 0x007625d0
void* __cdecl FUN_007625d0(const char* s)
{
    struct Ent { short semantic; char type; char pad5; char pad6; char pad7; int value; };
    Ent ents[32];

    const char* p = s;
    do { } while (*p++);
    int n = (int)(p - (s + 1)) / 3;      // number of 3-char groups
    int count = 0;
    int idxTag = n;                      // +0 field tag: starts at n, ++ per STR triple
    int tIndex = 0;                      // T/t value counter
    int cRun = 0;                        // C/c run counter
    if (n > 0) {
        p = s + 1;
        Ent* e = ents;
        do {
            char c = p[-1];
            if (c == 'S' && p[0] == 'T' && p[1] == 'R') {
                ++idxTag;
            } else {
                bool bT = false, bC = false, bV = false, bW = false;
                if (c == 'T' || c == 't') {
                    bT = true;
                    if (p[0] == '0') {
                        ++tIndex;
                        goto next;
                    }
                }
                ++count;
                e->semantic = (short)idxTag;
                e->type = 0;
                e->value = 0;
                switch (c) {
                case 'B': case 'b': e->value = 0x14; break;
                case 'C': case 'c': bC = true; e->value = (cRun != 0 ? 1 : 0) * 2 + 3; ++cRun; break;
                case 'G': case 'g': e->value = 0x13; break;
                case 'I': case 'i': e->value = 0xe;  break;
                case 'N': case 'n': e->value = 2;    break;
                case 'P': case 'p': e->value = 0x10; break;
                case 'T': case 't': e->value = tIndex; ++tIndex; break;
                case 'V': case 'v': e->value = 0;    bV = true; break;
                case 'W': case 'w': e->value = 0xf;  bW = true; break;
                default: break;
                }
                switch (p[1]) {
                case 'B': case 'b':
                    if (bW)          e->type = 8;
                    else if (bC || bT || bV) e->type = 4;
                    else             e->type = 5;
                    break;
                case 'F': case 'f': e->type = (char)(p[0] - 0x31); break;
                case 'S': case 's': e->type = (char)((p[0] != '2') + 6); break;
                default: break;
                }
            }
next:
            p += 3;
            ++e;
        } while (--n != 0);
    }

    void* desc = VectorDescr(count);
    if (desc) {
        *(unsigned char*)((char*)desc + 0xe) |= 2;
        char* dst = (char*)desc + 0x18;
        for (int i = 0; i < count; i++) {
            *(short*)(dst + 0) = ents[i].semantic;
            dst[4] = ents[i].type;
            *(int*)(dst + 8) = ents[i].value;
            dst += 0xc;
        }
        FUN_011f3220((int)desc);
    }
    return desc;
}
