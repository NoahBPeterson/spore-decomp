// 0x00da8a40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00da8630/s00da8630.cpp, src/game/SPGonzago/SPTribeBehaviorTrees.cpp.
extern "C" void __cdecl FUN_018eb45e(...);
struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();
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
    virtual int s11();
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
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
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
    virtual int s11();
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
    virtual int s11();
};

extern "C" unsigned char g_017f243b[];
struct C_00c0b780 { int FUN_00c0b780(); };
struct C_00c420d0 { int FUN_00c420d0(); };
struct C_00d997e0 { void FUN_00d997e0(); };

extern "C" float __cdecl FUN_00da8a40(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1005;
    int t1060;
    int t33;
    float t30;
    int t1027;
    int t1028;
    int t1031;
    int t32;
    int t1033;
    int t1040;
    int t1050;
    float t1053;
    int t1057;
    float t1061;
    float t1062;
    float t1063;
    float t1064;
    float t1065;
    float t1066;
    float t1073;
    float t1074;
    int il2c_f1;
    t1005 = (int)((int)(a4) + (int)192);
    if ((unsigned char)(((int)(((il2c_gm0*)(((int)(t1005))))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 192)))) + 72))))())) == (unsigned char)0) {
        if (((int)((int)(a16) & (int)768)) != (int)0) {
            return (float)((float)0);
        }
    }
    if ((unsigned char)(((int)((C_00c0b780*)(((int)((int)(a4)))))->FUN_00c0b780())) != (unsigned char)0) {
        t1060 = (int)((il2c_vc1*)(((int)(t1005))))->s11();
        t30 = (float)(((float)((float)(3.402823466e38f))));
        t1027 = (int)((int)0);
        t33 = (int)((int)0);
        t1028 = (int)((C_00c420d0*)(((int)(t1005))))->FUN_00c420d0();
        t1031 = (int)(*(int*)((char*)(t1028)));
        t32 = (int)(*(int*)((char*)(t1028) + 4));
        il2c_f1 = 0;
        do {
            if (t1031 != t32) {
                do {
                    t1033 = (int)(*(int*)((char*)(t1031)));
                    if (t1033 != (int)0) {
                        t1040 = (int)(((int)((il2c_vc2*)(((int)(t1033))))->s46((int)((int)g_017f243b))));
                        if (t1040 != (int)0) {
                            if (((int)((il2c_vc3*)(((int)(t1040))))->s8()) == (int)&FUN_018eb45e) {
                                t1050 = (int)((il2c_vc4*)(((int)(t1040))))->s11();
                                if ((unsigned char)(t1050) == (unsigned char)0) {
                                    if ((unsigned char)*(unsigned char*)((char*)(t1040) + 309) != (unsigned char)(t1050)) {
                                        if ((unsigned char)*(unsigned char*)((char*)(t1040) + 2910) != (unsigned char)(t1050)) {
                                            t1053 = (float)(*(float*)((char*)(t1040) + 2948));
                                            if (t1053 > (float)(0.0f)) {
                                                t1057 = (int)((il2c_vc5*)(((int)(t1033))))->s11();
                                                t1061 = (float)(*(float*)((char*)(t1060)));
                                                t1062 = (float)(t1061 - (float)*(float*)((char*)(t1057)));
                                                t1063 = (float)(*(float*)((char*)(t1060) + 4));
                                                t1064 = (float)(t1063 - (float)*(float*)((char*)(t1057) + 4));
                                                t1065 = (float)(*(float*)((char*)(t1060) + 8));
                                                t1066 = (float)(t1065 - (float)*(float*)((char*)(t1057) + 8));
                                                t1073 = (float)(((float)(((float)(t1066 * t1066)) + ((float)(((float)(t1062)) * t1062)))) + ((float)(((float)(t1064)) * t1064)));
                                                t1074 = (float)(t30);
                                                if (t1074 > t1073) {
                                                    t30 = (float)(t1073);
                                                    t33 = (int)(t1027);
                                                    if ((int)*(int*)((char*)(t1040) + 2896) == (int)0) {
                                                        t1027 = (int)(t1040);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    t1031 = (int)(t1031 + (int)4);
                } while (t1031 != t32);
                if (t1027 != (int)0) {
                    break;
                }
            }
            t1027 = (int)(t33);
            if (t33 == (int)0) {
                il2c_f1 = 1;
                break;
            }
        } while (0);
        if (il2c_f1 == 0) {
            if ((int)(a20) != (int)0) {
                ((C_00d997e0*)(((int)((int)(a20)))))->FUN_00d997e0();
            }
            *(int*)((char*)((int)(a20)) + 4) = (int)(((t1027 != (int)0) ? ((int)(t1027 + (int)1448)) : ((int)((int)0))));
            *(unsigned char*)((char*)((int)(a24))) = (unsigned char)((int)1);
            return (float)((float)1);
        }
    }
    return (float)((float)0);
}
