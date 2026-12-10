// 0x0081b6a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/Spui/SPUIPopupMenu.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual void s31();
    virtual void s32(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

struct C_00810000 { void FUN_00810000(); };
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00811ad0 { void FUN_00811ad0(unsigned int); };
struct C_00811fe0 { void FUN_00811fe0(); };
struct C_008120d0 { int FUN_008120d0(unsigned int, unsigned int, unsigned int); };
struct C_0081b650 { void FUN_0081b650(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_0081b6a0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1002;
    int t1004;
    int v_l24[6];
    int t1005;
    int t1010;
    int t1011;
    int t1016;
    int t1017;
    int t1020;
    int t1023;
    int t1027;
    int t1033;
    int t1034;
    int t1045;
    int t1051;
    int t1056;
    int t1060;
    t1002 = (int)((int)(self));
    t1004 = (int)((int)&v_l24);
    t1005 = (int)((int)0);
    ((C_00810000*)(t1004))->FUN_00810000();
    t1010 = (int)((int)&v_l24);
    t1011 = (int)((C_008120d0*)(t1010))->FUN_008120d0((unsigned int)((int)(a4)), (unsigned int)(t1005), (unsigned int)((int)95787258));
    if ((unsigned char)(t1011) != (unsigned char)0) {
        t1016 = (int)((int)&v_l24);
        t1017 = (int)((C_008105b0*)(t1016))->FUN_008105b0((unsigned int)((int)(a8)), (unsigned int)((int)1));
        t1020 = (int)(t1017);
        if (t1020 != (int)0) {
            t1023 = (int)(t1020);
            ((il2c_vc0*)(t1023))->s0();
        }
        t1027 = (int)((int)&v_l24);
        ((C_00811ad0*)(t1027))->FUN_00811ad0((unsigned int)((int)1));
        if (t1020 != (int)0) {
            t1033 = (int)(t1020);
            t1034 = (int)((il2c_vc1*)(t1033))->s3((int)((int)79714511));
            t1005 = (int)(t1034);
            if (t1005 != (int)0) {
                if ((int)(a12) != (int)0) {
                    ((il2c_vc2*)((t1005 + (int)(4))))->s32((int)((int)(a12)));
                }
                t1045 = (int)(t1002);
                ((C_0081b650*)(t1045))->FUN_0081b650((unsigned int)(t1005), (unsigned int)((int)(a16)));
            }
            t1051 = (int)(t1020);
            ((il2c_vc3*)(t1051))->s1();
        }
    }
    t1056 = (int)((int)&v_l24);
    ((C_00811fe0*)(t1056))->FUN_00811fe0();
    t1060 = (int)(t1005);
    return (int)(t1060);
}

