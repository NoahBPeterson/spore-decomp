// Link-time stubs for 0x00e72b40 (tools/matching/ltcg.py). The original linked these functions together with /LTCG:
// 0x00e4eef0 takes its level in edx and returns its float in xmm0, 0x00e57170 takes its cell in eax. The bodies below
// only repeat those callees' register use: they are stubs, not decompilations.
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
}

extern "C" __declspec(noinline) void FUN_00e57170_s00e7_ce10(int id, float size)
{
    char* const cell = cells->Get(id);
    *(float*)(cell + 0xb4) = size;
}

void keep_alive(int* arguments, float* sizes)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    sizes[0] = SP::sGetCellSize(0, arguments[0]);
    FUN_00e57170_s00e7_ce10(arguments[1], sizes[1]);
}

// The caller of 0x00e72b40.
#pragma comment(linker, "/EXPORT:?FUN_00e7ce10@@YAXHD@Z")

// The original takes the addresses of these globals elsewhere, so a store through a pointer may change them.
struct CellGame;
extern CellGame* gspCellGame;
extern "C" int g_16b3c28_s00e7_2430, g_16b3c2c_s00e7_2430, g_16b3c30_s00e7_2430;
extern "C" int g_15a7c4c_s00e7_2430, g_15a7c50, g_15a7c54, g_15a7c58;
void keep_global_addresses(void** out)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    out[0] = &gspCellGame;
    out[1] = &g_16b3c28_s00e7_2430;
    out[2] = &g_16b3c2c_s00e7_2430;
    out[3] = &g_16b3c30_s00e7_2430;
    out[4] = &g_15a7c4c_s00e7_2430;
    out[5] = &g_15a7c50;
    out[6] = &g_15a7c54;
    out[7] = &g_15a7c58;
}

// Callees with the standard calling convention in the original.
#pragma comment(linker, "/EXPORT:?FUN_00e6d200@@YAMPAUcCell@@HHH@Z")
