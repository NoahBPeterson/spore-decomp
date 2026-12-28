// Link-time caller for 0x00e53460 (tools/matching/ltcg.py). The original linked it with /LTCG, so it takes its state in
// eax. The function below only supplies a caller with a variable argument: it is not a decompilation.
void FUN_00e53460(int state);
void keep_alive_00e53460(int* state)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    FUN_00e53460(*state);
}

// The original returns this callee's float on the x87 stack: exporting it keeps the standard convention.
#pragma comment(linker, "/EXPORT:_FUN_00e52b70")

// 0x00e7ce10 has the standard calling convention in the original.
#pragma comment(linker, "/EXPORT:?FUN_00e7ce10@@YAXHD@Z")
