// 0x00d6d1d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d6ca50/s00d6ca50.cpp, src/game/SPGonzago/SPCreatureMate.cpp.
struct S1_00d6d1d0;
struct S2_00d6d1d0;
struct S4_00d6d1d0;

extern "C" float g_01582e04;
extern "C" float g_01582f8c;
struct C_00b1fdb0 { S1_00d6d1d0* FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c04590 { S2_00d6d1d0* FUN_00c04590(); };
struct C_00c0e0c0 { bool FUN_00c0e0c0(unsigned int); };
struct C_00c12190 { void FUN_00c12190(unsigned int, unsigned int, unsigned int); };
struct C_00c14750 { void FUN_00c14750(unsigned int); };
struct C_00c1c1d0 { void FUN_00c1c1d0(unsigned int, unsigned int, float, float); };

struct S5_00d6d1d0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual int v11();
};
struct S1_00d6d1d0 {
    char pad_0[192];
    S5_00d6d1d0 f_c0;
    char pad_c4[2714];
    unsigned char f_b5e;
};
struct S2_00d6d1d0 {
    S4_00d6d1d0* FUN_00c6acc0();
};
struct S3_00d6d1d0 {
    char pad_0[20];
    float f_14;
    float f_18;
    float f_1c;
    char pad_20[60];
    int f_5c;
};
struct S4_00d6d1d0 {
    float f_0;
    float f_4;
    float f_8;
};
struct S8_00d6d1d0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual int v18();
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual float v28();
    S3_00d6d1d0* FUN_00c41ec0();
    bool FUN_00c42e20();
};
extern "C" bool __cdecl FUN_00d6d1d0(int a4, int arg2, int arg3, int arg4)
{
    int buf1[3];
    char* __restrict rp_a4 = (char*)(a4);
    if ((unsigned char)((unsigned char)((unsigned int)*(int*)(rp_a4 + 2904) >> 4) & 1) == 0) {
        return false;
    }
    S1_00d6d1d0* obj1 = ((C_00b1fdb0*)FUN_00b3d300())->FUN_00b1fdb0();
    if (obj1->f_b5e != 0) {
        return false;
    }
    S5_00d6d1d0* obj2 = &obj1->f_c0;
    S4_00d6d1d0* obj3 = (S4_00d6d1d0*)obj2->v11();
    *(float*)&buf1[0] = obj3->f_0;
    *(float*)&buf1[1] = obj3->f_4;
    *(float*)&buf1[2] = obj3->f_8;
    float f1 = g_01582e04;
    if ((arg4 & 16384) != 0) {
        S4_00d6d1d0* obj4 = ((C_00c04590*)a4)->FUN_00c04590()->FUN_00c6acc0();
        S4_00d6d1d0* obj5 = (S4_00d6d1d0*)obj2->v11();
        float f2 = obj5->f_0 - obj4->f_0;
        float f3 = obj5->f_4 - obj4->f_4;
        float f4 = obj5->f_8 - obj4->f_8;
        float f5 = g_01582f8c;
        if (f4 * f4 + f3 * f3 + f2 * f2 > g_01582f8c * g_01582f8c) {
            *&buf1[0] = *(int*)&obj4->f_0;
            *&buf1[1] = *(int*)&obj4->f_4;
            *&buf1[2] = *(int*)&obj4->f_8;
            f1 = f5;
        }
    }
    S8_00d6d1d0* obj6 = (S8_00d6d1d0*)(a4 + 192);
    S3_00d6d1d0* obj7 = obj6->FUN_00c41ec0();
    do {
        if (obj7->f_5c != 0) {
            float f6 = obj7->f_14 - *(float*)&buf1[0];
            float f7 = obj7->f_18 - *(float*)&buf1[1];
            float f8 = obj7->f_1c - *(float*)&buf1[2];
            float f9 = f1;
            if (!(f8 * f8 + f7 * f7 + f6 * f6 > f9 * f9)) {
                break;
            }
        }
        ((C_00c14750*)a4)->FUN_00c14750(0);
        ((C_00c1c1d0*)a4)->FUN_00c1c1d0(2, (int)&buf1, obj6->v28() * 3.0f, obj6->v28() * 6.0f);
    } while (0);
    if (obj6->FUN_00c42e20()) {
        if ((unsigned char)obj6->v18() != 0) {
            if (!((C_00c0e0c0*)a4)->FUN_00c0e0c0(-1856012821)) {
                ((C_00c12190*)a4)->FUN_00c12190(-1856012821, 1, -1);
            }
        }
    }
    return true;
}
