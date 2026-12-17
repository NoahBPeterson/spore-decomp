// 0x0104e570: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0104e060/s0104e060.cpp, src/game/SPGonzago/SPToolManager.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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
    virtual int s28(int, int);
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
    virtual void s32(int, int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_016e12d8[];
extern "C" unsigned char g_016e12dc[];
extern "C" unsigned char g_016e12e0[];
struct C_00ac0cb0 { void FUN_00ac0cb0(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d450(...);

extern "C" void __cdecl FUN_0104e570(int a4, int a8, int a12, int a16)
{
    int x8;
    int t1000;
    int t1001;
    int t1012;
    int t1020;
    int t1026;
    int t1027;
    int t1030;
    unsigned char t1031;
    int t1032;
    int t1035;
    int t1039;
    t1000 = (int)((int)(a8));
    t1001 = (int)(*(int*)((char*)(t1000)));
    if (t1001 == (int)(*(int*)g_016e12d8)) {
        if (((int)(*(int*)((char*)(t1000) + 4))) == (int)(*(int*)g_016e12dc)) {
            t1001 = (int)(*(int*)((char*)(t1000) + 8));
            if (t1001 == (int)(*(int*)g_016e12e0)) {
                return;
            }
        }
    }
    *(int*)&(x8) = (int)((int)0);
    ((C_00ac0cb0*)((int)FUN_00b3d450()))->FUN_00ac0cb0((unsigned int)(((int)((int)&x8))), (unsigned int)(t1000), (unsigned int)(((int)((int)(a16)))), (unsigned int)((int)0));
    if ((int)((int)(x8)) != (int)0) {
        t1012 = (int)((int)(x8));
        t1020 = (int)(t1012);
        t1026 = (int)((int)(a4));
        t1027 = (int)((il2c_vc1*)(t1026))->s28((int)(((int)(*(int*)((char*)(t1020) + 20)))), (int)(((int)((il2c_vc0*)(t1012))->s6())));
        t1030 = (int)((int)(a12));
        t1031 = (unsigned char)((unsigned char)(t1027));
        if ((int)*(int*)((char*)(t1030)) > (int)0 || t1031 != (unsigned char)0) {
            t1032 = (int)((int)(x8));
            t1035 = (int)((int)(a4));
            ((il2c_vc2*)(t1035))->s32((int)(t1032), (int)((int)0), (int)((int)1));
            if (t1031 == (unsigned char)0) {
                *(int*)((char*)(t1030)) -= (int)1;
            }
        }
        t1039 = (int)((int)(x8));
        if (t1039 != (int)0) {
            ((il2c_vc3*)(t1039))->s2();
            return;
        }
    }
    return;
}
