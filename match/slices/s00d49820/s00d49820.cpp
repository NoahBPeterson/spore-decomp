// 0x00d49820: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d48f20/s00d48f20.cpp.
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

extern "C" unsigned char g_0169e3ec[];
extern "C" int __cdecl FUN_00b5b800(...);
extern "C" int __cdecl FUN_00d2e490(...);
extern "C" void __cdecl FUN_00d2e4a0(...);
extern "C" int __cdecl FUN_00d48b50(...);
extern "C" int __cdecl FUN_00d48bc0(...);
extern "C" void __cdecl FUN_00d49190(...);
extern "C" void __cdecl FUN_00d495b0(...);

extern "C" bool __cdecl FUN_00d49820(int a4)
{
    int t1003;
    int t1010;
    int t1013;
    int t1014;
    int v_l8;
    int t1015;
    int v_l4;
    int t1016;
    int t1019;
    int t1020;
    int t10;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    bool t1029;
    bool t1032;
    int t1037;
    bool t1044;
    int t1049;
    int t1052;
    int t1056;
    bool t1062;
    t1003 = (int)FUN_00b5b800();
    switch ((unsigned int)(t1003)) {
      case 23415809:
      case 23415824:
        t1010 = (int)FUN_00d2e490();
        t1013 = (int)(t1010);
        if ((int)(a4) != (int)80091984) {
            if ((int)(a4) != (int)80092633) {
              default:
                do {
                    t1014 = (int)((int)&v_l8);
                    t1015 = (int)((int)&v_l4);
                    t1016 = (int)FUN_00d48bc0((unsigned int)((int)(a4)), (unsigned int)(t1015), (unsigned int)(t1014));
                    if ((unsigned char)(t1016) == (unsigned char)0) {
                        t1032 = false;
                        return (bool)(t1032);
                    }
                    t1019 = (int)(v_l8);
                    t1020 = (int)(v_l4);
                    t10 = (int)(t1019 * (int)4);
                    t1021 = (int)(t1020 + t10);
                    t1022 = (int)((int)(*(int*)g_0169e3ec));
                    t1023 = (int)(t1021 + t1019);
                    t1024 = (int)(*(int*)((char*)(t1022) + (t1023)*8));
                    if (t1024 == (int)(-1)) {
                        t1032 = false;
                        return (bool)(t1032);
                    }
                    FUN_00d495b0((unsigned int)(t1024));
                    t1029 = true;
                    return (bool)(t1029);
                  case 23415810:;
                } while ((int)(a4) != (int)80091984 && (int)(a4) != (int)80092633);
                t1032 = false;
                return (bool)(t1032);
            }
            FUN_00d2e4a0((unsigned int)((int)1), (unsigned int)((int)1));
            t1037 = (int)FUN_00d2e490();
            if (t1013 == t1037) {
                t1062 = true;
                return (bool)(t1062);
            }
            FUN_00d49190();
            t1044 = true;
            return (bool)(t1044);
        }
        FUN_00d2e4a0((unsigned int)((int)0), (unsigned int)((int)1));
        t1049 = (int)FUN_00d2e490();
        if (t1013 != t1049) {
            t1052 = (int)FUN_00d48b50((unsigned int)((int)132421088));
            if (t1052 != (int)0) {
                t1056 = (int)(t1052);
                ((il2c_vc0*)(t1056))->s31((int)((int)1), (int)((int)0));
            }
        }
        t1062 = true;
        return (bool)(t1062);
    }
}
