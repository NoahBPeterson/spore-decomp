// 0x00dae0b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dadce0/s00dadce0.cpp, src/game/SPGonzago/SPTribeBehaviorTrees.cpp.
struct S1_00dae0b0;
struct S2_00dae0b0;
struct S3_00dae0b0;
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_gm2 { float m(); };
typedef float (il2c_gm2::*il2c_gp2)();

extern "C" float g_0147c218;
extern "C" float __cdecl FUN_00572a10(float, float);
struct C_00bc97f0 { void FUN_00bc97f0(unsigned int, unsigned int, float, unsigned int); };
struct C_00c0d0c0 { void FUN_00c0d0c0(unsigned int, unsigned int); };
struct C_00c0ee70 { S1_00dae0b0* FUN_00c0ee70(); };
struct C_00c12400 { bool FUN_00c12400(unsigned int); };
struct C_00c14940 { int FUN_00c14940(unsigned int, S2_00dae0b0*, unsigned int, unsigned int); };
struct C_00c1c1d0 { void FUN_00c1c1d0(unsigned int, S3_00dae0b0*, float, float); };
struct C_00c42e20 { bool FUN_00c42e20(); };

struct S2_00dae0b0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual int v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual float v28();
};
struct S1_00dae0b0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual int v11();
    char pad_4[188];
    S2_00dae0b0 f_c0;
    char pad_c4[113];
    unsigned char f_135;
};
struct S3_00dae0b0 {
    float f_0;
    float f_4;
    float f_8;
};
struct S5_00dae0b0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual float v29();
};
extern "C" bool __cdecl FUN_00dae0b0(int a4, int arg2, int arg3, int arg4, int arg5, int a24, int arg7, float arg8)
{
    float f1;
    float f2;
    float f3;
    int t1076;
    int t1079;
    float t30;
    char* __restrict rp_a4 = (char*)(a4);
    char* __restrict rp_a24 = (char*)(a24);
    S1_00dae0b0* obj1 = ((C_00c0ee70*)a4)->FUN_00c0ee70();
    if (obj1 != 0) {
        int r1 = obj1->v11();
        if ((unsigned char)r1 == 0) {
            if (obj1->f_135 != (unsigned char)r1) {
                S2_00dae0b0* obj2 = &obj1->f_c0;
                S2_00dae0b0* obj3 = obj2;
                S3_00dae0b0* obj4 = (S3_00dae0b0*)(a24 + 8);
                S3_00dae0b0* obj5 = (S3_00dae0b0*)obj3->v11();
                float f4 = obj5->f_0 - obj4->f_0;
                float f5 = obj5->f_4;
                _ReadWriteBarrier();
                float f6 = f5 - obj4->f_4;
                float f7 = obj5->f_8;
                _ReadWriteBarrier();
                float f8 = f7 - obj4->f_8;
                float f9 = f4;
                float f10 = f6;
                float f11 = f8;
                float rs1 = f9 * f4;
                rs1 += f10 * f6;
                rs1 += f11 * f8;
                if (!(rs1 > 1.0f)) {
                    switch ((unsigned int)*(int*)a24) {
                      case 2:
                        if (((C_00c12400*)a4)->FUN_00c12400(*(int*)(rp_a24 + 20))) {
                            f1 = 2.0f;
                            *(int*)rp_a24 = 1;
                            *(float*)(rp_a24 + 4) = FUN_00572a10(1, f1);
                            return true;
                          case 1:
                            if (((C_00c42e20*)(a4 + 192))->FUN_00c42e20()) {
                                f2 = *(float*)(rp_a24 + 4) - arg8;
                                f3 = 0.0f;
                                *(float*)(rp_a24 + 4) = f2;
                                if (f3 > f2) {
                                    *(int*)(rp_a24 + 20) = ((C_00c14940*)a4)->FUN_00c14940(46370828, obj2, -1, -1);
                                    *(int*)rp_a24 = 2;
                                    return true;
                                  case 0:
                                    ((C_00c0d0c0*)a4)->FUN_00c0d0c0(6, 1);
                                    t1076 = *(int*)(rp_a4 + 192);
                                    S5_00dae0b0* obj6 = (S5_00dae0b0*)(a4 + 192);
                                    t1079 = (int)obj6;
                                    t30 = (float)(((il2c_gm2*)(t1079))->*(*(il2c_gp2*)&(*(int*)((char*)(t1076) + 112))))();
                                    float f12 = t30;
                                    float f13 = FUN_00572a10(1, 2.5f);
                                    S2_00dae0b0* obj7 = obj2;
                                    float f14 = f13 * f12;
                                    float f15 = obj7->v28();
                                    S5_00dae0b0* obj8 = obj6;
                                    float f16 = f15 + f14;
                                    ((C_00c1c1d0*)a4)->FUN_00c1c1d0(2, obj4, f16, obj8->v29() + f16);
                                    *(int*)rp_a24 = 1;
                                }
                            }
                        }
                    }
                    return true;
                }
            }
        }
    }
    ((C_00bc97f0*)(*(int*)(rp_a4 + 2892) + 8))->FUN_00bc97f0(0, 32, g_0147c218, 0);
    return false;
}
