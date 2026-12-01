// Link-time stubs for FUN_00e79460 0x00e79460 (tools/matching/ltcg.py). /GL + link /LTCG in the original: the two
// leading int parameters arrive in ecx/edx (custom convention), the float and the exclusion id stay on the stack
// and the caller clears them (plain `ret`). The visibility test takes its cell in a register (retail: EAX).
int  __cdecl FUN_00e87260(int, int, float, int*, int, int);   // 0x00e87260
void __cdecl FUN_00e780a0(int, int, float, int);              // 0x00e780a0
bool __cdecl FUN_00e5cde0(int);                               // 0x00e5cde0

void __cdecl FUN_00e79460(int, int, float, int);              // 0x00e79460

__declspec(noinline) void keep_alive_79460(int a, int b, float c, int d)
{
    FUN_00e79460(a, b, c, d);
}

// A body so /LTCG knows the visibility test reads its argument register and writes only the flags/AL.
__declspec(noinline) bool FUN_00e5cde0(int cell)
{
    return *(volatile int*)(cell + 0xfc) != 0;
}
