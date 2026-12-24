// 0x00c8c420: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c8bb00/s00c8bb00.cpp, src/game/SPGonzago/_at_00c80000.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01601760[];
struct C_00a68fb0 { int FUN_00a68fb0(unsigned int); };
struct C_00aea5d0 { void FUN_00aea5d0(unsigned int, unsigned int); };
struct C_00b8d970 { int FUN_00b8d970(); };
struct C_00b8dab0 { int FUN_00b8dab0(); };
struct C_00bba790 { int FUN_00bba790(); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00c8c420 {
    __forceinline void f() {
        int t1041;
        t1041 = (int)(*(int*)((char*)this));
        if (t1041 != (int)0) {
            ((il2c_vc2*)(t1041))->s1();
        }
    }
};
struct il2c_m2_00c8c420 {
    __forceinline void f() {
        int t1057;
        t1057 = (int)(*(int*)((char*)this));
        if (t1057 != (int)0) {
            ((il2c_vc3*)(t1057))->s1();
        }
    }
};

extern "C" int __cdecl FUN_00c8c420(int a4)
{
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int v_l20[5];
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    int t1020;
    int v_l28[1];
    int t1025;
    int t1029;
    int t1032;
    int t1037;
    int t1047;
    int t1048;
    int t1049;
    int t1050;
    int t1051;
    int t1052;
    int t1055;
    int t1056;
    int t1068;
    int t1077;
    t1005 = (int)((C_00bba790*)((int)(a4)))->FUN_00bba790();
    t1008 = (int)(*(int*)((char*)(t1005) + 4));
    t1009 = (int)(t1008 - (int)*(int*)((char*)(t1005)));
    t1010 = (int)((int)0);
    t1011 = (int)(t1009 >> (int)2);
    t1012 = (int)((int)0);
    (*(int*)&v_l20[0]) = (int)(t1010);
    (*(int*)&v_l20[1]) = (int)(t1010);
    (*(int*)&v_l20[2]) = (int)(t1010);
    if (t1011 > t1010) {
        for (;;) {
            t1014 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1005))))) + (t1012)*4));
            t1015 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1005))))) + (t1012)*4));
            t1016 = (int)((C_00b8dab0*)(t1015))->FUN_00b8dab0();
            if (t1016 == (int)5) {
                t1019 = (int)(t1014);
                t1020 = (int)((C_00b8d970*)(t1019))->FUN_00b8d970();
                if ((unsigned char)(t1020) == (unsigned char)0) {
                    (*(int*)&v_l28[0]) = (int)(t1014);
                    if (t1014 != (int)0) {
                        t1025 = (int)(t1014);
                        ((il2c_vc0*)(t1025))->s0();
                    }
                    do {
                        if ((unsigned int)(t1010) < (unsigned int)((*(int*)&v_l20[2]))) {
                            t1029 = (int)(t1010);
                            t1010 = (int)(t1010 + (int)4);
                            (*(int*)&v_l20[1]) = (int)(t1010);
                            if (t1029 != (int)0) {
                                *(int*)((char*)(t1029)) = (int)(t1014);
                                if (t1014 == (int)0) {
                                    break;
                                }
                                t1032 = (int)(t1014);
                                ((il2c_vc1*)(t1032))->s0();
                            }
                        } else {
                            t1037 = (int)((int)&v_l20);
                            ((C_00aea5d0*)(t1037))->FUN_00aea5d0((unsigned int)(t1010), (unsigned int)(((int)((int)&v_l28))));
                            t1010 = (int)((*(int*)&v_l20[1]));
                        }
                        ((il2c_m1_00c8c420*)((int)&v_l28))->f();
                    } while (0);
                }
            }
            t1012 = (int)(t1012 + (int)1);
            if (t1012 >= t1011) {
                break;
            }
        }
        t1047 = *(volatile int*)&v_l20[0];
        if (t1047 != t1010) {
            t1048 = (int)(t1010);
            t1049 = (int)(t1048 - t1047);
            t1050 = (int)(t1049 >> (int)2);
            t1051 = (int)((int)g_01601760);
            t1052 = (int)((C_00a68fb0*)(t1051))->FUN_00a68fb0((unsigned int)(t1050));
            t1055 = (int)(*(int*)((char*)(t1047) + (t1052)*4));
            t1056 = (int)(t1047);
            for (; (unsigned int)(t1056) < (unsigned int)(t1010); t1056 = (int)(t1056 + (int)4)) {
                ((il2c_m2_00c8c420*)(t1056))->f();
            }
            if (t1047 != (int)0) {
                if ((int)*(int*)((char*)(t1047) - 4) != (int)0) {
                    FUN_00f47380((unsigned int)(t1047));
                }
            }
            t1068 = (int)(t1055);
            return (int)(t1068);
        }
        if (t1047 != (int)0) {
            if ((int)*(int*)((char*)(t1047) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1047));
            }
        }
    }
    t1077 = (int)((int)0);
    return (int)(t1077);
}
