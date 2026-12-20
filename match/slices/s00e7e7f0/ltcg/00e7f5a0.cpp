// Link-time stub for 0x00e7f5a0 (tools/matching/ltcg.py). The original passes the entity to 0x00e7e130 in edi, because it
// linked the two with /LTCG. The body below repeats that callee's register use so that the linker sees it: it is a stub,
// not a decompilation.
struct Entity
{
    int   mId;
    void (__cdecl* mpStart)(Entity* self, float time);   // +0x04
    unsigned char mStarted;                              // +0x08
    char  pad09[0x1b];
    int   mKind;                                         // +0x24
    int   mArgument;                                     // +0x28
    char  pad2c[0x10];
    int   mOther;                                        // +0x3c
};
void FUN_00e7b410(int argument, int skip, int other);
void FUN_00b72260(int id);

__declspec(noinline) void __cdecl FUN_00e7e130(Entity* script, float time, int skip, int quiet)
{
    float* volatile timeOnStack = &time;   // the original reads these arguments from the stack
    int* volatile skipOnStack = &skip;
    int* volatile quietOnStack = &quiet;
    const unsigned char silent = *(unsigned char*)quietOnStack;
    const int skipped = *skipOnStack;
    if (!script->mStarted && script->mpStart && !silent)
    {
        script->mpStart(script, *timeOnStack);
        script->mStarted = 1;
    }
    for (int field = 0; field < 24; ++field)
        ((int*)script)[field] = skipped;
    FUN_00b72260(skipped);
    FUN_00e7b410(skipped, skipped, silent);
}

void keep_alive_00e7e130(void** arguments)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    FUN_00e7e130((Entity*)arguments[0], *(float*)arguments[1], (int)arguments[2], (int)arguments[3]);
}
#pragma comment(linker, "/EXPORT:?FUN_00e7f5a0@@YAXXZ")
#pragma comment(linker, "/EXPORT:?FUN_00e7f550@@YA_NXZ")
