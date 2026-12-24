// src/game/SPEngine/SPGraphicsMaterialUtilities.cpp -- migrated from slice(s) s00713e40, s00712e10 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsMaterialUtilities.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "game/types.h"
#include "EA/ArgScript/cIFileParser.h"
#include "EA/Stopwatch.h"
#include "EA/Thread/Mutex.h"
#include "SP/cMaterialManager.h"
#include "SP/cMaterialScriptState.h"

// unnamed retail callees and globals (address in the comment)
extern void* gVertexShaderOut;                             // 0x0162A218
#include <new>
#include <string.h>
#include <intrin.h>
#include <math.h>
extern "C" void* const kRefCountBaseVtbl[];
struct IDirect3DDevice9;
// The vtable slots of IDirect3DDevice9 used here (d3d9.h clashes with the generated D3D enum headers).
struct IDirect3DDevice9Vtbl {
    void* mOtherMethods0[91];
    long (__stdcall* CreateVertexShader)(IDirect3DDevice9* device, const void* code, void** shader);   // +0x16C
    void* mOtherMethods1[14];
    long (__stdcall* CreatePixelShader)(IDirect3DDevice9* device, const void* code, void** shader);    // +0x1A8
};
struct IDirect3DDevice9 {
    IDirect3DDevice9Vtbl* lpVtbl;
};
extern IDirect3DDevice9* g_d3dDevice;
void * BuildStateLookupShader(unsigned int);

// ---- items of slice s00712e10 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct ID3DXBuffer {
    virtual long __stdcall QueryInterface(const void* iid, void** object) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;       // +8
    virtual void* __stdcall GetBufferPointer() = 0;      // +0xC
};
extern void* gVertexShaderOut;                             // 0x0162A218
extern uint32_t g_spPSShader;                              // 0x0162A21C
const char* __stdcall D3DXGetVertexShaderProfile(void* dev);  // 0x011E1FE0
const char* __stdcall D3DXGetPixelShaderProfile(void* dev);   // 0x011E1FDA
int __stdcall D3DXCompileShader(const char* src, uint32_t len, const void* defines,
                                const void* include, const char* fn, const char* profile,
                                uint32_t flags, ID3DXBuffer** shader,
                                ID3DXBuffer** errors, void** constants);   // 0x011E1FD4
static char kVertexShaderSource[] =
    "float4x4 clipSpaceMatrix : register(c0);float4   frameTime       : register(c4);"
    "struct tVertexIn{    float3 position   : POSITION0;};"
    "struct tVertexOut{    float4 clipPosition  : POSITION;    float4 color         : COLOR0;};"
    "tVertexOut main(tVertexIn vertIn){    tVertexOut vertOut;    "
    "float4 hPos = float4(vertIn.position, 1);    "
    "vertOut.clipPosition = mul(hPos, clipSpaceMatrix);    "
    "vertOut.color = float4(frac(frameTime[0]), 0, 0, 1);    return vertOut;}";
static char kPixelShaderSource[] =
    "struct tFrag{    float4 color : COLOR0;};tFrag main(tFrag fragIn){    return fragIn;}";
// ---- items of slice s00712e10 end

// ---- items of slice s00713e40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_140cca0[];
extern "C" char g_140cca4[];
uint32_t g_spVSShader = 0;                           // 0x162A218
uint32_t g_spVSShaderCur = 0;                        // 0x16F6564
extern uint32_t g_spPSShader;                           // 0x162A21C
uint32_t g_spPSShaderCur = 0;                        // 0x16F89CC
extern const float* g_spClipMatrix = 0;                     // 0x16F85AC
extern EA::Stopwatch g_spStopwatch;                     // 0x162A3A0 (its coefficient member is 0x162A3B4)
float g_spTimeScale = 3.1415927f;                          // 0x15362C8
extern float    g_spClipMatrixB[16];                    // 0x16F8BE0
int  __cdecl CompileVertexAndPixelShaders_s0071_3e40();            // 0x713CB0
float* __stdcall D3DXMatrixMultiplyTranspose(float* out, const float* a, const float* b); // 0x11E1FE6 (d3dx9 import thunk, WINAPI)
void __cdecl FUN_011f7850();                             // 0x11F7850
void __cdecl FUN_011f6920();                             // 0x11F6920
typedef unsigned int u32;
struct Shader_s011f3f20 { int CheckShaderVersionSupport(); };          // 0x11F44F0
Shader_s011f3f20* __cdecl ShaderConstruct(Shader_s011f3f20* s, u32 id, u32 geomType, u32 flags, u32 elementTypes,
                                          u32 a, u32 b, u32 c, u32 d);   // 0x11F4440
void __fastcall FUN_435480(void* self);                 // 0x435480
struct Adapter20 {
    void* mVt0;      // +0x00
    void* mVt4;      // +0x04
    uint32_t m8, mC, m10, m14;
    void* Init();
};
struct ADI0_713fd0 { virtual void a0() = 0; ~ADI0_713fd0() { (void)this; } };
struct ADI1_713fd0 { virtual void b0() = 0; ~ADI1_713fd0() { (void)this; } };
struct RefVec { void* d[6]; ~RefVec(); };   // 0xa23920
struct AdapterBaseView_713fd0 : ADI0_713fd0, ADI1_713fd0 {
    uint32_t m8;
    RefVec mSub;    // +0x0c
    ~AdapterBaseView_713fd0();
};
extern "C" char g_spIndexObj;                               // 0x162A2E8
extern char g_spAdapterObj;                             // 0x162A3A0
void* g_spDispatchCallback = 0;                      // 0x162A2FC
int __cdecl CompileVertexAndPixelShaders();             // 0x713CB0
// ---- items of slice s00713e40 end

// @ 0x00713cb0
int __cdecl CompileVertexAndPixelShaders()
{
    ID3DXBuffer* shader;
    ID3DXBuffer* errors;

    const char* profile = D3DXGetVertexShaderProfile(g_d3dDevice);
    int hr = D3DXCompileShader(kVertexShaderSource, (uint32_t)strlen(kVertexShaderSource), 0, 0,
                               "main", profile, 0, &shader, &errors, 0);
    if (errors)
        errors->Release();
    if (hr >= 0) {
        hr = g_d3dDevice->lpVtbl->CreateVertexShader(g_d3dDevice, shader->GetBufferPointer(), &gVertexShaderOut);
        if (shader)
            shader->Release();
        if (hr < 0)
            return 0;
    }

    profile = D3DXGetPixelShaderProfile(g_d3dDevice);
    hr = D3DXCompileShader(kPixelShaderSource, (uint32_t)strlen(kPixelShaderSource), 0, 0,
                           "main", profile, 0, &shader, &errors, 0);
    if (errors)
        errors->Release();
    if (hr >= 0) {
        hr = g_d3dDevice->lpVtbl->CreatePixelShader(g_d3dDevice, shader->GetBufferPointer(),
                                                reinterpret_cast<void**>(&g_spPSShader));
        if (shader)
            shader->Release();
        if (hr < 0)
            return 0;
    }
    return 1;
}

// @ 0x00713e20
void __cdecl ForwardToMaterialManager(uint32_t a, uint32_t b, uint32_t c)
{
    void* manager = SP::MaterialManager();
    void* fn = (*(void***)manager)[0x3c / 4];
    ((void(__thiscall*)(void*, uint32_t, uint32_t, uint32_t))fn)(manager, a, b, c);
}

// @ 0x00713e40
// Vertex-shader constants for the invalid-material shader: the transposed clip matrix (4 registers)
// and one register of time, a 0..1 sine pulse and two zeros.
int __cdecl InvalidMaterialDispatchCallback()
{
    uint32_t vs = g_spVSShader;
    if (g_spVSShaderCur != g_spVSShader) {
        void** vt = *(void***)((void*)g_d3dDevice);
        ((void(__stdcall*)(void*, uint32_t))vt[0x170 / 4])(((void*)g_d3dDevice), g_spVSShader);
        g_spVSShaderCur = vs;
    }

    // 0.5 is a float constant here, unlike the 1.0 which is a double.
    extern const float DAT_01471064;                     // 0x1471064
    struct { float mClip[16]; float mTime, mPulse, mZero0, mZero1; } consts;
    D3DXMatrixMultiplyTranspose(consts.mClip, g_spClipMatrix, g_spClipMatrixB);
    __int64 t = g_spStopwatch.GetElapsedTimeCycles();
    float x = (float)t * g_spStopwatch.mfStopwatchCyclesToUnitsCoefficient;
    float zero = 0.0f;
    float y = x * g_spTimeScale;
    float sn = (float)sin((double)y + (double)y);
    float s = (float)(((double)sn + 1.0) * DAT_01471064);
    void* dev = ((void*)g_d3dDevice);
    consts.mTime = x;
    consts.mZero0 = zero;
    consts.mZero1 = zero;
    consts.mPulse = s;
    ((void(__stdcall*)(void*, uint32_t, void*, uint32_t))(*(void***)dev)[0x178 / 4])(dev, 0, consts.mClip, 5);
    uint32_t ps = g_spPSShader;
    if (g_spPSShaderCur != g_spPSShader) {
        void** vt2 = *(void***)((void*)g_d3dDevice);
        ((void(__stdcall*)(void*, uint32_t))vt2[0x1AC / 4])(((void*)g_d3dDevice), g_spPSShader);
        g_spPSShaderCur = ps;
    }
    FUN_011f7850();
    FUN_011f6920();
    return 1;
}

// @ 0x00713f20
namespace SP {
extern "C" void RegisterInvalidShader() throw(...)
{
    if (BuildStateLookupShader(0x7ffffffe))
        return;
    if (!CompileVertexAndPixelShaders_s0071_3e40())
        return;
    ShaderConstruct(reinterpret_cast<Shader_s011f3f20*>(&g_spIndexObj), 0x7ffffffe, 0, 0, 0,
                0xfffe0101, 0xfffe0200, 0xffff0100, 0xffff0200);
    reinterpret_cast<Shader_s011f3f20*>(&g_spIndexObj)->CheckShaderVersionSupport();
    g_spDispatchCallback = (void*)&InvalidMaterialDispatchCallback;
    FUN_435480(&g_spAdapterObj);
}
}  // namespace SP

// @ 0x00713f90
void* Adapter20::Init()
{
    // The original keeps BOTH stores at +0x04 (a base vtable, then the final one); a plain
    // pair of stores lets MSVC drop the first as dead. The volatile qualifier pins it.
    void* self = this;
    void* v = 0;
    *(void* volatile*)((char*)self + 4) = (void*)kRefCountBaseVtbl;
    *(void**)((char*)self + 8) = v;
    *(void**)self = (void*)g_140cca4;
    *(void**)((char*)self + 4) = (void*)g_140cca0;
    *(void**)((char*)self + 0xc) = v;
    *(void**)((char*)self + 0x10) = v;
    *(void**)((char*)self + 0x14) = v;
    return self;
}

// @ 0x00713fd0
AdapterBaseView_713fd0::~AdapterBaseView_713fd0()
{
}

// globals this file uses, with the values the game starts with
void* gVertexShaderOut = 0;  // 0x0162a218
uint32_t g_spPSShader = 0;  // 0x0162a21c
float g_spClipMatrixB[16];  // 0x016f8be0
extern "C" char g_spIndexObj = 0;  // 0x0162a2e8

// Globals this file owns
char g_spAdapterObj;   // 0x0162a3a0
