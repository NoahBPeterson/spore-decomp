// Link-time stubs for 0x00e71ce0 (tools/matching/ltcg.py). The original compiled the callees together with it, so the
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

int keep_alive_00e4ee60_for_00e71ce0(int score)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    return FUN_00e4ee60(score);
}

#pragma comment(linker, "/EXPORT:?FUN_00e71ce0@@YAXPAHH@Z")
