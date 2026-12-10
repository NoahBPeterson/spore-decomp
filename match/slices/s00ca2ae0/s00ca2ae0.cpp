// 0x00ca2ae0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ca2210/s00ca2210.cpp, src/game/SPGonzago/SPVehicle.cpp.
struct il2c_fr0 {
    float v_l16;
    int v_l12[3];
};
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_01474934[];
extern "C" unsigned char g_01474968[];
extern "C" unsigned char g_0157d28c[];
extern "C" unsigned char g_0157d290[];
extern "C" unsigned char g_0157d294[];
extern "C" unsigned char g_01654c10[];
extern "C" unsigned char g_01699ce0[];
extern "C" unsigned char g_0169a118[];
extern "C" unsigned char g_0169a1a8[];
extern "C" unsigned char g_016c7aa4[];
extern "C" int __cdecl FUN_00b3d390(...);
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00c9f330 { float FUN_00c9f330(); };
struct C_00f3f950 { int FUN_00f3f950(unsigned int); };
struct C_0104e340 { void FUN_0104e340(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00ca2ae0(char* self, int edx_unused)
{
    int t1005;
    int t1006;
    int t1009;
    float t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1019;
    int t7;
    int t1020;
    int t1021;
    int t8;
    int t1022;
    int t9;
    int t1023;
    float t1031;
    int t1032;
    int t1035;
    int t1036;
    int t1037;
    float t1040;
    float t1041;
    int t1042;
    float t1043;
    int t1044;
    int t1045;
    int t1046;
    unsigned char t1049;
    int t1052;
    float t1053;
    int t1054;
    int t1055;
    int t1056;
    int t1062;
    int t23;
    int t1063;
    int t1064;
    int t24;
    int t1065;
    int t25;
    int t1066;
    float t1074;
    int t1075;
    int t1078;
    int t1079;
    int t1080;
    float t1083;
    int t1084;
    float t1085;
    int t1086;
    int t1087;
    int t1088;
    int t1089;
    unsigned char t1090;
    int t1091;
    int t1092;
    int t1098;
    float t1106;
    int t1107;
    int t1110;
    int t1111;
    int t1112;
    float t1115;
    int t1116;
    float t1117;
    int t1118;
    int t1119;
    int t1120;
    int t1125;
    int t1126;
    int t1132;
    int t1140;
    int t1141;
    float t50;
    int t1145;
    int t1146;
    int t1147;
    unsigned char t1150;
    int t1154;
    int t1153;
    il2c_fr0 fr0;
    t1005 = (int)((int)(self));
    t1006 = (int)FUN_00b5b800();
    t1009 = (int)((int)0);
    if (t1006 == (int)g_01654c10) {
        t1010 = (float)(*(float*)((char*)(t1005) + 3152));
        t1011 = (int)((int)0);
        if (t1010 >= (float)(*(float*)g_0157d28c)) {
            t1011 = (int)(t1009 + (int)1);
        }
        if (t1010 >= (float)(*(float*)g_0157d290)) {
            t1011 = (int)((int)2);
        }
        if (t1010 >= (float)(*(float*)g_0157d294)) {
            t1011 = (int)((int)3);
        }
        t1012 = (int)(*(int*)((char*)(t1005) + 2912));
        t1013 = (int)(t1005 + (int)2912);
        if (t1012 != t1009) {
            *(int*)((char*)(t1013)) = (int)(t1009);
            ((il2c_vc0*)(t1012))->s2();
        }
        t1019 = (int)(*(int*)((char*)(t1005) + 2844));
        t7 = (int)(t1019 * (int)4);
        t1020 = (int)(t1011 + t7);
        t1021 = (int)(*(int*)((char*)((t1020)*4) + (int)g_01474934));
        t8 = (int)(t1021 * (int)2);
        t1022 = (int)(t1021 + t8);
        t9 = (int)(t1022 * (int)4);
        t1023 = (int)(t9 + (int)g_0169a118);
        ((C_0104e340*)((int)FUN_00b3d390()))->FUN_0104e340((unsigned int)(t1023), (unsigned int)(t1013));
        t1031 = (float)((float)(1.0f));
        fr0.v_l16 = (float)(t1031);
        t1032 = (int)FUN_00b5b800();
        do {
            if (t1032 == (int)g_01654c10) {
                t1035 = (int)((int)(*(int*)g_016c7aa4));
                t1036 = (int)(*(int*)((char*)(t1035) + 116));
                t1037 = (int)((C_00f3f950*)(t1036))->FUN_00f3f950((unsigned int)(t1005));
                if (t1037 != t1009) {
                    t1040 = (float)(*(float*)((char*)(t1037) + 1172));
                    break;
                }
            }
            t1040 = (float)(fr0.v_l16);
        } while (0);
        t1041 = (float)(*(float*)((char*)(t1005) + 3164));
        t1042 = (int)(*(int*)((char*)(t1013)));
        t1043 = (float)(t1041 * t1040);
        *(float*)((char*)(t1042) + 324) = (float)(t1043);
        t1044 = (int)(*(int*)((char*)(t1013)));
        *(float*)((char*)(t1044) + 328) = (float)(*(float*)((char*)(t1005) + 3168));
        t1045 = (int)(*(int*)((char*)(t1013)));
        *(float*)((char*)(t1045) + 332) = (float)(*(float*)((char*)(t1005) + 3152));
        t1046 = (int)(*(int*)((char*)(t1013)));
        t1049 = (unsigned char)((int)(*(int*)((char*)(t1005) + 2844)) != (int)((int)2));
        *(unsigned char*)((char*)(t1046) + 336) = (unsigned char)(t1049);
        return;
    }
    t1052 = (int)(*(int*)((char*)(t1005) + 2848));
    if (t1052 == t1009) {
        t1053 = (float)(*(float*)((char*)(t1005) + 3152));
        t1054 = (int)((int)0);
        if (t1053 >= (float)(*(float*)g_0157d28c)) {
            t1054 = (int)((int)1);
        }
        if (t1053 >= (float)(*(float*)g_0157d290)) {
            t1054 = (int)((int)2);
        }
        if (t1053 >= (float)(*(float*)g_0157d294)) {
            t1054 = (int)((int)3);
        }
        t1055 = (int)(*(int*)((char*)(t1005) + 2912));
        t1056 = (int)(t1005 + (int)2912);
        if (t1055 != t1009) {
            *(int*)((char*)(t1056)) = (int)(t1009);
            ((il2c_vc1*)(t1055))->s2();
        }
        t1062 = (int)(*(int*)((char*)(t1005) + 2844));
        t23 = (int)(t1062 * (int)4);
        t1063 = (int)(t1054 + t23);
        t1064 = (int)(*(int*)((char*)((t1063)*4) + (int)g_01474968));
        t24 = (int)(t1064 * (int)2);
        t1065 = (int)(t1064 + t24);
        t25 = (int)(t1065 * (int)4);
        t1066 = (int)(t25 + (int)g_0169a1a8);
        ((C_0104e340*)((int)FUN_00b3d390()))->FUN_0104e340((unsigned int)(t1066), (unsigned int)(t1056));
        t1074 = (float)((float)(1.0f));
        fr0.v_l16 = (float)(t1074);
        t1075 = (int)FUN_00b5b800();
        do {
            if (t1075 == (int)g_01654c10) {
                t1078 = (int)((int)(*(int*)g_016c7aa4));
                t1079 = (int)(*(int*)((char*)(t1078) + 116));
                t1080 = (int)((C_00f3f950*)(t1079))->FUN_00f3f950((unsigned int)(t1005));
                if (t1080 != t1009) {
                    t1083 = (float)(*(float*)((char*)(t1080) + 1172));
                    break;
                }
            }
            t1083 = (float)(fr0.v_l16);
        } while (0);
        t1084 = (int)(*(int*)((char*)(t1056)));
        t1085 = (float)(t1083 * (float)*(float*)((char*)(t1005) + 3164));
        *(float*)((char*)(t1084) + 324) = (float)(t1085);
        t1086 = (int)(*(int*)((char*)(t1056)));
        *(float*)((char*)(t1086) + 328) = (float)(*(float*)((char*)(t1005) + 3168));
        t1087 = (int)(*(int*)((char*)(t1056)));
        t1088 = (int)((int)2);
        *(float*)((char*)(t1087) + 332) = (float)(*(float*)((char*)(t1005) + 3152));
        t1089 = (int)(*(int*)((char*)(t1056)));
        t1090 = (unsigned char)((int)(*(int*)((char*)(t1005) + 2844)) != (int)(t1088));
        *(unsigned char*)((char*)(t1089) + 336) = (unsigned char)(t1090);
        if ((int)*(int*)((char*)(t1005) + 2844) == t1088) {
            return;
        }
        t1091 = (int)(*(int*)((char*)(t1005) + 2916));
        t1092 = (int)(t1005 + (int)2916);
        (*(int*)&fr0.v_l12[0]) = (int)((int)(-1051491084));
        (*(int*)&fr0.v_l12[1]) = (int)(t1009);
        (*(int*)&fr0.v_l12[2]) = (int)(t1009);
        if (t1091 != t1009) {
            *(int*)((char*)(t1092)) = (int)(t1009);
            ((il2c_vc2*)(t1091))->s2();
        }
        t1098 = (int)((int)&fr0.v_l12);
        ((C_0104e340*)((int)FUN_00b3d390()))->FUN_0104e340((unsigned int)(t1098), (unsigned int)(t1092));
        t1106 = (float)((float)(1.0f));
        fr0.v_l16 = (float)(t1106);
        t1107 = (int)FUN_00b5b800();
        do {
            if (t1107 == (int)g_01654c10) {
                t1110 = (int)((int)(*(int*)g_016c7aa4));
                t1111 = (int)(*(int*)((char*)(t1110) + 116));
                t1112 = (int)((C_00f3f950*)(t1111))->FUN_00f3f950((unsigned int)(t1005));
                if (t1112 != t1009) {
                    t1115 = (float)(*(float*)((char*)(t1112) + 1172));
                    break;
                }
            }
            t1115 = (float)(fr0.v_l16);
        } while (0);
        t1116 = (int)(*(int*)((char*)(t1092)));
        t1117 = (float)(t1115 * (float)*(float*)((char*)(t1005) + 3164));
        *(float*)((char*)(t1116) + 324) = (float)(t1117);
        t1118 = (int)(*(int*)((char*)(t1092)));
        *(float*)((char*)(t1118) + 328) = (float)(*(float*)((char*)(t1005) + 3168));
        t1119 = (int)(*(int*)((char*)(t1092)));
        *(float*)((char*)(t1119) + 332) = (float)(*(float*)((char*)(t1005) + 3152));
        t1120 = (int)(*(int*)((char*)(t1092)));
        *(unsigned char*)((char*)(t1120) + 336) = (unsigned char)((unsigned char)(t1009));
        return;
    }
    if (t1052 == (int)1) {
        t1125 = (int)(*(int*)((char*)(t1005) + 2912));
        t1126 = (int)(t1005 + (int)2912);
        (*(int*)&fr0.v_l12[0]) = (int)((int)1518075973);
        (*(int*)&fr0.v_l12[1]) = (int)(t1009);
        (*(int*)&fr0.v_l12[2]) = (int)(t1009);
        if (t1125 != t1009) {
            *(int*)((char*)(t1126)) = (int)(t1009);
            ((il2c_vc3*)(t1125))->s2();
        }
        t1132 = (int)((int)&fr0.v_l12);
        ((C_0104e340*)((int)FUN_00b3d390()))->FUN_0104e340((unsigned int)(t1132), (unsigned int)(t1126));
        t1140 = (int)(*(int*)((char*)(t1126)));
        t1141 = (int)(t1005);
        t50 = (float)((C_00c9f330*)(t1141))->FUN_00c9f330();
        *(float*)((char*)(t1140) + 324) = (float)(t50);
        t1145 = (int)(*(int*)((char*)(t1126)));
        *(float*)((char*)(t1145) + 328) = (float)(*(float*)((char*)(t1005) + 3168));
        t1146 = (int)(*(int*)((char*)(t1126)));
        *(float*)((char*)(t1146) + 332) = (float)(*(float*)((char*)(t1005) + 3152));
        t1147 = (int)(*(int*)((char*)(t1126)));
        t1150 = (unsigned char)((int)(*(int*)((char*)(t1005) + 2844)) != (int)((int)2));
        *(unsigned char*)((char*)(t1147) + 336) = (unsigned char)(t1150);
        return;
    }
    if (t1052 == (int)2) {
        t1154 = (int)(t1005 + (int)2912);
        t1153 = (int)(*(int*)((char*)(t1154)));
        if (t1153 != t1009) {
            *(int*)((char*)(t1154)) = (int)(t1009);
            ((il2c_vc4*)(t1153))->s2();
        }
        ((C_0104e340*)((int)FUN_00b3d390()))->FUN_0104e340((unsigned int)((int)g_01699ce0), (unsigned int)(t1154));
    }
    return;
}
