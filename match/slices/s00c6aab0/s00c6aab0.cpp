// 0x00c6aab0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c6a550/s00c6a550.cpp, src/game/SPGonzago/SPNest.cpp.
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
    virtual int s11();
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
    virtual void s22(int, int);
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
    virtual void s14(int);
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
    virtual int s11();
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
    virtual void s15(int);
};

extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b7f190 { void FUN_00b7f190(unsigned int, unsigned int); };
struct C_00b815a0 { int FUN_00b815a0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00c6aab0(char* self, int edx_unused, int a4)
{
    int t1007;
    int t1009;
    float t1014;
    float t1016;
    float t1018;
    int t1020;
    int t1023;
    int t1026;
    int t1029;
    int t1031;
    int t1038;
    int v_l28[3];
    int t1043;
    int t1054;
    int t1057;
    int v_l16[4];
    int t1067;
    t1007 = (int)self + 52;
    t1009 = (int)((il2c_vc0*)t1007)->s11();
    if (!(*(float*)(char*)t1009 != *(float*)(char*)a4)) {
        if (!(*(float*)((char*)t1009 + 4) != *(float*)((char*)a4 + 4))) {
            if (*(float*)((char*)t1009 + 8) == *(float*)((char*)a4 + 8)) {
                return;
            }
        }
    }
    if (*(int*)((char*)(int)self + 300) != 0) {
        if ((int)FUN_00b3d350() != 0) {
            t1023 = (int)FUN_00b3d350();
            if (*(int*)((char*)t1023 + 36) != 0) {
                t1026 = (int)FUN_00b3d350();
                ((il2c_vc1*)*(int*)((char*)t1026 + 36))->s22(*(int*)((char*)(int)self + 300), 0);
                *(int*)((char*)(int)self + 300) = 0;
            }
        }
    }
    ((il2c_vc2*)t1007)->s14((int)((C_00b815a0*)(int)FUN_00b3d350())->FUN_00b815a0((unsigned int)(int)&v_l28, (unsigned int)a4));
    ((C_00b7f190*)(int)FUN_00b3d350())->FUN_00b7f190((unsigned int)(int)&v_l16, (unsigned int)((il2c_vc3*)t1007)->s11());
    ((il2c_vc4*)t1007)->s15((int)&v_l16);
    *(unsigned char*)((char*)(int)self + 288) = (unsigned char)1;
    return;
}
