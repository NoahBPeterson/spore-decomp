// src/game/UTFSpore_Win32/ImmediateModeEx.cpp -- migrated from slice(s) s00962ff0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/ImmediateModeEx.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/graphics/BuildState.h"
struct BuildState_s011f9b10 {  // defined in RenderWare/_at_011f0000.cpp
    void Release();                                                    // 0x011f9b10
    void D3D9SetRenderState(unsigned int state, unsigned int value, int behaviour);  // 0x011f9ba0
};
struct ResourceMem;
BuildState_s011f9b10 * BuildStateInitialize(ResourceMem *, unsigned int, unsigned int);
int * f011f9a90(unsigned int *, int);
struct State_s011eec00;
unsigned int * CompiledState_D3D9GetResourceDescriptor(void *, State_s011eec00 const *, State_s011eec00 const *);
void CompiledState_D3D9InitializePair(void *, void *);                   // 0x011ef6f0
int __fastcall FUN_011f3220(int);                                         // 0x011f3220
unsigned int * FUN_011f34a0(unsigned int *, int, int);                    // 0x011f34a0
int * FUN_011f36d0(int *, int, int, unsigned int);                        // 0x011f36d0
unsigned int * FUN_011f5010(unsigned int *, int *, unsigned int, int, unsigned int, unsigned int);  // 0x011f5010
struct RwResourceDescriptor;
RwResourceDescriptor FUN_011f51d0(void);                                  // 0x011f51d0
struct ResourceDesc8;
ResourceDesc8 BuildStateGetResourceDescriptor(unsigned int, unsigned int);  // 0x011f9e50

// unnamed retail callees and globals (address in the comment)
void* g_pfnIndexBuffer = 0;                                         // 0x16f4ae4

// ---- items of slice s00962ff0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IBuf {
    unsigned int Lock(unsigned int mode, void *out);    // 0x011f4f20 (ret 8)
    void* Unlock(void** out);               // 0x011f4fd0 (ret 4)
};
void* g_pfnFree = 0;              // 0x016f4aec
extern char  g_texParams;            // 0x015d07b0
extern char  g_166b1b6;              // 0x0166b1b6
struct VertexElement { unsigned short stream, offset; unsigned char type, method, usage, usageIndex; int rwDecl; };   // 0xc bytes
struct VertexDescription {
    void*    pNextParent;      // +0x00
    void*    pNextSibling;     // +0x04
    void*    pDXDecl;          // +0x08
    unsigned short elementsCount; // +0x0c
    unsigned char  lockFlags;  // +0x0e
    unsigned char  stride;     // +0x0f
    int      elementsUsed;     // +0x10
    int      elementsHash;     // +0x14
    VertexElement elements[4]; // +0x18
    void Finalize() { FUN_011f3220((int)this); }
};
struct BuildState {
    unsigned m_softStateDirty;              // +0x000
    unsigned m_softStateDynamic;            // +0x004
    unsigned m_softStateDynamicShared;      // +0x008
    unsigned m_softStateExternal;           // +0x00c
    int      m_transformType;               // +0x010
    void*    m_transform;                   // +0x014
    unsigned pad018[2];                     // +0x018
    float    m_transformLocalCopy[16];      // +0x020
    void*    m_shader;                      // +0x060
    float    m_color[4];                    // +0x064
    float    m_ambient[3];                  // +0x074
    void*    m_light[8];                    // +0x080
    unsigned m_renderStateDirty[7];         // +0x0a0
    unsigned m_renderStateDynamic[7];       // +0x0bc
    unsigned m_renderState[210];            // +0x0d8
    unsigned char m_uvMapping[17];          // +0x420
    unsigned char pad431[3];                // +0x431
    unsigned m_rasterDirty;                 // +0x434
    unsigned m_rasterDynamic;               // +0x438
    void*    m_raster[17];                  // +0x43c
    unsigned m_paletteDirty;                // +0x480
    unsigned m_paletteDynamic;              // +0x484
    void*    m_palette;                     // +0x488
    unsigned m_textureStageStateDirty[17];  // +0x48c
    unsigned m_textureStageStateDynamic[17];// +0x4d0
    unsigned m_textureStageState[17][33];   // +0x514
    unsigned m_samplerStateDirty[17];       // +0xdd8
    unsigned m_samplerStateDynamic[17];     // +0xe1c
    unsigned m_samplerState[17][14];        // +0xe60
    int      m_fogType;                      // +0x1218
    float    m_fogStartDensity;             // +0x121c
    float    m_fogEnd;                      // +0x1220
    float    m_fogColor[3];                  // +0x1224
    int      m_primType;                     // +0x1230
    void*    m_vdesc;                        // +0x1234
    unsigned m_maxShaderData;                // +0x1238

    void D3D9SetVertexDescriptor(void* vdesc, int flags)
    {
        ((rw::graphics::BuildState*)this)->D3D9SetVertexDescriptor((rw::graphics::VertexDescriptor const*)vdesc, (rw::graphics::Behaviour)flags);
    }
    void D3D9SetShaderData(int a, void* b, int c, int d, int e, int f)
    {
        ((rw::graphics::BuildState*)this)->D3D9SetShaderData(a, b, c, d, e, (rw::graphics::Behaviour)f);
    }
    void D3D9SetRenderState(int state, int value, int arg)
    {
        ((BuildState_s011f9b10*)this)->D3D9SetRenderState(state, value, arg);
    }
    void FUN_011f9c10(int a, int b);                                   // 0x011f9c10
    void Release() { ((BuildState_s011f9b10*)this)->Release(); }
};
// ---- items of slice s00962ff0 end

// The batch-state object that the SPUIShader caller spells as BlobObj::InitWithTag.
struct BlobObj {
    bool InitWithTag(void*, int);               // 0x9630e0
};

// @ 0x00962ff0
int __cdecl FUN_00962ff0(int allocator, int vertexDescription, int vertexCount, int flags)
{
    // The resource descriptor reserves eight words; its first two give the
    // allocation size and alignment. The allocator argument is unused here.
    int descriptor[8];
    ((void (__cdecl*)(int*, int, int, int))FUN_011f51d0)(
        descriptor, vertexDescription, vertexCount, flags);
    int memory = ((int (__cdecl*)(int, int))g_pfnIndexBuffer)(
        descriptor[0], descriptor[1]);
    if (memory != 0) {
        int allocation[4];
        allocation[0] = memory;
        allocation[1] = 0;
        allocation[2] = 0;
        allocation[3] = 0;
        return (int)FUN_011f36d0(allocation, vertexDescription, vertexCount, flags);
    }
    return 0;
}

// @ 0x00963060
int __cdecl FUN_00963060(int p1, int p2, int p3, int p4, int p5, int p6)
{
    int desc[8];
    ((void (__cdecl*)(int*, int, int, int, int, int))FUN_011f51d0)(desc, p2, p3, p4, p5, p6);
    int r = ((int (__cdecl*)(int, int))g_pfnIndexBuffer)(desc[0], desc[1]);
    if (r != 0) {
        int local[4];
        local[0] = r;
        local[1] = 0;
        local[2] = 0;
        local[3] = 0;
        return (int)FUN_011f5010((unsigned int*)local, (int*)p2, p3, p4, p5, p6);
    }
    return 0;
}

// @ 0x009630e0
bool BlobObj::InitWithTag(void* p2, int p3)
{
    struct Local {
        static __forceinline void SetSampler(BuildState* state, unsigned sampler, unsigned type, unsigned value)
        {
            state->m_samplerStateDirty[sampler] |= 1u << (type - 1);
            state->m_samplerStateDynamic[sampler] &= ~(1u << (type - 1));
            state->m_samplerState[sampler][type] = value;
        }
    };

    char* self = (char*)this;
    int localIb[3];
    int resource[4];
    int compiledResource[4];
    int stateDesc[8];
    int compiledDesc[8];

    void* memory = ((void* (__cdecl*)(int, int))g_pfnIndexBuffer)(0x48, 4);
    VertexDescription* vd;
    if (memory != 0) {
        resource[1] = 0;
        resource[2] = 0;
        resource[3] = 0;
        resource[0] = (int)memory;
        vd = (VertexDescription*)FUN_011f34a0((unsigned int*)resource, 4, 0);
    } else {
        vd = 0;
    }
    *(VertexDescription**)(self + 8) = vd;
    vd->lockFlags |= 2;
    VertexElement* e = (*(VertexDescription**)(self + 8))->elements;
    e->rwDecl = 0;
    e->type = 1;
    ++e;
    e->type = 4;
    e->rwDecl = 3;
    ++e;
    e->rwDecl = 5;
    e->type = 4;
    ++e;
    e->rwDecl = 6;
    e->type = 1;
    (*(VertexDescription**)(self + 8))->Finalize();

    *(void**)(self + 0x18) = (void*)FUN_00962ff0((int)&g_166b1b6, *(int*)(self + 8), 0x1000, 1);
    *(unsigned*)(self + 0x10) = 0;
    *(void**)(self + 0x1c) = (void*)FUN_00963060((int)&g_166b1b6, (int)&g_texParams, 0x800, 0x1800, 8, 4);

    IBuf* ib = *(IBuf**)(self + 0x1c);
    if (ib->Lock(2, localIb) != 0) {
        unsigned short* p = (unsigned short*)localIb[0];
        for (unsigned short i = 0; i < 0x1000; i += 4) {
            p[0] = i;
            p[1] = i + 1;
            p[2] = i + 2;
            p[3] = i;
            p[4] = i + 2;
            p[5] = i + 3;
            p += 6;
        }
        (*(IBuf**)(self + 0x1c))->Unlock((void**)localIb);
    }

    memory = ((void* (__cdecl*)(int, int))g_pfnIndexBuffer)(0x28, 4);
    void* sampler;
    if (memory != 0) {
        resource[1] = 0;
        resource[2] = 0;
        resource[3] = 0;
        resource[0] = (int)memory;
        sampler = f011f9a90((unsigned int *)resource, 1);
    } else {
        sampler = 0;
    }
    *(void**)(self + 0x20) = sampler;

    ((void (__cdecl*)(void*, unsigned, int))BuildStateGetResourceDescriptor)(stateDesc, (unsigned)p2, 1);
    memory = ((void* (__cdecl*)(int, int))g_pfnIndexBuffer)(stateDesc[0], stateDesc[1]);
    BuildState* bs;
    if (memory != 0) {
        resource[1] = 0;
        resource[2] = 0;
        resource[3] = 0;
        resource[0] = (int)memory;
        bs = (BuildState *)(BuildStateInitialize((ResourceMem *)resource, (unsigned)p2, 1));
    } else {
        bs = 0;
    }

    Local::SetSampler(bs, 0, 5, 2);
    Local::SetSampler(bs, 0, 6, 2);
    Local::SetSampler(bs, 1, 5, 2);
    Local::SetSampler(bs, 1, 6, 2);
    Local::SetSampler(bs, 0, 7, 0);
    Local::SetSampler(bs, 1, 7, 0);
    Local::SetSampler(bs, 0, 1, 3);
    Local::SetSampler(bs, 0, 2, 3);
    Local::SetSampler(bs, 1, 1, 3);
    Local::SetSampler(bs, 1, 2, 3);

    bs->D3D9SetRenderState(0x13, 5, 0);
    bs->D3D9SetRenderState(0x14, 6, 0);
    bs->D3D9SetRenderState(0x1b, 1, 0);
    bs->D3D9SetRenderState(0x16, 1, 0);
    bs->D3D9SetRenderState(0x19, 8, 0);
    bs->D3D9SetRenderState(7, 0, 0);
    bs->D3D9SetRenderState(0x1c, 0, 0);

    bs->m_rasterDirty |= 3;
    bs->m_rasterDynamic |= 3;
    bs->m_softStateDirty |= 0x8000;
    bs->m_softStateDynamic &= 0xffff7fffu;
    bs->m_raster[0] = 0;
    bs->m_raster[1] = 0;
    bs->m_uvMapping[0] = 0;
    bs->m_uvMapping[1] = 0;

    bs->D3D9SetVertexDescriptor(*(void**)(self + 8), 0);
    if (p3 != 0) {
        bool enabled = false;
        bs->D3D9SetShaderData(p3, &enabled, 1, 1, 4, 3);
    }
    bs->FUN_011f9c10(4, 1);
    CompiledState_D3D9GetResourceDescriptor(compiledDesc, (const State_s011eec00 *)bs, (const State_s011eec00 *)bs);

    memory = ((void* (__cdecl*)(int, int))g_pfnIndexBuffer)(compiledDesc[0], compiledDesc[1]);
    void* compiled;
    if (memory != 0) {
        compiledResource[1] = 0;
        compiledResource[2] = 0;
        compiledResource[3] = 0;
        compiledResource[0] = (int)memory;
        compiled = ((void* (__cdecl*)(int*, BuildState*))CompiledState_D3D9InitializePair)(compiledResource, bs);
    } else {
        compiled = 0;
    }
    *(void**)(self + 4) = compiled;
    bs->Release();
    ((void (__cdecl*)(BuildState*))g_pfnFree)(bs);
    return 1;
}

// Globals this file owns
char g_166b1b6;   // 0x0166b1b6
