// 0x00580c10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005802f0/s005802f0.cpp, src/game/SPEditors/SPAppModeEditorBase.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual int s12();
};

extern "C" unsigned char g_013cc4f0[];
extern "C" unsigned char g_013f5c24[];
extern "C" unsigned char g_013f5c44[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
extern "C" void __cdecl FUN_0041e050(...);
extern "C" int __cdecl FUN_00607a60(...);
extern "C" void __cdecl FUN_00931250(...);
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __cdecl FUN_00580c10(int a4)
{
    int t1002;
    int t1005;
    int t1008;
    int t1009;
    int t1018;
    int v_l16[4];
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    int t1030;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    t1002 = (int)FUN_00607a60();
    t1005 = (int)(t1002);
    t1008 = (int)(t1005);
    t1009 = (int)((il2c_vc0*)(t1008))->s9();
    if ((unsigned char)(t1009) != (unsigned char)0) {
        ((void (__cdecl*)(...))(*(int*)g_013cc4f0))((int)(a4), (int)g_013f5c44, (int)256);
        return;
    }
    t1018 = (int)((int)g_01667bac);
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1005);
    (*(int*)&v_l16[0]) = (int)(t1018);
    (*(int*)&v_l16[1]) = (int)(t1018);
    t1020 = (int)(t1005);
    (*(int*)&v_l16[2]) = (int)((int)g_01667bae);
    t1021 = (int)rq1->s12();
    t1024 = (int)(*(int*)((char*)(t1021)));
    t1025 = (int)((int)&v_l16);
    FUN_0041e050((unsigned int)(t1025), (unsigned int)((int)g_013f5c24), (unsigned int)(t1024));
    t1030 = (int)((*(int*)&v_l16[0]));
    FUN_00931250((unsigned int)(t1030), (unsigned int)((int)(a4)), (unsigned int)((int)4));
    t1034 = (int)((*(int*)&v_l16[2]));
    t1035 = (int)((*(int*)&v_l16[0]));
    t1036 = (int)(t1034 - t1035);
    t1037 = (int)(t1036 & (int)(-2));
    if (t1037 > (int)2) {
        if (t1035 != (int)0) {
            FUN_00f47380((unsigned int)(t1035));
        }
    }
    return;
}

