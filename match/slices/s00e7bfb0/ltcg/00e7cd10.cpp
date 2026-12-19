// Link-time stubs for FUN_00e7cd10 0x00e7cd10 (tools/matching/ltcg.py). /GL + link /LTCG in the original: the
// visibility test takes its cell in a register (retail: EAX), so it stays a custom-convention callee here.
struct cSPCell;
bool __cdecl FUN_00e5cde0(cSPCell*);       // 0x00e5cde0
void FUN_00e7cd10();                       // 0x00e7cd10
#pragma comment(linker, "/EXPORT:?FUN_00e7cd10@@YAXXZ")
#pragma comment(linker, "/EXPORT:?FUN_00e780a0@@YAXHHMH@Z")
#pragma comment(linker, "/EXPORT:?FUN_00e7c6c0@@YAXPAUcGridBlock@@H@Z")

__declspec(noinline) bool FUN_00e5cde0(cSPCell* cell)
{
    return *(volatile int*)((char*)cell + 0xfc) != 0;
}
