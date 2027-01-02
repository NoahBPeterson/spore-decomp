// Link-time stubs for 0x00e809a0 (tools/matching/ltcg.py). The original linked these functions together with /LTCG:
// 0x00e4fbb0 takes its states in eax. The body below only repeats that callee's register use: it is a stub, not a
// decompilation.
__declspec(noinline) void FUN_00e4fbb0(int states)
{
    *(int*)states = 1;
}

void keep_alive_for_00e809a0(int states)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    FUN_00e4fbb0(states);
}

// The original takes the address of this global elsewhere, so a store through a pointer may change it.
struct CellGame_s00e809a0;
extern CellGame_s00e809a0* gCellGame;
void keep_global_addresses_for_00e809a0(void** out)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    out[0] = &gCellGame;
}

// The message handler is registered as a callback; its callee has the standard calling convention in the original.
#pragma comment(linker, "/EXPORT:?FUN_00e809a0@@YA_NHPAX@Z")
