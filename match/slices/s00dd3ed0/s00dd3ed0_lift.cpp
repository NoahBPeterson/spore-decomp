// 0x00dd3ed0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dd3ed0/s00dd3ed0.cpp, src/game/SPGonzago/SPUICommScreen.cpp.
struct S8_00dd3ed0;
struct S9_00dd3ed0;
struct il2c_bi_ff { float m0; float m1; __forceinline il2c_bi_ff(float p0, float p1) { m0 = p0; m1 = p1; } il2c_bi_ff(const il2c_bi_ff&); };
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int);
};
struct il2c_vc10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(int, int);
};
struct il2c_vc11 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(int, int);
};
struct il2c_vc12 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(int, int);
};
struct il2c_vc13 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(int, int);
};
struct il2c_vc14 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(int, int);
};
struct il2c_vc15 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
    virtual void s21(float, float, float, float);
};
struct il2c_vc16 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26();
    virtual void s27(int);
};
struct il2c_vc20 {
    virtual void s0();
};
struct il2c_vc21 {
    virtual void s0();
};
struct il2c_vc22 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_015a2ac0[];
struct C_0075f3f0 { void FUN_0075f3f0(); };
extern "C" int __cdecl FUN_00808930(unsigned int, unsigned int, unsigned int, il2c_bi_ff, unsigned int);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00dd3ed0 {
    __forceinline void f() {
        ((C_0075f3f0*)((int)this))->FUN_0075f3f0();
        *(int*)((char*)((int)this)) = (int)((int)this);
        *(int*)((char*)((int)this) + 4) = (int)((int)this);
    }
};
struct il2c_m2_00dd3ed0 {
    __forceinline void f(int t1032) {
        int t1163;
        if ((int)this != (int)0) {
            *(int*)((char*)((int)this)) = (int)(t1032);
            t1163 = (int)(t1032);
            ((il2c_vc21*)(t1163))->s0();
        }
    }
};

struct S1_00dd3ed0 {
    int FUN_00dd3ed0(int a4);
    char pad_0[24];
    S8_00dd3ed0* f_18;
    char pad_1c[8];
    S9_00dd3ed0* f_24;
    char pad_28[12];
    int f_34;
};
struct S2_00dd3ed0 {
    float f_0;
    char pad_4[4];
    float f_8;
};
struct S3_00dd3ed0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21(int);
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(int, int);
    virtual void v32();
    virtual void v33(int);
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual int v42();
    virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(int);
};
struct S4_00dd3ed0 {
    void FUN_00830150(unsigned int);
};
struct S5_00dd3ed0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
};
struct S6_00dd3ed0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(int);
};
struct S7_00dd3ed0 {
    char pad_0[4];
    int f_4;
};
struct S8_00dd3ed0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual int v13();
};
struct S9_00dd3ed0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(int);
    virtual void v55(); virtual void v56();
    virtual void v57();
};
int S1_00dd3ed0::FUN_00dd3ed0(int arg1)
{
    int t66;
    S6_00dd3ed0* obj1;
    this->f_24->v57();
    ((il2c_m1_00dd3ed0*)&this->f_34)->f();
    S2_00dd3ed0* obj2 = (S2_00dd3ed0*)this->f_18->v13();
    float f1 = obj2->f_0;
    float f2 = obj2->f_8;
    if (arg1 > 0) {
        int buf1[10];
        float f3 = f2 - f1;
        t66 = arg1;
        do {
            float buf2[4];
            float f4 = 0.0f;
            int r1 = FUN_00808930((int)g_015a2ac0, 1, 0, il2c_bi_ff(f4, f4), 0);
            S3_00dd3ed0* obj3 = (S3_00dd3ed0*)((il2c_vc3*)r1)->s4();
            obj3->v21(78911444);
            float f5 = 0.0f;
            buf2[0] = f5;
            buf2[1] = f5;
            float f6 = f3;
            int n1 = (int)&buf2;
            buf2[2] = f6;
            float f7 = 18.0f;
            S3_00dd3ed0* obj4 = obj3;
            il2c_vc5* __restrict rq1 = (il2c_vc5*)obj3;
            buf2[3] = f7;
            rq1->s24(n1);
            obj3->v31(1, 1);
            obj3->v65((int)this);
            this->f_24->v54((int)obj3);
            obj3->v33(1365443661);
            ((il2c_vc10*)r1)->s19(0, -19456);
            ((il2c_vc11*)r1)->s19(1, -8421505);
            int n2 = 2;
            ((il2c_vc12*)r1)->s19(n2, -19456);
            ((il2c_vc13*)r1)->s19(3, -19456);
            ((il2c_vc14*)r1)->s19(7, -19456);
            ((il2c_vc15*)r1)->s21(2.0f, 2.0f, 2.0f, 2.0f);
            float f8 = 0.0f;
            S4_00dd3ed0* obj5 = (S4_00dd3ed0*)&buf1;
            *&buf1[2] = 3;
            *(float*)&buf1[3] = f8;
            *(float*)&buf1[4] = f8;
            *&buf1[9] = 0;
            obj5->FUN_00830150(n2);
            *(float*)&buf1[7] = 0.0003f;
            *(float*)&buf1[8] = 0.5f;
            float f9 = 2.0f;
            *&buf1[1] = n2;
            *&buf1[0] = n2;
            *(float*)&buf1[6] = f9;
            *(float*)&buf1[5] = f9;
            ((il2c_vc16*)r1)->s27((int)&buf1);
            S5_00dd3ed0* obj6 = (S5_00dd3ed0*)obj3->v42();
            if (obj6 != 0) {
                obj1 = (S6_00dd3ed0*)obj6->v3(272374024);
            } else {
                obj1 = 0;
            }
            obj1->v7(n2);
            ((il2c_vc20*)r1)->s0();
            S7_00dd3ed0* obj7 = (S7_00dd3ed0*)this->f_34;
            int r2 = FUN_00f473a0(12, g_013f09b4, 0, 0, g_013ebb38, 209);
            ((il2c_m2_00dd3ed0*)(r2 + 8))->f(r1);
            *(int*)r2 = (int)obj7;
            *(int*)((char*)r2 + 4) = obj7->f_4;
            *(int*)obj7->f_4 = r2;
            obj7->f_4 = r2;
            arg1 = ((il2c_vc22*)r1)->s1();
            --t66;
        } while (t66 != 0);
    }
    return arg1;
}
