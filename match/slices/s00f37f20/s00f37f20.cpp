// 0x00f37f20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f373a0/s00f373a0.cpp, src/game/SPGonzago/_at_00f30000.cpp.
struct S1_00f37f20;
struct S2_00f37f20;
struct S3_00f37f20;
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1(int, int, int, int, int, int);
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13(int, int, int);
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int, int, int, int, int, int);
};
struct il2c_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc9 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc10 {
    virtual void s0(int);
};
struct il2c_vc11 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};

extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_0148d084[];
extern "C" unsigned char g_0148d088[];
extern "C" int g_016c7aa4;
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_0067dcd0(...);
extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_0067de60(...);
struct C_006a1c40 { int FUN_006a1c40(); };
struct C_00b8d8e0 { S1_00f37f20* FUN_00b8d8e0(); };
struct C_00c70910 { void FUN_00c70910(unsigned int); };
struct C_00ecff90 { int FUN_00ecff90(S2_00f37f20*); };
extern "C" int __cdecl FUN_00f473a0(...);
extern "C" int __cdecl FUN_01021260(...);
extern "C" int __cdecl FUN_010212a0(...);

struct S1_00f37f20 {
    int f_0;
    char pad_4[4];
    int f_8;
};
struct S2_00f37f20 {
    void FUN_00f37f20(S3_00f37f20* a4);
    void FUN_00f37b20();
    char pad_0[12];
    int f_c;
    int f_10;
    char pad_14[356];
    int f_178;
    int f_17c;
    int f_180;
    int f_184;
    int f_188;
    unsigned char f_18c;
    char pad_18d[44];
    unsigned char f_1b9;
    unsigned char f_1ba;
};
struct S6_00f37f20 {
    int f_0;
};
struct S3_00f37f20 {
    int f_0;
    char pad_4[8];
    S6_00f37f20 f_c;
};
struct S4_00f37f20 {
    virtual void v0();
    virtual void v1();
};
struct S7_00f37f20 {
    void FUN_00f26330();
};
void S2_00f37f20::FUN_00f37f20(S3_00f37f20* arg1)
{
    int n1;
    int r1;
    int buf1[3];
    S7_00f37f20* obj1;
    int r2;
    this->f_18c = 1;
    this->f_1b9 = 1;
    this->f_1ba = 1;
    if (*(int*)((char*)g_016c7aa4 + 0xd0) == 2) {
        S1_00f37f20* obj2 = ((C_00b8d8e0*)FUN_010212a0())->FUN_00b8d8e0();
        il2c_vc1* obj3 = (il2c_vc1*)FUN_0067de30();
        S4_00f37f20* obj4 = (S4_00f37f20*)this->f_c;
        S6_00f37f20* obj5 = (S6_00f37f20*)&this->f_c;
        il2c_vc1* obj6 = obj3;
        if (obj4 != 0) {
            obj5->f_0 = 0;
            obj4->v1();
        }
        obj6->s11(obj2->f_0, obj2->f_8, (int)obj5);
        n1 = 0;
    } else {
        n1 = 0;
        int r3 = FUN_00f473a0(56, g_013f09b4, n1, n1, n1, n1);
        if (r3 != n1) {
            r1 = ((C_006a1c40*)r3)->FUN_006a1c40();
        } else {
            r1 = 0;
        }
        int n2 = this->f_c;
        if (r1 != n2) {
            if (r1 != n1) {
                ((il2c_vc2*)r1)->s0();
            }
            this->f_c = r1;
            if (n2 != n1) {
                ((il2c_vc3*)n2)->s1();
            }
        }
        *&buf1[0] = n1;
        *&buf1[1] = n1;
        *&buf1[2] = n1;
        ((il2c_vc4*)FUN_0067de60())->s1((int)&buf1, 11645188, 132, n1, 160, n1);
        ((il2c_vc5*)FUN_0067de30())->s13(this->f_c, *&buf1[0], *&buf1[2]);
    }
    if (arg1->f_0 == n1) {
        S6_00f37f20* obj7 = &arg1->f_c;
        if (obj7->f_0 != n1) {
            int x4;
            *&x4 = n1;
            il2c_vc7* obj8 = (il2c_vc7*)FUN_0067dcd0();
            int n3 = x4;
            il2c_vc7* obj9 = obj8;
            if (n3 != n1) {
                il2c_vc6* r1083 = (il2c_vc6*)x4;
                *&x4 = n1;
                if (r1083 != 0) {
                    r1083->s1();
                }
            }
            obj9->s3((int)obj7, (int)&x4, n1, n1, n1, n1);
            int n4 = x4;
            if (n4 != n1) {
                obj1 = (S7_00f37f20*)((il2c_vc8*)n4)->s3(-415082678);
            } else {
                obj1 = 0;
            }
            obj1->FUN_00f26330();
            int n5 = x4;
            if (n5 != n1) {
                ((il2c_vc9*)n5)->s1();
            }
        } else {
            this->FUN_00f37b20();
        }
    }
    int r4 = FUN_01021260();
    int n6 = 1;
    if (r4 != n1) {
        ((C_00c70910*)r4)->FUN_00c70910(n6);
    }
    int r5 = FUN_00f473a0(12, g_0148d088, n1, n1, n1, n1);
    if (r5 != n1) {
        r2 = ((C_00ecff90*)r5)->FUN_00ecff90(this);
    } else {
        r2 = 0;
    }
    int n7 = this->f_10;
    if (r2 != n7) {
        if (r2 != n1) {
            *(int*)((char*)r2 + 4) += n6;
        }
        this->f_10 = r2;
        if (n7 != n1) {
            int n8 = *(int*)((char*)n7 + 4) - 1;
            *(int*)((char*)n7 + 4) = *(int*)((char*)n7 + 4) - 1;
            if (n8 == n1) {
                int * hs_p1 = (int*)((char*)n7 + 4);
                *hs_p1 = n6;
                ((il2c_vc10*)n7)->s0(n6);
            }
        }
    }
    int r6 = FUN_0067dcc0();
    this->f_178 = r6;
    this->f_17c = (int)this;
    this->f_180 = (int)g_0148d084;
    this->f_184 = n6;
    this->f_188 = n1;
    if (r6 != n1) {
        r6 = ((il2c_vc11*)r6)->s9((int)this, 917591256);
    }
}
