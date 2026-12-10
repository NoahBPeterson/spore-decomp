// 0x00a08490: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a07ae0/s00a07ae0.cpp, src/game/SPCreatureAnim/SPCreatureAnimManager.cpp.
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
    virtual int s13(int, int, int, int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" void __cdecl FUN_0091ffd0(...);
struct C_00a081b0 { bool FUN_00a081b0(unsigned int); };

extern "C" bool __fastcall FUN_00a08490(char* self, int edx_unused, int a4)
{
    int t1001;
    int v_l20[2];
    int t1003;
    int t1007;
    int t1008;
    int v_l12[3];
    int t1012;
    int v_l24;
    int t1013;
    int t1014;
    int t1017;
    bool t1023;
    int t1028;
    int t1031;
    int t1035;
    bool t1037;
    int t1042;
    bool t1048;
    t1001 = (int)((int)&v_l20);
    t1003 = (int)((int)(self));
    FUN_0091ffd0((unsigned int)(t1001));
    t1007 = (int)((*(int*)&v_l20[1]));
    t1008 = (int)((*(int*)&v_l20[0]));
    (*(int*)&v_l12[0]) = (int)(t1008);
    (*(int*)&v_l12[2]) = (int)(t1007);
    t1012 = (int)((int)&v_l24);
    t1013 = (int)((int)&v_l12);
    (*(int*)&v_l12[1]) = (int)((int)1256942534);
    v_l24 = (int)((int)0);
    t1014 = (int)((il2c_vc0*)((int)(a4)))->s13((int)(t1013), (int)(t1012), (int)((int)2), (int)((int)6), (int)((int)1), (int)((int)0));
    t1017 = (int)(v_l24);
    if ((unsigned char)(t1014) == (unsigned char)0) {
        if (t1017 != (int)0) {
            ((il2c_vc1*)(t1017))->s2();
        }
        t1023 = false;
        return (bool)(t1023);
    }
    t1028 = (int)((il2c_vc2*)(t1017))->s6();
    t1031 = (int)(t1003);
    t1037 = ((C_00a081b0*)(t1031))->FUN_00a081b0((unsigned int)(t1028));
    t1035 = (int)(v_l24);
    ((il2c_vc3*)(t1035))->s9();
    t1042 = (int)(v_l24);
    if (t1042 != (int)0) {
        ((il2c_vc4*)(t1042))->s2();
    }
    t1048 = t1037;
    return t1048;
}
