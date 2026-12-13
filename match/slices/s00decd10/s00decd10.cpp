// 0x00decd10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dec7c0/s00dec7c0.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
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
    virtual void s31(int, int);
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
    virtual int s31(int, int);
};

struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00decd10(char* self, int edx_unused, int a4)
{
    int t1004;
    int v_l24[6];
    int t1006;
    int t1007;
    int t1;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    int t10;
    int t1020;
    int t1021;
    int t11;
    int t1022;
    int t1023;
    int t1024;
    int t1027;
    int t1029;
    int t1030;
    int t1034;
    int t24;
    int t42;
    int t1041;
    int t1045;
    int t29;
    int t1046;
    int t1054;
    t1004 = (int)((int)(self));
    (*(int*)&v_l24[0]) = (int)((int)108475484);
    (*(int*)&v_l24[1]) = (int)((int)108474874);
    (*(int*)&v_l24[2]) = (int)((int)108475667);
    (*(int*)&v_l24[3]) = (int)((int)106938272);
    (*(int*)&v_l24[4]) = (int)((int)108486331);
    (*(int*)&v_l24[5]) = (int)((int)108486332);
    t1006 = (int)((int)0);
    t1007 = (int)(t1004 + (int)40);
    do {
        t1 = (int)((int)&v_l24);
        t1008 = (int)(*(int*)((char*)(t1) + (t1006)*4));
        t1009 = (int)(t1007);
        t1010 = (int)((C_008105b0*)(t1009))->FUN_008105b0((unsigned int)(t1008), (unsigned int)((int)1));
        if (t1010 != (int)0) {
            t1014 = (int)(t1010);
            ((il2c_vc0*)(t1014))->s31((int)((int)1), (int)((int)0));
        }
        t1006 = (int)(t1006 + (int)1);
    } while ((unsigned int)(t1006) < (unsigned int)6);
    t10 = (int)((int)(a4) * (int)2);
    t1020 = (int)((int)(a4) + t10);
    t1021 = (int)(t1020 * (int)64);
    t11 = (int)(t1021 + t1004);
    t1022 = (int)(t11 + (int)132);
    t1023 = (int)(t1007);
    t1024 = (int)((C_008105b0*)(t1023))->FUN_008105b0((unsigned int)((int)107607824), (unsigned int)((int)1));
    t1027 = (int)(t1024);
    if (t1027 != (int)0) {
        if (((int)(*(int*)((char*)(t1022) + 184))) != (int)0) {
            t1029 = (int)(t1007);
            t1030 = (int)((C_008105b0*)(t1029))->FUN_008105b0((unsigned int)(((int)(*(int*)((char*)(t1022) + 184)))), (unsigned int)((int)1));
            if (t1030 != (int)0) {
                t1034 = (int)(t1030);
                ((il2c_vc1*)(t1034))->s31((int)((int)1), (int)((int)1));
                t24 = (int)((int)1);
                t42 = (int)(t1027);
                ((il2c_vc2*)(t42))->s31((int)((int)1), (int)(t24));
            }
        } else {
            t24 = (int)((int)0);
            t1041 = (int)(t1027);
            ((il2c_vc3*)(t1041))->s31((int)((int)1), (int)(t24));
        }
    }
    t1045 = (int)(t1007);
    if ((int)(a4) == (int)0) {
        t29 = (int)((int)108486331);
        t1046 = (int)((C_008105b0*)(t1045))->FUN_008105b0((unsigned int)(t29), (unsigned int)((int)1));
    } else {
        t29 = (int)((int)108486332);
        t1046 = (int)((C_008105b0*)(t1045))->FUN_008105b0((unsigned int)(t29), (unsigned int)((int)1));
    }
    if (t1046 != (int)0) {
        t1054 = (int)(t1046);
        t1046 = (int)((il2c_vc4*)(t1054))->s31((int)((int)1), (int)((int)1));
    }
    return;
}
