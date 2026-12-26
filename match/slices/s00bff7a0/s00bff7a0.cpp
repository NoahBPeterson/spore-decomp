// 0x00bff7a0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; byte-exact.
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
    virtual int s11();
};
struct il2c_vc1 {
    virtual void s0();
    virtual int s1();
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
    virtual void s18(int);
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
    virtual void s14(int);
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
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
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
    virtual void s18(int);
};

struct C_00b25f40 { int FUN_00b25f40(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00bc3130 { void FUN_00bc3130(); };
struct C_00bc3190 { __int64 FUN_00bc3190(); };
struct C_00bfe0c0 { int FUN_00bfe0c0(); };
struct C_00bfe530 { void FUN_00bfe530(); };
struct C_00bfe7a0 { int FUN_00bfe7a0(); };
struct C_00bfeb00 { int FUN_00bfeb00(); };
struct C_00bff2d0 { void FUN_00bff2d0(unsigned int, unsigned int); };
struct C_00cb5bb0 { void FUN_00cb5bb0(); };
struct C_00cbe640 { void FUN_00cbe640(unsigned int, unsigned int, unsigned int, float, unsigned int); };

// @ 0x00bff7a0
extern "C" void __fastcall FUN_00bff7a0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1005;
    int t1008;
    __int64 t10088888;
    int t1011;
    int t1016;
    int t1022;
    int t1025;
    int t1026;
    int t1029;
    int t1030;
    int t1033;
    int t1037;
    int t1047;
    int t1052;
    float t15;
    int t1056;
    int t1061;
    int t1062;
    int t1081;
    unsigned __int64 t28;
    int t1083;
    int t1084;
    int t1088;
    int t1092;
    int t1093;
    int t1096;
    int t1099;
    int t1105;
    unsigned __int64 t42;
    int t1109;
    float t1117;
    float t1119;
    int t1121;
    int t1128;
    float t1129;
    int t1131;
    float t1138;
    int t1140;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    int il2c_f4;
    int il2c_f5;
    int il2c_f6;
    int il2c_f7;
    int il2c_f8;
    int il2c_f9;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 480));
    t1005 = (int)(*(int*)((char*)(t1002) + 492));
    if (t1003 != (int)0) {
        t1008 = (int)((il2c_vc0*)(t1003))->s11();
        t10088888 = (__int64)(t1008);
        if ((unsigned char)(t1008) != (unsigned char)0) {
            t1011 = (int)(*(int*)((char*)(t1002) + 480));
            if (t1011 != (int)0) {
                *(int*)((char*)(t1002) + 480) = (int)((int)0);
                t1008 = (int)((il2c_vc1*)(t1011))->s1();
                t10088888 = (__int64)(t1008);
            }
        }
    }
    il2c_f2 = 0;
    il2c_f3 = 0;
    il2c_f4 = 0;
    il2c_f5 = 0;
    il2c_f6 = 0;
    il2c_f7 = 0;
    il2c_f8 = 0;
    il2c_f9 = 0;
    switch ((unsigned int)(t1005)) {
      default:
        il2c_f2 = 1;
        break;
      case 0:
        *(unsigned char*)((char*)(t1002) + 487) = (unsigned char)((int)0);
        *(unsigned char*)((char*)(t1002) + 488) = (unsigned char)((int)0);
        *(unsigned char*)((char*)(t1002) + 489) = (unsigned char)((int)0);
        il2c_f3 = 1;
        break;
      case 1:
        t1016 = (int)(t1002);
        ((C_00bfe530*)(t1016))->FUN_00bfe530();
        if ((int)*(int*)((char*)(t1002) + 480) != (int)0) {
            if ((unsigned char)*(unsigned char*)((char*)(t1002) + 487) == (unsigned char)0) {
                t1022 = (int)FUN_00b3d300();
                t1025 = (int)(t1022);
                t1026 = (int)((C_00bfe7a0*)(t1025))->FUN_00bfe7a0();
                t1029 = (int)(*(int*)((char*)(t1002) + 532));
                t1030 = (int)(t1026);
                t1033 = (int)(t1030);
                ((il2c_vc2*)(t1033))->s18((int)(t1029));
                t1037 = (int)(*(int*)((char*)(t1002) + 480));
                t1047 = (int)(((int)(t1030 + (int)52)));
                ((il2c_vc4*)(t1047))->s14((int)((int)((il2c_vc3*)(((int)(t1037 + (int)52))))->s11()));
                t1052 = (int)(*(int*)((char*)(t1002) + 480));
                t15 = 20.0f;
                t1061 = (int)(((int)(t1052 + (int)1288)));
                ((C_00cbe640*)((int)(t1030)))->FUN_00cbe640((unsigned int)((int)((C_00b25f40*)((int)FUN_00b3d300()))->FUN_00b25f40((unsigned int)(((il2c_vc7*)(t1061))->s4()))), (unsigned int)(t1002), (unsigned int)(((il2c_vc6*)((t1002 + (int)(52))))->s11()), t15, (unsigned int)((int)0));
                *(unsigned char*)((char*)(t1002) + 487) = (unsigned char)((int)1);
            }
        }
        t10088888 = (__int64)((C_00bc3190*)(((int)(t1002 + (int)496))))->FUN_00bc3190();
        t1008 = (int)(t10088888);
        t1081 = (int)(*(int*)((char*)(t1002) + 528));
        t28 = (unsigned __int64)((unsigned int)(t1081));
        if ((unsigned __int64)(t10088888) <= (unsigned __int64)((__int64)(t28))) {
            il2c_f4 = 1;
            break;
        }
        t1083 = (int)(*(int*)((char*)(t1002) + 532));
        t1084 = (int)(t1002);
        ((C_00bff2d0*)(t1084))->FUN_00bff2d0((unsigned int)(t1083), (unsigned int)((int)0));
        t1088 = (int)(t1002);
        *(int*)((char*)(t1002) + 532) = (int)((int)(-1));
        ((C_00cb5bb0*)(t1088))->FUN_00cb5bb0();
        t1092 = (int)((int)2);
        break;
      case 2:
        if ((unsigned char)*(unsigned char*)((char*)(t1002) + 485) == (unsigned char)0) {
            t1093 = (int)(t1002);
            t1008 = (int)((C_00bfeb00*)(t1093))->FUN_00bfeb00();
            t10088888 = (__int64)(t1008);
            *(unsigned char*)((char*)(t1002) + 485) = (unsigned char)((int)1);
            *(unsigned char*)((char*)(t1002) + 486) = (unsigned char)((int)0);
            il2c_f5 = 1;
            break;
        }
        if ((unsigned char)*(unsigned char*)((char*)(t1002) + 486) == (unsigned char)0) {
            il2c_f6 = 1;
            break;
        }
        t1092 = (int)((int)3);
        break;
      case 3:
        t1096 = (int)(t1002);
        t1008 = (int)((C_00bfe0c0*)(t1096))->FUN_00bfe0c0();
        t10088888 = (__int64)(t1008);
        if ((unsigned char)(t1008) == (unsigned char)0) {
            il2c_f7 = 1;
            break;
        }
        t1092 = (int)((int)4);
        break;
      case 4:
        t1099 = (int)(t1002);
        t1008 = (int)((C_00bfe0c0*)(t1099))->FUN_00bfe0c0();
        t10088888 = (__int64)(t1008);
        if ((unsigned char)(t1008) != (unsigned char)0) {
            il2c_f8 = 1;
            break;
        }
        t1092 = (int)((int)3);
        break;
      case 5:
        t10088888 = (__int64)((C_00bc3190*)(((int)(t1002 + (int)496))))->FUN_00bc3190();
        t1008 = (int)(t10088888);
        t1105 = (int)(*(int*)((char*)(t1002) + 528));
        t42 = (unsigned __int64)((unsigned int)(t1105));
        if ((unsigned __int64)(t10088888) <= (unsigned __int64)((__int64)(t42))) {
            il2c_f9 = 1;
            break;
        }
        t1109 = (int)(t1002);
        ((il2c_vc8*)(t1109))->s18((int)((int)(-1)));
        t1092 = (int)((int)6);
        break;
      case 6:
        *(unsigned char*)((char*)(t1002) + 485) = (unsigned char)((int)0);
        t1092 = (int)((int)0);
    }
    if (il2c_f9 == 0) {
        if (il2c_f8 == 0) {
            if (il2c_f7 == 0) {
                if (il2c_f6 == 0) {
                    if (il2c_f5 == 0) {
                        if (il2c_f4 == 0) {
                            if (il2c_f3 == 0) {
                                if (il2c_f2 == 0) {
                                    if ((int)*(int*)((char*)(t1002) + 492) != t1092) {
                                        *(int*)((char*)(t1002) + 492) = (int)(t1092);
                                        ((C_00bc3130*)(((int)(t1002 + (int)496))))->FUN_00bc3130();
                                    }
                                    t1008 = (int)(*(int*)((char*)(t1002) + 648));
                                    t10088888 = (__int64)(t1008);
                                    if (t1008 != (int)0) {
                                        *(int*)((char*)(t1008) + 4) = (int)(t1092);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    t1117 = *(float*)((char*)(t1002) + 548);
    t1119 = (float)0;
    if (t1117 > t1119) {
        *(float*)((char*)(t1002) + 548) = (t1117 - 0.1f);
    }
    il2c_f1 = 0;
    do {
        if (!(t1119 >= (float)*(float*)((char*)(t1002) + 548))) {
            t1121 = (int)(*(int*)((char*)(t1002) + 536));
            t1008 = (int)((C_00b25f40*)((int)FUN_00b3d300()))->FUN_00b25f40((unsigned int)(t1121));
            t10088888 = (__int64)(t1008);
            t1119 = (float)0;
            if (t1008 != (int)0) {
                break;
            }
        }
        t1128 = (int)((int)(-1));
        *(int*)((char*)(t1002) + 536) = (int)(t1128);
        *(float*)((char*)(t1002) + 548) = t1119;
        il2c_f1 = 1;
        break;
    } while (0);
    if (il2c_f1 == 0) {
        t1128 = (int)((int)(-1));
    }
    t1129 = *(float*)((char*)(t1002) + 552);
    if (t1129 > t1119) {
        *(float*)((char*)(t1002) + 552) = (t1129 - 0.1f);
    }
    do {
        if (!(t1119 >= (float)*(float*)((char*)(t1002) + 552))) {
            t1131 = (int)(*(int*)((char*)(t1002) + 540));
            t1008 = (int)((C_00b25f40*)((int)FUN_00b3d300()))->FUN_00b25f40((unsigned int)(t1131));
            t10088888 = (__int64)(t1008);
            t1119 = (float)0;
            if (t1008 != (int)0) {
                break;
            }
        }
        *(int*)((char*)(t1002) + 540) = (int)(t1128);
        *(float*)((char*)(t1002) + 552) = t1119;
    } while (0);
    t1138 = *(float*)((char*)(t1002) + 556);
    if (t1138 > t1119) {
        *(float*)((char*)(t1002) + 556) = (t1138 - 0.1f);
    }
    if (!(t1119 >= (float)*(float*)((char*)(t1002) + 556))) {
        t1140 = (int)(*(int*)((char*)(t1002) + 544));
        t1008 = (int)((C_00b25f40*)((int)FUN_00b3d300()))->FUN_00b25f40((unsigned int)(t1140));
        t10088888 = (__int64)(t1008);
        if (t1008 != (int)0) {
            return;
        }
        t1119 = (float)0;
    }
    *(int*)((char*)(t1002) + 544) = (int)(t1128);
    *(float*)((char*)(t1002) + 556) = t1119;
    return;
}
