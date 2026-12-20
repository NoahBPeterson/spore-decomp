// Link-time stand-in caller for 0x00f3b440 (tools/matching/ltcg.py). Nothing outside the original's /GL set calls
// that function, so the linker gave it a register argument (the simulation in esi). It is not a decompilation.
struct cSim;
float FUN_00f3b440(cSim* self, float x);

void keep_alive_00f3b440(void** arguments, float* result)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    *result = FUN_00f3b440((cSim*)arguments[0], *(float*)arguments[1]);
}
