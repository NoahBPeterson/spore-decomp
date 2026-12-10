// 0x0102cc30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0102be20/s0102be20.cpp, src/game/SPGonzago/SPSpaceCommActions.cpp.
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
    virtual int s41();
};

struct C_00aeb720 { int FUN_00aeb720(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b3d4a0(...);
struct C_00ba9370 { int FUN_00ba9370(unsigned int); };
struct C_00ce6950 { int FUN_00ce6950(); };
struct C_00feb9f0 { int FUN_00feb9f0(); };
struct C_00fec590 { int FUN_00fec590(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" void __cdecl FUN_0102cc30(int a4, int a8)
{
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    int t1021;
    int t1022;
    int t1027;
    int t1028;
    int t1031;
    int t1032;
    int t1033;
    int t1039;
    t1009 = (int)((C_00ba9370*)(((int)FUN_00b3d2a0())))->FUN_00ba9370((unsigned int)((int)(a4)));
    t1012 = (int)(*(int*)((char*)(t1009) + 88));
    t1013 = (int)((int)(-1));
    switch ((unsigned int)(t1012)) {
      case 0:
      case 9:
      case 18:
        t1013 = (int)((int)1561862261);
        for (;;) {
            break;
          case 1:
          case 10:
            t1013 = (int)((int)729374221);
            break;
          case 2:
          case 11:
            t1013 = (int)((int)1265664009);
            break;
          case 3:
          case 12:
            t1013 = (int)((int)(-1068315441));
            break;
          case 4:
          case 13:
            t1013 = (int)((int)702690752);
            break;
          case 5:
          case 14:
            t1013 = (int)((int)(-194371644));
            break;
          case 6:
          case 15:
          case 17:
            t1013 = (int)((int)885683903);
            break;
          case 7:
          case 16:
            t1013 = (int)((int)194402038);
          case 8:
          default:
            break;
        }
        t1016 = (int)((int)0);
        for (;;) {
            if (t1013 != (int)0) {
                t1017 = (int)(*(int*)((char*)((int)(a8)) + 316));
                t1022 = (int)((C_00fec590*)(((int)((C_00feb9f0*)(t1013))->FUN_00feb9f0())))->FUN_00fec590((unsigned int)(t1013), (unsigned int)(t1017), (unsigned int)(t1009), (unsigned int)(t1016));
                t1016 = (int)(t1022);
                if (t1016 != (int)0) {
                    t1027 = (int)(t1016);
                    t1028 = (int)((il2c_vc0*)(t1027))->s41();
                    t1031 = (int)((int)(-1955238069));
                    break;
                }
            }
            t1028 = (int)((int)(-923011113));
            t1031 = (int)((int)(-2142018002));
            break;
        }
        t1032 = (int)(*(int*)((char*)((int)(a8)) + 316));
        ((C_00aeb720*)(((int)FUN_00b3d4a0())))->FUN_00aeb720((unsigned int)((int)(a4)), (unsigned int)(((C_00ce6950*)(t1032))->FUN_00ce6950()), (unsigned int)(t1028), (unsigned int)(t1031), (unsigned int)(t1016), (unsigned int)((int)0));
        return;
    }
}

