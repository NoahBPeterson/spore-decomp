// Link-time stub for EmitStrPadded 0x011e9400 (tools/matching/ltcg.py): the RW4 core was built with /GL + link /LTCG. Only other
// /GL code calls it, so it is not exported and link /LTCG chooses its argument registers, as in the original.
char* EmitStrPadded(char* dst, const void* src, int pad, unsigned int* limit, int* width, char wide);

__declspec(noinline) char* keep_alive_011e9400(char* dst, const void* src, int pad, unsigned int* limit, int* width, char wide)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    return EmitStrPadded(dst, src, pad, limit, width, wide);
}
