// Link-time setup for 0x00e72c80 (tools/matching/ltcg.py): the callees are in the same source file.
#include "rw/math/fpu/VectorTemplates.h"
#pragma comment(linker, "/EXPORT:?FUN_00e72c80@@YAXXZ")

// The original takes the addresses of these globals elsewhere, so a store through a pointer may change them.
extern char* gCellGame;
extern rw::math::fpu::Vector3Template<float, 0> gCellWorldCenter;
extern "C" int g_15a7c4c_s00e7_2430, g_15a7c50, g_15a7c54, g_15a7c58;
void keep_global_addresses(void** out)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    out[0] = &gCellGame;
    out[1] = &gCellWorldCenter.x;
    out[2] = &gCellWorldCenter.y;
    out[3] = &gCellWorldCenter.z;
    out[4] = &g_15a7c4c_s00e7_2430;
    out[5] = &g_15a7c50;
    out[6] = &g_15a7c54;
    out[7] = &g_15a7c58;
}

// Callees with the standard calling convention in the original.
#pragma comment(linker, "/EXPORT:?FUN_00e6d200@@YAMPAUcCell@@HHH@Z")
#pragma comment(linker, "/EXPORT:?FUN_00e4f660@@YAXH@Z")
