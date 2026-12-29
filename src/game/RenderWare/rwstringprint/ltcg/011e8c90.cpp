// Link-time stub for ConvertDtoA 0x011e8c90 (tools/matching/ltcg.py): the RW4 core was built with /GL + link /LTCG. Only other
// /GL code calls it, so it is not exported and link /LTCG chooses its argument registers, as in the original.
void ConvertDtoA(long double value, double* mantissa, int* exp10);

__declspec(noinline) void keep_alive_011e8c90(double value, double* mantissa, int* exp10)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    ConvertDtoA(value, mantissa, exp10);
}
