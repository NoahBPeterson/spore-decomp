// 0x00c1bbd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c1bad0/s00c1bad0.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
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
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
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
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_0146a388[];
extern "C" unsigned char g_0146a3a0[];
extern "C" unsigned char g_0146a408[];
extern "C" unsigned char g_0146a424[];
extern "C" unsigned char g_0146a430[];
extern "C" unsigned char g_0146a530[];
extern "C" unsigned char g_0146a598[];
extern "C" unsigned char g_0146a5dc[];
extern "C" unsigned char g_0146a5f0[];
struct C_0075f3f0 { void FUN_0075f3f0(); };
struct C_009a9600 { void FUN_009a9600(unsigned int); };
struct C_00a05270 { void FUN_00a05270(); };
struct C_00a24480 { void FUN_00a24480(unsigned int, unsigned int); };
struct C_00abfec0 { void FUN_00abfec0(); };
struct C_00ac0520 { void FUN_00ac0520(); };
struct C_00b184c0 { void FUN_00b184c0(); };
struct C_00b638b0 { void FUN_00b638b0(); };
struct C_00bc9fa0 { void FUN_00bc9fa0(); };
struct C_00bcae90 { void FUN_00bcae90(); };
struct C_00bfcd00 { void FUN_00bfcd00(); };
struct C_00c144b0 { void FUN_00c144b0(unsigned int, unsigned int); };
struct C_00c432e0 { void FUN_00c432e0(); };
struct C_00c7d650 { void FUN_00c7d650(); };
struct C_00cee7a0 { void FUN_00cee7a0(); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00c1bbd0 {
    __forceinline int f() {
        int t1087;
        int t1088;
        int t1094;
        t1087 = (int)(*(int*)((char*)this + 4));
        t1088 = (int)(*(int*)((char*)this));
        ((C_00c144b0*)((int)this))->FUN_00c144b0((unsigned int)(t1088), (unsigned int)(t1087));
        t1094 = (int)(*(int*)((char*)((int)this)));
        return t1094;
    }
};
struct il2c_m2_00c1bbd0 {
    __forceinline void f() {
        int t1102;
        t1102 = (int)(*(int*)((char*)this + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1102));
    }
};
struct il2c_m3_00c1bbd0 {
    __forceinline int f(int t1006) {
        int t1107;
        int t1108;
        int t1114;
        int t1116;
        int t1115;
        t1107 = (int)(*(int*)((char*)this + 8));
        t1108 = (int)(*(int*)((char*)this + 4));
        ((C_00a24480*)((int)this))->FUN_00a24480((unsigned int)(t1108), (unsigned int)(t1107));
        t1114 = (int)(*(int*)((char*)((int)this) + 4));
        t1115 = (int)((int)1);
        *(int*)((char*)((int)this) + 12) = (int)(t1006);
        do {
            if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1115)) {
                if (t1114 != (int)*(int*)((char*)((int)this) + 48)) {
                    if ((unsigned int)(t1114) >= (unsigned int)*(int*)((char*)((int)this) + 36)) {
                        if ((unsigned int)(t1114) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                            t1116 = (int)(*(int*)((char*)((int)this) + 28));
                            *(int*)((char*)(t1114)) = (int)(t1116);
                            *(int*)((char*)((int)this) + 28) = (int)(t1114);
                            break;
                        }
                    }
                    FUN_00f47380((unsigned int)(t1114));
                }
            }
        } while (0);
        return t1115;
    }
};
struct il2c_m4_00c1bbd0 {
    __forceinline void f(int t1006, int t1115) {
        int t1120;
        int t1121;
        int t1127;
        int t1129;
        t1120 = (int)(*(int*)((char*)this + 8));
        t1121 = (int)(*(int*)((char*)this + 4));
        ((C_00a24480*)((int)this))->FUN_00a24480((unsigned int)(t1121), (unsigned int)(t1120));
        t1127 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)(t1006);
        do {
            if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1115)) {
                if (t1127 != (int)*(int*)((char*)((int)this) + 48)) {
                    if ((unsigned int)(t1127) >= (unsigned int)*(int*)((char*)((int)this) + 36)) {
                        if ((unsigned int)(t1127) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                            t1129 = (int)(*(int*)((char*)((int)this) + 28));
                            *(int*)((char*)(t1127)) = (int)(t1129);
                            *(int*)((char*)((int)this) + 28) = (int)(t1127);
                            break;
                        }
                    }
                    FUN_00f47380((unsigned int)(t1127));
                }
            }
        } while (0);
    }
};

extern "C" void __fastcall FUN_00c1bbd0(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1014;
    int t1015;
    int t1023;
    int t1027;
    int t1028;
    int t1029;
    int t1035;
    int t1041;
    int t1047;
    int t1053;
    int t1059;
    int t1065;
    int t1071;
    int t1077;
    int t1081;
    int t1094;
    int t1098;
    int t1115;
    int t1133;
    int t1137;
    int t1141;
    int t1145;
    int t1149;
    int t1155;
    int t1156;
    int t1157;
    int t1158;
    int t1162;
    int t1166;
    int t1170;
    int t1174;
    int t1178;
    int t1182;
    int t1187;
    t1003 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1003) + 2888));
    t1006 = (int)((int)0);
    *(int*)((char*)(t1003)) = (int)((int)g_0146a5f0);
    *(int*)((char*)(t1003) + 4) = (int)((int)g_0146a5dc);
    *(int*)((char*)(t1003) + 52) = (int)((int)g_0146a598);
    *(int*)((char*)(t1003) + 88) = (int)((int)g_0146a530);
    *(int*)((char*)(t1003) + 192) = (int)((int)g_0146a430);
    *(int*)((char*)(t1003) + 404) = (int)((int)g_0146a424);
    *(int*)((char*)(t1003) + 1424) = (int)((int)g_0146a408);
    *(int*)((char*)(t1003) + 1448) = (int)((int)g_0146a3a0);
    *(int*)((char*)(t1003) + 1648) = (int)((int)g_0146a388);
    if (t1005 != t1006) {
        t1007 = (int)(t1005);
        ((C_00bc9fa0*)(t1007))->FUN_00bc9fa0();
        FUN_00f47380((unsigned int)(t1005));
    }
    t1014 = (int)(*(int*)((char*)(t1003) + 2892));
    if (t1014 != t1006) {
        t1015 = (int)(t1014);
        ((C_00bcae90*)(t1015))->FUN_00bcae90();
        FUN_00f47380((unsigned int)(t1014));
    }
    t1023 = (int)(t1003 + (int)3972);
    ((C_0075f3f0*)(t1023))->FUN_0075f3f0();
    t1027 = (int)((int)3);
    t1028 = (int)(t1003 + (int)4016);
    do {
        t1029 = (int)(*(int*)((char*)(t1028) - 56));
        t1028 = (int)(t1028 - (int)52);
        *(int*)((char*)(t1028) - 44) = (int)(t1006);
        if (t1029 != t1006) {
            ((il2c_vc0*)(t1029))->s3((int)(t1006));
            t1035 = (int)(*(int*)((char*)(t1028) - 4));
            if (t1035 != t1006) {
                *(int*)((char*)(t1028) - 4) = (int)(t1006);
                ((il2c_vc1*)(t1035))->s1();
            }
        }
        t1041 = (int)(*(int*)((char*)(t1028)));
        if (t1041 != t1006) {
            ((il2c_vc2*)(t1041))->s3((int)(t1006));
            t1047 = (int)(*(int*)((char*)(t1028)));
            if (t1047 != t1006) {
                *(int*)((char*)(t1028)) = (int)(t1006);
                ((il2c_vc3*)(t1047))->s1();
            }
        }
        t1053 = (int)(*(int*)((char*)(t1028) - 8));
        if (t1053 != t1006) {
            *(int*)((char*)(t1028) - 8) = (int)(t1006);
            ((il2c_vc4*)(t1053))->s25();
        }
        t1059 = (int)(*(int*)((char*)(t1028)));
        if (t1059 != t1006) {
            ((il2c_vc5*)(t1059))->s1();
        }
        t1065 = (int)(*(int*)((char*)(t1028) - 4));
        if (t1065 != t1006) {
            ((il2c_vc6*)(t1065))->s1();
        }
        t1071 = (int)(*(int*)((char*)(t1028) - 8));
        if (t1071 != t1006) {
            ((il2c_vc7*)(t1071))->s25();
        }
        t1027 = (int)(t1027 - (int)1);
    } while (t1027 >= (int)0);
    t1077 = (int)(*(int*)((char*)(t1003) + 3736));
    if (t1077 != t1006) {
        if ((int)*(int*)((char*)(t1077) - 4) != t1006) {
            FUN_00f47380((unsigned int)(t1077));
        }
    }
    t1081 = (int)(*(int*)((char*)(t1003) + 3708));
    if (t1081 != t1006) {
        ((il2c_vc8*)(t1081))->s25();
    }
    t1094 = ((il2c_m1_00c1bbd0*)((int)(t1003 + (int)3648)))->f();
    if (t1094 != t1006) {
        if ((int)*(int*)((char*)(t1094) - 4) != t1006) {
            FUN_00f47380((unsigned int)(t1094));
        }
    }
    t1098 = (int)(*(int*)((char*)(t1003) + 3620));
    if (t1098 != t1006) {
        if ((int)*(int*)((char*)(t1098) - 4) != t1006) {
            FUN_00f47380((unsigned int)(t1098));
        }
    }
    ((il2c_m2_00c1bbd0*)((int)(t1003 + (int)3592)))->f();
    t1115 = ((il2c_m3_00c1bbd0*)((int)(t1003 + (int)3432)))->f(t1006);
    ((il2c_m4_00c1bbd0*)((int)(t1003 + (int)3272)))->f(t1006, t1115);
    t1133 = (int)(*(int*)((char*)(t1003) + 3112));
    if (t1133 != t1006) {
        if ((int)*(int*)((char*)(t1133) - 4) != t1006) {
            FUN_00f47380((unsigned int)(t1133));
        }
    }
    t1137 = (int)(*(int*)((char*)(t1003) + 3008));
    if (t1137 != t1006) {
        if ((int)*(int*)((char*)(t1137) - 4) != t1006) {
            FUN_00f47380((unsigned int)(t1137));
        }
    }
    t1141 = (int)(t1003 + (int)2960);
    ((C_00b638b0*)(t1141))->FUN_00b638b0();
    t1145 = (int)(*(int*)((char*)(t1003) + 2900));
    if (t1145 != t1006) {
        ((C_00a05270*)(t1145))->FUN_00a05270();
    }
    t1149 = (int)(*(int*)((char*)(t1003) + 2896));
    if (t1149 != t1006) {
        ((il2c_vc9*)(t1149))->s1();
    }
    t1155 = (int)(*(int*)((char*)(t1003) + 2872));
    t1156 = (int)(*(int*)((char*)(t1003) + 2880));
    t1157 = (int)(t1156 - t1155);
    t1158 = (int)(t1157 & (int)(-2));
    if (t1158 > (int)2) {
        if (t1155 != t1006) {
            FUN_00f47380((unsigned int)(t1155));
        }
    }
    t1162 = (int)(t1003 + (int)1648);
    ((C_00c7d650*)(t1162))->FUN_00c7d650();
    t1166 = (int)(t1003 + (int)1448);
    ((C_00bfcd00*)(t1166))->FUN_00bfcd00();
    t1170 = (int)(t1003 + (int)1424);
    ((C_00ac0520*)(t1170))->FUN_00ac0520();
    t1174 = (int)(t1003 + (int)192);
    ((C_00c432e0*)(t1174))->FUN_00c432e0();
    t1178 = (int)(t1003 + (int)88);
    ((C_00abfec0*)(t1178))->FUN_00abfec0();
    t1182 = (int)(t1003 + (int)52);
    ((C_00cee7a0*)(t1182))->FUN_00cee7a0();
    t1187 = (int)(t1003);
    ((C_00b184c0*)(t1187))->FUN_00b184c0();
    return;
}
