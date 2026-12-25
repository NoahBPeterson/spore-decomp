// 0x00b9bb40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b9b090/s00b9b090.cpp, src/game/SPGonzago/_at_00b90000.cpp.
struct S1_00b9bb40;
struct S4_00b9bb40;
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include <string.h>
struct il2c_so3 { int m0; int m1; int m2; };
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual int s18();
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1();
    virtual int s2(int);
};

extern "C" unsigned char g_0145f924[];
extern "C" float g_0156bfe0;
extern "C" float g_0156bfe4;
extern "C" float g_0156bfe8;
extern "C" float g_0156bfec;
extern "C" int g_0167a60c;
extern "C" float g_0168889c;
extern "C" float g_016888a0;
extern "C" float g_016888a4;
extern "C" unsigned char g_01688958[];
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
extern "C" int __cdecl FUN_004a9b40(...);
extern "C" int __cdecl FUN_0067ddd0(...);
struct C_00ae5c30 { S4_00b9bb40* FUN_00ae5c30(); };
struct C_00b225d0 { void FUN_00b225d0(S1_00b9bb40*); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d350(...);
extern "C" int __cdecl FUN_00b3d4d0(...);
struct C_00b815a0 { void FUN_00b815a0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b90c50(...);
extern "C" int __cdecl FUN_00b998a0(...);
extern "C" int __cdecl FUN_00bebc90(...);
extern "C" int __cdecl FUN_00bef920(...);
extern "C" int __cdecl FUN_00cf74c0(...);
struct C_00cf9ba0 { void FUN_00cf9ba0(); };
extern "C" int __cdecl FUN_00f473a0(...);

struct S1_00b9bb40 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
    virtual int v43();
};
struct S2_00b9bb40 {
    char pad_0[52];
    int f_34;
};
struct S3_00b9bb40 {
    S1_00b9bb40* FUN_00a1ad10();
    void FUN_00ae38f0(unsigned int);
    char pad_0[8];
    float f_8;
    float f_c;
    float f_10;
    float f_14;
    float f_18;
    float f_1c;
    char pad_20[5];
    unsigned char f_25;
    char pad_26[2];
    int f_28;
    char pad_2c[5];
    unsigned char f_31;
    char pad_32[2];
    int f_34;
    char pad_38[4];
    int f_3c;
};
struct S4_00b9bb40 {
    S2_00b9bb40* FUN_00ae49d0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, S3_00b9bb40*, unsigned int, unsigned int);
};
struct S5_00b9bb40 {
    virtual void v0();
    virtual int v1();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(int);
};
extern "C" void __cdecl FUN_00b9bb40(S3_00b9bb40* arg1)
{
    int buf1[13];
    int buf2[21];
    int n1;
    unsigned char n2 = 0;
    S1_00b9bb40* obj1 = arg1->FUN_00a1ad10();
    if (obj1 != 0) {
        int r1 = obj1->v43();
        if (r1 != 0) {
            if ((unsigned char)((il2c_vc1*)(r1 + 52))->s18() != 0) {
                n2 = 1;
            }
        }
        ((C_00b225d0*)FUN_00b3d300())->FUN_00b225d0(obj1);
        arg1->FUN_00ae38f0(0);
    }
    int n3 = arg1->f_28;
    int n4 = arg1->f_34;
    int r2 = FUN_00bebc90(FUN_00bef920(n3), n4);
    int n5 = 0;
    int n6 = r2;
    if (arg1->f_31 != (unsigned char)n5) {
        n1 = (unsigned char)(arg1->f_25 == (unsigned char)n5) + 2;
    } else {
        n1 = arg1->f_25 == (unsigned char)n5;
    }
    *(float*)&buf2[0] = *(float*)((char*)arg1 + 4);
    *(float*)&buf2[1] = arg1->f_8;
    *(float*)&buf2[2] = arg1->f_c;
    ((C_00b815a0*)FUN_00b3d350())->FUN_00b815a0((int)&buf2[3], (int)&buf2);
    *(il2c_so3*)((char*)arg1 + 4) = *(il2c_so3*)&buf2[3];
    _ReadWriteBarrier();
    *(float*)&buf1[0] = arg1->f_10;
    *(float*)&buf1[1] = arg1->f_14;
    *(float*)&buf1[2] = arg1->f_18;
    *(float*)&buf1[3] = arg1->f_1c;
    int r3 = FUN_00b998a0(arg1);
    ((C_00cf9ba0*)FUN_00cf74c0())->FUN_00cf9ba0();
    int n7 = *(int*)((char*)FUN_00b3d4d0() + 0x2c);
    if (n7 != 1) {
        if (n7 != 2) {
            if (n2 != 1) {
                *&buf2[6] = -1;
                *(float*)&buf2[7] = 0.0f;
                *(float*)&buf2[8] = 0.0f;
                *(float*)&buf2[9] = 0.0f;
                *&buf2[10] = 0;
                *&buf2[11] = 0;
                *&buf2[12] = 0;
                *&buf2[13] = 0;
                *(float*)&buf2[14] = g_0156bfe0;
                *(float*)&buf2[15] = g_0156bfe4;
                *(float*)&buf2[16] = g_0156bfe8;
                *(float*)&buf2[17] = g_0156bfec;
                *&buf2[18] = 0;
                *&buf2[19] = r3;
                *&buf2[20] = 0;
                FUN_00b90c50(&buf2[6]);
                return;
            }
        }
    }
    *(float*)&buf2[3] = *(float*)((char*)arg1 + 4);
    *(float*)&buf2[4] = arg1->f_8;
    *(float*)&buf2[5] = arg1->f_c;
    S4_00b9bb40* obj2 = (S4_00b9bb40*)g_0167a60c;
    int n8 = arg1->f_3c;
    if (obj2 == 0) {
        C_00ae5c30* obj3 = (C_00ae5c30*)FUN_00f473a0(200, g_0145f924, obj2, obj2, obj2, obj2);
        if (obj3 != 0) {
            obj2 = obj3->FUN_00ae5c30();
        } else {
            obj2 = 0;
        }
        g_0167a60c = (int)obj2;
    }
    obj2->FUN_00ae49d0((int)&FUN_00b90c50, n8, (int)&buf2[3], n1, n6, arg1, (int)&buf1, 0)->f_34 = r3;
    int n9 = 0;
    il2c_vc3* obj4 = (il2c_vc3*)FUN_0067ddd0();
    S5_00b9bb40* obj5 = (S5_00b9bb40*)n9;
    if (obj5 != 0) {
        il2c_vc2* rq1 = (il2c_vc2*)obj5;
        n9 = 0;
        S5_00b9bb40* obj6 = obj5;
        rq1->s1();
    }
    if ((unsigned char)obj4->s11(1958502001, 0, (int)&n9) != 0) {
        *(unsigned short*)&buf2[6] = 0;
        *(unsigned short*)((char*)&buf2[6] + 2) = 0;
        *(float*)&buf2[7] = g_0168889c;
        *(float*)&buf2[8] = g_016888a0;
        *(float*)&buf2[9] = g_016888a4;
        *(float*)&buf2[10] = 1.0f;
        ((C_0041cb40*)&buf2[11])->FUN_0041cb40((int)g_01688958);
        float f1 = *(float*)((char*)arg1 + 4);
        *(unsigned short*)&buf2[6] = (unsigned short)*&buf2[6] | 4;
        *(float*)&buf2[0] = f1;
        float f2 = arg1->f_8;
        int n10 = *(int*)&buf2;
        *(float*)&buf2[1] = f2;
        int n11 = *&buf2[1];
        float f3 = arg1->f_c;
        *&buf2[7] = n10;
        *&buf2[8] = n11;
        *(float*)&buf2[2] = f3;
        int n12 = *&buf2[2];
        int n13 = 1;
        *(unsigned short*)((char*)&buf2[6] + 2) = *(unsigned short*)((char*)&buf2[6] + 2) + (unsigned short)n13;
        *&buf2[9] = n12;
        memcpy((void*)&buf2[11], (void*)FUN_004a9b40(&buf1[4], &buf1), (unsigned int)36);
        S5_00b9bb40* obj7 = (S5_00b9bb40*)n9;
        *(unsigned short*)&buf2[6] = (unsigned short)*&buf2[6] | 2;
        *(unsigned short*)((char*)&buf2[6] + 2) = *(unsigned short*)((char*)&buf2[6] + 2) + (unsigned short)n13;
        obj7->v6((int)&buf2[6]);
        int r4 = ((il2c_vc5*)n9)->s2(0);
    }
    S5_00b9bb40* obj8 = (S5_00b9bb40*)n9;
    if (obj8 != 0) {
        int r5 = obj8->v1();
    }
    return;
}
