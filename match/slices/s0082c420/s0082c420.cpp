// 0x0082c420: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/Spui/SPUISerialization.cpp.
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
    virtual void s13();
    virtual void s14(int, int);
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
    virtual void s14(int, int);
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
    virtual void s14(int, int);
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
    virtual int s9(int);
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
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14(int, int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int);
};
struct il2c_vc7 {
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
    virtual void s10(int, int);
};
struct il2c_vc8 {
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
    virtual void s14(int, int);
};
struct il2c_vc9 {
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
    virtual void s10(int, int);
};

struct C_0082b9c0 { int FUN_0082b9c0(unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_0082c420(char* self, int edx_unused, int a4)
{
    int x4;
    int t1004;
    int t1007;
    int t1008;
    int t1016;
    int t1024;
    int t1034;
    int t1068;
    int t1038;
    int t37;
    int t1051;
    int t1056;
    int t1062;
    int t1065;
    t1004 = (int)((int)(a4));
    t1007 = (int)((int)(self));
    t1008 = (int)(*(int*)((char*)(t1007)));
    *(int*)&(x4) = (int)(((int)(*(int*)((char*)(t1004)))));
    ((il2c_vc0*)(t1008))->s14((int)(((int)((int)&x4))), (int)((int)4));
    t1016 = (int)(*(int*)((char*)(t1007)));
    *(int*)&(x4) = (int)(((int)(*(unsigned short*)((char*)(t1004) + 4))));
    ((il2c_vc1*)(t1016))->s14((int)(((int)((int)&x4))), (int)((int)2));
    t1024 = (int)(*(int*)((char*)(t1007)));
    *(int*)&(x4) = (int)(((int)(*(unsigned short*)((char*)(t1004) + 6))));
    ((il2c_vc2*)(t1024))->s14((int)(((int)((int)&x4))), (int)((int)2));
    t1034 = (int)((int)0);
    t1068 = (int)((il2c_vc3*)(((int)(*(int*)((char*)(t1007))))))->s9((int)(t1034));
    if ((unsigned short)*(unsigned short*)((char*)(t1004) + 4) == (unsigned short)20) {
        t1038 = (int)(*(int*)((char*)(t1007)));
        *(int*)&(x4) = (int)(t1034);
        ((il2c_vc4*)(t1038))->s14((int)(((int)((int)&x4))), (int)((int)4));
    }
    t37 = (int)((il2c_vc5*)(((int)(*(int*)((char*)(t1007))))))->s9((int)(t1034));
    t1051 = (int)(*(unsigned short*)((char*)(t1004) + 6));
    if (t1051 > (int)0) {
        *(int*)&(x4) = (int)(t1034);
        do {
            t1056 = (int)((C_0082b9c0*)(((int)(t1007))))->FUN_0082b9c0((unsigned int)(((int)(((int)(*(int*)((char*)(t1004) + 8))) + (int)(x4)))), (unsigned int)(((int)(*(unsigned short*)((char*)(t1004) + 4)))));
            if ((unsigned char)(t1056) == (unsigned char)0) {
                return (bool)((false));
            }
            *(int*)&(x4) = (int)((int)(x4) + (int)32);
            t1034 = (int)(t1034 + (int)1);
        } while (t1034 < t1051);
    }
    t1062 = (int)((il2c_vc6*)(((int)(*(int*)((char*)(t1007))))))->s9((int)((int)0));
    t1065 = (int)(t1062);
    if ((unsigned short)*(unsigned short*)((char*)(t1004) + 4) == (unsigned short)20) {
        ((il2c_vc7*)(((int)(*(int*)((char*)(t1007))))))->s10((int)(t1068), (int)((int)0));
        *(int*)&(x4) = (int)(((int)(((int)(t1065)) - t37)));
        ((il2c_vc8*)(((int)(*(int*)((char*)(t1007))))))->s14((int)(((int)((int)&x4))), (int)((int)4));
        ((il2c_vc9*)(((int)(*(int*)((char*)(t1007))))))->s10((int)(t1065), (int)((int)0));
    }
    return (bool)((true));
}
