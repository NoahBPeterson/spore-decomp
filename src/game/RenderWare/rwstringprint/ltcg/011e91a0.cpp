// Link-time stub for ConvertGtoA 0x011e91a0 (tools/matching/ltcg.py): the RW4 core was built with /GL + link /LTCG. Only other
// /GL code calls it, so it is not exported and link /LTCG chooses its argument registers, as in the original.
void ConvertGtoA(char* out, double value, int width, char upper);

__declspec(noinline) void keep_alive_011e91a0(char* out, const double* value, int width, char upper)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    ConvertGtoA(out, *value, width, upper);
}
// Link-time notes for 0x011e91a0 (tools/matching/ltcg.py): the RW4 core was built with /GL + link /LTCG. These functions
// are called from outside the /GL set, so they keep the standard calling convention.
#pragma comment(linker, "/EXPORT:?ConvertfToA@@YAHPADNI@Z")
