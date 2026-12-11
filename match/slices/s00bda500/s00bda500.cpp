// 0x00bda500: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bda190/s00bda190.cpp.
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
};

extern "C" unsigned char g_0156e448[];
struct C_00692900 { void FUN_00692900(unsigned int); };
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0093aa70(...);

extern "C" void __cdecl FUN_00bda500(int a4, int a8)
{
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    int t1017;
    int t1020;
    int t1024;
    int t1025;
    int t1026;
    int t1030;
    int t1038;
    t1007 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1008 = (int)(t1007 - (int)*(int*)((char*)((int)(a8))));
    t1009 = (int)((int)(a4));
    t1010 = (int)(t1008 >> (int)7);
    t1011 = (int)((il2c_vc0*)(t1009))->s8();
    t1015 = (int)(t1011);
    {
        int v_l2584;
        il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1015);
        v_l2584 = (int)(t1010);
        t1017 = (int)rq1->s6();
        t1020 = (int)((int)&v_l2584);
    }
    FUN_0093aa70((unsigned int)(t1017), (unsigned int)(t1020), (unsigned int)((int)1), (unsigned int)((int)0));
    t1024 = (int)(*(int*)((char*)((int)(a8))));
    t1025 = (int)(*(int*)((char*)((int)(a8)) + 4));
    if (t1024 != t1025) {
        do {
            int v_l2580[645];
            t1026 = (int)((int)&v_l2580);
            ((C_00692f90*)(t1026))->FUN_00692f90((unsigned int)(t1024), (unsigned int)((int)g_0156e448), (unsigned int)((int)27790630));
            t1030 = (int)((int)&v_l2580);
            ((C_00692900*)(t1030))->FUN_00692900((unsigned int)((int)(a4)));
            t1024 = (int)(t1024 - (int)(-128));
        } while (t1024 != t1025);
    }
    t1038 = (int)((int)(a4));
    ((il2c_vc2*)(t1038))->s7();
    return;
}
