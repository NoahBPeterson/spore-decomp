// 0x008dd430: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008dd0d0/s008dd0d0.cpp, src/game/UTFSpore_Win32/DatabasePackedFileUtil.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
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
    virtual void s12(int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int);
};

struct C_008d8770 { void FUN_008d8770(unsigned int); };
extern "C" int __cdecl FUN_008dd250(...);
extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __cdecl FUN_008dd430(int a4, int a8, int a12, int a16)
{
    int x4;
    int t1001;
    int t1007;
    int t1008;
    int v_l24;
    int t1012;
    int t1015;
    int t1021;
    int v_l20[5];
    int t1022;
    int t1025;
    int t1026;
    int t1030;
    int t1033;
    int t1034;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1046;
    int t1052;
    int t1056;
    int t1060;
    t1001 = (int)((int)(a4));
    t1007 = (int)((int)0);
    t1008 = (int)(t1001);
    v_l24 = (int)(t1007);
    ((il2c_vc0*)(t1008))->s5((int)((int)1));
    t1012 = (int)((int)(a8));
    t1015 = (int)(t1012);
    ((il2c_vc1*)(t1015))->s5((int)((int)1));
    t1021 = (int)(t1012);
    (*(int*)&v_l20[0]) = (int)(t1007);
    (*(int*)&v_l20[1]) = (int)(t1007);
    (*(int*)&v_l20[2]) = (int)(t1007);
    t1022 = (int)((il2c_vc2*)(t1021))->s3();
    if (t1022 == (int)709082436) {
        t1025 = (int)((int)&v_l20);
        t1026 = (int)(t1012);
        ((C_008d8770*)(t1026))->FUN_008d8770((unsigned int)(t1025));
    } else {
        t1030 = (int)((int)(a12));
        t1033 = (int)((int)&v_l20);
        t1034 = (int)(t1012);
        ((il2c_vc3*)(t1034))->s12((int)(t1033), (int)(t1030));
    }
    t1038 = (int)((*(int*)&v_l20[1]));
    t1039 = (int)((*(int*)&v_l20[0]));
    *(int*)&(x4) = (int)(t1038);
    if (t1039 != t1038) {
        t1040 = (int)((int)(a16));
        do {
            t1041 = (int)FUN_008dd250((unsigned int)(t1001), (unsigned int)(t1012), (unsigned int)(t1039), (unsigned int)(t1040));
            if ((unsigned char)(t1041) != (unsigned char)0) {
                v_l24 = (int)(v_l24 + (int)1);
            }
            t1039 = (int)(t1039 + (int)12);
        } while (t1039 != (int)(x4));
        t1007 = (int)((int)0);
    }
    t1046 = (int)(t1012);
    ((il2c_vc4*)(t1046))->s5((int)(t1007));
    t1052 = (int)(t1001);
    ((il2c_vc5*)(t1052))->s5((int)(t1007));
    t1056 = (int)((*(int*)&v_l20[0]));
    if (t1056 != t1007) {
        if ((int)*(int*)((char*)(t1056) - 4) != t1007) {
            FUN_00f47380((unsigned int)(t1056));
        }
    }
    t1060 = (int)(v_l24);
    return (int)(t1060);
}

