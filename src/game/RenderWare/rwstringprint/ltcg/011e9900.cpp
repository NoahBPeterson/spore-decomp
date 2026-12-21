// Link-time stub for UInt64ToA 0x011e9900 (tools/matching/ltcg.py): the RW4 core was built with /GL + link /LTCG. Only other
// /GL code calls it, so it is not exported and link /LTCG chooses its argument registers, as in the original.
char* UInt64ToA(char* dst, unsigned __int64 value);

__declspec(noinline) char* keep_alive_011e9900(char* dst, unsigned __int64 value)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    return UInt64ToA(dst, value);
}
