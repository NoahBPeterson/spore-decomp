// 0x00c19ee0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual int s11();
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
    virtual int s27(int);
};

extern "C" int __cdecl FUN_009ff6f0(...);
struct C_00a062a0 { void FUN_00a062a0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00ae6760(...);
extern "C" int __cdecl FUN_00b18700(...);
extern "C" int __cdecl FUN_00b18e00(...);
extern "C" int __cdecl FUN_00b2a390(...);
extern "C" int __cdecl FUN_00b676e0(...);
extern "C" int __cdecl FUN_00c0c340(...);
struct C_00c0d1e0 { void FUN_00c0d1e0(unsigned int); };
struct C_00c0d200 { void FUN_00c0d200(unsigned int, unsigned int); };
struct C_00c0e070 { int FUN_00c0e070(unsigned int); };
struct C_00c0e2c0 { int FUN_00c0e2c0(unsigned int); };
struct C_00c17580 { int FUN_00c17580(unsigned int, unsigned int); };
struct C_00c3e790 { int FUN_00c3e790(); };
extern "C" void __cdecl FUN_00d9a4a0(...);
extern "C" int __cdecl FUN_00f19200(...);

// @ 0x00c19ee0
extern "C" bool __cdecl FUN_00c19ee0(int a4)
{
    int t1005;
    int t1008;
    int t1011;
    int t1012;
    int t1015;
    int t1018;
    int t1021;
    int t1022;
    int t1025;
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    int t1032;
    float t1035;
    int t1037;
    int t1038;
    int t1041;
    int t24;
    int t62;
    int t1042;
    int t1045;
    int t1063;
    int t1049;
    int t1052;
    int t1054;
    int t1055;
    int t1058;
    int t1059;
    int t1064;
    int t1066;
    int t1074;
    int t1077;
    int t66;
    int t1081;
    int v_l40;
    int t1084;
    int t1089;
    int v_l24[6];
    int t1090;
    int t1091;
    float t1094;
    float t1095;
    float t1096;
    float t1097;
    float t1098;
    float t1099;
    float t1100;
    int t1101;
    int v_l36[3];
    float t1103;
    float t1104;
    int t59;
    int t1105;
    int t1109;
    int t1110;
    bool t1118;
    bool t1123;
    if ((int)*(int*)((char*)((int)(a4)) + 60) != (int)0) {
        t1005 = (int)(*(volatile int*)((char*)((int)(a4)) + 60));
        if (t1005 != (int)0) {
            t1008 = (int)((il2c_vc0*)(t1005))->s3((int)((int)(-828414407)));
            t1011 = (int)(t1008);
        } else {
            t1011 = (int)((int)0);
        }
        t1012 = (int)(*(int*)((char*)((int)(a4)) + 64));
        if (t1012 != (int)0) {
            t1015 = (int)((il2c_vc1*)(t1012))->s3((int)((int)25109563));
            t1018 = (int)(t1015);
        } else {
            t1018 = (int)((int)0);
        }
        if (t1011 != (int)0) {
            if (t1018 == (int)0 || (t1021 = (int)(t1018), t1022 = (int)((il2c_vc2*)(t1021))->s11(), (unsigned char)(t1022) == (unsigned char)0)) {
                t1025 = (int)(*(int*)((char*)((int)(a4))));
                if (t1025 != (int)0) {
                    t1026 = (int)(t1011);
                    t1027 = (int)((C_00c0e2c0*)(t1026))->FUN_00c0e2c0((unsigned int)(t1025));
                    do {
                        if ((unsigned char)(t1027) != (unsigned char)0) {
                            t1030 = (int)(*(int*)((char*)(t1011) + 2900));
                            t1032 = (int)FUN_009ff6f0((unsigned int)((int)(*(int*)((char*)(t1030) + 388))), (unsigned int)(t1025));
                            if (t1032 == (int)0) {
                                continue;
                            }
                            t1035 = *(float*)((char*)(t1032) + 160);
                            if (t1035 != -1.0f) {
                                break;
                            }
                        }
                        t1037 = (int)(t1011);
                        t1038 = (int)((C_00c0e070*)(t1037))->FUN_00c0e070((unsigned int)(t1025));
                        if ((unsigned char)(t1038) != (unsigned char)0) {
                            if (t1018 == (int)0) {
                                t1041 = (int)((int)(a4) + (int)16);
                                t24 = (int)(t1041);
                                t62 = (int)(t1011);
                                ((C_00c0d1e0*)(t62))->FUN_00c0d1e0((unsigned int)(t24));
                            } else {
                                t1042 = (int)FUN_00f19200((unsigned int)(t1018));
                                t1045 = (int)(t1042);
                                t1063 = (int)FUN_00b2a390((unsigned int)(t1018));
                                t1049 = (int)FUN_00b18e00((unsigned int)(t1018));
                                t1052 = (int)(t1049);
                                if (t1052 == (int)0) {
                                    break;
                                }
                                if ((unsigned char)*(unsigned char*)((char*)(t1052) + 117) == (unsigned char)0) {
                                    break;
                                }
                                if (t1045 != (int)0) {
                                    if ((int)*(int*)((char*)((int)(a4)) + 8) == (int)(-1)) {
                                        t1054 = (int)(t1045);
                                        t1055 = (int)((C_00c17580*)(t1054))->FUN_00c17580((unsigned int)((int)2), (unsigned int)((int)0));
                                        *(int*)((char*)((int)(a4)) + 8) = (int)(t1055);
                                    }
                                    t1058 = (int)(*(volatile int*)((char*)((int)(a4)) + 8));
                                    t1059 = (int)(t1011);
                                    ((C_00c0d200*)(t1059))->FUN_00c0d200((unsigned int)(t1045), (unsigned int)(t1058));
                                } else if (t1063 != (int)0) {
                                    t1064 = (int)(*(int*)((char*)(t1011) + 2900));
                                    t1066 = (int)(*(int*)((char*)((int)(a4)) + 8));
                                    if (t1064 != (int)0) {
                                        ((C_00a062a0*)((int)(t1064)))->FUN_00a062a0((unsigned int)((int)((C_00c3e790*)(t1063))->FUN_00c3e790()), (unsigned int)(t1066));
                                    }
                                } else {
                                    t1074 = (int)FUN_00b18700((unsigned int)(t1018));
                                    t1077 = (int)(t1074);
                                    t66 = (int)FUN_00b676e0((unsigned int)(t1018));
                                    t1081 = (int)FUN_00c0c340((unsigned int)(t1018));
                                    v_l40 = (int)(t1081);
                                    t1084 = (int)FUN_00ae6760((unsigned int)(t1018));
                                    do {
                                        if (t1077 == (int)0) {
                                            if (t66 == t1077) {
                                                if (v_l40 == t1077) {
                                                    if (t1084 == (int)0) {
                                                        t1089 = (int)((int)&v_l24);
                                                        t1090 = (int)(t1052);
                                                        t1091 = (int)((il2c_vc3*)(t1090))->s27((int)(t1089));
                                                        t1094 = *(float*)((char*)(t1091));
                                                        t1095 = *(float*)((char*)(t1091) + 16);
                                                        t1096 = *(float*)((char*)(t1091) + 20);
                                                        t1097 = (float)(t1094 + (float)*(float*)((char*)(t1091) + 12));
                                                        t1098 = (float)(t1095 + (float)*(float*)((char*)(t1091) + 4));
                                                        t1099 = (float)(t1096 + (float)*(float*)((char*)(t1091) + 8));
                                                        t1100 = 0.5f;
                                                        t1101 = (int)((int)&v_l36);
                                                        t1103 = t1098 * t1100;
                                                        t1104 = t1099 * t1100;
                                                        *(float*)&v_l36[0] = (t1097 * t1100);
                                                        (*(float*)&v_l36[1]) = t1103;
                                                        (*(float*)&v_l36[2]) = t1104;
                                                        t24 = (int)(t1101);
                                                        t59 = (int)(t1011);
                                                        ((C_00c0d1e0*)(t59))->FUN_00c0d1e0((unsigned int)(t24));
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                        t1105 = (int)((int)&v_l36);
                                        FUN_00d9a4a0((unsigned int)(t1105), (unsigned int)(t1011), (unsigned int)(t1052));
                                        t1109 = (int)((int)&v_l36);
                                        t24 = (int)(t1109);
                                        t1110 = (int)(t1011);
                                        ((C_00c0d1e0*)(t1110))->FUN_00c0d1e0((unsigned int)(t24));
                                    } while (0);
                                }
                            }
                            *(int*)((char*)((int)(a4)) + 4) = (int)((int)1);
                            *(unsigned char*)((char*)(t1011) + 2918) = (unsigned char)((int)1);
                        }
                        t1118 = true;
                        return (bool)(t1118);
                    } while (0);
                }
            }
        }
    }
    t1123 = false;
    return (bool)(t1123);
}
