// Link-time stubs for 0x00e7cd10 (tools/matching/ltcg.py). /GL + link /LTCG in the original: the visibility test
// takes its cell in a register (retail: eax), so it stays a custom-convention callee here. A stub, not a decompilation.
namespace SP { struct cSPCell; void sNormalizeOffscreenPopulation(); }
struct cGridBlock;
bool FUN_00e5cde0(SP::cSPCell*);                         // 0x00e5cde0
#pragma comment(linker, "/EXPORT:?sNormalizeOffscreenPopulation@SP@@YAXXZ")
#pragma comment(linker, "/EXPORT:?FUN_00e780a0@@YAXHEMH@Z")
#pragma comment(linker, "/EXPORT:?FUN_00e7c6c0@@YAXPAUcGridBlock@@H@Z")

__declspec(noinline) bool FUN_00e5cde0(SP::cSPCell* cell)
{
    return *(volatile int*)((char*)cell + 0xfc) != 0;
}
