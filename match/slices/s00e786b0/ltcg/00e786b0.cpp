// Link-time stubs for SP::sCreatePlant_Type3 0x00e786b0 (tools/matching/ltcg.py). The function is built with /GL
// + link /LTCG in the original, so its own body depends on what each callee keeps and writes: the layer lookups
// write only eax, the cell lookup keeps every caller register but eax.
#include <string.h>

struct CcCell { int cellAnchor(); };   // the attachment anchor (+0x48) of a cell

int  __cdecl FUN_00e4cce0(int);                          // 0x00e4cce0  layer catalog entry
int  __cdecl FUN_00e74a20(int, int, float, int, int, float, float, int, const char*, int);  // 0x00e74a20
void __cdecl FUN_00e61370(void*, int, float);            // 0x00e61370  attachment offset
int  __cdecl FUN_00e76d70(int, int, void*, int, int, int);   // 0x00e76d70  attachment

int __cdecl SP_sCreatePlant_Type3(int, int, float, int); // 0x00e786b0

__declspec(noinline) int keep_alive_786b0(int a, int b, float c, int d)
{
    return SP_sCreatePlant_Type3(a, b, c, d);
}

__declspec(noinline) int FUN_00e4cce0(int layer)
{
    return layer * 3;
}

// g_cellGame + 0x1c: the cell store; its lookup keeps everything but eax.
struct CcCellStore { int findCell(int id); };
extern char g_cellGame[];                  // 0x016b3c04
__declspec(noinline) int CcCellStore::findCell(int id)
{
    volatile int v = id;
    return v;
}
