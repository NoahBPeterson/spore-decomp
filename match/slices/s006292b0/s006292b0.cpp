// 0x006292b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00628d50/s00628d50.cpp, src/game/SPEditors/SPPlayMode.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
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
    virtual void s14(int, float);
};
struct il2c_vc4 {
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
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual float s24(int);
};

struct C_0059ca70 { int FUN_0059ca70(unsigned int); };
struct C_00629180 { int FUN_00629180(unsigned int); };

extern "C" void __fastcall FUN_006292b0(char* self, int edx_unused, int a4, int a8, float a12)
{
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1022;
    int t4;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1030;
    int t1034;
    int t1035;
    int t1038;
    int t1041;
    int t1047;
    int t1053;
    int t1059;
    int t1061;
    int t1062;
    float t21;
    t1006 = (int)((int)(self));
    t1007 = (int)(*(int*)((char*)(t1006) + 13844));
    t1008 = (int)(t1007 + (int)876);
    t1009 = (int)((C_00629180*)((int)(self)))->FUN_00629180((unsigned int)((int)(a4)));
    t1012 = (int)(*(int*)((char*)(t1008)));
    t1013 = (int)(*(int*)((char*)(t1008) + 4));
    t1014 = (int)(t1009);
    t1015 = (int)(t1013 - t1012);
    t1022 = (int)(t1015 / (int)48);
    if ((unsigned int)(t1014) < (unsigned int)(t1022)) {
        t4 = (int)(t1014 * (int)2);
        t1023 = (int)(t1014 + t4);
        t1024 = (int)(t1023 * (int)16);
        if ((unsigned char)*(unsigned char*)((char*)(t1012) + t1024 + 27) == (unsigned char)1) {
            *(unsigned char*)((char*)(t1012) + t1024 + 27) = (unsigned char)((int)2);
            t1025 = (int)(*(int*)((char*)(t1006) + 13844));
            t1026 = (int)(*(int*)((char*)(t1025) + 864));
            t1027 = (int)((C_0059ca70*)(t1026))->FUN_0059ca70((unsigned int)((int)(a4)));
            t1030 = (int)(t1027);
            t1034 = (int)(t1030);
            t1035 = (int)((il2c_vc0*)(t1034))->s2((int)((int)(a8)), (int)((int)0));
            t1038 = (int)(t1035);
            t1041 = (int)(t1030);
            ((il2c_vc1*)(t1041))->s3((int)(t1038), (int)((int)1));
            t1047 = (int)(t1030);
            ((il2c_vc2*)(t1047))->s6((int)(t1038));
            t1053 = (int)(t1030);
            ((il2c_vc3*)(t1053))->s14((int)(t1038), (float)((float)(a12)));
            t1059 = (int)(*(int*)((char*)(t1008)));
            t1061 = (int)(t1030);
            t1062 = (int)(t1059 + t1024);
            t21 = (float)((il2c_vc4*)(t1061))->s24((int)((int)(a8)));
            *(float*)((char*)(t1062) + 36) = (float)(((t21 * (float)(a12)) * (float)(0.5f)));
        }
    }
    return;
}
