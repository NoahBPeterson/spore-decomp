// 0x00b0e1d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b0d2a0/s00b0d2a0.cpp.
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
};

extern "C" void __cdecl FUN_00b0d0d0(...);

extern "C" bool __fastcall FUN_00b0e1d0(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1007;
    int t1014;
    int t1020;
    int t1025;
    int t1029;
    int t1030;
    int t1038;
    bool t1044;
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005) + 40));
    t1007 = (int)(*(int*)((char*)(t1005) + 36));
    for (; t1007 != t1006; t1007 = (int)(t1007 + (int)4)) {
        if ((int)*(int*)((char*)(t1007)) == (int)(a4)) {
            break;
        }
    }
    if (t1007 == (int)*(int*)((char*)(t1005) + 40)) {
        return false;
    }
    if ((int)(a4) != (int)0) {
        t1014 = (int)((int)(a4));
        ((il2c_vc0*)(t1014))->s13();
    }
    t1020 = (int)((int)(a4));
    ((il2c_vc1*)(t1020))->s24();
    t1025 = (int)(t1007 + (int)4);
    if ((unsigned int)(t1025) < (unsigned int)(((int)(*(int*)((char*)(t1005) + 40))))) {
        FUN_00b0d0d0((unsigned int)(t1025), (unsigned int)(((int)(*(int*)((char*)(t1005) + 40)))), (unsigned int)(t1007));
    }
    *(int*)((char*)(t1005) + 40) += (int)(-4);
    t1029 = (int)(*(volatile int*)((char*)(t1005) + 40));
    t1030 = (int)(*(int*)((char*)(t1029)));
    if (t1030 != (int)0) {
        ((il2c_vc2*)(t1030))->s23();
    }
    t1038 = (int)((int)(a4));
    ((il2c_vc3*)(t1038))->s23();
    t1044 = true;
    return (bool)(t1044);
}
