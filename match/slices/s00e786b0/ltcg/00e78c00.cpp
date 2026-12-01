// Link-time stubs for FUN_00e78c00 0x00e78c00 (tools/matching/ltcg.py). /GL + link /LTCG in the original: the
// visibility tests take their cell in a register (retail: EAX), so they stay custom-convention callees here.
bool __cdecl FUN_00e5cde0(int);       // 0x00e5cde0
bool __cdecl FUN_00e5d340(int);       // 0x00e5d340
void __cdecl FUN_00e66010(int);       // 0x00e66010
void __cdecl FUN_00e6d8f0(int, int);  // 0x00e6d8f0
void __cdecl FUN_00e780a0(int, int, float, int);   // 0x00e780a0

bool __cdecl FUN_00e78c00(int, int);  // 0x00e78c00

__declspec(noinline) bool keep_alive_78c00(int a, int b)
{
    return FUN_00e78c00(a, b);
}

__declspec(noinline) bool FUN_00e5cde0(int cell)
{
    return *(volatile int*)(cell + 0xfc) != 0;
}
