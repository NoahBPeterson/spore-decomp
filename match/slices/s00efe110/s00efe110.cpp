// 0x00efe110: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00efdee0/s00efdee0.cpp, src/game/SPEditors/_at_00ef0000.cpp.
struct il2c_fr0 {
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16[4];
};
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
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
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual int s22();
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
    virtual int s9(int, int);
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
    virtual int s9(int, int);
};

extern "C" int __cdecl abs(int);
#pragma intrinsic(abs)
extern "C" unsigned char g_015ad29c[];
extern "C" unsigned char g_015fd918[];
extern "C" unsigned char g_016c7b88[];
extern "C" unsigned char g_016c7b8c[];
extern "C" unsigned char g_016c7b8d[];
extern "C" unsigned char g_016c7c28[];
struct C_0041e920 { int FUN_0041e920(); };
extern "C" int __cdecl FUN_0067dd10(...);
extern "C" int __cdecl FUN_0067dd50(...);
struct C_006ffe00 { void FUN_006ffe00(unsigned int); };
struct C_007c4010 { int FUN_007c4010(unsigned int); };
struct C_007c40c0 { void FUN_007c40c0(unsigned int, unsigned int); };

extern "C" void __cdecl FUN_00efe110(void)
{
    int t1000;
    int t1003;
    int t1007;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    int t1025;
    int t1029;
    int t1031;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1041;
    int t1042;
    int t1043;
    int t1046;
    int t1047;
    int t1048;
    float t1049;
    float t1050;
    float t1051;
    int t1052;
    int t1056;
    int t1060;
    int t1061;
    int t1064;
    int t1065;
    unsigned char t1068;
    int t1069;
    int t1072;
    int t1073;
    int t1076;
    int t1077;
    unsigned char t1080;
    il2c_fr0 fr0;
    t1000 = (int)((int)(*(int*)g_016c7b88));
    if ((unsigned char)*(unsigned char*)((char*)(t1000) + 165) == (unsigned char)0) {
        t1003 = (int)FUN_0067dd50();
        t1007 = (int)(t1003);
        t1009 = (int)((il2c_vc0*)(t1007))->s7();
        t1012 = (int)((int)(*(int*)g_016c7b88));
        t1013 = (int)(t1009);
        t1014 = (int)(*(int*)((char*)(t1012) + 168));
        t1015 = (int)(t1014 - (int)*(int*)((char*)(t1013) + 8));
        t1018 = (int)abs((int)(t1015));
        do {
            if (t1018 <= (int)2) {
                t1019 = (int)(*(int*)((char*)(t1012) + 172));
                t1020 = (int)(t1019 - (int)*(int*)((char*)(t1013) + 12));
                t1023 = (int)abs((int)(t1020));
                if (t1023 <= (int)2) {
                    t1024 = (int)((int)0);
                    break;
                }
            }
            t1024 = (int)((int)1);
        } while (0);
        *(unsigned char*)((char*)(t1012) + 165) = (unsigned char)((unsigned char)(t1024));
    }
    t1025 = (int)FUN_0067dd10();
    t1029 = (int)(t1025);
    t1031 = (int)((il2c_vc1*)(t1029))->s22();
    t1034 = (int)((int)&fr0.v_l28);
    t1035 = (int)(t1031);
    t1036 = (int)((int)&fr0.v_l20);
    t1037 = (int)(t1035);
    ((C_007c40c0*)(t1037))->FUN_007c40c0((unsigned int)(t1036), (unsigned int)(t1034));
    t1041 = (int)((int)&fr0.v_l16);
    t1042 = (int)(t1035);
    t1043 = (int)((C_007c4010*)(t1042))->FUN_007c4010((unsigned int)(t1041));
    t1046 = (int)(*(int*)((char*)(t1043) + 12));
    t1047 = (int)(t1046 - (int)*(int*)((char*)(t1043) + 4));
    t1048 = (int)(t1035 + (int)192);
    t1049 = (float)(t1047);
    t1050 = (float)(t1049 * (float)(0.5f));
    t1051 = (float)(t1050 * (*(float*)&fr0.v_l28));
    t1052 = (int)((int)g_016c7c28);
    *(float*)g_015ad29c = (float)(t1051);
    ((C_006ffe00*)(t1052))->FUN_006ffe00((unsigned int)(t1048));
    t1056 = (int)((int)(*(int*)g_015fd918));
    if (t1056 != (int)0) {
        t1060 = (int)((int)&fr0.v_l24);
        t1061 = (int)((il2c_vc2*)(t1056))->s9((int)((int)(-1137856051)), (int)(t1060));
        if ((unsigned char)(t1061) != (unsigned char)0) {
            t1064 = (int)(fr0.v_l24);
            if ((unsigned short)*(unsigned short*)((char*)(t1064) + 18) == (unsigned short)1) {
                t1065 = (int)((C_0041e920*)(t1064))->FUN_0041e920();
                t1068 = (unsigned char)(*(unsigned char*)((char*)(t1065)));
                *(unsigned char*)g_016c7b8c = (unsigned char)(t1068);
            }
        }
        t1069 = (int)((int)(*(int*)g_015fd918));
        if (t1069 != (int)0) {
            t1072 = (int)((int)&fr0.v_l24);
            t1073 = (int)((il2c_vc3*)(t1069))->s9((int)((int)(-47641723)), (int)(t1072));
            if ((unsigned char)(t1073) != (unsigned char)0) {
                t1076 = (int)(fr0.v_l24);
                if ((unsigned short)*(unsigned short*)((char*)(t1076) + 18) == (unsigned short)1) {
                    t1077 = (int)((C_0041e920*)(t1076))->FUN_0041e920();
                    t1080 = (unsigned char)(*(unsigned char*)((char*)(t1077)));
                    *(unsigned char*)g_016c7b8d = (unsigned char)(t1080);
                }
            }
        }
    }
    return;
}

