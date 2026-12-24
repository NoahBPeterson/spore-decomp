// RenderWare 4 graphics: the compiled and embedded render state (rwgdrvcompiledstate in the dev build's
// Native Release directory). Built mostly with the 2003 compiler (/vc71), so this file stays within what cl 13.10 takes.
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include <xmmintrin.h>
#if _MSC_VER >= 1400
#include <intrin.h>
#endif
#include "rw/graphics/CompiledState.h"
#include "rw/graphics/EmbeddedState.h"
#include "RwRGBARealTag.h"
#include "rw/graphics/ActiveState.h"
#include "rw/graphics/GlobalState.h"
namespace rw { namespace graphics { class VertexDescriptor; }}
void SetActiveVertexDescriptor(rw::graphics::VertexDescriptor *);

typedef unsigned char  byte;
typedef unsigned char  u8;
typedef unsigned short ushort;
typedef unsigned short u16;
typedef unsigned int   uint;
typedef unsigned int   u32;
typedef int            i32;

// 16-byte aligned row vector / 4x4 matrix (copied with movaps).
union __declspec(align(16)) V4 { __m128 v; struct { float x, y, z, w; }; };
struct __declspec(align(16)) M44 { __m128 r[4]; };

// A 0x11-dword block (texture-stage / sampler state deltas).
struct U17 { u32 v[0x11]; };
struct U4 { u32 v[4]; };
struct U3 { u32 v[3]; };

// ---------------------------------------------------------------- globals
extern unsigned int   g_softStateUpdated;              // 0x16f9110
extern "C" u32   g_primitiveType;                 // 0x16f85a8
extern "C" u32   g_softStateDelta;                // 0x16f8af8
extern "C" void* g_d3dDevice;                     // 0x16f89d0
extern "C" u32   g_transformType;                 // 0x16f8b50
extern "C" void* g_transform;                     // 0x16f85ac
extern "C" u32   g_inverseTransform;              // 0x16f9120
extern "C" u32   g_transposedTransform;           // 0x16f8cf4
extern "C" u32   g_inverseNormalizedTransform;    // 0x16f9114
extern "C" void* g_vertexDescriptor;              // 0x16f65a0
extern "C" void* g_shader;                        // 0x16f6568
extern "C" u32   g_shaderDataDirty[0x800];        // 0x16f89f8
extern "C" void* g_shaderData[0x10000];           // 0x16f65a8
extern float g_colorActive[4];
extern "C" u32   g_colorIsWhite;                  // 0x16f89c4
extern "C" float g_ambient[3];                    // 0x16f5c40
extern "C" u32   g_ambientIsBlack;                // 0x16f89d4
extern "C" u32   g_light[8];                      // 0x16f656c
extern "C" u8    g_uvMapping[0x11];               // 0x16f85b4
extern "C" u32   g_fogType;                       // 0x16f90c0
extern "C" float g_fogColor[3];                   // 0x16f9168
extern "C" float g_fogStartDensity;               // 0x16f5c54
extern "C" float g_fogEnd;                        // 0x16f8d00
extern "C" u32   g_renderStateShadow[0x100];      // 0x16f85c8
extern "C" u32   g_renderStateDelta[0x100];       // 0x16f89d8
extern "C" u32   g_rasterDelta;                   // 0x16f8b00
extern "C" u32   g_paletteDelta;                  // 0x16f85b0
extern "C" void* g_paletteShadow;                 // 0x16f9130
extern "C" u32   g_textureStageStateDelta[8];     // 0x16f8b58
extern "C" u32   g_textureStageStateShadow[8*0x21];// 0x16f5ca0
extern "C" u32   g_samplerStateDelta[8];          // 0x16f8cb0
extern "C" u32   g_samplerStateShadow[8*0xe];     // 0x16f8d08
extern "C" u8    g_textureCaps;                   // 0x16fa3bd
extern "C" unsigned char rwgD3D9BitShiftTable[256];   // 0x016fa3c0, filled by D3D9InitializeBitShiftTable

// ---------------------------------------------------------------- engine calls
void __cdecl D3D9VertexShaderChange(void* shader);        // 0x11f7830
void* __cdecl FUN_011f34a0(void* loc, u32 count, u32 zero);   // 0x011f34a0
u32 __cdecl Device_D3D9GetMaxSamplerStage(u32 fmt);            // 0x011f8400

typedef void (__stdcall* PFN_2)(void*, u32);
typedef void (__stdcall* PFN_3)(void*, u32, u32);
typedef void (__stdcall* PFN_4)(void*, u32, u32, u32);

// Header of one shader constant block in the state data. The values follow it.
struct ShaderBlock
{
    ushort m_handle;      // +0x0  0 ends the list
    ushort m_offset;      // +0x2  padding in front of the values
    ushort m_size;        // +0x4  0: a pointer to the values follows instead
    ushort m_pad6;
};

// The embedded vertex descriptor: a header, then one 12-byte entry per element.
struct EmbeddedVertexDescriptor_s011ecf70 {
    char   m_pad00[0xc];
    ushort m_numElements;     // +0x0c
    char   m_pad0e[0xa];
    struct Element { uint m_words[3]; } m_elements[1];   // +0x18
};

// One shader constant block header as the slice walks it (key, data size, extra size).
struct ShaderDataHeader {
    ushort m_key;             // +0x00  0 ends the list
    ushort m_dataSize;        // +0x02
    ushort m_extraSize;       // +0x04  0: one pointer follows instead of the values
    ushort m_pad;             // +0x06
};

// The 16-byte aligned stream that follows an embedded or compiled state's 0x1c byte header.
static __forceinline void* AlignedBase(const rw::graphics::EmbeddedState* s)
{
    return (void*)(((uint)s + 0x2b) & 0xfffffff0u);
}

// The embedded-state members this file defines whose retail signatures differ from the ones the generated header
// guesses: the header's overloads stay, these take the retail arguments.
struct EmbeddedStateView : rw::graphics::EmbeddedState {
    void* GetMaterialColor();                        // 0x011eda90
    void  GetDeviceState(uint key, uint value);      // 0x011edab0
    uint  SetVertexDescriptor();                     // 0x011edcd0
    int   D3D9GetTextureStageState(int);             // 0x011ee870
    void  D3D9HasTextureStageState(int, int, int);   // 0x011eea30
};

// cl 13.10 does not take the __thiscall function-pointer typedefs below; this function builds with cl 15.
#if _MSC_VER >= 1400
extern "C" void* FUN_0067dd60();
extern "C" void* FUN_00f473a0(unsigned int, const char*, int, int, int, int);        // operator new (EAAllocate)
extern "C" void  FUN_00f47380(void*);                                                // operator delete
struct RwRaster_6e6600 { void SetMipLevelData(void* pixels, int mip); };          // 0x011f0270 (thiscall)

// @ 0x006e6600  (a 256x256 test raster)
void* EmbeddedState_SetDeviceState()
{
    void* mgr = FUN_0067dd60();
    typedef void*(__thiscall* CreateRasterFn)(void*, int, int, int, int, int, int);
    void* raster = ((CreateRasterFn)(*(void***)mgr)[0x40 / 4])(mgr, 0x100, 0x100, 1, 8, 0x15, 0);

    unsigned int* pixels = (unsigned int*)FUN_00f473a0(0x40000, "Graphics", 0, 0, 0, 0);

    // 256x256 test texture: two diagonal bands (|col - row| and |col + row - 256|) in three rings
    unsigned int* dst = pixels;
    for (int row = 0; row < 0x100; ++row) {
        for (int col = 0; col < 0x100; ++col) {
            const int a = abs(col - row);
            if (a >= 0x40 && abs(col + row - 0x100) >= 0x40)
                dst[col] = 0xffffff;
            else if (a >= 0x10 && abs(col + row - 0x100) >= 0x10)
                dst[col] = 0xffffffff;
            else
                dst[col] = 0xffff0000;
        }
        dst += 0x100;
    }

    if (((*(unsigned char*)((char*)raster + 4)) & 1) == 0) {
        void* m2 = FUN_0067dd60();
        typedef void(__thiscall* Fn)(void*, void*);
        Fn f = (Fn)(*(void***)m2)[0x34 / 4];
        f(m2, raster);
    }
    (*(RwRaster_6e6600**)raster)->SetMipLevelData(pixels, 0);
    FUN_00f47380(pixels);
    return raster;
}
#endif

// ---------------------------------------------------------------------------
// @ 0x011eda00
void rw::graphics::EmbeddedState::SetMaterialColor(const RwRGBARealTag& src)
{
    uint flags = m_softStateDirty;
    char* p = (char*)AlignedBase(this);
    if (flags & 1) {
        if (flags & 2)
            p += sizeof(void*);
        else
            p += 0x40;
    }
    if (flags & 0x100000) {
        EmbeddedVertexDescriptor_s011ecf70* desc = (EmbeddedVertexDescriptor_s011ecf70*)p;
        p = (char*)&desc->m_elements[desc->m_numElements];
    }
    if (flags & 8) {
        ShaderDataHeader* block = (ShaderDataHeader*)p;
        p += sizeof(ShaderDataHeader);
        while (block->m_key != 0) {
            if (block->m_extraSize > 0)
                p = p + block->m_extraSize + block->m_dataSize;
            else
                p += sizeof(void*);
            block = (ShaderDataHeader*)p;
            p += sizeof(ShaderDataHeader);
        }
    }
    *(RwRGBARealTag*)p = src;
}

// ---------------------------------------------------------------------------
// 0x011eda90: rw::graphics::EmbeddedState::GetMaterialColor
// ---------------------------------------------------------------------------
// @ 0x011eda90
void* EmbeddedStateView::GetMaterialColor()
{
    byte b = (byte)m_softStateDirty;
    char* p = (char*)AlignedBase(this);
    if (b & 2)
        p = *(char**)p;
    return p;
}

// ---------------------------------------------------------------------------
// 0x011edab0: rw::graphics::EmbeddedState::GetDeviceState
// ---------------------------------------------------------------------------
// @ 0x011edab0
void EmbeddedStateView::GetDeviceState(uint key, uint value)
{
    uint flags = m_softStateDirty;
    char* p = (char*)AlignedBase(this);
    if (flags != 0) {
        if (flags & 1) {
            if (flags & 2)
                p += 4;
            else
                p += 0x40;
        }
        if (flags & 0x100000)
            p += ((ushort*)p)[6] * 0xc + 0x18;
        if (flags & 8) {
            char* e = p;
            p += 8;
            if (*(ushort*)e != 0) {
                do {
                    ushort sz = *(ushort*)(e + 4);
                    if (sz > 0)
                        p = p + sz + *(ushort*)(e + 2);
                    else
                        p += 4;
                    e = p;
                    p += 8;
                } while (*(ushort*)e != 0);
            }
        }
        if (flags & 0x10)
            p += 0x10;
        if (flags & 0x20)
            p += 0xc;
        if (flags & 0x3fc0) {
            for (int i = 6; (uint)(i - 6) < 8; ++i) {
                const int shift = i;
                const uint bit = 1u << shift;
                if (bit > (flags & 0x3fc0))
                    break;
                if (flags & bit)
                    p += 4;
            }
        }
        if ((flags & 0x8000) != 0)
            p += 0x11;
        if (flags & 0xf0000) {
            if (flags & 0x10000)
                p += 4;
            if (flags & 0xe0000) {
                if (flags & 0x20000)
                    p += 0xc;
                if (flags & 0x40000)
                    p += 4;
                if (flags & 0x80000)
                    p += 4;
            }
        }
    }
    uint hd = m_hardStateDelta;
    if (hd != 0) {
        if (hd & 0x20000)
            p += 0x1c;
        if (hd & 0x40000)
            p += 0x44;
        if (hd & 0x80000)
            p += 0x44;
    }
    uint* entry = (uint*)(p + 4);
    uint found;
    do {
        found = *entry++;
        do {
            if (key == found) {
                *entry = value;
                return;
            }
            ++entry;
            found = *entry++;
        } while (found != 0xffffffff);
        found = *entry++;
    } while (found != 0xffffffff);
}

// ---------------------------------------------------------------------------
// 0x011edc10: rw::graphics::EmbeddedState::D3D9SetTransform
// ---------------------------------------------------------------------------

// A matrix as four rows, and the replacement of a row's last lane.
union MatrixRow
{
    __m128 v;
    float  f[4];
};
struct AlignedMatrix { MatrixRow mRows[4]; };

static __forceinline void SetW(MatrixRow& row, float w)
{
    MatrixRow copy;
    copy.v = row.v;
    copy.f[3] = w;
    row.v = copy.v;
}

// @ 0x011edc10
void rw::graphics::EmbeddedState::D3D9SetTransform(const rw::math::vpu::Matrix44Affine* m, rw::math::vpu::MatrixType slot, unsigned int unused)
{
    m_softStateDirty = (m_softStateDirty & 0x8fffffffu) | ((uint)slot << 28);
    AlignedMatrix* const own = (AlignedMatrix*)AlignedBase(this);
    if (m_softStateDirty & 2) {
        *(const void**)own = m;
        return;
    }
    const AlignedMatrix* const given = (const AlignedMatrix*)m;
    own->mRows[0].v = given->mRows[0].v;
    own->mRows[1].v = given->mRows[1].v;
    own->mRows[2].v = given->mRows[2].v;
    own->mRows[3].v = given->mRows[3].v;
    SetW(own->mRows[0], 0.0f);
    SetW(own->mRows[1], 0.0f);
    SetW(own->mRows[2], 0.0f);
    SetW(own->mRows[3], 1.0f);
}

// ---------------------------------------------------------------------------
// 0x011edcd0: rw::graphics::EmbeddedState::SetVertexDescriptor
// ---------------------------------------------------------------------------
// @ 0x011edcd0
uint EmbeddedStateView::SetVertexDescriptor()
{
    uint p = (uint)AlignedBase(this);
    uint flags = m_softStateDirty;
    if (flags & 1) {
        if (flags & 2)
            return p + 4;
        p += 0x40;
    }
    return p;
}

// ---------------------------------------------------------------------------
// 0x011edcf0: rw::graphics::EmbeddedState::D3D9GetShaderData
// ---------------------------------------------------------------------------
// @ 0x011edcf0
const void* rw::graphics::EmbeddedState::D3D9GetShaderData(unsigned short key) const
{
    const void* result = 0;
    char* p = (char*)AlignedBase(this);
    const uint flags = m_softStateDirty;
    if (flags & 1) {
        if (flags & 2)
            p += 4;
        else
            p += 0x40;
    }
    if (flags & 0x100000)
        p += (((ushort*)p)[6] + 2) * 12;
    const ShaderBlock* block = (const ShaderBlock*)p;
    p += sizeof(ShaderBlock);
    while (block->m_handle != 0) {
        if (key == block->m_handle)
            {
            if (block->m_size > 0)
                result = p + block->m_offset;
            else
                result = *(void**)p;
            break;
        }
        if (block->m_size > 0)
            p += block->m_size + block->m_offset;
        else
            p += 4;
        block = (const ShaderBlock*)p;
        p += sizeof(ShaderBlock);
    }
    return result;
}

// 0x011edd80  rw::graphics::CompiledState::D3D9SoftStateDispatch
// ===========================================================================
// @ 0x011edd80
const unsigned char* rw::graphics::CompiledState::D3D9SoftStateDispatch(const unsigned char* stream) const
{
    float* param_2 = (float*)stream;
    u32 uVar8 = m_softStateDirty;
    u32 local = uVar8 & 0x1fffff;
    float* p = param_2;

    if ((uVar8 & 0x4000) != 0) {
        g_softStateUpdated |= 0x4000;
        local = uVar8 & 0x1fbfff;
        if (local == 0)
            return (const unsigned char*)p;
    }
    if ((local & 1) != 0) {
        g_transformType = m_softStateDirty >> 0x1c;
        M44* m;
        if ((local & 2) == 0) {
            m = (M44*)p;
            p += 0x10;
        } else {
            m = (M44*)*(void**)p;
            p += 1;
        }
        g_transform = m;
        g_inverseTransform = 0;
        V4 t;
        t.v = m->r[0]; t.w = 0.0f; m->r[0] = t.v;
        t.v = m->r[1]; t.w = 0.0f; m->r[1] = t.v;
        t.v = m->r[2]; t.w = 0.0f; m->r[2] = t.v;
        t.v = m->r[3]; t.w = 1.0f; m->r[3] = t.v;
        g_softStateUpdated |= 1;
        local &= ~3u;
        g_transposedTransform = 0;
        g_inverseNormalizedTransform = 0;
        if (local == 0)
            return (const unsigned char*)p;
    }
    if ((local & 0x100000) != 0) {
        u32 cnt = *(u16*)((char*)p + 0xc);
        p += (cnt + 2) * 3;
        if (g_vertexDescriptor != p - (cnt + 2) * 3)
            SetActiveVertexDescriptor((rw::graphics::VertexDescriptor *)(p - (cnt + 2) * 3));
        if ((g_softStateUpdated & 0x100000) != 0)
            g_softStateUpdated |= 4;
        local &= ~0x100000u;
        if (local == 0)
            return (const unsigned char*)p;
    }
    if ((local & 4) != 0) {
        if (g_shader != (void*)m_shader)
            D3D9VertexShaderChange((void*)m_shader);
        local &= ~4u;
        if (local == 0)
            return (const unsigned char*)p;
    }
    if ((local & 8) != 0) {
        u8* base = (u8*)p;
        u16 id = *(u16*)base;
        p = (float*)(base + 8);
        while (id != 0) {
            g_shaderDataDirty[id >> 5] |= 1u << (id & 0x1f);
            if (*(u16*)(base + 4) != 0) {
                p = (float*)((u8*)p + *(u16*)(base + 2));
                g_shaderData[id] = (void*)p;
                p = (float*)((u8*)p + *(u16*)(base + 4));
            } else {
                g_shaderData[id] = *(void**)p;
                p += 1;
            }
            base = (u8*)p;
            id = *(u16*)base;
            p = (float*)(base + 8);
        }
        g_softStateUpdated |= 8;
        local &= ~8u;
        if (local == 0)
            return (const unsigned char*)p;
    }
    if ((local & 0x10) != 0) {
        float f0 = p[0], f1 = p[1], f2 = p[2], f3 = p[3];
        p += 4;
        if (g_colorActive[0] != f0 || g_colorActive[1] != f1 || g_colorActive[2] != f2 || g_colorActive[3] != f3) {
            g_softStateUpdated |= 0x10;
            g_colorActive[0] = f0; g_colorActive[1] = f1; g_colorActive[2] = f2; g_colorActive[3] = f3;
            g_colorIsWhite = (f0 == 1.0f && f1 == 1.0f && f2 == 1.0f && f3 == 1.0f) ? 1 : 0;
        }
        local &= ~0x10u;
        if (local == 0)
            return (const unsigned char*)p;
    }
    if ((local & 0x20) != 0) {
        float f0 = p[0], f1 = p[1], f2 = p[2];
        p += 3;
        if (g_ambient[0] != f0 || g_ambient[1] != f1 || g_ambient[2] != f2) {
            g_softStateUpdated |= 0x20;
            g_ambient[0] = f0; g_ambient[1] = f1; g_ambient[2] = f2;
            g_ambientIsBlack = (f0 == 0.0f && f1 == 0.0f && f2 == 0.0f) ? 1 : 0;
        }
        local &= ~0x20u;
        if (local == 0)
            return (const unsigned char*)p;
    }
    uVar8 = local & 0x3fc0;
    if (uVar8 != 0) {
        g_softStateUpdated |= uVar8;
        u32* lp = g_light;
        do {
            if ((uVar8 & 0x40) != 0) {
                *lp = *(u32*)p;
                p += 1;
            }
            uVar8 >>= 1;
            lp++;
        } while (0x3f < uVar8);
        rw::graphics::ActiveState::FindLights();
        local &= 0xffffc03f;
        if (local == 0)
            return (const unsigned char*)p;
    }
    if ((local & 0x8000) != 0) {
        u32 i = 0;
        do {
            if (g_uvMapping[i] != ((u8*)p)[i]) {
                g_uvMapping[i] = ((u8*)p)[i];
                g_softStateUpdated |= 0x8000;
            }
            i++;
        } while (i < 0x11);
        p = (float*)((u8*)p + 0x11);
        if ((g_softStateUpdated & 0x8000) != 0)
            rw::graphics::ActiveState::CheckUVMapping();
        local &= 0xffff7fff;
        if (local == 0)
            return (const unsigned char*)p;
    }
    if ((local & 0xf0000) != 0) {
        if ((local & 0x10000) != 0) {
            g_fogType = *(u32*)p;
            p += 1;
            g_softStateUpdated |= 0x10000;
        }
        if ((local & 0xe0000) != 0) {
            if ((local & 0x20000) != 0) {
                g_fogColor[0] = p[0];
                g_fogColor[1] = p[1];
                g_fogColor[2] = p[2];
                p += 1;
                g_softStateUpdated |= 0x20000;
            }
            if ((local & 0x40000) != 0) {
                g_fogStartDensity = p[0];
                p += 1;
                g_softStateUpdated |= 0x40000;
            }
            if ((local & 0x80000) != 0) {
                g_fogEnd = p[0];
                p += 1;
                g_softStateUpdated |= 0x80000;
            }
        }
    }
    return (const unsigned char*)p;
}

// ===========================================================================
// 0x011ee2f0  rw::graphics::CompiledState::D3D9RenderStateDispatch
// ===========================================================================
// @ 0x011ee2f0
const unsigned char* rw::graphics::CompiledState::D3D9RenderStateDispatch(const unsigned char* stream) const
{
    u32 group = *(const u32*)stream;
    stream += 4;
    do {
        u32 key = *(const u32*)stream;
        stream += 4;
        do {
            u32 shadow = g_renderStateShadow[key];
            g_renderStateDelta[group] |= 1u << ((key - 7) & 0x1f);
            u32 value = *(const u32*)stream;
            stream += 4;
            if (value != shadow) {
                void* dev = g_d3dDevice;
                ((PFN_3*)*(void**)dev)[0x39](dev, key, value);
                g_renderStateShadow[key] = value;
            }
            key = *(const u32*)stream;
            stream += 4;
        } while (key != 0xffffffff);
        group = *(const u32*)stream;
        stream += 4;
    } while (group != 0xffffffff);
    return stream;
}

// ===========================================================================
// 0x011ee380  rw::graphics::CompiledState::D3D9Palette_Raster_TSS_Samp_Dispatch
// ===========================================================================
// @ 0x011ee380
const unsigned char* rw::graphics::CompiledState::D3D9Palette_Raster_TSS_Samp_Dispatch(const unsigned char* param_2) const
{
    u32* p = (u32*)param_2;
    const u32 palette = *p++;
    if (palette != 0xffffffff) {
        g_paletteDelta = 1;
        if ((void*)palette != g_paletteShadow) {
            if (palette != 0) {
                ((PFN_3*)*(void**)g_d3dDevice)[0x47](g_d3dDevice, 0, palette);
                ((PFN_2*)*(void**)g_d3dDevice)[0x49](g_d3dDevice, 0);
            } else
                ((PFN_3*)*(void**)g_d3dDevice)[0x47](g_d3dDevice, 0, 0);
            g_paletteShadow = (void*)palette;
        }
    }
    if ((m_hardStateDirty & 0xdffff) != 0) {
        u32 stage = *p++;
        g_rasterDelta |= m_hardStateDirty & 0x1ffff;
        do {
            const u32 texture = *p++;
            if (texture != 0xffffffff)
                rw::graphics::ActiveState::SetTexture(stage, (const rw::graphics::Raster *)texture);
            const u32 stageMask = *p++;
            if (stageMask != 0) {
                g_softStateUpdated |= 0x1000000;
                g_textureStageStateDelta[stage] |= stageMask;
                u32 state = *p++;
                do {
                    const u32 value = *p++;
                    if (value != g_textureStageStateShadow[stage * 0x21 + state]) {
                        ((PFN_4*)*(void**)g_d3dDevice)[0x43](g_d3dDevice, stage, state, value);
                        g_textureStageStateShadow[stage * 0x21 + state] = value;
                    }
                    state = *p++;
                } while (state != 0xffffffff);
            }
            const u32 samplerMask = *p++;
            if (samplerMask != 0) {
                g_softStateUpdated |= 0x2000000;
                g_samplerStateDelta[stage] |= samplerMask;
                u32 state = *p++;
                bool linearMip = false;
                if (g_textureCaps != 0) {
                    if (g_samplerStateShadow[stage * 0xe + 7] == 2)
                        linearMip = true;
                    const u32* q = p;
                    u32 other = state;
                    do {
                        const u32 value = *q++;
                        if (other == 7) {
                            linearMip = value == 2;
                            break;
                        }
                        other = *q++;
                    } while (other != 0xffffffff);
                }
                do {
                    u32 value = *p++;
                    if (linearMip && value == 2 && (state == 6 || state == 5))
                        value = 3;
                    if (value != g_samplerStateShadow[stage * 0xe + state]) {
                        ((PFN_4*)*(void**)g_d3dDevice)[0x45](g_d3dDevice, stage, state, value);
                        g_samplerStateShadow[stage * 0xe + state] = value;
                    }
                    state = *p++;
                } while (state != 0xffffffff);
            }
            stage = *p++;
        } while (stage != 0xffffffff);
    }
    return (const unsigned char*)p;
}

// ===========================================================================
// 0x011ee580  rw::graphics::CompiledState::Dispatch
// ===========================================================================
// @ 0x011ee580
void rw::graphics::CompiledState::Dispatch()
{
    g_primitiveType = (u32)m_primitiveType;
    u32* p = (u32*)(((u32)this + 0x2b) & 0xfffffff0);
    if ((m_softStateDirty & 0xfffff) != 0)
        p = (u32*)D3D9SoftStateDispatch((const unsigned char*)p);
    g_softStateDelta |= m_softStateDelta;
    if (m_hardStateDelta != 0) {
        if ((m_hardStateDelta & 0x20000) != 0) {
            for (u32 i = 0; i < 7; ++i)
                g_renderStateDelta[i] = *p++;
        }
        g_rasterDelta |= m_hardStateDelta & 0x1ffff;
        g_paletteDelta |= (m_hardStateDelta >> 20) & 1;
        if ((m_hardStateDelta & 0x40000) != 0) {
            *(U17*)g_textureStageStateDelta = *(U17*)p;
            p += 17;
        }
        if ((m_hardStateDelta & 0x80000) != 0) {
            *(U17*)g_samplerStateDelta = *(U17*)p;
            p += 17;
        }
    }
    u32 dirty = m_hardStateDirty;
    if (dirty != 0) {
        if ((dirty & 0x20000) != 0) {
            p = (u32*)D3D9RenderStateDispatch((const unsigned char*)p);
            dirty &= ~0x20000;
            g_softStateUpdated |= 0x800000;
        }
        if (dirty != 0)
            D3D9Palette_Raster_TSS_Samp_Dispatch((const unsigned char*)p);
    }
}

// ===========================================================================
// 0x011ee6b0  rw::graphics::EmbeddedState::SetRaster
// ===========================================================================
// The hard state of an embedded state: what follows its transform, shaders, constants, colors, lights,
// texture mapping and fog.
static __forceinline u32* SkipSoftState(const rw::graphics::EmbeddedState* state)
{
    const u32 dirty = state->m_softStateDirty;
    u32* p = (u32*)(((u32)state + 0x2b) & 0xfffffff0);
    if (dirty != 0) {
        if ((dirty & 1) != 0) {
            if ((dirty & 2) != 0)
                p += 1;
            else
                p += 16;
        }
        if ((dirty & 0x100000) != 0)
            p += (((const u16*)p)[6] + 2) * 3;
        if ((dirty & 8) != 0) {
            const ShaderBlock* block = (const ShaderBlock*)p;
            p += 2;
            while (block->m_handle != 0) {
                if (block->m_size > 0)
                    p = (u32*)((u8*)p + block->m_size + block->m_offset);
                else
                    p += 1;
                block = (const ShaderBlock*)p;
                p += 2;
            }
        }
        if ((dirty & 0x10) != 0)
            p += 4;
        if ((dirty & 0x20) != 0)
            p += 3;
        const u32 lights = dirty & 0x3fc0;
        if (lights != 0) {
            for (u32 i = 6; i - 6 < 8; ++i) {
                const u32 bit = 1 << i;
                if (bit > lights)
                    break;
                if ((dirty & bit) != 0)
                    p += 1;
            }
        }
        if ((dirty & 0x8000) != 0)
            p = (u32*)((u8*)p + 17);
        if ((dirty & 0xf0000) != 0) {
            if ((dirty & 0x10000) != 0)
                p += 1;
            if ((dirty & 0xe0000) != 0) {
                if ((dirty & 0x20000) != 0)
                    p += 3;
                if ((dirty & 0x40000) != 0)
                    p += 1;
                if ((dirty & 0x80000) != 0)
                    p += 1;
            }
        }
    }
    return p;
}

// The raster list of an embedded state: what follows the changed-state masks and the render states.
static __forceinline u32* FindRasters(const rw::graphics::EmbeddedState* state)
{
    u32* p = SkipSoftState(state);
    const u32 delta = state->m_hardStateDelta;
    if (delta != 0) {
        if ((delta & 0x20000) != 0)
            p += 7;
        if ((delta & 0x40000) != 0)
            p += 17;
        if ((delta & 0x80000) != 0)
            p += 17;
    }
    if ((state->m_hardStateDirty & 0x20000) != 0) {
        u32 next;
        ++p;
        do {
            ++p;
            do {
                ++p;
                next = *p++;
            } while (next != 0xffffffff);
            next = *p++;
        } while (next != 0xffffffff);
    }
    return p;
}

// Step over a list of state/value pairs behind its mask of changed states.
static __forceinline u32* SkipStates(u32* p)
{
    const u32 mask = *p++;
    if (mask != 0) {
        u32 next;
        ++p;
        do {
            ++p;
            next = *p++;
        } while (next != 0xffffffff);
    }
    return p;
}

// @ 0x011ee6b0
void rw::graphics::EmbeddedState::SetRaster(unsigned int wantedStageU, const rw::graphics::Raster* rasterPtr)
{
    const int wantedStage = (int)wantedStageU;
    const int raster = (int)rasterPtr;
    u32* p = FindRasters(this) + 1;
    int stage = *p++;
    do {
        const int current = *p;
        if (current != -1 && stage == wantedStage) {
            if (current != raster)
                *p = raster;
            return;
        }
        p = SkipStates(p + 1);
        p = SkipStates(p);
        stage = *p++;
    } while (stage != -1);
}

// ===========================================================================
// 0x011ee870  rw::graphics::EmbeddedState::D3D9GetTextureStageState
// ===========================================================================
// @ 0x011ee870
int EmbeddedStateView::D3D9GetTextureStageState(int wantedStage)
{
    u32* p = FindRasters(this) + 1;
    int stage = *p++;
    do {
        if (*p != 0xffffffff && stage == wantedStage)
            return *p;
        p = SkipStates(p + 1);
        p = SkipStates(p);
        stage = *p++;
    } while (stage != -1);
    return 0;
}

// ===========================================================================
// 0x011eea30  rw::graphics::EmbeddedState::D3D9HasTextureStageState
// ===========================================================================
// @ 0x011eea30
void EmbeddedStateView::D3D9HasTextureStageState(int wantedStage, int wantedState, int value)
{
    u32* p = FindRasters(this) + 1;
    int stage = *p++;
    do {
        p = SkipStates(p + 1);
        const u32 mask = *p++;
        if (mask != 0) {
            int state = *p++;
            do {
                if (wantedStage == stage && wantedState == state) {
                    if (*p != value)
                        *p = value;
                    return;
                }
                ++p;
                state = *p++;
            } while (state != -1);
        }
        stage = *p++;
    } while (stage != -1);
}

// A variable-sized record kept in State_s011eec00::recs (20 bytes each).
struct StateRec_s011eec00 {
    u32 id;          // +0x00 (0 = unused)
    void* data;      // +0x04
    u16 size;        // +0x08
    u16 align;       // +0x0a
    u32 pad;         // +0x0c (padding up to the type slot below)
    union { u32 type; u32 behaviour; };   // +0x10
};

// Object returned by State_s011eec00::GetBlock (word at +0xc is an element count).
struct VD {
    u32 pad[3];
    u16 count;                 // +0x0c
    void *Release(void *h);     // 0x011f3160 (thiscall, 1 arg)
};

// The "new state" being compiled (rw::graphics::State_s011eec00), addressed by dword index where the
// layout is table-like.
struct State_s011eec00 {
    union { u32 flags; u32 softStateDirty; };   // 0x000
    u32 pad04[3];
    u32 f10;                   // 0x010
    const M44* f14;            // 0x014 (matrix pointer or inline value)
    u32 pad18[0x48 / 4];
    u32 shader;                // 0x060
    u32 v64[4];                // 0x064
    u32 v74[3];                // 0x074
    u32 r80[8];                // 0x080
    union { u32 maskA[7]; u32 renderStateDirty[7]; };   // 0x0a0
    u32 pad_bc[(0x434 - 0xbc) / 4];
    union { u32 mask434; u32 rasterDirty; };            // 0x434
    u32 pad438[(0x480 - 0x438) / 4];
    union { u32 f480; u32 paletteDirty; };              // 0x480
    u32 pad484;
    union { u32 f488; u32 palette; };                   // 0x488
    union {
        u32 pad48c[(0xdd8 - 0x48c) / 4];
        struct {
            u32 texStageDirty[17];                      // 0x48c
            u32 pad4d0[(0xdd8 - 0x4d0) / 4];
        };
    };
    union { u32 tabDD8[17]; u32 samplerStateDirty[17]; };   // 0xdd8
    u32 pad_e1c[(0x1218 - 0xe1c) / 4];
    u32 f1218, f121c, f1220;   // 0x1218..0x1220
    u32 f1224[3];              // 0x1224
    u32 padPrim;               // 0x1230 (primitive type)
    VD* block;           // 0x1234
    union { u32 recCount; u32 maxShaderData; };          // 0x1238
    union { StateRec_s011eec00 recs[1]; StateRec_s011eec00 shaderData[1]; }; // 0x123c (20-byte records)

    u32 GetPrimitiveType() const;   // 0x011f9c20 thiscall
    u32 HasBlock() const;           // 0x011f9c40 thiscall
    VD* GetBlock() const;     // 0x011f9c30 thiscall
};

inline u32 dw(const State_s011eec00* s, int i) { return ((const u32*)s)[i]; }

// rw::ResourceDescriptor_s011eec00: a size/alignment pair followed by four sub-resource
// descriptors (each a size/alignment pair).  0x20 bytes total.
struct ResourceDescriptor_s011eec00 {
    u32 size;            // +0x00
    u32 alignment;       // +0x04
    u32 mem[6];          // +0x08 .. +0x1c
};

// ---------------------------------------------------------------------------
// 0x011eec00  rw::graphics::CompiledState::D3D9GetResourceDescriptor
// ---------------------------------------------------------------------------
// @ 0x011eec00
u32* __cdecl CompiledState_D3D9GetResourceDescriptor(void* out, const State_s011eec00* s, const State_s011eec00* base)
{
    ResourceDescriptor_s011eec00* d = (ResourceDescriptor_s011eec00*)out;
    u32 size = 0x20;

    if (s->softStateDirty != 0) {
        if (s->softStateDirty & 1) {
            // A transform replaces the base descriptor size: a pointer when the
            // previous state already carried one, otherwise the full matrix.
            if (s->softStateDirty & 2)
                size = 0x24;
            else
                size = 0x60;
        }
        if (s->HasBlock()) {
            VD* o = s->GetBlock();
            size += (o->count + 2) * 12;
        }
        if (s->softStateDirty & 8) {
            u32 any = 0;
            for (u32 i = 0; i < s->maxShaderData; ++i) {
                const StateRec_s011eec00* r = &s->shaderData[i];
                if (r->id == 0)
                    continue;
                size += 8;
                if (r->behaviour == 3 || r->behaviour == 4) {
                    size += 4;
                } else {
                    u32 alignment = r->align;
                    if (alignment > 4)
                        size = (size + alignment - 1) & ~(alignment - 1);
                    size += r->size;
                }
                any = 1;
            }
            if (any)
                size += 8;
        }
        if (s->softStateDirty & 0x10)
            size += 0x10;
        if (s->softStateDirty & 0x20)
            size += 0xc;
        if (s->softStateDirty & 0x3fc0) {
            for (u32 bit = 6; bit < 14; ++bit)
                if (s->softStateDirty & (1u << bit))
                    size += 4;
        }
        if (s->softStateDirty & 0x8000)
            size += 0x11;
        if (s->softStateDirty & 0xf0000) {
            if (s->softStateDirty & 0x10000)
                size += 4;
            if (s->softStateDirty & 0xe0000) {
                if (s->softStateDirty & 0x20000)
                    size += 0xc;
                if (s->softStateDirty & 0x40000)
                    size += 4;
                if (s->softStateDirty & 0x80000)
                    size += 4;
            }
        }
    }

    // State_s011eec00 that differs from the base state must be re-emitted.
    if (s != base) {
        u32 extra = 0;
        for (u32 i = 0; i < 7; ++i) {
            if (base->renderStateDirty[i] != 0) {
                extra = 0x20000;
                break;
            }
        }
        extra |= base->rasterDirty;
        if (base->paletteDirty != 0)
            extra |= 0x100000;
        for (u32 i = 0; i < 17; ++i) {
            if (i < Device_D3D9GetMaxSamplerStage(0xffff0000) && base->texStageDirty[i] != 0) {
                extra |= 0x40000;
                break;
            }
        }
        for (u32 i = 0; i < 17; ++i) {
            if (base->samplerStateDirty[i] != 0) {
                extra |= 0x80000;
                break;
            }
        }
        if (extra & 0x20000)
            size += 0x1c;
        if (extra & 0x40000)
            size += 0x44;
        if (extra & 0x80000)
            size += 0x44;
    }

    // Render-state bitmasks: one header word per non-empty mask, one word per set bit.
    u32 anyState = 0;
    for (u32 i = 0; i < 7; ++i) {
        u32 v = s->renderStateDirty[i];
        if (v == 0)
            continue;
        anyState = 1;
        size += 4;
        for (; v != 0; v >>= 1)
            if (v & 1)
                size += 8;
        size += 4;
    }
    if (anyState)
        size += 4;
    size += 4;

    // Per-texture-stage state: raster, texture-stage and sampler blocks.
    for (u32 i = 0; i < 17; ++i) {
        if (!(s->rasterDirty & (1u << i)) &&
            !(i < Device_D3D9GetMaxSamplerStage(0xffff0000) && s->texStageDirty[i] != 0) &&
            s->samplerStateDirty[i] == 0)
            continue;
        size += 0xc;
        if (i < Device_D3D9GetMaxSamplerStage(0xffff0000) && s->texStageDirty[i] != 0) {
            for (u32 v = s->texStageDirty[i]; v != 0; v >>= 1)
                if (v & 1)
                    size += 8;
            size += 4;
        }
        u32 sampler = s->samplerStateDirty[i];
        size += 4;
        if (sampler != 0) {
            for (; sampler != 0; sampler >>= 1)
                if (sampler & 1)
                    size += 8;
            size += 4;
        }
    }
    size += 4;

    d->size = 0;
    d->mem[0] = 0;
    d->alignment = 1;
    d->mem[1] = 1;
    d->mem[2] = 0;
    d->mem[3] = 1;
    d->mem[4] = 0;
    d->mem[5] = 1;
    d->size = size;
    d->alignment = 0x10;
    return (u32*)d;
}

// ---------------------------------------------------------------------------
// 0x011eef30  rw::graphics::CompiledState::D3D9Initialize
// ---------------------------------------------------------------------------
// @ 0x011eef30
rw::graphics::CompiledState* __cdecl CompiledState_D3D9Initialize(rw::graphics::CompiledState** pcs, const State_s011eec00* s, const State_s011eec00* base)
{
    rw::graphics::GlobalState::D3D9InitializeBitShiftTable();
    rw::graphics::CompiledState* cs = *pcs;
    union { V4 t; struct { u32* cur; u32 z[3]; } loc; u32 w[8]; } tmp;   // 32-byte descriptor scratch (written by GetResourceDescriptor)
    cs->m_instancedSize = *CompiledState_D3D9GetResourceDescriptor(&tmp, s, base);
    cs->m_primitiveType = (rw::graphics::PrimitiveType)s->GetPrimitiveType();
    cs->m_softStateDirty = s->flags;
    cs->m_softStateDelta = base->flags & 0xffffd;
    cs->m_hardStateDirty = 0;
    cs->m_hardStateDelta = 0;
    u32 sh = s->shader;
    cs->m_shader = (rw::graphics::Shader*)sh;
    if (sh == 0)
        cs->m_shader = (rw::graphics::Shader*)base->shader;

    u32* p = (u32*)(((u32)cs + 0x2b) & 0xfffffff0);

    if (s->flags != 0) {
        if (s->flags & 1) {
            u32 sd = cs->m_softStateDirty;
            cs->m_softStateDirty = sd | (s->f10 << 0x1c);
            if ((~(s->flags >> 1) & 1) == 0) {
                *p++ = (u32)s->f14;
            } else {
                M44* dst = (M44*)p;
                const M44* src = s->f14;
                dst->r[0] = src->r[0];
                dst->r[1] = src->r[1];
                dst->r[2] = src->r[2];
                dst->r[3] = src->r[3];
                tmp.t.v = dst->r[0]; tmp.t.w = 0.0f; dst->r[0] = tmp.t.v;
                tmp.t.v = dst->r[1]; tmp.t.w = 0.0f; dst->r[1] = tmp.t.v;
                tmp.t.v = dst->r[2]; tmp.t.w = 0.0f; dst->r[2] = tmp.t.v;
                tmp.t.v = dst->r[3]; tmp.t.w = 1.0f; dst->r[3] = tmp.t.v;
                p += 16;
            }
        }
        if (s->HasBlock()) {
            VD* o = s->GetBlock();
            tmp.loc.z[0] = 0; tmp.loc.z[1] = 0; tmp.loc.z[2] = 0;
            tmp.loc.cur = p;
            void* h = FUN_011f34a0(&tmp.loc, o->count, 0);
            o->Release(h);
            p += (o->count + 2) * 3;
        }
        if (s->flags & 8) {
            u32 n = s->recCount;
            u32 any = 0;
            if (n != 0) {
                const StateRec_s011eec00* r = s->recs;
                do {
                    if (r->id != 0) {
                        u16* hdr = (u16*)p;
                        hdr[0] = (u16)r->id;
                        p += 2;
                        if (r->type == 3 || r->type == 4) {
                            hdr[1] = 0;
                            hdr[2] = 0;
                            *p++ = (u32)r->data;
                        } else {
                            u32 al = r->align;
                            unsigned char* dst = (unsigned char*)(((u32)p + al - 1) & ~(al - 1));
                            hdr[1] = (u16)(unsigned char)((unsigned char)(u32)dst - (unsigned char)(u32)p);
                            hdr[2] = r->size;
                            u32 sz = r->size;
#if _MSC_VER >= 1400
                            __movsd((unsigned long*)dst, (const unsigned long*)r->data, sz >> 2);
                            __movsb(dst + (sz & ~3u), (const unsigned char*)r->data + (sz & ~3u), sz & 3);
#else   // cl 13.10 has no __movsd/__movsb; keeps the file buildable with /vc71
                            for (u32 n = 0; n < sz; ++n)
                                dst[n] = ((const unsigned char*)r->data)[n];
#endif
                            dst += sz;
                            p = (u32*)(dst);
                        }
                        any = 1;
                    }
                    r++;
                } while (--n != 0);
            }
            if (any != 0) {
                u16* e = (u16*)p;
                e[0] = 0; e[1] = 0; e[2] = 0; e[3] = 0;
                p += 2;
            } else {
                cs->m_softStateDirty &= 0xfffffff7;
                if (s == base)
                    cs->m_softStateDelta &= 0xfffffff7;
            }
        }
        if (s->flags & 0x10) {
            *(U4*)p = *(const U4*)s->v64;
            p += 4;
        }
        if (s->flags & 0x20) {
            *(U3*)p = *(const U3*)s->v74;
            p += 3;
        }
        u32 m = s->flags & 0x3fc0;
        if (m != 0) {
            const u32* q = s->r80;
            int i = 6;
            u32 k;
            do {
                u32 b = 1u << i;
                if (b > m) break;
                if (s->flags & b)
                    *p++ = *q;
                q++;
                k = i - 5;
                i++;
            } while (k < 8);
        }
        if ((char)(s->flags >> 8) < 0) {
            u32 i = 0;
            do {
                ((unsigned char*)p)[i] = ((const unsigned char*)s)[i + 0x420];
                i++;
            } while (i < 0x11);
            p = (u32*)((unsigned char*)p + 0x11);
        }
        if (s->flags & 0xf0000) {
            if (s->flags & 0x10000)
                *p++ = dw(s, 0x486);
            if (s->flags & 0xe0000) {
                if (s->flags & 0x20000) {
                    *(U3*)p = *(const U3*)s->f1224;
                    p += 3;
                }
                if (s->flags & 0x40000)
                    *p++ = dw(s, 0x487);
                if (s->flags & 0x80000)
                    *p++ = dw(s, 0x488);
            }
        }
    }

    if (s != base) {
        u32 i = 0;
        const u32* q = &base->maskA[0];
        do {
            if (*q != 0) { cs->m_hardStateDelta |= 0x20000; break; }
            i++; q++;
        } while (i < 7);
        u32 a = dw(base, 0x10d);
        u32 d = cs->m_hardStateDelta;
        cs->m_hardStateDelta = d | a;
        if (dw(base, 0x120) != 0)
            cs->m_hardStateDelta = d | a | 0x100000;
        q = (const u32*)base + 0x123;
        u32 j = 0;
        do {
            u32 mx = Device_D3D9GetMaxSamplerStage(0xffff0000);
            if (j < mx && *q != 0) { cs->m_hardStateDelta |= 0x40000; break; }
            j++; q++;
        } while (j < 0x11);
        i = 0;
        q = (const u32*)base + 0x376;
        do {
            if (*q != 0) { cs->m_hardStateDelta |= 0x80000; break; }
            i++; q++;
        } while (i < 0x11);
    }

    if (cs->m_hardStateDelta & 0xe0000) {
        if (cs->m_hardStateDelta & 0x20000) {
            p[0] = dw(base, 0x28); p[1] = dw(base, 0x29); p[2] = dw(base, 0x2a); p[3] = dw(base, 0x2b);
            p[4] = dw(base, 0x2c); p[5] = dw(base, 0x2d); p[6] = dw(base, 0x2e);
            p += 7;
        }
        if (cs->m_hardStateDelta & 0x40000) {
            u32 i = 0;
            const u32* q = (const u32*)base + 0x123;
            do {
                u32 v;
                if (i < Device_D3D9GetMaxSamplerStage(0xffff0000)) v = *q; else v = 0;
                *p++ = v;
                i++; q++;
            } while (i < 0x11);
        }
        if (cs->m_hardStateDelta & 0x80000) {
            const u32* q = (const u32*)base + 0x376;
            int c = 0x11;
            do { *p++ = *q++; c--; } while (c != 0);
        }
    }

    {
        const u32* q = &s->maskA[0];
        u32 idx = 0;
        u32 bitBase = 7;
        do {
            u32 mk = *q;
            if (mk != 0) {
                cs->m_hardStateDirty |= 0x20000;
                *p++ = idx;
                u32 bit = bitBase;
                do {
                    while (!(mk & 1)) {
                        u32 tz = rwgD3D9BitShiftTable[mk & 0xff];
                        mk >>= tz;
                        bit += tz;
                    }
                    *p++ = bit;
                    *p++ = dw(s, bit + 0x36);
                    mk >>= 1;
                    bit++;
                } while (mk != 0);
                *p++ = 0xffffffff;
            }
            idx++; q++; bitBase += 0x20;
        } while (bitBase < 0xe7);
    }
    if (cs->m_hardStateDirty & 0x20000)
        *p++ = 0xffffffff;
    if (s->f480 != 0) {
        cs->m_hardStateDirty |= 0x100000;
        *p = s->f488;
    } else {
        *p = 0xffffffff;
    }
    p++;

    {
        const u32* q = &s->tabDD8[0];
        u32 i = 0;
        u32 offB = 0x398;
        u32 offA = 0x145;
        do {
            u32 v1;
            if (i < Device_D3D9GetMaxSamplerStage(0xffff0000)) v1 = q[-0x253]; else v1 = 0;
            u32 v2 = *q;
            u32 bit = 1u << i;
            if ((s->mask434 & bit) || v1 != 0 || v2 != 0) {
                *p = i;
                if (!(bit & s->mask434)) {
                    p[1] = 0xffffffff;
                } else {
                    cs->m_hardStateDirty |= bit;
                    p[1] = q[-0x267];
                }
                p[2] = v1;
                p += 3;
                if (v1 != 0) {
                    ((unsigned char*)&cs->m_hardStateDirty)[2] |= 4;
                    u32 b2 = 1;
                    do {
                        while (!(v1 & 1)) {
                            u32 tz = rwgD3D9BitShiftTable[v1 & 0xff];
                            v1 >>= tz;
                            b2 += tz;
                        }
                        *p = b2;
                        p[1] = dw(s, offA + b2);
                        v1 >>= 1;
                        b2++;
                        p += 2;
                    } while (v1 != 0);
                    *p++ = 0xffffffff;
                }
                *p++ = v2;
                if (v2 != 0) {
                    cs->m_hardStateDirty |= 0x80000;
                    u32 b3 = 1;
                    do {
                        while (!(v2 & 1)) {
                            u32 tz = rwgD3D9BitShiftTable[v2 & 0xff];
                            v2 >>= tz;
                            b3 += tz;
                        }
                        *p = b3;
                        p[1] = dw(s, offB + b3);
                        v2 >>= 1;
                        b3++;
                        p += 2;
                    } while (v2 != 0);
                    *p++ = 0xffffffff;
                }
            }
            i++; q++;
            offA += 0x21;
            offB += 0xe;
        } while (offA < 0x376);
    }
    *p = 0xffffffff;
    return cs;
}

// 0x011ef6f0  CompiledState::D3D9Initialize pair adapter
// @ 0x011ef6f0
void CompiledState_D3D9InitializePair(void* pcs, void* state)
{
    CompiledState_D3D9Initialize((rw::graphics::CompiledState**)pcs, (const State_s011eec00*)state, (const State_s011eec00*)state);
}

// Globals this file owns
extern "C" u8 g_textureCaps = 0;   // 0x016fa3bd
extern "C" unsigned char rwgD3D9BitShiftTable[256] = {0};   // 0x016fa3c0
