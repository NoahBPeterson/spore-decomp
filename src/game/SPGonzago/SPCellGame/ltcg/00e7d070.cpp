// Link-time stubs for 0x00e7d070 (tools/matching/ltcg.py). The original linked these functions together with /LTCG:
// this one takes its handle in eax, 0x00e53460 takes its state in eax, and 0x00e77d50 (SP::sPoisonNova_Start) takes
// its cell in esi. The bodies below only repeat those callees' register use: they are stubs, not decompilations.
#pragma comment(linker, "/EXPORT:?FUN_00e7df40@@YAXHHHM@Z")

// The original stores the address of this global elsewhere, so a store through a pointer may change it.
extern char* gCellGame;
void keep_address_globals(void** out)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    out[0] = &gCellGame;
}
// 0x00e53460 is in SPCellGame.cpp; this caller with a variable state keeps its argument.
void FUN_00e53460(int state);
void keep_alive_00e53460(int* state)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    FUN_00e53460(*state);
}
namespace SP {
__declspec(noinline) void sPoisonNova_Start(void* cell, float dt)
{
    void PoisonNovaPrep_00e77d50();
    void PoisonNovaStep_00e77d50(void* cell, float dt);
    PoisonNovaPrep_00e77d50();
    PoisonNovaStep_00e77d50(cell, dt);
    PoisonNovaStep_00e77d50(cell, dt);
}
}

// Some functions of the original's link have 16-byte aligned locals. With one in the link the compiler passes no
// argument in ebx.
struct __declspec(align(16)) AlignedVector { float v[4]; };
void FillAlignedVector(AlignedVector* out);
float keep_alignment()
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    AlignedVector vector;
    FillAlignedVector(&vector);
    return vector.v[0];
}

// Callee in the same source file that has the standard calling convention in the original.
#pragma comment(linker, "/EXPORT:?sUIShowHealth@SP@@YAXPAUcCell_00e62340@@H@Z")
