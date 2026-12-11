// Functions near 0x00cca0e0 whose own source file is not known yet.
// @ 0x00cca0e0
extern "C" int __cdecl FUN_00cca0e0(int a4, int a8, int a12)
{
    int t1000;
    int t1001;
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    t1000 = (int)((int)(a8));
    t1001 = (int)((int)(a4));
    if ((unsigned int)(t1000) > (unsigned int)0) {
        t1002 = (int)((int)(a12));
        do {
            t1004 = (int)(*(int*)((char*)(t1002)));
            *(int*)((char*)(t1001)) = (int)(t1004);
            t1005 = (int)(*(int*)((char*)(t1002) + 4));
            *(int*)((char*)(t1001) + 4) = (int)(t1005);
            t1006 = (int)(*(int*)((char*)(t1002) + 8));
            t1000 = (int)(t1000 - (int)1);
            *(int*)((char*)(t1001) + 8) = (int)(t1006);
            t1001 = (int)(t1001 + (int)12);
        } while ((unsigned int)(t1000) > (unsigned int)0);
    }
    return (int)(t1001);
}
