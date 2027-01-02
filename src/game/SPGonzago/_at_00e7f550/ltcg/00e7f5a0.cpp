// Link-time stub for 0x00e7f5a0 (tools/matching/ltcg.py). The original passes the entity to 0x00e7e130 in edi, because it
// linked the two with /LTCG. The body below repeats that callee's register use so that the linker sees it: it is a stub,
// not a decompilation.
namespace SP { struct cCellInteraction; }
struct Entity
{
    int   mId;
    void (__cdecl* mpStart)(SP::cCellInteraction* self, float time);   // +0x04
    unsigned char mStarted;                              // +0x08
};
void ltcgstub_finish(int argument, int skip, int other);
void ltcgstub_free(int id);

__declspec(noinline) void sDoEnd(SP::cCellInteraction* self, float time, char skip, char quiet)
{
    Entity* const script = (Entity*)self;
    float* volatile timeOnStack = &time;   // the original reads these arguments from the stack
    char* volatile skipOnStack = &skip;
    char* volatile quietOnStack = &quiet;
    const unsigned char silent = *(unsigned char*)quietOnStack;
    const int skipped = *skipOnStack;
    if (!script->mStarted && script->mpStart && !silent)
    {
        script->mpStart(self, *timeOnStack);
        script->mStarted = 1;
    }
    for (int field = 0; field < 24; ++field)
        ((int*)script)[field] = skipped;
    ltcgstub_free(skipped);
    ltcgstub_finish(skipped, skipped, silent);
}

void keep_alive_00e7e130_for_00e7f5a0(void** arguments)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    sDoEnd((SP::cCellInteraction*)arguments[0], *(float*)arguments[1], (char)(int)arguments[2], (char)(int)arguments[3]);
}
#pragma comment(linker, "/EXPORT:?FUN_00e7f5a0@@YAXXZ")
#pragma comment(linker, "/EXPORT:?FUN_00e7f550@@YA_NXZ")
