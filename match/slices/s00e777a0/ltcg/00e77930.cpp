// Link-time stubs for 0x00e77930 (tools/matching/ltcg.py). The function takes its cell in esi and passes the id to
// 0x00e598e0 in eax, because the original linked them with /LTCG. The body below repeats that callee's behaviour so
// that the linker sees its register use: it is a stub, not a decompilation.
struct ObjectPool { void* GetChecked(int handle) const; };   // 0x00b721d0
struct cCellGame { char pad0[0x1c]; ObjectPool mCells; };
extern cCellGame* gspCellGame;

__declspec(noinline) bool FUN_00e598e0(int id, float time)
{
    char* const cell = (char*)gspCellGame->mCells.GetChecked(id);
    if (cell == 0)
        return false;
    const float rest = time - 1.0f;
    cell[0x16c] = 1;
    cell[0x178] = 1;
    cell[0x17f] = 1;
    cell[0x180] = 1;
    cell[0x17b] = 1;
    cell[0x17c] = 1;
    cell[0x188] = 1;
    if (rest > 0.0f)                       // the original does this for twenty of the animation states only
        *(int*)(cell + 0x18c) = 0x29;
    return true;
}

bool keep_alive_00e598e0(int* id, float* time)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    return FUN_00e598e0(*id, *time);
}

void FUN_00e77930(void* self);   // the target; not exported, so that it keeps its register argument

__declspec(noinline) void keep_alive_00e77930(void* self)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    FUN_00e77930(self);
}
#pragma comment(linker, "/EXPORT:?FUN_00e778b0@@YA_NPAH@Z")

// The original stores the addresses of these globals elsewhere, so a store through a pointer may change them.
struct CellState;
extern CellState* gspCellState;
void keep_address_globals(void** out)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    out[0] = &gspCellGame;
    out[1] = &gspCellState;
}
