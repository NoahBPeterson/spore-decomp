// Link-time stubs for the can-use-vertex-buffer test 0x011f3540 (tools/matching/ltcg.py): the RW4 core was built with
// /GL + link /LTCG. Only other /GL functions call the test, so it is not exported and link /LTCG passes its flags
// argument in eax, as the original does; the keep-alive caller below stands in for those callers.
int FUN_011f3540(unsigned int flags);                    // 0x011f3540

__declspec(noinline) int keep_alive_011f3540(unsigned int flags)
{
    return FUN_011f3540(flags);
}

// ---- ltcgstub for 011f8af0 (the D3D caps record): reads one global into eax and writes nothing else ----
extern "C" const unsigned int* g_ltcg_caps_011f8af0;
extern "C" __declspec(noinline) const unsigned int* __cdecl FUN_011f8af0(void)
{
    return g_ltcg_caps_011f8af0;
}
