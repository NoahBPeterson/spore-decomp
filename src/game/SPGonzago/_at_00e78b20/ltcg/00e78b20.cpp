// Link-time stubs for FUN_00e78b20 0x00e78b20 (tools/matching/ltcg.py). The function is built with /GL + link
// /LTCG in the original: its two leading int parameters arrive in ecx/edx (the custom convention), the float
// and the exclusion id stay on the stack, and the caller clears them (plain `ret`). This stub supplies facts
// about the callees (both write every volatile register) and keeps the internal target in the image.
#include <string.h>

struct EffTree;
struct EffRec;
extern "C" int collectSphereBFS(EffTree*, float*, float, int*, int, EffRec**) throw(...);   // 0x00e87260
void FUN_00e780a0(int, unsigned char, float, int);            // 0x00e780a0

void __cdecl FUN_00e78b20(int, int, float, int);              // 0x00e78b20

// A /GL caller so the target stays in the linked image and is known to be reached only from /GL code.
__declspec(noinline) void keep_alive_78b20(int a, int b, float c, int d)
{
    FUN_00e78b20(a, b, c, d);
}

// The original unit has a 16-byte-aligned local somewhere: /LTCG's FHasMustAlign then takes ebx out of the
// register-parameter budget, so the exclusion id stays a stack parameter loaded into ebx in the prologue.
__declspec(noinline) void must_align_78b20(void)
{
    __declspec(align(16)) int v[4] = { 1, 2, 3, 4 };
    keep_alive_78b20(v[0], v[1], (float)v[2], v[3]);
}
