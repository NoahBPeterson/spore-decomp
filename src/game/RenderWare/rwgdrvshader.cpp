// src/game/RenderWare/rwgdrvshader.cpp -- rw::graphics shader management (RenderWare 4 D3D9 driver, cl 13.10),
// moved from match/slices/s011f3f20. Each function keeps its '// @ 0xVA' marker.
#include "game/types.h"
#include <intrin.h>
struct Shader_s011f9b10;
void InsertShader(unsigned int, Shader_s011f9b10 *);
void RemoveShader(unsigned int);

typedef uint8_t  u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef int32_t  i32;

// rw::graphics::Shader (dev PDB, size 0x44); a stand-in with the layout this file's functions use.
struct Shader_s011f3f20;

extern "C" void __cdecl FUN_011fd4d0();
extern "C" void __cdecl FUN_011fd500();
void __cdecl FUN_011f7850();
void __cdecl FUN_011f6920();
void __cdecl FUN_011f7870();
u32  __cdecl FUN_011f78b0();
void __cdecl FUN_011f7c70();
void __cdecl FUN_011f6940();
u32  __cdecl FUN_011f6980();
void __cdecl FUN_011f6e80();
void __cdecl FUN_011fcee0(unsigned char *buf, unsigned int flags);
void __cdecl FUN_011fcde0(void* buf, u32 flags);
struct Obj2270_s011f3f20 { int Method(int h); };           // 0x11e2270 (__thiscall)

// ---------------------------------------------------------------- rw::graphics::Shader (PDB, size 0x44)
struct Shader_s011f3f20 {
    i32        m_geomType;            // +0x00
    u32        m_flags;               // +0x04
    u32        m_elementTypes;        // +0x08
    u16        m_minVSVersionSupported; // +0x0c
    u16        m_maxVSVersionSupported; // +0x0e
    u16        m_minPSVersionSupported; // +0x10
    u16        m_maxPSVersionSupported; // +0x12
    void*      m_dispatchCB;          // +0x14
    u32        m_numDataTypes;        // +0x18
    u16*       m_dataTypeList;        // +0x1c
    u32        m_vertexShaderUpdateFlags; // +0x20
    u32        m_numVertexShaderBuilders; // +0x24
    void*      m_vertexShaderBuilders;    // +0x28
    u32        m_pixelShaderUpdateFlags;  // +0x2c
    u32        m_numPixelShaderBuilders;  // +0x30
    void*      m_pixelShaderBuilders;     // +0x34
    u32        m_id;                  // +0x38
    i32        m_refCount;            // +0x3c
    Shader_s011f3f20*    m_next;                // +0x40

    void Release();
    int  CheckShaderVersionSupport();
};

// ---------------------------------------------------------------- D3DCAPS9 subset
struct D3DCAPS9_s011f3f20 {
    u8  pad0[0xc4];
    u32 VertexShaderVersion;  // +0xc4
    u8  pad1[4];
    u32 PixelShaderVersion;   // +0xcc
};
D3DCAPS9_s011f3f20* __cdecl DevCapsManager_GetD3DCAPS9();  // 0x11f8af0

// ---------------------------------------------------------------- globals
extern Shader_s011f3f20 g_defaultShader;             // 0x170a5f0
extern "C" void* g_16f6568;                          // 0x16f6568 the shader in use
#define g_activeShader ((Shader_s011f3f20*&)g_16f6568)
extern unsigned int   g_softStateUpdated;                  // 0x16f9110
extern u8    g_vsTokenBuf[];               // 0x170ee48
extern i32   g_vsTokenIdx;                 // 0x1711efc
extern u32   g_vsStateMask;                // 0x170eee8
extern u8    g_psTokenBuf[];               // 0x170ec98
extern i32   g_psTokenIdx;                 // 0x170ed5c
extern u32   g_psStateMask;                // 0x170ed4c

// default shader ctor
Shader_s011f3f20* __cdecl ShaderConstruct(Shader_s011f3f20* s, u32 id, u32 geomType, u32 flags, u32 elementTypes,
                                u32 vsMin, u32 vsMax, u32 psMin, u32 psMax); // 0x11f4440
int  __cdecl ShaderDispatch();             // 0x11f42f0
int  __cdecl ShaderCleanup();              // 0x11f4420
__declspec(noinline) Shader_s011f3f20* __cdecl GetDefaultShader();        // 0x11f45d0

// Table of shader definitions at 0x16fa5e8 (2048 entries of 0x20 bytes).
struct ShaderDef_s011f3f20 {
    u16  m_id;        // +0x00
    u16  pad02;
    u32  f04;         // +0x04
    u8   f08;         // +0x08
    u8   f09;         // +0x09
    u8   pad0a[6];
    u32  p10;         // +0x10
    u32  p14;         // +0x14
    u32  p18;         // +0x18
    u32  p1c;         // +0x1c
};
extern ShaderDef_s011f3f20 g_shaderDefs[];   // 0x16fa5e8

// @ 0x011f4270
void __cdecl SetShaderDef(u16 id, u32 a, u32 b, u32 c, u32 d)
{
    g_shaderDefs[id].p10 = a;
    g_shaderDefs[id].p14 = b;
    g_shaderDefs[id].p18 = c;
    g_shaderDefs[id].m_id = id;
    g_shaderDefs[id].f04 = 0;
    g_shaderDefs[id].f08 = 0;
    g_shaderDefs[id].f09 = 0;
    g_shaderDefs[id].p1c = d;
}

// @ 0x011f42c0
int __cdecl MapShaderHandle(int h, void* self)
{
    u16 index = (u16)h;
    if (index >= 0x400 && index < 0x800) {
        return ((Obj2270_s011f3f20*)self)->Method(h - 0x400) + 0x400;
    }
    return h;
}

// @ 0x011f42f0
int __cdecl ShaderDispatch()
{
    if ((g_activeShader->m_vertexShaderUpdateFlags & g_softStateUpdated) != 0) {
        FUN_011f7870();
        i32 n = g_activeShader->m_numVertexShaderBuilders;
        u32* p = (u32*)g_activeShader->m_vertexShaderBuilders;
        do {
            u32 v = *p++;
            if (v < 0x100) {
                g_vsTokenBuf[g_vsTokenIdx++] = (u8)v;
            } else {
                ((void(__cdecl*)(void*))v)(g_vsTokenBuf);
            }
        } while (--n);
        g_vsTokenBuf[g_vsTokenIdx++] = 0;
        g_softStateUpdated |= FUN_011f78b0();
        FUN_011f7c70();
    }
    if ((g_vsStateMask & g_softStateUpdated) != 0) {
        FUN_011fcee0(g_vsTokenBuf, g_softStateUpdated);
    }
    if ((g_activeShader->m_pixelShaderUpdateFlags & g_softStateUpdated) != 0) {
        FUN_011f6940();
        i32 n = g_activeShader->m_numPixelShaderBuilders;
        u32* p = (u32*)g_activeShader->m_pixelShaderBuilders;
        do {
            u32 v = *p++;
            if (v < 0x100) {
                g_psTokenBuf[g_psTokenIdx++] = (u8)v;
            } else {
                ((void(__cdecl*)(void*))v)(g_psTokenBuf);
            }
        } while (--n);
        g_psTokenBuf[g_psTokenIdx++] = 0;
        g_softStateUpdated |= FUN_011f6980();
        FUN_011f6e80();
    }
    if ((g_psStateMask & g_softStateUpdated) != 0) {
        FUN_011fcde0(g_psTokenBuf, g_softStateUpdated);
    }
    return 1;
}

// @ 0x011f4420
int __cdecl ShaderCleanup()
{
    FUN_011fd4d0();
    FUN_011fd500();
    FUN_011f7850();
    FUN_011f6920();
    return 1;
}

static inline u16 ShaderVersion(u32 v)
{
    const u8 major = (u8)(v >> 8);
    const u8 minor = (u8)v;
    return (u16)((major << 8) | minor);
}
// @ 0x011f4440
Shader_s011f3f20* __cdecl ShaderConstruct(Shader_s011f3f20* s, u32 id, u32 geomType, u32 flags, u32 elementTypes,
                                u32 vsMin, u32 vsMax, u32 psMin, u32 psMax)
{
    s->m_geomType = geomType;
    s->m_flags = flags;
    s->m_elementTypes = elementTypes;
    s->m_dispatchCB = (void*)&ShaderDispatch;
    s->m_refCount = 1;
    s->m_minVSVersionSupported = ShaderVersion(vsMin);
    s->m_maxVSVersionSupported = ShaderVersion(vsMax);
    s->m_minPSVersionSupported = ShaderVersion(psMin);
    s->m_maxPSVersionSupported = ShaderVersion(psMax);
    s->m_id = id;
    s->m_numDataTypes = 0;
    s->m_dataTypeList = 0;
    s->m_vertexShaderUpdateFlags = 0;
    s->m_numVertexShaderBuilders = 0;
    s->m_vertexShaderBuilders = 0;
    s->m_pixelShaderUpdateFlags = 0;
    s->m_numPixelShaderBuilders = 0;
    s->m_pixelShaderBuilders = 0;
    s->m_next = 0;
    InsertShader(id, (Shader_s011f9b10 *)s);
    return s;
}

static inline u16 MakeVer(u8 major, u8 minor) { return (u16)((major << 8) | minor); }
static inline u32 VSVer(u16 v) { return v > 0 ? 0xfffe0000u | (((v >> 8) & 0xff) << 8) | (v & 0xff) : 0; }
static inline u32 PSVer(u16 v) { return v > 0 ? 0xffff0000u | (((v >> 8) & 0xff) << 8) | (v & 0xff) : 0; }
// @ 0x011f44f0
int Shader_s011f3f20::CheckShaderVersionSupport()
{
    u32 vsMin = VSVer(m_minVSVersionSupported);
    D3DCAPS9_s011f3f20* caps = DevCapsManager_GetD3DCAPS9();
    if (vsMin > caps->VertexShaderVersion)
        return 0;
    u32 vsMax = VSVer(m_maxVSVersionSupported);
    u32 vsCaps = caps->VertexShaderVersion;
    if (vsMax > vsCaps)
        m_maxVSVersionSupported = MakeVer((u8)(vsCaps >> 8), (u8)vsCaps);
    u32 psMin = PSVer(m_minPSVersionSupported);
    if (psMin > caps->PixelShaderVersion)
        return 0;
    u32 psMax = PSVer(m_maxPSVersionSupported);
    u32 psCaps = caps->PixelShaderVersion;
    if (psMax > psCaps)
        m_maxPSVersionSupported = MakeVer((u8)(psCaps >> 8), (u8)psCaps);
    return 1;
}

// @ 0x011f45a0
void __cdecl ReleaseDefaultShader()
{
    if (--g_defaultShader.m_refCount == 0) {
        RemoveShader(g_defaultShader.m_id);
        g_defaultShader.m_id = 0;
        g_defaultShader.m_next = 0;
    }
}

// @ 0x011f45d0
__declspec(noinline) Shader_s011f3f20* __cdecl GetDefaultShader()
{
    u32 id = g_defaultShader.m_id;
    if (id == 0) {
        ShaderConstruct(&g_defaultShader, 0x80000000u, 0xffffffffu, 0, 0xffffff,
                        0xfffe0101, 0xfffe0300, 0xffff0000, 0xffff0300);
        g_defaultShader.m_dispatchCB = (void*)&ShaderCleanup;
        return &g_defaultShader;
    }
    g_defaultShader.m_refCount++;
    return &g_defaultShader;
}

// Globals this file owns
u8 g_psTokenBuf[0x34];   // 0x0170ec98 pixel-shader key being built
u8 g_vsTokenBuf[0x20];   // 0x0170ee48
ShaderDef_s011f3f20 g_shaderDefs[2048];   // 0x016fa5e8
Shader_s011f3f20 g_defaultShader;   // 0x0170a5f0
u32 g_psStateMask;   // 0x0170ed4c
i32 g_psTokenIdx;   // 0x0170ed5c
u32 g_vsStateMask;   // 0x0170eee8
i32 g_vsTokenIdx;   // 0x01711efc
