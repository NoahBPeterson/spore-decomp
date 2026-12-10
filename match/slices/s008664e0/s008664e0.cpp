// 0x008664e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00866220/s00866220.cpp, src/game/UTFSpore_Win32/_at_00860000.cpp.
static void FUN_008664e0(int t1000)
{
    int t1004;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1017;
    int t1028;
    int t1029;
    t1004 = (int)(*(int*)((char*)(t1000) + 1484));
    t1009 = (int)(((int)((int (__cdecl*)(int, int, int))(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1000) + 4)))))))))((int)(t1000), (int)((int)1), (int)((int)2044))) + (int)1020);
    *(int*)((char*)(t1004) + 40) = (int)(t1009);
    t1010 = (int)((int)0);
    t1011 = (int)((int)0);
    t1012 = (int)((int)0);
    t1013 = (int)(t1009);
    do {
        *(int*)((char*)(t1009) + (t1011)*4) = (int)(t1010);
        *(int*)((char*)(t1013)) = (int)(t1012);
        t1011 = (int)(t1011 + (int)1);
        t1013 = (int)(t1013 - (int)4);
        t1010 = (int)(t1010 + (int)1);
        t1012 = (int)(t1012 - (int)1);
    } while (t1011 < (int)16);
    if (t1011 < (int)48) {
        t1017 = (int)(((int)(t1009)) - ((int)(((int)(((int)(t1011 * (int)4)))))));
        do {
            *(int*)((char*)(t1009) + (t1011)*4) = (int)(t1010);
            *(int*)((char*)(t1017)) = (int)(((int)(-((int)(t1010)))));
            t1011 = (int)(t1011 + (int)1);
            t1017 = (int)(t1017 - (int)4);
            t1010 = (int)(t1010 + ((int)(((int)(~((int)(t1011)))) & (int)1)));
        } while (t1011 < (int)48);
    }
    if (t1011 <= (int)255) {
        t1028 = (int)(-((int)(t1010)));
        t1029 = (int)(((int)(t1009)) - ((int)(((int)(((int)(t1011 * (int)4)))))));
        do {
            *(int*)((char*)(t1009) + (t1011)*4) = (int)(t1010);
            *(int*)((char*)(t1029)) = (int)(t1028);
            t1011 = (int)(t1011 + (int)1);
            t1029 = (int)(t1029 - (int)4);
        } while (t1011 <= (int)255);
    }
    return;
}

extern "C" void __cdecl il2c_caller_008664e0(int t1000)
{
    FUN_008664e0(t1000);
}
