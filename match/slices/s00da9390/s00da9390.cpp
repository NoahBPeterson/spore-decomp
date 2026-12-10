// 0x00da9390: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00da8630/s00da8630.cpp, src/game/SPGonzago/SPTribeBehaviorTrees.cpp.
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
    virtual int s11();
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
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual int s47();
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
    virtual int s11();
};

extern "C" unsigned char g_0158126c[];
struct C_00bf3a90 { int FUN_00bf3a90(); };
struct C_00c22f50 { int FUN_00c22f50(); };
struct C_00c9d160 { float FUN_00c9d160(); };
struct C_00d997e0 { int FUN_00d997e0(); };

extern "C" float __cdecl FUN_00da9390(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int x4;
    int t1002;
    int t2;
    float t1004;
    int t1009;
    int t1012;
    int t1013;
    int t1052;
    int t1014;
    int t1018;
    int t1020;
    int t1023;
    int t1024;
    int t1026;
    int t1027;
    int t1030;
    float t11;
    float t1038;
    float t1039;
    float t1040;
    float t1041;
    float t1042;
    float t1043;
    float t1044;
    float t1045;
    float t1046;
    float t1047;
    float t1048;
    float t1049;
    float t1050;
    float t1051;
    int t1055;
    t1002 = (int)((int)(a4));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 3984) != (unsigned char)0) {
        t2 = (int)((int)(a16) & (int)1024);
        if (t2 == (int)0) {
            t1004 = (float)((float)(3.402823466e38f));
            *(float*)&(x4) = (float)(t1004);
            t1009 = (int)((il2c_vc0*)((t1002 + (int)(192))))->s11();
            t1012 = (int)(t1002);
            t1013 = (int)(t1009);
            t1052 = (int)((int)0);
            t1014 = (int)((C_00c22f50*)(t1012))->FUN_00c22f50();
            t1018 = (int)(t1014);
            t1020 = (int)((il2c_vc1*)(t1018))->s47();
            t1023 = (int)(*(int*)((char*)(t1020)));
            t1024 = (int)(*(int*)((char*)(t1020) + 4));
            if (t1023 != t1024) {
                do {
                    t1026 = (int)(*(int*)((char*)(t1023)));
                    t1027 = (int)(t1026);
                    t1020 = (int)((C_00bf3a90*)(t1027))->FUN_00bf3a90();
                    if (t1020 == (int)0) {
                        t1030 = (int)(t1026);
                        t11 = (float)((C_00c9d160*)(t1030))->FUN_00c9d160();
                        if ((float)(*(float*)g_0158126c) > t11) {
                            t1020 = (int)((il2c_vc2*)((t1026 + (int)(52))))->s11();
                            t1038 = (float)(*(float*)((char*)(t1013) + 4));
                            t1039 = (float)(t1038 - (float)*(float*)((char*)(t1020) + 4));
                            t1040 = (float)(*(float*)((char*)(t1013)));
                            t1041 = (float)(t1040 - (float)*(float*)((char*)(t1020)));
                            t1042 = (float)(*(float*)((char*)(t1013) + 8));
                            t1043 = (float)(t1042 - (float)*(float*)((char*)(t1020) + 8));
                            t1044 = (float)(t1039);
                            t1045 = (float)(t1044 * t1039);
                            t1046 = (float)(t1041 * t1041);
                            t1047 = (float)(t1043);
                            t1048 = (float)(t1047 * t1043);
                            t1049 = (float)(t1046 + t1045);
                            t1050 = (float)(t1049 + t1048);
                            t1051 = (float)((*(float*)&x4));
                            if (t1051 > t1050) {
                                t1052 = (int)(t1026);
                                *(float*)&(x4) = (float)(t1050);
                            }
                        }
                    }
                    t1023 = (int)(t1023 + (int)4);
                } while (t1023 != t1024);
                if (t1052 != (int)0) {
                    if ((int)(a20) != (int)0) {
                        t1055 = (int)((int)(a20));
                        t1020 = (int)((C_00d997e0*)(t1055))->FUN_00d997e0();
                    }
                    *(int*)((char*)((int)(a20)) + 8) = (int)(t1052);
                    *(unsigned char*)((char*)((int)(a24))) = (unsigned char)((int)1);
                    return (float)((float)1);
                }
            }
            return (float)((float)0);
        }
    }
    return (float)((float)0);
}

