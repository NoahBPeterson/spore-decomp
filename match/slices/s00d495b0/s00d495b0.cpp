// 0x00d495b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d48f20/s00d48f20.cpp, src/game/SPGonzago/SPCreatureVerbTray.cpp.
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
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual int s44();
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
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual int s45(int);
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

extern "C" unsigned char g_01654c01[];
extern "C" unsigned char g_01654c10[];
extern "C" int __cdecl FUN_00435e90(...);
extern "C" void __cdecl FUN_00435ed0(...);
struct C_0067c830 { void FUN_0067c830(unsigned int); };
extern "C" int __cdecl FUN_0067cac0(...);
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b5b800(...);
extern "C" int __cdecl FUN_00d2e490(...);
extern "C" void __cdecl FUN_00d48b00(...);
extern "C" int __cdecl FUN_00d48b50(...);
extern "C" int __cdecl FUN_00d49110(...);
extern "C" int __cdecl FUN_00d49270(...);

extern "C" void __cdecl FUN_00d495b0(int a4)
{
    int t1005;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1016;
    int t1018;
    int t1021;
    int t1022;
    int t1025;
    int t1026;
    int t1031;
    int t1034;
    int t1035;
    int t1040;
    int t1041;
    int t1044;
    int t1047;
    int t1050;
    int t1051;
    int t1054;
    int t1055;
    int t1060;
    int t1062;
    int t1066;
    int t1071;
    int t1074;
    int t1089;
    int t1096;
    int t1102;
    int t1112;
    int t1122;
    int t1129;
    int t1135;
    int t1145;
    int t1155;
    int t1165;
    int t1175;
    int t1185;
    int t1195;
    t1005 = (int)FUN_00d49270((unsigned int)((int)(a4)));
    t1008 = (int)(t1005);
    t1009 = (int)FUN_00b3d300();
    t1012 = (int)(t1009);
    t1013 = (int)((C_00b1fdb0*)(t1012))->FUN_00b1fdb0();
    t1016 = (int)(t1013);
    if (t1016 != (int)0) {
        t1018 = (int)FUN_00b3d300();
        t1021 = (int)(t1018);
        t1022 = (int)((C_00b1fdb0*)(t1021))->FUN_00b1fdb0();
        t1025 = (int)(t1022);
        t1026 = (int)FUN_00d2e490();
        switch ((unsigned int)(t1026)) {
          default:
            t1031 = (int)((int)(-1));
            do {
                break;
              case 1:
                t1031 = (int)(*(int*)((char*)(t1025) + 3696));
                break;
              case 0:
                t1031 = (int)(*(int*)((char*)(t1025) + 3700));
            } while (0);
            if ((int)(a4) != (int)(-1)) {
                t1034 = (int)(t1016);
                t1035 = (int)((il2c_vc0*)(t1034))->s44();
                if ((int)(a4) < t1035) {
                    t1040 = (int)(t1016);
                    t1041 = (int)((il2c_vc1*)(t1040))->s45((int)((int)(a4)));
                    t1044 = (int)(*(int*)((char*)(t1041) + 12));
                    switch ((unsigned int)(t1044)) {
                      case 1:
                        *(int*)((char*)(t1016) + 3696) = (int)((int)(a4));
                        break;
                      case 0:
                        *(int*)((char*)(t1016) + 3700) = (int)((int)(a4));
                    }
                }
            }
            t1047 = (int)FUN_00b3d300();
            t1050 = (int)(t1047);
            t1051 = (int)((C_00b1fdb0*)(t1050))->FUN_00b1fdb0();
            t1054 = (int)(t1051);
            t1055 = (int)FUN_00d2e490();
            switch ((unsigned int)(t1055)) {
              default:
                t1060 = (int)((int)(-1));
                do {
                    break;
                  case 1:
                    t1060 = (int)(*(int*)((char*)(t1054) + 3696));
                    break;
                  case 0:
                    t1060 = (int)(*(int*)((char*)(t1054) + 3700));
                } while (0);
                if (t1031 != t1060) {
                    t1062 = (int)FUN_00d48b50((unsigned int)((int)132421088));
                    if (t1062 != (int)0) {
                        t1066 = (int)(t1062);
                        ((il2c_vc2*)(t1066))->s31((int)((int)1), (int)((int)0));
                    }
                }
            }
        }
    }
    switch ((unsigned int)(t1008)) {
      case 1:
      case 5:
      case 7:
      case 9:
        return;
      case 0:
        t1071 = (int)FUN_00d49110((unsigned int)((int)(a4)));
        if ((unsigned char)(t1071) == (unsigned char)0) {
            t1074 = (int)FUN_00435e90();
            FUN_00435ed0((unsigned int)((int)(-1606519630)), (unsigned int)(t1074));
        }
        FUN_00d48b00((unsigned int)((int)(a4)));
        return;
      case 2:
        ((C_0067c830*)(((int)FUN_0067cac0())))->FUN_0067c830((unsigned int)((int)(-1022570412)));
        return;
      case 3:
      case 4:
        t1096 = (int)FUN_00b5b800();
        if (t1096 == (int)g_01654c10) {
            return;
        }
        ((C_0067c830*)(((int)FUN_0067cac0())))->FUN_0067c830((unsigned int)((int)(-816575096)));
        return;
      case 6:
        ((C_0067c830*)(((int)FUN_0067cac0())))->FUN_0067c830((unsigned int)((int)(-1993264208)));
        return;
      case 8:
        ((C_0067c830*)(((int)FUN_0067cac0())))->FUN_0067c830((unsigned int)((int)96002348));
        return;
      case 10:
        t1129 = (int)FUN_00b5b800();
        if (t1129 == (int)g_01654c01) {
            ((C_0067c830*)(((int)FUN_0067cac0())))->FUN_0067c830((unsigned int)((int)1440936320));
            return;
        }
        ((C_0067c830*)(((int)FUN_0067cac0())))->FUN_0067c830((unsigned int)((int)1111182185));
        return;
      case 11:
        ((C_0067c830*)(((int)FUN_0067cac0())))->FUN_0067c830((unsigned int)((int)(-100716164)));
        return;
      case 12:
        ((C_0067c830*)(((int)FUN_0067cac0())))->FUN_0067c830((unsigned int)((int)990194229));
        return;
      case 13:
        ((C_0067c830*)(((int)FUN_0067cac0())))->FUN_0067c830((unsigned int)((int)(-1521371542)));
        return;
      case 14:
        ((C_0067c830*)(((int)FUN_0067cac0())))->FUN_0067c830((unsigned int)((int)(-485000637)));
        return;
      case 15:
        ((C_0067c830*)(((int)FUN_0067cac0())))->FUN_0067c830((unsigned int)((int)(-1595949961)));
      default:
        return;
    }
}

