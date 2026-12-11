// 0x0102f4a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0102f0d0/s0102f0d0.cpp, src/game/SPGonzago/_at_01020000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int, int);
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
    virtual int s15(int);
};
struct il2c_vc2 {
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
    virtual void s19(int, int);
};

extern "C" unsigned char g_015fd918[];
extern "C" int __cdecl FUN_00401010(...);
struct C_006a25a0 { int FUN_006a25a0(unsigned int); };
struct C_009a9600 { int FUN_009a9600(unsigned int); };
struct C_00bf2c60 { void FUN_00bf2c60(); };
extern "C" void __cdecl FUN_0102c7f0(...);

extern "C" void __fastcall FUN_0102f4a0(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1008;
    int v_l28[7];
    unsigned char v_l37;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1022;
    int t8;
    int t1024;
    int t1028;
    int t1032;
    int t1034;
    int t1037;
    int t1041;
    int t1043;
    int t1046;
    int t1049;
    int t1050;
    int t1054;
    int t1061;
    t1003 = (int)((int)(self));
    t1005 = (int)((C_006a25a0*)(((int)((int)(*(int*)g_015fd918)))))->FUN_006a25a0((unsigned int)((int)100955890));
    t1008 = (int)((int)&v_l28);
    v_l37 = (unsigned char)((unsigned char)(t1005));
    ((C_00bf2c60*)(t1008))->FUN_00bf2c60();
    t1012 = (int)(*(int*)((char*)(t1003) + 348));
    t1013 = (int)(t1012 + (int)1);
    t1014 = (int)(~t1012);
    t1015 = (int)(t1013 & t1014);
    t1016 = (int)(t1015 & (int)7);
    if (t1016 != (int)0) {
        int v_l36[2];
        t1017 = (int)(t1016);
        (*(int*)&v_l36[0]) = (int)(t1017);
        *(float*)&v_l36[0] = (float)(((unsigned int)((*(int*)&v_l36[0]))));
        t1020 = (int)((*(int*)&v_l36[0]));
        t1021 = (int)((unsigned int)(t1020) >> (int)23);
        t1022 = (int)(t1021 - (int)127);
        t8 = (int)(((int)(((int)(t1022) * 3) + (int)75)) * (int)4);
        t1024 = (int)(t1003 + t8);
        *(int*)((char*)(t1003) + (t1022)*4 + 336) = (int)((int)0);
        FUN_0102c7f0((unsigned int)(t1024), (unsigned int)((int)0));
        t1028 = (int)FUN_00401010();
        t1032 = (int)(t1028);
        t1034 = (int)((il2c_vc0*)(t1032))->s7((int)(t1024), (int)((int)0));
        if ((unsigned char)(t1034) == (unsigned char)0) {
            *(int*)((char*)(t1003) + (t1022)*4 + 336) = (int)((int)1);
            if (v_l37 != (unsigned char)(t1034)) {
                t1037 = (int)FUN_00401010();
                t1041 = (int)(t1037);
                t1043 = (int)((il2c_vc1*)(t1041))->s15((int)(t1024));
                if ((unsigned char)(t1043) == (unsigned char)0) {
                    t1046 = (int)FUN_00401010();
                    t1049 = (int)((int)0);
                    (*(unsigned short*)&v_l36[1]) = (unsigned short)((unsigned short)(t1049));
                    t1050 = (int)((int)6);
                    (*(unsigned short*)((char*)&v_l36[0] + 6)) = (unsigned short)((unsigned short)(t1050));
                    (*(int*)&v_l36[0]) = (int)((int)305617043);
                    t1054 = (int)(t1046);
                    ((il2c_vc2*)(t1054))->s19((int)(t1024), (int)(((int)((int)&v_l36))));
                }
            }
        }
        *(int*)((char*)(t1003) + 348) |= t1016;
    }
    t1061 = (int)((int)&v_l28);
    ((C_009a9600*)(t1061))->FUN_009a9600((unsigned int)(((int)((*(int*)&v_l28[3])))));
    return;
}
