// Link-time stubs for fnt_WFV 0x008acc30 (tools/matching/ltcg.py): the font scaler is built with /GL + link /LTCG.
// fnt_WFV is reached through the interpreter's instruction table (standard convention), so it is exported;
// fnt_ComputeAndCheck_PF_Proj (0x008ac7a0) is reached only from /GL code, so link /LTCG passes it the context in
// eax. The stub is the original's logic: it leaves eax alone and uses ecx/edx (esi saved), so callers keep the
// context in eax across the call, as the original does.
struct TTExecCtx;
#pragma comment(linker, "/EXPORT:?fnt_WFV@@YAXPAUTTExecCtx@@@Z")

__declspec(noinline) void fnt_ComputeAndCheck_PF_Proj(TTExecCtx* c)
{
    char* p = (char*)c;
    int dot = ((*(short*)(p + 0x1a) * *(short*)(p + 0x16) + 0x2000) >> 14)
            + ((*(short*)(p + 0x18) * *(short*)(p + 0x14) + 0x2000) >> 14);
    unsigned short d = (unsigned short)dot;
    if ((unsigned short)(d + 0x3ff) <= 0x7fe)
        d = (short)d >= 0 ? 0x4000 : 0xc000;
    *(short*)(p + 0x40) = (short)d;
}

// the other projection-vector instructions call it too
__declspec(noinline) void keep_alive_008ac7a0_for_008acc30(TTExecCtx* c)
{
    fnt_ComputeAndCheck_PF_Proj(c);
}
