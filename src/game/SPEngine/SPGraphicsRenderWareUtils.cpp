#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "rw/core/arena/ArenaExportedObject.h"
#include "rw/graphics/Raster.h"
#include "RwRGBARealTag.h"
#include "SP/NoOp.h"

// unnamed retail callees and globals (address in the comment)
void* operator new[](unsigned int size, char const* name, int a, unsigned int b, char const* c, int d); // 0x00f473a0
extern "C" void  __cdecl opnew3(void* p, int a, unsigned int n);           // @ 0x11e073e
extern "C" void* __cdecl FUN_011f34a0(void* p, int a, int b);             // @ 0x11f34a0
extern "C" void* __cdecl FUN_011f9a90(void* p, int a);                    // @ 0x11f9a90
extern "C" void* __cdecl FUN_011f9eb0(void* p, int a, int b);             // @ 0x11f9eb0
extern "C" void* __cdecl FUN_011eef30(void* p, int a, int b);             // @ 0x11eef30
extern "C" void* __cdecl Raster_Initialize(void* p, int a, int b, int c, int d, int e); // @ 0x11efeb0
extern "C" void* __cdecl GetD3DCAPS9();                                   // @ 0x11f8af0
#include <new>
#include <stdlib.h>
void operator delete[](void*);  // 0x00f47380

struct E8 { int a, b; E8() {} E8(int x, int y) : a(x), b(y) {} ~E8(); };
struct D1 { E8 v[4]; };
struct D2 { E8 v[4]; };
E8::~E8() {}   // 0xc2e4e0
struct SPMemPoolStub {
void* LockedAligned(unsigned int size, unsigned int align, int a, int b, int c, int d, int e, int f); // @ 0x928a30
};
extern "C" extern SPMemPoolStub* g_pSPMemPool;                            // 0x016c8b44
D1 __cdecl FUN_011f0220(int a, int b, int c, int d, int e);    // @ 0x11f0220 (returns descriptor by value)
D1 __cdecl FUN_011f9e50(int a, int b);                         // @ 0x11f9e50
D1 __cdecl FUN_011eec00(int a, int b);                         // @ 0x11eec00
struct Raster {
    void D3D9GetStreamedMipLevelSize(void* p, int b);          // @ 0x11f0270
};
void* __cdecl FUN_012055f0(void* out, int a, int b, int c, int d, void* e, int f); // @ 0x12055f0
void* __cdecl FUN_012046f0(void* p, int a, int b, int c, int d, void* e, int f);    // @ 0x12046f0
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
extern "C" void* __cdecl FUN_011f1340(int a);                             // @ 0x11f1340
extern unsigned int g_16fa38c, g_16f9218, g_16f923c;
extern unsigned int g_16f922c, g_16f9230, g_16f921c, g_16f9244, g_16f9240;
unsigned int g_16fa3a8 = 0;
extern unsigned int g_16fa380;
static const float g_1485720 = 1.0f;          // _HK_REAL_ONE == 1.0f

extern "C" void* __fastcall FUN_011f3220(void* p);   // 0x011f3220 (ecx = the descriptor)

// @ 0x00761280
D1 __cdecl FUN_00761280(int n)
{
    // stride descriptor: 4 bytes per element, n*3+6 elements
    D1 d;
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

// @ 0x00761420
void* __cdecl SP_CreateRaster(int w, int h, int levels, int fmt, int flags)
{
    void* caps = GetD3DCAPS9();
    // unless the device supports auto mip generation, force the fmt through the no-mip path
    if (!(*(unsigned int*)((char*)caps + 0xc) & 0x40000000))
        fmt &= 0xfffffdff;
    D1 d = FUN_011f0220(w, h, levels, fmt, flags);
    int local[4];
    void* mem = g_pSPMemPool->LockedAligned(d.v[0].a, d.v[0].b, 0, 0, 0, 0, 0, 0);
    local[1] = 0; local[2] = 0; local[3] = 0;
    local[0] = (int)mem;
    return Raster_Initialize(local, w, h, levels, fmt, flags);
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
    ~Descriptor_00761500() { NoOp(); }   // 0x00c2e4e0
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
    void* const tree = FUN_012046f0(&resource, a, b, c, d, g_TreeBuildParameters_00761500, 0x50);
    if (out)
        *(TreeObject_00761500*)out = TreeObject_00761500(0x80003, tree, resource, descriptor);
    return tree;
}

// @ 0x00761650
extern "C" void* __cdecl VectorDescr(int n) throw(...)
{
    D1 d = FUN_00761280(n);
    int local[4];
    local[0] = (int)g_pSPMemPool->LockedAligned(d.v[0].a, d.v[0].b, 0, 0, 0, 0, 0, 0);
    local[1] = 0; local[2] = 0; local[3] = 0;
    return FUN_011f34a0(local, n, 0);
}

// @ 0x007616f0
void* __cdecl FUN_007616f0(int a, int b)
{
    D1 d = FUN_011f9e50(a, b);
    int local[4];
    local[0] = (int)g_pSPMemPool->LockedAligned(d.v[0].a, d.v[0].b, 0, 0, 0, 0, 0, 0);
    local[1] = 0; local[2] = 0; local[3] = 0;
    return FUN_011f9eb0(local, a, b);
}

// @ 0x007617a0
extern "C" void* __cdecl FUN_007617a0(int a) throw(...)
{
    D1 d = FUN_011eec00(a, a);
    int local[4];
    local[0] = (int)g_pSPMemPool->LockedAligned(d.v[0].a, d.v[0].b, 0, 0, 0, 0, 0, 0);
    local[1] = 0; local[2] = 0; local[3] = 0;
    return FUN_011eef30(local, a, a);
}

// @ 0x00761840
extern "C" void* __cdecl CreateMesh(int a) throw(...)
{
    D2 d = FUN_007612c0(a);
    int local[4];
    local[0] = (int)g_pSPMemPool->LockedAligned(d.v[0].a, d.v[0].b, 0, 0, 0, 0, 0, 0);
    local[1] = 0; local[2] = 0; local[3] = 0;
    return FUN_011f9a90(local, a);
}

// rw::graphics::GlobalState's render-state cache (dev names m_samplerStateDirty, m_raster, m_samplerState,
// m_softStateDirty, m_transformType, m_color, m_transformLocalCopy), 17 texture stages
unsigned int gSamplerStateDirty[17];
const rw::graphics::Raster* gRaster[17];
unsigned int gSamplerState[17][14];
unsigned int gSoftStateDirty;
unsigned int gTransformType;
RwRGBARealTag gColor;
float gTransformLocalCopy[16];

// @ 0x007618e0
namespace SP {
void ResetGlobalState()
{
    const int two = 2;
    g_16fa38c |= 0x10080;
    g_16f9218 = 1;
    g_16f923c = two;
    FUN_011f1340(0x10002);
    unsigned int v;
    v = gSamplerStateDirty[0]; v |= 0x20; v |= 0x10; v |= 0x40; gSamplerStateDirty[0] = v;
    v = gSamplerStateDirty[1]; v |= 0x20; v |= 0x10; v |= 0x40; gSamplerStateDirty[1] = v;
    v = gSamplerStateDirty[2]; v |= 0x20;
    g_16fa38c |= 0x63100;
    v |= 0x10; v |= 0x40; gSamplerStateDirty[2] = v;
    v = g_16fa3a8; v |= 1; v |= two; v |= 4; v |= 8; v |= 0x10; v |= 0x20; g_16fa3a8 = v;
    v = gSamplerStateDirty[3]; v |= 0x20; v |= 0x10; v |= 0x40; gSamplerStateDirty[3] = v;
    v = gSamplerStateDirty[4]; v |= 0x20; v |= 0x10; v |= 0x40; gSamplerStateDirty[4] = v;
    v = gSamplerStateDirty[5]; v |= 0x20; v |= 0x10; v |= 0x40; gSamplerStateDirty[5] = v;
    g_16f922c = 5;
    g_16f9230 = 6;
    g_16f921c = 0;
    g_16f9244 = 8;
    g_16f9240 = 0;
    gRaster[0] = 0; gSamplerState[0][6] = two; gSamplerState[0][5] = two; gSamplerState[0][7] = two;
    gRaster[1] = 0; gSamplerState[1][6] = two; gSamplerState[1][5] = two; gSamplerState[1][7] = two;
    gRaster[2] = 0; gSamplerState[2][6] = two; gSamplerState[2][5] = two; gSamplerState[2][7] = two;
    gRaster[3] = 0; gSamplerState[3][6] = two; gSamplerState[3][5] = two; gSamplerState[3][7] = two;
    gRaster[4] = 0; gSamplerState[4][6] = two; gSamplerState[4][5] = two; gSamplerState[4][7] = two;
    gRaster[5] = 0; gSamplerState[5][6] = two; gSamplerState[5][5] = two; gSamplerState[5][7] = two;
    // SSE-built 4x4 affine matrix: diag(1,1,1) in rows 0..2 (1.0 from _HK_REAL_ONE), row 3 zero.
    const float one = g_1485720;
    gSoftStateDirty |= 0x11;
    float m[16];
    m[0] = one; m[1] = 0; m[2] = 0; m[3] = 0;
    m[4] = 0; m[5] = one; m[6] = 0; m[7] = 0;
    m[8] = 0; m[9] = 0; m[10] = one; m[11] = 0;
    m[12] = 0; m[13] = 0; m[14] = 0; m[15] = 0;
    gTransformType = 4;
    g_16fa380 = (unsigned int)gTransformLocalCopy;
    for (int i = 0; i < 16; i++)
        gTransformLocalCopy[i] = m[i];
    gColor.red = gColor.green = gColor.blue = gColor.alpha = 1.0f;
}
}  // namespace SP

// @ 0x00761b40
void* __cdecl FUN_00761b40()
{
    void* r = SP_CreateRaster(0x100, 0x100, 1, 8, 0x15);
    if (!r)
        return 0;
    unsigned int* buf = (unsigned int*)::operator new[](0x40000, "Graphics", 0, 0, 0, 0);
    unsigned int* row = buf;
    int y = 0;
    do {
        int x = 0;
        int d = -y;
        do {
            if (abs(d) < 8 || abs(x + y - 0x100) < 8)
                row[x] = 0xffff0000;
            else
                row[x] = 0xffffffff;
            x++;
            d++;
        } while (x < 0x100);
        y++;
        row += 0x100;
    } while (y < 0x100);
    ((Raster*)r)->D3D9GetStreamedMipLevelSize(buf, 0);
    operator delete[](buf);
    return r;
}

// @ 0x00761c00
void* __cdecl FUN_00761c00()
{
    void* r = SP_CreateRaster(8, 8, 1, 8, 0x15);
    char buf[0x100];
    opnew3(buf, 0, 0x100);
    ((Raster*)r)->D3D9GetStreamedMipLevelSize(buf, 0);
    return r;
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
        FUN_011f3220(desc);
    }
    return desc;
}
