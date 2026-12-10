// 0x00acd790: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00acd4a0/s00acd4a0.cpp, src/game/SPGonzago/SPCityVisualizer.cpp.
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
    virtual int s12(int, int, int, int, int);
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
    virtual void s11();
    virtual int s12(int, int, int, int, int);
};

extern "C" unsigned char g_01565d20[];
extern "C" unsigned char g_01654c04[];
extern "C" unsigned char g_0167a390[];
struct C_009cb4f0 { void FUN_009cb4f0(); };
struct C_00a02c30 { void FUN_00a02c30(); };
struct C_00a05270 { void FUN_00a05270(); };
struct C_00acc9b0 { void FUN_00acc9b0(unsigned int); };
extern "C" int __cdecl FUN_00b33f40(...);
struct C_00b5b800 { int FUN_00b5b800(); };
struct C_00c70c10 { int FUN_00c70c10(); };
extern "C" int __cdecl FUN_01021260(...);

extern "C" void __fastcall FUN_00acd790(char* self, int edx_unused)
{
    int t1004;
    int t1056;
    int t36;
    int t1009;
    int t1010;
    int t39;
    int t1018;
    int t1083;
    int t1022;
    int t1091;
    int t34;
    int t1028;
    int t1029;
    int t1030;
    int t1035;
    int t1036;
    int t1037;
    int t1039;
    int t1040;
    int t1041;
    int t1044;
    int t1045;
    int t1046;
    int t1050;
    int t1055;
    int t1057;
    int t1060;
    int t1061;
    int t1065;
    int t1066;
    int t1067;
    int t1069;
    int t1070;
    int t1073;
    int t1074;
    int t1075;
    int t1079;
    int t1084;
    int t1085;
    int t1086;
    int t1087;
    t1004 = (int)((int)(self));
    t1056 = (int)FUN_01021260();
    t36 = (int)(*(int*)((char*)(t1056) + 316));
    t1009 = (int)(*(int*)((char*)(t36) + 212));
    t1010 = (int)(t1009 - (int)*(int*)((char*)(t36) + 208));
    t39 = (int)(t1010 / (int)12);
    t1018 = (int)((C_00b5b800*)(t1010))->FUN_00b5b800();
    if (t1018 == (int)g_01654c04) {
        t39 = (int)((int)5);
    } else if (t39 <= (int)0) {
        return;
    }
    t1083 = (int)(t1004 + (int)280);
    t1022 = (int)(t1083);
    ((C_00acc9b0*)(t1022))->FUN_00acc9b0((unsigned int)(t39));
    t1091 = (int)((int)0);
    if (t39 > t1091) {
        t34 = (int)(t1091);
        do {
            t1028 = (int)(*(int*)((char*)(t36) + 208));
            t1029 = (int)(t1028 + t34);
            t1030 = (int)FUN_00b33f40();
            t1035 = (int)(*(int*)((char*)(t1083)));
            t1036 = (int)(t1091 + t1091);
            t1037 = (int)(t1030);
            t1039 = (int)(t1036 + t1036);
            t1040 = (int)(t1035 + t1039);
            t1041 = (int)((il2c_vc0*)(t1037))->s12((int)(t1029), (int)((int)4), (int)((int)g_0167a390), (int)((int)g_01565d20), (int)((int)1));
            t1044 = (int)(*(int*)((char*)(t1040)));
            t1045 = (int)(t1041);
            if (t1045 != t1044) {
                if (t1045 != (int)0) {
                    t1046 = (int)(t1045);
                    ((C_00a02c30*)(t1046))->FUN_00a02c30();
                }
                *(int*)((char*)(t1040)) = (int)(t1045);
                if (t1044 != (int)0) {
                    t1050 = (int)(t1044);
                    ((C_00a05270*)(t1050))->FUN_00a05270();
                }
            }
            t1055 = (int)(*(int*)((char*)(t1083)));
            if ((int)*(int*)((char*)(t1055) + t1039) == (int)0) {
                t1057 = (int)((C_00c70c10*)(t1056))->FUN_00c70c10();
                t1060 = (int)(t1057);
                t1061 = (int)FUN_00b33f40();
                t1065 = (int)(*(int*)((char*)(t1083)));
                t1066 = (int)(t1060 + (int)1284);
                t1067 = (int)(t1061);
                t1069 = (int)(t1065 + t1039);
                t1070 = (int)((il2c_vc1*)(t1067))->s12((int)(t1066), (int)((int)4), (int)((int)g_0167a390), (int)((int)g_01565d20), (int)((int)1));
                t1073 = (int)(*(int*)((char*)(t1069)));
                t1074 = (int)(t1070);
                if (t1074 != t1073) {
                    if (t1074 != (int)0) {
                        t1075 = (int)(t1074);
                        ((C_00a02c30*)(t1075))->FUN_00a02c30();
                    }
                    *(int*)((char*)(t1069)) = (int)(t1074);
                    if (t1073 != (int)0) {
                        t1079 = (int)(t1073);
                        ((C_00a05270*)(t1079))->FUN_00a05270();
                    }
                }
            }
            t1084 = (int)(*(int*)((char*)(t1083)));
            t1085 = (int)(*(int*)((char*)(t1084) + t1039));
            *(int*)((char*)(t1085) + 136) &= (int)(-2);
            *(unsigned char*)((char*)(t1085) + 100) = (unsigned char)((int)0);
            t1086 = (int)(*(int*)((char*)(t1085) + 380));
            if (t1086 != (int)0) {
                t1087 = (int)(t1086);
                ((C_009cb4f0*)(t1087))->FUN_009cb4f0();
            }
            t1091 = (int)(t1091 + (int)1);
            t34 = (int)(t34 + (int)12);
        } while (t1091 < t39);
    }
    return;
}
