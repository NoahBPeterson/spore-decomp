// src/game/RenderWare/rwgpixelshader.cpp -- RenderWare 4 D3D9 pixel-shader subsystem (0x011f6370 .. 0x011f6e80): the
// HLSL source generators, the pixel-shader cache lookup and the active-shader helpers.  Moved from
// match/slices/s011f5db0, s011f68f0 (the byte-exact lifted 0x011f68f0) and s011f6d10.
// Built with VC .NET 2003 (cl 13.10): flags /vc71 /O2 /MD /Gy /EHsc /TP.
#include <stdio.h>
#include <string.h>
extern "C" void* g_16f6568;
struct IDirect3DDevice9; extern IDirect3DDevice9* g_d3dDevice;
char * rw__graphics__D3D9TextCopy(char *, char const *);

typedef unsigned char  byte;
typedef unsigned short u16;

// ---------------------------------------------------------------------------
// D3D9 COM device access (calls go through the active device's vtable)
// ---------------------------------------------------------------------------
static inline void* VSlot(void* obj, int byteOff) {
    return ((void**)(*(void***)obj))[byteOff / 4];
}
typedef void  (__stdcall* PFN_Release)(void*);
typedef long  (__stdcall* PFN_SetPixelShader)(void*, const void*);

// One D3D9PixelShaderEffectDefs entry (stride 0x10).
struct PsEffectDef
{
    unsigned inputMask;     // +0x00 (bits 16..23: registers used when the high half is set)
    unsigned currentMask;   // +0x04
    void*    emit;          // +0x08 writes the effect's HLSL
    void*    use;           // +0x0c writes the effect's use in main
};

// HLSL generator state
extern char  g_vsHlslBuffer[];    // 0x0171c0c0 D3D9HLSLTextBuffer
extern byte  g_1718b08[];         // D3D9PixelShaderEffectSamplers
extern PsEffectDef g_1718c08[];   // D3D9PixelShaderEffectDefs
struct IPixelShader;
extern IPixelShader* g_activePS;  // 0x016f89cc m_pixelShader
extern void* g_170ed50;           // saved pixel shader
const char* g_15d07d4 = "PS_OUT main( PS_IN In )\n{\nPS_CURRENT Current;\nPS_OUT Out;\n";
const char* g_15d07d0 = "\nreturn Out;\n}\n";

extern byte g_1719c08[];          // byte-table used by the offset function

// pixel-shader state tables
extern int   g_170eccc[];
extern int   g_170ed94[];
extern int   g_170ee14;
extern byte     g_psTokenBuf[];  // 0x0170ec98 default pixel-shader key (0x11 + 0x20)
extern unsigned g_psStateMask;   // 0x0170ed4c
extern int      g_psTokenIdx;    // 0x0170ed5c
extern byte  g_170ed60[];

// pixel-shader cache
extern byte     g_170a898[];      // D3D9PixelShaderDefs (stride 0x44)
extern unsigned g_170ed54;        // count
extern byte*    g_170ed58;        // current entry
extern unsigned g_16f8cf8;        // timestamp/counter

// ---- callees -----------------------------------------------------------------
unsigned int __cdecl FUN_011fcd10(unsigned char* a, unsigned char* b);                                             // 0x011fcd10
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
// @ 0x011f6370
// ===========================================================================
void FUN_011f6370(int base)
{
    byte* p = (byte*)(base + 0x11);
    int* out = (int*)(base + 0x34);
    int acc = 0;
    byte b = *p++;
    do {
        byte t = g_1719c08[b];
        int v;
        if (t == 0) {
            v = 0;
        } else {
            v = acc;
            acc += t;
        }
        *out++ = v;
        b = *p++;
    } while (b != 0);
}

// ===========================================================================
// @ 0x011f63b0  rw::graphics::(anonymous)::rwg_D3D9GenerateInputStruct
// ===========================================================================
char* FUN_011f63b0(char* dest, unsigned mask, unsigned numTex, unsigned texMask)
{
    dest = rw__graphics__D3D9TextCopy(dest, "\nstruct PS_IN\n{\n");
    if (mask & 2)
        dest = rw__graphics__D3D9TextCopy(dest, "float4 position :POSITION0;\n");
    if (mask & 4)
        dest = rw__graphics__D3D9TextCopy(dest, "float3 normal :NORMAL0;\n");
    if (mask & 8)
        dest = rw__graphics__D3D9TextCopy(dest, "float3 tangent :TANGENT0;\n");
    if (mask & 0x10)
        dest = rw__graphics__D3D9TextCopy(dest, "float3 binormal :BINORMAL0;\n");
    if (mask & 0x20)
        dest = rw__graphics__D3D9TextCopy(dest, "float4 color :COLOR0;\n");
    if (mask & 0x140)
        dest = rw__graphics__D3D9TextCopy(dest, "float4 specularAndFog :COLOR1;\n");
    for (byte i = 0; i < numTex; ++i) {
        if (texMask & (1 << (i + 6)))
            dest += sprintf(dest, "float4 texcoord%d :TEXCOORD%d;\n", i, i);
    }
    if ((byte)mask & 0x80)
        dest = rw__graphics__D3D9TextCopy(dest, "int4 indices :BLENDINDICES0;\n");
    dest = rw__graphics__D3D9TextCopy(dest, "};\n\n");
    return dest;
}

// ===========================================================================
// @ 0x011f64c0  rw::graphics::(anonymous)::rwg_D3D9GenerateCurrentStruct
// ===========================================================================
char* FUN_011f64c0(char* dest, unsigned mask)
{
    dest = rw__graphics__D3D9TextCopy(dest, "struct PS_CURRENT\n{\n");
    if (mask & 2)
        dest = rw__graphics__D3D9TextCopy(dest, "float4 color;\n");
    if (mask & 4)
        dest = rw__graphics__D3D9TextCopy(dest, "float4 color1;\n");
    if (mask & 8)
        dest = rw__graphics__D3D9TextCopy(dest, "float4 color2;\n");
    if (mask & 0x10)
        dest = rw__graphics__D3D9TextCopy(dest, "float4 color3;\n");
    if (mask & 0x20)
        dest = rw__graphics__D3D9TextCopy(dest, "float depth;\n");
    dest = rw__graphics__D3D9TextCopy(dest, "};\n\n");
    return dest;
}

// ===========================================================================
// @ 0x011f6550  rw::graphics::(anonymous)::rwg_D3D9GenerateOutputStruct
// ===========================================================================
char* FUN_011f6550(char* dest, unsigned mask)
{
    dest = rw__graphics__D3D9TextCopy(dest, "struct PS_OUT\n{\n");
    if (mask & 2)
        dest = rw__graphics__D3D9TextCopy(dest, "float4 color :COLOR0;\n");
    if (mask & 4)
        dest = rw__graphics__D3D9TextCopy(dest, "float4 color1 :COLOR1;\n");
    if (mask & 8)
        dest = rw__graphics__D3D9TextCopy(dest, "float4 color2 :COLOR2;\n");
    if (mask & 0x10)
        dest = rw__graphics__D3D9TextCopy(dest, "float4 color3 :COLOR3;\n");
    if (mask & 0x20)
        dest = rw__graphics__D3D9TextCopy(dest, "float depth :DEPTH;\n");
    dest = rw__graphics__D3D9TextCopy(dest, "};\n\n");
    return dest;
}

// ===========================================================================
// @ 0x011f65e0  rw::graphics::(anonymous)::rwg_D3D9GenerateDumpOutput
// ===========================================================================
char* FUN_011f65e0(char* dest, unsigned mask)
{
    dest = rw__graphics__D3D9TextCopy(dest, "\n");
    if (mask & 2)
        dest = rw__graphics__D3D9TextCopy(dest, "Out.color = Current.color;\n");
    if (mask & 4)
        dest = rw__graphics__D3D9TextCopy(dest, "Out.color1 = Current.color1;\n");
    if (mask & 8)
        dest = rw__graphics__D3D9TextCopy(dest, "Out.color2 = Current.color2;\n");
    if (mask & 0x10)
        dest = rw__graphics__D3D9TextCopy(dest, "Out.color3 = Current.color3;\n");
    if (mask & 0x20)
        dest = rw__graphics__D3D9TextCopy(dest, "Out.depth = Current.depth;\n");
    return dest;
}

// A cached pixel shader: the state and the stages it was generated from.
struct PixelShaderEntry
{
    byte     mState[0x11];      // +0x00
    byte     mStages[0x23];     // +0x11
    int      mShader;           // +0x34
    unsigned mLastUsed;         // +0x38
    int      mInUse;            // +0x3c
    unsigned mField40;          // +0x40
};

// ===========================================================================
// @ 0x011f6660  rw::graphics::(anonymous)::rwg_D3D9BinaryFindPixelShader
// ===========================================================================
int FUN_011f6660(const byte* pName, const byte* pKey, int table, unsigned count)
{
    const PixelShaderEntry* const entries = (const PixelShaderEntry*)table;
    int low = 0;
    if (count > 0) {
        int high = count - 1;
        do {
            if (count > 1) {
                int mid = low + (count >> 1) + (count & 1) - 1;
                if (strcmp((const char*)pKey, (const char*)entries[mid].mStages) == 0 && memcmp(pName, entries[mid].mState, 0x11) == 0)
                    return mid;
                if (strcmp((const char*)pKey, (const char*)entries[mid].mStages) < 0 ||
                    (strcmp((const char*)pKey, (const char*)entries[mid].mStages) == 0 && memcmp(pName, entries[mid].mState, 0x11) < 0))
                    high = mid - 1;
                else
                    low = mid + 1;
                count = high - low + 1;
            } else {
                if (strcmp((const char*)pKey, (const char*)entries[low].mStages) == 0 && memcmp(pName, entries[low].mState, 0x11) == 0)
                    return low;
                if (strcmp((const char*)pKey, (const char*)entries[low].mStages) < 0 ||
                    (strcmp((const char*)pKey, (const char*)entries[low].mStages) == 0 && memcmp(pName, entries[low].mState, 0x11) < 0))
                    return -1 - low;
                return -2 - low;
            }
        } while (count != 0);
    }
    return -1 - low;
}

// ===========================================================================
// @ 0x011f68c0
// ===========================================================================
void FUN_011f68c0(void)
{
    g_170ed50 = g_activePS;
    if (g_activePS) {
        (*(PFN_SetPixelShader)VSlot(g_d3dDevice, 0x1ac))(g_d3dDevice, 0);
        g_activePS = 0;
    }
}

// ===========================================================================
// 0x011f68f0: the byte-exact lifted version (machine-shaped on purpose)
// ===========================================================================
struct il2c_vc0 {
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
    virtual void s92();
    virtual void s93();
    virtual void s94();
    virtual void s95();
    virtual void s96();
    virtual void s97();
    virtual void s98();
    virtual void s99();
    virtual void s100();
    virtual void s101();
    virtual void s102();
    virtual void s103();
    virtual void s104();
    virtual void s105();
    virtual void s106();
    virtual int s107(int, int);
};


// @ 0x011f68f0  (lifted by vs2005-cpp lift2il; byte-exact)
extern "C" int __cdecl FUN_011f68f0(void)
{
    int t1000;
    int t1002;
    int t1003;
    t1000 = (int)((int)(*(int*)&g_170ed50));
    if (t1000 != (int)0) {
        t1002 = (int)(t1000);
        if ((int)(*(int*)&g_activePS) != t1000) {
            t1003 = (int)((int)(*(int*)((unsigned char*)&g_d3dDevice)));
            t1000 = (int)((il2c_vc0*)(t1003))->s107((int)(t1003), (int)(t1000));
            *(int*)&g_activePS = (int)(t1002);
        }
    }
    return (int)(t1000);
}

// ===========================================================================
// @ 0x011f6920
// ===========================================================================
void FUN_011f6920(void)
{
    (g_170ed60 + 0x11)[0] = 0;
    g_170ee14 = 0;
    (g_psTokenBuf + 0x11)[0] = 0;
    g_psStateMask = 0;
}

// ===========================================================================
// @ 0x011f6940
// ===========================================================================
void FUN_011f6940(void)
{
    g_psTokenIdx = 0;
    byte b = 0;
    char c;
    do {
        c = (char)(g_psTokenBuf + 0x11)[b];
        int v = g_170eccc[b];
        (g_170ed60 + 0x11)[b] = (byte)c;
        g_170ed94[b] = v;
        b++;
    } while (c != 0);
    g_170ee14 = g_psStateMask;
}

// ===========================================================================
// @ 0x011f6980
// ===========================================================================
unsigned int FUN_011f6980(void)
{
    FUN_011f6370((int)g_psTokenBuf);
    return FUN_011fcd10(g_psTokenBuf, g_170ed60);
}

typedef long (__stdcall* CreatePixelShaderFn)(IDirect3DDevice9*, const void*, void**);

// The inputs and effects of a generated pixel shader and one argument for each effect.
struct PixelShaderKey
{
    byte mInputs[0x11];     // +0x00
    byte mEffects[0x20];    // +0x11
    int  mArguments[0x20];  // +0x34
};

// What an effect gets to write its use in main.
struct PsEffectUse
{
    unsigned    id;        // +0x00
    unsigned    maxId;     // +0x04 texture coordinates used before the effect
    unsigned    texCount;  // +0x08 samplers used before the effect
    const byte* texIds;    // +0x0c texture coordinate of each sampler
};
typedef char* (__cdecl* PsEmitFn)(char*, unsigned, int, unsigned);
typedef char* (__cdecl* PsUseFn)(char*, const PsEffectUse*);

// The pixel-shader version token of the current device caps, 0 without pixel shaders.
static inline unsigned PixelShaderVersion()
{
    u16 version = *(u16*)((byte*)g_16f6568 + 0x12);
    return version > 0 ? (version | 0xffff0000u) : 0;
}

// ===========================================================================
// @ 0x011f69a0  rw::graphics::(anonymous)::rwg_D3D9GeneratePixelShader
// ===========================================================================
char* FUN_011f69a0(int desc)
{
    const PixelShaderKey* key = (const PixelShaderKey*)desc;
    ID3DXBuffer* shader = 0;
    ID3DXBuffer* errors = 0;
    void* handle = 0;
    char* dest = g_vsHlslBuffer;
    unsigned texMask = 0;
    byte texIds[0x11];
    byte maxIds[0x20];
    byte maxId = 0;
    PsEffectUse use;
    unsigned i;

    for (i = 0; i < 0x11; ++i) {
        texIds[i] = key->mInputs[i];
        if (texIds[i] > 0) {
            texMask |= 1 << (texIds[i] + 5);
            if (maxId < texIds[i])
                maxId = texIds[i];
        }
    }

    unsigned inputMask = 0;
    unsigned currentMask = 0;
    use.texCount = 0;
    for (i = 0; i < 0x20; ++i) {
        maxIds[i] = maxId;
        use.id = key->mEffects[i];
        if (use.id == 0)
            break;
        const PsEffectDef& def = g_1718c08[use.id];
        inputMask |= def.inputMask;
        currentMask |= def.currentMask;
        if (def.inputMask & 0xffff0000) {
            for (unsigned j = 0; j < ((const byte*)&def.inputMask)[2]; ++j)
                texMask |= 1 << (maxId + 6 + j);
            maxId += ((const byte*)&def.inputMask)[2];
        } else if (g_1718b08[use.id] != 0) {
            for (unsigned j = 0; j < g_1718b08[use.id]; ++j) {
                if (texIds[use.texCount + j] <= 0) {
                    texIds[use.texCount + j] = maxId + 1;
                    texMask |= 1 << (maxId + 6);
                    ++maxId;
                }
            }
        }
        if (def.emit != 0)
            dest = ((PsEmitFn)def.emit)(dest, use.id, key->mArguments[i], use.texCount);
        use.texCount += g_1718b08[use.id];
    }

    dest = FUN_011f63b0(dest, inputMask, maxId, texMask);
    dest = FUN_011f64c0(dest, currentMask);
    dest = FUN_011f6550(dest, currentMask);
    dest = rw__graphics__D3D9TextCopy(dest, g_15d07d4);

    use.texCount = 0;
    use.texIds = texIds;
    for (i = 0; i < 0x20; ++i) {
        if (key->mEffects[i] == 0)
            break;
        use.id = key->mEffects[i];
        use.maxId = maxIds[i];
        const PsEffectDef& def = g_1718c08[use.id];
        if (def.use != 0)
            dest = ((PsUseFn)def.use)(dest, &use);
        use.texCount += g_1718b08[use.id];
    }

    dest = FUN_011f65e0(dest, currentMask);
    dest = rw__graphics__D3D9TextCopy(dest, g_15d07d0);
    unsigned length = dest - g_vsHlslBuffer;
    *dest = 0;

    unsigned version = PixelShaderVersion();
    const char* profile = 0;
    if (version == 0xffff0101)
        profile = "ps_1_1";
    else if (version == 0xffff0102)
        profile = "ps_1_2";
    else if (version == 0xffff0103)
        profile = "ps_1_3";
    else if (version == 0xffff0104)
        profile = "ps_1_4";
    else if (version == 0xffff0200)
        profile = "ps_2_0";
    else if (version == 0xffff0261)
        profile = "ps_2_a";
    else if (version == 0xffff0300)
        profile = "ps_3_0";

    if (D3DXCompileShader(g_vsHlslBuffer, length, 0, 0, "main", profile, 2, &shader, &errors, 0) < 0)
        return 0;
    if (errors != 0) {
        errors->Release();
        errors = 0;
    }
    (*(CreatePixelShaderFn**)g_d3dDevice)[0x1a8 / 4](g_d3dDevice, shader->GetBufferPointer(), &handle);
    shader->Release();
    return (char*)handle;
}

// ===========================================================================
// A generated pixel shader and the description it was made from.
#pragma pack(push, 1)
struct PixelShaderState { unsigned mWords[4]; byte mLast; };
#pragma pack(pop)
#define g_psEntries ((PixelShaderEntry*)g_170a898)
#define g_psEntry (*(PixelShaderEntry**)&g_170ed58)

// @ 0x011f6d10  rw::graphics::(anonymous)::rwg_D3D9GetGeneratedPixelShader
// ===========================================================================
int FUN_011f6d10(void* param_1)
{
    const byte* const stages = (const byte*)param_1 + 0x11;
    int index = FUN_011f6660((const byte*)param_1, stages, (int)g_170a898, g_170ed54);
    if (index >= 0) {
        g_psEntry = &g_psEntries[index];
        g_psEntry->mLastUsed = g_16f8cf8;
        return g_psEntry->mShader;
    }
    int shader = (int)FUN_011f69a0((int)param_1);
    if (shader == 0)
        return 0;
    if ((int)g_170ed54 >= 0x100) {
        g_psEntry = g_psEntries;
        for (int i = 1; i < (int)g_170ed54; ++i) {
            if (g_psEntries[i].mLastUsed < g_psEntry->mLastUsed)
                g_psEntry = &g_psEntries[i];
        }
        if (g_psEntry->mShader != 0) {
            if (g_psEntry->mInUse == 0)
                (*(PFN_Release)VSlot((void*)g_psEntry->mShader, 8))((void*)g_psEntry->mShader);
            g_psEntry->mShader = 0;
        }
    } else {
        index = -1 - index;
        if (index < (int)g_170ed54)
            memmove(&g_psEntries[index + 1], &g_psEntries[index], (g_170ed54 - index) * sizeof(PixelShaderEntry));
        g_psEntry = &g_psEntries[index];
        ++g_170ed54;
    }
    *(PixelShaderState*)g_psEntry->mState = *(const PixelShaderState*)param_1;
    memcpy(g_psEntry->mStages, stages, 0x20);
    g_psEntry->mShader = shader;
    g_psEntry->mLastUsed = g_16f8cf8;
    g_psEntry->mInUse = 0;
    g_psEntry->mField40 = 0;
    return shader;
}

// ===========================================================================
// @ 0x011f6e80  rw::graphics::(anonymous)::D3D9PixelShaderDescriptor::DefaultLoadAndSelect
// ===========================================================================
void FUN_011f6e80(void)
{
    int sel;
    char* cur = (char*)g_170ed58;
    if (strcmp(cur + 0x11, (const char*)(g_psTokenBuf + 0x11)) == 0 &&
        memcmp(cur, (const char*)g_psTokenBuf, 0x11) == 0)
    {
        *(unsigned*)(cur + 0x38) = g_16f8cf8;
        sel = *(int*)((char*)g_170ed58 + 0x34);
    }
    else
        sel = FUN_011f6d10(g_psTokenBuf);
    if (g_activePS != (IPixelShader*)sel) {
        void* dev = g_d3dDevice;
        (*(PFN_SetPixelShader)VSlot(dev, 0x1ac))(dev, (IPixelShader*)sel);
        g_activePS = (IPixelShader*)sel;
    }
}

// Globals this file owns
unsigned int g_16f8cf8;   // 0x016f8cf8
byte g_170a898[256 * 0x44];   // 0x0170a898
byte g_1718b08[256];   // 0x01718b08
PsEffectDef g_1718c08[256];   // 0x01718c08
int g_170eccc[32];   // 0x0170eccc
void* g_170ed50;   // 0x0170ed50
unsigned g_170ed54;   // 0x0170ed54
byte* g_170ed58;   // 0x0170ed58
byte g_170ed60[0x34];   // 0x0170ed60
int g_170ed94[32];   // 0x0170ed94
int g_170ee14;   // 0x0170ee14
