// Link-time stub for 0x00e707d0 (tools/matching/ltcg.py). The record lookup 0x00e52910 sits in slice s00e52910; the
// original compiled both together, so the caller knows which registers the lookup leaves alone. The body below repeats
// that function's behaviour for that purpose only: it is a stub, not a decompilation.
extern void* gCellGame_16b3c04;

extern "C" __declspec(noinline) char* __cdecl FUN_00e52910(int slot)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)   // standard convention
    const int level = *(int*)(*(char**)((char*)gCellGame_16b3c04 + 0x5190) + 0x7c);
    char* table;
    switch (level)
    {
    case 0:
        table = (char*)slot + 0x248;
        break;
    case 2:
        table = (char*)slot + 0x194;
        break;
    default:
        return (char*)slot + 0xe0;
    }
    if (*(int*)table == -1)
        return (char*)slot + 0xe0;
    return table;
}

#pragma comment(linker, "/EXPORT:?FUN_00e707d0@@YAXPAUcTimedHandles@@M@Z")
