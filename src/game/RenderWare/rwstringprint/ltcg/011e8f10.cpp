// Link-time stub for ConvertfToA 0x011e8f10 (tools/matching/ltcg.py): the RW4 core was built with /GL + link /LTCG. Only other
// /GL code calls it, so it is not exported: link /LTCG may choose its argument registers, which loads decimals at entry.
int ConvertfToA(char* out, double value, unsigned int decimals);

__declspec(noinline) int keep_alive_011e8f10(char* out, const double* value, unsigned int decimals)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    return ConvertfToA(out, *value, decimals);
}
