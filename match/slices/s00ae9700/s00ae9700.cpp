// 0x00ae9700: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ae9490/s00ae9490.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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
    virtual int s8();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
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
    virtual void s10(int, int, int);
};

extern "C" void __cdecl FUN_0093a780(...);

struct il2c_m1_00ae9700 {
    __forceinline void f(int t1001) {
        int t1039;
        int t1048;
        t1039 = (int)(*(int*)((char*)((int)this)));
        if (t1039 != (int)0) {
            *(int*)((char*)((int)this)) = (int)((int)0);
            ((il2c_vc4*)(t1039))->s1();
        }
        t1048 = (int)(t1001);
        ((il2c_vc5*)(t1048))->s10((int)((int)44718810), (int)((int)this), (int)((int)0));
    }
};

extern "C" bool __fastcall FUN_00ae9700(char* self, int edx_unused, int a4)
{
    int x4;
    int t1001;
    int t1006;
    int t1007;
    int t1008;
    int t1012;
    int t1014;
    int t1021;
    int t1024;
    int t1025;
    int t1029;
    int t1031;
    int t1038;
    bool t1053;
    t1001 = (int)((int)(a4));
    t1006 = (int)((int)(self));
    t1007 = (int)(t1001);
    t1008 = (int)((il2c_vc0*)(t1007))->s8();
    t1012 = (int)(t1008);
    t1014 = (int)((il2c_vc1*)(t1012))->s6();
    FUN_0093a780((unsigned int)(t1014), (unsigned int)(((int)((int)&x4))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1021 = (int)((int)(x4));
    *(int*)((char*)(t1006)) = (int)(t1021);
    t1024 = (int)(t1001);
    t1025 = (int)((il2c_vc2*)(t1024))->s8();
    t1029 = (int)(t1025);
    t1031 = (int)((il2c_vc3*)(t1029))->s6();
    FUN_0093a780((unsigned int)(t1031), (unsigned int)(((int)((int)&x4))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1038 = (int)((int)(x4));
    *(int*)((char*)(t1006) + 4) = (int)(t1038);
    il2c_m1_00ae9700* mp1 = (il2c_m1_00ae9700*)(t1006 + (int)8);
    mp1->f(t1001);
    t1053 = true;
    return (bool)(t1053);
}
