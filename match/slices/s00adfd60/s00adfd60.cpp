// 0x00adfd60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00adf840/s00adf840.cpp, src/game/SPGonzago/_at_00ad0000.cpp.
struct S9_00adfd60;
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37();
    virtual void s38(int, int);
};
struct il2c_gm7 { void m(unsigned int); };
typedef void (il2c_gm7::*il2c_gp7)(unsigned int);
struct il2c_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc9 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb844[];
extern "C" unsigned char g_013eb90c[];
extern "C" unsigned char g_0145b004[];
extern "C" int g_016f6ee0;
struct C_005c0dd0 { int FUN_005c0dd0(); };
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_0067ddd0(...);
extern "C" int __cdecl FUN_00b3d250(...);
extern "C" int __cdecl FUN_00b3d3e0(...);
extern "C" int __cdecl FUN_00b7c780(...);
extern "C" void __cdecl FUN_00b7c810(...);
struct C_00dd8da0 { void FUN_00dd8da0(unsigned int); };
extern "C" void __cdecl FUN_011e0744(...);

struct S1_00adfd60 {
    int f_0;
    int f_4;
};
struct S3_00adfd60 {
    void FUN_00d2ca90(unsigned int);
    char pad_0[24];
    S1_00adfd60* f_18;
    char pad_1c[4];
    int f_20;
};
struct S2_00adfd60 {
    int FUN_00adfd60(int a4, int a8, int a12, int a16, int a20);
    void FUN_00ad8b10(unsigned int, unsigned int);
    char pad_0[40];
    unsigned char f_28;
    unsigned char f_29;
    char pad_2a[1];
    unsigned char f_2b;
    int f_2c;
    char pad_30[224];
    S3_00adfd60 f_110;
    char pad_134[12];
    S9_00adfd60* f_140;
    char pad_144[4];
    int f_148;
    char pad_14c[8];
    int f_154;
    char pad_158[24];
    unsigned char f_170;
    unsigned char f_171;
    char pad_172[2];
    int f_174;
    float f_178;
    unsigned char f_17c;
    char pad_17d[7];
    int f_184;
    char pad_188[36];
    int f_1ac;
    int f_1b0;
};
struct S5_00adfd60 {
    void FUN_00b48e40(unsigned int, unsigned int);
    int f_0;
    int f_4;
};
struct S6_00adfd60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
    virtual int v43();
};
struct S7_00adfd60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual int v9(int);
};
struct S8_00adfd60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(int);
    virtual void v11(); virtual void v12(); virtual void v13();
    virtual int v14(int);
};
struct S9_00adfd60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(int);
};
struct S10_00adfd60 {
    int f_0;
};
struct B1_00adfd60 {
    void FUN_00421cf0();
    int m[16];
};
int S2_00adfd60::FUN_00adfd60(int arg1, int arg2, int arg3, int arg4, int arg5)
{
    int buf1[2];
    B1_00adfd60 n1;
    if (arg1 == -1) {
        return 0;
    }
    if (this->f_2c != 0) {
        if ((unsigned char)arg3 == 0) {
            return 0;
        }
        S3_00adfd60* obj1 = &this->f_110;
        *(unsigned char*)&buf1[1] = arg2;
        S1_00adfd60* obj2 = obj1->f_18;
        int n2 = (int)obj2 + 8;
        *&buf1[0] = arg1;
        if (n2 != obj1->f_20) {
            obj1->f_18 = (S1_00adfd60*)n2;
            if (obj2 != 0) {
                int n3 = *&buf1[1];
                obj2->f_0 = arg1;
                obj2->f_4 = n3;
                return arg1;
            }
        } else {
            obj1->FUN_00d2ca90((int)&buf1);
        }
        return arg1;
    }
    float f1 = 0.0f;
    this->f_2c = 1;
    this->f_28 = 0;
    this->f_29 = 0;
    this->f_2b = 0;
    this->f_174 = 0;
    this->f_178 = f1;
    this->f_17c = 0;
    S1_00adfd60* il2c_e0 = (S1_00adfd60*)((char*)this + 0x180);
    int n4 = il2c_e0->f_4;
    int n5 = il2c_e0->f_0;
    S10_00adfd60* op1 = (S10_00adfd60*)&this->f_184;
    FUN_011e0744(n5, n4, op1->f_0 - n4);
    int n6 = -((n4 - n5) >> 2);
    int n7 = n6 + n6;
    this->f_184 += n7 + n7;
    ((il2c_vc0*)FUN_0067ddd0())->s38(6, 1);
    *(int*)g_016f6ee0 |= 4;
    int n8 = this->f_1ac;
    S5_00adfd60* obj3 = (S5_00adfd60*)&this->f_1ac;
    if (n8 != this->f_1b0) {
        do {
            S6_00adfd60* obj4 = (S6_00adfd60*)*(int*)n8;
            if (obj4 != 0) {
                if (obj4->v43() != 0) {
                    *(int*)(obj4->v43() + 4) |= 1;
                }
            }
            n8 += 4;
        } while (n8 != this->f_1b0);
    }
    obj3->FUN_00b48e40(obj3->f_0, obj3->f_4);
    C_005c0dd0* obj5 = (C_005c0dd0*)FUN_00b3d3e0();
    int r1 = obj5->FUN_005c0dd0();
    int n9 = 0;
    this->f_170 = r1;
    ((C_00dd8da0*)FUN_00b3d3e0())->FUN_00dd8da0(n9);
    if ((unsigned char)FUN_00b7c780() != 0) {
        FUN_00b7c810(1);
    }
    this->FUN_00ad8b10(arg2, arg5);
    S7_00adfd60* obj6 = (S7_00adfd60*)this->f_140;
    this->f_154 = -1;
    this->f_148 = arg1;
    if ((unsigned char)obj6->v9(arg1) != 0) {
        this->f_140->v10(arg1);
    } else {
        S8_00adfd60* obj7 = (S8_00adfd60*)this->f_140;
        obj7->v10(obj7->v14((int)g_0145b004));
        n9 = 0;
    }
    int r2 = FUN_00b3d250();
    *(int*)((char*)r2 + 0x110) += 1;
    this->f_171 = 0;
    if ((unsigned char)arg4 != 0) {
        *&n1.m[12] = n9;
        *&n1.m[0] = (int)g_013eb90c;
        _InterlockedExchange((long volatile*)&n1.m[1], 0);
        *&n1.m[0] = (int)g_013eb844;
        *&n1.m[14] = n9;
        *&n1.m[12] = 74105004;
        *&n1.m[2] = n9;
        *&n1.m[4] = n9;
        *&n1.m[6] = n9;
        ((il2c_vc8*)FUN_0067dcc0())->s5(74105004, (int)&n1.m, n9);
        n1.FUN_00421cf0();
    }
    ((il2c_vc9*)FUN_0067dcc0())->s5(100976352, n9, n9);
    return arg1;
}
