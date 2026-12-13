// 0x0102f340: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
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

extern "C" unsigned int __cdecl _rotl(unsigned int, int);
#pragma intrinsic(_rotl)
extern "C" unsigned char g_015b7600[];
extern "C" unsigned char g_015fd918[];
extern "C" int __cdecl FUN_00401010(...);
struct C_006a25a0 { int FUN_006a25a0(unsigned int); };
struct C_009a9600 { void FUN_009a9600(unsigned int); };
struct C_00bf2c60 { void FUN_00bf2c60(); };
struct C_00bf9700 { int FUN_00bf9700(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_0102f340(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1006;
    int t1009;
    int v_l28[7];
    unsigned char v_l45;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int v_l40;
    int v_l44;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t6;
    int t1025;
    int t1027;
    int t1028;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1038;
    int t1040;
    int t1043;
    int t1044;
    int t1048;
    int t1050;
    int t1053;
    int t1056;
    int t1057;
    int t1058;
    int v_l36[2];
    int t1061;
    int t1065;
    int t1066;
    int t1067;
    int t1069;
    int t1071;
    int t1075;
    t1004 = (int)((int)(self));
    t1005 = (int)((int)(*(int*)g_015fd918));
    t1006 = (int)((C_006a25a0*)(t1005))->FUN_006a25a0((unsigned int)((int)100955890));
    t1009 = (int)((int)&v_l28);
    v_l45 = (unsigned char)((unsigned char)(t1006));
    ((C_00bf2c60*)(t1009))->FUN_00bf2c60();
    t1013 = (int)(*(int*)((char*)(t1004) + 32));
    t1014 = (int)(t1013 + (int)1);
    t1015 = (int)(~t1013);
    t1016 = (int)(t1014 & t1015);
    t1017 = (int)(t1016 & (int)7);
    v_l40 = (int)(t1017);
    if (t1017 != (int)0) {
        v_l44 = (int)(t1017);
        *(float*)&(v_l44) = (float)(((unsigned int)(v_l44)));
        t1019 = (int)((int)0);
        t1020 = (int)(v_l44);
        t1021 = (int)((unsigned int)(t1020) >> (int)23);
        t1022 = (int)(t1021 - (int)127);
        t1023 = (int)(t1022);
        t1024 = (int)(t1023 * (int)84);
        *(int*)((char*)(t1004) + (t1022)*4 + 288) = (int)(t1019);
        v_l44 = (int)((int)1);
        t6 = (int)(t1024 + t1004);
        t1025 = (int)(t6 + (int)36);
        do {
            t1027 = (int)((int)&v_l28);
            t1028 = (int)((C_00bf9700*)(t1027))->FUN_00bf9700((unsigned int)((int)(*(int*)((char*)(t1019) + (int)g_015b7600))));
            t1031 = (int)(*(int*)((char*)(t1028)));
            *(int*)((char*)(t1025)) = (int)(t1031);
            t1032 = (int)(*(int*)((char*)(t1028) + 4));
            *(int*)((char*)(t1025) + 4) = (int)(t1032);
            t1033 = (int)(*(int*)((char*)(t1028) + 8));
            *(int*)((char*)(t1025) + 8) = (int)(t1033);
            t1034 = (int)FUN_00401010();
            t1038 = (int)(t1034);
            t1040 = (int)((il2c_vc0*)(t1038))->s7((int)(t1025), (int)((int)0));
            if ((unsigned char)(t1040) == (unsigned char)0) {
                t1043 = (int)(v_l44);
                *(int*)((char*)(t1004) + (t1022)*4 + 288) |= t1043;
                if (v_l45 != (unsigned char)(t1040)) {
                    t1044 = (int)FUN_00401010();
                    t1048 = (int)(t1044);
                    t1050 = (int)((il2c_vc1*)(t1048))->s15((int)(t1025));
                    if ((unsigned char)(t1050) == (unsigned char)0) {
                        t1053 = (int)FUN_00401010();
                        t1056 = (int)((int)0);
                        (*(unsigned short*)&v_l36[1]) = (unsigned short)((unsigned short)(t1056));
                        t1057 = (int)((int)7);
                        (*(unsigned short*)((char*)&v_l36[0] + 6)) = (unsigned short)((unsigned short)(t1057));
                        t1058 = (int)((int)&v_l36);
                        (*(int*)&v_l36[0]) = (int)((int)305617043);
                        t1061 = (int)(t1053);
                        ((il2c_vc2*)(t1061))->s19((int)(t1025), (int)(t1058));
                    }
                }
            }
            t1065 = (int)(v_l44);
            t1019 = (int)(t1019 + (int)4);
            t1025 = (int)(t1025 + (int)12);
            t1066 = (int)_rotl((unsigned int)(t1065), (int)((int)1));
            v_l44 = (int)(t1066);
        } while ((unsigned int)(t1019) < (unsigned int)28);
        t1067 = (int)(v_l40);
        *(int*)((char*)(t1004) + 32) |= t1067;
    }
    t1069 = (int)((*(int*)&v_l28[3]));
    if (t1069 != (int)0) {
        do {
            t1071 = (int)((int)&v_l28);
            ((C_009a9600*)(t1071))->FUN_009a9600((unsigned int)((int)(*(int*)((char*)(t1069)))));
            t1075 = (int)(*(int*)((char*)(t1069) + 4));
            FUN_00f47380((unsigned int)(t1069));
            t1069 = (int)(t1075);
        } while (t1075 != (int)0);
    }
    return;
}
