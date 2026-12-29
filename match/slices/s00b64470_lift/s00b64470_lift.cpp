// 0x00b64470: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int, int);
};
struct il2c_bv12 { int d0, d1, d2; il2c_bv12() {} il2c_bv12(const il2c_bv12& o) : d0(o.d0), d1(o.d1), d2(o.d2) {} };

extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_015ba104[];
extern "C" unsigned char g_016e4174[];
extern "C" unsigned char g_016e4178[];
struct C_0107db10 { void FUN_0107db10(unsigned int, unsigned int, unsigned int); };
struct C_010c1910 { void FUN_010c1910(unsigned int); };
struct C_010c1fe0 { int FUN_010c1fe0(il2c_bv12, unsigned int, float); };
extern "C" void __cdecl FUN_010edf70(...);

struct il2c_m1_00b64470 {
    __forceinline void f(float t1012) {
        float t1034;
        float t1037;
        t1034 = *(float*)((char*)this + 8);
        *(float*)((char*)((int)this) + 8) = (t1034 * t1012);
        t1037 = *(float*)((char*)((int)this) + 12);
        *(float*)((char*)((int)this) + 12) = (t1037 * t1012);
    }
};
struct il2c_m2_00b64470 {
    __forceinline void f(float t1012) {
        float t1042;
        float t1045;
        float t1047;
        t1042 = *(float*)((char*)this + 4);
        *(float*)((char*)((int)this) + 4) = (t1042 * t1012);
        t1045 = *(float*)((char*)((int)this) + 8);
        *(float*)((char*)((int)this) + 8) = (t1045 * t1012);
        t1047 = *(float*)((char*)((int)this) + 12);
        *(float*)((char*)((int)this) + 12) = (t1047 * t1012);
    }
};
struct il2c_m3_00b64470 {
    __forceinline float f(float t1012, float t1050) {
        float t1053;
        float t1055;
        float t1057;
        *(float*)((char*)((int)this)) = (t1050 * t1012);
        t1053 = *(float*)((char*)((int)this) + 4);
        *(float*)((char*)((int)this) + 4) = (t1053 * t1012);
        t1055 = *(float*)((char*)((int)this) + 8);
        *(float*)((char*)((int)this) + 8) = (t1055 * t1012);
        t1057 = *(float*)((char*)((int)this) + 12);
        return t1057;
    }
};

// @ 0x00b64470
extern "C" int __cdecl FUN_00b64470(int a4, float a8)
{
    int v_l60[15];
    int t1007;
    int t1011;
    float t1012;
    int t1013;
    int t1014;
    int t1016;
    int t1017;
    int t5;
    int t1019;
    float t1020;
    float t1022;
    float t1024;
    float t1026;
    int t1027;
    int t1029;
    float t1030;
    float t1032;
    int t6;
    int t1039;
    float t1040;
    int t7;
    int t1049;
    float t1050;
    int t8;
    int t1051;
    float t1057;
    int t1059;
    int t1060;
    int t1061;
    int t1062;
    int t1063;
    float t1064;
    int t1065;
    float t1067;
    float t1069;
    float t1071;
    int t1083;
    int t1086;
    int t1092;
    int t19;
    int t1093;
    int t1096;
    int t1097;
    int t1098;
    int t24;
    int t1100;
    int t1101;
    int t1102;
    int t1107;
    int t1111;
    int t31;
    int t1113;
    int t1114;
    int t1115;
    int t1122;
    int t1126;
    int t39;
    int t1128;
    int t1129;
    int t1134;
    int t1138;
    int t46;
    int t1140;
    int t1141;
    int t1146;
    int t1150;
    int t1155;
    int t53;
    int t1157;
    int t1158;
    int t1163;
    t1007 = (int)((int)(-2147483648));
    (*(int*)&v_l60[0]) = (int)((int)0);
    (*(int*)&v_l60[1]) = (int)((int)0);
    (*(int*)&v_l60[2]) = (int)(t1007);
    ((C_010c1910*)((int)(a4)))->FUN_010c1910((unsigned int)(((int)((int)&v_l60))));
    t1011 = (int)((*(int*)&v_l60[1]));
    if (t1011 > (int)0) {
        t1012 = a8;
        t1013 = (int)((int)0);
        t1014 = (int)(t1011);
        if (t1011 >= (int)4) {
            t1011 = (int)(t1011 + (int)(-4));
            t1016 = (int)((unsigned int)(t1011) >> (int)2);
            t1017 = (int)((int)0);
            t1016 = (int)(t1016 + (int)1);
            t5 = (int)(t1016 * (int)4);
            t1013 = (int)(t5);
            do {
                t1019 = (int)((*(int*)&v_l60[0]));
                t1020 = *(float*)((char*)(t1019) + t1017);
                *(float*)((char*)(t1019) + t1017) = (t1020 * t1012);
                t1022 = *(float*)((char*)(t1019) + t1017 + 4);
                *(float*)((char*)(t1019) + t1017 + 4) = (t1022 * t1012);
                t1024 = *(float*)((char*)(t1019) + t1017 + 8);
                *(float*)((char*)(t1019) + t1017 + 8) = (t1024 * t1012);
                t1027 = (int)(t1019 + t1017);
                t1026 = *(float*)((char*)(t1027) + 12);
                *(float*)((char*)(t1027) + 12) = (t1026 * t1012);
                t1029 = (int)((*(int*)&v_l60[0]));
                t1030 = *(float*)((char*)(t1017) + t1029 + 16);
                *(float*)((char*)(t1017) + t1029 + 16) = (t1030 * t1012);
                t1032 = *(float*)((char*)(t1017) + t1029 + 20);
                *(float*)((char*)(t1017) + t1029 + 20) = (t1032 * t1012);
                t6 = (int)(t1017 + t1029);
                ((il2c_m1_00b64470*)((int)(t6 + (int)16)))->f(t1012);
                t1039 = (int)((*(int*)&v_l60[0]));
                t1040 = *(float*)((char*)(t1017) + t1039 + 32);
                *(float*)((char*)(t1017) + t1039 + 32) = (t1040 * t1012);
                t7 = (int)(t1017 + t1039);
                ((il2c_m2_00b64470*)((int)(t7 + (int)32)))->f(t1012);
                t1049 = (int)((*(int*)&v_l60[0]));
                t8 = (int)(t1017 + t1049);
                t1050 = *(float*)((char*)(t8) + 48);
                t1051 = (int)(t8 + (int)48);
                t1057 = ((il2c_m3_00b64470*)((int)(t8 + (int)48)))->f(t1012, t1050);
                t1017 = (int)(t1017 + (int)64);
                t1016 = (int)(t1016 - (int)1);
                *(float*)((char*)(t1051) + 12) = (t1057 * t1012);
            } while (t1016 != (int)0);
            t1011 = (int)((*(int*)&v_l60[1]));
        }
        if (t1013 < t1014) {
            t1059 = (int)(t1013);
            t1060 = (int)(t1059 * (int)16);
            t1061 = (int)(t1014 - t1013);
            t1062 = (int)(t1061);
            do {
                t1063 = (int)((*(int*)&v_l60[0]));
                t1065 = (int)(t1063 + t1060);
                t1064 = *(float*)((char*)(t1065));
                *(float*)((char*)(t1065)) = (t1064 * t1012);
                t1067 = *(float*)((char*)(t1065) + 4);
                *(float*)((char*)(t1065) + 4) = (t1067 * t1012);
                t1069 = *(float*)((char*)(t1065) + 8);
                *(float*)((char*)(t1065) + 8) = (t1069 * t1012);
                t1071 = *(float*)((char*)(t1065) + 12);
                t1060 = (int)(t1060 + (int)16);
                t1062 = (int)(t1062 - (int)1);
                *(float*)((char*)(t1065) + 12) = (t1071 * t1012);
            } while (t1062 != (int)0);
            t1011 = (int)((*(int*)&v_l60[1]));
        }
        (*(int*)&v_l60[4]) = (int)(t1011);
        (*(int*)&v_l60[3]) = (int)(((int)((*(int*)&v_l60[0]))));
        (*(int*)&v_l60[5]) = (int)((int)16);
        (*(int*)&v_l60[9]) = (int)((int)0);
        (*(int*)&v_l60[10]) = (int)((int)0);
        (*(int*)&v_l60[11]) = (int)(t1007);
        (*(int*)&v_l60[12]) = (int)((int)0);
        (*(int*)&v_l60[13]) = (int)((int)0);
        (*(int*)&v_l60[14]) = (int)(t1007);
        (*(int*)&v_l60[6]) = (int)((int)0);
        (*(int*)&v_l60[7]) = (int)((int)0);
        (*(int*)&v_l60[8]) = (int)(t1007);
        FUN_010edf70((unsigned int)(((int)((int)&v_l60[3]))), (unsigned int)(((int)((int)&v_l60[9]))), (unsigned int)(((int)((int)&v_l60[6]))), (unsigned int)((int)1));
        t1083 = (int)((il2c_vc0*)(((int)((int)(*(int*)g_016e4178)))))->s4((int)((int)80), (int)((int)36));
        t1086 = (int)((int)80);
        *(unsigned short*)((char*)(t1083) + 4) = (unsigned short)((unsigned short)(t1086));
        t1092 = (int)(t1083);
        t19 = (int)((int)&v_l60[3]);
        t1093 = (int)((C_010c1fe0*)(t1092))->FUN_010c1fe0((*(il2c_bv12*)(t19)), (unsigned int)(((int)((int)&v_l60[6]))), *(float*)g_015ba104);
        t1096 = (int)((int)(*(int*)g_013cc2bc));
        t1097 = (int)(t1093);
        t1098 = (int)((*(int*)&v_l60[8]));
        t24 = (int)(t1007 & t1098);
        if (t24 == (int)0) {
            t1100 = (int)(t1098 & (int)1073741823);
            t1101 = (int)(t1100);
            t1102 = (int)((int (__stdcall*)(unsigned int))(((int)((int)(*(int*)g_013cc2bc)))))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
            t1107 = (int)(t1102);
            ((C_0107db10*)(t1107))->FUN_0107db10((unsigned int)(((int)((*(int*)&v_l60[6])))), (unsigned int)(((int)(t1101) * 16)), (unsigned int)((int)20));
        }
        t1111 = (int)((*(int*)&v_l60[14]));
        t31 = (int)(t1007 & t1111);
        if (t31 == (int)0) {
            t1113 = (int)(t1111 & (int)1073741823);
            t1114 = (int)(t1113);
            t1115 = (int)((int (__stdcall*)(unsigned int))(t1096))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
            t1122 = (int)(t1115);
            ((C_0107db10*)(t1122))->FUN_0107db10((unsigned int)(((int)((*(int*)&v_l60[12])))), (unsigned int)(((int)(t1114) * 12)), (unsigned int)((int)20));
        }
        t1126 = (int)((*(int*)&v_l60[11]));
        t39 = (int)(t1007 & t1126);
        if (t39 == (int)0) {
            t1128 = (int)(t1126 & (int)1073741823);
            t1129 = (int)((int (__stdcall*)(unsigned int))(t1096))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
            t1134 = (int)(t1129);
            ((C_0107db10*)(t1134))->FUN_0107db10((unsigned int)(((int)((*(int*)&v_l60[9])))), (unsigned int)(((int)(t1128) * 16)), (unsigned int)((int)20));
        }
        t1138 = (int)((*(int*)&v_l60[2]));
        t46 = (int)(t1007 & t1138);
        if (t46 == (int)0) {
            t1140 = (int)(t1138 & (int)1073741823);
            t1141 = (int)((int (__stdcall*)(unsigned int))(t1096))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
            t1146 = (int)(t1141);
            ((C_0107db10*)(t1146))->FUN_0107db10((unsigned int)(((int)((*(int*)&v_l60[0])))), (unsigned int)(((int)(t1140) * 16)), (unsigned int)((int)20));
        }
        t1150 = (int)(t1097);
        return (int)(t1150);
    }
    t1155 = (int)((*(int*)&v_l60[2]));
    t53 = (int)(t1007 & t1155);
    if (t53 == (int)0) {
        t1157 = (int)(t1155 & (int)1073741823);
        t1158 = (int)((int (__stdcall*)(unsigned int))(*(int*)g_013cc2bc))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        t1163 = (int)(t1158);
        ((C_0107db10*)(t1163))->FUN_0107db10((unsigned int)(((int)((*(int*)&v_l60[0])))), (unsigned int)(((int)(t1157) * 16)), (unsigned int)((int)20));
    }
    return (int)((int)0);
}
