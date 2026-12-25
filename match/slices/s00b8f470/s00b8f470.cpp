// 0x00b8f470: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b8f230/s00b8f230.cpp, src/game/SPGonzago/_at_00b80000.cpp.
struct S1_00b8f470;
struct S2_00b8f470;
struct S3_00b8f470;
struct il2c_vc3 {
    virtual void s0();
};
struct il2c_vc15 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int, int);
};
struct il2c_vc17 {
    virtual void s0(); virtual void s1();
};

extern "C" unsigned char g_013f09b4[];
extern "C" int g_0145f8dc;
extern "C" unsigned char g_01465758[];
struct C_0069fa60 { S1_00b8f470* FUN_0069fa60(S2_00b8f470*); };
struct C_008d9f80 { S2_00b8f470* FUN_008d9f80(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00926020(...);
extern "C" void __cdecl FUN_0093aa70(...);
struct C_0093ba40 { S3_00b8f470* FUN_0093ba40(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

__forceinline void il2c_bv1_00b8f470(int p0, int p1, int p2, int p3) { FUN_0093aa70((unsigned int)(p0), (unsigned int)(&p1), (unsigned int)(p2), (unsigned int)(p3)); }
struct S1_00b8f470 {
    virtual void v0();
    virtual void v1();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(int, int);
};
struct S2_00b8f470 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(int);
};
struct S3_00b8f470 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual int v7();
    virtual void v8(int);
    virtual void v9();
    virtual void v10(int, int);
    void FUN_0093b8e0(unsigned int, unsigned int);
    int f_4;
};
struct S4_00b8f470 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual int v6();
};
struct S5_00b8f470 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7();
};
struct S6_00b8f470 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
};
struct S7_00b8f470 {
    void FUN_00b8db70(unsigned int);
};
struct B1_00b8f470 {
    void FUN_00692ea0();
    void FUN_00693900();
    void FUN_00693d60(S1_00b8f470*, unsigned int, unsigned int, unsigned int);
    int m[3];
};
extern "C" bool __stdcall FUN_00b8f470(int arg1, S4_00b8f470* arg2, int arg3, int arg4)
{
    S3_00b8f470* obj1;
    S2_00b8f470* obj2;
    S1_00b8f470* obj3;
    B1_00b8f470 n1;
    S7_00b8f470* obj4;
    int r1 = FUN_00f473a0(50000, g_013f09b4, 0, 0, 0, 0);
    C_0093ba40* obj5 = (C_0093ba40*)FUN_00f473a0(24, g_01465758, 0, 0, 0, 0);
    if (obj5 != 0) {
        obj1 = obj5->FUN_0093ba40(0, 0);
    } else {
        obj1 = 0;
    }
    if (obj1 != 0) {
        obj1->v1();
    }
    obj1->FUN_0093b8e0(r1, 50000);
    obj1->v8(0);
    obj1->v10(0, 0);
    C_008d9f80* obj6 = (C_008d9f80*)FUN_00926020(904, g_013f09b4, 0, 0, 0, 0);
    if (obj6 != 0) {
        obj2 = obj6->FUN_008d9f80(0, 0);
    } else {
        obj2 = 0;
    }
    if (obj2 != 0) {
        ((il2c_vc3*)((int)obj2 + 4))->s0();
    }
    C_0069fa60* obj7 = (C_0069fa60*)FUN_00926020(36, g_013f09b4, 0, 0, 0, 0);
    if (obj7 != 0) {
        obj3 = obj7->FUN_0069fa60(obj2);
    } else {
        obj3 = 0;
    }
    if (obj3 != 0) {
        obj3->v0();
    }
    S5_00b8f470* obj8 = (S5_00b8f470*)((int)obj3 + 4);
    obj8->v1();
    obj2->v20((int)obj1);
    obj3->v15(0, 1);
    n1.FUN_00693d60(obj3, 1, 1, 1);
    n1.FUN_00692ea0();
    S6_00b8f470* obj9 = (S6_00b8f470*)arg1;
    if (obj9 != 0) {
        obj4 = (S7_00b8f470*)obj9->v3(65287393);
    } else {
        obj4 = 0;
    }
    obj4->FUN_00b8db70(*&n1.m[2]);
    n1.FUN_00693900();
    obj3->v11();
    obj8->v7();
    obj8->v2();
    int n2 = obj1->f_4;
    int r2 = obj1->v7();
    *&arg1 = (int)(int*)g_0145f8dc;
    int r3 = arg2->v6();
    il2c_bv1_00b8f470(r3, (int)(int*)arg1, 1, 0);
    ((il2c_vc15*)arg2->v6())->s14(n2, r2);
    FUN_00f47380(r1);
    obj3->v1();
    ((il2c_vc17*)((int)obj2 + 4))->s1();
    obj1->v2();
    return true;
}
