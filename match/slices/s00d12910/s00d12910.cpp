// 0x00d12910: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int);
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
    virtual void s3(int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int, int);
};
struct il2c_bv12 { int d[3]; };
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5();
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int, int);
};

extern "C" unsigned char g_015823a0[];
struct C_00422eb0 { void FUN_00422eb0(unsigned int); };
extern "C" void __cdecl FUN_00804ed0(...);
struct C_0093db80 { void FUN_0093db80(unsigned int); };
struct C_00b0f210 { void FUN_00b0f210(unsigned int, unsigned int, unsigned int); };
struct C_00b10260 { int FUN_00b10260(); };
struct C_00b10340 { void FUN_00b10340(float, float, float); };
struct C_00b10c40 { void FUN_00b10c40(unsigned int); };
extern "C" int __cdecl FUN_00b3d280(...);
struct C_00d08a70 { int FUN_00d08a70(unsigned int, unsigned int); };
struct C_00d08aa0 { void FUN_00d08aa0(il2c_bv12, unsigned int); };
struct C_00d09770 { int FUN_00d09770(unsigned int, unsigned int); };
struct C_00d099c0 { void FUN_00d099c0(unsigned int); };
struct C_00d0ae50 { int FUN_00d0ae50(unsigned int, unsigned int); };
struct C_00d0b3b0 { void FUN_00d0b3b0(unsigned int); };
struct C_00d0b540 { void FUN_00d0b540(unsigned int, il2c_bv12); };
struct C_00d0c170 { int FUN_00d0c170(unsigned int, unsigned int); };
struct C_00d0d570 { int FUN_00d0d570(unsigned int); };
struct C_00d0fcc0 { int FUN_00d0fcc0(unsigned int); };
struct C_00d10840 { int FUN_00d10840(unsigned int, unsigned int); };
struct C_00d10f90 { int FUN_00d10f90(unsigned int, unsigned int); };
struct C_00d11730 { int FUN_00d11730(unsigned int, unsigned int); };

// @ 0x00d12910
extern "C" bool __fastcall FUN_00d12910(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1005;
    unsigned char v_l69;
    int t1007;
    int t1010;
    int t1013;
    int t1016;
    int t1017;
    unsigned char t6;
    int t1020;
    int t1023;
    int t1024;
    int t1027;
    int t1030;
    int t1036;
    int t1037;
    int t1040;
    int t1041;
    int v_l68;
    int t1042;
    int t1045;
    int t1048;
    int t1049;
    int t1050;
    int t1051;
    int t1052;
    int v_l40[5];
    int t1058;
    int t1059;
    unsigned char t23;
    int t1063;
    bool t1067;
    int t1072;
    int t1073;
    int t1074;
    int t1077;
    unsigned char t1080;
    int t1081;
    int t1084;
    int t1085;
    int t1089;
    int t1096;
    int t43;
    int v_l104[3];
    int t1099;
    int t44;
    int v_l116[3];
    int t1101;
    int t1105;
    int t1109;
    int t1115;
    int t1116;
    int t1119;
    int t1122;
    int t1123;
    int t1127;
    int t1128;
    int t1132;
    int t1135;
    int t1139;
    int v_l64;
    int t1140;
    float t1144;
    float t1146;
    float v_l60;
    float t1148;
    float v_l52;
    int t1151;
    int t1154;
    int v_l44;
    int t1155;
    int v_l48;
    int t1156;
    int v_l56;
    float t75;
    float t77;
    int t1171;
    int t1174;
    int t1178;
    int t1181;
    int t1184;
    int t1187;
    int t1190;
    int t1193;
    int t1196;
    int t1199;
    int t1202;
    int t1203;
    int t1204;
    int t1205;
    int t1206;
    int v_l20[5];
    int t1212;
    int t1213;
    unsigned char t109;
    int t1217;
    bool t1224;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    int il2c_f4;
    int il2c_f5;
    int il2c_f6;
    int il2c_f7;
    char* __restrict rp_self = (char*)(self);
    t1004 = (int)((int)(self));
    t1005 = (int)(*(volatile int*)(rp_self + 64));
    if (t1005 == (int)0 || (v_l69 = (unsigned char)((int)1), (unsigned char)*(unsigned char*)(rp_self + 520) != (unsigned char)0)) {
        v_l69 = (unsigned char)((int)0);
    }
    t1007 = (int)((int)(a8));
    t1010 = (int)((il2c_vc0*)(t1007))->s4();
    t1013 = (int)(t1010);
    t1016 = (int)(t1013);
    t1017 = (int)((il2c_vc1*)(t1016))->s7((int)((int)0));
    t6 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1017) + 16) & (unsigned char)48);
    il2c_f1 = 0;
    do {
        if (t6 != (unsigned char)0) {
            t1020 = (int)(*(int*)((char*)(t1017)));
        } else {
            if ((unsigned short)*(unsigned short*)((char*)(t1017) + 18) == (unsigned short)0) {
                break;
            }
            t1020 = (int)(t1017);
        }
        if (t1020 != (int)0) {
            t1023 = (int)(t1020);
            t1024 = (int)((il2c_vc2*)(t1023))->s3((int)((int)25109563));
            t1027 = (int)(t1024);
            t1030 = (int)(t1020);
            ((il2c_vc3*)(t1030))->s3((int)((int)18376055));
            il2c_f1 = 1;
            break;
        }
    } while (0);
    if (il2c_f1 == 0) {
        t1027 = (int)((int)0);
    }
    t1036 = (int)(t1013);
    t1037 = (int)((il2c_vc4*)(t1036))->s7((int)((int)1));
    t1040 = (int)(*(int*)((char*)(t1037)));
    t1041 = (int)((int)0);
    v_l68 = (int)(t1041);
    if (v_l69 == (unsigned char)(t1041)) {
        t1042 = (int)((int)(a8));
        v_l68 = (int)((int)2);
        t1045 = (int)((il2c_vc5*)(t1042))->s5();
        t1048 = (int)((int)0);
        t1049 = (int)(t1045);
        t1050 = (int)((int)&v_l68);
        t1051 = (int)((int)0);
        (*(unsigned short*)((char*)&v_l40[0] + 18)) = (unsigned short)((unsigned short)(t1048));
        t1052 = (int)((int)&v_l40);
        (*(unsigned short*)&v_l40[4]) = (unsigned short)((unsigned short)(t1051));
        ((C_00422eb0*)(t1052))->FUN_00422eb0((unsigned int)(t1050));
        t1058 = (int)((int)&v_l40);
        t1059 = (int)(t1049);
        ((il2c_vc6*)(t1059))->s8((int)(t1041), (int)(t1058));
        t23 = (unsigned char)((unsigned char)((*(unsigned short*)&v_l40[4])) & (unsigned char)4);
        if (t23 != (unsigned char)0) {
            t1063 = (int)((int)&v_l40);
            ((C_0093db80*)(t1063))->FUN_0093db80((unsigned int)(t1041));
            t1067 = false;
            return (bool)(t1067);
        }
    } else {
        t1072 = (int)((int)(a4));
        il2c_f2 = 0;
        il2c_f3 = 0;
        il2c_f4 = 0;
        il2c_f5 = 0;
        il2c_f6 = 0;
        il2c_f7 = 0;
        switch ((unsigned int)(t1072)) {
          default:
            il2c_f2 = 1;
            break;
          case 103727782:
            t1073 = (int)(t1004);
            t1074 = (int)((C_00d08a70*)(t1073))->FUN_00d08a70((unsigned int)(t1027), (unsigned int)(t1040));
            break;
          case 101313072:
            t1077 = (int)(t1004);
            t1074 = (int)((C_00d0d570*)(t1077))->FUN_00d0d570((unsigned int)(t1027));
            break;
          case 858402874:
            t1080 = (unsigned char)((int)(t1040) == (int)((int)1));
            *(unsigned char*)(rp_self + 700) = (unsigned char)(t1080);
            t1081 = (int)(t1080);
            t1084 = (int)(((int)(t1081) != (int)((int)0)) ? (int)(t1027) : (int)((int)0));
            *(int*)(rp_self + 704) = (int)(t1084);
            if (t1040 == (int)2) {
                t1085 = (int)(t1004);
                ((C_00d099c0*)(t1085))->FUN_00d099c0((unsigned int)(t1027));
                t1089 = (int)FUN_00b3d280();
                if (t1089 != (int)0) {
                    t1096 = (int)((C_00b10260*)((int)FUN_00b3d280()))->FUN_00b10260();
                    t43 = (int)((int)&v_l104);
                    t1099 = (int)((int)&v_l104);
                    t44 = (int)((int)&v_l116);
                    *(float*)&v_l116[0] = *(float*)((char*)(t1096));
                    (*(float*)&v_l116[1]) = *(float*)((char*)(t1096) + 4);
                    (*(float*)&v_l116[2]) = *(float*)((char*)(t1096) + 8);
                    t1101 = (int)(t1004);
                    ((C_00d0b540*)(t1101))->FUN_00d0b540((unsigned int)(t1099), (*(il2c_bv12*)(t44)));
                    t1105 = (int)(t1004);
                    ((C_00d08aa0*)(t1105))->FUN_00d08aa0((*(il2c_bv12*)(t43)), (unsigned int)(t1041));
                }
            }
            v_l68 = (int)(t1041);
            il2c_f3 = 1;
            break;
          case 858402875:
            t1109 = (int)(t1004);
            ((C_00d0b3b0*)(t1109))->FUN_00d0b3b0((unsigned int)(t1041));
            il2c_f4 = 1;
            break;
          case 1909776323:
            if (t1027 != t1041) {
                t1115 = (int)(t1027);
                t1116 = (int)((il2c_vc8*)(t1115))->s3((int)((int)18376055));
                t1119 = (int)(t1004);
                t1074 = (int)((C_00d0fcc0*)(t1119))->FUN_00d0fcc0((unsigned int)(t1116));
                break;
            }
            t1122 = (int)((int)0);
            t1123 = (int)(t1004);
            t1074 = (int)((C_00d0fcc0*)(t1123))->FUN_00d0fcc0((unsigned int)(t1122));
            break;
          case 1909776330:
            t1127 = (int)(t1004 + (int)716);
            t1128 = (int)(t1004 + (int)712);
            FUN_00804ed0((unsigned int)(t1128), (unsigned int)(t1127));
            t1132 = (int)FUN_00b3d280();
            if (t1132 != t1041) {
                if ((unsigned char)*(unsigned char*)((char*)(t1132) + 912) == (unsigned char)0) {
                    t1135 = (int)(t1132);
                    ((C_00b10c40*)(t1135))->FUN_00b10c40((unsigned int)((int)1));
                }
            }
            v_l68 = (int)(t1041);
            il2c_f5 = 1;
            break;
          case 1909776332:
            t1139 = (int)((int)&v_l64);
            t1140 = (int)((int)&a4);
            FUN_00804ed0((unsigned int)(t1140), (unsigned int)(t1139));
            t1144 = (float)((*(float*)&a4));
            t1146 = 0.00125f;
            v_l60 = (((float)(t1144 - (float)*(float*)(rp_self + 712))) * t1146);
            t1148 = (float)((*(float*)&v_l64));
            v_l52 = (((float)(t1148 - (float)*(float*)(rp_self + 716))) * t1146);
            t1151 = (int)FUN_00b3d280();
            if (t1151 != (int)0) {
                t1154 = (int)((int)&v_l44);
                t1155 = (int)((int)&v_l48);
                t1156 = (int)((int)&v_l56);
                ((C_00b0f210*)((int)FUN_00b3d280()))->FUN_00b0f210((unsigned int)(t1156), (unsigned int)(t1155), (unsigned int)(t1154));
                t75 = (float)((float)*(float*)(rp_self + 720) - v_l60 * *(float*)g_015823a0);
                *(float*)&(v_l56) = t75;
                t77 = (float)(*(float*)g_015823a0 * v_l52 + (float)*(float*)(rp_self + 724));
                *(float*)&(v_l48) = t77;
                ((C_00b10340*)((int)FUN_00b3d280()))->FUN_00b10340(t75, t77, (float)((*(float*)&v_l44)));
            }
            v_l68 = (int)(t1041);
            il2c_f6 = 1;
            break;
          case 1909776331:
            t1171 = (int)FUN_00b3d280();
            if (t1171 != t1041) {
                t1174 = (int)(t1171);
                ((C_00b10c40*)(t1174))->FUN_00b10c40((unsigned int)(t1041));
            }
            v_l68 = (int)(t1041);
            il2c_f7 = 1;
            break;
          case 1909776324:
            t1178 = (int)(t1004);
            t1074 = (int)((C_00d10840*)(t1178))->FUN_00d10840((unsigned int)(t1027), (unsigned int)(t1040));
            break;
          case 1909776325:
            t1181 = (int)(t1004);
            t1074 = (int)((C_00d10f90*)(t1181))->FUN_00d10f90((unsigned int)(t1027), (unsigned int)(t1040));
            break;
          case 1909776326:
            t1184 = (int)(t1004);
            t1074 = (int)((C_00d09770*)(t1184))->FUN_00d09770((unsigned int)(t1027), (unsigned int)(t1040));
            break;
          case 1909776327:
            t1187 = (int)(t1004);
            t1074 = (int)((C_00d0c170*)(t1187))->FUN_00d0c170((unsigned int)(t1027), (unsigned int)(t1040));
            break;
          case 1909776333:
            t1190 = (int)(t1004);
            t1074 = (int)((C_00d0ae50*)(t1190))->FUN_00d0ae50((unsigned int)(t1027), (unsigned int)(t1040));
            break;
          case 1909776334:
            t1193 = (int)(t1004);
            t1074 = (int)((C_00d11730*)(t1193))->FUN_00d11730((unsigned int)(t1027), (unsigned int)(t1040));
        }
        if (il2c_f7 == 0) {
            if (il2c_f6 == 0) {
                if (il2c_f5 == 0) {
                    if (il2c_f4 == 0) {
                        if (il2c_f3 == 0) {
                            if (il2c_f2 == 0) {
                                v_l68 = (int)(t1074);
                            }
                        }
                    }
                }
            }
        }
        t1196 = (int)((int)(a8));
        t1199 = (int)((il2c_vc9*)(t1196))->s5();
        t1202 = (int)((int)0);
        t1203 = (int)(t1199);
        t1204 = (int)((int)&v_l68);
        t1205 = (int)((int)0);
        (*(unsigned short*)((char*)&v_l20[0] + 18)) = (unsigned short)((unsigned short)(t1202));
        t1206 = (int)((int)&v_l20);
        (*(unsigned short*)&v_l20[4]) = (unsigned short)((unsigned short)(t1205));
        ((C_00422eb0*)(t1206))->FUN_00422eb0((unsigned int)(t1204));
        t1212 = (int)((int)&v_l20);
        t1213 = (int)(t1203);
        ((il2c_vc10*)(t1213))->s8((int)(t1041), (int)(t1212));
        t109 = (unsigned char)((unsigned char)((*(unsigned short*)&v_l20[4])) & (unsigned char)4);
        if (t109 != (unsigned char)0) {
            t1217 = (int)((int)&v_l20);
            ((C_0093db80*)(t1217))->FUN_0093db80((unsigned int)(t1041));
        }
    }
    t1224 = false;
    return (bool)(t1224);
}
