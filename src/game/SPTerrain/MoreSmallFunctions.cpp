// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
namespace EA { namespace IO { class IStream; }}
struct cTerrainBrushDescription;
void WriteTerrainBrushDesc(EA::IO::IStream *, cTerrainBrushDescription *);
namespace SP { struct cTerrainDistributeDescription; }
void SP_WriteDescription(void *, SP::cTerrainDistributeDescription const *);
typedef unsigned int size_t;

void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);

#include "rw/math/fpu/VectorTemplates.h"

// @ 0x00f49020
extern "C" void FUN_00f49020(int a, int b) throw(...) { WriteTerrainBrushDesc((EA::IO::IStream *)b, (cTerrainBrushDescription *)a); }

// @ 0x00f63170
extern "C" void FUN_00f63170(int a, int b) throw(...) { SP_WriteDescription((void *)b, (const SP::cTerrainDistributeDescription *)a); }

// @ 0x00f92500
#pragma pack(push, 1)
struct cTerrainMapSet_s00f9_2500 { char pad0[0x48]; float fa; float fb; void SetCliffGradients(float a0, float a1); };
#pragma pack(pop)
void cTerrainMapSet_s00f9_2500::SetCliffGradients(float a0, float a1) { fa = a0; fb = a1; }

// @ 0x00f94dd0
extern "C" void FUN_00f94d60(void* stream, char* desc);
extern "C" void FUN_00f94dd0(int a, int b) throw(...) { FUN_00f94d60((void*)b, (char*)a); }

// @ 0x00f95400
struct T_00f95400 { T_00f95400(void*); char d[228]; };
extern "C" void* FUN_00f95400(void* a) throw(...) { return new("Swarm", 0, 0u, (const char*)0, 0) T_00f95400(a); }

// @ 0x00fa23a0
struct cTerrainSphere_s00fa_1bc0 { cTerrainSphere_s00fa_1bc0(); char d[2640]; };
extern "C" void* FUN_00fa23a0() throw(...) { return new("Terrain/Sphere/cTerrainSphere", 0, 0u, (const char*)0, 0) cTerrainSphere_s00fa_1bc0; }

// @ 0x00fb8db0
#pragma pack(push, 1)
struct cPlanetCenter_s00fe0f40 { char pad[0x34]; float x, y, z; rw::math::fpu::Vector3Template<float, 0> GetPosition(); };
#pragma pack(pop)
rw::math::fpu::Vector3Template<float, 0> cPlanetCenter_s00fe0f40::GetPosition() { rw::math::fpu::Vector3Template<float, 0> r = {x, y, z}; return r; }

// @ 0x00fc1e10
int* __fastcall FUN_00fc1c00(int* p);   // the constructor
extern "C" void* FUN_00fc1e10() throw(...) {
    void* p = operator new(40, "Terrain/TerrainSystem/cTerrainSystem", 0, 0u, (const char*)0, 0);
    return p ? FUN_00fc1c00((int*)p) : 0;
}
