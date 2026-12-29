// 0x00ef46f0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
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
    virtual int s4(int, int, int);
};
struct il2c_gm2 { void m(unsigned int); };
typedef void (il2c_gm2::*il2c_gp2)(unsigned int);
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int, int, int);
};
struct il2c_gm5 { void m(unsigned int); };
typedef void (il2c_gm5::*il2c_gp5)(unsigned int);
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1(int, int);
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int);
};
struct il2c_gm10 { void m(unsigned int); };
typedef void (il2c_gm10::*il2c_gp10)(unsigned int);
struct il2c_vc11 {
    virtual void s0();
    virtual void s1(int, int);
};
struct il2c_vc12 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc13 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};

extern "C" unsigned char g_015aced8[];
struct C_005508a0 { unsigned __int64 FUN_005508a0(); };
extern "C" int __cdecl FUN_0067caa0(...);
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_0067de40(...);
extern "C" void __cdecl FUN_00809db0(...);
struct C_00834a00 { void FUN_00834a00(unsigned int); };
struct C_00834c60 { void FUN_00834c60(unsigned int); };

// @ 0x00ef46f0
extern "C" bool __fastcall FUN_00ef46f0(char* self, int edx_unused, int a4, int a8)
{
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int v_l8[2];
    int t1012;
    int t1015;
    int t1016;
    int t1021;
    int t1023;
    int t1025;
    int t1027;
    int t1031;
    int t1035;
    int t1038;
    int t1041;
    int t1042;
    int t1047;
    int t1049;
    int t1051;
    int t1053;
    int t1057;
    bool t1064;
    int t1066;
    int t1069;
    int t1072;
    int t1073;
    bool t1080;
    bool t1088;
    int t1090;
    bool t1101;
    int t1103;
    int t1104;
    int t1108;
    int t1110;
    int t1114;
    int t1115;
    int t1117;
    int t1119;
    int t1123;
    bool t1134;
    bool t1146;
    int t1148;
    int t1152;
    bool t1160;
    int t1162;
    int t1163;
    unsigned __int64 t58;
    int t1164;
    unsigned __int64 t59;
    int t1166;
    int t1167;
    int t1173;
    bool t1180;
    t1005 = (int)(*(int*)((char*)((int)(a8)) + 8));
    t1007 = (int)((int)(self));
    switch ((unsigned int)(t1005)) {
      case 678582774:
        t1090 = (int)(*(int*)((char*)((int)(a8)) + 12));
        switch (t1090) {
          default:
            t1064 = false;
            break;
          case 1947683929:
            t1148 = (int)FUN_0067dcc0();
            t1152 = (int)(t1148);
            ((il2c_vc12*)(t1152))->s5((int)((int)346835256), (int)((int)0), (int)((int)0));
            t1160 = true;
            return (bool)(t1160);
          case 1406598698:
            t1162 = (int)(*(int*)((char*)(t1007) + 160));
            if (t1162 == (int)0) {
                t1064 = false;
                return (bool)(t1064);
            }
            t1163 = (int)(t1162);
            t58 = (unsigned __int64)((C_005508a0*)(t1163))->FUN_005508a0();
            t1164 = (int)(t58);
            t59 = (unsigned __int64)(t58 >> (int)32);
            t1166 = (int)(t59);
            (*(int*)&v_l8[0]) = (int)(t1164);
            (*(int*)&v_l8[1]) = (int)(t1166);
            t1167 = (int)FUN_0067dcc0();
            t1173 = (int)(t1167);
            ((il2c_vc13*)(t1173))->s5((int)((int)103389490), (int)((int)((int)&v_l8)), (int)((int)0));
            t1180 = true;
            return (bool)(t1180);
          case 129407384:
            ((il2c_vc11*)((t1007 + (int)(12))))->s1((int)((int)(*(int*)((char*)(t1007) + 48))), (int)((int)130862640));
            t1146 = true;
            return (bool)(t1146);
          case 129407368:
            ((il2c_vc7*)((t1007 + (int)(12))))->s1((int)((int)(*(int*)((char*)(t1007) + 48))), (int)((int)130862648));
            t1101 = true;
            return (bool)(t1101);
          case 101929624:
            t1103 = (int)(*(int*)((char*)(t1007) + 156));
            if (t1103 != (int)0) {
                t1104 = (int)FUN_0067de40();
                t1108 = (int)(t1104);
                t1110 = (int)((il2c_vc8*)(t1108))->s8();
                t1114 = (int)(t1110);
                t1115 = (int)(*(int*)((char*)(t1114)));
                t1117 = (int)(t1103);
                t1115 = (int)(t1115 + (int)52);
                t1119 = (int)((il2c_vc9*)(t1117))->s4((int)((int)0));
                t1123 = (int)(t1114);
                (((il2c_gm10*)(t1123))->*(*(il2c_gp10*)&(*(int*)((char*)(t1115)))))((unsigned int)(t1119));
            }
            FUN_00809db0((unsigned int)((int)(t1007 + (int)8)), (unsigned int)((int)g_015aced8));
            t1134 = true;
            return (bool)(t1134);
        }
        return (bool)(t1064);
      case 27:
      case 28:
        t1066 = (int)(*(int*)((char*)((int)(a8))));
        t1069 = (int)((il2c_vc6*)(t1066))->s7();
        if (t1069 != (int)1406598697) {
            if (t1069 != (int)(-1269390214)) {
                t1064 = false;
                return (bool)(t1064);
            }
            t1072 = (int)(*(int*)((char*)(t1007) + 172));
        } else {
            t1072 = (int)(*(int*)((char*)(t1007) + 176));
        }
        if (t1072 == (int)0) {
            t1064 = false;
            return (bool)(t1064);
        }
        t1073 = (int)(t1072);
        if ((int)*(int*)((char*)((int)(a8)) + 8) == (int)27) {
            ((C_00834a00*)(t1073))->FUN_00834a00((unsigned int)((int)0));
            t1080 = false;
            return (bool)(t1080);
        }
        ((C_00834c60*)(t1073))->FUN_00834c60((unsigned int)((int)0));
        t1088 = false;
        return (bool)(t1088);
      case 9:
        t1008 = (int)(*(int*)((char*)(t1007) + 64));
        t1009 = (int)(*(int*)((char*)((int)(a8)) + 4));
        (*(int*)&v_l8[0]) = (int)(t1009);
        if (t1008 != (int)0) {
            t1012 = (int)((il2c_vc0*)(t1008))->s4();
            if (t1009 == t1012) {
                t1015 = (int)(*(int*)((char*)(t1007) + 64));
                t1016 = (int)FUN_0067caa0();
                t1021 = (int)(t1016);
                t1023 = (int)(*(int*)((char*)(t1021)));
                t1025 = (int)(t1015);
                t1023 = (int)(t1023 + (int)16);
                t1027 = (int)((il2c_vc1*)(t1025))->s4((int)((int)(*(int*)((char*)(t1007) + 64))), (int)((int)(a8)), (int)((int)0));
                t1031 = (int)(t1021);
                (((il2c_gm2*)(t1031))->*(*(il2c_gp2*)&(*(int*)((char*)(t1023)))))((unsigned int)(t1027));
                t1009 = (int)((*(int*)&v_l8[0]));
            }
        }
        t1035 = (int)(*(int*)((char*)(t1007) + 68));
        if (t1035 != (int)0) {
            t1038 = (int)((il2c_vc3*)(t1035))->s4();
            if (t1009 == t1038) {
                t1041 = (int)(*(int*)((char*)(t1007) + 68));
                t1042 = (int)FUN_0067caa0();
                t1047 = (int)(t1042);
                t1049 = (int)(*(int*)((char*)(t1047)));
                t1051 = (int)(t1041);
                t1049 = (int)(t1049 + (int)16);
                t1053 = (int)((il2c_vc4*)(t1051))->s4((int)((int)(*(int*)((char*)(t1007) + 68))), (int)((int)(a8)), (int)((int)0));
                t1057 = (int)(t1047);
                (((il2c_gm5*)(t1057))->*(*(il2c_gp5*)&(*(int*)((char*)(t1049)))))((unsigned int)(t1053));
            }
        }
    }
    t1064 = false;
    return (bool)(t1064);
}
