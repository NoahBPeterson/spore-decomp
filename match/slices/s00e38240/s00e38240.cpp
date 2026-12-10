// 0x00e38240: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e37f90/s00e37f90.cpp, src/game/SPGonzago/SPUITimeline.cpp.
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
    virtual void s9();
    virtual void s10();
    virtual int s11(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1(int);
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
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(int, int, int, int);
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
    virtual void s12(int, int);
};
struct il2c_vc6 {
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
    virtual void s10(int);
};

extern "C" unsigned char g_01481de0[];
extern "C" unsigned char g_01481e00[];
extern "C" unsigned char g_015fd918[];
extern "C" unsigned char g_016acc4c[];
extern "C" unsigned char g_016acc50[];
extern "C" unsigned char g_016acc54[];
extern "C" unsigned char g_016acc58[];
extern "C" int __cdecl FUN_00401010(...);
extern "C" int __cdecl FUN_00401090(...);
struct C_004df400 { int FUN_004df400(); };
extern "C" int __cdecl FUN_005f78f0(...);
struct C_00642100 { int FUN_00642100(); };
struct C_006428c0 { void FUN_006428c0(unsigned int); };
struct C_00657f70 { int FUN_00657f70(); };
struct C_006a25a0 { int FUN_006a25a0(unsigned int); };
struct C_00b5f950 { void FUN_00b5f950(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_00e38240(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1007;
    int t1009;
    int v_l28[3];
    int t1010;
    int t1015;
    int t1016;
    int t1017;
    unsigned char t9;
    int t1020;
    int t1021;
    int t1024;
    int t1027;
    int t1028;
    int t1031;
    int t1032;
    int t1035;
    int t1036;
    int t1037;
    int t1039;
    int t1040;
    int v_l16[4];
    int t1046;
    int t1049;
    int t1050;
    int t1053;
    int t1057;
    int t1060;
    int t1064;
    int t1065;
    int t1071;
    int t1072;
    int t1075;
    int t1076;
    int t1079;
    int t45;
    int t46;
    int t1080;
    int t1084;
    int t1085;
    int t1086;
    int t1088;
    int t1093;
    int t1094;
    int t1100;
    int t1101;
    t1002 = (int)((int)(self));
    t1003 = (int)((int)(*(int*)g_015fd918));
    t1004 = (int)((C_006a25a0*)(t1003))->FUN_006a25a0((unsigned int)((int)1842718300));
    if ((unsigned char)(t1004) == (unsigned char)0) {
        t1007 = (int)(*(int*)((char*)(t1002) + 1168));
        if ((unsigned int)(t1007) < (unsigned int)*(int*)((char*)(t1002) + 1160)) {
            t1009 = (int)((int)0);
            if ((int)*(int*)((char*)(t1002) + (t1007)*4 + 884) != t1009) {
                (*(int*)&v_l28[0]) = (int)(t1009);
                (*(int*)&v_l28[1]) = (int)(t1009);
                (*(int*)&v_l28[2]) = (int)(t1009);
                t1010 = (int)FUN_00401010();
                t1015 = (int)((int)&v_l28);
                t1016 = (int)(t1010);
                t1017 = (int)((il2c_vc0*)(t1016))->s11((int)(t1015));
                if ((unsigned char)(t1017) != (unsigned char)0) {
                    t9 = (unsigned char)((unsigned char)(*(unsigned char*)g_016acc58) & (unsigned char)1);
                    if (t9 == (unsigned char)0) {
                        *(int*)g_016acc58 = (int)((int)(*(int*)g_016acc58) | (int)1);
                        *(int*)g_016acc4c = (int)(t1009);
                        *(int*)g_016acc50 = (int)(t1009);
                        *(int*)g_016acc54 = (int)(t1009);
                    }
                    t1020 = (int)((int)&v_l28);
                    t1021 = (int)FUN_005f78f0((unsigned int)(t1020), (unsigned int)((int)g_016acc4c));
                    if ((unsigned char)(t1021) != (unsigned char)0) {
                        if ((*(int*)&v_l28[1]) != (int)1198168263) {
                            t1024 = (int)FUN_00401090();
                            t1027 = (int)(t1024);
                            t1028 = (int)((C_004df400*)(t1027))->FUN_004df400();
                            t1031 = (int)((int)&v_l28);
                            t1032 = (int)FUN_005f78f0((unsigned int)(t1031), (unsigned int)(t1028));
                            if ((unsigned char)(t1032) != (unsigned char)0) {
                                t1035 = (int)((*(int*)&v_l28[1]));
                                t1036 = (int)((*(int*)&v_l28[0]));
                                t1037 = (int)((*(int*)&v_l28[2]));
                                t1039 = (int)(t1002 + (int)964);
                                *(int*)g_016acc4c = (int)(t1036);
                                *(int*)g_016acc50 = (int)(t1035);
                                *(int*)g_016acc54 = (int)(t1037);
                                (*(int*)&v_l16[1]) = (int)(t1035);
                                t1040 = (int)(*(int*)((char*)(t1039)));
                                (*(int*)&v_l16[3]) = (int)(t1009);
                                (*(int*)&v_l16[0]) = (int)(t1036);
                                (*(int*)&v_l16[2]) = (int)(t1037);
                                if (t1040 != t1009) {
                                    ((il2c_vc1*)(t1040))->s2();
                                }
                                if ((int)*(int*)((char*)(t1039)) == t1009) {
                                    t1046 = (int)FUN_00f473a0((unsigned int)((int)120), (unsigned int)((int)g_01481e00), (unsigned int)(t1009), (unsigned int)(t1009), (unsigned int)(t1009), (unsigned int)(t1009));
                                    if (t1046 != t1009) {
                                        t1049 = (int)(t1046);
                                        t1050 = (int)((C_00642100*)(t1049))->FUN_00642100();
                                    } else {
                                        t1050 = (int)((int)0);
                                    }
                                    t1053 = (int)(t1039);
                                    ((C_006428c0*)(t1053))->FUN_006428c0((unsigned int)(t1050));
                                }
                                t1057 = (int)(*(int*)((char*)(t1039)));
                                t1060 = (int)((int)&v_l16);
                                ((il2c_vc2*)(t1057))->s1((int)(t1060));
                                t1064 = (int)(*(int*)((char*)(t1002) + 1168));
                                t1065 = (int)(*(int*)((char*)(t1002) + (t1064)*4 + 968));
                                if (t1065 != t1009) {
                                    ((il2c_vc3*)(t1065))->s8();
                                }
                                t1071 = (int)(*(int*)((char*)(t1002) + 1168));
                                if ((int)*(int*)((char*)(t1002) + (t1071)*4 + 968) == t1009) {
                                    t1072 = (int)FUN_00f473a0((unsigned int)((int)264), (unsigned int)((int)g_01481de0), (unsigned int)(t1009), (unsigned int)(t1009), (unsigned int)(t1009), (unsigned int)(t1009));
                                    if (t1072 != t1009) {
                                        t1075 = (int)(t1072);
                                        t1076 = (int)((C_00657f70*)(t1075))->FUN_00657f70();
                                    } else {
                                        t1076 = (int)((int)0);
                                    }
                                    t1079 = (int)(*(int*)((char*)(t1002) + 1168));
                                    t45 = (int)(t1079 * (int)4);
                                    t46 = (int)(t1002 + t45);
                                    t1080 = (int)(t46 + (int)968);
                                    ((C_00b5f950*)(t1080))->FUN_00b5f950((unsigned int)(t1076));
                                }
                                t1084 = (int)(*(int*)((char*)(t1002) + 1168));
                                t1085 = (int)(*(int*)((char*)(t1002) + (t1084)*4 + 968));
                                t1086 = (int)(*(int*)((char*)(t1039)));
                                t1088 = (int)(*(int*)((char*)(t1002) + (t1084)*4 + 884));
                                ((il2c_vc4*)(t1085))->s7((int)(t1088), (int)(t1086), (int)(t1009), (int)(t1009));
                                t1093 = (int)(*(int*)((char*)(t1002) + 1168));
                                t1094 = (int)(*(int*)((char*)(t1002) + (t1093)*4 + 968));
                                ((il2c_vc5*)(t1094))->s12((int)(t1009), (int)(t1009));
                                t1100 = (int)(*(int*)((char*)(t1002) + 1168));
                                t1101 = (int)(*(int*)((char*)(t1002) + (t1100)*4 + 968));
                                ((il2c_vc6*)(t1101))->s10((int)((int)1));
                            }
                        }
                    }
                }
            }
        }
    }
    return;
}

