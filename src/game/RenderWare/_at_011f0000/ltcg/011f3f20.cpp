// Link-time stub for Camera::Check 0x011f3f20 (tools/matching/ltcg.py): the RW4 core was built with /GL + link /LTCG.
// Check is called from outside, so it is exported. The function it calls first, 0x011f3ab0, is only called by /GL code;
// it is not exported, and link /LTCG passes its argument in a register, as in the original.
#pragma comment(linker, "/EXPORT:?Check@Camera_s011f3f20@@QAEHXZ")

// Other code uses the address of the device's viewport, so writes through a pointer may change it.
struct D3DVIEWPORT9;
extern D3DVIEWPORT9 g_savedViewport;
__declspec(noinline) D3DVIEWPORT9* keep_alive_011f3f20()
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    return &g_savedViewport;
}
