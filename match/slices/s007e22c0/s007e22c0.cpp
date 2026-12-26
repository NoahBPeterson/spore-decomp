// 0x007e22c0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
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
    virtual int s14(int);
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
    virtual void s10(int);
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
    virtual int s20();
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
    virtual int s14(int);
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
    virtual int s14(int);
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
    virtual void s10(int);
};

extern "C" unsigned char g_01413510[];
extern "C" unsigned char g_01413518[];
extern "C" unsigned char g_01413524[];
extern "C" unsigned char g_0141352c[];
extern "C" unsigned char g_01413534[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
int __cdecl FUN_0067dd00(...);
bool __cdecl FUN_008476b0(...);
struct C_0092b300 { int FUN_0092b300(unsigned int, unsigned int, unsigned int, unsigned int); };
int __cdecl FUN_0093c570(...);
void __cdecl FUN_00f47380(...) throw();
void il2c_release();
__forceinline void il2c_gone(int x) { if (x) il2c_release(); }
struct il2c_E { __forceinline ~il2c_E() { il2c_gone(0); } };
struct il2c_Et { int p; __forceinline il2c_Et(int x) { p = x; } __forceinline ~il2c_Et() { il2c_gone(0); } };

// @ 0x007e22c0
bool __fastcall FUN_007e22c0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    unsigned char t1002;
    int t1007;
    int v_l56[3];
    int t1008;
    bool t1009;
    int t1017;
    int t1023;
    int v_l44[4];
    int t1033;
    int t1039;
    int t17;
    int t1042;
    int t1044;
    int t1047;
    int t1048;
    int v_l28[4];
    int t1049;
    int t1052;
    int t1056;
    int t1059;
    int t1060;
    int t1061;
    int t1062;
    int t1069;
    int t1078;
    int t1079;
    int t1080;
    int t1081;
    t1002 = (unsigned char)((unsigned char)(a16));
    (*(int*)&v_l56[2]) = (int)((int)(a8));
    t1007 = (int)((int)&v_l56);
    (*(int*)&v_l56[0]) = (int)((int)(a4));
    t1008 = (int)(*(int*)((char*)((int)(self)) + 344));
    (*(int*)&v_l56[1]) = (int)((int)38407762);
    *(unsigned char*)((char*)((int)(self)) + 129) = (unsigned char)(t1002);
    t1009 = (bool)FUN_008476b0((unsigned int)(t1008), (unsigned int)(t1007));
    if ((unsigned char)(t1009) == (unsigned char)0) {
        return (bool)((unsigned char)(t1009));
    }
    t1017 = (int)((C_0092b300*)((int)(a12)))->FUN_0092b300((unsigned int)((int)g_01413534), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1017 != (int)(-1)) {
        t1023 = (int)((il2c_vc0*)((int)(self)))->s14((int)((int)g_0141352c));
        if (t1023 != (int)(-1)) {
            ((il2c_vc1*)((int)(self)))->s10((int)(t1023));
        }
    }
    (*(int*)&v_l44[0]) = (int)((int)g_01667bac);
    (*(int*)&v_l44[1]) = (int)((int)g_01667bac);
    (*(int*)&v_l44[2]) = (int)((int)g_01667bae);
    il2c_E e0_1;
    t1033 = (int)FUN_0067dd00();
    t1039 = (int)((il2c_vc2*)(t1033))->s20();
    do {
        if ((unsigned char)(t1039) != (unsigned char)0) {
            t17 = (int)((int)g_01413524);
            t1069 = (int)((il2c_vc4*)((int)(self)))->s14((int)(t17));
        } else {
            t1042 = (int)((int)&v_l44);
            t1044 = (int)((C_0092b300*)((int)(a12)))->FUN_0092b300((unsigned int)((int)g_01413518), (unsigned int)((int)0), (unsigned int)(t1042), (unsigned int)((int)0));
            if (t1044 != (int)(-1)) {
                t1047 = (int)((int)&v_l44);
                t1048 = (int)((int)&v_l28);
                t1049 = (int)FUN_0093c570((unsigned int)(t1048), (unsigned int)(t1047));
                t1052 = (int)(*(int*)((char*)(t1049)));
                {
                    il2c_E e1_0;
                    t1056 = (int)((il2c_vc3*)((int)(self)))->s14((int)(t1052));
                    t1059 = (int)((*(int*)&v_l28[2]));
                    t1060 = (int)(t1056);
                    t1061 = (int)((*(int*)&v_l28[0]));
                    t1062 = (int)(t1059 - t1061);
                }
                if (t1062 <= (int)1) {
                    break;
                }
                if (t1061 == (int)0) {
                    break;
                }
                FUN_00f47380((unsigned int)(t1061));
                break;
            }
            t17 = (int)((int)g_01413510);
            t1069 = (int)((il2c_vc4*)((int)(self)))->s14((int)(t17));
        }
        t1060 = (int)(t1069);
    } while (0);
    if (t1060 != (int)(-1)) {
        ((il2c_vc5*)((int)(self)))->s10((int)(t1060));
    }
    t1078 = (int)((*(int*)&v_l44[2]));
    t1079 = (int)((*(int*)&v_l44[0]));
    t1080 = (int)(t1078 - t1079);
    t1081 = (int)(t1080 & (int)(-2));
    if (t1081 > (int)2) {
        if (t1079 != (int)0) {
            FUN_00f47380((unsigned int)(t1079));
        }
    }
    return (bool)((unsigned char)(1));
}
