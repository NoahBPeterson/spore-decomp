// 0x00b5cfe0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b5cfe0/s00b5cfe0.cpp.
extern "C" void __cdecl FUN_011966ed(...);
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
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual int s20();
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
    virtual void s12();
    virtual void s13();
    virtual int s14();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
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
    virtual int s14(int, int);
};

extern "C" int __cdecl FUN_0067dd10(...);
extern "C" int __cdecl FUN_0067dd50(...);
struct C_00b0f930 { void FUN_00b0f930(unsigned int); };
struct C_00b148c0 { int FUN_00b148c0(float, float, float, float); };
struct C_00b31a90 { void FUN_00b31a90(); };
struct C_00b31c60 { int FUN_00b31c60(unsigned int); };
extern "C" int __cdecl FUN_00b3d380(...);

extern "C" void __fastcall FUN_00b5cfe0(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1009;
    int t1018;
    int v_l12;
    int t1021;
    int t1025;
    int t1027;
    int t1031;
    int t1068;
    int t1037;
    int t1041;
    int t1045;
    int t1047;
    int t1050;
    float t1052;
    int t1053;
    int t1054;
    int t1055;
    float t1056;
    int t1057;
    int t1059;
    int t1060;
    int t1061;
    int t1063;
    int t1064;
    float t1065;
    float t1066;
    float t1067;
    int t1069;
    int v_l8[2];
    int t1070;
    int t1075;
    int t1078;
    int t1079;
    int t1080;
    int t1081;
    int t1082;
    int t1083;
    int t1084;
    t1005 = (int)((int)(self));
    t1006 = (int)FUN_00b3d380();
    t1009 = (int)(t1006);
    ((C_00b31a90*)(t1009))->FUN_00b31a90();
    t1018 = (int)((C_00b31c60*)((int)FUN_00b3d380()))->FUN_00b31c60((unsigned int)((int)(a4)));
    v_l12 = (int)(t1018);
    t1021 = (int)FUN_0067dd10();
    t1025 = (int)(t1021);
    t1027 = (int)((il2c_vc0*)(t1025))->s20();
    t1031 = (int)(t1027);
    t1068 = (int)((il2c_vc1*)(t1031))->s14();
    if (t1068 != (int)0) {
        t1037 = (int)(t1068);
        t1068 = (int)((il2c_vc2*)(t1037))->s3((int)((int)&FUN_011966ed));
        if (t1068 != (int)0) {
            t1041 = (int)FUN_0067dd50();
            t1045 = (int)(t1041);
            t1047 = (int)((il2c_vc3*)(t1045))->s7();
            t1050 = (int)(*(int*)((char*)(t1047) + 8));
            t1052 = (float)0;
            t1053 = (int)(*(int*)((char*)(t1047) + 12));
            t1054 = (int)(*(int*)((char*)(t1047)));
            t1055 = (int)(*(int*)((char*)(t1047) + 4));
            t1056 = t1052;
            if (t1050 >= (int)0) {
                if (t1050 < t1054) {
                    t1057 = (int)(t1054);
                    t1059 = (int)(t1057 / (int)2);
                    t1060 = (int)(t1059);
                    if (t1050 > t1060) {
                        t1050 = (int)(t1050 - t1054);
                    }
                    if (t1053 >= (int)0) {
                        if (t1053 < t1055) {
                            t1061 = (int)(t1055);
                            t1063 = (int)(t1061 / (int)2);
                            t1064 = (int)(t1063);
                            if (t1053 > t1064) {
                                t1053 = (int)(t1053 - t1055);
                            }
                            t1065 = 0.01f;
                            t1066 = (float)(t1050);
                            t1067 = (float)(t1053);
                            t1052 = t1066 + t1065;
                            t1056 = t1067 + t1065;
                        }
                    }
                }
            }
            t1069 = (int)((int)&v_l8);
            t1070 = (int)(t1068);
            *(float*)&v_l8[0] = t1052;
            (*(float*)&v_l8[1]) = t1056;
            ((C_00b0f930*)(t1070))->FUN_00b0f930((unsigned int)(t1069));
            t1075 = (int)(t1068);
            t1068 = (int)((C_00b148c0*)(t1075))->FUN_00b148c0((float)0, (float)0, (float)0, (float)((((unsigned int)(a4)) * 0.001f)));
        }
    }
    t1078 = (int)(*(int*)((char*)(t1005) + 96));
    t1079 = (int)(t1078 - (int)*(int*)((char*)(t1005) + 92));
    t1080 = (int)((int)0);
    t1081 = (int)(t1079 >> (int)2);
    if ((unsigned int)(t1081) > (unsigned int)0) {
        do {
            t1082 = (int)(*(int*)((char*)(t1005) + 92));
            t1083 = (int)(*(int*)((char*)(t1082) + (t1080)*4));
            t1084 = (int)(v_l12);
            t1068 = (int)((il2c_vc4*)(t1083))->s14((int)((int)(a4)), (int)(t1084));
            t1080 = (int)(t1080 + (int)1);
        } while ((unsigned int)(t1080) < (unsigned int)(t1081));
    }
    return;
}
