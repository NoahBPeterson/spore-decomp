// 0x00e49a40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e49a40/s00e49a40.cpp, src/game/SPGonzago/_at_00e40000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_00f62def(...);
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc6 {
    virtual void s0();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc8 {
    virtual void s0();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc10 {
    virtual void s0();
};
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc12 {
    virtual void s0();
};
struct il2c_vc13 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc14 {
    virtual void s0();
};
struct il2c_vc15 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc16 {
    virtual void s0();
};
struct il2c_vc17 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc18 {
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
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc19 {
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
struct il2c_vc20 {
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
struct il2c_vc21 {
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

extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_013f6b3c[];
extern "C" unsigned char g_01482450[];
extern "C" unsigned char g_01654c00[];
struct C_0059f9e0 { int FUN_0059f9e0(unsigned int); };
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_007f83e0 { int FUN_007f83e0(); };
struct C_00810000 { int FUN_00810000(); };
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_008120d0 { void FUN_008120d0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00e496d0 { int FUN_00e496d0(); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_00e49a40(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1006;
    int t1009;
    int t1015;
    unsigned char t1019;
    int t1020;
    unsigned char t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1031;
    int t1033;
    int t1036;
    int t1042;
    int t1046;
    int v_l12[3];
    int t1047;
    int t1052;
    int t1055;
    int t1059;
    int t1060;
    int t1061;
    int t1064;
    int t1065;
    int t1068;
    int t1074;
    int t1078;
    int t1081;
    int t1082;
    int t1085;
    int t1086;
    int t1089;
    int t1090;
    int t1093;
    int t1099;
    int t1103;
    int t1104;
    int t1107;
    int t1108;
    int t1111;
    int t1117;
    int t1121;
    int t1122;
    int t1125;
    int t1126;
    int t1129;
    int t1135;
    int t1139;
    int t1140;
    int t1143;
    int t1144;
    int t1147;
    int t1153;
    int t1157;
    int t1158;
    int t1161;
    int t1162;
    int t1165;
    int t1171;
    int t1175;
    int t1176;
    int t1179;
    int t1180;
    int t1183;
    int t1189;
    int t1193;
    int t1199;
    int t1202;
    int t1205;
    int t1208;
    float t1211;
    float t1212;
    float t1213;
    float t1214;
    float t1215;
    int t1216;
    int t1220;
    int t1225;
    t1004 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1004) + 24));
    if ((int)(a4) != t1006) {
        if ((int)(a4) != (int)0) {
            t1009 = (int)((int)(a4));
            ((il2c_vc0*)(t1009))->s0();
        }
        *(int*)((char*)(t1004) + 24) = (int)((int)(a4));
        if (t1006 != (int)0) {
            t1015 = (int)(t1006);
            ((il2c_vc1*)(t1015))->s1();
        }
    }
    t1019 = (unsigned char)((int)(*(int*)((char*)(t1004) + 24)) == (int)((int)0));
    *(unsigned char*)((char*)(t1004) + 12) = (unsigned char)(t1019);
    t1020 = (int)FUN_00b5b800();
    t1023 = (unsigned char)((int)(t1020) == (int)((int)g_01654c00));
    if ((int)*(int*)((char*)(t1004) + 16) == (int)0) {
        t1024 = (int)FUN_00f473a0((unsigned int)((int)24), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        if (t1024 != (int)0) {
            t1027 = (int)(t1024);
            t1028 = (int)((C_00810000*)(t1027))->FUN_00810000();
            t1031 = (int)(t1028);
        } else {
            t1031 = (int)((int)0);
        }
        t1033 = (int)(*(int*)((char*)(t1004) + 16));
        if (t1031 != t1033) {
            if (t1031 != (int)0) {
                t1036 = (int)(t1031);
                ((il2c_vc2*)(t1036))->s1();
            }
            *(int*)((char*)(t1004) + 16) = (int)(t1031);
            if (t1033 != (int)0) {
                t1042 = (int)(t1033);
                ((il2c_vc3*)(t1042))->s2();
            }
        }
        t1046 = (int)((int)&v_l12);
        t1047 = (int)(*(int*)((char*)(t1004) + 16));
        (*(int*)&v_l12[0]) = (int)((int)758034820);
        (*(int*)&v_l12[1]) = (int)((int)84978011);
        (*(int*)&v_l12[2]) = (int)((int)1078345984);
        ((C_008120d0*)(t1047))->FUN_008120d0((unsigned int)(t1046), (unsigned int)((int)1), (unsigned int)((int)(-332410173)));
    }
    if ((int)*(int*)((char*)(t1004) + 20) == (int)0) {
        t1052 = (int)FUN_00f473a0((unsigned int)((int)112), (unsigned int)((int)g_013f6b3c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        if (t1052 != (int)0) {
            t1055 = (int)(t1023);
            t1059 = (int)(((int)(t1055) != (int)((int)0)) ? (int)((int)(-542269615)) : (int)((int)(-1633484006)));
            t1060 = (int)(t1052);
            t1061 = (int)((C_0059f9e0*)(t1060))->FUN_0059f9e0((unsigned int)(t1059));
            t1064 = (int)(t1061);
        } else {
            t1064 = (int)((int)0);
        }
        t1065 = (int)(*(int*)((char*)(t1004) + 20));
        if (t1064 != t1065) {
            if (t1064 != (int)0) {
                t1068 = (int)(t1064);
                ((il2c_vc4*)(t1068))->s1();
            }
            *(int*)((char*)(t1004) + 20) = (int)(t1064);
            if (t1065 != (int)0) {
                t1074 = (int)(t1065);
                ((il2c_vc5*)(t1074))->s2();
            }
        }
    }
    if ((int)*(int*)((char*)(t1004) + 144) == (int)0) {
        t1078 = (int)FUN_00f473a0((unsigned int)((int)32), (unsigned int)((int)g_01482450), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        if (t1078 != (int)0) {
            t1081 = (int)(t1078);
            t1082 = (int)((C_007f83e0*)(t1081))->FUN_007f83e0();
        } else {
            t1082 = (int)((int)0);
        }
        *(int*)((char*)(t1004) + 144) = (int)(t1082);
    }
    t1085 = (int)(*(int*)((char*)(t1004) + 16));
    t1086 = (int)((C_008105b0*)(t1085))->FUN_008105b0((unsigned int)((int)(-1789638530)), (unsigned int)((int)1));
    t1089 = (int)(*(int*)((char*)(t1004) + 32));
    t1090 = (int)(t1086);
    if (t1090 != t1089) {
        if (t1090 != (int)0) {
            t1093 = (int)(t1090);
            ((il2c_vc6*)(t1093))->s0();
        }
        *(int*)((char*)(t1004) + 32) = (int)(t1090);
        if (t1089 != (int)0) {
            t1099 = (int)(t1089);
            ((il2c_vc7*)(t1099))->s1();
        }
    }
    t1103 = (int)(*(int*)((char*)(t1004) + 16));
    t1104 = (int)((C_008105b0*)(t1103))->FUN_008105b0((unsigned int)((int)(-179025763)), (unsigned int)((int)1));
    t1107 = (int)(*(int*)((char*)(t1004) + 36));
    t1108 = (int)(t1104);
    if (t1108 != t1107) {
        if (t1108 != (int)0) {
            t1111 = (int)(t1108);
            ((il2c_vc8*)(t1111))->s0();
        }
        *(int*)((char*)(t1004) + 36) = (int)(t1108);
        if (t1107 != (int)0) {
            t1117 = (int)(t1107);
            ((il2c_vc9*)(t1117))->s1();
        }
    }
    t1121 = (int)(*(int*)((char*)(t1004) + 16));
    t1122 = (int)((C_008105b0*)(t1121))->FUN_008105b0((unsigned int)((int)894716062), (unsigned int)((int)1));
    t1125 = (int)(*(int*)((char*)(t1004) + 40));
    t1126 = (int)(t1122);
    if (t1126 != t1125) {
        if (t1126 != (int)0) {
            t1129 = (int)(t1126);
            ((il2c_vc10*)(t1129))->s0();
        }
        *(int*)((char*)(t1004) + 40) = (int)(t1126);
        if (t1125 != (int)0) {
            t1135 = (int)(t1125);
            ((il2c_vc11*)(t1135))->s1();
        }
    }
    t1139 = (int)(*(int*)((char*)(t1004) + 16));
    t1140 = (int)((C_008105b0*)(t1139))->FUN_008105b0((unsigned int)((int)(-1789638497)), (unsigned int)((int)1));
    t1143 = (int)(*(int*)((char*)(t1004) + 44));
    t1144 = (int)(t1140);
    if (t1144 != t1143) {
        if (t1144 != (int)0) {
            t1147 = (int)(t1144);
            ((il2c_vc12*)(t1147))->s0();
        }
        *(int*)((char*)(t1004) + 44) = (int)(t1144);
        if (t1143 != (int)0) {
            t1153 = (int)(t1143);
            ((il2c_vc13*)(t1153))->s1();
        }
    }
    t1157 = (int)(*(int*)((char*)(t1004) + 16));
    t1158 = (int)((C_008105b0*)(t1157))->FUN_008105b0((unsigned int)((int)1968457888), (unsigned int)((int)1));
    t1161 = (int)(*(int*)((char*)(t1004) + 48));
    t1162 = (int)(t1158);
    if (t1162 != t1161) {
        if (t1162 != (int)0) {
            t1165 = (int)(t1162);
            ((il2c_vc14*)(t1165))->s0();
        }
        *(int*)((char*)(t1004) + 48) = (int)(t1162);
        if (t1161 != (int)0) {
            t1171 = (int)(t1161);
            ((il2c_vc15*)(t1171))->s1();
        }
    }
    t1175 = (int)(*(int*)((char*)(t1004) + 16));
    t1176 = (int)((C_008105b0*)(t1175))->FUN_008105b0((unsigned int)((int)1968879255), (unsigned int)((int)1));
    t1179 = (int)(*(int*)((char*)(t1004) + 52));
    t1180 = (int)(t1176);
    if (t1180 != t1179) {
        if (t1180 != (int)0) {
            t1183 = (int)(t1180);
            ((il2c_vc16*)(t1183))->s0();
        }
        *(int*)((char*)(t1004) + 52) = (int)(t1180);
        if (t1179 != (int)0) {
            t1189 = (int)(t1179);
            ((il2c_vc17*)(t1189))->s1();
        }
    }
    t1193 = (int)(*(int*)((char*)(t1004) + 32));
    ((il2c_vc18*)(t1193))->s31((int)((int)1), (int)((int)0));
    t1199 = (int)(*(int*)((char*)(t1004) + 48));
    t1202 = (int)((il2c_vc19*)(t1199))->s14();
    *(float*)((char*)(t1004) + 100) = (float)(*(float*)((char*)(t1202)));
    *(float*)((char*)(t1004) + 104) = (float)(*(float*)((char*)(t1202) + 4));
    *(float*)((char*)(t1004) + 108) = (float)(*(float*)((char*)(t1202) + 8));
    *(float*)((char*)(t1004) + 112) = (float)(*(float*)((char*)(t1202) + 12));
    _ReadWriteBarrier();
    t1205 = (int)(*(int*)((char*)(t1004) + 32));
    t1208 = (int)((il2c_vc20*)(t1205))->s14();
    *(float*)((char*)(t1004) + 116) = (float)(*(float*)((char*)(t1208)));
    *(float*)((char*)(t1004) + 120) = (float)(*(float*)((char*)(t1208) + 4));
    *(float*)((char*)(t1004) + 124) = (float)(*(float*)((char*)(t1208) + 8));
    *(float*)((char*)(t1004) + 128) = (float)(*(float*)((char*)(t1208) + 12));
    _ReadWriteBarrier();
    t1211 = (float)(*(float*)((char*)(t1004) + 124));
    t1212 = (float)(*(float*)((char*)(t1004) + 108));
    t1213 = (float)(t1211 - (float)*(float*)((char*)(t1004) + 116));
    t1214 = (float)(t1212 - (float)*(float*)((char*)(t1004) + 100));
    t1215 = (float)(t1213 - t1214);
    *(float*)((char*)(t1004) + 132) = (float)(t1215);
    t1216 = (int)FUN_0067dcc0();
    t1220 = (int)(t1216);
    ((il2c_vc21*)(t1220))->s8((int)(t1004), (int)((int)&FUN_00f62def));
    t1225 = (int)(t1004);
    ((C_00e496d0*)(t1225))->FUN_00e496d0();
    return;
}
