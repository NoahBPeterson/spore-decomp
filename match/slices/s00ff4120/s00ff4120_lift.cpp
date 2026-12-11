// 0x00ff4120: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ff4120/s00ff4120.cpp, src/game/SPGonzago/SPPlayerInventory.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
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
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00c87d80 { int FUN_00c87d80(unsigned int); };
struct C_00ff3e80 { void FUN_00ff3e80(); };

extern "C" bool __fastcall FUN_00ff4120(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1007;
    int t1011;
    int t1012;
    int t1015;
    int t1021;
    int t1025;
    int t1031;
    int t1035;
    int t1040;
    int t1044;
    int t1051;
    bool t1056;
    int t1060;
    bool t1065;
    t1004 = (int)((int)(self));
    if ((int)(a4) != (int)0) {
        t1007 = (int)((int)(a4));
        ((il2c_vc0*)(t1007))->s1();
    }
    t1011 = (int)(t1004);
    t1012 = (int)((C_00c87d80*)(t1011))->FUN_00c87d80((unsigned int)((int)(a4)));
    if ((unsigned char)(t1012) != (unsigned char)0) {
        if ((int)*(int*)((char*)(t1004) + 136) == (int)(a4)) {
            t1015 = (int)(*(volatile int*)((char*)(t1004) + 136));
            if (t1015 != (int)0) {
                *(int*)((char*)(t1004) + 136) = (int)((int)0);
                ((il2c_vc1*)(t1015))->s2();
            }
        }
        if ((int)*(int*)((char*)(t1004) + 140) == (int)(a4)) {
            t1021 = (int)(t1004);
            ((C_00ff3e80*)(t1021))->FUN_00ff3e80();
        }
        if ((int)*(int*)((char*)(t1004) + 144) == (int)(a4)) {
            t1025 = (int)(*(volatile int*)((char*)(t1004) + 144));
            if (t1025 != (int)0) {
                *(int*)((char*)(t1004) + 144) = (int)((int)0);
                ((il2c_vc2*)(t1025))->s2();
            }
        }
        t1031 = (int)FUN_0067dcc0();
        t1035 = (int)(t1031);
        ((il2c_vc3*)(t1035))->s5((int)((int)99062701), (int)((int)(a4)), (int)((int)0));
        t1040 = (int)FUN_0067dcc0();
        t1044 = (int)(t1040);
        ((il2c_vc4*)(t1044))->s6((int)((int)92223305), (int)((int)0), (int)((int)0), (int)((int)0));
        if ((int)(a4) != (int)0) {
            t1051 = (int)((int)(a4));
            ((il2c_vc5*)(t1051))->s2();
        }
        t1056 = true;
        return (bool)(t1056);
    }
    if ((int)(a4) != (int)0) {
        t1060 = (int)((int)(a4));
        ((il2c_vc6*)(t1060))->s2();
    }
    t1065 = false;
    return (bool)(t1065);
}
