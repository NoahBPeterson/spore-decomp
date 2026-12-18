// Functions near 0x0083e140 whose own source file is not known yet.
void __stdcall DoFreeNodesExpr(void* bucketArray, int bucketCount);
// The retail call goes through the hashtable's member-pointer slot; keep that
// calling sequence while referencing the real DoFreeNodesExpr symbol.
struct C_0083dd00 { int member(unsigned int, unsigned int); };
typedef int (__thiscall C_0083dd00::*CallExpr)(unsigned int, unsigned int);

// @ 0x0083e140
extern "C" void __fastcall FUN_0083e140(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 8));
    t1004 = (int)(*(int*)((char*)(t1002) + 4));
    t1005 = (int)(t1002);
    void* addr = (void*)&DoFreeNodesExpr;
    CallExpr p = *(CallExpr*)&addr;
    (((C_0083dd00*)(t1005))->*p)((unsigned int)(t1004), (unsigned int)(t1003));
    *(int*)((char*)(t1002) + 12) = (int)((int)0);
    return;
}
