// 0x00df65e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00df5670/s00df5670.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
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
    virtual int s14();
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
    virtual void s23(int);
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
    virtual void s23(int);
};

extern "C" unsigned char g_016a1344[];
struct C_005f2350 { int FUN_005f2350(unsigned int); };
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00df64c0 { int FUN_00df64c0(float, float, float); };

extern "C" void __fastcall FUN_00df65e0(char* self, int edx_unused, float a4, float a8, int a12)
{
    int t1003;
    int t1004;
    int t1009;
    int t1010;
    int t1016;
    float t1019;
    int v_l16[4];
    float t1020;
    float t1021;
    float t1022;
    float t1023;
    int t1024;
    int v_l24[2];
    float t1025;
    int t1026;
    t1003 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(((int)((int)(*(int*)g_016a1344)))) + 380) == (unsigned char)0) {
        t1004 = (int)((C_00df64c0*)((int)(self)))->FUN_00df64c0(a4, a8, 15.0f);
        if (((int)(*(int*)((char*)(((int)((int)(*(int*)g_016a1344)))) + 248))) != (int)0) {
            if (((int)(*(int*)((char*)(((int)((int)(*(int*)g_016a1344)))) + 248))) != t1004) {
                t1009 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016a1344)))) + 248)))) + 184));
                if (t1009 == (int)0) {
                    return;
                }
                t1010 = (int)((C_008105b0*)(t1009))->FUN_008105b0((unsigned int)((int)48604328), (unsigned int)((int)1));
                if (t1010 == (int)0) {
                    return;
                }
                t1016 = (int)((il2c_vc0*)(((int)(t1010))))->s14();
                t1019 = *(float*)((char*)(t1016));
                (*(float*)&v_l16[0]) = t1019;
                t1020 = *(float*)((char*)(t1016) + 4);
                (*(float*)&v_l16[1]) = t1020;
                t1021 = *(float*)((char*)(t1016) + 8);
                (*(float*)&v_l16[2]) = t1021;
                t1022 = *(float*)((char*)(t1016) + 12);
                (*(float*)&v_l16[3]) = t1022;
                t1023 = a4;
                t1024 = (int)((int)&v_l24);
                *(float*)&v_l24[0] = t1023;
                t1025 = a8;
                t1026 = (int)((int)&v_l16);
                (*(float*)&v_l24[1]) = t1025;
                if ((unsigned char)(((int)((C_005f2350*)(t1026))->FUN_005f2350((unsigned int)(t1024)))) != (unsigned char)0) {
                    return;
                }
                ((il2c_vc1*)(((int)(t1003))))->s23((int)((int)0));
                return;
            }
        }
        ((il2c_vc2*)(((int)(t1003))))->s23((int)(t1004));
    }
    return;
}
