// 0x00e9dfa0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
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
    virtual bool s11(int);
};
struct il2c_gm1 { int m(unsigned int, unsigned int, unsigned int); };
typedef int (il2c_gm1::*il2c_gp1)(unsigned int, unsigned int, unsigned int);
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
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
    virtual int s13(int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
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
    virtual int s11(int, int);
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
    virtual void s8();
    virtual void s9();
    virtual bool s10(int, float, float, float, int);
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_015a8b6c[];
extern "C" unsigned char g_015a8b70[];
extern "C" unsigned char g_015a8b74[];
struct C_00a16f40 { int FUN_00a16f40(); };
extern "C" int __cdecl FUN_00a206f0(...);
extern "C" int __cdecl FUN_00b3d350(...);
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00b7ec40 { int FUN_00b7ec40(); };
struct C_00b815a0 { void FUN_00b815a0(unsigned int, unsigned int); };
struct C_00e9da50 { void FUN_00e9da50(unsigned int); };

// @ 0x00e9dfa0
extern "C" bool __fastcall FUN_00e9dfa0(char* self, int edx_unused, int a4, int a8)
{
    int x4;
    int t1000;
    int t1003;
    int v_l28;
    int t1007;
    bool t1012;
    int t1017;
    int t1019;
    unsigned char t9;
    int t1021;
    bool t1024;
    int t1027;
    int t1030;
    int t1031;
    int t1033;
    int t1038;
    int t1039;
    int t1042;
    bool t1051;
    int t1053;
    int t1054;
    int v_l24[3];
    int t1055;
    int t1058;
    int t1061;
    bool t1070;
    int t1077;
    int t1080;
    int t1081;
    int t1082;
    int t1089;
    bool t1090;
    bool t1096;
    int t1101;
    int t1104;
    int t1105;
    int t1106;
    int t1109;
    float t1110;
    float t1111;
    int v_l12[3];
    float t1114;
    int t1115;
    bool t1125;
    bool t1128;
    int t1130;
    int t1135;
    float t1137;
    bool t1139;
    float t1142;
    bool t1144;
    bool t1147;
    t1000 = (int)((int)(a4));
    t1003 = (int)((int)(self));
    v_l28 = (int)(t1003);
    switch ((unsigned int)(t1000)) {
      case 16715473:
        t1007 = (int)((int)(a8));
        t1012 = (bool)((il2c_vc0*)((t1003 + (int)(-4))))->s11((int)(((int)(*(int*)((char*)(t1007) + 8)))));
        return (bool)((unsigned char)(t1012));
      case 16715457:
        t1017 = (int)((int)(a8));
        t1019 = (int)((unsigned int)(((int)(*(int*)((char*)(t1017) + 136)))) >> (int)1);
        t9 = (unsigned char)((unsigned char)(t1019) & (unsigned char)1);
        if (t9 == (unsigned char)0 || (t1021 = (int)(*(int*)((char*)(t1017) + 16)), t1021 == (int)0)) {
            t1024 = false;
            return (bool)(t1024);
        }
        *(int*)&(a8) = (int)((int)0);
        t1027 = (int)FUN_00a206f0();
        t1030 = (int)(t1027);
        t1031 = (int)(*(int*)((char*)(t1030)));
        t1033 = (int)(t1031 + (int)20);
        t1038 = (int)(t1030);
        t1039 = (int)(((il2c_gm1*)(t1038))->*(*(il2c_gp1*)&(*(int*)((char*)(t1033)))))((unsigned int)(t1021), (unsigned int)(((C_00a16f40*)(((int)((int)&a8))))->FUN_00a16f40()), (unsigned int)((int)34867182));
        t1042 = (int)((int)(a8));
        if ((unsigned char)(t1039) == (unsigned char)0) {
            if (t1042 != (int)0) {
                ((il2c_vc2*)(t1042))->s1();
                t1051 = false;
                return (bool)(t1051);
            }
            t1051 = false;
            return (bool)(t1051);
        }
        t1053 = (int)((int)0);
        t1054 = (int)((int)&v_l24);
        t1055 = (int)((int)(*(int*)g_015a8b70));
        (*(int*)&v_l24[0]) = (int)(t1053);
        (*(int*)&v_l24[1]) = (int)(t1053);
        (*(int*)&v_l24[2]) = (int)(t1053);
        t1058 = (int)((il2c_vc3*)(t1042))->s13((int)(t1055), (int)(t1054));
        if ((unsigned char)(t1058) == (unsigned char)0) {
            t1061 = (int)((int)(a8));
            if (t1061 == t1053) {
                t1051 = false;
                return (bool)(t1051);
            }
            ((il2c_vc4*)(t1061))->s1();
            t1070 = false;
            return (bool)(t1070);
        }
        t1061 = (int)((int)(a8));
        if (((int)((*(int*)&v_l24[0]))) != (int)(*(int*)g_015a8b6c)) {
            if (t1061 == t1053) {
                t1051 = false;
                return (bool)(t1051);
            }
            ((il2c_vc4*)(t1061))->s1();
            t1070 = false;
            return (bool)(t1070);
        }
        t1077 = (int)((il2c_vc5*)(t1061))->s11((int)(((int)((int)(*(int*)g_015a8b74)))), (int)(((int)((int)&x4))));
        if ((unsigned char)(t1077) == (unsigned char)0) {
            t1042 = (int)((int)(a8));
            if (t1042 != t1053) {
                ((il2c_vc2*)(t1042))->s1();
                t1051 = false;
                return (bool)(t1051);
            }
            t1051 = false;
            return (bool)(t1051);
        }
        t1080 = (int)((int)(x4));
        t1081 = (int)(v_l28);
        t1082 = (int)(*(int*)((char*)(t1017) + 24));
        t1090 = ((il2c_vc6*)((t1081 + (int)(-4))))->s10((int)(t1082), (float)(*(float*)((char*)(t1017) + 48)), (float)(*(float*)((char*)(t1017) + 56)), (float)(*(float*)((char*)(t1017) + 64)), (int)(t1080));
        t1089 = (int)((int)(a8));
        if (t1089 != t1053) {
            ((il2c_vc7*)(t1089))->s1();
        }
        t1096 = t1090;
        return t1096;
      case 34343068:
        t1101 = (int)FUN_00b3d350();
        t1104 = (int)(t1101);
        if (t1104 == (int)0) {
            break;
        }
        t1105 = (int)(t1104);
        t1106 = (int)((C_00b7ec40*)(t1105))->FUN_00b7ec40();
        if ((unsigned char)(t1106) == (unsigned char)0) {
            break;
        }
        t1109 = (int)((int)(a8));
        t1110 = (float)(*(float*)((char*)(t1109)));
        *(float*)&v_l24[0] = (float)(t1110);
        t1111 = (float)(*(float*)((char*)(t1109) + 4));
        *(float*)&v_l24[1] = (float)(t1111);
        t1114 = (float)(*(float*)((char*)(t1109) + 8));
        t1115 = (int)(t1104);
        *(float*)&v_l24[2] = (float)(t1114);
        ((C_00b815a0*)(t1115))->FUN_00b815a0((unsigned int)(((int)((int)&v_l12))), (unsigned int)(((int)((int)&v_l24))));
        ((C_00e9da50*)(((int)(t1003 + (int)(-4)))))->FUN_00e9da50((unsigned int)(((int)((int)&v_l12))));
        t1125 = false;
        return (bool)(t1125);
      case 41526746:
        *(int*)((char*)(t1003) + 1992) &= (int)(-5);
        t1128 = false;
        return (bool)(t1128);
      case 1625613422:
        t1130 = (int)FUN_00b5b800();
        switch ((unsigned int)(t1130)) {
          default:
            t1135 = (int)((int)(a8));
            t1137 = (float)(((float)(*(float*)((char*)(t1135) + 8))) / (float)*(float*)((char*)(t1135) + 16));
            *(float*)((char*)(t1003) + 212) = (float)(t1137);
            t1139 = false;
            return (bool)(t1139);
          case 23415809:
          case 23415824:
            t1142 = (float)((float)0);
            *(float*)((char*)(t1003) + 212) = (float)(t1142);
            t1144 = false;
            return (bool)(t1144);
        }
      case 41526908:
      case 41526912:
      case 42062884:
        *(int*)((char*)(t1003) + 1992) |= (int)4;
        break;
    }
    t1147 = false;
    return (bool)(t1147);
}
