// Link-time stub for SkipSign 0x011e9270 (tools/matching/ltcg.py): the RW4 core was built with /GL + link /LTCG. Only other
// /GL code calls it, so it is not exported and link /LTCG chooses its argument registers, as in the original.
char* SkipSign(char* s, char* zeroFlag, char* negFlag);

__declspec(noinline) char* keep_alive_011e9270(char* s, char* zeroFlag, char* negFlag)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    return SkipSign(s, zeroFlag, negFlag);
}
