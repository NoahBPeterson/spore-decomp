// 0x00dcd720: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dcd720/s00dcd720_g7.cpp.
extern "C" void __cdecl FUN_00ae5ea0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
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
    virtual int s11();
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
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual int s19();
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
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual int s19();
};
struct il2c_vc3 {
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
    virtual int s19();
};

struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00b25f40 { int FUN_00b25f40(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b81470 { float FUN_00b81470(unsigned int, unsigned int); };
struct C_00b88590 { int FUN_00b88590(unsigned int); };
struct C_00bfdea0 { float FUN_00bfdea0(); };

extern "C" int __cdecl FUN_00dcd720(float a4, int a8)
{
    int t1001;
    int t1002;
    int t1009;
    int t1012;
    int v_l16;
    int t1108;
    int t1013;
    int t1016;
    int t1017;
    int t1020;
    int t1023;
    int t1024;
    int t1025;
    int t1032;
    int t1035;
    float t1036;
    float v_l28;
    int t1037;
    int v_l32;
    int t1042;
    int t1045;
    int t1046;
    int v_l24;
    int t1051;
    int t48;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1106;
    int t1059;
    int t1060;
    int t1061;
    int t1065;
    float t1068;
    int v_l12[3];
    float t1069;
    int t1070;
    float t1071;
    int t1072;
    int t1073;
    int t1076;
    int t1077;
    int t1080;
    int t1083;
    int t1084;
    int t1085;
    float t30;
    int t1089;
    int t1090;
    float t33;
    int t1098;
    float t1101;
    float t1102;
    float t1103;
    int t1104;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    int il2c_f4;
    t1001 = (int)((int)(*(int*)&a4));
    if (t1001 == (int)0) {
        t1002 = (int)((int)0);
        return (int)(t1002);
    }
    t1009 = (int)((il2c_vc0*)((t1001 + (int)(52))))->s11();
    t1012 = (int)(t1009);
    v_l16 = (int)(t1012);
    t1108 = (int)((int)0);
    t1013 = (int)FUN_00b3d300();
    t1016 = (int)(t1013);
    t1017 = (int)((C_00b21340*)(t1016))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00ae5ea0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)67362652));
    t1020 = (int)(t1017);
    t1023 = (int)(t1001);
    t1024 = (int)(t1020 + (int)4);
    t1032 = (int)((C_00b25f40*)((int)FUN_00b3d300()))->FUN_00b25f40((unsigned int)(((il2c_vc1*)(t1023))->s19()));
    il2c_f1 = 0;
    if (t1032 != (int)0) {
        t1035 = (int)(*(int*)((char*)(t1024)));
        if (t1035 != (int)*(int*)((char*)(t1024) + 4)) {
            t1036 = (float)((float)(3.402823466e38f));
            v_l28 = (float)(t1036);
            t1037 = (int)FUN_00b3d350();
            v_l32 = (int)(t1037);
            if (t1037 != (int)0) {
                il2c_f1 = 1;
            }
        }
    }
    if (il2c_f1 == 0) {
        t1042 = (int)((int)0);
        return (int)(t1042);
    }
    t1045 = (int)(t1037);
    t1046 = (int)((C_00b88590*)(t1045))->FUN_00b88590((unsigned int)(t1012));
    v_l24 = (int)(t1046);
    t1051 = (int)(t1001);
    t48 = (int)((il2c_vc2*)(t1051))->s19();
    t1055 = (int)(*(int*)((char*)(t1024) + 4));
    t1056 = (int)(t1055 - (int)*(int*)((char*)(t1024)));
    t1057 = (int)((int)(-1));
    t1058 = (int)(t1056 >> (int)2);
    t1106 = (int)((int)0);
    do {
        t1059 = (int)((int)0);
        if ((unsigned int)(t1058) > (unsigned int)0) {
            do {
                t1060 = (int)(*(int*)((char*)(t1024)));
                t1061 = (int)(*(int*)((char*)(t1060) + (t1059)*4));
                t1065 = (int)((il2c_vc3*)((t1061 + (int)(52))))->s11();
                t1068 = (float)(*(float*)((char*)(t1065)));
                (*(float*)&v_l12[0]) = (float)(t1068);
                t1069 = (float)(*(float*)((char*)(t1065) + 4));
                t1070 = (int)((int)&v_l12);
                (*(float*)&v_l12[1]) = (float)(t1069);
                t1071 = (float)(*(float*)((char*)(t1065) + 8));
                t1072 = (int)(v_l32);
                (*(float*)&v_l12[2]) = (float)(t1071);
                t1073 = (int)((C_00b88590*)(t1072))->FUN_00b88590((unsigned int)(t1070));
                il2c_f2 = 0;
                if (t1073 == v_l24) {
                    if (t1106 == (int)0) {
                        t1076 = (int)(*(int*)((char*)(t1024)));
                        t1077 = (int)(*(int*)((char*)(t1076) + (t1059)*4));
                        t1080 = (int)((il2c_vc4*)(t1077))->s19();
                        t1057 = (int)(t1080);
                        if (t1057 != (int)(-1)) {
                            if (t1057 != t48) {
                                il2c_f2 = 1;
                            }
                        }
                    }
                    if (il2c_f2 == 0) {
                        t1083 = (int)(v_l16);
                        t1084 = (int)((int)&v_l12);
                        t1085 = (int)(v_l32);
                        t30 = (float)((C_00b81470*)(t1085))->FUN_00b81470((unsigned int)(t1084), (unsigned int)(t1083));
                        *(float*)&(a4) = (float)(t30);
                        il2c_f3 = 0;
                        il2c_f4 = 0;
                        if ((unsigned char)(a8) != (unsigned char)0) {
                            t1089 = (int)(*(int*)((char*)(t1024)));
                            t1090 = (int)(*(int*)((char*)(t1089) + (t1059)*4));
                            t33 = (float)((C_00bfdea0*)(t1090))->FUN_00bfdea0();
                            *(float*)&(a4) = (float)(((float)(a4) / (((t33 * t33) * (float)(4.0f)) + (float)(1.0f))));
                            if (t1057 != (int)(-1)) {
                                t1098 = (int)((C_00b25f40*)((int)FUN_00b3d300()))->FUN_00b25f40((unsigned int)(t1057));
                                if (t1098 != (int)0) {
                                    t1101 = (float)((float)(a4));
                                    t1102 = (float)(t1101 * (float)(4.0f));
                                    if ((unsigned char)*(unsigned char*)((char*)(t1098) + 138) != (unsigned char)0) {
                                        il2c_f3 = 1;
                                    }
                                    if (il2c_f3 == 0) {
                                        t1102 = (float)(t1102 * (float)(2.0f));
                                        il2c_f4 = 1;
                                    }
                                }
                            }
                        }
                        if (il2c_f4 == 0) {
                            if (il2c_f3 == 0) {
                                t1102 = (float)((float)(a4));
                            }
                        }
                        t1103 = (float)(v_l28);
                        if (t1103 > t1102) {
                            t1104 = (int)(*(int*)((char*)(t1024)));
                            t1108 = (int)(*(int*)((char*)(t1104) + (t1059)*4));
                            v_l28 = (float)(t1102);
                        }
                    }
                }
                t1059 = (int)(t1059 + (int)1);
            } while ((unsigned int)(t1059) < (unsigned int)(t1058));
            if (t1108 != (int)0) {
                break;
            }
        }
        t1106 = (int)(t1106 + (int)1);
    } while (t1106 < (int)2);
    return (int)(t1108);
}
