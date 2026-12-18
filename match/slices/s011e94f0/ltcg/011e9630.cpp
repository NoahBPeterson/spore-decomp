// Link-time stub for EmitStr 0x011e9630 (tools/matching/ltcg.py): the RW4 core was built with /GL + link /LTCG. Only other
// /GL code calls it, so it is not exported and link /LTCG chooses its argument registers, as in the original.
char* EmitStr(char* dst, const void* src, int* width, char wide);

__declspec(noinline) char* keep_alive_011e9630(char* dst, const void* src, int* width, char wide)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    return EmitStr(dst, src, width, wide);
}
