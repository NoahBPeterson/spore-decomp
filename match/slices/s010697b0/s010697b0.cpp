// 0x010697b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010691e0/s010691e0.cpp, src/game/SPGonzago/SPUISpace.cpp.
struct S1_010697b0;
struct S2_010697b0;
struct il2c_fr0 {
    int v_l112[6];
    float v_l88;
    float v_l84;
    float v_l80;
    int v_l76[19];
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int);
};

extern "C" unsigned char g_016e2800[];
extern "C" float g_016e2824;
extern "C" float g_016e2828;
extern "C" float g_016e282c;
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
struct C_005c65e0 { S1_010697b0* FUN_005c65e0(); };
struct C_00a1ad60 { S2_010697b0* FUN_00a1ad60(); };
extern "C" int __cdecl FUN_00b3d470(...);
struct C_00c30cb0 { int FUN_00c30cb0(); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00ffbe50(...);
struct C_00ffc4e0 { int FUN_00ffc4e0(unsigned int, unsigned int); };
struct C_00ffc8d0 { int FUN_00ffc8d0(unsigned int); };
extern "C" int __cdecl FUN_01021240(...);
extern "C" int __cdecl FUN_01021300(...);
extern "C" void __cdecl FUN_01043d10(unsigned int, S1_010697b0*, float, unsigned int);

struct il2c_rl1_010697b0 { int p; __forceinline void f() { int q = p; if (q) { p = 0; ((il2c_vc3*)(q))->s1(); } } };
struct S1_010697b0 {
    int f_0;
    int f_4;
    int f_8;
};
struct S2_010697b0 {
    char pad_0[52];
    il2c_vc1 f_34;
    char pad_38[1812];
    unsigned char f_74c;
};
struct S3_010697b0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(int);
};
struct S5_010697b0 {
    virtual void v0(); virtual void v1();
    virtual void v2(int, int, int);
};
struct S6_010697b0 {
    virtual void v0(); virtual void v1();
    virtual void v2(int);
    virtual void v3();
    virtual int v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(int, int, int);
};
extern "C" void __stdcall FUN_010697b0(int arg1)
{
    unsigned char t1079;
    int t1087;
    int t1088;
    int t1091;
    int t1092;
    il2c_fr0 fr0;
    int r1 = FUN_00b3d470();
    r1 += 48;
    S3_010697b0* obj1 = (S3_010697b0*)*(int*)r1;
    if (arg1 != 0) {
        int r2 = FUN_01021240();
        if (arg1 == r2) {
            obj1->v3(0);
            *(int*)((char*)FUN_00b3d470() + 0x38) = 0;
            return;
        }
        S1_010697b0* obj2 = ((C_005c65e0*)arg1)->FUN_005c65e0();
        if (((C_00a1ad60*)FUN_00ffbe50())->FUN_00a1ad60()->f_74c == 1) {
            if (arg1 == *(int*)((char*)FUN_00b3d470() + 0x38)) {
                return;
            }
            S1_010697b0* obj3 = ((C_005c65e0*)r2)->FUN_005c65e0();
            *(int*)&fr0.v_l112[0] = obj3->f_0;
            *(int*)&fr0.v_l112[1] = obj3->f_4;
            *(int*)&fr0.v_l112[2] = obj3->f_8;
            *(int*)((char*)FUN_00b3d470() + 0x38) = arg1;
        } else {
            S1_010697b0* obj4 = (S1_010697b0*)(&((C_00a1ad60*)FUN_00ffbe50())->FUN_00a1ad60()->f_34)->s11();
            *(int*)&fr0.v_l112[0] = obj4->f_0;
            *(int*)&fr0.v_l112[1] = obj4->f_4;
            *(int*)&fr0.v_l112[2] = obj4->f_8;
        }
        *(float*)&fr0.v_l112[3] = 0.2f;
        *(float*)&fr0.v_l112[4] = 0.67f;
        *(float*)&fr0.v_l112[5] = 0.05f;
        t1079 = ((C_00ffc8d0*)FUN_00ffbe50())->FUN_00ffc8d0(arg1);
        t1087 = ((C_00ffc4e0*)FUN_00ffbe50())->FUN_00ffc4e0(r2, arg1);
        if (t1079 == (unsigned char)0 || (t1088 = (int)FUN_01021300(), t1091 = (int)(t1088), t1092 = (int)((C_00c30cb0*)(t1091))->FUN_00c30cb0(), t1087 > t1092)) {
            fr0.v_l88 = 0.67f;
            float f1 = 0.05f;
            int n1 = *(int*)&fr0.v_l88;
            fr0.v_l84 = f1;
            float f2 = 0.1f;
            int n2 = *(int*)&fr0.v_l84;
            fr0.v_l80 = f2;
            int n3 = *(int*)&fr0.v_l80;
            *(int*)&fr0.v_l112[3] = n1;
            *(int*)&fr0.v_l112[4] = n2;
            *(int*)&fr0.v_l112[5] = n3;
        }
        obj1->v3(1);
        int r3 = FUN_00b3d470();
        r3 += 148;
        S5_010697b0* obj5 = (S5_010697b0*)*(int*)r3;
        int r4 = FUN_00b3d470();
        r4 += 48;
        ((il2c_rl1_010697b0*)((char*)r4 + 0))->f();
        obj5->v2(138464934, 0, r4);
        int r5 = FUN_00b3d470();
        r5 += 48;
        S6_010697b0* obj6 = (S6_010697b0*)*(int*)r5;
        if ((unsigned char)obj6->v4() == 0) {
            obj6->v2(0);
        }
        *(unsigned short*)&fr0.v_l76[5] = 0;
        *(unsigned short*)((char*)&fr0.v_l76[5] + 2) = 0;
        *(float*)&fr0.v_l76[6] = g_016e2824;
        *(float*)&fr0.v_l76[7] = g_016e2828;
        *(float*)&fr0.v_l76[8] = g_016e282c;
        *(float*)&fr0.v_l76[9] = 1.0f;
        ((C_0041cb40*)(int)&fr0.v_l76[10])->FUN_0041cb40((int)g_016e2800);
        int n4 = *(int*)&fr0.v_l112[1];
        int n5 = *(int*)&fr0.v_l112[0];
        int n6 = *(int*)&fr0.v_l112[2];
        *(unsigned short*)&fr0.v_l76[5] = (unsigned short)*(int*)&fr0.v_l76[5] | 4;
        *(unsigned short*)((char*)&fr0.v_l76[5] + 2) = *(unsigned short*)((char*)&fr0.v_l76[5] + 2) + 1;
        il2c_vc7* rq1 = (il2c_vc7*)obj6;
        *(int*)&fr0.v_l76[6] = n5;
        *(int*)&fr0.v_l76[7] = n4;
        *(int*)&fr0.v_l76[8] = n6;
        rq1->s5((int)&fr0.v_l76[5]);
        *(int*)&fr0.v_l76[0] = 0;
        *(int*)&fr0.v_l76[1] = 0;
        *(int*)&fr0.v_l76[2] = 0;
        FUN_01043d10((int)&fr0.v_l112, obj2, 0.1f, (int)&fr0.v_l76);
        int n7 = *(int*)&fr0.v_l76[0];
        obj6->v17(13, n7, (*(int*)&fr0.v_l76[1] - n7) >> 2);
        obj6->v17(5, (int)&fr0.v_l112[3], 3);
        int n8 = *(int*)&fr0.v_l76[0];
        if (n8 == 0) {
            return;
        }
        if (*(int*)((char*)n8 - 4) == 0) {
            return;
        }
        FUN_00f47380(n8);
        return;
    }
    obj1->v3(1);
    *(int*)((char*)FUN_00b3d470() + 0x38) = 0;
}
