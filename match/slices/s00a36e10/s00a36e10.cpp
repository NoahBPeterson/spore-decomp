// 0x00a36e10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a36d60/s00a36d60.cpp.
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
    virtual int s12();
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
    virtual int s12();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
};

struct C_00e25bd0 { void FUN_00e25bd0(unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_00a36e10(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1006;
    int v_l4;
    int v_l8;
    int t1012;
    int t1013;
    int t1020;
    bool t1037;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 20));
    t1004 = (int)(t1002 + (int)16);
    t1006 = (int)(*(int*)((char*)(t1004)));
    v_l4 = (int)(t1004);
    v_l8 = (int)(t1003);
    if (t1006 != t1003) {
        do {
            t1003 = (int)(*(int*)((char*)(t1006)));
            t1012 = (int)(t1003);
            t1013 = (int)((il2c_vc0*)(t1012))->s12();
            t1012 = (int)(t1013);
            t1013 = (int)(t1002);
            t1020 = (int)((il2c_vc1*)(t1013))->s12();
            if (t1012 == t1020) {
                t1012 = (int)(t1003);
                ((il2c_vc2*)(t1012))->s5();
            }
            t1006 = (int)(t1006 + (int)4);
        } while (t1006 != v_l8);
        t1004 = (int)(v_l4);
    }
    t1002 = (int)(*(int*)((char*)(t1004) + 4));
    t1006 = (int)(*(int*)((char*)(t1004)));
    ((C_00e25bd0*)(t1004))->FUN_00e25bd0((unsigned int)(t1006), (unsigned int)(t1002));
    t1037 = true;
    return (bool)(t1037);
}
