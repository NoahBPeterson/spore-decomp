// Link-time stubs for 0x00e71f00 (tools/matching/ltcg.py). The original compiled the callees together with it, so the
// caller knows their register use. The bodies below repeat their behaviour for that purpose only: they are stubs, not
// a decompilation.
extern char* gCellGame;
extern int kSourceLevels[];   // 0x01483c14, seven ints for each level

extern "C" __declspec(noinline) int __cdecl FUN_00e4ee60(int score)
{
    if (score == 1000)
        return kSourceLevels[147];
    int level = 0;
    if (score >= 0)
    {
        const int* limit = kSourceLevels + 8;
        do
        {
            limit += 7;
            level++;
        } while (score >= *limit);
    }
    return kSourceLevels[level * 7];
}

int keep_alive_00e4ee60_for_00e71f00(int score)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    return FUN_00e4ee60(score);
}

extern "C" __declspec(noinline) void* __cdecl FUN_00e52910_00e52910(int entry)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    char* record;
    switch (*(int*)(*(char**)(gCellGame + 0x5190) + 0x7c))
    {
    case 0:
        record = (char*)entry + 0x248;
        break;
    case 2:
        record = (char*)entry + 0x194;
        break;
    default:
        return (char*)entry + 0xe0;
    }
    if (*(int*)record == -1)
        return (char*)entry + 0xe0;
    return record;
}

#pragma comment(linker, "/EXPORT:?FUN_00e71f00@@YAXPAHH@Z")
