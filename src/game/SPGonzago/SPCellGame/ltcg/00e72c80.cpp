// Link-time setup for 0x00e72c80 (tools/matching/ltcg.py): the callees are in the same source file.
#pragma comment(linker, "/EXPORT:?FUN_00e72c80@@YAXXZ")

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
#pragma comment(linker, "/EXPORT:?FUN_00e4f660@@YAXH@Z")
