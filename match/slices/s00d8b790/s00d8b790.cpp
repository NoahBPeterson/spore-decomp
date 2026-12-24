// 0x00d8b790: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d8b220/s00d8b220.cpp, src/game/SPGonzago/SPAnimalBehaviorTrees.cpp.
struct il2c_gm0 { float m(); };
typedef float (il2c_gm0::*il2c_gp0)();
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
    virtual int s19();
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
    virtual signed char s11();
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
    virtual signed char s11();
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
    virtual void s18();
    virtual int s19();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual int s19();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

extern "C" unsigned char g_013f94d4[];
extern "C" int __cdecl FUN_00bc8000(...);
struct C_00bc8080 { void FUN_00bc8080(unsigned int, float, unsigned int, unsigned int); };
struct C_00bc97f0 { void FUN_00bc97f0(unsigned int, unsigned int, float, unsigned int); };
extern "C" int __cdecl FUN_00d998f0(...);
extern "C" void __cdecl FUN_00f47380(...);
struct C_0104c040 { float FUN_0104c040(); };

extern "C" float __cdecl FUN_00d8b790(int a4)
{
    int t1006;
    float t2;
    float v_l156;
    float t4;
    float t5;
    int t1016;
    int v_l152[38];
    int t1018;
    int t1019;
    int t1023;
    int t1036;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    signed char t1047;
    int t1050;
    signed char t1053;
    int t1062;
    int t1065;
    int t1071;
    int t1077;
    int t1080;
    int t1087;
    int il2c_f1;
    int il2c_f2;
    t1006 = (int)((int)(a4) + (int)192);
    t2 = (float)(((il2c_gm0*)(((int)(t1006))))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 192)))) + 116))))();
    v_l156 = t2;
    t4 = (float)((C_0104c040*)(t1006))->FUN_0104c040();
    t1016 = (int)((int)&v_l152[6]);
    t1018 = (int)((int)((char*)&v_l152 + 152));
    (*(int*)&v_l152[0]) = (int)(t1016);
    (*(int*)&v_l152[1]) = (int)(t1016);
    (*(int*)&v_l152[2]) = (int)(t1018);
    (*(int*)&v_l152[5]) = (int)((int)0);
    t5 = t4 + v_l156;
    t1019 = (int)((int)&v_l152);
    ((C_00bc8080*)((int)FUN_00bc8000()))->FUN_00bc8080((unsigned int)(((il2c_vc1*)(t1006))->s11()), t5, (unsigned int)(t1019), (unsigned int)((int)(-1177465807)));
    t1036 = (int)(((int)((il2c_vc2*)((int)(a4)))->s19()));
    t1041 = (int)((*(int*)&v_l152[0]));
    t1042 = (int)(t1041);
    *(int*)&v_l156 = (int)((*(int*)&v_l152[1]));
    if (t1041 != (*(int*)&v_l152[1])) {
        il2c_f1 = 0;
        il2c_f2 = 0;
        for (;;) {
            t1043 = (int)(*(int*)((char*)(t1042)));
            t1044 = (int)(*(int*)((char*)(t1043) + 32));
            if (t1044 != (int)0) {
                t1047 = (signed char)((il2c_vc3*)(t1044))->s11();
                if ((unsigned char)(t1047) == (unsigned char)0) {
                    t1050 = (int)(*(int*)((char*)(t1043) + 36));
                    if (t1050 != (int)0) {
                        t1053 = (signed char)((il2c_vc4*)(t1050))->s11();
                        if ((unsigned char)(t1053) == (unsigned char)0) {
                            if (((int)((il2c_vc5*)(((int)(*(int*)((char*)(t1043) + 36)))))->s19()) == t1036) {
                                t1062 = (int)(*(int*)((char*)(t1043) + 32));
                                t1065 = (t1062 != (int)0) ? ((int)((il2c_vc6*)(t1062))->s3((int)((int)g_013f94d4))) : ((int)((int)0));
                                if (((int)FUN_00d998f0((unsigned int)(t1065))) != (int)0) {
                                    t1071 = (int)(*(int*)((char*)(t1043) + 32));
                                    t1087 = (int)((int)*(int*)((char*)((int)(a4)) + 2892) + (int)8);
                                    ((C_00bc97f0*)(t1087))->FUN_00bc97f0((unsigned int)((int)1024), (unsigned int)((int)0), *(float*)((char*)(t1043) + 12), (unsigned int)(t1071));
                                    il2c_f1 = 1;
                                    break;
                                }
                            } else {
                                t1062 = (int)(*(int*)((char*)(t1043) + 32));
                                if (((int)((il2c_vc7*)(t1062))->s19()) == t1036) {
                                    break;
                                }
                            }
                        }
                    }
                }
            }
            t1042 = (int)(t1042 + (int)4);
            if (!(t1042 != (*(int*)&v_l156))) {
                il2c_f2 = 1;
                break;
                break;
            }
        }
        if (il2c_f2 == 0) {
            if (il2c_f1 == 0) {
                t1077 = (int)(*(int*)((char*)(t1043) + 36));
                t1080 = (t1077 != (int)0) ? ((int)((il2c_vc8*)(t1077))->s3((int)((int)g_013f94d4))) : ((int)((int)0));
                FUN_00d998f0((unsigned int)(t1080));
                t1071 = (int)(*(int*)((char*)(t1043) + 36));
                t1087 = (int)((int)*(int*)((char*)((int)(a4)) + 2892) + (int)8);
                ((C_00bc97f0*)(t1087))->FUN_00bc97f0((unsigned int)((int)1024), (unsigned int)((int)0), *(float*)((char*)(t1043) + 12), (unsigned int)(t1071));
            }
        }
        t1041 = (int)((*(int*)&v_l152[0]));
    }
    if (t1041 != (int)0) {
        if ((int)*(int*)((char*)(t1041) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1041));
        }
    }
    return (float)0;
}
