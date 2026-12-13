// 0x00ff4200: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ff4120/s00ff4120.cpp, src/game/SPGonzago/SPPlayerInventory.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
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
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual int s28(int, int);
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
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int);
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00c87df0 { int FUN_00c87df0(unsigned int, unsigned int, unsigned int); };
struct C_00ff3e80 { void FUN_00ff3e80(); };

extern "C" bool __fastcall FUN_00ff4200(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1004;
    int t1005;
    int t1007;
    int t1010;
    int t1016;
    int t1017;
    int t1023;
    int t1029;
    int t1030;
    int t13;
    int t1036;
    int t1042;
    int t1046;
    int t1071;
    bool t1077;
    int t1081;
    bool t1087;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 52));
    t1007 = (int)(*(int*)((char*)(t1005) + ((int)(a4))*4));
    if (t1007 != (int)0) {
        t1010 = (int)(t1007);
        ((il2c_vc0*)(t1010))->s1();
    }
    t1016 = (int)(t1004);
    t1017 = (int)((C_00c87df0*)(t1016))->FUN_00c87df0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
    if ((unsigned char)(t1017) != (unsigned char)0) {
        t1023 = (int)(t1007);
        t1029 = (int)(t1004);
        t1030 = (int)((il2c_vc2*)(t1029))->s28((int)((int)(*(int*)((char*)(t1007) + 20))), (int)(((int)((il2c_vc1*)(t1023))->s6())));
        if ((unsigned char)(t1030) != (unsigned char)0) {
            t13 = (int)((int)104181374);
            ((il2c_vc3*)(((int)FUN_0067dcc0())))->s5((int)(t13), (int)(t1007), (int)((int)0));
        } else {
            if ((int)*(int*)((char*)(t1004) + 136) == t1007) {
                t1036 = (int)(*(volatile int*)((char*)(t1004) + 136));
                if (t1036 != (int)0) {
                    *(int*)((char*)(t1004) + 136) = (int)((int)0);
                    ((il2c_vc4*)(t1036))->s2();
                }
            }
            if ((int)*(int*)((char*)(t1004) + 140) == t1007) {
                t1042 = (int)(t1004);
                ((C_00ff3e80*)(t1042))->FUN_00ff3e80();
            }
            if ((int)*(int*)((char*)(t1004) + 144) == t1007) {
                t1046 = (int)(*(volatile int*)((char*)(t1004) + 144));
                if (t1046 != (int)0) {
                    *(int*)((char*)(t1004) + 144) = (int)((int)0);
                    ((il2c_vc5*)(t1046))->s2();
                }
            }
            t13 = (int)((int)99062701);
            ((il2c_vc6*)(((int)FUN_0067dcc0())))->s5((int)(t13), (int)(t1007), (int)((int)0));
        }
        ((il2c_vc7*)(((int)FUN_0067dcc0())))->s6((int)((int)92223305), (int)((int)0), (int)((int)0), (int)((int)0));
        t1071 = (int)(t1007);
        ((il2c_vc8*)(t1071))->s2();
        t1077 = true;
        return (bool)(t1077);
    }
    if (t1007 != (int)0) {
        t1081 = (int)(t1007);
        ((il2c_vc9*)(t1081))->s2();
    }
    t1087 = false;
    return (bool)(t1087);
}
