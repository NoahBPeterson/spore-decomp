// 0x00f25f80: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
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
    virtual int s16(int);
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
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
    virtual void s18();
    virtual void s19();
    virtual int s20(int);
};
struct il2c_vc4 {
    virtual void s0();
};
struct il2c_vc5 {
    virtual void s0();
    virtual int s1();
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual int s15(int, int);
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
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};
struct il2c_gm10 { int m(unsigned int, unsigned int); };
typedef int (il2c_gm10::*il2c_gp10)(unsigned int, unsigned int);
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};
struct il2c_vc12 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_vc13 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc14 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc15 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013ebacc[];
extern "C" unsigned char g_013f09b4[];
struct C_00692ea0 { void FUN_00692ea0(); };
struct C_00693900 { void FUN_00693900(); };
struct C_00693d60 { void FUN_00693d60(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_0069fa60 { int FUN_0069fa60(unsigned int); };
struct C_008d9f80 { int FUN_008d9f80(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00926020(...);
extern "C" int __cdecl FUN_0093aa70(...);
struct C_0093ba70 { int FUN_0093ba70(); };
struct C_0093bb40 { void FUN_0093bb40(unsigned int, float); };
struct C_0093c270 { int FUN_0093c270(unsigned int, unsigned int, unsigned int); };
struct C_00f25880 { int FUN_00f25880(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

// @ 0x00f25f80
extern "C" bool __fastcall FUN_00f25f80(char* self, int edx_unused, int a4)
{
    int t1117;
    int t1002;
    int t1004;
    int v_l20;
    int t1006;
    int v_l16;
    int t1007;
    int t1010;
    int t1011;
    int t1017;
    unsigned char t1020;
    int t1021;
    int t1025;
    int t1028;
    int t1036;
    int t1040;
    int t1043;
    int t1056;
    int t1057;
    unsigned char t1060;
    int t1061;
    int t1065;
    int t1068;
    int t1077;
    int t1078;
    int t1079;
    int t1084;
    int t1085;
    int v_l12[3];
    int t1098;
    int t1107;
    int t1108;
    int t1113;
    int t1114;
    int t1121;
    int t1124;
    int t1125;
    int t1126;
    int t1130;
    int t1141;
    int t1146;
    int t1148;
    int t1154;
    bool t1157;
    int t1170;
    t1002 = (int)((int)(a4));
    t1004 = (int)((int)&v_l20);
    t1006 = (int)((int)(self));
    v_l16 = (int)(t1006);
    v_l20 = (int)((int)(-1255942919));
    t1007 = (int)FUN_0093aa70((unsigned int)(t1002), (unsigned int)(t1004), (unsigned int)((int)1), (unsigned int)((int)1));
    do {
        if ((unsigned char)(t1007) != (unsigned char)0) {
            t1010 = (int)((int)&v_l20);
            v_l20 = (int)((int)17);
            t1011 = (int)FUN_0093aa70((unsigned int)(t1002), (unsigned int)(t1010), (unsigned int)((int)1), (unsigned int)((int)1));
            if ((unsigned char)(t1011) != (unsigned char)0) {
                t1017 = (int)((il2c_vc0*)((t1006 + (int)(24))))->s16((int)(t1002));
                if ((unsigned char)(t1017) != (unsigned char)0) {
                    t1020 = (unsigned char)((int)1);
                    break;
                }
            }
        }
        t1020 = (unsigned char)((int)0);
    } while (0);
    t1021 = (int)FUN_00926020((unsigned int)((int)904), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1021 != (int)0) {
        t1025 = (int)((C_008d9f80*)(((int)(t1021))))->FUN_008d9f80((unsigned int)((int)0), (unsigned int)((int)0));
        t1028 = (int)(t1025);
        v_l20 = (int)(t1028);
        if (t1028 != (int)0) {
            ((il2c_vc1*)((t1028 + (int)(4))))->s0();
        }
    } else {
        v_l20 = (int)((int)0);
        t1028 = (int)(v_l20);
    }
    t1036 = (int)FUN_00f473a0((unsigned int)((int)36), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1036 != (int)0) {
        t1040 = (int)((C_0093c270*)(((int)(t1036))))->FUN_0093c270((unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebacc));
        t1043 = (int)(t1040);
    } else {
        t1043 = (int)((int)0);
    }
    if (t1043 != (int)0) {
        ((il2c_vc2*)(((int)(t1043))))->s1();
    }
    ((C_0093bb40*)(((int)(t1043))))->FUN_0093bb40((unsigned int)((int)1), (float)1);
    if (!(t1020 == (unsigned char)0 || (t1056 = (int)(t1028), t1057 = (int)((il2c_vc3*)(t1056))->s20((int)(t1043)), (unsigned char)(t1057) == (unsigned char)0))) {
        t1060 = (unsigned char)((int)1);
    } else {
        t1060 = (unsigned char)((int)0);
    }
    t1061 = (int)FUN_00926020((unsigned int)((int)36), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1061 != (int)0) {
        t1065 = (int)((C_0069fa60*)(((int)(t1061))))->FUN_0069fa60((unsigned int)(t1028));
        t1068 = (int)(t1065);
    } else {
        t1068 = (int)((int)0);
    }
    if (t1068 != (int)0) {
        ((il2c_vc4*)(((int)(t1068))))->s0();
    }
    do {
        if (!((t1060 == (unsigned char)0 || (t1077 = (int)(t1068 + (int)4), t1078 = (int)(t1077), t1079 = (int)((il2c_vc5*)(t1078))->s1(), (unsigned char)(t1079) == (unsigned char)0)) || (t1084 = (int)(t1068), t1085 = (int)((il2c_vc6*)(t1084))->s15((int)((int)0), (int)((int)1)), (unsigned char)(t1085) == (unsigned char)0))) {
            ((C_00693d60*)(((int)((int)&v_l12))))->FUN_00693d60((unsigned int)(t1068), (unsigned int)((int)25787416), (unsigned int)((int)25787416), (unsigned int)((int)25787416));
            ((C_00692ea0*)(((int)((int)&v_l12))))->FUN_00692ea0();
            t1098 = (int)((C_00f25880*)(((int)(v_l16))))->FUN_00f25880((unsigned int)(((int)((*(int*)&v_l12[2])))));
            t1060 = (unsigned char)((int)((unsigned char)(t1098)) != (int)((int)0));
            ((C_00693900*)(((int)((int)&v_l12))))->FUN_00693900();
            if (!((t1060 == (unsigned char)0 || (t1107 = (int)(t1068), t1108 = (int)((il2c_vc7*)(t1107))->s11(), (unsigned char)(t1108) == (unsigned char)0)) || (t1113 = (int)(t1077), t1114 = (int)((il2c_vc8*)(t1113))->s9(), (unsigned char)(t1114) == (unsigned char)0))) {
                *(unsigned char*)&(t1117) = (unsigned char)((int)1);
                break;
            }
        }
        *(unsigned char*)&(t1117) = (unsigned char)((int)0);
    } while (0);
    t1121 = (int)((il2c_vc9*)(((int)(t1043))))->s7();
    t1124 = (int)(t1121);
    do {
        if ((*(unsigned char*)&a4) != (unsigned char)0) {
            t1117 = (int)((int)(a4));
            t1125 = (int)((int)&v_l16);
            v_l16 = (int)((int)17);
            t1126 = (int)FUN_0093aa70((unsigned int)(t1117), (unsigned int)(t1125), (unsigned int)((int)1), (unsigned int)((int)1));
            if ((unsigned char)(t1126) != (unsigned char)0) {
                *(int*)&(a4) = (int)(t1124);
                t1130 = (int)FUN_0093aa70((unsigned int)(t1117), (unsigned int)(((int)((int)&a4))), (unsigned int)((int)1), (unsigned int)((int)1));
                if ((unsigned char)(t1130) != (unsigned char)0) {
                    *(int*)&(a4) = (int)(((int)(*(int*)((char*)(t1117)))));
                    t1141 = (int)(((il2c_gm10*)(((int)(t1117))))->*(*(il2c_gp10*)&(*(int*)((char*)(((int)((int)(a4)))) + 56))))((unsigned int)(((C_0093ba70*)(((int)(t1043))))->FUN_0093ba70()), (unsigned int)(t1124));
                    if ((unsigned char)(t1141) != (unsigned char)0) {
                        t1146 = (int)(t1068 + (int)4);
                        t1148 = (int)((il2c_vc11*)(((int)(t1146))))->s7();
                        if ((unsigned char)(t1148) != (unsigned char)0) {
                            t1154 = (int)((il2c_vc12*)(((int)(t1146))))->s2();
                            if ((unsigned char)(t1154) != (unsigned char)0) {
                                t1157 = true;
                                break;
                            }
                        }
                    }
                }
            }
        }
        t1157 = false;
    } while (0);
    if (t1068 != (int)0) {
        ((il2c_vc13*)(((int)(t1068))))->s1();
    }
    ((il2c_vc14*)(((int)(t1043))))->s2();
    t1170 = (int)(v_l20);
    if (t1170 != (int)0) {
        ((il2c_vc15*)(((int)(t1170 + (int)4))))->s1();
    }
    return (t1157);
}
