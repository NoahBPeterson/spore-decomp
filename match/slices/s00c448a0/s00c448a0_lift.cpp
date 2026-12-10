// 0x00c448a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c448a0/s00c448a0.cpp.
extern "C" void __cdecl FUN_00c42310(...);
extern "C" void __cdecl FUN_0116dd1b(...);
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

extern "C" unsigned char g_01574258[];
struct C_00692900 { int FUN_00692900(unsigned int); };
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0093aa70(...);
struct C_00b48e40 { void FUN_00b48e40(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00c43810(...);
struct C_00c88a90 { void FUN_00c88a90(unsigned int); };

extern "C" void __fastcall FUN_00c448a0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1018;
    int t1019;
    int t1023;
    int v_l2584;
    int t1025;
    int t1028;
    int t1032;
    int t1036;
    int v_l2580[645];
    int t1040;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 636));
    t1005 = (int)(*(int*)((char*)(t1003) + 632));
    t1006 = (int)(t1003 + (int)632);
    t1007 = (int)FUN_00c43810((unsigned int)(t1005), (unsigned int)(t1004), (unsigned int)((int)&FUN_00c42310));
    t1010 = (int)(*(int*)((char*)(t1003) + 636));
    t1011 = (int)(t1006);
    ((C_00b48e40*)(t1011))->FUN_00b48e40((unsigned int)(t1007), (unsigned int)(t1010));
    t1018 = (int)((int)(a4));
    t1019 = (int)((il2c_vc0*)(t1018))->s8();
    t1023 = (int)(t1019);
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1019);
    v_l2584 = (int)((int)&FUN_0116dd1b);
    t1025 = (int)rq1->s6();
    t1028 = (int)((int)&v_l2584);
    FUN_0093aa70((unsigned int)(t1025), (unsigned int)(t1028), (unsigned int)((int)1), (unsigned int)((int)0));
    t1032 = (int)(t1003);
    ((C_00c88a90*)(t1032))->FUN_00c88a90((unsigned int)((int)(a4)));
    t1036 = (int)((int)&v_l2580);
    ((C_00692f90*)(t1036))->FUN_00692f90((unsigned int)(t1003), (unsigned int)((int)g_01574258), (unsigned int)((int)27790630));
    t1040 = (int)((int)&v_l2580);
    ((C_00692900*)(t1040))->FUN_00692900((unsigned int)((int)(a4)));
    return;
}

