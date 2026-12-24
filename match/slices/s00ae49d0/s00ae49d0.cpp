// 0x00ae49d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ae3ed0/s00ae3ed0.cpp, src/game/SPGonzago/_at_00ae0000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_s12 { int d[3]; };
struct il2c_s16 { int d[4]; };
#include <string.h>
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
    virtual int s9(int, int);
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
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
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
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17(int, int, int);
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int);
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_015fd928[];
struct C_0041ea00 { int FUN_0041ea00(); };
struct C_00434040 { void FUN_00434040(); };
extern "C" int __cdecl FUN_00435e90(...);
extern "C" int __cdecl FUN_004a9b40(...);
extern "C" void __cdecl FUN_00571f80(unsigned int, unsigned int, float, float, float);
extern "C" int __cdecl FUN_0067ddd0(...);
extern "C" int __cdecl FUN_0067de30(...);
struct C_00ae43a0 { int FUN_00ae43a0(); };
extern "C" int __cdecl FUN_00b3d350(...);
extern "C" int __cdecl FUN_00b6f0c0(...);
struct C_00b7f250 { int FUN_00b7f250(unsigned int, unsigned int, unsigned int); };
struct C_00b815a0 { int FUN_00b815a0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00bd8750(...);

extern "C" int __fastcall FUN_00ae49d0(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20, int a24, int a28, int a32)
{
    int v_l108[14];
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int v_l124[3];
    int t1025;
    int t1028;
    int v_l52[4];
    int t1033;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int v_l132;
    int v_l128;
    int t1046;
    int t1049;
    int t1050;
    int t1059;
    int t1060;
    int t1061;
    int t1064;
    int t1065;
    int t1067;
    int t1069;
    int t1072;
    int t1073;
    int t1076;
    int t1077;
    int v_l112;
    int t1078;
    int t1079;
    int t1080;
    int t1083;
    int t1084;
    int t1090;
    int t1093;
    int t1094;
    int t1097;
    int t1101;
    int t1102;
    int t1103;
    int t1104;
    int v_l36[9];
    int t1105;
    int t1108;
    int t1110;
    int t1114;
    int t1117;
    int t1121;
    int t1122;
    int t1123;
    float t1126;
    int t1127;
    float t1128;
    float t1129;
    int t1130;
    int t1136;
    int t1148;
    int t1149;
    int t1154;
    int t1157;
    int t1158;
    int t1159;
    int t1160;
    int t1168;
    t1005 = (int)((int)(self));
    t1006 = (int)(t1005 + (int)40);
    t1007 = (int)(t1006);
    t1008 = (int)((C_00ae43a0*)(t1007))->FUN_00ae43a0();
    t1011 = (int)((int)(a12));
    *(int*)((char*)(t1008)) = (int)(t1006);
    t1012 = (int)(*(int*)((char*)(t1006) + 4));
    *(int*)((char*)(t1008) + 4) = (int)(t1012);
    t1013 = (int)(*(int*)((char*)(t1006) + 4));
    *(int*)((char*)(t1013)) = (int)(t1008);
    *(int*)((char*)(t1006) + 4) = (int)(t1008);
    t1014 = (int)(*(int*)((char*)(t1005) + 44));
    t1016 = (int)((int)(a16));
    t1017 = (int)(t1014 + (int)8);
    *(il2c_s12*)((char*)(t1017) + 4) = *(il2c_s12*)((char*)(t1011));
    t1019 = (int)((int)(a20));
    t1021 = (int)((int)(a4));
    *(int*)((char*)(t1017) + 24) = (int)(t1019);
    t1022 = (int)((int)(a28));
    t1023 = (int)((int)(a8));
    *(int*)((char*)(t1017) + 20) = (int)(t1016);
    *(int*)((char*)(t1017) + 28) = (int)(t1021);
    *(int*)((char*)(t1017)) = (int)(t1023);
    if (t1022 == (int)0) {
        t1024 = (int)((int)&v_l124);
        t1025 = (int)FUN_00bd8750((unsigned int)(t1024), (unsigned int)(t1011));
        t1028 = (int)((int)&v_l52);
        t1033 = (int)((C_00b7f250*)((int)FUN_00b3d350()))->FUN_00b7f250((unsigned int)(t1028), (unsigned int)(t1011), (unsigned int)(t1025));
        t1037 = (int)(t1017 + (int)32);
        *(il2c_s16*)((char*)(t1037)) = *(il2c_s16*)((char*)(t1033));
    } else {
        t1037 = (int)(t1017 + (int)32);
        *(il2c_s16*)((char*)(t1037)) = *(il2c_s16*)((char*)(t1022));
    }
    t1044 = (int)((int)(a24));
    *(int*)((char*)(t1017) + 48) = (int)(t1044);
    t1045 = (int)((int)0);
    v_l132 = (int)(t1045);
    switch ((unsigned int)(t1016)) {
      case 0:
        v_l132 = (int)((int)83779427);
        break;
      case 1:
        v_l132 = (int)((int)83779434);
        break;
      case 2:
        v_l132 = (int)((int)83779440);
        break;
      case 3:
        v_l132 = (int)((int)83779445);
    }
    v_l128 = (int)(t1045);
    t1046 = (int)FUN_0067de30();
    t1049 = (int)(v_l128);
    t1050 = (int)(t1046);
    _ReadWriteBarrier();
    if (t1049 != (int)0) {
        v_l128 = (int)((int)0);
        ((il2c_vc0*)(t1049))->s1();
    }
    t1059 = (int)((int)&v_l128);
    t1060 = (int)(t1050);
    t1061 = (int)((il2c_vc1*)(t1060))->s11((int)(a20), (int)((int)48542924), (int)(t1059));
    if ((unsigned char)(t1061) != (unsigned char)0) {
        t1064 = (int)(v_l132);
        if (t1064 != (int)0) {
            t1065 = (int)(v_l128);
            if (t1065 != (int)0) {
                t1067 = (int)((int)&v_l132);
                t1069 = (int)((il2c_vc2*)(t1065))->s9((int)(t1064), (int)(t1067));
                if ((unsigned char)(t1069) != (unsigned char)0) {
                    t1072 = (int)(v_l132);
                    if ((unsigned short)*(unsigned short*)((char*)(t1072) + 18) == (unsigned short)10) {
                        t1073 = (int)((C_0041ea00*)(t1072))->FUN_0041ea00();
                        t1076 = (int)(*(int*)((char*)(t1073)));
                        t1077 = (int)((int)(a24));
                        v_l112 = (int)(t1076);
                        if (t1077 == (int)0 || (unsigned char)*(unsigned char*)((char*)(t1077) + 64) == (unsigned char)0) {
                            t1078 = (int)((int)(*(int*)g_015fd928));
                            if (t1078 == (int)0 || (t1079 = (int)(t1078 + (int)112), (int)*(int*)((char*)(t1079)) == t1079)) {
                                t1080 = (int)FUN_0067ddd0();
                                t1083 = (int)(*(int*)((char*)(t1017) + 16));
                                t1084 = (int)(t1017 + (int)16);
                                v_l132 = (int)(t1080);
                                if (t1083 != (int)0) {
                                    *(int*)((char*)(t1084)) = (int)((int)0);
                                    ((il2c_vc3*)(t1083))->s1();
                                    t1080 = (int)(v_l132);
                                }
                                t1090 = (int)(v_l112);
                                t1093 = (int)(t1080);
                                t1094 = (int)((il2c_vc4*)(t1093))->s11((int)(t1090), (int)((int)0), (int)(t1084));
                                if ((unsigned char)(t1094) != (unsigned char)0) {
                                    t1097 = (int)((int)&v_l108);
                                    ((C_00434040*)(t1097))->FUN_00434040();
                                    t1101 = (int)(*(int*)((char*)(t1011)));
                                    t1102 = (int)(*(int*)((char*)(t1011) + 4));
                                    t1103 = (int)(*(int*)((char*)(t1011) + 8));
                                    *(unsigned short*)&v_l108[0] = (unsigned short)((unsigned short)((*(int*)&v_l108[0])) | (unsigned short)4);
                                    *(unsigned short*)((char*)&v_l108 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l108 + 2)) + (unsigned short)1);
                                    (*(int*)&v_l108[1]) = (int)(t1101);
                                    t1104 = (int)((int)&v_l36);
                                    (*(int*)&v_l108[2]) = (int)(t1102);
                                    (*(int*)&v_l108[3]) = (int)(t1103);
                                    t1105 = (int)FUN_004a9b40((unsigned int)(t1104), (unsigned int)(t1037));
                                    t1108 = (int)(t1105);
                                    t1110 = (int)((int)&v_l108[5]);
                                    memcpy((void*)(t1110), (const void*)(t1108), (unsigned int)((int)36));
                                    t1114 = (int)(*(int*)((char*)(t1017) + 16));
                                    *(unsigned short*)&v_l108[0] = (unsigned short)((unsigned short)((*(int*)&v_l108[0])) | (unsigned short)2);
                                    *(unsigned short*)((char*)&v_l108 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l108 + 2)) + (unsigned short)1);
                                    t1117 = (int)((int)&v_l108);
                                    ((il2c_vc5*)(t1114))->s6((int)(t1117));
                                    t1121 = (int)((int)(a24));
                                    if (t1121 != (int)0) {
                                        t1122 = (int)(*(int*)((char*)(t1121) + 68));
                                        t1123 = (int)FUN_00b6f0c0((unsigned int)(t1122));
                                        t1126 = *(float*)((char*)(t1123));
                                        t1127 = (int)(*(int*)((char*)(t1017) + 16));
                                        *(float*)&v_l124[0] = t1126;
                                        t1128 = *(float*)((char*)(t1123) + 4);
                                        (*(float*)&v_l124[1]) = t1128;
                                        t1129 = *(float*)((char*)(t1123) + 8);
                                        t1130 = (int)((int)&v_l124);
                                        (*(float*)&v_l124[2]) = t1129;
                                        ((il2c_vc6*)(t1127))->s17((int)((int)5), (int)(t1130), (int)((int)3));
                                    }
                                    t1136 = (int)(*(int*)((char*)(t1017) + 16));
                                    ((il2c_vc7*)(t1136))->s2((int)((int)0));
                                    if ((unsigned char)(a32) == (unsigned char)0) {
                                        FUN_00571f80((unsigned int)((int)(-963140891)), (unsigned int)((int)FUN_00435e90()), *(float*)((char*)(t1011)), *(float*)((char*)(t1011) + 4), *(float*)((char*)(t1011) + 4));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        t1148 = (int)(t1017 + (int)4);
        t1149 = (int)((int)&v_l124);
        t1154 = (int)((C_00b815a0*)((int)FUN_00b3d350()))->FUN_00b815a0((unsigned int)(t1149), (unsigned int)(t1148));
        *(il2c_s12*)((char*)(t1148)) = *(il2c_s12*)((char*)(t1154));
    }
    t1160 = (int)(v_l128);
    if (t1160 != (int)0) {
        ((il2c_vc8*)(t1160))->s1();
    }
    t1168 = (int)(t1017);
    return (int)(t1168);
}
