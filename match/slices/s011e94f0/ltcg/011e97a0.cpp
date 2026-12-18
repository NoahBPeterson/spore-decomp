// Link-time stub for EmitStrZeroPad 0x011e97a0 (tools/matching/ltcg.py): the RW4 core was built with /GL + link /LTCG. Only other
// /GL code calls it, so it is not exported and link /LTCG chooses its argument registers, as in the original.
char* EmitStrZeroPad(char* dst, const void* src, int pad, int* width, char wide, char zeroPad);

__declspec(noinline) char* keep_alive_011e97a0(char* dst, const void* src, int pad, int* width, char wide, char zeroPad)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    return EmitStrZeroPad(dst, src, pad, width, wide, zeroPad);
}
