// 0x00db2410: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00db2060/s00db2060.cpp, src/game/SPGonzago/SPTribeBehaviorTrees.cpp.
struct il2c_gm0 { void m(unsigned int, unsigned int, unsigned int); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int, unsigned int, unsigned int);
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
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual int s22();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

struct C_00c14750 { void FUN_00c14750(unsigned int); };
struct C_00c98750 { void FUN_00c98750(unsigned int, unsigned int); };
struct C_00c9bef0 { void FUN_00c9bef0(unsigned int); };
struct C_00c9cf90 { void FUN_00c9cf90(unsigned int); };

extern "C" void __cdecl FUN_00db2410(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1002;
    int t1006;
    int t1008;
    int t1013;
    int t1017;
    int t1021;
    int t1022;
    int t1024;
    int t1035;
    int t1039;
    int t1045;
    int t1051;
    t1002 = (int)((int)(a4));
    ((C_00c14750*)(t1002))->FUN_00c14750((unsigned int)((int)0));
    t1006 = (int)(*(int*)((char*)((int)(a4))));
    t1008 = (int)((int)(a4));
    (((il2c_gm0*)(t1008))->*(*(il2c_gp0*)&(*(int*)((char*)(t1006) + 132))))((unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if ((int)*(int*)((char*)((int)(a24))) == (int)5) {
        if ((unsigned char)*(unsigned char*)((char*)((int)(a24)) + 28) != (unsigned char)0) {
            t1013 = (int)(*(int*)((char*)((int)(a24)) + 8));
            ((C_00c9cf90*)(t1013))->FUN_00c9cf90((unsigned int)((int)0));
        } else {
            t1017 = (int)(*(int*)((char*)((int)(a24)) + 4));
            ((C_00c9bef0*)(t1017))->FUN_00c9bef0((unsigned int)((int)0));
        }
    }
    t1021 = (int)(*(int*)((char*)((int)(a24)) + 32));
    if (t1021 >= (int)0) {
        if ((unsigned char)*(unsigned char*)((char*)((int)(a24)) + 28) != (unsigned char)0) {
            t1022 = (int)(*(int*)((char*)((int)(a24)) + 8));
            t1024 = (int)(*(int*)((char*)((int)(a24)) + 12));
            ((C_00c98750*)((int)(t1024)))->FUN_00c98750((unsigned int)((int)((il2c_vc1*)(t1022))->s22()), (unsigned int)(t1021));
        } else {
            t1035 = (int)(*(int*)((char*)((int)(a24)) + 12));
            ((C_00c98750*)(t1035))->FUN_00c98750((unsigned int)((int)12), (unsigned int)(t1021));
        }
    }
    t1039 = (int)(*(int*)((char*)((int)(a24)) + 12));
    if (t1039 != (int)0) {
        ((il2c_vc2*)(t1039))->s1();
    }
    t1045 = (int)(*(int*)((char*)((int)(a24)) + 8));
    if (t1045 != (int)0) {
        ((il2c_vc3*)(t1045))->s1();
    }
    t1051 = (int)(*(int*)((char*)((int)(a24)) + 4));
    if (t1051 != (int)0) {
        ((il2c_vc4*)(t1051))->s1();
        return;
    }
    return;
}

