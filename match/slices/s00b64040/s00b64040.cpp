// 0x00b64040: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int, int);
};

extern "C" unsigned char g_015ba104[];
extern "C" unsigned char g_016e4178[];
extern "C" void __cdecl FUN_0107f4a0(...);
struct C_010c6890 { int FUN_010c6890(float); };

struct il2c_m1_00b64040 {
    __forceinline int f(int a4, int t1016) {
        int t1019;
        int t1020;
        int t1024;
        t1019 = (int)(((int)(*(int*)((char*)((int)this) + 8))) & (int)1073741823);
        if (t1019 < t1016) {
            t1020 = (int)(t1019 + t1019);
            if (t1016 >= t1020) {
                t1020 = (int)(t1016);
            }
            FUN_0107f4a0((unsigned int)((int)this), (unsigned int)(t1020), (unsigned int)((int)16));
        }
        *(int*)((char*)((int)this) + 4) = (int)(t1016);
        t1024 = (int)(*(int*)((char*)((int)(a4)) + 20));
        return t1024;
    }
};
struct il2c_m2_00b64040 {
    __forceinline int f(int a4, int t1045) {
        int t1047;
        int t1048;
        int t1052;
        t1047 = (int)(((int)(*(int*)((char*)this + 8))) & (int)1073741823);
        if (t1047 < t1045) {
            t1048 = (int)(t1047 + t1047);
            if (t1045 >= t1048) {
                t1048 = (int)(t1045);
            }
            FUN_0107f4a0((unsigned int)((int)this), (unsigned int)(t1048), (unsigned int)((int)12));
        }
        *(int*)((char*)((int)this) + 4) = (int)(t1045);
        t1052 = (int)(*(int*)((char*)((int)(a4)) + 32));
        return t1052;
    }
};
struct il2c_m3_00b64040 {
    __forceinline void f(float t1061) {
        float t1081;
        float t1083;
        float t1085;
        t1081 = t1061;
        *(float*)((char*)((int)this) + 4) = ((float)(t1081 * (float)*(float*)((char*)((int)this) + 4)));
        t1083 = t1061;
        *(float*)((char*)((int)this) + 8) = ((float)(t1083 * (float)*(float*)((char*)((int)this) + 8)));
        t1085 = t1061;
        *(float*)((char*)((int)this) + 12) = ((float)(t1085 * (float)*(float*)((char*)((int)this) + 12)));
    }
};

// @ 0x00b64040
extern "C" void __cdecl FUN_00b64040(int a4, float a8)
{
    int t1007;
    int t1010;
    int t1011;
    int t1122;
    int t1016;
    int t1017;
    int t1024;
    int t35;
    int t1026;
    int t1027;
    int t1028;
    int t1031;
    int t1032;
    int t1033;
    int t12;
    int t1036;
    float t13;
    int t1037;
    int t16;
    int t1039;
    int t17;
    int t1041;
    int t1042;
    float t18;
    int t1045;
    int t1046;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1059;
    int t1060;
    float t1061;
    int t1062;
    int t1063;
    int t1064;
    int t1065;
    int t1066;
    int t28;
    int t1067;
    float t1068;
    int t1070;
    float t1071;
    float t1073;
    float t1075;
    int t1077;
    float t1078;
    int t29;
    int t1087;
    int t1088;
    float t1089;
    int t30;
    int t1091;
    float t1092;
    float t1094;
    float t1096;
    int t1098;
    float t1099;
    int t1100;
    float t1102;
    float t1104;
    float t1106;
    int t1108;
    int t1109;
    int t1110;
    int t1111;
    float t1112;
    int t1113;
    float t1115;
    float t1117;
    float t1119;
    int t5001;
    t1007 = (int)((il2c_vc0*)(((int)((int)(*(int*)g_016e4178)))))->s4((int)((int)56), (int)((int)36));
    t1010 = (int)((int)56);
    *(unsigned short*)((char*)(t1007) + 4) = (unsigned short)((unsigned short)(t1010));
    t1011 = (int)(t1007);
    t1122 = (int)((C_010c6890*)(t1011))->FUN_010c6890(*(float*)g_015ba104);
    t1016 = (int)(*(int*)((char*)((int)(a4)) + 20));
    t1017 = (int)(t1122 + (int)16);
    t1024 = ((il2c_m1_00b64040*)(t1017))->f(a4, t1016);
    t35 = (int)(*(int*)((char*)(t1017)));
    t1026 = (int)(*(int*)((char*)((int)(a4)) + 16));
    t1027 = (int)((int)0);
    if (t1024 >= (int)4) {
        t1028 = (int)(t35 + (int)20);
        t5001 = (int)((int)(t1026) + (int)20);
        t1031 = (int)(t1024 + (int)(-4));
        t1032 = (int)((unsigned int)(t1031) >> (int)2);
        t1033 = (int)(t1032 + (int)1);
        t12 = (int)(t1033 * (int)4);
        t1027 = (int)(t12);
        t1036 = (int)(t1026 + (int)28);
        do {
            t13 = *(float*)((char*)(t1036) - 28);
            t1036 = (int)(t1036 + (int)64);
            *(float*)((char*)(t1028) - 20) = t13;
            t1028 = (int)(t1028 + (int)64);
            t5001 = (int)(t5001 + (int)64);
            t1033 = (int)(t1033 - (int)1);
            *(float*)((char*)(t1028) - 80) = *(float*)((char*)(t1036) - 88);
            *(float*)((char*)(t1028) - 76) = *(float*)((char*)(t1036) - 84);
            *(float*)((char*)(t1028) - 72) = *(float*)((char*)(t1036) - 80);
            *(float*)((char*)(t1028) - 68) = *(float*)((char*)(t1036) - 76);
            *(float*)((char*)(t1028) - 64) = *(float*)((char*)(t5001) - 64);
            *(float*)((char*)(t1028) - 60) = *(float*)((char*)(t1036) - 68);
            *(float*)((char*)(t1028) - 56) = *(float*)((char*)(t1036) - 64);
            *(float*)((char*)(t1028) - 52) = *(float*)((char*)(t1036) - 60);
            *(float*)((char*)(t1028) - 48) = *(float*)((char*)(t1036) - 56);
            *(float*)((char*)(t1028) - 44) = *(float*)((char*)(t1036) - 52);
            *(float*)((char*)(t1028) - 40) = *(float*)((char*)(t1036) - 48);
            *(float*)((char*)(t1028) - 36) = *(float*)((char*)(t1036) - 44);
            *(float*)((char*)(t1028) - 32) = *(float*)((char*)(t1036) - 40);
            *(float*)((char*)(t1028) - 28) = *(float*)((char*)(t1036) - 36);
            *(float*)((char*)(t1028) - 24) = *(float*)((char*)(t1036) - 32);
        } while (t1033 != (int)0);
    }
    if (t1027 < t1024) {
        t1037 = (int)(t1027);
        t16 = (int)(((int)(t1037) * 16) + t1026);
        t1039 = (int)(t16 + (int)12);
        t17 = (int)(((int)(t1037) * 16) + t35);
        t1041 = (int)(t17 + (int)4);
        t1042 = (int)(t1024 - t1027);
        do {
            t18 = *(float*)((char*)(t1039) - 12);
            t1039 = (int)(t1039 + (int)16);
            *(float*)((char*)(t1041) - 4) = t18;
            t1041 = (int)(t1041 + (int)16);
            t1042 = (int)(t1042 - (int)1);
            *(float*)((char*)(t1041) - 16) = *(float*)((char*)(t1041) + ((int)(t1026 - t35)) - 16);
            *(float*)((char*)(t1041) - 12) = *(float*)((char*)(t1039) - 20);
            *(float*)((char*)(t1041) - 8) = *(float*)((char*)(t1039) - 16);
        } while (t1042 != (int)0);
    }
    t1045 = (int)(*(int*)((char*)((int)(a4)) + 32));
    t1046 = (int)(t1122 + (int)28);
    t1052 = ((il2c_m2_00b64040*)(t1046))->f(a4, t1045);
    t1053 = (int)(*(int*)((char*)((int)(a4)) + 28));
    t1054 = (int)(*(int*)((char*)(t1046)));
    if (t1052 > (int)0) {
        t1055 = (int)(t1053);
        t1056 = (int)(t1055 - t1054);
        do {
            t1057 = (int)(*(int*)((char*)(t1056) + t1054));
            *(int*)((char*)(t1054)) = (int)(t1057);
            t1058 = (int)(*(int*)((char*)(t1056) + t1054 + 4));
            *(int*)((char*)(t1054) + 4) = (int)(t1058);
            t1059 = (int)(*(int*)((char*)(t1056) + t1054 + 8));
            *(int*)((char*)(t1054) + 8) = (int)(t1059);
            t1054 = (int)(t1054 + (int)12);
            t1052 = (int)(t1052 - (int)1);
        } while (t1052 != (int)0);
    }
    t1060 = (int)(*(int*)((char*)((int)(a4)) + 20));
    t1061 = a8;
    t1062 = (int)((int)0);
    if (t1060 >= (int)4) {
        t1063 = (int)(t1060 + (int)(-4));
        t1064 = (int)((unsigned int)(t1063) >> (int)2);
        t1065 = (int)((int)0);
        t1066 = (int)(t1064 + (int)1);
        t28 = (int)(t1066 * (int)4);
        t1062 = (int)(t28);
        do {
            t1067 = (int)(*(int*)((char*)(t1017)));
            t1068 = *(float*)((char*)(t1067) + t1065);
            *(float*)((char*)(t1067) + t1065) = (t1068 * t1061);
            t1070 = (int)(t1067 + t1065);
            t1071 = t1061;
            *(float*)((char*)(t1070) + 4) = ((float)(t1071 * (float)*(float*)((char*)(t1070) + 4)));
            t1073 = t1061;
            *(float*)((char*)(t1070) + 8) = ((float)(t1073 * (float)*(float*)((char*)(t1070) + 8)));
            t1075 = t1061;
            *(float*)((char*)(t1070) + 12) = ((float)(t1075 * (float)*(float*)((char*)(t1070) + 12)));
            t1077 = (int)(*(int*)((char*)(t1017)));
            t1078 = *(float*)((char*)(t1077) + t1065 + 16);
            *(float*)((char*)(t1077) + t1065 + 16) = (t1078 * t1061);
            t29 = (int)(t1077 + t1065);
            il2c_m3_00b64040* mp1 = (il2c_m3_00b64040*)(t29 + (int)16);
            mp1->f(t1061);
            t1087 = (int)(*(int*)((char*)(t1017)));
            t1088 = (int)(t1065 + (int)48);
            t1089 = *(float*)((char*)(t1087) + t1088 - 16);
            *(float*)((char*)(t1087) + t1088 - 16) = (t1089 * t1061);
            t30 = (int)(t1087 + t1088);
            t1091 = (int)(t30 + (int)(-16));
            t1092 = t1061;
            *(float*)((char*)(t1091) + 4) = ((float)(t1092 * (float)*(float*)((char*)(t1091) + 4)));
            t1094 = t1061;
            *(float*)((char*)(t1091) + 8) = ((float)(t1094 * (float)*(float*)((char*)(t1091) + 8)));
            t1096 = t1061;
            *(float*)((char*)(t1091) + 12) = ((float)(t1096 * (float)*(float*)((char*)(t1091) + 12)));
            t1098 = (int)(*(int*)((char*)(t1017)));
            t1100 = (int)(t1098 + t1088);
            t1099 = *(float*)((char*)(t1100));
            *(float*)((char*)(t1100)) = (t1099 * t1061);
            t1102 = t1061;
            *(float*)((char*)(t1100) + 4) = ((float)(t1102 * (float)*(float*)((char*)(t1100) + 4)));
            t1104 = t1061;
            *(float*)((char*)(t1100) + 8) = ((float)(t1104 * (float)*(float*)((char*)(t1100) + 8)));
            t1106 = t1061;
            t1065 = (int)(t1065 + (int)64);
            t1066 = (int)(t1066 - (int)1);
            *(float*)((char*)(t1100) + 12) = ((float)(t1106 * (float)*(float*)((char*)(t1100) + 12)));
        } while (t1066 != (int)0);
    }
    if (t1062 < t1060) {
        t1108 = (int)(t1062);
        t1109 = (int)(t1108 * (int)16);
        t1110 = (int)(t1060 - t1062);
        do {
            t1111 = (int)(*(int*)((char*)(t1017)));
            t1113 = (int)(t1111 + t1109);
            t1112 = *(float*)((char*)(t1113));
            *(float*)((char*)(t1113)) = (t1112 * t1061);
            t1115 = t1061;
            *(float*)((char*)(t1113) + 4) = ((float)(t1115 * (float)*(float*)((char*)(t1113) + 4)));
            t1117 = t1061;
            *(float*)((char*)(t1113) + 8) = ((float)(t1117 * (float)*(float*)((char*)(t1113) + 8)));
            t1119 = t1061;
            t1109 = (int)(t1109 + (int)16);
            t1110 = (int)(t1110 - (int)1);
            *(float*)((char*)(t1113) + 12) = ((float)(t1119 * (float)*(float*)((char*)(t1113) + 12)));
        } while (t1110 != (int)0);
    }
    char* op1 = (char*)(t1122) + 12;
    *(unsigned char*)(op1) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)((int)(a4)) + 12))));
    *(float*)((char*)(t1122) + 52) = *(float*)((char*)((int)(a4)) + 52);
    return;
}
