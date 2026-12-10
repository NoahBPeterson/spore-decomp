// 0x00e4ec30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e4e8d0/s00e4e8d0.cpp.
extern "C" unsigned char g_016b3c88[];
extern "C" int __cdecl FUN_00df5f50(...);
extern "C" int __cdecl FUN_00e56d40(...);

extern "C" void __cdecl FUN_00e4ec30(int a4, int a8)
{
    int t1003;
    int v_l12[3];
    int t1005;
    int t1009;
    int t3;
    int t1011;
    int t4;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    t1003 = (int)((int)&v_l12);
    t1005 = (int)FUN_00df5f50((unsigned int)(t1003), (unsigned int)((int)g_016b3c88));
    t1009 = (int)(*(int*)((char*)(t1005)));
    t3 = (int)((int)(a8) * (int)2);
    t1011 = (int)((int)(a8) + t3);
    t4 = (int)(t1011 * (int)4);
    t1012 = (int)((int)(a4) + t4);
    t1013 = (int)(t1012 + (int)4);
    *(int*)((char*)(t1013)) = (int)(t1009);
    t1014 = (int)(*(int*)((char*)(t1005) + 4));
    *(int*)((char*)(t1013) + 4) = (int)(t1014);
    t1015 = (int)(*(int*)((char*)(t1005) + 8));
    *(int*)((char*)(t1013) + 8) = (int)(t1015);
    t1016 = (int)((int)&v_l12);
    t1017 = (int)FUN_00e56d40((unsigned int)(t1016), (unsigned int)(t1013));
    t1020 = (int)(*(int*)((char*)(t1017)));
    *(int*)((char*)(t1012) + 18004) = (int)(t1020);
    t1021 = (int)(*(int*)((char*)(t1017) + 4));
    *(int*)((char*)(t1012) + 18008) = (int)(t1021);
    t1022 = (int)(*(int*)((char*)(t1017) + 8));
    *(int*)((char*)(t1012) + 18012) = (int)(t1022);
    *(int*)((char*)((int)(a4)) + 114004) -= (int)1;
    *(int*)((char*)((int)(a4)) + ((int)(a8))*4 + 102004) = (int)((int)0);
    t1023 = (int)(*(int*)((char*)((int)(a4)) + 114012));
    *(int*)((char*)((int)(a4)) + ((int)(a8))*4 + 108004) = (int)(t1023);
    *(int*)((char*)((int)(a4)) + 114012) = (int)((int)(a8));
    return;
}
