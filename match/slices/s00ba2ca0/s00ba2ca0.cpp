// 0x00ba2ca0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ba2590/s00ba2590.cpp, src/game/SPGonzago/SPPlayer.cpp.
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
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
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
};

extern "C" unsigned char g_0156c208[];
struct C_00692900 { void FUN_00692900(unsigned int); };
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0093aa70(...);
extern "C" void __cdecl FUN_00ae2e40(...);

extern "C" void __cdecl FUN_00ba2ca0(int a4, int a8)
{
    int t1004;
    int t1009;
    int t1010;
    int t1014;
    int t1016;
    int t1019;
    int t1023;
    int t1024;
    int t1025;
    int t1027;
    int t1033;
    int t1038;
    int t1042;
    int t1048;
    int t1054;
    t1004 = (int)(*(int*)((char*)((int)(a8)) + 12));
    t1009 = (int)((int)(a4));
    t1010 = (int)((il2c_vc0*)(t1009))->s8();
    t1014 = (int)(t1010);
    {
        int v_l2584;
        il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1014);
        v_l2584 = (int)(t1004);
        t1016 = (int)rq1->s6();
        t1019 = (int)((int)&v_l2584);
    }
    FUN_0093aa70((unsigned int)(t1016), (unsigned int)(t1019), (unsigned int)((int)1), (unsigned int)((int)0));
    t1023 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1024 = (int)(*(int*)((char*)(t1023)));
    t1025 = (int)(t1023);
    if (t1024 == (int)0) {
        t1025 = (int)(t1023 + (int)4);
        if ((int)*(int*)((char*)(t1025)) == t1024) {
            do {
                t1025 = (int)(t1025 + (int)4);
            } while ((int)*(int*)((char*)(t1025)) == (int)0);
        }
        t1024 = (int)(*(int*)((char*)(t1025)));
    }
    t1027 = (int)(*(int*)((char*)(t1023) + (((int)(*(int*)((char*)((int)(a8)) + 8))))*4));
    if (t1024 != t1027) {
        do {
            int v_l2580[645];
            FUN_00ae2e40((unsigned int)((int)(a4)), (unsigned int)(t1024));
            t1033 = (int)((int)(a4));
            ((il2c_vc2*)(t1033))->s7();
            t1038 = (int)((int)&v_l2580);
            ((C_00692f90*)(t1038))->FUN_00692f90((unsigned int)(((int)(t1024 + (int)12))), (unsigned int)((int)g_0156c208), (unsigned int)((int)27790630));
            t1042 = (int)((int)&v_l2580);
            ((C_00692900*)(t1042))->FUN_00692900((unsigned int)((int)(a4)));
            t1048 = (int)((int)(a4));
            ((il2c_vc3*)(t1048))->s7();
            t1024 = (int)(*(int*)((char*)(t1024) + 32));
            if (t1024 == (int)0) {
                do {
                    t1024 = (int)(*(int*)((char*)(t1025) + 4));
                    t1025 = (int)(t1025 + (int)4);
                } while (t1024 == (int)0);
            }
        } while (t1024 != t1027);
    }
    t1054 = (int)((int)(a4));
    ((il2c_vc4*)(t1054))->s7();
    return;
}
