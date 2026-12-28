// Link-time callee facts for FUN_00ac38d0 (0x00ac38d0), built through the /GL + link /LTCG lane.
// The original's cell-to-direction routine 0x00ac1510 writes eax, ecx, edx and every scratch SSE register except
// xmm4, so its caller keeps the direction's x there and the other two components in memory. Only that register set
// matters: this body is not the original's code (which one is in FUN_00ac1510 of the source file).
extern float ltcgstub_f[16];

__declspec(noinline) void __cdecl SampleSurfaceNormal(int face, int u, int v, float* out)   // 0x00ac1510
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    float a0 = ltcgstub_f[0];
    float a1 = ltcgstub_f[1];
    float a3 = ltcgstub_f[3];
    float a4 = ltcgstub_f[4];
    float a5 = ltcgstub_f[5];
    float a6 = ltcgstub_f[6];
    float a7 = ltcgstub_f[7];
    float a8 = ltcgstub_f[8];
    float a9 = ltcgstub_f[9];
    if (a9 < a7)
        a4 = a9;
    if (a8 < a9)
        a1 = a3;
    out[7] = a1;
    for (int i = 0; i < v; i++)
        a9 = a8 - a9 * a6;
    a9 = a5 + a7;
    a1 = a9 + a6;
    out[7] = a7;
    out[8] = a5;
    out[9] = a1;
    out[10] = a4;
    out[12] = a6;
    out[16] = a0;
    ((int*)out)[14] = (face / u) << v;
    // The original touches its own stack frame. A volatile local tells the caller the same, so it works the
    // arguments out again for the second call instead of keeping them in registers.
    volatile int frame = face;
    (void)frame;
}

#pragma comment(linker, "/EXPORT:?FUN_00ac38d0@@YAMABV?$Vector3Template@M$0A@@fpu@math@rw@@UPlanetCellCode@@@Z")
