// 0x00ec0530: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ebfad0/s00ebfad0.cpp.
extern "C" void __cdecl FUN_01186577(...);
extern "C" void __cdecl FUN_0137e8e0(...);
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
    virtual int s46(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual void s10();
    virtual int s11();
};
struct il2c_vc7 {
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

extern "C" unsigned char g_013f94d4[];
extern "C" unsigned char g_017f243b[];
struct C_008e7f80 { int FUN_008e7f80(); };
struct C_00bc97f0 { int FUN_00bc97f0(unsigned int, unsigned int, float, unsigned int); };
struct C_00c04750 { int FUN_00c04750(); };
struct C_00c0f780 { int FUN_00c0f780(); };
struct C_00c7d070 { int FUN_00c7d070(); };

extern "C" float __cdecl FUN_00ec0530(int a4)
{
    int t1001;
    int t1003;
    int v_l8;
    int t1006;
    int t1014;
    int v_l12;
    float v_l20;
    int v_l16;
    int t1017;
    int t1020;
    int t1022;
    int t1025;
    int v_l4;
    int t1027;
    int t1032;
    int t1036;
    int t1043;
    int t1052;
    int t1056;
    int t1059;
    int t1065;
    int t1071;
    int t1076;
    float t1081;
    float t1083;
    float t1085;
    float t1092;
    int t1094;
    int t1097;
    int t1102;
    t1001 = (int)((int)(a4));
    t1003 = (int)((C_00c04750*)(((int)(t1001))))->FUN_00c04750();
    v_l8 = (int)(t1003);
    t1006 = (int)(*(int*)((char*)(t1003) + 1204));
    if (t1006 != (int)2) {
        if (t1006 != (int)3) {
            return (float)((float)0);
        }
    }
    t1006 = (int)((C_00c0f780*)(((int)(t1001))))->FUN_00c0f780();
    if (t1006 == (int)(-1)) {
        return (float)((float)0);
    }
    t1014 = (int)(t1001 + (int)1648);
    v_l12 = (int)(((int)(*(int*)((char*)(t1001) + 28))));
    v_l20 = (float)(((float)((float)(3.402823466e38f))));
    v_l16 = (int)((int)0);
    t1017 = (int)((C_00c7d070*)(((int)(t1014))))->FUN_00c7d070();
    t1020 = (int)(*(int*)((char*)(t1017)));
    *(int*)&(a4) = (int)(t1020);
    t1022 = (int)((C_00c7d070*)(((int)(t1014))))->FUN_00c7d070();
    t1025 = (int)(*(int*)((char*)(t1022) + 4));
    v_l4 = (int)(t1025);
    if (t1020 != t1025) {
        do {
            t1027 = (int)(*(int*)((char*)(t1020)));
            if (t1027 != (int)0) {
                t1025 = (int)((il2c_vc0*)(t1027))->s46((int)((int)g_017f243b));
                t1032 = (int)(t1025);
                if (t1032 != (int)0) {
                    t1036 = (int)((il2c_vc1*)(((int)(t1032))))->s3((int)((int)(-828414407)));
                    t1043 = (int)((il2c_vc2*)(((int)(t1032))))->s3((int)((int)117900507));
                    t1025 = (int)((il2c_vc3*)(((int)(t1032))))->s3((int)((int)&FUN_0137e8e0));
                    if (((int)(t1036)) != (int)0 || !(((int)(t1043)) == (int)0 && t1025 == (int)0)) {
                        t1025 = (int)(*(int*)((char*)(t1032) + 28));
                        if (t1025 != v_l12) {
                            t1052 = (int)(v_l8);
                            if ((int)*(int*)((char*)(t1052) + 1204) != (int)3 || (int)*(int*)((char*)(t1052) + 1216) == t1025) {
                                t1056 = (int)((il2c_vc4*)(((int)(t1032))))->s3((int)((int)g_013f94d4));
                                if (t1056 == (int)0 || (t1059 = (int)(t1056), t1025 = (int)((C_008e7f80*)(t1059))->FUN_008e7f80(), t1025 != (int)2)) {
                                    t1065 = (int)((il2c_vc5*)(((int)(t1032))))->s3((int)((int)&FUN_01186577));
                                    t1071 = (int)((il2c_vc6*)(((int)(t1065))))->s11();
                                    t1076 = (int)(t1071);
                                    t1025 = (int)((il2c_vc7*)((t1001 + (int)(192))))->s11();
                                    t1081 = (float)(((float)(*(float*)((char*)(t1025) + 4))) - (float)*(float*)((char*)(t1076) + 4));
                                    t1083 = (float)(((float)(*(float*)((char*)(t1025)))) - (float)*(float*)((char*)(t1076)));
                                    t1085 = (float)(((float)(*(float*)((char*)(t1025) + 8))) - (float)*(float*)((char*)(t1076) + 8));
                                    t1092 = (float)(((float)(((float)(t1083 * t1083)) + ((float)(((float)(t1081)) * t1081)))) + ((float)(((float)(t1085)) * t1085)));
                                    if (((float)(v_l20)) > t1092) {
                                        v_l20 = (float)(t1092);
                                        v_l16 = (int)(t1032);
                                    }
                                }
                            }
                        }
                    }
                    t1020 = (int)((int)(a4));
                }
            }
            t1020 = (int)(t1020 + (int)4);
            *(int*)&(a4) = (int)(t1020);
        } while (t1020 != v_l4);
        t1094 = (int)(v_l16);
        if (t1094 != (int)0) {
            t1097 = (int)((C_00c0f780*)(((int)(t1001))))->FUN_00c0f780();
            t1102 = (int)(t1097);
            t1025 = (int)((C_00bc97f0*)(((int)(((int)(*(int*)((char*)(t1001) + 2892))) + (int)8))))->FUN_00bc97f0((unsigned int)((int)0), (unsigned int)((int)262144), (float)((float)(3.402823466e38f)), (unsigned int)(t1094));
            if (t1025 != (int)0) {
                *(int*)((char*)(t1025) + 20) = (int)(t1094);
                *(int*)((char*)(t1025) + 16) = (int)(t1102);
                *(int*)((char*)(t1025) + 12) = (int)((int)6);
                return (float)((float)1);
            }
        }
    }
    return (float)((float)0);
}

