// 0x00e3abf0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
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
    virtual int s11(int, int, int);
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
    virtual int s10(int);
};
struct il2c_gm3 { void m(unsigned int); };
typedef void (il2c_gm3::*il2c_gp3)(unsigned int);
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
    virtual int s16();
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
    virtual void s12(float);
};
struct il2c_gm7 { void m(float); };
typedef void (il2c_gm7::*il2c_gp7)(float);
struct il2c_gm8 { void m(unsigned int); };
typedef void (il2c_gm8::*il2c_gp8)(unsigned int);
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc10 {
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
    virtual int s16();
};
struct il2c_vc11 {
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
    virtual void s12(float);
};
struct il2c_gm12 { void m(float); };
typedef void (il2c_gm12::*il2c_gp12)(float);
struct il2c_vc13 {
    virtual void s0();
    virtual int s1();
};

extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_00685520(...);
extern "C" void __cdecl FUN_006a0ae0(...);
struct C_006b5060 { void FUN_006b5060(); };
struct C_006b5240 { int FUN_006b5240(); };
struct C_006b55c0 { int FUN_006b55c0(); };
extern "C" void __cdecl FUN_006b56d0(...);
extern "C" void __cdecl FUN_00805ea0(...);
extern "C" int __cdecl FUN_008060d0(...);
extern "C" void __cdecl FUN_008068d0(...);
extern "C" void __cdecl FUN_00806d10(...);
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00885bd0(...);
struct C_00894670 { int FUN_00894670(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00e36ed0(...);
extern "C" float __cdecl FUN_011e0906(float);

struct il2c_m1_00e3abf0 {
    __forceinline void f() {
        int t1020;
        int t1229;
        int t90017;
        t1229 = (int)(*(int*)((char*)this));
        if (t1229 != (int)0) {
            t90017 = (int)((il2c_vc13*)(t1229))->s1();
            t1020 = (int)(t90017);
        }
    }
};

// @ 0x00e3abf0
extern "C" void __fastcall FUN_00e3abf0(char* self, int edx_unused, int a4)
{
    int t1097;
    int t1004;
    int v_l40[5];
    int v_l64[2];
    int t90000;
    int t1006;
    int t1009;
    int t1018;
    int t90001;
    int t1020;
    int t90002;
    int t1025;
    float t1035;
    int t1041;
    signed char t1042;
    int t1045;
    int t1046;
    int t1048;
    int t90003;
    int t1050;
    int t90004;
    int t1055;
    signed char t1061;
    int t90005;
    int t1065;
    int t1072;
    signed char t1079;
    int t1083;
    int t90006;
    int t1093;
    unsigned char t55;
    int t1100;
    int t90007;
    int t59;
    unsigned char t61;
    int t1108;
    int t90008;
    int t1111;
    int t1113;
    int t90009;
    int t1114;
    int t1118;
    int t1124;
    int t1125;
    int t1126;
    int t1131;
    int t1132;
    int t1133;
    int t90010;
    int t1144;
    int t90011;
    int t1155;
    int t1167;
    int t90012;
    int t90013;
    int t1176;
    int t1177;
    int t1183;
    int t1184;
    int t1185;
    int t1190;
    int t1191;
    int t1192;
    int t90014;
    int t1203;
    int t90015;
    int t1214;
    int t1226;
    int t90016;
    t1004 = (int)((int)(self));
    (*(int*)&v_l40[0]) = (int)(t1004);
    (*(int*)&v_l64[0]) = (int)((int)0);
    t90000 = (int)FUN_0067de30();
    t1006 = (int)(t90000);
    t1009 = (int)((*(int*)&v_l64[0]));
    if (t1009 != (int)0) {
        (*(int*)&v_l64[0]) = (int)((int)0);
        ((il2c_vc0*)(t1009))->s1();
    }
    t1018 = (int)((int)&v_l64);
    t90001 = (int)((il2c_vc1*)(t1006))->s11((int)((int)(-1822252066)), (int)((int)(-1940873876)), (int)(t1018));
    t1020 = (int)(t90001);
    if ((*(int*)&v_l64[0]) != (int)0) {
        int x4;
        int v_l56[4];
        t90002 = (int)FUN_00e36ed0((unsigned int)((int)(a4)));
        t1025 = (int)(t90002);
        (*(int*)&v_l56[1]) = (int)(t1025);
        FUN_00805ea0((unsigned int)(((int)((int)&v_l40[1]))));
        t1035 = (float)((*(float*)&v_l40[4]) - (*(float*)&v_l40[2]));
        (*(float*)&v_l56[3]) = t1035;
        (*(int*)&v_l56[0]) = (int)((int)0);
        *(int*)&(x4) = (int)((int)0);
        FUN_006a0ae0((unsigned int)((*(int*)&v_l64[0])), (unsigned int)((int)1706039004), (unsigned int)(((int)((int)&v_l56))), (unsigned int)(((int)((int)&x4))));
        if ((int)(x4) != (int)0) {
            t1041 = (int)((int)5);
            t1042 = (signed char)FUN_00685520((unsigned int)((int)2));
            if ((unsigned char)(t1042) != (unsigned char)0) {
                t1041 = (int)((int)6);
            }
            if ((*(int*)&v_l56[0]) == t1041) {
                t1045 = (int)((int)(x4));
                t1046 = (int)&*(int*)((char*)(t1025) + (t1025)*2);
                t1048 = (int)&*(int*)((char*)(t1045) + (t1046)*4);
                t90003 = (int)FUN_008060d0((unsigned int)(*(int*)((char*)(t1048))), (unsigned int)(*(int*)((char*)(t1045) + (t1046)*4 + 8)), (unsigned int)((int)(-1)), (unsigned int)((int)(-1)));
                t1050 = (int)(t90003);
                if (t1050 != (int)0) {
                    t90004 = (int)((C_008105b0*)(*(int*)((char*)(t1004) + 840)))->FUN_008105b0((unsigned int)((int)107003832), (unsigned int)((int)1));
                    t1055 = (int)(t90004);
                    if (t1055 != (int)0) {
                        FUN_008068d0((unsigned int)(t1055), (unsigned int)(t1050), (unsigned int)((int)0));
                    }
                    t1061 = (signed char)FUN_00685520((unsigned int)((int)2));
                    if ((unsigned char)(t1061) != (unsigned char)0) {
                        t90005 = (int)((C_008105b0*)(*(int*)((char*)(t1004) + 844)))->FUN_008105b0((unsigned int)((int)107003832), (unsigned int)((int)1));
                        t1065 = (int)(t90005);
                        if (t1065 != (int)0) {
                            FUN_008068d0((unsigned int)(t1065), (unsigned int)(t1050), (unsigned int)((int)0));
                        }
                    }
                    t1072 = (int)((C_008105b0*)(*(int*)((char*)(t1004) + 840)))->FUN_008105b0((unsigned int)((int)105706152), (unsigned int)((int)1));
                    FUN_00806d10((unsigned int)(t1072), (unsigned int)(((int)((int)&v_l40[1]))));
                    t1079 = (signed char)FUN_00685520((unsigned int)((int)2));
                    if ((unsigned char)(t1079) != (unsigned char)0) {
                        t1083 = (int)((C_008105b0*)(*(int*)((char*)(t1004) + 844)))->FUN_008105b0((unsigned int)((int)105706152), (unsigned int)((int)1));
                        FUN_00806d10((unsigned int)(t1083), (unsigned int)(((int)((int)&v_l40[1]))));
                    }
                }
            }
        }
        t90006 = (int)((il2c_vc2*)(((int)((*(int*)&v_l64[0])))))->s10((int)((int)(-1277833214)));
        t1093 = (int)(t90006);
        t55 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1093) + 16) & (unsigned char)48);
        if (t55 != (unsigned char)0) {
            t1097 = (int)(*(int*)((char*)(t1093) + 8));
        } else {
            t1097 = (int)((int)(*(unsigned short*)((char*)(t1093) + 18)) != (int)((unsigned short)0));
        }
        t1100 = (int)((int)5);
        t90007 = (int)FUN_00685520((unsigned int)((int)2));
        t1020 = (int)(t90007);
        if ((unsigned char)(t1020) != (unsigned char)0) {
            t1100 = (int)((int)6);
        }
        t59 = (int)&*(int*)((char*)((t1100)*4));
        if (t1097 == t59) {
            t61 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1093) + 16) & (unsigned char)48);
            if (t61 != (unsigned char)0) {
                (*(int*)&v_l64[1]) = (int)(*(int*)((char*)(t1093)));
            } else {
                t1108 = (int)(((int)(((int)(*(unsigned short*)((char*)(t1093) + 18)))) != (int)((int)0)) ? (int)(t1093) : (int)((int)0));
                (*(int*)&v_l64[1]) = (int)(t1108);
            }
            t90008 = (int)FUN_00885bd0((unsigned int)((int)1));
            t1020 = (int)(t90008);
            (*(int*)&v_l56[2]) = (int)(t1020);
            if (t1020 != (int)0) {
                t1111 = (int)((int)0);
                do {
                    int v_l20[5];
                    t1113 = (int)&*(int*)((char*)(t1111) + 97247408);
                    t90009 = (int)((C_008105b0*)(*(int*)((char*)(t1004) + 840)))->FUN_008105b0((unsigned int)(t1113), (unsigned int)((int)1));
                    t1114 = (int)(t90009);
                    if (t1114 != (int)0) {
                        t1118 = (int)((int)&v_l20);
                        ((C_006b5060*)(t1118))->FUN_006b5060();
                        t1124 = (int)(((int)&*(int*)((char*)(t1111) + ((*(int*)&v_l56[1]))*4)) * (int)520);
                        t1126 = (int)((int)&v_l20);
                        t1125 = (int)(t1124 + (*(int*)&v_l64[1]));
                        FUN_006b56d0((unsigned int)(t1125), (unsigned int)(t1126));
                        t1131 = (int)((int)&v_l20);
                        t1132 = (int)((int)*(int*)((char*)(t1114)) + (int)128);
                        t1133 = (int)((C_006b55c0*)(t1131))->FUN_006b55c0();
                        (((il2c_gm3*)(t1114))->*(*(il2c_gp3*)&(*(int*)((char*)(t1132)))))((unsigned int)(t1133));
                        t90010 = (int)((il2c_vc4*)(t1114))->s3((int)((int)253097149));
                        t1144 = (int)(t90010);
                        if (t1144 != (int)0) {
                            t90011 = (int)((C_00894670*)((*(int*)&v_l56[2])))->FUN_00894670((unsigned int)((int)((il2c_vc5*)(t1114))->s16()), (unsigned int)((int)0));
                            t1155 = (int)(t90011);
                            if (t1155 != (int)0) {
                                ((il2c_vc6*)(t1144))->s12((float)FUN_011e0906((float)((((float)*(float*)((char*)(t1155) + 512) * (*(float*)&v_l56[3])) * 0.0016666667f))));
                            }
                        }
                        t1167 = (int)((int)&v_l20);
                        ((C_006b5240*)(t1167))->FUN_006b5240();
                        t1004 = (int)((*(int*)&v_l40[0]));
                    }
                    t90012 = (int)FUN_00685520((unsigned int)((int)2));
                    t1020 = (int)(t90012);
                    if ((unsigned char)(t1020) != (unsigned char)0) {
                        t90013 = (int)((C_008105b0*)(*(int*)((char*)(t1004) + 844)))->FUN_008105b0((unsigned int)(t1113), (unsigned int)((int)1));
                        t1020 = (int)(t90013);
                        t1176 = (int)(t1020);
                        if (t1176 != (int)0) {
                            t1177 = (int)((int)&v_l20);
                            ((C_006b5060*)(t1177))->FUN_006b5060();
                            t1183 = (int)(((int)&*(int*)((char*)(t1111) + ((*(int*)&v_l56[1]))*4)) * (int)520);
                            t1185 = (int)((int)&v_l20);
                            t1184 = (int)(t1183 + (*(int*)&v_l64[1]));
                            FUN_006b56d0((unsigned int)(t1184), (unsigned int)(t1185));
                            t1190 = (int)((int)&v_l20);
                            t1191 = (int)((int)*(int*)((char*)(t1176)) + (int)128);
                            t1192 = (int)((C_006b55c0*)(t1190))->FUN_006b55c0();
                            (((il2c_gm8*)(t1176))->*(*(il2c_gp8*)&(*(int*)((char*)(t1191)))))((unsigned int)(t1192));
                            t90014 = (int)((il2c_vc9*)(t1176))->s3((int)((int)253097149));
                            t1203 = (int)(t90014);
                            if (t1203 != (int)0) {
                                t90015 = (int)((C_00894670*)((*(int*)&v_l56[2])))->FUN_00894670((unsigned int)((int)((il2c_vc10*)(t1176))->s16()), (unsigned int)((int)0));
                                t1214 = (int)(t90015);
                                if (t1214 != (int)0) {
                                    ((il2c_vc11*)(t1203))->s12((float)FUN_011e0906((float)((((float)*(float*)((char*)(t1214) + 512) * (*(float*)&v_l56[3])) * 0.0016666667f))));
                                }
                            }
                            t1226 = (int)((int)&v_l20);
                            t90016 = (int)((C_006b5240*)(t1226))->FUN_006b5240();
                            t1020 = (int)(t90016);
                            t1004 = (int)((*(int*)&v_l40[0]));
                        }
                    }
                    t1111 = (int)(t1111 + (int)1);
                } while ((unsigned int)(t1111) < (unsigned int)4);
            }
        }
        ((il2c_m1_00e3abf0*)((int)&v_l64))->f();
    }
    return;
}
