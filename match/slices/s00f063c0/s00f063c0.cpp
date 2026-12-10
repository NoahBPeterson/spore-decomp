// 0x00f063c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f05ee0/s00f05ee0.cpp, src/game/SPEditors/SPSubModeMovie.cpp.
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
    virtual int s22();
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
    virtual int s9();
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
    virtual int s17();
};

extern "C" unsigned char g_013ff35c[];
extern "C" unsigned char g_013ff398[];
extern "C" unsigned char g_015ad48c[];
extern "C" unsigned char g_015ad498[];
extern "C" int __cdecl FUN_00607a60(...);
extern "C" int __cdecl FUN_0063b890(...);
extern "C" void __cdecl FUN_0063bc70(...);
extern "C" int __cdecl FUN_00809db0(...);
extern "C" int __cdecl FUN_00935fb0(...);
struct C_00f03de0 { void FUN_00f03de0(); };
struct C_00f03e90 { int FUN_00f03e90(); };
struct C_00f03fc0 { int FUN_00f03fc0(unsigned int); };
struct C_00f041a0 { int FUN_00f041a0(); };
struct C_00f044d0 { int FUN_00f044d0(); };
struct C_00f05790 { int FUN_00f05790(); };
struct C_00f05c40 { int FUN_00f05c40(); };

extern "C" void __fastcall FUN_00f063c0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1004;
    int t1008;
    int t1012;
    int t1014;
    int t1017;
    int t1020;
    int t1025;
    int t1029;
    int t1031;
    int t1034;
    int t1037;
    int t1042;
    int t1048;
    int t1053;
    int t1063;
    int t1071;
    int t1075;
    int t1083;
    int t1088;
    int t1095;
    int t1105;
    int t1113;
    int t1118;
    t1002 = (int)((int)(self));
    int& t1002_r = t1002;
    t1003 = (int)(*(int*)((char*)(t1002_r) + 36));
    t1004 = (int)(t1003 - (int)1);
    switch ((unsigned int)(t1004)) {
      case 0:
        switch ((unsigned int)((int)(a8))) {
          case 84966169:
            t1088 = (int)(t1002_r + (int)(-4));
            ((C_00f044d0*)(t1088))->FUN_00f044d0();
            return;
          default:
            return;
          case 84966170:
            t1008 = (int)FUN_00607a60();
            t1012 = (int)(t1008);
            t1014 = (int)((il2c_vc0*)(t1012))->s22();
            if ((unsigned char)(t1014) == (unsigned char)0) {
                t1017 = (int)(t1002_r + (int)(-4));
                t1020 = (int)(((int)(t1017) != (int)((int)0)) ? (int)(t1002_r) : (int)((int)0));
                *(int*)((char*)(t1002_r) + 36) = (int)((int)8);
                FUN_00809db0((unsigned int)(t1020), (unsigned int)((int)g_015ad498));
                return;
            }
            t1025 = (int)FUN_00607a60();
            t1029 = (int)(t1025);
            t1031 = (int)((il2c_vc1*)(t1029))->s9();
            if ((unsigned char)(t1031) != (unsigned char)0) {
                t1034 = (int)(t1002_r + (int)(-4));
                t1037 = (int)(((int)(t1034) != (int)((int)0)) ? (int)(t1002_r) : (int)((int)0));
                *(int*)((char*)(t1002_r) + 36) = (int)((int)7);
                FUN_00809db0((unsigned int)(t1037), (unsigned int)((int)g_015ad48c));
                return;
            }
            t1042 = (int)FUN_0063b890();
            if ((unsigned char)(t1042) != (unsigned char)0) {
                t1063 = (int)(t1002_r + (int)(-4));
                ((C_00f03e90*)(t1063))->FUN_00f03e90();
                return;
            }
            FUN_0063bc70();
            t1048 = (int)(t1002_r + (int)(-4));
            ((C_00f05c40*)(t1048))->FUN_00f05c40();
            return;
          case 84966167:
            t1053 = (int)(t1002_r + (int)(-4));
            ((C_00f03de0*)(t1053))->FUN_00f03de0();
            FUN_00935fb0((unsigned int)((int)g_013ff398), (unsigned int)((int)1));
            return;
        }
      case 1:
        switch ((unsigned int)((int)(a8))) {
          case 84966169:
            t1088 = (int)(t1002_r + (int)(-4));
            ((C_00f044d0*)(t1088))->FUN_00f044d0();
            return;
          default:
            return;
          case 84966170:
            t1063 = (int)(t1002_r + (int)(-4));
            ((C_00f03e90*)(t1063))->FUN_00f03e90();
            return;
        }
      case 2:
        *(int*)((char*)(t1002_r) + 36) = (int)((int)0);
        return;
      case 6:
      case 7:
        switch ((unsigned int)((int)(a8))) {
          case 84966169:
            t1088 = (int)(t1002_r + (int)(-4));
            ((C_00f044d0*)(t1088))->FUN_00f044d0();
            return;
          default:
            return;
          case 84966170:
            t1071 = (int)FUN_00607a60();
            t1075 = (int)(t1071);
            ((il2c_vc2*)(t1075))->s17();
            return;
        }
      case 4:
        switch ((unsigned int)((int)(a8))) {
          case 84966169:
            t1088 = (int)(t1002_r + (int)(-4));
            ((C_00f044d0*)(t1088))->FUN_00f044d0();
            return;
          default:
            return;
          case 84966170:
            t1083 = (int)(t1002_r + (int)(-4));
            ((C_00f041a0*)(t1083))->FUN_00f041a0();
            return;
        }
      case 9:
      case 10:
        if ((int)(a8) != (int)(-15)) {
            break;
        }
      case 3:
      case 5:
        t1088 = (int)(t1002_r + (int)(-4));
        ((C_00f044d0*)(t1088))->FUN_00f044d0();
        return;
      case 11:
        switch ((unsigned int)((int)(a8))) {
          case 84966169:
            t1063 = (int)(t1002_r + (int)(-4));
            ((C_00f03e90*)(t1063))->FUN_00f03e90();
            return;
          default:
            return;
          case 84966170:
            t1095 = (int)(t1002_r + (int)(-4));
            ((C_00f03e90*)(t1095))->FUN_00f03e90();
            FUN_00935fb0((unsigned int)((int)g_013ff35c), (unsigned int)((int)1));
            return;
        }
      case 12:
        switch ((unsigned int)((int)(a8))) {
          default:
            return;
          case 84966170:
            t1105 = (int)(t1002_r + (int)(-4));
            ((C_00f05790*)(t1105))->FUN_00f05790();
            FUN_00935fb0((unsigned int)((int)g_013ff398), (unsigned int)((int)1));
            return;
          case 84966169:
            t1113 = (int)(t1002_r + (int)(-4));
            ((C_00f05790*)(t1113))->FUN_00f05790();
            return;
        }
      case 13:
        if ((int)(a8) == (int)(-15)) {
            t1118 = (int)(t1002_r + (int)(-4));
            t1004 = (int)((C_00f03fc0*)(t1118))->FUN_00f03fc0((unsigned int)((int)1));
        }
    }
    return;
}
