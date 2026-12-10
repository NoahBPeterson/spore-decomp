// 0x00deede0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dee450/s00dee450.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual int s24(int, int);
};

extern "C" int __cdecl FUN_004010a0(...);
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
struct C_005ecf80 { int FUN_005ecf80(unsigned int, unsigned int); };
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00deede0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int v_l16[4];
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1025;
    int t1026;
    int t1030;
    int t1034;
    int t1035;
    int t1038;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 1576) != (int)0) {
        t1003 = (int)((int)&v_l16);
        t1008 = (int)((C_005ecf80*)(((int)FUN_004010a0())))->FUN_005ecf80((unsigned int)(t1003), (unsigned int)((int)1370126011));
        t1011 = (int)(*(int*)((char*)(t1002) + 1576));
        t1012 = (int)(t1011 + (int)32);
        if (t1008 != t1012) {
            t1013 = (int)(*(int*)((char*)(t1008) + 4));
            t1014 = (int)(*(int*)((char*)(t1008)));
            ((C_00423650*)(t1012))->FUN_00423650((unsigned int)(t1014), (unsigned int)(t1013));
        }
        t1018 = (int)((*(int*)&v_l16[2]));
        t1019 = (int)((*(int*)&v_l16[0]));
        t1020 = (int)(t1018 - t1019);
        t1021 = (int)(t1020 & (int)(-2));
        if (t1021 > (int)2) {
            if (t1019 != (int)0) {
                FUN_00f47380((unsigned int)(t1019));
            }
        }
        t1025 = (int)(t1002 + (int)40);
        t1026 = (int)((C_008105b0*)(t1025))->FUN_008105b0((unsigned int)((int)131233211), (unsigned int)((int)1));
        if (t1026 != (int)0) {
            t1030 = (int)(t1026);
            t1026 = (int)((il2c_vc0*)(t1030))->s3((int)((int)(-817723759)));
            if (t1026 != (int)0) {
                t1034 = (int)(*(int*)((char*)(t1002) + 1576));
                t1035 = (int)(*(int*)((char*)(t1034) + 32));
                t1038 = (int)(t1026);
                t1026 = (int)((il2c_vc1*)(t1038))->s24((int)(t1035), (int)((int)0));
            }
        }
    }
    return;
}

