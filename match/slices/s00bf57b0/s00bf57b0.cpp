// 0x00bf57b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bf51d0/s00bf51d0.cpp, src/game/SPGonzago/_at_00bf0000.cpp.
struct S1_00bf57b0;
struct S2_00bf57b0;
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_bv12 { int d[3]; };
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(int);
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int);
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc9 {
    virtual void s0(); virtual void s1();
};

extern "C" unsigned char g_01465b34[];
extern "C" float g_0146933c;
extern "C" float g_0168c514;
extern "C" float g_0168c518;
extern "C" float g_0168c51c;
struct C_00a110b0 { void FUN_00a110b0(unsigned int); };
struct C_00b20c60 { S1_00bf57b0* FUN_00b20c60(unsigned int); };
extern "C" int __cdecl FUN_00b3d260(...);
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c71040 { S2_00bf57b0* FUN_00c71040(unsigned int); };
struct C_00c9eae0 { void FUN_00c9eae0(S2_00bf57b0*); };
struct C_00ca6630 { void FUN_00ca6630(unsigned int, unsigned int, il2c_bv12); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct C_00ff0db0 { int FUN_00ff0db0(unsigned int); };
extern "C" int __cdecl FUN_01021260(...);

struct S1_00bf57b0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
};
struct S2_00bf57b0 {
    void FUN_00ff2d20(unsigned int);
};
struct S3_00bf57b0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int v19();
    int FUN_00bf57b0(int a4, int a8, int a12, int a16, int a20, int a24, int a28);
    void FUN_00bf5630(unsigned int);
};
struct S4_00bf57b0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(int);
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
    virtual void v49(float, int);
};
int S3_00bf57b0::FUN_00bf57b0(int arg1, int arg2, int arg3, int arg4, int arg5, int arg6, int arg7)
{
    int t1020;
    int buf1[29];
    int t1074;
    C_00b20c60* obj1 = (C_00b20c60*)FUN_00b3d300();
    S1_00bf57b0* obj2 = obj1->FUN_00b20c60(25980392);
    if (obj2 != 0) {
        t1020 = obj2->v3(20441312);
    } else {
        t1020 = 0;
    }
    if (t1020 != 0) {
        ((il2c_vc1*)t1020)->s0();
    }
    this->FUN_00bf5630(t1020);
    ((C_00ca6630*)t1020)->FUN_00ca6630(arg2, arg1, *(il2c_bv12*)&arg3);
    S4_00bf57b0* obj3 = (S4_00bf57b0*)(t1020 + 52);
    obj3->v14(arg6);
    float f1 = 0.0f;
    *&buf1[0] = 0;
    *&buf1[1] = 0;
    *&buf1[2] = 0;
    *(float*)&buf1[5] = g_0168c514;
    *(float*)&buf1[6] = g_0168c518;
    *(float*)&buf1[7] = g_0168c51c;
    *(float*)&buf1[8] = 1.0f;
    *&buf1[9] = 0;
    *(unsigned char*)&buf1[19] = 0;
    *(float*)&buf1[20] = f1;
    *(float*)&buf1[24] = 2.0f;
    *(float*)&buf1[25] = 0.9f;
    int n1 = (int)&buf1;
    float f2 = g_0146933c;
    S4_00bf57b0* obj4 = obj3;
    il2c_vc4* __restrict rq1 = (il2c_vc4*)obj4;
    *(float*)&buf1[21] = f1;
    *(float*)&buf1[22] = f1;
    *&buf1[23] = 0;
    *(float*)&buf1[26] = f2;
    *(float*)&buf1[27] = f1;
    *&buf1[28] = 0;
    rq1->s55(n1);
    int n2 = *&buf1[0];
    if (n2 != 0) {
        if (*(int*)((char*)n2 - 4) != 0) {
            FUN_00f47380(n2);
        }
    }
    obj3->v49(0.0f, 0);
    t1074 = (int)(t1020 + (int)1488); int& ax1 = t1074;
    ((il2c_vc6*)FUN_00b3d260())->s14(t1074);
    ((il2c_vc7*)t1020)->s3(18376055);
    if ((unsigned char)arg7 != 0) {
        C_00c71040* obj5 = (C_00c71040*)FUN_01021260();
        if (obj5 != 0) {
            int r1 = this->v19();
            S2_00bf57b0* obj6 = obj5->FUN_00c71040(r1);
            if (obj6 != 0) {
                int r2 = FUN_00f473a0(20, g_01465b34, 0, 0, 0, 0);
                int n3 = 0;
                if (r2 != n3) {
                    n3 = ((C_00ff0db0*)r2)->FUN_00ff0db0(t1020);
                }
                obj6->FUN_00ff2d20(n3);
                ((C_00c9eae0*)t1020)->FUN_00c9eae0(obj6);
                ((C_00a110b0*)t1020)->FUN_00a110b0(n3);
            }
        }
    }
    ((il2c_vc9*)t1020)->s1();
    return t1020;
}
