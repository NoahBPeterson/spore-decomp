// 0x009671c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00966b20/s00966b20.cpp, src/game/UTFSpore_Win32/Button.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(int);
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
    virtual void s12(int);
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
    virtual void s17(int);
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
    virtual void s24(int);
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
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19(int, int);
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
    virtual void s19(int, int);
};

extern "C" unsigned char g_013fa72c[];
extern "C" unsigned char g_0141785c[];
extern "C" unsigned char g_01417874[];
extern "C" unsigned char g_0141788c[];
extern "C" unsigned char g_01441370[];
extern "C" unsigned char g_01441390[];
extern "C" int __cdecl FUN_009512c0(...);
extern "C" int __cdecl FUN_009512d0(...);
struct C_00966f90 { int FUN_00966f90(); };

extern "C" int __cdecl FUN_009671c0(int a4, int a8, int a12)
{
    int t1001;
    int t1004;
    int t1007;
    int t1008;
    int t1012;
    int t1016;
    int t1023;
    int t1030;
    int t1034;
    int t1037;
    int t1040;
    int t1041;
    int t1044;
    int t1050;
    int t1056;
    int t1060;
    int il2c_f1;
    int il2c_f2;
    t1001 = (int)FUN_009512c0();
    t1004 = (int)FUN_009512d0((unsigned int)((int)2184), (unsigned int)((int)4), (unsigned int)((int)g_01441390), (unsigned int)(t1001));
    do {
        il2c_f1 = 0;
        il2c_f2 = 0;
        if (t1004 != (int)0) {
            t1007 = (int)(t1004);
            t1008 = (int)((C_00966f90*)(t1007))->FUN_00966f90();
            if (t1008 != (int)0) {
                t1012 = (int)(t1008 + (int)524);
                if (t1012 == (int)0) {
                    break;
                }
                t1016 = (int)(t1012);
                ((il2c_vc0*)(t1016))->s7((int)((int)(a4)));
                t1023 = (int)(t1012);
                ((il2c_vc1*)(t1023))->s12((int)((int)(a8)));
                t1030 = (int)(t1012);
                ((il2c_vc2*)(t1030))->s17((int)((int)(a12)));
                t1034 = (int)FUN_009512c0();
                t1037 = (int)FUN_009512d0((unsigned int)((int)24), (unsigned int)((int)4), (unsigned int)((int)g_01441370), (unsigned int)(t1034));
                if (t1037 == (int)0) {
                    il2c_f1 = 1;
                }
                if (il2c_f1 == 0) {
                    *(volatile int*)((char*)(t1037) + 4) = (int)((int)g_013fa72c);
                    t1040 = (int)(t1037 + (int)12);
                    *(int*)((char*)(t1037) + 8) = (int)((int)0);
                    *(volatile int*)((char*)(t1040)) = (int)((int)g_013fa72c);
                    *(int*)((char*)(t1037) + 16) = (int)((int)0);
                    *(unsigned char*)((char*)(t1037) + 20) = (unsigned char)((int)0);
                    *(int*)((char*)(t1037)) = (int)((int)g_0141788c);
                    *(int*)((char*)(t1037) + 4) = (int)((int)g_01417874);
                    *(int*)((char*)(t1040)) = (int)((int)g_0141785c);
                    il2c_f2 = 1;
                }
            }
        }
        if (il2c_f2 == 0) {
            if (il2c_f1 == 0) {
                t1041 = (int)((int)0);
                return (int)(t1041);
            }
            t1040 = (int)((int)0);
        }
        t1044 = (int)(t1012);
        ((il2c_vc3*)(t1044))->s24((int)(t1040));
        t1050 = (int)(t1012);
        ((il2c_vc4*)(t1050))->s19((int)((int)0), (int)((int)(-16776118)));
        t1056 = (int)(t1012);
        ((il2c_vc5*)(t1056))->s19((int)((int)3), (int)((int)(-16755226)));
    } while (0);
    t1060 = (int)(t1012);
    return (int)(t1060);
}
