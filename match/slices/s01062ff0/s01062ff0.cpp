// 0x01062ff0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01062ce0/s01062ce0.cpp.
struct S3_01062ff0;
struct il2c_k3 { int m0, m1, m2; };
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
};
struct il2c_vc4 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26();
    virtual void s27(int);
};
struct il2c_vc9 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53();
    virtual void s54(int);
};
struct il2c_vc10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(float, float);
};
struct il2c_vc11 {
    virtual void s0();
};
struct il2c_vc12 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc13 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_014802c4[];
extern "C" unsigned char g_0149c038[];
struct C_00662920 { int FUN_00662920(unsigned int); };
struct C_00663040 { int FUN_00663040(); };
struct C_00663350 { void FUN_00663350(unsigned int); };
struct C_0082a040 { int FUN_0082a040(); };
struct C_0082a140 { void FUN_0082a140(unsigned int, unsigned int, unsigned int); };
struct C_00e0a4c0 { void FUN_00e0a4c0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

struct S1_01062ff0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual int v14();
};
struct S5_01062ff0 {
    S1_01062ff0* FUN_00e36650(unsigned int, unsigned int);
    void FUN_00e36b30(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); void FUN_00e36b30(il2c_k3, unsigned int, unsigned int, unsigned int);
};
struct S2_01062ff0 {
    void FUN_01062ff0(int a4, int a8, int a12, int a16);
    void FUN_00e186d0(unsigned int, unsigned int, unsigned int, unsigned int);
    char pad_0[24];
    S3_01062ff0* f_18;
    char pad_1c[36];
    unsigned char f_40;
    char pad_41[231];
    S5_01062ff0 f_128;
    char pad_129[95];
    float f_188;
    int f_18c;
    char pad_190[20];
    int f_1a4;
};
struct S3_01062ff0 {
    int FUN_008105b0(unsigned int, unsigned int);
};
struct S6_01062ff0 {
    float f_0;
    char pad_4[4];
    float f_8;
};
struct S7_01062ff0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(int);
    virtual void v55(int);
};
struct S8_01062ff0 {
    float f_0;
    float f_4;
    float f_8;
    float f_c;
};
struct S9_01062ff0 {
    float FUN_0082a4e0();
};
struct S11_01062ff0 {
    void FUN_00663860(unsigned int, unsigned int, unsigned int, unsigned int);
};
void S2_01062ff0::FUN_01062ff0(int arg1, int arg2, int arg3, int arg4)
{
    il2c_k3 il2c_kv0;
    int buf1[4];
    int r1;
    int r2;
    this->FUN_00e186d0(arg1, arg2, arg3, arg4);
    S3_01062ff0* obj1 = this->f_18;
    int n1 = (int)&buf1;
    int n2 = 0;
    this->f_40 = n2;
    *&buf1[0] = n2;
    *&buf1[1] = n2;
    *&buf1[2] = n2;
    ((C_00e0a4c0*)((int)this + 68))->FUN_00e0a4c0(obj1->FUN_008105b0(99617064, 1), n1);
    S3_01062ff0* obj2 = this->f_18;
    int n3 = (int)&buf1;
    *&buf1[0] = n2;
    *&buf1[1] = n2;
    *&buf1[2] = n2;
    ((C_00e0a4c0*)((int)this + 180))->FUN_00e0a4c0(obj2->FUN_008105b0(100440576, 1), n3);
    S5_01062ff0* obj3 = &this->f_128;
    il2c_kv0.m0 = 60315849;
    il2c_kv0.m1 = 84978011;
    il2c_kv0.m2 = 1078345984;
    obj3->FUN_00e36b30(il2c_kv0, 100486368, 200, 250);
    S6_01062ff0* obj4 = (S6_01062ff0*)obj3->FUN_00e36650(85604280, 1)->v14();
    this->f_188 = obj4->f_8 - obj4->f_0;
    int r3 = FUN_00f473a0(72, g_014802c4, n2, n2, n2, n2);
    if (r3 != n2) {
        r1 = ((C_0082a040*)r3)->FUN_0082a040();
    } else {
        r1 = 0;
    }
    int n4 = this->f_18c;
    if (r1 != n4) {
        if (r1 != n2) {
            ((il2c_vc1*)r1)->s0();
        }
        this->f_18c = r1;
        if (n4 != n2) {
            ((il2c_vc2*)n4)->s1();
        }
    }
    ((C_0082a140*)this->f_18c)->FUN_0082a140(-1359489350, 1, n2);
    int r4 = this->f_18->FUN_008105b0(85604281, 1);
    if (r4 != n2) {
        ((il2c_vc3*)r4)->s0();
        int n5 = *(int*)((char*)this->f_18c + 0x18);
        *&arg4 = *(int*)((char*)this->f_18c + 0x10);
        *&arg3 = n5;
        S7_01062ff0* obj5 = (S7_01062ff0*)((il2c_vc4*)r4)->s4();
        obj5->v54(arg4);
        S8_01062ff0* obj6 = (S8_01062ff0*)((il2c_vc6*)r4)->s14();
        S9_01062ff0* obj7 = (S9_01062ff0*)this->f_18c;
        *(float*)&buf1[0] = obj6->f_0;
        *(float*)&buf1[1] = obj6->f_4;
        *(float*)&buf1[2] = obj6->f_8;
        *(float*)&buf1[3] = obj6->f_c;
        il2c_vc7* obj8 = (il2c_vc7*)arg4;
        int n6 = (int)&buf1;
        *(float*)&buf1[2] = obj7->FUN_0082a4e0() + *(float*)&buf1[2];
        obj8->s27(n6);
        obj5->v55(r4);
        ((il2c_vc9*)arg3)->s54(r4);
        ((il2c_vc10*)r4)->s28(0.0f, 0.0f);
    }
    int r5 = FUN_00f473a0(108, g_0149c038, n2, n2, n2, n2);
    if (r5 != n2) {
        r2 = ((C_00663040*)r5)->FUN_00663040();
    } else {
        r2 = 0;
    }
    int n7 = this->f_1a4;
    *&arg4 = n7;
    if (r2 != n7) {
        if (r2 != n2) {
            ((il2c_vc11*)r2)->s0();
            n7 = arg4;
        }
        this->f_1a4 = r2;
        if (n7 != n2) {
            ((il2c_vc12*)n7)->s1();
        }
    }
    S3_01062ff0* obj9 = this->f_18;
    S11_01062ff0* obj10 = (S11_01062ff0*)this->f_1a4;
    obj10->FUN_00663860(obj9->FUN_008105b0(99616352, 1), 1650075100, n2, n2);
    ((C_00663350*)this->f_1a4)->FUN_00663350(n2);
    ((C_00662920*)this->f_1a4)->FUN_00662920(n2);
    if (r4 != n2) {
        ((il2c_vc13*)r4)->s1();
    }
}
