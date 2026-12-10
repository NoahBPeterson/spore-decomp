// 0x00ce8de0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ce8160/s00ce8160.cpp, src/game/SPGonzago/SPCityDisplayStrategy.cpp.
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
    virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual int s1();
};

struct C_00b6f310 { int FUN_00b6f310(); };
struct C_00bd9bf0 { int FUN_00bd9bf0(); };
struct C_00e0f9c0 { void FUN_00e0f9c0(unsigned int, unsigned int, unsigned int); };
struct C_00e10580 { int FUN_00e10580(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00ce8de0(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    float t1007;
    int t1012;
    int v_l36[9];
    int t1018;
    int t1020;
    int t1026;
    int t1033;
    int t1038;
    int t1041;
    int t1059;
    t1004 = *(int*)((char*)(int)self + 240);
    t1005 = 0;
    if (t1004 != t1005) {
        t1007 = (float)0;
        t1012 = 1;
        *(int*)&v_l36[0] = t1005;
        *(float*)&v_l36[1] = t1007;
        *(float*)&v_l36[2] = t1007;
        *(float*)&v_l36[3] = -1.0f;
        *(int*)&v_l36[4] = t1012;
        *(int*)&v_l36[5] = t1005;
        *(float*)&v_l36[6] = t1007;
        *(int*)&v_l36[7] = t1005;
        *(int*)&v_l36[8] = t1005;
        ((C_00e0f9c0*)t1004)->FUN_00e0f9c0((unsigned int)a4, (unsigned int)t1012, (unsigned int)t1005);
        *(int*)&v_l36[4] = t1012;
        t1018 = a4 + 288;
        if ((unsigned char)(int)((il2c_vc0*)t1018)->s22() != (unsigned char)0) {
            *(int*)&v_l36[4] = *(int*)&v_l36[4] | 8;
        }
        t1026 = (int)((il2c_vc1*)t1018)->s11();
        *(int*)&v_l36[1] = *(int*)(char*)t1026;
        *(int*)&v_l36[2] = *(int*)((char*)t1026 + 4);
        *(int*)&v_l36[3] = *(int*)((char*)t1026 + 8);
        t1038 = (int)((C_00b6f310*)((int)((C_00bd9bf0*)a4)->FUN_00bd9bf0() + 60))->FUN_00b6f310();
        t1041 = *(volatile int*)&v_l36[5];
        *(int*)&v_l36[0] = t1038;
        if (a4 != t1041) {
            ((il2c_vc2*)a4)->s0();
            *(int*)&v_l36[5] = a4;
            if (t1041 != t1005) {
                ((il2c_vc3*)t1041)->s1();
            }
        }
        ((C_00e10580*)*(int*)((char*)(int)self + 240))->FUN_00e10580((unsigned int)a4, (unsigned int)(int)&v_l36, (unsigned int)t1005, (unsigned int)t1005);
        t1059 = *(int*)&v_l36[5];
        if (t1059 != t1005) {
            ((il2c_vc4*)t1059)->s1();
        }
    }
    return;
}
