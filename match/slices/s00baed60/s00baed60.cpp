// 0x00baed60: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_fr0 {
    int v_l128;
    int v_l124;
    int v_l120[3];
    int v_l108[3];
    int v_l96[5];
    int v_l76[5];
    int v_l56[14];
};
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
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
    virtual int s11(int, int, int);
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
    virtual int s11(int, int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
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
    virtual int s11(int, int, int);
};
struct il2c_vc5 {
    virtual void s0();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int);
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013eb938[];
extern "C" void __cdecl FUN_004af210(...);
struct C_004e19a0 { void FUN_004e19a0(unsigned int); };
extern "C" int __cdecl FUN_0067de30(...);
struct C_00685a30 { void FUN_00685a30(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_006a1250(...);
struct C_006a1c40 { void FUN_006a1c40(); };
struct C_006a2e20 { void FUN_006a2e20(unsigned int, unsigned int); };
struct C_0093db80 { void FUN_0093db80(unsigned int); };
struct C_0093dd80 { void FUN_0093dd80(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d520(...);
struct C_00ba6e00 { void FUN_00ba6e00(unsigned int); };
struct C_00ba7220 { void FUN_00ba7220(unsigned int); };
struct C_00bad080 { void FUN_00bad080(unsigned int, unsigned int); };
struct C_00bad7a0 { void FUN_00bad7a0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

// @ 0x00baed60
extern "C" bool __fastcall FUN_00baed60(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1005;
    int t1014;
    int t1015;
    int t1016;
    int t1027;
    int t1028;
    int t1029;
    int t1032;
    int t1033;
    int t1043;
    int t1046;
    int t1047;
    int t1051;
    int t1054;
    int t1055;
    int t1056;
    int t1057;
    int t1061;
    int t1064;
    int t1074;
    int t1077;
    int t1080;
    int t1087;
    int t1088;
    int t1093;
    int t1094;
    int t1096;
    int t1103;
    int t1104;
    int t1105;
    int t1106;
    int t1116;
    int t1158;
    int t1170;
    int t1183;
    int t1189;
    il2c_fr0 fr0;
    t1003 = (int)((int)(self));
    switch ((unsigned int)((int)(a4))) {
      case 78853905:
        t1005 = (int)(*(int*)((char*)((int)(a8)) + 8));
        if (t1005 != (int)0) {
            ((C_00bad7a0*)(((int)(t1003 + (int)(-28)))))->FUN_00bad7a0((unsigned int)(t1005));
        }
        return (bool)((true));
      case 69506131:
        t1014 = (int)(*(int*)((char*)((int)(a8)) + 8));
        t1015 = (int)(*(int*)((char*)((int)(a8)) + 16));
        (*(int*)&fr0.v_l108[0]) = (int)(((int)(*(int*)((char*)((int)(a8)) + 24))));
        t1016 = (int)((int)&fr0.v_l108);
        (*(int*)&fr0.v_l108[1]) = (int)(t1014);
        (*(int*)&fr0.v_l108[2]) = (int)(t1015);
        ((C_00ba7220*)(((int)(t1003 + (int)(-28)))))->FUN_00ba7220((unsigned int)(t1016));
        return (bool)((false));
      case 79108564:
        t1027 = (int)(*(int*)((char*)((int)(a8)) + 16));
        t1028 = (int)((int)0);
        fr0.v_l124 = (int)(t1028);
        t1029 = (int)FUN_0067de30();
        t1032 = (int)(fr0.v_l124);
        t1033 = (int)(t1029);
        if (t1032 != t1028) {
            fr0.v_l124 = (int)(t1028);
            ((il2c_vc0*)(t1032))->s1();
        }
        t1043 = (int)((il2c_vc1*)(((int)(t1033))))->s11((int)(t1027), (int)((int)(-477858343)), (int)(((int)((int)&fr0.v_l124))));
        if ((unsigned char)(t1043) != (unsigned char)0) {
            t1046 = (int)(fr0.v_l124);
            t1047 = (int)((int)&fr0.v_l120);
            (*(int*)&fr0.v_l120[0]) = (int)(t1028);
            (*(int*)&fr0.v_l120[1]) = (int)((int)18450871);
            (*(int*)&fr0.v_l120[2]) = (int)((int)1082433792);
            FUN_004af210((unsigned int)(t1046), (unsigned int)((int)1717582409), (unsigned int)(t1047));
            t1051 = (int)FUN_0067de30();
            t1054 = (int)((*(int*)&fr0.v_l120[2]));
            t1055 = (int)((*(int*)&fr0.v_l120[0]));
            t1056 = (int)(t1051);
            t1057 = (int)((int)&fr0.v_l128);
            fr0.v_l128 = (int)(t1028);
            t1061 = (int)((il2c_vc2*)(((int)(t1056))))->s11((int)(t1055), (int)(t1054), (int)(t1057));
            if ((unsigned char)(t1061) == (unsigned char)0) {
                t1064 = (int)(fr0.v_l128);
                (*(int*)&fr0.v_l120[2]) = (int)((int)1099211008);
                if (t1064 != t1028) {
                    fr0.v_l128 = (int)(t1028);
                    ((il2c_vc3*)(t1064))->s1();
                }
                t1074 = (int)((il2c_vc4*)(((int)(t1056))))->s11((int)(t1055), (int)((int)1099211008), (int)(((int)((int)&fr0.v_l128))));
                if ((unsigned char)(t1074) == (unsigned char)0) {
                    (*(int*)&fr0.v_l120[2]) = (int)((int)1099213824);
                }
            }
            t1077 = (int)FUN_00b3d520();
            t1080 = (int)(t1077);
            if (t1080 != t1028) {
                ((il2c_vc5*)(((int)(t1080))))->s0();
                t1087 = (int)((int)&fr0.v_l96);
                t1088 = (int)((int)&fr0.v_l120);
                (*(int*)&fr0.v_l96[0]) = (int)(t1028);
                (*(int*)&fr0.v_l96[1]) = (int)(t1028);
                (*(int*)&fr0.v_l96[2]) = (int)(t1028);
                ((C_00bad080*)(((int)(t1003 + (int)(-28)))))->FUN_00bad080((unsigned int)(t1088), (unsigned int)(t1087));
                t1093 = (int)((*(int*)&fr0.v_l96[1]));
                t1094 = (int)((*(int*)&fr0.v_l96[0]));
                t1096 = (int)(((int)(t1093)) - t1094);
                t1103 = (int)(t1096 / (int)12);
                if (t1103 > t1028) {
                    t1096 = (int)(t1094 + (int)4);
                    do {
                        *(int*)((char*)(t1096)) = (int)((int)11645188);
                        t1096 = (int)(t1096 + (int)12);
                        t1103 = (int)(t1103 - (int)1);
                    } while (t1103 != (int)0);
                }
                t1104 = (int)(fr0.v_l128);
                t1105 = (int)((int)&fr0.v_l108);
                (*(int*)&fr0.v_l108[0]) = (int)(t1028);
                (*(int*)&fr0.v_l108[1]) = (int)(t1028);
                (*(int*)&fr0.v_l108[2]) = (int)(t1028);
                t1106 = (int)FUN_006a1250((unsigned int)(t1104), (unsigned int)((int)73649571), (unsigned int)(t1105));
                if ((unsigned char)(t1106) != (unsigned char)0) {
                    ((C_004e19a0*)(((int)((int)&fr0.v_l96))))->FUN_004e19a0((unsigned int)(((int)((int)&fr0.v_l108))));
                    t1093 = (int)((*(int*)&fr0.v_l96[1]));
                    t1094 = (int)((*(int*)&fr0.v_l96[0]));
                }
                t1116 = (int)FUN_006a1250((unsigned int)(((int)(fr0.v_l128))), (unsigned int)((int)73652666), (unsigned int)(((int)((int)&fr0.v_l108))));
                if ((unsigned char)(t1116) != (unsigned char)0) {
                    ((C_004e19a0*)(((int)((int)&fr0.v_l96))))->FUN_004e19a0((unsigned int)(((int)((int)&fr0.v_l108))));
                    t1093 = (int)((*(int*)&fr0.v_l96[1]));
                    t1094 = (int)((*(int*)&fr0.v_l96[0]));
                }
                ((C_006a1c40*)(((int)((int)&fr0.v_l56))))->FUN_006a1c40();
                (*(unsigned short*)((char*)&fr0.v_l76[0] + 18)) = (unsigned short)((unsigned short)(((int)((int)0))));
                (*(unsigned short*)&fr0.v_l76[4]) = (unsigned short)((unsigned short)(((int)((int)0))));
                ((C_0093dd80*)(((int)((int)&fr0.v_l76))))->FUN_0093dd80((unsigned int)((int)32), (unsigned int)((int)152), (unsigned int)(t1094), (unsigned int)((int)12), (unsigned int)(((int)(((int)(t1093 - t1094)) / (int)12))));
                ((C_006a2e20*)(((int)((int)&fr0.v_l56))))->FUN_006a2e20((unsigned int)((int)77285614), (unsigned int)(((int)((int)&fr0.v_l76))));
                ((il2c_vc6*)(((int)(t1080))))->s6((int)(((int)((int)&fr0.v_l56))), (int)((int)1));
                if (((unsigned char)((unsigned char)((*(unsigned short*)&fr0.v_l76[4])) & (unsigned char)4)) != (unsigned char)0) {
                    ((C_0093db80*)(((int)((int)&fr0.v_l76))))->FUN_0093db80((unsigned int)(t1028));
                }
                t1158 = (int)((*(int*)&fr0.v_l56[12]));
                if (t1158 != t1028) {
                    ((il2c_vc7*)(t1158))->s1();
                }
                ((C_00685a30*)(((int)((int)&fr0.v_l56[6]))))->FUN_00685a30((unsigned int)(((int)((*(int*)&fr0.v_l56[6])))), (unsigned int)(((int)((*(int*)&fr0.v_l56[7])))));
                t1170 = (int)((*(int*)&fr0.v_l56[6]));
                if (t1170 != t1028) {
                    FUN_00f47380((unsigned int)(t1170));
                }
                (*(int*)&fr0.v_l56[0]) = (int)((int)g_013eb938);
                if (t1094 != t1028) {
                    if ((int)*(int*)((char*)(t1094) - 4) != t1028) {
                        FUN_00f47380((unsigned int)(t1094));
                    }
                }
                ((il2c_vc8*)(((int)(t1080))))->s1();
            }
            t1183 = (int)(fr0.v_l128);
            if (t1183 != t1028) {
                ((il2c_vc9*)(t1183))->s1();
            }
        }
        t1189 = (int)(fr0.v_l124);
        if (t1189 == t1028) {
            break;
        }
        ((il2c_vc10*)(t1189))->s1();
        return (bool)((false));
      case 98972105:
        ((C_00ba6e00*)(((int)(t1003 + (int)(-28)))))->FUN_00ba6e00((unsigned int)((int)0));
    }
    return (bool)((false));
}
