// 0x00bd3c30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_014039d4[];
extern "C" unsigned char g_01467cec[];
extern "C" unsigned char g_0152d69c[];
extern "C" unsigned char g_0152d6a0[];
extern "C" unsigned char g_0152d6a4[];
extern "C" unsigned char g_01567e48[];
extern "C" unsigned char g_0156dc20[];
extern "C" unsigned char g_01570858[];
extern "C" unsigned char g_01574258[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
extern "C" void __cdecl FUN_0041e050(...);
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
struct C_00579a90 { void FUN_00579a90(unsigned int); };
struct C_00645ed0 { void FUN_00645ed0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00688f00(...);
struct C_00690b80 { void FUN_00690b80(unsigned int, unsigned int); };
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
struct C_00694e60 { int FUN_00694e60(unsigned int); };
struct C_00695770 { int FUN_00695770(unsigned int); };
struct C_007c3990 { void FUN_007c3990(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00bd3c30 {
    __forceinline int f(int t1010) {
        int t1129;
        int t1130;
        int t1131;
        int t1128;
        t1128 = (int)(t1010 + (int)4);
        t1129 = (int)(*(int*)((char*)((int)this) + 4));
        if ((unsigned int)(t1129) < (unsigned int)*(int*)((char*)((int)this) + 8)) {
            t1130 = (int)(t1129 + (int)4);
            *(int*)((char*)((int)this) + 4) = (int)(t1130);
            if (t1129 != (int)0) {
                t1131 = (int)(*(int*)((char*)(t1128)));
                *(int*)((char*)(t1129)) = (int)(t1131);
            }
        } else {
            ((C_00690b80*)((int)this))->FUN_00690b80((unsigned int)(t1129), (unsigned int)(t1128));
        }
        return t1128;
    }
};
struct il2c_m2_00bd3c30 {
    __forceinline void f(int t1033) {
        int t1037;
        int t1038;
        if (t1033 != (int)this) {
            t1037 = (int)(*(int*)((char*)(t1033) + 4));
            t1038 = (int)(*(int*)((char*)(t1033)));
            ((C_00423650*)((int)this))->FUN_00423650((unsigned int)(t1038), (unsigned int)(t1037));
        }
    }
};
struct il2c_m3_00bd3c30 {
    __forceinline int f(int& v_l2632, int t1020) {
        int t1058;
        int t1060;
        int t1061;
        t1058 = (int)(*(int*)((char*)this + 4));
        if ((unsigned int)(t1058) < (unsigned int)*(int*)((char*)this + 8)) {
            t1060 = (int)(t1058 + (int)4);
            *(int*)((char*)((int)this) + 4) = (int)(t1060);
            if (t1058 != (int)0) {
                *(int*)((char*)(t1058)) = (int)(t1020);
            }
        } else {
            t1061 = (int)((int)&v_l2632);
            ((C_00690b80*)((int)this))->FUN_00690b80((unsigned int)(t1058), (unsigned int)(t1061));
            t1020 = (int)(v_l2632);
        }
        return t1020;
    }
};
struct il2c_m4_00bd3c30 {
    __forceinline void f(int a4, int& v_l2632) {
        int t1065;
        int t1067;
        int t1068;
        t1065 = (int)(*(int*)((char*)this + 4));
        v_l2632 = (int)((int)(a4));
        if ((unsigned int)(t1065) < (unsigned int)*(int*)((char*)((int)this) + 8)) {
            t1067 = (int)(t1065 + (int)4);
            *(int*)((char*)((int)this) + 4) = (int)(t1067);
            if (t1065 != (int)0) {
                *(int*)((char*)(t1065)) = (int)((int)(a4));
            }
        } else {
            t1068 = (int)((int)&v_l2632);
            ((C_00690b80*)((int)this))->FUN_00690b80((unsigned int)(t1065), (unsigned int)(t1068));
        }
    }
};
struct il2c_m5_00bd3c30 {
    __forceinline void f() {
        int t1042;
        int t1043;
        int t1044;
        int t1045;
        t1042 = (int)(*(int*)((char*)this + 8));
        t1043 = (int)(*(int*)((char*)this));
        t1044 = (int)(t1042 - t1043);
        t1045 = (int)(t1044 & (int)(-2));
        if (t1045 > (int)2) {
            if (t1043 != (int)0) {
                FUN_00f47380((unsigned int)(t1043));
            }
        }
    }
};
struct il2c_m6_00bd3c30 {
    __forceinline void f() {
        int t1049;
        int t1050;
        int t1051;
        int t1052;
        t1049 = (int)(*(int*)((char*)this + 8));
        t1050 = (int)(*(int*)((char*)this));
        t1051 = (int)(t1049 - t1050);
        t1052 = (int)(t1051 & (int)(-2));
        if (t1052 > (int)2) {
            if (t1050 != (int)0) {
                FUN_00f47380((unsigned int)(t1050));
            }
        }
    }
};
struct il2c_m7_00bd3c30 {
    __forceinline void f() {
        int t1115;
        int t1116;
        int t1117;
        int t1118;
        t1115 = (int)(*(int*)((char*)this + 8));
        t1116 = (int)(*(int*)((char*)this));
        t1117 = (int)(t1115 - t1116);
        t1118 = (int)(t1117 & (int)(-2));
        if (t1118 > (int)2) {
            if (t1116 != (int)0) {
                FUN_00f47380((unsigned int)(t1116));
            }
        }
    }
};

extern "C" bool __fastcall FUN_00bd3c30(char* self, int edx_unused, int a4)
{
    int v_l2632;
    int t1003;
    int t1004;
    int t1005;
    int v_l2612[4];
    int t1006;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1022;
    int v_l2596[4];
    int t1026;
    int v_l2628[4];
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1072;
    int t1073;
    int t1074;
    int t1075;
    int t1079;
    int v_l2580[645];
    int t1083;
    int t1084;
    int t1087;
    unsigned char t1088;
    int t1092;
    int t1093;
    unsigned char t1096;
    int t1097;
    int t1101;
    int t1102;
    unsigned char t1105;
    int t1106;
    int t1110;
    int t1111;
    bool t1114;
    bool t1122;
    int t1128;
    int t1135;
    int t1137;
    int t1136;
    int t1138;
    bool t1140;
    int t1142;
    bool t1147;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)&v_l2632);
    t1005 = (int)((int)&v_l2612);
    t1006 = (int)((int)g_0152d69c);
    v_l2632 = (int)(t1003);
    ((C_00645ed0*)(t1006))->FUN_00645ed0((unsigned int)(t1005), (unsigned int)(t1004));
    t1010 = (int)((*(int*)&v_l2612[0]));
    t1011 = (int)((int)(*(int*)g_0152d6a4));
    t1012 = (int)((int)(*(int*)g_0152d6a0));
    if (t1010 == (int)*(int*)((char*)(t1012) + (t1011)*4)) {
        t1013 = (int)FUN_00f473a0((unsigned int)((int)116), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        if (t1013 != (int)0) {
            t1016 = (int)(t1013);
            t1017 = (int)((C_00694e60*)(t1016))->FUN_00694e60((unsigned int)(t1003));
            t1020 = (int)(t1017);
        } else {
            t1020 = (int)((int)0);
        }
        t1021 = (int)((int)g_01667bac);
        t1022 = (int)((int)&v_l2596);
        v_l2632 = (int)(t1020);
        (*(int*)&v_l2596[0]) = (int)(t1021);
        (*(int*)&v_l2596[1]) = (int)(t1021);
        (*(int*)&v_l2596[2]) = (int)((int)g_01667bae);
        FUN_0041e050((unsigned int)(t1022), (unsigned int)((int)g_014039d4), (unsigned int)(t1003));
        t1026 = (int)((int)&v_l2628);
        (*(int*)&v_l2628[0]) = (int)((int)0);
        (*(int*)&v_l2628[1]) = (int)((int)0);
        (*(int*)&v_l2628[2]) = (int)((int)0);
        ((C_00579a90*)(t1026))->FUN_00579a90((unsigned int)((int)g_01467cec));
        t1030 = (int)((int)&v_l2596);
        t1031 = (int)((int)&v_l2628);
        t1032 = (int)((int)&v_l2612);
        t1033 = (int)FUN_00688f00((unsigned int)(t1032), (unsigned int)(t1031), (unsigned int)(t1030));
        ((il2c_m2_00bd3c30*)((int)(t1020 + (int)44)))->f(t1033);
        ((il2c_m5_00bd3c30*)((int)&v_l2612))->f();
        ((il2c_m6_00bd3c30*)((int)&v_l2628))->f();
        t1020 = ((il2c_m3_00bd3c30*)((int)((int)(a4) + (int)4)))->f(v_l2632, t1020);
        ((il2c_m4_00bd3c30*)((int)(t1020 + (int)24)))->f(a4, v_l2632);
        *(unsigned char*)&(v_l2632) = (unsigned char)((int)0);
        t1072 = (int)(v_l2632);
        t1073 = (int)((int)&v_l2612);
        t1074 = (int)((int)&v_l2628);
        t1075 = (int)((int)g_0152d69c);
        (*(int*)&v_l2612[0]) = (int)(t1003);
        (*(int*)&v_l2612[1]) = (int)(t1020);
        ((C_007c3990*)(t1075))->FUN_007c3990((unsigned int)(t1074), (unsigned int)(t1073), (unsigned int)(t1072));
        t1079 = (int)((int)&v_l2580);
        ((C_00692f90*)(t1079))->FUN_00692f90((unsigned int)(t1003), (unsigned int)((int)g_0156dc20), (unsigned int)((int)27790630));
        t1083 = (int)((int)&v_l2580);
        t1084 = (int)((C_00695770*)(t1083))->FUN_00695770((unsigned int)(t1020));
        t1087 = (int)((int)&v_l2580);
        t1088 = (unsigned char)((int)(t1084) != (int)((int)0));
        ((C_00692f90*)(t1087))->FUN_00692f90((unsigned int)(t1003), (unsigned int)((int)g_01567e48), (unsigned int)((int)27790630));
        t1092 = (int)((int)&v_l2580);
        t1093 = (int)((C_00695770*)(t1092))->FUN_00695770((unsigned int)(t1020));
        do {
            if (t1093 != (int)0) {
                if (t1088 != (unsigned char)0) {
                    t1096 = (unsigned char)((int)1);
                    break;
                }
            }
            t1096 = (unsigned char)((int)0);
        } while (0);
        t1097 = (int)((int)&v_l2580);
        ((C_00692f90*)(t1097))->FUN_00692f90((unsigned int)(t1003), (unsigned int)((int)g_01574258), (unsigned int)((int)27790630));
        t1101 = (int)((int)&v_l2580);
        t1102 = (int)((C_00695770*)(t1101))->FUN_00695770((unsigned int)(t1020));
        do {
            if (t1102 != (int)0) {
                if (t1096 != (unsigned char)0) {
                    t1105 = (unsigned char)((int)1);
                    break;
                }
            }
            t1105 = (unsigned char)((int)0);
        } while (0);
        t1106 = (int)((int)&v_l2580);
        ((C_00692f90*)(t1106))->FUN_00692f90((unsigned int)(t1003), (unsigned int)((int)g_01570858), (unsigned int)((int)27790630));
        t1110 = (int)((int)&v_l2580);
        t1111 = (int)((C_00695770*)(t1110))->FUN_00695770((unsigned int)(t1020));
        do {
            if (t1111 != (int)0) {
                if (t1105 != (unsigned char)0) {
                    t1114 = true;
                    break;
                }
            }
            t1114 = false;
        } while (0);
        ((il2c_m7_00bd3c30*)((int)&v_l2596))->f();
        t1122 = t1114;
        return t1122;
    }
    t1128 = ((il2c_m1_00bd3c30*)((int)((int)(a4) + (int)4)))->f(t1010);
    t1135 = (int)(*(int*)((char*)(t1128)));
    t1137 = (int)(t1135 + (int)24);
    t1136 = (int)(*(int*)((char*)(t1137) + 4));
    v_l2632 = (int)((int)(a4));
    if ((unsigned int)(t1136) < (unsigned int)*(int*)((char*)(t1137) + 8)) {
        t1138 = (int)(t1136 + (int)4);
        *(int*)((char*)(t1137) + 4) = (int)(t1138);
        if (t1136 != (int)0) {
            *(int*)((char*)(t1136)) = (int)((int)(a4));
            t1140 = true;
            return (bool)(t1140);
        }
    } else {
        t1142 = (int)((int)&v_l2632);
        ((C_00690b80*)(t1137))->FUN_00690b80((unsigned int)(t1136), (unsigned int)(t1142));
    }
    t1147 = true;
    return (bool)(t1147);
}
