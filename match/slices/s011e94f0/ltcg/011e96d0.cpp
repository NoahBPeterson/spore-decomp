// Link-time stub for EmitStrPadRight 0x011e96d0 (tools/matching/ltcg.py): the RW4 core was built with /GL + link /LTCG. Only other
// /GL code calls it, so it is not exported and link /LTCG chooses its argument registers, as in the original.
char* EmitStrPadRight(char* dst, const void* src, int pad, int* width, char wide);

__declspec(noinline) char* keep_alive_011e96d0(char* dst, const void* src, int pad, int* width, char wide)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    return EmitStrPadRight(dst, src, pad, width, wide);
}
