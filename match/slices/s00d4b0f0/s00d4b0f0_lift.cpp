// 0x00d4b0f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d4b0f0/s00d4b0f0.cpp.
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
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01583b00[];
struct C_00692900 { int FUN_00692900(unsigned int); };
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0093aa70(...);

extern "C" void __fastcall FUN_00d4b0f0(char* self, int edx_unused, int a4)
{
    int t1006;
    int t1007;
    int t1008;
    int t1012;
    int v_l2584;
    int t1014;
    int t1017;
    int t1021;
    int t1024;
    int t1027;
    int t1033;
    int t1034;
    int v_l2580[645];
    int t1038;
    t1006 = (int)((int)(self));
    t1007 = (int)((int)(a4));
    t1008 = (int)((il2c_vc0*)(t1007))->s8();
    t1012 = (int)(t1008);
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1008);
    v_l2584 = (int)((int)(-1842948141));
    t1014 = (int)rq1->s6();
    t1017 = (int)((int)&v_l2584);
    FUN_0093aa70((unsigned int)(t1014), (unsigned int)(t1017), (unsigned int)((int)1), (unsigned int)((int)0));
    t1021 = (int)(*(int*)((char*)(t1006) + 48));
    if (t1021 != (int)0) {
        t1024 = (int)((il2c_vc2*)(t1021))->s11();
        if ((unsigned char)(t1024) != (unsigned char)0) {
            t1027 = (int)(*(int*)((char*)(t1006) + 48));
            if (t1027 != (int)0) {
                *(int*)((char*)(t1006) + 48) = (int)((int)0);
                ((il2c_vc3*)(t1027))->s1();
            }
        }
    }
    t1033 = (int)(t1006 + (int)(-8));
    t1034 = (int)((int)&v_l2580);
    ((C_00692f90*)(t1034))->FUN_00692f90((unsigned int)(t1033), (unsigned int)((int)g_01583b00), (unsigned int)((int)27790630));
    t1038 = (int)((int)&v_l2580);
    ((C_00692900*)(t1038))->FUN_00692900((unsigned int)((int)(a4)));
    return;
}
