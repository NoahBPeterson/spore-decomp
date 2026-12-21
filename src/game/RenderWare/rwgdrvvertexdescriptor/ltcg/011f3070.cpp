// Link-time stub for rwg_D3D9FindBestDeclType 0x011f3070 (tools/matching/ltcg.py): the RW4 core was built with /GL + link /LTCG. Only other
// /GL code calls it, so it is not exported and link /LTCG chooses its argument registers, as in the original.
int rwg_D3D9FindBestDeclType(unsigned int type);

__declspec(noinline) int keep_alive_011f3070(unsigned int type)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    return rwg_D3D9FindBestDeclType(type);
}

// ---- ltcgstub for 011f8af0 (the D3D caps record): reads one global into eax and writes nothing else ----
struct D3DCaps9;
extern "C" const D3DCaps9* g_ltcg_caps_011f8af0;
__declspec(noinline) const D3DCaps9* __cdecl DevCapsManager_GetD3DCAPS9(void)
{
    return g_ltcg_caps_011f8af0;
}
