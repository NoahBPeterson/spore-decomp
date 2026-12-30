// Link-time stub for 0x00e6f660 (tools/matching/ltcg.py). The original linked these functions together with /LTCG:
// 0x00e6eec0 takes its cell in esi and the other arguments on the stack. The body below only repeats that callee's
// register use: it is a stub, not a decompilation.
struct cEntity;
void CellDelta(float* out, cEntity* self);
void CellApply(cEntity* self, float* dt, float* f18, float* f40, unsigned* hash, int* mode);

__declspec(noinline) void StepCell(cEntity* self, float dt, float f18, float f40, unsigned hash, int mode)
{
    float delta[3];
    CellDelta(delta, self);
    if (*((char*)self + 4))
        return;
    CellApply(self, &dt, &f18, &f40, &hash, &mode);
}

void keep_alive_00e6eec0(cEntity* cell, float* values, int* flags)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    StepCell(cell, values[0], values[1], values[2], flags[0], flags[1]);
}

#pragma comment(linker, "/EXPORT:?FUN_00e6f660@@YAXPAUcEntity@@PBMMMMIHE@Z")
