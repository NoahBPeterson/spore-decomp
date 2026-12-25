// 0x00f248b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f23cd0/s00f23cd0.cpp, src/game/SPGonzago/_at_00f20000.cpp.
struct S8_00f248b0;
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual int s12();
};
struct il2c_vc4 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual float s13();
};

extern "C" int g_016c7aa4;
extern "C" int g_016c83a4;
extern "C" int g_016c83ac;
extern "C" int g_016c83dc;
extern "C" float __cdecl FUN_004e1c70(unsigned int, unsigned int, float);
extern "C" int __cdecl FUN_0064f350(...);
extern "C" int __cdecl FUN_00ac8fa0(...);
struct C_00b225d0 { int FUN_00b225d0(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" void __cdecl FUN_00f21d30(unsigned int, unsigned int, float, unsigned int);
extern "C" void __cdecl FUN_00f23220(unsigned int, unsigned int, float, float, float);
extern "C" void __cdecl FUN_00f24700(unsigned int, unsigned int, float, float, float);

struct S1_00f248b0 {
    char pad_0[1176];
    float f_498;
    float f_49c;
};
struct S2_00f248b0 {
    virtual void v0();
    virtual int v1();
    virtual int v2();
    char pad_4[20];
    int f_18;
};
struct S3_00f248b0 {
    float f_0;
    float f_4;
    float f_8;
};
struct S4_00f248b0 {
    float f_0;
    float f_4;
    float f_8;
    float f_c;
};
struct S5_00f248b0 {
    S1_00f248b0* FUN_00f3f950(unsigned int);
};
struct S6_00f248b0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
};
struct S7_00f248b0 {
    char pad_0[264];
    S8_00f248b0* f_108;
};
struct S8_00f248b0 {
    void FUN_00c15d50(unsigned int, unsigned int, unsigned int);
};
extern "C" void __cdecl FUN_00f248b0(S2_00f248b0* arg1, int arg2)
{
    float buf1[3];
    float buf2[4];
    S3_00f248b0* obj1 = (S3_00f248b0*)((il2c_vc1*)arg1->v2())->s11();
    buf1[0] = obj1->f_0;
    buf1[1] = obj1->f_4;
    buf1[2] = obj1->f_8;
    S4_00f248b0* obj2 = (S4_00f248b0*)((il2c_vc3*)((il2c_vc2*)arg1)->s2())->s12();
    buf2[0] = obj2->f_0;
    buf2[1] = obj2->f_4;
    buf2[2] = obj2->f_8;
    buf2[3] = obj2->f_c;
    int r1 = ((il2c_vc4*)arg1)->s1();
    int n1 = arg1->f_18;
    float f1 = FUN_004e1c70(n1, g_016c83ac, 0.0f);
    int n2 = *(int*)((char*)g_016c7aa4 + 0x74);
    S5_00f248b0* obj3 = (S5_00f248b0*)*(int*)((char*)g_016c7aa4 + 0x74);
    S1_00f248b0* obj4 = obj3->FUN_00f3f950(arg1->v1());
    float f2 = obj4->f_49c;
    float f3 = obj4->f_498;
    int n3 = arg1->f_18;
    float f4 = f3;
    float f5 = f3 * 0.33333334f;
    if ((unsigned char)FUN_0064f350(n3, g_016c83dc, 0) != 0) {
        f5 = ((il2c_vc7*)arg1->v2())->s13();
    }
    int n4 = arg1->f_18;
    FUN_00f21d30((int)&buf1, (int)&buf2, f5, FUN_00ac8fa0(n4, g_016c83a4, 0));
    S6_00f248b0* obj5 = (S6_00f248b0*)arg1->v1();
    if (obj5 != 0) {
        S7_00f248b0* obj6 = (S7_00f248b0*)obj5->v3(60969241);
        if (obj6 != 0) {
            S8_00f248b0* obj7 = obj6->f_108;
            if (obj7 != 0) {
                obj7->FUN_00c15d50(arg1->v2(), 1, 0);
                arg2 = (int)obj7 + 1448;
            }
        }
    }
    if (arg2 != 0) {
        FUN_00f24700(r1, arg2, f2, f4, f1);
    } else {
        FUN_00f23220(r1, (int)&buf1, f2, f4, f1);
    }
    ((C_00b225d0*)FUN_00b3d300())->FUN_00b225d0(arg1->v1());
    return;
}
