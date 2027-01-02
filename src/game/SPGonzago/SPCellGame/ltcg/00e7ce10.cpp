// Link-time stubs for 0x00e7ce10 (tools/matching/ltcg.py). The original linked these functions together with /LTCG:
// 0x00e4eea0 and 0x00e4eef0 take their level in edx and return their float in xmm0, 0x00e57170 takes its cell in eax. The bodies below
// only repeat those callees' register use: they are stubs, not decompilations.
#include "rw/math/fpu/VectorTemplates.h"
extern float cell_sizes[];
extern int level_starts[];
struct ObjectPool { char* Get(int handle); };
extern ObjectPool* cells;

namespace SP {
__declspec(noinline) float __fastcall sGetCellSize(void*, int level)
{
    int row = 0;
    if (level != 1000) {
        while (level >= level_starts[row * 7])
            ++row;
    }
    return cell_sizes[row * 7] / cell_sizes[row * 7 + 1] * 2.0f;
}
__declspec(noinline) float __fastcall sGetCameraZoom(int, int level)
{
    int row = 0;
    if (level != 1000) {
        while (level >= level_starts[row * 7])
            ++row;
    }
    return cell_sizes[row * 7] * 2.0f;
}
}

extern "C" __declspec(noinline) void FUN_00e57170_s00e7_ce10(int id, float size)
{
    char* const cell = cells->Get(id);
    *(float*)(cell + 0xb4) = size;
}

void keep_alive_for_00e7ce10(int* arguments, float* sizes)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    sizes[0] = SP::sGetCellSize(0, arguments[0]);
    sizes[2] = SP::sGetCameraZoom(0, arguments[2]);
    FUN_00e57170_s00e7_ce10(arguments[1], sizes[1]);
}

// Called from outside the /GL set.
#pragma comment(linker, "/EXPORT:?FUN_00e7ce10@@YAXHD@Z")

// The original takes the addresses of these globals elsewhere, so a store through a pointer may change them.
extern char* gCellGame;
extern rw::math::fpu::Vector3Template<float, 0> gCellWorldCenter;
extern "C" int g_15a7c4c_s00e7_2430;
extern int gBasis_15a7c50_s00e7_94f0, gBasis_15a7c54_s00e7_94f0, gBasis_15a7c58_s00e7_94f0;
void keep_global_addresses_for_00e7ce10(void** out)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    out[0] = &gCellGame;
    out[1] = &gCellWorldCenter.x;
    out[2] = &gCellWorldCenter.y;
    out[3] = &gCellWorldCenter.z;
    out[4] = &g_15a7c4c_s00e7_2430;
    out[5] = &gBasis_15a7c50_s00e7_94f0;
    out[6] = &gBasis_15a7c54_s00e7_94f0;
    out[7] = &gBasis_15a7c58_s00e7_94f0;
}

// Callees with the standard calling convention in the original.
#pragma comment(linker, "/EXPORT:?FUN_00e6d200@@YAMPAUcCell@@HHH@Z")
#pragma comment(linker, "/EXPORT:_FUN_00e52b70")
#pragma comment(linker, "/EXPORT:?sGotoCreature_Start@SP@@YAX_N@Z")
#pragma comment(linker, "/EXPORT:?SP_sUpdateDNAEffect@@YAXPAXH@Z")
