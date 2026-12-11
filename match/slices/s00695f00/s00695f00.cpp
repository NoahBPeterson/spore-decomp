// 0x00695f00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00695140/s00695140.cpp, src/game/SPEngine/SPLocaleManager.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual int s19();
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
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};

struct C_00695dc0 { int FUN_00695dc0(); };

extern "C" void __fastcall FUN_00695f00(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1015;
    int t1019;
    int t1034;
    int t1039;
    int t1052;
    t1003 = (int)((int)(self));
    t1005 = (int)(t1003 + (int)96);
    if ((int)*(int*)((char*)(t1005)) != t1005) {
        do {
            t1007 = (int)(((int)(*(volatile int*)((char*)(t1005)))) + (int)8);
            t1008 = (int)(*(int*)((char*)(t1007)));
            if (t1008 != (int)0) {
                t1009 = (int)(t1008 + (int)4);
                t1012 = (int)((il2c_vc0*)(t1009))->s3((int)((int)36086363));
                t1015 = (int)(t1012);
                if (t1015 != (int)0) {
                    t1019 = (int)((il2c_vc1*)(((int)(t1015))))->s19();
                    if (t1019 != (int)0) {
                        ((il2c_vc2*)(((int)(t1015))))->s7();
                        ((il2c_vc3*)(((int)(t1015))))->s2();
                    }
                }
            }
            t1034 = (int)(*(int*)((char*)(t1005)));
            *(int*)((char*)(((int)(*(int*)((char*)(t1034) + 4))))) = (int)(((int)(*(int*)((char*)(t1034)))));
            *(int*)((char*)(((int)(*(int*)((char*)(t1034))))) + 4) = (int)(((int)(*(int*)((char*)(t1034) + 4))));
            t1039 = (int)(*(int*)((char*)(t1034) + 8));
            if (t1039 != (int)0) {
                ((il2c_vc4*)((t1039 + (int)(4))))->s1();
            }
            ((il2c_vc5*)(((int)(*(int*)((char*)(t1005) + 8)))))->s3((int)(t1034), (int)((int)12));
        } while ((int)*(int*)((char*)(t1005)) != t1005);
    }
    t1052 = (int)(t1003 + (int)80);
    ((C_00695dc0*)(((int)(t1052))))->FUN_00695dc0();
    *(int*)((char*)(t1052)) = (int)(t1052);
    *(int*)((char*)(t1052) + 4) = (int)(t1052);
    return;
}
