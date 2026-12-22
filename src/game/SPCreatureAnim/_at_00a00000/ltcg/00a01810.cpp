// Link-time stubs for qb_set_query 0x00a01810 (tools/matching/ltcg.py). Retail keeps the swapped query in edx across
// q_swap (0x009ff880) and the old query in ecx across anim_query::Test (0x009ff020): under /GL + link /LTCG a caller
// keeps a value in a scratch register that its callee's code never writes. The stubs below give c2 those facts (kill
// set, calling convention, memory pattern), read from the original with c2scope's ltcgstub.py: stubs, not decompilations.
//
// qb_set_query, ClearQueued (defined in _at_00a00000.cpp) and the two callees below are reachable from outside the /GL
// set in the original, so they keep their standard conventions (cdecl, thiscall).
#pragma comment(linker, "/EXPORT:?qb_set_query@@YAXPAVanim_qb@@HH_N@Z")
#pragma comment(linker, "/EXPORT:?ClearQueued@QueuedBlender_s00a0_0980@@QAEXXZ")

class anim_query { public: char Test(); };

// ---- 009ff880: kill set eax, ecx (the original also writes xmm0-xmm3); cdecl; reads a, reads and writes b ----
extern "C" __declspec(noinline) void __cdecl q_swap(anim_query* a, anim_query* b)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    volatile int ltcgstub_k[2];
    ltcgstub_k[0] = ltcgstub_k[0] << ltcgstub_k[1];  // kill set: shl r, cl writes ecx (and eax)
    *(char*)b += *(char*)a;                          // a: reads only; b: reads and writes
}

// ---- 009ff020: kill set eax; thiscall; reads this ----
__declspec(noinline) char anim_query::Test()
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    return *(char*)this;
}

// ---- 00a00490 Reset and 00a00670 Stop are defined in SPCreatureAnimManager.cpp and stay outside the /GL set: an
// external thiscall callee already has the original's facts (kill set eax, ecx, edx; reads and writes this; calls out).
