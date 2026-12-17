// 0x00bddda0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bdd380/s00bdd380.cpp, src/game/SPGonzago/SPCity.cpp.
struct il2c_bv12 { int d[3]; };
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
    virtual int s28(int);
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
    virtual void s15(int);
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
    virtual void s16(float);
};

extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b7f250 { int FUN_00b7f250(unsigned int, unsigned int, unsigned int); };
struct C_00bdca30 { void FUN_00bdca30(unsigned int, unsigned int); };
struct C_00bf57b0 { int FUN_00bf57b0(unsigned int, unsigned int, il2c_bv12, unsigned int, unsigned int); };
struct C_00c88530 { void FUN_00c88530(float); };

extern "C" int __fastcall FUN_00bddda0(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1003;
    int v_l40[3];
    int t1011;
    int t5;
    int t1021;
    int t1022;
    int v_l28[3];
    int v_l16[4];
    int t1041;
    int t1047;
    int t1051;
    int t1055;
    int t1061;
    t1003 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1003) + 1424) != (int)0) {
        ((C_00bdca30*)((int)(self)))->FUN_00bdca30((unsigned int)((int)((int)&v_l40)), (unsigned int)((int)(a8)));
        t1011 = (int)(*(int*)((char*)(t1003) + 1424));
        t5 = (int)((int)&a12);
        t1021 = (int)((C_00bf57b0*)(t1011))->FUN_00bf57b0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (*(il2c_bv12*)(t5)), (unsigned int)((int)((int)&v_l40)), (unsigned int)((int)((int)(a24))));
        if (t1021 != (int)0) {
            t1022 = (int)(*(int*)((char*)(t1003) + 804));
            t1041 = (int)(((int)(t1021 + (int)52)));
            ((il2c_vc2*)(t1041))->s15((int)(((int)((C_00b7f250*)((int)FUN_00b3d350()))->FUN_00b7f250((unsigned int)((int)((int)&v_l16)), (unsigned int)((int)((int)&v_l40)), (unsigned int)(((int)((il2c_vc1*)(t1022))->s28((int)((int)((int)&v_l28)))))))));
            t1047 = (int)(((int)(t1021 + (int)52)));
            ((il2c_vc3*)(t1047))->s16(0.1f);
            t1051 = (int)(((int)(t1021 + (int)52)));
            ((C_00c88530*)(t1051))->FUN_00c88530((float)1);
            t1055 = (int)(t1021);
            return (int)(t1055);
        }
    }
    t1061 = (int)((int)0);
    return (int)(t1061);
}
