// 0x00b00450: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00afef10/s00afef10.cpp, src/game/SPGonzago/SPPlanet.cpp.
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
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
};

struct C_006b9190 { void FUN_006b9190(unsigned int); };
extern "C" void __cdecl FUN_0093aa70(...);

extern "C" void __cdecl FUN_00b00450(int a4, int a8)
{
    int x8;
    int t1001;
    int t1002;
    int t1003;
    int t1015;
    int t1017;
    int t1018;
    int t1022;
    int t1024;
    int t1027;
    int t1031;
    int t1032;
    int t1035;
    int t1036;
    int t1040;
    int t1042;
    int t1045;
    int t1051;
    t1001 = (int)((int)(a8));
    t1002 = (int)(*(int*)((char*)(t1001) + 4));
    t1003 = (int)(t1002 - (int)*(int*)((char*)(t1001)));
    t1015 = (int)(t1003 / (int)56);
    t1017 = (int)((int)(a4));
    t1018 = (int)((il2c_vc0*)(t1017))->s8();
    t1022 = (int)(t1018);
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1018);
    *(int*)&(x8) = (int)(t1015);
    t1024 = (int)rq1->s6();
    t1027 = (int)((int)&x8);
    FUN_0093aa70((unsigned int)(t1024), (unsigned int)(t1027), (unsigned int)((int)1), (unsigned int)((int)0));
    t1031 = (int)(*(int*)((char*)(t1001)));
    t1032 = (int)(*(int*)((char*)(t1001) + 4));
    if (t1031 != t1032) {
        do {
            t1035 = (int)((int)(a4));
            t1036 = (int)((il2c_vc2*)(t1035))->s8();
            t1040 = (int)(t1036);
            t1042 = (int)((il2c_vc3*)(t1040))->s6();
            t1045 = (int)(t1031);
            ((C_006b9190*)(t1045))->FUN_006b9190((unsigned int)(t1042));
            t1031 = (int)(t1031 + (int)56);
        } while (t1031 != t1032);
    }
    t1051 = (int)((int)(a4));
    ((il2c_vc4*)(t1051))->s7();
    return;
}

