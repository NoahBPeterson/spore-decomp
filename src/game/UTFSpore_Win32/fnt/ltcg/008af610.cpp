// Link-time stubs for fnt_Round1 0x008af610 (tools/matching/ltcg.py): the font scaler is built with /GL + link /LTCG.
// fnt_Round0 is reached through the interpreter's instruction table (standard convention), so it is exported;
// fnt_SetRoundValues (0x008ad190) is reached only from /GL code, so link /LTCG passes it the context in eax and the
// period in edx, with the flag on the stack, as the original does. The stub keeps the shape of its entry.
struct TTExecCtx;
#pragma comment(linker, "/EXPORT:?fnt_Round1@@YAXPAUTTExecCtx@@@Z")

__declspec(noinline) void fnt_SetRoundValues(TTExecCtx* ctx, unsigned int period, int flag)
{
    char* rnd = *(char**)((char*)ctx + 0x28) + 0x58;
    int p = period & 0xc0;
    if (flag)
        *(short*)(rnd + 0x24) = (short)(p + 0x40);
    else
        *(short*)(rnd + 0x24) = (short)p;
    *(int*)(rnd + 0x1c) = ~(*(short*)(rnd + 0x24) - 1);
    // its tail reuses the period register (and edx, 0xf), so callers keep nothing in edx across the call
    int lo = period & 0xf;
    if (!lo)
        *(short*)(rnd + 0x28) = (short)(*(short*)(rnd + 0x24) - 1);
    else
        *(short*)(rnd + 0x28) = (short)(((lo - 4) * *(short*)(rnd + 0x24) + 4) >> 3);
}

// the other rounding instructions call it with other flags
__declspec(noinline) void keep_alive_008ad190(TTExecCtx* ctx, unsigned int period, int flag)
{
    fnt_SetRoundValues(ctx, period, flag);
}
