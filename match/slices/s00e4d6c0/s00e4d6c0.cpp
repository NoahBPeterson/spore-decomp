// 0x00e4d6c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e4c9e0/s00e4c9e0.cpp, src/game/SPGonzago/SPCellData.cpp.
extern "C" unsigned char g_01482c20[];
extern "C" void __cdecl FUN_00e4d550(...);
extern "C" void __cdecl FUN_00e4d600(...);
extern "C" int __cdecl FUN_00e85a60(...);

extern "C" void __cdecl FUN_00e4d6c0(int a4, int a8, int a12)
{
    int t1007;
    int t1026;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int v_l8[2];
    int t1022;
    unsigned int t1027;
    t1007 = (int)((int)(a12) + (int)4456);
    (*(int*)&v_l8[1]) = (int)(t1007);
    FUN_00e4d550((unsigned int)(t1007), (unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
    t1012 = (int)((int)0);
    t1013 = (int)((int)(a12) + (int)40);
    do {
        t1016 = (int)((*(int*)&v_l8[1]));
        t1017 = (int)((int)&v_l8);
        (*(int*)&v_l8[0]) = (int)(t1013);
        FUN_00e4d600((unsigned int)(t1016), (unsigned int)(t1017), (unsigned int)(t1012), (unsigned int)((int)0));
        t1022 = (int)(((int)((*(int*)&v_l8[0]))) - t1013);
        t1027 = (unsigned int)((unsigned int)(t1022) / (unsigned int)12);
        *(int*)((char*)((((int)((int)(a12) + (int)24)) + t1012*4))) = (int)((int)(t1027));
        FUN_00e85a60((unsigned int)((int)(t1027)), (unsigned int)(t1013), (unsigned int)((int)g_01482c20), (unsigned int)(t1013), (unsigned int)((((int)((int)(a12) + (int)4408)) + t1012*12)), (unsigned int)((((int)((int)(a12) + (int)3112)) + t1012*324)));
        t1012 = (int)(t1012 + (int)1);
        t1013 = (int)(t1013 + (int)768);
    } while (t1012 < (int)4);
    return;
}
