// 0x006af260: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_so3 { int m0; int m1; int m2; };
void __cdecl FUN_006af140(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8(int, int, int, int, int, int);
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
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4(int);
};
struct il2c_vc3 {
    virtual void s0();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc11 {
    virtual void s0();
};
struct il2c_vc12 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
};
struct il2c_vc13 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc14 {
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

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_013effa8[];
extern "C" unsigned char g_013f1ab0[];
extern "C" unsigned char g_01409474[];
extern "C" unsigned char g_01409478[];
extern "C" unsigned char g_01409488[];
extern "C" unsigned char g_01409548[];
extern "C" unsigned char g_01409558[];
extern "C" unsigned char g_01409570[];
int __cdecl FUN_0067de70(...);
int __cdecl FUN_0068f4d0(...);
struct C_0068f950 { void FUN_0068f950(); };
struct C_0068f9b0 { void FUN_0068f9b0(unsigned int); };
struct C_00690120 { void FUN_00690120(); };
struct C_006909b0 { void FUN_006909b0(); };
struct C_006ae510 { int FUN_006ae510(unsigned int); };
struct C_006af150 { void FUN_006af150(unsigned int, unsigned int, unsigned int); };
int __cdecl FUN_00926020(...);
int __cdecl FUN_00f473a0(...);
void il2c_release();
__forceinline void il2c_gone(int x) { if (x) il2c_release(); }
struct il2c_E { __forceinline ~il2c_E() { il2c_gone(0); } };
struct il2c_Et { int p; __forceinline il2c_Et(int x) { p = x; } __forceinline ~il2c_Et() { il2c_gone(0); } };
struct N5_006af260 {
    char pad[16];
    __forceinline N5_006af260(int a4) {
        int t1138;
        t1138 = (int)((int)&a4);
        ((C_006ae510*)((int)this))->FUN_006ae510((unsigned int)(t1138));
    }
    __forceinline static void* operator new(unsigned int n, unsigned int x0, unsigned int x1, unsigned int x2, unsigned int x3, unsigned int x4) { return (void*)FUN_00f473a0(n, x0, x1, x2, x3, x4); }
    static void operator delete(void*);
    static void operator delete(void*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
};
struct G3_006af260 {
    int v_l4020;
    __forceinline G3_006af260() {
        v_l4020 = (int)((int)(0));
    }
    __forceinline ~G3_006af260() {
        il2c_gone(0);
    }
};
struct G2_006af260 {
    int v_l16;
    __forceinline G2_006af260(int t1051) {
        int t1054;
        v_l16 = (int)(t1051);
        if (t1051 != (int)(0)) {
            t1054 = (int)(t1051);
            ((il2c_vc3*)(t1054))->s0();
        }
    }
    __forceinline ~G2_006af260() {
        int t1168;
        t1168 = (int)((v_l16));
        ((il2c_vc13*)(t1168))->s1();
    }
};
struct G1_006af260 {
    int v_l4024;
    __forceinline G1_006af260() {
        v_l4024 = (int)((int)(0));
    }
    __forceinline ~G1_006af260() {
        int t1172;
        t1172 = (int)((int)(v_l4024));
        if (t1172 != (int)(0)) {
            ((C_00690120*)(t1172))->FUN_00690120();
        }
    }
};
struct G0_006af260 {
    int v_l4012;
    __forceinline G0_006af260(int t1020) {
        il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1020);
        v_l4012 = (int)(t1020);
        rq1->s8();
    }
    __forceinline ~G0_006af260() {
        int t1177;
        t1177 = (int)((int)(v_l4012));
        ((il2c_vc14*)(t1177))->s9();
    }
};

// @ 0x006af260
unsigned char __stdcall FUN_006af260(int a4, int a8, int a12, int a16, int a20, int a24, int a28)
{
    int t1016;
    int t1004;
    int t1007;
    int t1020;
    int t1029;
    int t1033;
    int t1045;
    int t1051;
    int t1058;
    int t1070;
    int t1076;
    int t1077;
    int t1080;
    int t1089;
    int t1090;
    int t1091;
    int t1103;
    int t1104;
    int t1115;
    int t1120;
    int t1121;
    int t1143;
    int t1146;
    int t1156;
    int t1160;
    t1004 = (int)((int)(a24));
    t1007 = (int)((int)(a4));
    if ((unsigned char)(a28) != (unsigned char)((int)(0))) {
        t1016 = (int)((il2c_vc0*)(t1007))->s8((int)((int)(a8)), (int)(((int)((int)(a12)))), (int)((int)(a16)), (int)(((int)((int)(a20)))), (int)(((int)(*(int*)((char*)(t1004) + 4)))), (int)(t1004));
        if ((unsigned char)(t1016) != (unsigned char)((int)(0))) {
            return (unsigned char)((int)(t1016));
        }
    }
    t1020 = (int)FUN_0068f4d0();
    {
        G0_006af260 o0(t1020);
        {
            G1_006af260 o1;
            t1029 = (int)FUN_0068f4d0();
            t1033 = (int)((int)(o1.v_l4024));
            if (t1033 != (int)(0)) {
                o1.v_l4024 = (int)((int)(0));
                ((C_00690120*)(t1033))->FUN_00690120();
            }
            ((il2c_vc2*)(t1029))->s4((int)((int)((int)&o1.v_l4024)));
            t1045 = (int)FUN_00f473a0((unsigned int)((int)40), (unsigned int)((int)g_01409570), (unsigned int)((int)(0)), (unsigned int)((int)(0)), (unsigned int)((int)(0)), (unsigned int)((int)(0)));
            if (t1045 != (int)(0)) {
                *(volatile int*)((char*)(t1045)) = (int)((int)g_013f1ab0);
                int* vp1 = (int*)((char*)(t1045) + 4);
                *vp1 = (int)((int)g_013ef094);
                _InterlockedExchange((long volatile*)(((int)(t1045 + (int)8))), (long)((int)(0)));
                *(int*)((char*)(t1045)) = (int)((int)g_01409478);
                int* vp2 = (int*)((char*)(t1045) + 4);
                *vp2 = (int)((int)g_01409474);
                *(int*)((char*)(t1045) + 12) = (int)((int)(0));
                *(int*)((char*)(t1045) + 16) = (int)((int)(0));
                *(int*)((char*)(t1045) + 24) = (int)((int)(0));
                *(int*)((char*)(t1045) + 28) = (int)((int)(0));
                *(int*)((char*)(t1045) + 32) = (int)((int)(0));
                t1051 = (int)(t1045);
            } else {
                t1051 = (int)((int)0);
            }
            {
                int x4;
                G2_006af260 o2(t1051);
                t1058 = (int)(*(int*)((char*)(t1051) + 12));
                *(int*)&(x4) = (int)(t1058);
                if (t1007 != t1058) {
                    if (t1007 != (int)(0)) {
                        ((il2c_vc4*)(t1007))->s1();
                        t1058 = (int)((int)(x4));
                    }
                    *(int*)((char*)(t1051) + 12) = (int)(t1007);
                    if (t1058 != (int)(0)) {
                        ((il2c_vc5*)(t1058))->s2();
                    }
                }
                t1070 = (int)FUN_00926020((unsigned int)((int)16), (unsigned int)((int)g_01409558), (unsigned int)((int)(0)), (unsigned int)((int)(0)), (unsigned int)((int)(0)), (unsigned int)((int)(0)));
                if (t1070 != (int)(0)) {
                    *(volatile int*)((char*)(t1070)) = (int)((int)g_013effa8);
                    _InterlockedExchange((long volatile*)(((int)(t1070 + (int)4))), (long)((int)(0)));
                    *(int*)((char*)(t1070)) = (int)((int)g_01409488);
                    *(int*)((char*)(t1070) + 8) = (int)((int)(0));
                    *(int*)((char*)(t1070) + 12) = (int)((int)(0));
                    t1076 = (int)(t1070);
                } else {
                    t1076 = (int)((int)0);
                }
                t1077 = (int)(*(int*)((char*)(t1051) + 16));
                *(int*)&(x4) = (int)(t1077);
                if (t1076 != t1077) {
                    if (t1076 != (int)(0)) {
                        t1080 = (int)(t1076);
                        ((il2c_vc6*)(t1080))->s1();
                        t1077 = (int)((int)(x4));
                    }
                    *(int*)((char*)(t1051) + 16) = (int)(t1076);
                    if (t1077 != (int)(0)) {
                        ((il2c_vc7*)(t1077))->s2();
                    }
                }
                t1089 = (int)(*(int*)((char*)(t1051) + 16));
                t1090 = (int)(*(int*)((char*)(t1089) + 8));
                t1091 = (int)((int)(a16));
                *(int*)&(x4) = (int)(t1089);
                if (t1091 != t1090) {
                    if (t1091 != (int)(0)) {
                        ((il2c_vc8*)(t1091))->s1();
                        t1089 = (int)((int)(x4));
                        t1091 = (int)((int)(a16));
                    }
                    *(int*)((char*)(t1089) + 8) = (int)(t1091);
                    if (t1090 != (int)(0)) {
                        ((il2c_vc9*)(t1090))->s2();
                    }
                }
                t1103 = (int)(*(int*)((char*)(t1051) + 16));
                t1104 = (int)(*(int*)((char*)(t1103) + 12));
                if (t1104 != (int)(0)) {
                    *(int*)((char*)(t1103) + 12) = (int)((int)(0));
                    ((il2c_vc10*)(t1104))->s2();
                }
                *(int*)((char*)(t1051) + 20) = (int)(((int)((int)(a20))));
                *(il2c_so3*)((char*)(t1051) + 24) = *(il2c_so3*)((char*)(t1004));
                *(unsigned char*)((char*)(t1051) + 36) = (unsigned char)(((unsigned char)((unsigned char)(a28))));
                t1115 = (int)((int)(o1.v_l4024));
                ((C_0068f9b0*)(t1115))->FUN_0068f9b0((unsigned int)(t1051));
                *(int*)((char*)(((int)((int)(o1.v_l4024)))) + 24) = (int)((int)4);
                t1120 = (int)((int)(o1.v_l4024));
                *(int*)((char*)(t1120)) = (int)((int)&FUN_006af140);
                *(int*)((char*)(t1120) + 4) = (int)(t1051);
                {
                    G3_006af260 o3;
                    t1121 = (int)((int)(o1.v_l4024));
                    *(int*)&(x4) = (int)(t1121);
                    if (t1121 != (int)(0)) {
                        ((C_0068f950*)(t1121))->FUN_0068f950();
                    }
                    {
                        il2c_E e4_0;
                        if ((unsigned char)(a28) != (unsigned char)((int)(0))) {
                            ((C_006af150*)((int)FUN_0067de70()))->FUN_006af150((unsigned int)(t1004), (unsigned int)((int)((int)&o3.v_l4020)), (unsigned int)(((int)((int)&x4))));
                        } else {
                            t1143 = (int)(new ((unsigned int)((int)g_01409548), (unsigned int)((int)(0)), (unsigned int)((int)(0)), (unsigned int)((int)(0)), (unsigned int)((int)(0))) N5_006af260(x4));
                            if (t1143 != (int)(0)) {
                                t1146 = (int)(t1143);
                                ((il2c_vc11*)(t1146))->s0();
                                o3.v_l4020 = (int)(t1143);
                            }
                        }
                        ((il2c_vc12*)((int)(a16)))->s8();
                        t1156 = (int)((int)(o1.v_l4024));
                        ((C_006909b0*)(t1156))->FUN_006909b0();
                        t1160 = (int)((int)(o3.v_l4020));
                        o3.v_l4020 = (int)((int)(0));
                        *(int*)((char*)((int)(a8))) = (int)(t1160);
                    }
                    if (t1121 != (int)(0)) {
                        ((C_00690120*)(t1121))->FUN_00690120();
                    }
                }
            }
        }
    }
    *(unsigned char*)&(t1016) = (unsigned char)((int)1);
    return (unsigned char)((int)(t1016));
}
