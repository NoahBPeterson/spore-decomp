// 0x00e324f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e31670/s00e31670.cpp, src/game/SPGonzago/SPUISocialRainbow.cpp.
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
    virtual int s10();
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

struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00e32160 { void FUN_00e32160(unsigned int); };

extern "C" void __fastcall FUN_00e324f0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1007;
    int t1008;
    float t1012;
    int t1014;
    int t23;
    int t18;
    int t1016;
    int t22;
    int t1015;
    int t1021;
    int t1022;
    unsigned char t11;
    int t1027;
    t1003 = (int)((int)(a4) + (int)1);
    t1007 = (int)((int)(self));
    *(unsigned char*)((char*)(t1007) + 36) = (unsigned char)((int)1);
    t1008 = (int)(((int)(t1003) * 164) + t1007);
    *(float*)((char*)(t1008) + 152) = (float)(*(float*)((char*)(t1008) + 148));
    ((C_00e32160*)((int)(self)))->FUN_00e32160((unsigned int)((int)(a4)));
    if (!(((float)(*(float*)((char*)(t1008) + 152))) != (float)(0.0f))) {
        t1014 = (int)((int)0);
        do {
            if ((int)(a4) == (int)1) {
                t23 = (int)((int)90358128);
                t18 = (int)(t1007 + (int)12);
                t1016 = (int)((C_008105b0*)(t18))->FUN_008105b0((unsigned int)(t23), (unsigned int)((int)(a4)));
            } else {
                if ((int)(a4) != (int)0) {
                    break;
                }
                t23 = (int)((int)90358200);
                t22 = (int)((int)1);
                t1015 = (int)(t1007 + (int)12);
                t1016 = (int)((C_008105b0*)(t1015))->FUN_008105b0((unsigned int)(t23), (unsigned int)(t22));
            }
            t1014 = (int)(t1016);
        } while (0);
        t1021 = (int)(t1014);
        t1022 = (int)((il2c_vc0*)(t1021))->s10();
        t11 = (unsigned char)((unsigned char)(t1022) & (unsigned char)1);
        if (t11 != (unsigned char)0) {
            t1027 = (int)(t1014);
            ((il2c_vc1*)(t1027))->s31((int)((int)1), (int)((int)0));
        }
    }
    return;
}
