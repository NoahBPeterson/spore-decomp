// 0x00c40ab0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c404c0/s00c404c0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int);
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
    virtual int s10(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int);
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
    virtual int s10(int);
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
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual int s10(int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int);
};
struct il2c_vc7 {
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
    virtual int s10(int);
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int);
};

extern "C" unsigned char g_015d1160[];
struct C_0041e920 { int FUN_0041e920(); };
struct C_0041e990 { int FUN_0041e990(); };
struct C_004e3e10 { void FUN_004e3e10(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_006a0ae0(...);
struct C_00c3f9a0 { void FUN_00c3f9a0(unsigned int); };
struct C_00c3fc80 { int FUN_00c3fc80(unsigned int, unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_00c40ab0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int x4;
    int t1002;
    int t1004;
    int t1005;
    int t1008;
    int t1011;
    int t1012;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    unsigned char t13;
    int t1023;
    int t1026;
    int t1028;
    int t1033;
    int t1034;
    int t1037;
    int t1038;
    int t1043;
    int t1044;
    int t1047;
    int t1048;
    int t1052;
    int t1055;
    int t1056;
    int t1061;
    int t1062;
    int t1065;
    int t1066;
    int t1071;
    int t1072;
    int t1077;
    int t1078;
    int t1081;
    int t1082;
    int t1088;
    int t1089;
    int t1092;
    int t1097;
    int t1098;
    int t1099;
    int t1101;
    int t1102;
    int t1107;
    bool t1113;
    bool t1117;
    t1002 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    t1005 = (int)((C_00c3fc80*)((int)(self)))->FUN_00c3fc80((unsigned int)(t1002), (unsigned int)((int)0), (unsigned int)((int)0));
    if ((unsigned char)(t1005) != (unsigned char)0) {
        t1008 = (int)(*(int*)((char*)(t1002) + 12));
        t1011 = (int)(t1008);
        t1012 = (int)((il2c_vc0*)(t1011))->s7((int)((int)61054023));
        if ((unsigned char)(t1012) != (unsigned char)0) {
            t1017 = (int)(t1008);
            t1018 = (int)((il2c_vc1*)(t1017))->s10((int)((int)61054023));
            t1021 = (int)(*(unsigned short*)((char*)(t1018) + 18));
            do {
                if ((unsigned short)(t1021) != (unsigned short)9) {
                    if ((unsigned short)(t1021) != (unsigned short)16) {
                        t1022 = (int)((int)g_015d1160);
                        break;
                    }
                }
                t13 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1018) + 16) & (unsigned char)48);
                if (t13 != (unsigned char)0) {
                    t1022 = (int)(*(int*)((char*)(t1018)));
                } else {
                    t1023 = (int)((unsigned short)(t1021));
                    t1022 = (int)(((int)(t1023) != (int)((int)0)) ? (int)(t1018) : (int)((int)0));
                }
            } while (0);
            t1026 = (int)(*(int*)((char*)(t1022)));
            t1028 = (int)(t1004);
            ((C_00c3f9a0*)(t1028))->FUN_00c3f9a0((unsigned int)(t1026));
            t1033 = (int)(((int)(*(int*)((char*)(t1004) + 272))) - (int)1);
            t1034 = (int)((int)2);
            switch ((unsigned int)(t1033)) {
              case 0:
              case 2:
                *(int*)((char*)(t1004) + 136) = (int)(t1034);
                do {
                    break;
                  case 1:
                    *(int*)((char*)(t1004) + 136) = (int)((int)1);
                    break;
                  case 5:
                    *(int*)((char*)(t1004) + 136) = (int)((int)4);
                  case 3:
                  case 4:
                  default:;
                } while (0);
                t1037 = (int)(t1008);
                t1038 = (int)((il2c_vc2*)(t1037))->s7((int)((int)63739103));
                if ((unsigned char)(t1038) != (unsigned char)0) {
                    t1043 = (int)(t1008);
                    t1044 = (int)((il2c_vc3*)(t1043))->s10((int)((int)63739103));
                    t1047 = (int)(t1044);
                    t1048 = (int)((C_0041e990*)(t1047))->FUN_0041e990();
                    t1052 = (int)(((int)(*(int*)((char*)(t1048)))) * (int)1000);
                    *(int*)((char*)(t1004) + 576) = (int)(t1052);
                    if (t1052 > (int)0) {
                        *(int*)((char*)(t1004) + 568) |= t1034;
                    } else {
                        *(int*)((char*)(t1004) + 568) &= (int)(-3);
                    }
                }
                t1055 = (int)(t1008);
                t1056 = (int)((il2c_vc4*)(t1055))->s7((int)((int)63738951));
                if ((unsigned char)(t1056) != (unsigned char)0) {
                    t1061 = (int)(t1008);
                    t1062 = (int)((il2c_vc5*)(t1061))->s10((int)((int)63738951));
                    t1065 = (int)(t1062);
                    t1066 = (int)((C_0041e920*)(t1065))->FUN_0041e920();
                    if ((unsigned char)*(unsigned char*)((char*)(t1066)) == (unsigned char)0) {
                        *(int*)((char*)(t1004) + 132) |= (int)512;
                    } else {
                        *(int*)((char*)(t1004) + 132) &= (int)(-513);
                    }
                }
                t1071 = (int)(t1008);
                t1072 = (int)((il2c_vc6*)(t1071))->s7((int)((int)89386186));
                if ((unsigned char)(t1072) != (unsigned char)0) {
                    t1077 = (int)(t1008);
                    t1078 = (int)((il2c_vc7*)(t1077))->s10((int)((int)89386186));
                    t1081 = (int)(t1078);
                    t1082 = (int)((C_0041e920*)(t1081))->FUN_0041e920();
                    *(unsigned char*)((char*)(t1004) + 163) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(t1082)))));
                }
                t1088 = (int)(t1008);
                t1089 = (int)((il2c_vc8*)(t1088))->s7((int)((int)(-533325263)));
                if ((unsigned char)(t1089) != (unsigned char)0) {
                    int v_l4;
                    t1092 = (int)((int)&v_l4);
                    *(int*)&(x4) = (int)((int)0);
                    v_l4 = (int)((int)0);
                    FUN_006a0ae0((unsigned int)(t1008), (unsigned int)((int)(-533325263)), (unsigned int)(((int)((int)&x4))), (unsigned int)(t1092));
                    t1097 = (int)((int)0);
                    if ((int)(x4) > t1097) {
                        t1098 = (int)(t1004 + (int)588);
                        t1099 = (int)((int)0);
                        do {
                            t1101 = (int)(t1099 + ((int)(v_l4)));
                            t1102 = (int)(*(int*)((char*)(t1098) + 4));
                            if ((unsigned int)(t1102) < (unsigned int)*(int*)((char*)(t1098) + 8)) {
                                *(int*)((char*)(t1098) + 4) = (int)(((int)(t1102 + (int)12)));
                                if (t1102 != (int)0) {
                                    *(int*)((char*)(t1102)) = (int)(((int)(*(int*)((char*)(t1101)))));
                                    *(int*)((char*)(t1102) + 4) = (int)(((int)(*(int*)((char*)(t1101) + 4))));
                                    *(int*)((char*)(t1102) + 8) = (int)(((int)(*(int*)((char*)(t1101) + 8))));
                                }
                            } else {
                                t1107 = (int)(t1098);
                                ((C_004e3e10*)(t1107))->FUN_004e3e10((unsigned int)(t1102), (unsigned int)(t1101));
                            }
                            t1097 = (int)(t1097 + (int)1);
                            t1099 = (int)(t1099 + (int)12);
                        } while (t1097 < (int)(x4));
                    }
                }
                t1113 = true;
                return (bool)(t1113);
            }
        }
    }
    t1117 = false;
    return (bool)(t1117);
}
