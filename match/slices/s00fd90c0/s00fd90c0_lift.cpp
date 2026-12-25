// 0x00fd90c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fd90c0/s00fd90c0.cpp, src/game/SPMovie/SPMovieSystem.cpp.
struct S1_00fd90c0;
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual void s17(int);
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int);
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int);
};
struct il2c_gm5 { void m(unsigned int); };
typedef void (il2c_gm5::*il2c_gp5)(unsigned int);
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int);
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int);
};
struct il2c_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(int, int, int);
};
struct il2c_vc9 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
struct il2c_vc10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
struct il2c_vc11 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
struct il2c_vc12 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
struct il2c_vc13 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};

extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebc58[];
extern "C" unsigned char g_01493980[];
extern "C" unsigned char g_01493990[];
extern "C" unsigned char g_014939dc[];
extern "C" int g_016e61a8;
extern "C" int g_016f4b10;
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_0067dd70(...);
extern "C" int __cdecl FUN_0067de20(...);
extern "C" int __cdecl FUN_00925cb0(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct C_00fc7dd0 { int FUN_00fc7dd0(unsigned int); };
struct C_00fc7f30 { void FUN_00fc7f30(); };
struct C_00fc8080 { int FUN_00fc8080(); };
struct C_00fcd940 { int FUN_00fcd940(unsigned int); };
struct C_00fcde80 { S1_00fd90c0* FUN_00fcde80(); };
struct C_00fd8c40 { int FUN_00fd8c40(unsigned int); };
struct C_00fd95e0 { int FUN_00fd95e0(); };
struct C_00fd9680 { int FUN_00fd9680(); };
extern "C" int __cdecl FUN_011e58c0(...);
extern "C" void __cdecl FUN_011e5cd0(...);

struct S1_00fd90c0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(float);
};
struct S2_00fd90c0 {
    char pad_0[192];
    float f_c0;
};
struct B1_00fd90c0 {
    void FUN_011e64a0(unsigned int, unsigned int);
    int m[4];
};
extern "C" bool __fastcall FUN_00fd90c0(char* self, int edx_unused)
{
    int t1003;
    int r1;
    int r2;
    int r3;
    int r4;
    int r5;
    S1_00fd90c0* obj1;
    int buf1[2];
    int n1;
    int t1110;
    int t1111;
    int r6;
    t1003 = (int)self;
    ((il2c_vc0*)FUN_0067dd70())->s11(4, (int)g_01493980, t1003 + 36);
    C_00fcd940* obj2 = (C_00fcd940*)FUN_00f473a0(32, g_013eb8a4, 0, 0, 0, 0);
    if (obj2 != 0) {
        r1 = obj2->FUN_00fcd940(4);
    } else {
        r1 = 0;
    }
    *(volatile int*)((char*)t1003 + 0xc) = r1;
    C_00fd9680* obj3 = (C_00fd9680*)FUN_00f473a0(60, g_013eb8a4, 0, 0, 0, 0);
    if (obj3 != 0) {
        r2 = obj3->FUN_00fd9680();
    } else {
        r2 = 0;
    }
    *(volatile int*)((char*)t1003 + 0x10) = r2;
    C_00fc7dd0* obj4 = (C_00fc7dd0*)FUN_00f473a0(28, g_013eb8a4, 0, 0, 0, 0);
    if (obj4 != 0) {
        r3 = obj4->FUN_00fc7dd0(FUN_00925cb0());
    } else {
        r3 = 0;
    }
    *(volatile int*)((char*)t1003 + 0x18) = r3;
    C_00fc8080* obj5 = (C_00fc8080*)FUN_00f473a0(36, g_013eb8a4, 0, 0, 0, 0);
    if (obj5 != 0) {
        r4 = obj5->FUN_00fc8080();
    } else {
        r4 = 0;
    }
    *(volatile int*)((char*)t1003 + 0x1c) = r4;
    C_00fd95e0* obj6 = (C_00fd95e0*)FUN_00f473a0(12, g_013eb8a4, 0, 0, 0, 0);
    if (obj6 != 0) {
        r5 = obj6->FUN_00fd95e0();
    } else {
        r5 = 0;
    }
    *(volatile int*)((char*)t1003 + 0x14) = r5;
    if (g_016f4b10 == 0) {
        B1_00fd90c0 n2;
        n2.FUN_011e64a0(0, FUN_011e58c0());
        FUN_011e5cd0(&n2.m);
    }
    C_00fcde80* obj7 = (C_00fcde80*)FUN_00f473a0(60, g_013eb8a4, 0, 0, 0, 0);
    if (obj7 != 0) {
        obj1 = obj7->FUN_00fcde80();
    } else {
        obj1 = 0;
    }
    *(volatile int*)((char*)t1003 + 0x64) = (int)obj1;
    obj1->v13(15.0f);
    ((il2c_vc2*)*(int*)((char*)t1003 + 0x64))->s17(9000);
    ((il2c_vc3*)*(int*)((char*)t1003 + 0x64))->s9(320);
    ((il2c_vc4*)*(int*)((char*)t1003 + 0x64))->s11(240);
    S2_00fd90c0* obj8 = (S2_00fd90c0*)g_016e61a8;
    if (obj8 != 0) {
        int n3 = (unsigned int)obj8->f_c0;
        *(volatile int*)((char*)t1003 + 0x328) = n3;
        if ((unsigned int)n3 > 22050) {
            *(volatile int*)((char*)t1003 + 0x328) = (int)((unsigned int)n3 >> 1);
        }
    }
    int r7 = FUN_00f473a0(32, g_013eb8a4, 0, 0, 0, 0);
    if (r7 != 0) {
        ((C_00fc7f30*)r7)->FUN_00fc7f30();
        *(volatile int*)r7 = (int)g_01493990;
        n1 = r7;
    } else {
        n1 = 0;
    }
    *(volatile int*)((char*)t1003 + 0x68) = n1;
    t1110 = *(int*)n1 + 4;
    t1111 = FUN_00925cb0();
    (((il2c_gm5*)(((int)(*(int*)((char*)(t1003) + 104)))))->*(*(il2c_gp5*)&(*(int*)((char*)(t1110)))))((unsigned int)(t1111));
    ((il2c_vc6*)*(int*)((char*)t1003 + 0x68))->s9(*(int*)((char*)t1003 + 0x328));
    ((il2c_vc7*)*(int*)((char*)t1003 + 0x68))->s11(2);
    C_00fd8c40* obj9 = (C_00fd8c40*)FUN_00f473a0(272, g_013ebc58, 0, 0, 0, 0);
    if (obj9 != 0) {
        r6 = obj9->FUN_00fd8c40(t1003);
    } else {
        r6 = 0;
    }
    ((il2c_vc8*)FUN_0067de20())->s6((int)g_014939dc, r6, 0);
    int n4 = t1003 + 8;
    ((il2c_vc9*)FUN_0067dcc0())->s9(n4, 32378888);
    ((il2c_vc10*)FUN_0067dcc0())->s9(n4, 32378894);
    ((il2c_vc11*)FUN_0067dcc0())->s9(n4, 32378895);
    ((il2c_vc12*)FUN_0067dcc0())->s9(n4, 72277402);
    ((il2c_vc13*)FUN_0067dcc0())->s9(n4, 72277404);
    return true;
}
