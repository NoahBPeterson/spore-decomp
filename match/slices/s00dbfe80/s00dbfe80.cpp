// 0x00dbfe80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/_at_00db0000.cpp.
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
    virtual int s23(int);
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
    virtual int s19();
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
    virtual int s8();
};
struct il2c_vc3 {
    virtual void s0();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_00435ed0(...);
extern "C" int __cdecl FUN_00a206f0(...);
extern "C" int __cdecl FUN_00b3d2a0(...);
struct C_00ba9370 { int FUN_00ba9370(unsigned int); };
struct C_00bddd10 { int FUN_00bddd10(); };
struct C_00c3b700 { void FUN_00c3b700(unsigned int); };
extern "C" int __cdecl FUN_00ffbe50(...);
struct C_00ffc320 { int FUN_00ffc320(); };
extern "C" int __cdecl FUN_01021300(...);

extern "C" bool __cdecl FUN_00dbfe80(int a4)
{
    int t1005;
    int t1008;
    int t1009;
    int t1013;
    int t1015;
    int t1018;
    int t1019;
    int t1022;
    int t1023;
    int t23;
    int t1030;
    int t1031;
    int t1038;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1047;
    int t1051;
    int t1053;
    int t1059;
    int t1062;
    int t1068;
    bool t1075;
    int t1078;
    bool t1085;
    bool t1091;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    int il2c_f4;
    int il2c_f5;
    int il2c_f6;
    int il2c_f7;
    int il2c_f8;
    int il2c_f9;
    t1005 = (int)FUN_00ffbe50();
    t1008 = (int)(t1005);
    t1009 = (int)((C_00bddd10*)(t1008))->FUN_00bddd10();
    if (t1009 != (int)0) {
        t1013 = (int)(t1009);
        t1015 = (int)((il2c_vc0*)(t1013))->s23((int)((int)(-1338788861)));
        t1018 = (int)(t1015);
    } else {
        t1018 = (int)((int)0);
    }
    t1019 = (int)FUN_00ffbe50();
    t1022 = (int)(t1019);
    t1023 = (int)((C_00ffc320*)(t1022))->FUN_00ffc320();
    t23 = (int)(t1023);
    t1030 = (int)((int)(a4));
    t1038 = (int)((C_00ba9370*)((int)FUN_00b3d2a0()))->FUN_00ba9370((unsigned int)(((il2c_vc1*)(t1030))->s19()));
    t1041 = (int)(t1038);
    if (t1041 != (int)0) {
        t1042 = (int)(*(int*)((char*)(t1041) + 88));
        t1043 = (int)((int)0);
        il2c_f1 = 0;
        il2c_f2 = 0;
        il2c_f3 = 0;
        il2c_f4 = 0;
        il2c_f5 = 0;
        il2c_f6 = 0;
        il2c_f7 = 0;
        il2c_f8 = 0;
        il2c_f9 = 0;
        switch ((unsigned int)(t1042)) {
          case 0:
            t1043 = (int)((int)(-282080792));
            il2c_f1 = 1;
            break;
          case 1:
            t1043 = (int)((int)(-1800965591));
            il2c_f2 = 1;
            break;
          case 2:
            t1043 = (int)((int)(-468545264));
            il2c_f3 = 1;
            break;
          case 3:
            t1043 = (int)((int)1631180647);
            il2c_f4 = 1;
            break;
          case 4:
            t1043 = (int)((int)1650701569);
            il2c_f5 = 1;
            break;
          case 5:
            t1043 = (int)((int)913971520);
            il2c_f6 = 1;
            break;
          case 6:
            t1043 = (int)((int)1658043985);
            il2c_f7 = 1;
            break;
          case 7:
            t1043 = (int)((int)26863361);
            il2c_f8 = 1;
            break;
          case 8:
            t1043 = (int)((int)2057802048);
            il2c_f9 = 1;
            break;
        }
        if (il2c_f9 == 0) {
            if (il2c_f8 == 0) {
                if (il2c_f7 == 0) {
                    if (il2c_f6 == 0) {
                        if (il2c_f5 == 0) {
                            if (il2c_f4 == 0) {
                                if (il2c_f3 == 0) {
                                    if (il2c_f2 == 0) {
                                        if (il2c_f1 == 0) {
                                            t1044 = (int)FUN_01021300();
                                            if (t1041 == t1044) {
                                                t1043 = (int)((int)(-365619930));
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        t1047 = (int)FUN_00a206f0();
        if (t1047 != (int)0) {
            t1051 = (int)(t1047);
            t1053 = (int)((il2c_vc2*)(t1051))->s8();
        } else {
            t1053 = (int)((int)0);
        }
        FUN_00435ed0((unsigned int)(t1043), (unsigned int)(t1053));
    }
    if (t1018 != (int)0) {
        t1059 = (int)(*(int*)((char*)((int)(a4)) + 1676));
        if (t1018 != t1059) {
            t1062 = (int)(t1018);
            ((il2c_vc3*)(t1062))->s0();
            *(int*)((char*)((int)(a4)) + 1676) = (int)(t1018);
            if (t1059 != (int)0) {
                t1068 = (int)(t1059);
                ((il2c_vc4*)(t1068))->s1();
            }
        }
        t1075 = true;
        return (bool)(t1075);
    }
    if (t23 != (int)0) {
        t1078 = (int)((int)(a4));
        ((C_00c3b700*)(t1078))->FUN_00c3b700((unsigned int)(t23));
        t1085 = true;
        return (bool)(t1085);
    }
    t1091 = false;
    return (bool)(t1091);
}
