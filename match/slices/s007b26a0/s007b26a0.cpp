// 0x007b26a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007b19c0/s007b19c0.cpp, src/game/SPEngine/SPGraphicsThumbnailManager.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int, int, int, int, int, int, int);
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
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int, int, int, int, int, int, int);
};
struct il2c_vc3 {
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
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18(int, int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int, int, int, int, int, int, int);
};
struct il2c_vc5 {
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
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18(int, int, int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int, int);
};

extern "C" unsigned char g_0140fd88[];
extern "C" unsigned char g_0140fd98[];

extern "C" void __fastcall FUN_007b26a0(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1005;
    int v_l8[2];
    int t1010;
    int t1013;
    int t1014;
    int t1015;
    int t1023;
    int t1027;
    int t1030;
    int t1031;
    int t1032;
    int t1041;
    int t1045;
    int t1048;
    int t1049;
    int t1050;
    int t1059;
    int t1063;
    t1004 = (int)((int)(self));
    if ((unsigned char)(a8) != (unsigned char)0) {
        t1005 = (int)(*(int*)((char*)(t1004) + 4276));
        t1010 = (int)((il2c_vc0*)(t1005))->s4((int)((int)((int)&v_l8)), (int)((int)(a4)), (int)((int)(a4)), (int)((int)21), (int)((int)0), (int)((int)(-1)), (int)((int)0));
        t1013 = (int)(*(int*)((char*)(t1010)));
        *(int*)((char*)(t1004) + 28) = (int)(t1013);
        t1014 = (int)(*(int*)((char*)(t1010) + 4));
        t1015 = (int)(*(int*)((char*)(t1004) + 4276));
        *(int*)((char*)(t1004) + 32) = (int)(t1014);
        ((il2c_vc1*)(t1015))->s18((int)((int)(*(int*)((char*)(t1010)))), (int)((int)(*(int*)((char*)(t1010) + 4))), (int)((int)g_0140fd98));
        t1023 = (int)(*(int*)((char*)(t1004) + 4276));
        t1027 = (int)((il2c_vc2*)(t1023))->s4((int)((int)((int)&v_l8)), (int)((int)(a4)), (int)((int)(a4)), (int)((int)21), (int)((int)0), (int)((int)(-1)), (int)((int)0));
        t1030 = (int)(*(int*)((char*)(t1027)));
        *(int*)((char*)(t1004) + 36) = (int)(t1030);
        t1031 = (int)(*(int*)((char*)(t1027) + 4));
        t1032 = (int)(*(int*)((char*)(t1004) + 4276));
        *(int*)((char*)(t1004) + 40) = (int)(t1031);
        ((il2c_vc3*)(t1032))->s18((int)((int)(*(int*)((char*)(t1027)))), (int)((int)(*(int*)((char*)(t1027) + 4))), (int)((int)g_0140fd98));
    }
    t1041 = (int)(*(int*)((char*)(t1004) + 4276));
    t1045 = (int)((il2c_vc4*)(t1041))->s4((int)((int)((int)&v_l8)), (int)((int)(a4)), (int)((int)(a4)), (int)((int)21), (int)((int)0), (int)((int)(-1)), (int)((int)0));
    t1048 = (int)(*(int*)((char*)(t1045)));
    *(int*)((char*)(t1004) + 20) = (int)(t1048);
    t1049 = (int)(*(int*)((char*)(t1045) + 4));
    t1050 = (int)(*(int*)((char*)(t1004) + 4276));
    *(int*)((char*)(t1004) + 24) = (int)(t1049);
    ((il2c_vc5*)(t1050))->s18((int)((int)(*(int*)((char*)(t1045)))), (int)((int)(*(int*)((char*)(t1045) + 4))), (int)((int)g_0140fd88));
    t1059 = (int)(*(int*)((char*)(t1004) + 4276));
    t1063 = (int)((il2c_vc6*)(t1059))->s6((int)((int)(*(int*)((char*)(t1004) + 20))), (int)((int)(*(int*)((char*)(t1004) + 24))));
    *(int*)((char*)(t1004) + 16) = (int)(t1063);
    return;
}
