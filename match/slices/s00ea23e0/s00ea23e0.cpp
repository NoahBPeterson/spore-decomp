// 0x00ea23e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ea1900/s00ea1900.cpp, src/game/SPGonzago/SPAudioCityMusicLoadSave.cpp.
struct S7_00ea23e0;
struct S3_00ea23e0;
struct il2c_vc2 {
    virtual void s0(); virtual void s1();
    virtual void s2(int, int, int);
};
struct il2c_vc3 {
    virtual void s0();
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int, int, int, int);
};
struct il2c_vc5 {
    virtual void s0();
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int, int, int, int);
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual int s6(int, int);
};
struct il2c_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc9 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(int);
};
struct il2c_vc10 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc11 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_0140a5a0[];
extern "C" int g_015a8bf8;
struct C_00550450 { int FUN_00550450(); };
struct C_005507e0 { int FUN_005507e0(); };
struct C_00551240 { void FUN_00551240(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_005f7930(...);
struct C_005fa8d0 { void FUN_005fa8d0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067cb40(...);
extern "C" int __cdecl FUN_0067dcd0(...);
extern "C" int __cdecl FUN_0067dda0(...);
extern "C" int __cdecl FUN_0067de60(...);
extern "C" int __cdecl FUN_006b1f90(...);
struct C_00eb1d70 { int FUN_00eb1d70(); };
extern "C" int __cdecl FUN_00f473a0(...);

struct S1_00ea23e0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual int v15();
};
struct S2_00ea23e0 {
    void FUN_00ea23e0();
    char pad_0[20];
    S7_00ea23e0* f_14;
    char pad_18[8];
    S3_00ea23e0* f_20;
    char pad_24[1];
    unsigned char f_25;
    unsigned char f_26;
    char pad_27[5];
    int f_2c;
    int f_30;
};
struct S3_00ea23e0 {
    S1_00ea23e0* FUN_008105b0(unsigned int, unsigned int);
};
struct S4_00ea23e0 {
    void FUN_00eae090(unsigned int);
};
struct S5_00ea23e0 {
    void FUN_00eae0c0(unsigned int);
};
struct S6_00ea23e0 {
    char pad_0[376];
    int f_178;
    char pad_17c[12];
    int f_188;
};
struct S7_00ea23e0 {
    void FUN_00eb0390(unsigned int);
};
void S2_00ea23e0::FUN_00ea23e0()
{
    int buf1[3];
    int r1;
    int r2;
    if (this->f_25 != 0) {
        return;
    }
    if (this->f_26 != 0) {
        return;
    }
    S1_00ea23e0* obj1 = this->f_20->FUN_008105b0(84027816, 1);
    S3_00ea23e0* obj2 = this->f_20;
    S1_00ea23e0* obj3 = obj1;
    S1_00ea23e0* obj4 = obj2->FUN_008105b0(84030360, 1);
    S4_00ea23e0* obj5 = (S4_00ea23e0*)this->f_14;
    S1_00ea23e0* obj6 = obj4;
    obj5->FUN_00eae090(obj3->v15());
    S5_00ea23e0* obj7 = (S5_00ea23e0*)this->f_14;
    obj7->FUN_00eae0c0(obj6->v15());
    int r3 = FUN_006b1f90(83947462);
    int n1 = 0;
    int n2 = r3;
    int n3 = n2;
    *&buf1[0] = n1;
    *&buf1[1] = n1;
    *&buf1[2] = n1;
    ((il2c_vc2*)FUN_0067de60())->s2((int)&buf1, 83264676, g_015a8bf8);
    int r4 = FUN_00f473a0(108, g_0140a5a0, n1, n1, n1, n1);
    if (r4 != n1) {
        r1 = ((C_00eb1d70*)r4)->FUN_00eb1d70();
    } else {
        r1 = 0;
    }
    if (r1 != n1) {
        ((il2c_vc3*)r1)->s0();
    }
    *(int*)((char*)r1 + 8) = *&buf1[0];
    *(int*)((char*)r1 + 0xc) = *&buf1[1];
    *(int*)((char*)r1 + 0x10) = *&buf1[2];
    this->f_14->FUN_00eb0390(r1);
    ((il2c_vc4*)FUN_0067dcd0())->s8(r1, n1, n2, n1, n1);
    int r5 = FUN_00f473a0(216, g_0140a5a0, n1, n1, n1, n1);
    if (r5 != n1) {
        r2 = ((C_00550450*)r5)->FUN_00550450();
    } else {
        r2 = 0;
    }
    if (r2 != n1) {
        ((il2c_vc5*)r2)->s0();
    }
    S6_00ea23e0* obj8 = (S6_00ea23e0*)this->f_14;
    int n4 = obj8->f_178;
    int n5 = obj8->f_188;
    int n6 = n4;
    ((C_00551240*)r2)->FUN_00551240((int)&buf1, n6, n5, 0, ((C_005507e0*)r2)->FUN_005507e0(), 0);
    ((il2c_vc6*)FUN_0067dcd0())->s8(r2, 0, n3, 0, 0);
    int r6 = FUN_0067dda0();
    int r7 = ((il2c_vc7*)r6)->s6(this->f_2c, this->f_30);
    ((C_005fa8d0*)FUN_005f7930())->FUN_005fa8d0(r1, r7, n3, 1, 0);
    ((il2c_vc8*)r6)->s5(this->f_2c, this->f_30);
    ((il2c_vc9*)FUN_0067cb40())->s28((int)&buf1);
    if (r2 != 0) {
        ((il2c_vc10*)r2)->s1();
    }
    ((il2c_vc11*)r1)->s1();
}
