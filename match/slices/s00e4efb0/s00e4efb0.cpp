// 0x00e4efb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e4e8d0/s00e4e8d0.cpp, src/game/SPGonzago/SPCellGame.cpp.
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
    virtual int s12(int, int, int, int, int);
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
    virtual void s16(int, int, int);
};

extern "C" unsigned char g_015a7c4c[];
extern "C" unsigned char g_016b3c28[];
struct C_00a04ce0 { void FUN_00a04ce0(unsigned int); };
struct C_00a04d00 { void FUN_00a04d00(unsigned int); };

static int FUN_00e4efb0(int t1000, char* self, int a4)
{
    int t1005;
    int t1006;
    int t1009;
    int t1012;
    int t1017;
    int t1021;
    t1005 = (int)(t1000);
    t1006 = (int)((il2c_vc0*)(t1005))->s12((int)((int)(self)), (int)((int)2), (int)((int)g_016b3c28), (int)((int)g_015a7c4c), (int)((int)1));
    t1009 = (int)(t1006);
    if (t1009 != (int)0) {
        t1012 = (int)(t1000);
        ((il2c_vc1*)(t1012))->s16((int)(t1009), (int)((int)0), (int)((int)1));
        t1017 = (int)(t1009);
        ((C_00a04ce0*)(t1017))->FUN_00a04ce0((unsigned int)((int)(a4)));
        t1021 = (int)(t1009);
        ((C_00a04d00*)(t1021))->FUN_00a04d00((unsigned int)((int)1));
        t1006 = (int)(t1009);
    }
    return (int)(t1006);
}

extern "C" int __cdecl il2c_caller_00e4efb0(int t1000, char* self, int a4)
{
    return FUN_00e4efb0(t1000, self, a4);
}
