// Link-time stub for SP_sUpdateCells 0x00e7c8c0 (tools/matching/ltcg.py). In the original the cell think 0x00e7a190 and
// the obstacle update 0x00e6dae0 are file-local helpers of SPCellGame.cpp, compiled together with this caller, which
// passes their first arguments in registers (0x00e7a190: ecx = cell, eax = definition; 0x00e6dae0: eax = cell).
// Both are left without an export so that link /LTCG chooses the same convention. Stubs, not decompilations.
#pragma comment(linker, "/EXPORT:?SP_sUpdateCells@@YAXM@Z")

struct cSPCell;
extern "C" void ltcgstub_global(void* address);
extern char* gspCellGame;

extern "C" int ltcgstub_definition, ltcgstub_cell;
extern "C" void ltcgstub_run(float dt);
__declspec(noinline) void FUN_00e7a190(cSPCell* p, void* def, float dt)
{
    // neither pointer is live across the call, so both arrive in volatile registers, in order of first use;
    // the time step is only passed on, so it stays on the stack
    ltcgstub_definition = ((int*)def)[0xe0 / 4] + (int)def;
    ltcgstub_cell = *(int*)p + (int)p;
    ltcgstub_run(dt);
}

__declspec(noinline) void FUN_00e6dae0(cSPCell* p)
{
    ltcgstub_cell = ((int*)p)[0x364 / 4];
    ltcgstub_global(&gspCellGame);          // address taken: the original reloads the global after stores through pointers
}
