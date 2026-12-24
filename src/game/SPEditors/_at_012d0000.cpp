// src/game/SPEditors/_at_012d0000.cpp -- migrated from slice s012b4a70.
// Object file: SPEditors/_at_012d0000.obj.  Function bodies keep the slice's code;
// each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
#include <new>
#include "EA/Hash/HashString.h"
#include "EA/Allocator/GlobalOperators.h"
extern float const kOne;
extern "C" void FUN_006fafe0();
extern "C" void FUN_006fb040();
extern "C" void FUN_006fe7f0();
extern "C" void FUN_006fe830();
namespace mig_00927be0 { void* Pool_AllocGlobal_s00927be0(unsigned int, unsigned int*); }
extern "C" void FUN_013bf2f0();
void f_013bf360();
extern "C" void FUN_013bf410();
void f_013bf480();
extern "C" char g_140bbcc[];
extern "C" char g_140c35c[];
extern "C" char g_1535958[];
extern "C" char g_1538130[];
extern "C" char g_16198c0[];
extern "C" char g_161fda4[];
extern "C" char g_1624710[];
extern "C" char g_1628b98[];
extern "C" char g_16299f4[];
extern "C" char g_162f0e8[];

typedef unsigned int uint;

// ---- runtime helpers (declared, resolved at link time) ----------------------

// lib_crt array/stack-allocator constructors and atexit.
extern "C" void __stdcall lib_crt_ctor_array(void* base, unsigned int n, int sz,
                                              void (__cdecl* ctor)(void*),
                                              void (__cdecl* dtor)(void*));      // 0x011e0b85 ??_L
extern "C" int  __cdecl lib_crt_atexit(void (__cdecl*)());                       // 0x011e07ef
namespace EA { namespace Allocator {
class LinearAllocator {
public:
    LinearAllocator(void* pBlock, unsigned int blockSize, void* (*alloc)(unsigned int, unsigned int*, void*),
                    void (*free)(void*, void*), void* ctx) throw();                      // 0x00928cd0
};
} }
extern "C" int __cdecl atexit(void (__cdecl*)());

// ---- globals referenced by name ---------------------------------------------
extern float DAT_014853e0;                  // 0x014853e0  reciprocal scale

// x87 fsqrt (double) -- /fp:fast inlines sqrt; the single-precision store truncates.
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

// The particle / screen / decl technique hash tables (written by the registrars).
extern uint DAT_01618f88, DAT_01618f8c, DAT_01618f90, DAT_01618f94;
extern uint DAT_01618f98, DAT_01618f9c, DAT_01618fa0, DAT_01618fa4;
extern uint DAT_01618fa8, DAT_01618fac, DAT_01618fb0, DAT_01618fb4;
extern uint DAT_01618fb8, DAT_01618fbc, DAT_01618fc0, DAT_01618fc4;
extern uint DAT_01618fc8, DAT_01618fcc, DAT_01618fd0, DAT_01618fd4;
extern uint DAT_01618fd8, DAT_01618fdc, DAT_01618fe0, DAT_01618fe4;
extern uint DAT_01618fe8, DAT_01618fec, DAT_01618ff0, DAT_01618ff4;
extern uint DAT_01618ff8, DAT_01618ffc, DAT_01619000, DAT_01619004;

// @ 0x012d1c80
void __cdecl Particles_RegisterTechniques()
{
    DAT_01618f88 = EA::Hash::FNV1_String8("Particles_Decal", 0x811c9dc5, 1);
    DAT_01618f8c = EA::Hash::FNV1_String8("Particles_DecalInvertDepth", 0x811c9dc5, 1);
    DAT_01618f90 = EA::Hash::FNV1_String8("Particles_DecalIgnoreDepth", 0x811c9dc5, 1);
    DAT_01618f94 = EA::Hash::FNV1_String8("Particles_DepthDecal", 0x811c9dc5, 1);
    DAT_01618f98 = EA::Hash::FNV1_String8("Particles_Additive", 0x811c9dc5, 1);
    DAT_01618f9c = EA::Hash::FNV1_String8("Particles_AdditiveInvertDepth", 0x811c9dc5, 1);
    DAT_01618fa0 = EA::Hash::FNV1_String8("Particles_AdditiveIgnoreDepth", 0x811c9dc5, 1);
    DAT_01618fa4 = EA::Hash::FNV1_String8("Particles_Modulate", 0x811c9dc5, 1);
    DAT_01618fa8 = EA::Hash::FNV1_String8("Particles_NormalMap", 0x811c9dc5, 1);
    DAT_01618fac = EA::Hash::FNV1_String8("Particles_DepthNormalMap", 0x811c9dc5, 1);
    DAT_01618fb0 = EA::Hash::FNV1_String8("Particles_AlphaTestDissolve", 0x811c9dc5, 1);
    DAT_01618fb4 = EA::Hash::FNV1_String8("Particles_Decal", 0x811c9dc5, 1);
    DAT_01618fb8 = 0;
    DAT_01618fbc = 0;
    DAT_01618fc0 = 0;
    DAT_01618fc4 = 0;
}

// @ 0x012d1db0
void __cdecl ParticlesLightFog_RegisterTechniques()
{
    DAT_01618fc8 = EA::Hash::FNV1_String8("ParticlesLightFog_Decal", 0x811c9dc5, 1);
    DAT_01618fcc = EA::Hash::FNV1_String8("ParticlesLightFog_DecalInvertDepth", 0x811c9dc5, 1);
    DAT_01618fd0 = EA::Hash::FNV1_String8("ParticlesLightFog_DecalIgnoreDepth", 0x811c9dc5, 1);
    DAT_01618fd4 = EA::Hash::FNV1_String8("ParticlesLightFog_DepthDecal", 0x811c9dc5, 1);
    DAT_01618fd8 = EA::Hash::FNV1_String8("Particles_Additive", 0x811c9dc5, 1);
    DAT_01618fdc = EA::Hash::FNV1_String8("Particles_AdditiveInvertDepth", 0x811c9dc5, 1);
    DAT_01618fe0 = EA::Hash::FNV1_String8("Particles_AdditiveIgnoreDepth", 0x811c9dc5, 1);
    DAT_01618fe4 = EA::Hash::FNV1_String8("Particles_Modulate", 0x811c9dc5, 1);
    DAT_01618fe8 = EA::Hash::FNV1_String8("Particles_NormalMap", 0x811c9dc5, 1);
    DAT_01618fec = EA::Hash::FNV1_String8("Particles_DepthNormalMap", 0x811c9dc5, 1);
    uint h = EA::Hash::FNV1_String8("Particles_AlphaTestDissolve", 0x811c9dc5, 1);
    DAT_01618ff0 = h;
    DAT_01618ff4 = 0;
    DAT_01618ff8 = 0;
    DAT_01618ffc = 0;
    DAT_01619000 = 0;
    DAT_01619004 = 0;
}

// @ 0x012d3830
void __cdecl PixelFrag_Init()
{
    lib_crt_ctor_array((void*)g_16198c0, 0x64, 0x100,
                       (void (__cdecl*)(void*))FUN_006fafe0,
                       (void (__cdecl*)(void*))FUN_006fb040);
    atexit(f_013bf360);
}

// @ 0x012d3890
void __cdecl PoolAllocPS_Init()
{
    new (g_161fda4) EA::Allocator::LinearAllocator(0, 0xffffffff,
                                        (void* (*)(unsigned int, unsigned int*, void*))mig_00927be0::Pool_AllocGlobal_s00927be0,
                                        (void (*)(void*, void*))f_47410, g_140bbcc);
    lib_crt_atexit((void (__cdecl*)())FUN_013bf2f0);
}

// @ 0x012d51f0
void __cdecl VertexFrag_Init()
{
    lib_crt_ctor_array((void*)g_1624710, 0x44, 0x100,
                       (void (__cdecl*)(void*))FUN_006fe7f0,
                       (void (__cdecl*)(void*))FUN_006fe830);
    atexit(f_013bf480);
}

// @ 0x012d5250
void __cdecl PoolAlloc_Init()
{
    new (g_1628b98) EA::Allocator::LinearAllocator(0, 0xffffffff,
                                        (void* (*)(unsigned int, unsigned int*, void*))mig_00927be0::Pool_AllocGlobal_s00927be0,
                                        (void (*)(void*, void*))f_47410, g_140c35c);
    lib_crt_atexit((void (__cdecl*)())FUN_013bf410);
}

// @ 0x012d7850
void __cdecl SetRecipSqrt_1()
{
    // x87: fld [x]; fmul [scale]; fld1; fdivrp st(1); fsqrt; fstp [dst]
    //     = sqrt(1.0 / (x * scale))
    *(float*)g_16299f4 = (float)sqrt(1.0 / (double)(*(float*)g_1535958 * DAT_014853e0));
}

// @ 0x012dde20
void __cdecl SetOneMinus()
{
    *(float*)g_162f0e8 = kOne - *(float*)g_1538130;
}

// Globals this file owns
extern "C" char g_1628b98[0x24] = {0};   // 0x01628b98
extern "C" char g_16299f4[4] = {0};   // 0x016299f4

// Globals this file owns
uint DAT_01618f88;   // 0x01618f88
uint DAT_01618f8c;   // 0x01618f8c
uint DAT_01618f90;   // 0x01618f90
uint DAT_01618f94;   // 0x01618f94
uint DAT_01618f98;   // 0x01618f98
uint DAT_01618f9c;   // 0x01618f9c
uint DAT_01618fa0;   // 0x01618fa0
uint DAT_01618fa4;   // 0x01618fa4
uint DAT_01618fa8;   // 0x01618fa8
uint DAT_01618fac;   // 0x01618fac
uint DAT_01618fb0;   // 0x01618fb0
uint DAT_01618fb4;   // 0x01618fb4
uint DAT_01618fb8;   // 0x01618fb8
uint DAT_01618fbc;   // 0x01618fbc
uint DAT_01618fc0;   // 0x01618fc0
uint DAT_01618fc4;   // 0x01618fc4
uint DAT_01618fc8;   // 0x01618fc8
uint DAT_01618fcc;   // 0x01618fcc
uint DAT_01618fd0;   // 0x01618fd0
uint DAT_01618fd4;   // 0x01618fd4
uint DAT_01618fd8;   // 0x01618fd8
uint DAT_01618fdc;   // 0x01618fdc
uint DAT_01618fe0;   // 0x01618fe0
uint DAT_01618fe4;   // 0x01618fe4
uint DAT_01618fe8;   // 0x01618fe8
uint DAT_01618fec;   // 0x01618fec
uint DAT_01618ff0;   // 0x01618ff0
uint DAT_01618ff4;   // 0x01618ff4
uint DAT_01618ff8;   // 0x01618ff8
uint DAT_01618ffc;   // 0x01618ffc
uint DAT_01619000;   // 0x01619000
uint DAT_01619004;   // 0x01619004
extern "C" char g_16198c0[0x64 * 0x100] = {0};   // 0x016198c0
extern "C" char g_161fda4[0x24] = {0};   // 0x0161fda4
extern "C" char g_1624710[0x44 * 0x100] = {0};   // 0x01624710
extern "C" char g_162f0e8[4] = {0};   // 0x0162f0e8
