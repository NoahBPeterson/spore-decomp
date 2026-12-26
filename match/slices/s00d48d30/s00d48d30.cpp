// 0x00d48d30: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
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
    virtual void s31(int, unsigned char);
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

extern "C" unsigned char g_0169e3ec[];
extern "C" unsigned char g_016c7aa4[];
extern "C" int __cdecl FUN_00458de0(...);
extern "C" void __cdecl FUN_00806aa0(...);
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b5b800(...);
extern "C" int __cdecl FUN_00cc8990(...);
extern "C" int __cdecl FUN_00d1e830(...);
extern "C" int __cdecl FUN_00d39000(...);
struct C_00ef0dc0 { int FUN_00ef0dc0(); };

// @ 0x00d48d30
extern "C" void __cdecl FUN_00d48d30(void)
{
    int t1005;
    int t42;
    int t1035;
    int t3;
    int t1015;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1027;
    int t8;
    int t1037;
    int t1038;
    int t1041;
    int t1044;
    int t1048;
    int t1051;
    int t1056;
    int t1061;
    int t1067;
    int t1073;
    int t1081;
    int t1082;
    int t1086;
    int t1091;
    FUN_00b5b800();
    t1005 = (int)((int)(*(int*)g_0169e3ec));
    t42 = (int)((int)0);
    if ((int)*(int*)((char*)(t1005) + 200) > t42) {
        do {
            switch ((unsigned int)(t42)) {
              case 0:
              case 1:
              case 2:
              case 4:
                FUN_00b5b800();
                t1005 = (int)((int)(*(int*)g_0169e3ec));
                switch ((unsigned int)(t42)) {
                  case 1:
                    t1035 = (int)(*(int*)((char*)(t1005) + 212));
                    do {
                        break;
                      case 2:
                        t1035 = (int)((int)16850992);
                        break;
                      case 0:
                      default:
                        t1035 = (int)(*(int*)((char*)(t1005) + 208));
                        break;
                      case 4:
                        t1035 = (int)((int)16851008);
                        case 3:;
                    } while (0);
                    if ((int)*(int*)((char*)(t1005) + 204) > (int)0) {
                        t3 = (int)(t42 * (int)4);
                        t1015 = (int)(t42 + t3);
                        t1017 = (int)(t1015 * (int)4);
                        t1018 = (int)((int)104263168);
                        t1019 = (int)(t1017 + t1017);
                        do {
                            t1020 = (int)(*(int*)((char*)(t1005) + t1019));
                            t1021 = (int)FUN_00b5b800();
                            switch ((unsigned int)(t1021)) {
                              case 23415810:
                                t1027 = (int)FUN_00cc8990();
                                do {
                                    break;
                                  case 23415824:
                                    t1027 = (int)((C_00ef0dc0*)(((int)((int)(*(int*)g_016c7aa4)))))->FUN_00ef0dc0();
                                    break;
                                  default:
                                    t1027 = (int)((int)0);
                                    break;
                                  case 23415809:
                                    t1027 = (int)FUN_00d39000();
                                } while (0);
                                t8 = (int)(t1035 + t1018);
                                t1037 = (int)(t1027);
                                t1038 = (int)((C_008105b0*)(t1037))->FUN_008105b0((unsigned int)(((int)(t8 + (int)(-104263168)))), (unsigned int)((int)1));
                                t1041 = (int)(t1038);
                                if (t1041 != (int)0) {
                                    if (t1020 == (int)(-1)) {
                                        t1044 = (int)(t1041);
                                        ((il2c_vc0*)(t1044))->s31((int)((int)1), (int)((int)0));
                                    } else {
                                        t1048 = (int)FUN_00d1e830((unsigned int)(t1020));
                                        t1051 = (int)(t1048);
                                        t1056 = (int)(t1041);
                                        ((il2c_vc1*)(t1056))->s31((int)((int)1), (unsigned char)(((unsigned char)((int)(t1051) != (int)((int)0)))));
                                        if (t1051 != (int)0) {
                                            t1061 = (int)FUN_00458de0((unsigned int)(((int)(*(int*)((char*)(t1051) + 40)))));
                                            if (t1061 != (int)0) {
                                                FUN_00806aa0((unsigned int)(t1041), (unsigned int)(t1061), (unsigned int)((int)0));
                                            }
                                            if (t42 == (int)4) {
                                                t1067 = (int)FUN_00b5b800();
                                                switch ((unsigned int)(t1067)) {
                                                  case 23415810:
                                                    t1073 = (int)FUN_00cc8990();
                                                    do {
                                                        break;
                                                      case 23415824:
                                                        t1073 = (int)((C_00ef0dc0*)(((int)((int)(*(int*)g_016c7aa4)))))->FUN_00ef0dc0();
                                                        break;
                                                      default:
                                                        t1073 = (int)((int)0);
                                                        break;
                                                      case 23415809:
                                                        t1073 = (int)FUN_00d39000();
                                                    } while (0);
                                                    t1081 = (int)(t1073);
                                                    t1082 = (int)((C_008105b0*)(t1081))->FUN_008105b0((unsigned int)(t1018), (unsigned int)((int)1));
                                                    if (t1082 != (int)0) {
                                                        t1086 = (int)(t1082);
                                                        ((il2c_vc2*)(t1086))->s31((int)((int)1), (int)((int)0));
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                t1005 = (int)((int)(*(int*)g_0169e3ec));
                                t1018 = (int)(t1018 + (int)1);
                                t1091 = (int)(t1018 + (int)(-104263168));
                                t1019 = (int)(t1019 + (int)8);
                            }
                        } while (t1091 < (int)*(int*)((char*)(t1005) + 204));
                    }
                }
            }
            t42 = (int)(t42 + (int)1);
        } while (t42 < (int)*(int*)((char*)(t1005) + 200));
    }
    return;
}
