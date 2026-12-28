// RenderWare 4 D3D9 graphics (rwgvertexshader): the rwg_D3D9 HLSL vertex-shader source generators, the vertex-shader
// cache (GetGeneratedVertexShader / BinaryFindVertexShader), vertex-shader state save/restore, and the default
// vertex-shader load-and-select. Rows in rwgvertexshader/manifest.txt carry their own compiler flags (/vc71).
#include "types.h"
#include <stdio.h>
#include <string.h>
struct IDirect3DDevice9; extern IDirect3DDevice9* g_d3dDevice;
extern unsigned int g_softStateUpdated;
extern "C" void* g_16f6568;
char * rw__graphics__D3D9TextCopy(char *, char const *);

typedef unsigned char  byte;
typedef unsigned short u16;

static __forceinline int StrCmp(const byte* a, const byte* b) {
    while (*a != 0 && *a == *b) { ++a; ++b; }
    return (int)*a - (int)*b;
}

// ---------------------------------------------------------------------------
// D3D9 COM device access (calls go through the active device's vtable)
// ---------------------------------------------------------------------------
static inline void* VSlot(void* obj, int byteOff) {
    return ((void**)(*(void***)obj))[byteOff / 4];
}
typedef void  (__stdcall* PFN_Release)(void*);
typedef long  (__stdcall* PFN_SetVertexShader)(void*, const void*);
typedef long  (__stdcall* PFN_CreateVertexShader)(void*, const void*, void**);
typedef void* (__stdcall* PFN_GetBufferPointer)(void*);

extern unsigned g_16f8cf8;        // 0x016f8cf8 timestamp/counter

// ---------------------------------------------------------------------------
// Vertex-shader cache + active state
// ---------------------------------------------------------------------------
extern byte     g_vsTable[];      // 0x0170eef0 D3D9VertexShaderDefs (stride 0x30)
extern unsigned g_1711ef4;        // 0x01711ef4 vertex-shader count
extern byte*    g_1711ef8;        // 0x01711ef8 current vertex-shader descriptor
extern void*    g_1711ef0;        // 0x01711ef0 saved vertex shader
extern void*    g_vertexShader;   // 0x016f6564 m_vertexShader (active)
extern unsigned g_16f8cfc;        // 0x016f8cfc m_shaderFlags

// vertex attribute tables (save/restore helpers FUN_011f7850/7870/78b0)
extern byte     g_170ee48[];      // 0x0170ee48 active attribute names
extern unsigned g_170ee68[];      // 0x0170ee68 active attribute values
extern unsigned g_170eee8;        // 0x0170eee8 active attribute count
extern byte     g_1711f00[];      // 0x01711f00 saved attribute names
extern unsigned g_1711f20[];      // 0x01711f20 saved attribute values
extern unsigned g_1711fa0;        // 0x01711fa0 saved attribute count
extern unsigned g_1711efc;        // 0x01711efc
extern byte     g_171be38[];      // 0x0171be38 attribute -> register offset table

// vertex-shader effect definitions + texcoord info

extern byte     g_vsEffectTexCoords[];    // 0x0171bd38 D3D9VertexShaderEffectTexCoords
extern byte     g_vsEffectTexCoordDims[]; // 0x0171bf38 ...TexCoordsDimensions
extern char     g_vsHlslBuffer[];         // 0x0171c0c0 D3D9HLSLTextBuffer
extern const char* g_vsMainFmt;           // 0x015d07dc -> "VS_OUT main( VS_IN In )\n{\n..."
extern const char* g_vsRetFmt;            // 0x015d07d8 -> "\nreturn Out;\n}\n"

// effect callbacks
typedef char* (__cdecl* VSFnGen)(char* dest, int effect, int ctx);
typedef char* (__cdecl* VSFnDump)(char* dest, int effect, int texCount);

// One D3D9VertexShaderEffectDefs entry (stride 0x10).
struct VsEffectDef
{
    unsigned inputMask;    // +0x00
    unsigned outputMask;   // +0x04
    VSFnGen  generate;     // +0x08 writes the effect's HLSL
    VSFnDump dump;         // +0x0c writes the effect's use in main
};
extern VsEffectDef g_vsEffectDefs[];   // 0x0171a538 D3D9VertexShaderEffectDefs

// ---- callees -----------------------------------------------------------------
unsigned int __cdecl FUN_011fce20(unsigned char *a, unsigned char *b);                                            // 0x011fce20
int*  __cdecl FUN_011f8af0(void);                                                        // 0x011f8af0 DevCapsManager::GetD3DCAPS9
struct ID3DXBuffer {
    virtual long __stdcall QueryInterface(const void* iid, void** object) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;       // +0x08
    virtual void* __stdcall GetBufferPointer() = 0;      // +0x0c
};
int __stdcall D3DXCompileShader(const char* src, unsigned int len, const void* defines, const void* include, const char* fn,
                                const char* profile, unsigned int flags, ID3DXBuffer** shader, ID3DXBuffer** errors,
                                void** constants);       // 0x011e1fd4


// ===========================================================================
// @ 0x011f6f20  (TU-local static: custom register convention, table arrives in
// edx); fills p+0x20 with register offsets. Declaring q before out puts the
// parameter in edx at entry (cl 13.10 static convention, codegen 6.3).
// ===========================================================================
static void FUN_011f6f20(byte* p)
{    byte b = *p;
    int prev = 4;
    int* out = (int*)(p + 0x20);
    const byte* q = p + 1;
    do {
        byte t = g_171be38[b];
        int val;
        if (t == 0) {
            val = 0;
        } else {
            val = prev;
            prev += t;
        }
        *out = val;
        b = *q;
        ++out;
        ++q;
    } while (b > 0);
}

// ===========================================================================
// @ 0x011f6f60  rw::graphics::(anonymous)::rwg_D3D9GenerateInputStruct
// ===========================================================================
char* FUN_011f6f60(char* dst, unsigned mask)
{
    char* p = rw__graphics__D3D9TextCopy(dst, "\nstruct VS_IN\n{\n");
    if ((mask & 3) != 0)
        p = rw__graphics__D3D9TextCopy(p, "float4 position :POSITION0;\n");
    if ((mask & 4) != 0)
        p = rw__graphics__D3D9TextCopy(p, "float4 normal :NORMAL0;\n");
    if ((mask & 0x18) != 0)
        p = rw__graphics__D3D9TextCopy(p, "float4 color :COLOR0;\n");
    unsigned i = 0;
    do {
        if ((mask & (1u << (i + 6))) == 0)
            break;
        p += sprintf(p, "float4 texcoord%d :TEXCOORD%d;\n", i, i);
        ++i;
    } while (i < 8);
    if ((mask & 0x4000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "int4 indices :BLENDINDICES0;\n");
    if ((mask & 0x8000u) != 0)
        p = rw__graphics__D3D9TextCopy(p, "float4 weights :BLENDWEIGHT0;\n");
    if ((mask & 0x20000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "float4 position2 :POSITION1;\n");
    if ((mask & 0x40000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "float4 normal2 :NORMAL1;\n");
    if ((mask & 0x400000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "int4 indices2 :BLENDINDICES1;\n");
    if ((mask & 0x800000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "float4 weights2 :BLENDWEIGHT1;\n");
    if ((mask & 0x80000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "float4 tangent :TANGENT0;\n");
    if ((mask & 0x100000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "float4 binormal :BINORMAL0;\n");
    if ((mask & 0x20) != 0)
        p = rw__graphics__D3D9TextCopy(p, "float3 specular :COLOR1;\n");
    if ((mask & 0x200000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "float fog :COLOR1;\n");
    if ((mask & 0x10000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "float pointSize :PSIZE;\n");
    return rw__graphics__D3D9TextCopy(p, "};\n\n");
}

// ===========================================================================
// @ 0x011f7100  rw::graphics::(anonymous)::rwg_D3D9GenerateCurrentStruct
// ===========================================================================
char* FUN_011f7100(char* dst, unsigned mask, unsigned texCount, const byte* texDims)
{
    char* p = rw__graphics__D3D9TextCopy(dst, "struct VS_CURRENT\n{\n");
    p = rw__graphics__D3D9TextCopy(p, "float4 position;\n");
    if ((mask & 4) != 0)
        p = rw__graphics__D3D9TextCopy(p, "float4 normal;\n");
    if ((mask & 0x18) != 0)
        p = rw__graphics__D3D9TextCopy(p, "float4 color;\n");
    for (unsigned i = 0; i < texCount; ++i)
        p += sprintf(p, "float%d texcoord%d;\n", (unsigned)texDims[i], i);
    if ((mask & 0x4000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "int4 indices;\n");
    if ((mask & 0x8000u) != 0)
        p = rw__graphics__D3D9TextCopy(p, "float4 weights;\n");
    if ((mask & 0x20000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "float4 position2;\n");
    if ((mask & 0x40000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "float4 normal2;\n");
    if ((mask & 0x400000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "int4 indices2;\n");
    if ((mask & 0x800000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "float4 weights2;\n");
    if ((mask & 0x80000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "float4 tangent;\n");
    if ((mask & 0x100000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "float4 binormal;\n");
    if ((mask & 0x20) != 0)
        p = rw__graphics__D3D9TextCopy(p, "float3 specular;\n");
    if ((mask & 0x200000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "float fog;\n");
    if ((mask & 0x10000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "float pointSize;\n");
    return rw__graphics__D3D9TextCopy(p, "};\n\n");
}

// ===========================================================================
// @ 0x011f72a0  rw::graphics::(anonymous)::rwg_D3D9GenerateOutputStruct
// ===========================================================================
char* FUN_011f72a0(char* dst, unsigned mask, unsigned texCount, const byte* texDims)
{
    char* p = rw__graphics__D3D9TextCopy(dst, "struct VS_OUT\n{\n");
    p = rw__graphics__D3D9TextCopy(p, "float4 position :POSITION;\n");
    if ((mask & 0x18) != 0)
        p = rw__graphics__D3D9TextCopy(p, "float4 diffuse :COLOR0;\n");
    for (unsigned i = 0; i < texCount; ++i)
        p += sprintf(p, "float%d texcoord%d :TEXCOORD%d;\n", (unsigned)texDims[i], i, i);
    if ((mask & 0x20) != 0) {
        if ((mask & 0x200000) != 0) {
            if ((*(unsigned*)((byte*)FUN_011f8af0() + 0xcc)) <= 0xffff0000u) {
                p = rw__graphics__D3D9TextCopy(p, "float3 specular :COLOR1;\n");
                p = rw__graphics__D3D9TextCopy(p, "float fog :FOG;\n");
            } else {
                p = rw__graphics__D3D9TextCopy(p, "float4 specularAndFog :COLOR1;\n");
            }
        } else {
            p = rw__graphics__D3D9TextCopy(p, "float3 specular :COLOR1;\n");
        }
    } else if ((mask & 0x200000) != 0) {
        if ((*(unsigned*)((byte*)FUN_011f8af0() + 0xcc)) <= 0xffff0000u)
            p = rw__graphics__D3D9TextCopy(p, "float fog :FOG;\n");
        else
            p = rw__graphics__D3D9TextCopy(p, "float4 fog :COLOR1;\n");
    }
    if ((mask & 0x10000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "float pointSize :PSIZE;\n");
    return rw__graphics__D3D9TextCopy(p, "};\n\n");
}

// ===========================================================================
// @ 0x011f73c0  rw::graphics::(anonymous)::rwg_D3D9GenerateDumpCurrent
// ===========================================================================
char* FUN_011f73c0(char* dst, unsigned mask)
{
    char* p;
    if ((mask & 3) != 0)
        p = rw__graphics__D3D9TextCopy(dst, "Current.position = In.position;\n");
    else
        p = dst;
    if ((mask & 4) != 0)
        p = rw__graphics__D3D9TextCopy(p, "Current.normal = In.normal;\n");
    if ((mask & 0x18) != 0)
        p = rw__graphics__D3D9TextCopy(p, "Current.color = In.color;\n");
    unsigned i = 0;
    do {
        if ((mask & (1u << (i + 6))) == 0)
            break;
        p += sprintf(p, "Current.texcoord%d = In.texcoord%d;\n", i, i);
        ++i;
    } while (i < 8);
    if ((mask & 0x4000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "Current.indices = In.indices;\n");
    if ((mask & 0x8000u) != 0)
        p = rw__graphics__D3D9TextCopy(p, "Current.weights = In.weights;\n");
    if ((mask & 0x20000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "Current.position2 = In.position2;\n");
    if ((mask & 0x40000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "Current.normal2 = In.normal2;\n");
    if ((mask & 0x400000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "Current.indices2 = In.indices2;\n");
    if ((mask & 0x800000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "Current.weights2 = In.weights2;\n");
    if ((mask & 0x80000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "Current.tangent = In.tangent;\n");
    if ((mask & 0x100000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "Current.binormal = In.binormal;\n");
    if ((mask & 0x20) != 0)
        p = rw__graphics__D3D9TextCopy(p, "Current.specular = In.specular;\n");
    if ((mask & 0x200000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "Current.fog = In.fog;\n");
    if ((mask & 0x10000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "Current.pointSize = In.pointSize;\n");
    return p;
}

// ===========================================================================
// @ 0x011f7550  rw::graphics::(anonymous)::rwg_D3D9GenerateDumpOutput
// ===========================================================================
char* FUN_011f7550(char* dst, unsigned mask, unsigned texCount)
{
    char* p = rw__graphics__D3D9TextCopy(dst, "\n");
    p = rw__graphics__D3D9TextCopy(p, "Out.position = Current.position;\n");
    if ((mask & 0x18) != 0)
        p = rw__graphics__D3D9TextCopy(p, "Out.diffuse = Current.color;\n");
    for (unsigned i = 0; i < texCount; ++i)
        p += sprintf(p, "Out.texcoord%d = Current.texcoord%d;\n", i, i);
    if ((mask & 0x20) != 0) {
        if ((mask & 0x200000) != 0) {
            if ((*(unsigned*)((byte*)FUN_011f8af0() + 0xcc)) <= 0xffff0000u) {
                p = rw__graphics__D3D9TextCopy(p, "Out.specular = Current.specular;\n");
                p = rw__graphics__D3D9TextCopy(p, "Out.fog = Current.fog;\n");
            } else {
                p = rw__graphics__D3D9TextCopy(p, "Out.specularAndFog.xyz = Current.specular;\n");
                p = rw__graphics__D3D9TextCopy(p, "Out.specularAndFog.w = Current.fog;\n");
            }
        } else {
            p = rw__graphics__D3D9TextCopy(p, "Out.specular = Current.specular;\n");
        }
    } else if ((mask & 0x200000) != 0) {
        p = rw__graphics__D3D9TextCopy(p, "Out.fog = Current.fog;\n");
    }
    if ((mask & 0x10000) != 0)
        p = rw__graphics__D3D9TextCopy(p, "Out.pointSize = Current.pointSize;\n");
    return p;
}

// A generated vertex shader and the attribute list it was made from.
struct VertexShaderEntry
{
    byte     mAttributes[0x20];  // +0x00
    int      mShader;            // +0x20
    unsigned mLastUsed;          // +0x24
    int      mInUse;             // +0x28
    unsigned mField2c;           // +0x2c
};
#define g_vsEntries ((VertexShaderEntry*)g_vsTable)
#define g_vsEntry (*(VertexShaderEntry**)&g_1711ef8)

// ===========================================================================
// @ 0x011f7650  rw::graphics::(anonymous)::rwg_D3D9BinaryFindVertexShader
// Retail passes ecx = table base, eax = entry count (an LTCG-internal convention) and the key on the stack, and the
// callee pops nothing; as cdecl we match the nothing-popped part and keep every argument on the stack.
// ===========================================================================
static int FUN_011f7650(const char* key, const VertexShaderEntry* table, unsigned count)
{
    int low = 0;
    if (count > 0) {
        int high = count - 1;
        do {
            if (count > 1) {
                int mid = low + (count >> 1) + (count & 1) - 1;
                if (strcmp(key, (const char*)table[mid].mAttributes) == 0)
                    return mid;
                if (strcmp(key, (const char*)table[mid].mAttributes) < 0)
                    high = mid - 1;
                else
                    low = mid + 1;
                count = high - low + 1;
            } else {
                if (strcmp(key, (const char*)table[low].mAttributes) == 0)
                    return low;
                if (strcmp(key, (const char*)table[low].mAttributes) >= 0)
                    return -2 - low;
                break;
            }
        } while (count != 0);
    }
    return -1 - low;
}

// ===========================================================================
// @ 0x011f77d0  (vertex-shader save)
// ===========================================================================
void FUN_011f77d0(void)
{
    g_1711ef0 = g_vertexShader;
    if (g_vertexShader != 0) {
        void* dev = reinterpret_cast<void*&>(g_d3dDevice);
        (*(PFN_SetVertexShader)VSlot(dev, 0x170))(dev, 0);
        g_vertexShader = 0;
    }
}

// ===========================================================================
struct VtblStub_s011f7800 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91();
    virtual int s92(int, int);
};

// @ 0x011f7800
extern "C" int __cdecl FUN_011f7800(void)
{
    int t1000;
    int t1002;
    int t1003;
    t1000 = (int)((int)(*(int*)&g_1711ef0));
    if (t1000 != (int)0) {
        t1002 = (int)(t1000);
        if ((int)(*(int*)&g_vertexShader) != t1000) {
            t1003 = (int)((int)(*(int*)&reinterpret_cast<void*&>(g_d3dDevice)));
            t1000 = (int)((VtblStub_s011f7800*)(t1003))->s92((int)(t1003), (int)(t1000));
            *(int*)&g_vertexShader = (int)(t1002);
        }
    }
    return (int)(t1000);
}

// ===========================================================================
// @ 0x011f7830  rw::graphics::D3D9VertexShaderChange
// ===========================================================================
void FUN_011f7830(int param_1)
{
    g_16f6568 = (void*)param_1;
    g_16f8cfc = *(unsigned*)(param_1 + 4);
    reinterpret_cast<unsigned&>(g_softStateUpdated) |= 4;
}

// ===========================================================================
// @ 0x011f7850
// ===========================================================================
void FUN_011f7850(void)
{
    g_1711f00[0] = 0;
    g_1711fa0 = 0;
    g_170ee48[0] = 0;
    g_170eee8 = 0;
}

// ===========================================================================
// @ 0x011f7870
// ===========================================================================
void FUN_011f7870(void)
{
    g_1711efc = 0;
    byte b = 0;
    unsigned char c;
    do {
        c = (unsigned char)g_170ee48[b];
        unsigned v = g_170ee68[b];
        g_1711f00[b] = (byte)c;
        g_1711f20[b] = v;
        ++b;
    } while (c > 0);
    g_1711fa0 = g_170eee8;
}

// ===========================================================================
// @ 0x011f78b0
// ===========================================================================
unsigned int FUN_011f78b0(void)
{
    FUN_011f6f20(g_170ee48);
    return FUN_011fce20(g_170ee48, g_1711f00);
}

typedef long (__stdcall* CreateVertexShaderFn)(IDirect3DDevice9*, const void*, void**);

// The effects of a generated vertex shader and one argument for each.
struct VertexShaderKey
{
    byte mEffects[0x20];    // +0x00
    int  mArguments[0x20];  // +0x20
};

// The vertex-shader version token of the current device caps, 0 without vertex shaders.
static inline unsigned VertexShaderVersion()
{
    u16 version = *(u16*)((byte*)g_16f6568 + 0xe);
    return version > 0 ? (version | 0xfffe0000u) : 0;
}

// The compiler profile of a vertex-shader version token.
static inline const char* VertexShaderProfile(unsigned version)
{
    const char* profile = 0;
    if (version == 0xfffe0101)
        profile = "vs_1_1";
    else if (version == 0xfffe0200)
        profile = "vs_2_0";
    else if (version == 0xfffe0261)
        profile = "vs_2_a";
    else if (version == 0xfffe0300)
        profile = "vs_3_0";
    return profile;
}

// ===========================================================================
// @ 0x011f78d0  rw::graphics::(anonymous)::rwg_D3D9GenerateVertexShader
// ===========================================================================
char* FUN_011f78d0(int param_1)
{
    const VertexShaderKey* key = (const VertexShaderKey*)param_1;
    ID3DXBuffer* shader = 0;
    ID3DXBuffer* errors = 0;
    void* handle = 0;
    char* dest = g_vsHlslBuffer;
    byte texDims[8];
    unsigned texCount = 0;
    unsigned inMask = 0;
    unsigned outMask = 0;
    unsigned i;

    for (i = 0; i < 0x20; ++i) {
        unsigned e = key->mEffects[i];
        if (e == 0)
            break;
        const VsEffectDef& def = g_vsEffectDefs[e];
        outMask |= def.outputMask;
        inMask |= def.inputMask;
        if (def.generate != 0)
            dest = def.generate(dest, (int)e, key->mArguments[i]);
        for (unsigned j = 0; j < g_vsEffectTexCoords[e]; ++j)
            texDims[texCount++] = g_vsEffectTexCoordDims[e];
    }

    dest = FUN_011f6f60(dest, inMask);
    dest = FUN_011f7100(dest, outMask | inMask, texCount, texDims);
    dest = FUN_011f72a0(dest, outMask, texCount, texDims);
    dest = rw__graphics__D3D9TextCopy(dest, g_vsMainFmt);
    dest = FUN_011f73c0(dest, inMask);

    texCount = 0;
    for (i = 0; i < 0x20; ++i) {
        unsigned e = key->mEffects[i];
        if (e == 0)
            break;
        const VsEffectDef& def = g_vsEffectDefs[e];
        if (def.dump != 0)
            dest = def.dump(dest, (int)e, (int)texCount);
        texCount += g_vsEffectTexCoords[e];
    }
    dest = FUN_011f7550(dest, outMask, texCount);
    dest = rw__graphics__D3D9TextCopy(dest, g_vsRetFmt);
    unsigned length = dest - g_vsHlslBuffer;
    *dest = 0;

    const char* profile = VertexShaderProfile(VertexShaderVersion());

    if (D3DXCompileShader(g_vsHlslBuffer, length, 0, 0, "main", profile, 2, &shader, &errors, 0) < 0)
        return 0;
    if (errors != 0) {
        errors->Release();
        errors = 0;
    }
    (*(CreateVertexShaderFn**)g_d3dDevice)[0x16c / 4](g_d3dDevice, shader->GetBufferPointer(), &handle);
    shader->Release();
    return (char*)handle;
}

// ===========================================================================
// @ 0x011f7b20  rw::graphics::(anonymous)::rwg_D3D9GetGeneratedVertexShader
// ===========================================================================
int FUN_011f7b20(void* param_1)
{
    int index = FUN_011f7650((const char*)param_1, g_vsEntries, g_1711ef4);
    if (index >= 0) {
        g_vsEntry = &g_vsEntries[index];
        g_vsEntry->mLastUsed = g_16f8cf8;
        return g_vsEntry->mShader;
    }
    int shader = (int)FUN_011f78d0((int)param_1);
    if (shader == 0)
        return 0;
    if ((int)g_1711ef4 >= 0x100) {
        g_vsEntry = g_vsEntries;
        for (int i = 1; i < (int)g_1711ef4; ++i) {
            if (g_vsEntries[i].mLastUsed < g_vsEntry->mLastUsed)
                g_vsEntry = &g_vsEntries[i];
        }
        if (g_vsEntry->mShader != 0) {
            if (g_vsEntry->mInUse == 0)
                (*(PFN_Release)VSlot((void*)g_vsEntry->mShader, 8))((void*)g_vsEntry->mShader);
            g_vsEntry->mShader = 0;
        }
    } else {
        index = -1 - index;
        if (index < (int)g_1711ef4)
            memmove(&g_vsEntries[index + 1], &g_vsEntries[index], (g_1711ef4 - index) * sizeof(VertexShaderEntry));
        g_vsEntry = &g_vsEntries[index];
        ++g_1711ef4;
    }
    memcpy(g_vsEntry->mAttributes, param_1, 0x20);
    g_vsEntry->mShader = shader;
    g_vsEntry->mLastUsed = g_16f8cf8;
    g_vsEntry->mInUse = 0;
    g_vsEntry->mField2c = 0;
    return shader;
}

// ---------------------------------------------------------------------------
// @ 0x011f7c70  (D3D9VertexShaderDescriptor::DefaultLoadAndSelect)
void __cdecl FUN_011f7c70(void)
{
    void* sh;
    if (strcmp((const char*)g_1711ef8, (const char*)g_170ee48) == 0) {
        *(unsigned*)(g_1711ef8 + 0x24) = g_16f8cf8;
        sh = *(void**)(g_1711ef8 + 0x20);
    } else {
        sh = (void*)FUN_011f7b20((void*)g_170ee48);
    }
    if (g_vertexShader != sh) {
        ((void(__stdcall*)(void*, void*))VSlot(reinterpret_cast<void*&>(g_d3dDevice), 0x170))(reinterpret_cast<void*&>(g_d3dDevice), sh);
        g_vertexShader = sh;
    }
}

// Globals this file owns
unsigned g_170ee68[32];   // 0x0170ee68
void* g_1711ef0;   // 0x01711ef0
unsigned g_1711ef4;   // 0x01711ef4
byte* g_1711ef8;   // 0x01711ef8
unsigned g_1711f20[32];   // 0x01711f20
unsigned g_1711fa0;   // 0x01711fa0
char g_vsHlslBuffer[8192];   // 0x0171c0c0
unsigned g_16f8cfc;   // 0x016f8cfc
byte g_170ee48[0x20];   // 0x0170ee48
unsigned g_170eee8;   // 0x0170eee8
byte g_vsTable[0x100 * 0x30];   // 0x0170eef0
unsigned g_1711efc;   // 0x01711efc
byte g_1711f00[0x20];   // 0x01711f00
VsEffectDef g_vsEffectDefs[0x100];   // 0x0171a538
byte g_vsEffectTexCoords[0x100];   // 0x0171bd38
byte g_171be38[0x100];   // 0x0171be38
byte g_vsEffectTexCoordDims[0x100];   // 0x0171bf38
const char* g_vsRetFmt = "\nreturn Out;\n}\n";   // 0x015d07d8
const char* g_vsMainFmt = "VS_OUT main( VS_IN In )\n{\nVS_CURRENT Current;\nVS_OUT Out;\n\n";   // 0x015d07dc
