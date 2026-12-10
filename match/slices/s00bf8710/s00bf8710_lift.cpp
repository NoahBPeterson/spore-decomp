// 0x00bf8710: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bf8710/s00bf8710.cpp.
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00bf6e00(...);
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
    virtual int s22();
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
    virtual int s11(int);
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
    virtual int s3(int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

extern "C" unsigned char g_01601760[];
struct C_00a68fb0 { int FUN_00a68fb0(unsigned int); };
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b88590 { int FUN_00b88590(unsigned int); };
struct C_00bf00a0 { int FUN_00bf00a0(unsigned int); };
struct C_00bfdf80 { int FUN_00bfdf80(); };
struct C_00c9e960 { int FUN_00c9e960(unsigned int); };
struct C_00c9f410 { int FUN_00c9f410(); };
struct C_00c9fe40 { int FUN_00c9fe40(unsigned int); };
struct C_00ca71d0 { int FUN_00ca71d0(); };
struct C_00cac000 { void FUN_00cac000(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00bf8710(char* self, int edx_unused)
{
    int t1125;
    int t1006;
    int t1007;
    int t1010;
    int t1013;
    int t1014;
    int t96;
    int t1017;
    int t1018;
    int t95;
    int t1083;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1033;
    int t1039;
    int t1040;
    int t1043;
    int t1044;
    int t1047;
    int t1048;
    int t1049;
    int t1050;
    int t1051;
    int t1054;
    int t1055;
    int t1058;
    int t1059;
    int t1060;
    int t1061;
    int t1062;
    int t1068;
    int t1071;
    int t1072;
    int t1075;
    int t1076;
    int t1079;
    int t1084;
    int t1085;
    int t1086;
    int t1087;
    int t1088;
    int t1091;
    int t1092;
    int t1095;
    int t1098;
    int t1101;
    int t1102;
    int t1105;
    int t1109;
    int t1110;
    int t1111;
    int t1112;
    int t1113;
    int t1116;
    int t1117;
    int t1120;
    int t1122;
    int t1123;
    int t1124;
    int t1126;
    int t1127;
    int t1128;
    int t1131;
    int t1132;
    int t1139;
    int t1140;
    int t1148;
    int t1149;
    int t1150;
    int t1153;
    int t1154;
    int t1157;
    int t1160;
    int t1163;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    t1125 = (int)((int)(self));
    t1006 = (int)((int)g_01601760);
    t1007 = (int)((C_00a68fb0*)(t1006))->FUN_00a68fb0((unsigned int)((int)10));
    if (t1007 == (int)0) {
        t1010 = (int)FUN_00b3d300();
        t1013 = (int)(t1010);
        t1014 = (int)((C_00b21340*)(t1013))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00bf6e00), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)31775406));
        t96 = (int)(t1014 + (int)4);
        t1017 = (int)(*(int*)((char*)(t96) + 4));
        t1018 = (int)(t1017 - (int)*(int*)((char*)(t96)));
        t95 = (int)(t1018 >> (int)2);
        t1083 = (int)((int)0);
        if (t95 > (int)0) {
            do {
                t1022 = (int)(*(int*)((char*)(t96)));
                t1023 = (int)(*(int*)((char*)(t1022) + (t1083)*4));
                t1026 = (int)(t1023);
                t1027 = (int)((il2c_vc0*)(t1026))->s22();
                if ((unsigned char)*(unsigned char*)((char*)(t1027) + 1367) == (unsigned char)0) {
                    t1033 = (int)((il2c_vc1*)((t1023 + (int)(52))))->s11((int)((int)(-1)));
                    t1040 = (int)((C_00b88590*)(((int)FUN_00b3d350())))->FUN_00b88590((unsigned int)(t1033));
                    t1043 = (int)(t1125);
                    t1044 = (int)((C_00bf00a0*)(t1043))->FUN_00bf00a0((unsigned int)(t1040));
                    if ((unsigned char)(t1044) != (unsigned char)0) {
                        t1047 = (int)(*(int*)((char*)(t1125) + 176));
                        t1048 = (int)(*(int*)((char*)(t1125) + 180));
                        il2c_f2 = 0;
                        if (t1047 != t1048) {
                            do {
                                t1049 = (int)(*(int*)((char*)(t1047)));
                                if (t1049 != (int)0) {
                                    t1050 = (int)(t1049);
                                    t1051 = (int)((C_00ca71d0*)(t1050))->FUN_00ca71d0();
                                    if ((int)*(int*)((char*)(t1051) + 16) == (int)8) {
                                        t1054 = (int)(t1049);
                                        t1055 = (int)((C_00ca71d0*)(t1054))->FUN_00ca71d0();
                                        if ((int)*(int*)((char*)(t1055)) == t1023) {
                                            il2c_f2 = 1;
                                            break;
                                        }
                                    }
                                }
                                t1047 = (int)(t1047 + (int)4);
                            } while (t1047 != t1048);
                        }
                        il2c_f3 = 0;
                        if (il2c_f2 == 0) {
                            t1058 = (int)(*(int*)((char*)(t1125) + 176));
                            t1059 = (int)(*(int*)((char*)(t1125) + 180));
                            if (t1058 != t1059) {
                                for (;;) {
                                    t1060 = (int)(*(int*)((char*)(t1058)));
                                    if (t1060 != (int)0) {
                                        t1061 = (int)(t1060);
                                        t1062 = (int)((C_00c9f410*)(t1061))->FUN_00c9f410();
                                        if ((unsigned char)(t1062) == (unsigned char)0) {
                                            t1071 = (int)(t1060);
                                            t1072 = (int)((C_00c9e960*)(t1071))->FUN_00c9e960((unsigned int)(((il2c_vc2*)((t1023 + (int)(52))))->s11()));
                                            if ((unsigned char)(t1072) != (unsigned char)0) {
                                                t1075 = (int)(t1060);
                                                t1076 = (int)((C_00ca71d0*)(t1075))->FUN_00ca71d0();
                                                if ((int)*(int*)((char*)(t1076) + 16) == (int)0) {
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    t1058 = (int)(t1058 + (int)4);
                                    if (t1058 == t1059) {
                                        il2c_f3 = 1;
                                        break;
                                        break;
                                    }
                                }
                                if (il2c_f3 == 0) {
                                    t1079 = (int)(t1060);
                                    ((C_00cac000*)(t1079))->FUN_00cac000((unsigned int)(t1023), (unsigned int)((int)8), (unsigned int)((int)0));
                                }
                            }
                        }
                    }
                }
                t1083 = (int)(t1083 + (int)1);
            } while (t1083 < t95);
        }
    }
    t1084 = (int)(*(int*)((char*)(t1125) + 176));
    t1085 = (int)(*(int*)((char*)(t1125) + 180));
    if ((int)*(int*)((char*)(t1125) + 1128) != (int)0) {
        if (t1084 != t1085) {
            do {
                t1086 = (int)(*(int*)((char*)(t1084)));
                if (t1086 != (int)0) {
                    t1087 = (int)(t1086);
                    t1088 = (int)((C_00ca71d0*)(t1087))->FUN_00ca71d0();
                    if ((int)*(int*)((char*)(t1088) + 16) == (int)8) {
                        t1091 = (int)(t1086);
                        t1092 = (int)((C_00ca71d0*)(t1091))->FUN_00ca71d0();
                        t1095 = (int)(*(int*)((char*)(t1092)));
                        if (t1095 != (int)0) {
                            t1098 = (int)((il2c_vc3*)(t1095))->s3((int)((int)67362655));
                            if (t1098 != (int)0) {
                                t1101 = (int)(t1098);
                                t1102 = (int)((C_00bfdf80*)(t1101))->FUN_00bfdf80();
                                if (t1102 != (int)0) {
                                    t1105 = (int)(t1086);
                                    ((C_00cac000*)(t1105))->FUN_00cac000((unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
                                }
                            }
                        }
                    }
                }
                t1084 = (int)(t1084 + (int)4);
            } while (t1084 != t1085);
        }
        t1109 = (int)(*(int*)((char*)(t1125) + 176));
        t1110 = (int)(*(int*)((char*)(t1125) + 180));
        il2c_f1 = 0;
        if (t1109 != t1110) {
            do {
                t1111 = (int)(*(int*)((char*)(t1109)));
                if (t1111 != (int)0) {
                    t1112 = (int)(t1111);
                    t1113 = (int)((C_00ca71d0*)(t1112))->FUN_00ca71d0();
                    if ((int)*(int*)((char*)(t1113) + 16) == (int)8) {
                        t1116 = (int)(t1111);
                        t1117 = (int)((C_00ca71d0*)(t1116))->FUN_00ca71d0();
                        t1120 = (int)(*(int*)((char*)(t1117)));
                        if (t1120 == (int)*(int*)((char*)(t1125) + 1128)) {
                            il2c_f1 = 1;
                            break;
                        }
                    }
                }
                t1109 = (int)(t1109 + (int)4);
            } while (t1109 != t1110);
        }
        if (il2c_f1 == 0) {
            t1122 = (int)(*(int*)((char*)(t1125) + 176));
            t1123 = (int)(*(int*)((char*)(t1125) + 180));
            if (t1122 != t1123) {
                for (;;) {
                    t1124 = (int)(*(int*)((char*)(t1122)));
                    if (t1124 != (int)0) {
                        t1126 = (int)(*(int*)((char*)(t1125) + 1128));
                        t1127 = (int)(t1124);
                        t1128 = (int)((C_00c9fe40*)(t1127))->FUN_00c9fe40((unsigned int)(t1126));
                        if ((unsigned char)(t1128) != (unsigned char)0) {
                            t1131 = (int)(t1124);
                            t1132 = (int)((C_00ca71d0*)(t1131))->FUN_00ca71d0();
                            if ((int)*(int*)((char*)(t1132) + 16) != (int)8) {
                                break;
                            }
                        }
                    }
                    t1122 = (int)(t1122 + (int)4);
                    if (t1122 == t1123) {
                        return;
                        break;
                    }
                }
                t1139 = (int)(*(int*)((char*)(t1125) + 1128));
                t1140 = (int)(t1124);
                ((C_00cac000*)(t1140))->FUN_00cac000((unsigned int)(t1139), (unsigned int)((int)8), (unsigned int)((int)0));
                return;
            }
        }
    } else if (t1084 != t1085) {
        do {
            t1148 = (int)(*(int*)((char*)(t1084)));
            if (t1148 != (int)0) {
                t1149 = (int)(t1148);
                t1150 = (int)((C_00ca71d0*)(t1149))->FUN_00ca71d0();
                if ((int)*(int*)((char*)(t1150) + 16) == (int)8) {
                    t1153 = (int)(t1148);
                    t1154 = (int)((C_00ca71d0*)(t1153))->FUN_00ca71d0();
                    t1157 = (int)(*(int*)((char*)(t1154)));
                    if (t1157 != (int)0) {
                        t1160 = (int)((il2c_vc4*)(t1157))->s3((int)((int)67362655));
                        if (t1160 != (int)0) {
                            t1163 = (int)(t1148);
                            ((C_00cac000*)(t1163))->FUN_00cac000((unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
                        }
                    }
                }
            }
            t1084 = (int)(t1084 + (int)4);
        } while (t1084 != t1085);
    }
    return;
}

