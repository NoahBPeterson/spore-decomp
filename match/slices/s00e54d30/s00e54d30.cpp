// 0x00e54d30: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" unsigned char g_015a7bec[];
extern "C" unsigned char g_015a7bf0[];
extern "C" unsigned char g_015a7bf4[];
struct C_00743b50 { void FUN_00743b50(); };
extern "C" int __cdecl FUN_00e4cc40(...);
struct C_00e82130 { void FUN_00e82130(); };
extern "C" float __cdecl FUN_01041cd0(float, float, float);

// @ 0x00e54d30
extern "C" int __cdecl FUN_00e54d30(int a4, int a8, float a12)
{
    int t1005;
    int v_l20[5];
    int t1010;
    int t1011;
    float t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int v_l36;
    int v_l24;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int v_l28;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int v_l32;
    int t1030;
    int t1031;
    float t1032;
    int t1033;
    int t1034;
    float t1035;
    int t1036;
    float t1037;
    int t1038;
    float t1039;
    int t1040;
    float t1041;
    int t1042;
    float t1043;
    int t1044;
    float t1045;
    int t1046;
    int t1047;
    float t1048;
    int t1049;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1059;
    int t31;
    int t1060;
    float t1061;
    float t1062;
    int t1063;
    int t1064;
    int t1065;
    int t1066;
    int t1067;
    int t1071;
    float t1072;
    float t1073;
    float t1074;
    float t1075;
    float t1076;
    float t1077;
    float t1078;
    float t1082;
    float t1083;
    float t1084;
    int t1088;
    int t1094;
    float t1097;
    float t1098;
    float t1099;
    int t1100;
    int t1106;
    t1005 = (int)((int)&v_l20);
    ((C_00743b50*)(t1005))->FUN_00743b50();
    t1010 = (int)((int)&v_l20);
    t1011 = (int)FUN_00e4cc40((unsigned int)(a8), (unsigned int)(t1010));
    t1014 = a12;
    t1015 = (int)(t1011);
    t1016 = (int)(*(int*)((char*)(t1015)));
    t1017 = (int)((int)(-1));
    t1018 = (int)((int)0);
    t1019 = (int)((int)(-1));
    (*(int*)&v_l20[4]) = (int)(t1015);
    v_l36 = (int)(t1018);
    v_l24 = (int)(t1016);
    if (t1016 >= (int)4) {
        t1020 = (int)(*(int*)((char*)(t1015) + 4));
        t1021 = (int)((int)(-28));
        t1022 = (int)(t1021 - t1020);
        (*(int*)&v_l20[2]) = (int)(t1022);
        t1023 = (int)((int)(-12));
        t1024 = (int)(t1023 - t1020);
        v_l28 = (int)(t1024);
        t1025 = (int)((int)4);
        t1026 = (int)(t1025 - t1020);
        (*(int*)&v_l20[3]) = (int)(t1026);
        t1027 = (int)((int)(-44));
        t1028 = (int)((int)(-16));
        t1029 = (int)(t1027 - t1020);
        v_l32 = (int)(t1028);
        t1030 = (int)(t1017 + (int)3);
        t1031 = (int)(t1020 + (int)44);
        (*(int*)&v_l20[1]) = (int)(t1029);
        do {
            t1032 = *(float*)((char*)(t1031) - 32);
            if (t1014 > t1032) {
                if (t1017 == (int)(-1) || (t1033 = (int)(v_l32), t1032 > (float)*(float*)((char*)(t1033) + t1020 + 12))) {
                    t1034 = (int)((*(int*)&v_l20[1]));
                    t1017 = (int)(v_l36);
                    t1033 = (int)(t1034 + t1031);
                    v_l32 = (int)(t1033);
                }
            } else {
                t1033 = (int)(v_l32);
            }
            if (t1032 >= t1014) {
                if (t1019 == (int)(-1) || (t1035 = *(float*)((char*)(t1020) + t1028 + 12), t1035 > t1032)) {
                    t1036 = (int)((*(int*)&v_l20[1]));
                    t1019 = (int)(v_l36);
                    t1028 = (int)(t1036 + t1031);
                }
            }
            t1037 = *(float*)((char*)(t1031) - 16);
            if (t1014 > t1037) {
                if (t1017 == (int)(-1) || t1037 > (float)*(float*)((char*)(t1033) + t1020 + 12)) {
                    t1038 = (int)((*(int*)&v_l20[2]));
                    t1033 = (int)(t1038 + t1031);
                    t1017 = (int)(t1030 + (int)(-1));
                    v_l32 = (int)(t1033);
                }
            }
            if (t1037 >= t1014) {
                if (t1019 == (int)(-1) || (t1039 = *(float*)((char*)(t1020) + t1028 + 12), t1039 > t1037)) {
                    t1040 = (int)((*(int*)&v_l20[2]));
                    t1019 = (int)(t1030 + (int)(-1));
                    t1028 = (int)(t1040 + t1031);
                }
            }
            t1041 = *(float*)((char*)(t1031));
            if (t1014 > t1041) {
                if (t1017 == (int)(-1) || t1041 > (float)*(float*)((char*)(t1033) + t1020 + 12)) {
                    t1042 = (int)(v_l28);
                    t1033 = (int)(t1042 + t1031);
                    t1017 = (int)(t1030);
                    v_l32 = (int)(t1033);
                }
            }
            if (t1041 >= t1014) {
                if (t1019 == (int)(-1) || (t1043 = *(float*)((char*)(t1020) + t1028 + 12), t1043 > t1041)) {
                    t1044 = (int)(v_l28);
                    t1019 = (int)(t1030);
                    t1028 = (int)(t1044 + t1031);
                }
            }
            t1045 = *(float*)((char*)(t1031) + 16);
            if (t1014 > t1045) {
                if (t1017 == (int)(-1) || t1045 > (float)*(float*)((char*)(t1033) + t1020 + 12)) {
                    t1046 = (int)((*(int*)&v_l20[3]));
                    t1047 = (int)(t1046 + t1031);
                    t1017 = (int)(t1030 + (int)1);
                    v_l32 = (int)(t1047);
                }
            }
            if (t1045 >= t1014) {
                if (t1019 == (int)(-1) || (t1048 = *(float*)((char*)(t1020) + t1028 + 12), t1048 > t1045)) {
                    t1049 = (int)((*(int*)&v_l20[3]));
                    t1019 = (int)(t1030 + (int)1);
                    t1028 = (int)(t1049 + t1031);
                }
            }
            t1050 = (int)(v_l24);
            v_l36 = (int)(v_l36 + (int)4);
            t1051 = (int)(t1050 + (int)(-3));
            t1031 = (int)(t1031 + (int)64);
            t1030 = (int)(t1030 + (int)4);
        } while (v_l36 < t1051);
        t1018 = (int)(v_l36);
        t1016 = (int)(v_l24);
        t1015 = (int)((*(int*)&v_l20[4]));
    }
    if (t1018 < t1016) {
        t1052 = (int)(*(int*)((char*)(t1015) + 4));
        t1053 = (int)(t1019);
        t1054 = (int)(t1017);
        t1055 = (int)(t1018 << (int)4);
        t1056 = (int)((int)(-12));
        t1057 = (int)(t1053 << (int)4);
        t1058 = (int)(t1054 << (int)4);
        t1059 = (int)(t1056 - t1052);
        (*(int*)&v_l20[3]) = (int)(t1052);
        t31 = (int)(t1055 + t1052);
        t1060 = (int)(t31 + (int)12);
        v_l28 = (int)(t1059);
        do {
            t1052 = (int)((*(int*)&v_l20[3]));
            t1059 = (int)(v_l28);
            t1061 = *(float*)((char*)(t1060));
            if (t1014 > t1061) {
                if (t1017 == (int)(-1) || t1061 > (float)*(float*)((char*)(t1058) + t1052 + 12)) {
                    t1017 = (int)(v_l36);
                    t1058 = (int)(t1060 + t1059);
                }
            }
            if (t1061 >= t1014) {
                if (t1019 == (int)(-1) || (t1062 = *(float*)((char*)(t1057) + t1052 + 12), t1062 > t1061)) {
                    t1019 = (int)(v_l36);
                    t1057 = (int)(t1060 + t1059);
                }
            }
            t1063 = (int)(v_l36);
            t1064 = (int)(t1063 + (int)1);
            t1060 = (int)(t1060 + (int)16);
            v_l36 = (int)(t1064);
        } while (t1064 < v_l24);
        t1015 = (int)((*(int*)&v_l20[4]));
    }
    if (t1017 != (int)(-1)) {
        if (t1019 != (int)(-1)) {
            t1065 = (int)(*(int*)((char*)(t1015) + 4));
            t1066 = (int)(t1019 << (int)4);
            t1067 = (int)(t1017 << (int)4);
            t1071 = (int)(*(int*)((char*)(t1015) + 4));
            *(float*)&v_l20[4] = (float)FUN_01041cd0(*(float*)((char*)(t1065) + t1067 + 12), *(float*)((char*)(t1065) + t1066 + 12), a12);
            t1072 = *(float*)((char*)(t1071) + t1067);
            t1073 = *(float*)((char*)(t1071) + t1067 + 4);
            t1074 = *(float*)((char*)(t1071) + t1067 + 8);
            t1075 = (float)((*(float*)&v_l20[4]));
            t1076 = *(float*)((char*)(t1071) + t1066);
            t1077 = *(float*)((char*)(t1071) + t1066 + 4);
            t1078 = *(float*)((char*)(t1071) + t1066 + 8);
            t1082 = (t1076 - t1072) * t1075;
            t1083 = (t1077 - t1073) * t1075;
            t1084 = (t1078 - t1074) * t1075;
            t1088 = (int)((int)&v_l20);
            *(float*)((char*)((int)(a4))) = (t1082 + t1072);
            *(float*)((char*)((int)(a4)) + 4) = (t1083 + t1073);
            *(float*)((char*)((int)(a4)) + 8) = (t1084 + t1074);
            ((C_00e82130*)(t1088))->FUN_00e82130();
            t1094 = (int)((int)(a4));
            return (int)(t1094);
        }
    }
    t1097 = *(float*)g_015a7bec;
    *(float*)((char*)((int)(a4))) = t1097;
    t1098 = *(float*)g_015a7bf0;
    *(float*)((char*)((int)(a4)) + 4) = t1098;
    t1099 = *(float*)g_015a7bf4;
    t1100 = (int)((int)&v_l20);
    *(float*)((char*)((int)(a4)) + 8) = t1099;
    ((C_00e82130*)(t1100))->FUN_00e82130();
    t1106 = (int)((int)(a4));
    return (int)(t1106);
}
