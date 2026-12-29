// 0x00d8ac70: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_fr0 {
    int v_l36[3];
    int v_l24[3];
    int v_l12[3];
};
struct il2c_vc0 {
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
    virtual int s5(int);
};
struct il2c_gm4 { float m(); };
typedef float (il2c_gm4::*il2c_gp4)();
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
    virtual float s29();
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
    virtual float s29();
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
    virtual float s29();
};
struct il2c_vc9 {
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

extern "C" void __cdecl FUN_00449c20(...);
struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00c14750 { void FUN_00c14750(unsigned int); };
struct C_00c1c1d0 { void FUN_00c1c1d0(unsigned int, unsigned int, float, float); };
struct C_00c1c5c0 { void FUN_00c1c5c0(unsigned int, unsigned int, unsigned int, float, float); };
struct C_00c986d0 { int FUN_00c986d0(unsigned int, unsigned int, unsigned int); };

// @ 0x00d8ac70
extern "C" bool __cdecl FUN_00d8ac70(int a4, int a8, int a12, int a16, int a20, int a24, int a28)
{
    int t1004;
    int t1007;
    int t1011;
    int t1019;
    int t1020;
    int t1038;
    int t1070;
    int t1043;
    int t1046;
    int t1052;
    int t1054;
    float t19;
    float t21;
    float t22;
    int t1067;
    int t1071;
    int t1076;
    float t1079;
    float t1080;
    float t1081;
    float v_l48;
    float t1085;
    int t1086;
    float v_l44;
    int t1088;
    float t1089;
    float v_l40;
    int t1097;
    float t33;
    float t35;
    float t36;
    float t1107;
    float t1108;
    float t1109;
    float t1110;
    int t1112;
    int t1115;
    float t1122;
    int t1139;
    il2c_fr0 fr0;
    t1004 = (int)((int)0);
    if ((int)(a24) != t1004) {
        *(int*)((char*)((int)(a24))) = (int)(t1004);
    }
    if ((int)(a28) != t1004) {
        t1007 = (int)(*(int*)((char*)((int)(a28)) + 8));
        if (t1007 != t1004) {
            t1011 = (int)((il2c_vc0*)(((int)(t1007))))->s8();
            t1019 = (int)(((int)(~((int)(-(int)((int)(((int)(((int)(t1011)) - (int)25969436))) != (int)((int)0)))))) & t1007);
            t1020 = (int)(*(int*)((char*)((int)(a24))));
            if (t1019 != t1020) {
                if (t1019 != t1004) {
                    ((il2c_vc1*)(((int)(t1019))))->s0();
                }
                *(int*)((char*)((int)(a24))) = (int)(t1019);
                if (t1020 != t1004) {
                    ((il2c_vc2*)(((int)(t1020))))->s1();
                }
            }
            if ((int)*(int*)((char*)((int)(a24))) != t1004) {
                *(float*)((char*)((int)(a24)) + 12) = 10.0f;
                *(int*)((char*)((int)(a24)) + 8) = (int)(t1004);
                *(float*)((char*)((int)(a24)) + 16) = 60.0f;
                *(int*)((char*)((int)(a24)) + 4) = (int)(t1004);
                t1038 = (int)((C_00bc96a0*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 2892))) + (int)8))))->FUN_00bc96a0((unsigned int)(t1004), (unsigned int)((int)256));
                if (t1038 != t1004) {
                    *(float*)((char*)((int)(a24)) + 12) = *(float*)((char*)(t1038) + 12);
                    *(float*)((char*)((int)(a24)) + 16) = *(float*)((char*)(t1038) + 16);
                }
                t1070 = (int)((int)(a24) + (int)20);
                *(int*)((char*)(t1070)) = (int)((int)(-1));
                t1043 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a24)))))) + 296));
                if (t1043 != t1004) {
                    t1046 = (int)((il2c_vc3*)(t1043))->s5((int)((int)1329162854));
                    t1004 = (int)(t1046);
                }
                t1052 = (int)((int)(a4) + (int)192);
                t1054 = (int)(((int)(*(int*)((char*)((int)(a24))))) + (int)52);
                t19 = (float)(((il2c_gm4*)(((int)(t1052))))->*(*(il2c_gp4*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 192)))) + 116))))();
                t21 = (float)((il2c_vc5*)(((int)(t1054))))->s29();
                t22 = t21 + t19;
                if (t1004 != (int)0) {
                    t1067 = (int)((C_00c986d0*)(((int)(t1004))))->FUN_00c986d0((unsigned int)((int)13), (unsigned int)(t1070), (unsigned int)((int)(a4)));
                    t1071 = (int)(t1067);
                    if ((int)*(int*)((char*)(t1070)) >= (int)0) {
                        t1076 = (int)((il2c_vc6*)(((int)(((int)(*(int*)((char*)(t1004) + 608))) + (int)52))))->s11();
                        t1079 = *(float*)((char*)(t1076));
                        t1080 = *(float*)((char*)(t1076) + 4);
                        t1081 = *(float*)((char*)(t1076) + 8);
                        v_l48 = t1079;
                        t1085 = *(float*)((char*)(t1071) + 4) - t1080;
                        t1086 = (int)((int)&fr0.v_l36);
                        v_l44 = t1080;
                        t1088 = (int)((int)&fr0.v_l24);
                        t1089 = *(float*)((char*)(t1071) + 8) - t1081;
                        v_l40 = t1081;
                        *(float*)&fr0.v_l36[0] = *(float*)((char*)(t1071)) - t1079;
                        (*(float*)&fr0.v_l36[1]) = t1085;
                        (*(float*)&fr0.v_l36[2]) = t1089;
                        FUN_00449c20((unsigned int)(t1088), (unsigned int)(t1086));
                        t1097 = (int)(((int)(*(int*)((char*)(t1004) + 608))) + (int)52);
                        t33 = (float)((il2c_vc7*)(((int)(t1052))))->s29();
                        t35 = (float)((il2c_vc8*)(((int)(t1097))))->s29();
                        t36 = t35 + t33;
                        t1107 = (float)((*(float*)&fr0.v_l24));
                        t1108 = (float)((*(float*)&fr0.v_l24[1]));
                        t1109 = (float)((*(float*)&fr0.v_l24[2]));
                        t1110 = t36;
                        t1112 = (int)((int)&fr0.v_l24);
                        t1115 = (int)((int)&fr0.v_l12);
                        *(float*)&fr0.v_l12[0] = t1107 * t1110 + v_l48;
                        t1122 = t1109 * t1110 + v_l40;
                        (*(float*)&fr0.v_l12[1]) = t1108 * t1110 + v_l44;
                        (*(float*)&fr0.v_l12[2]) = t1122;
                        *(float*)&fr0.v_l24[0] = -t1107;
                        (*(float*)&fr0.v_l24[1]) = -t1108;
                        (*(float*)&fr0.v_l24[2]) = -t1109;
                        ((C_00c1c5c0*)(((int)((int)(a4)))))->FUN_00c1c5c0((unsigned int)((int)2), (unsigned int)(t1115), (unsigned int)(t1112), t36, t36);
                        ((C_00c14750*)(((int)((int)(a4)))))->FUN_00c14750((unsigned int)((int)0));
                        return (bool)((true));
                    }
                } else {
                    t1139 = (int)(*(int*)((char*)((int)(a24))));
                    ((C_00c1c1d0*)((int)(a4)))->FUN_00c1c1d0((unsigned int)((int)2), (unsigned int)((int)((il2c_vc9*)((t1139 + (int)(52))))->s11()), t22, t22);
                    ((C_00c14750*)(((int)((int)(a4)))))->FUN_00c14750((unsigned int)((int)0));
                    return (bool)((true));
                }
            }
        }
    }
    return (bool)((false));
}
