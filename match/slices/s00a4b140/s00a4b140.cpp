// 0x00a4b140: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a4a500/s00a4a500.cpp.
extern "C" unsigned char g_0145455c[];
extern "C" int __cdecl FUN_00a4af60(...);
extern "C" int __cdecl FUN_00a4d410(...);
extern "C" void __cdecl FUN_00c2e4e0(...);

static void FUN_00a4b140(int t1003)
{
    int t1001;
    int t1002;
    int v_l92[23];
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1018;
    t1001 = (int)((int)0);
    t1002 = (int)((int)&v_l92);
    (*(int*)&v_l92[1]) = (int)(t1001);
    (*(int*)&v_l92[0]) = (int)(t1003);
    (*(int*)&v_l92[21]) = (int)(t1001);
    (*(int*)&v_l92[2]) = (int)(t1001);
    (*(int*)&v_l92[22]) = (int)(t1001);
    t1005 = (int)FUN_00a4af60((unsigned int)(t1002));
    if (t1005 != t1001) {
        do {
            t1008 = (int)((*(int*)&v_l92[20]));
            t1009 = (int)((*(int*)&v_l92[19]));
            t1010 = (int)((*(int*)&v_l92[18]));
            t1011 = (int)((*(int*)&v_l92[17]));
            FUN_00c2e4e0((unsigned int)((int)g_0145455c), (unsigned int)((int)FUN_00a4d410((unsigned int)(t1003))), (unsigned int)(t1011), (unsigned int)(t1010), (unsigned int)(t1009), (unsigned int)(t1008), (unsigned int)((int)1), (unsigned int)(t1005));
            t1018 = (int)((int)&v_l92);
            t1005 = (int)FUN_00a4af60((unsigned int)(t1018));
        } while (t1005 != t1001);
    }
    return;
}

extern "C" void __cdecl il2c_caller_00a4b140(int t1003)
{
    FUN_00a4b140(t1003);
}
