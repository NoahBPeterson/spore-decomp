// 0x00dae420: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dadce0/s00dadce0.cpp, src/game/SPGonzago/SPTribeBehaviorTrees.cpp.
struct S1_00dae420;
struct S2_00dae420;
struct S3_00dae420;
struct S5_00dae420;
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_00da80f0(...);
struct il2c_gm1 { void m(); };
typedef void (il2c_gm1::*il2c_gp1)();
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45();
    virtual int s46(int);
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
};

extern "C" unsigned char g_0147c260[];
extern "C" int __cdecl FUN_00b3d4e0(...);
struct C_00bc3db0 { int FUN_00bc3db0(unsigned int); };
struct C_00bc3df0 { bool FUN_00bc3df0(unsigned int); };
struct C_00bc4900 { void FUN_00bc4900(unsigned int, unsigned int, unsigned int); };
struct C_00bc64a0 { int FUN_00bc64a0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00bc9b00(...);
struct C_00bca620 { S1_00dae420* FUN_00bca620(unsigned int, unsigned int, unsigned int); };
struct C_00bcb0b0 { S1_00dae420* FUN_00bcb0b0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00bcb480 { void FUN_00bcb480(S1_00dae420*, unsigned int, unsigned int, unsigned int); };
struct C_00c22f50 { S2_00dae420* FUN_00c22f50(); };
struct C_00c420d0 { S3_00dae420* FUN_00c420d0(); };

struct S1_00dae420 {
    bool FUN_00bc9b50();
    int FUN_00bc9be0(unsigned int);
    void FUN_00bc9bf0(unsigned int, unsigned int);
    char pad_0[416];
    S5_00dae420* f_1a0;
};
struct S2_00dae420 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual int v36();
};
struct S3_00dae420 {
    int f_0;
    int f_4;
};
struct S6_00dae420 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual int v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual int v23(int);
};
struct S5_00dae420 {
    virtual void v0();
    virtual void v1();
    bool FUN_00c74ca0();
    char pad_4[48];
    S6_00dae420 f_34;
    char pad_38[115];
    unsigned char f_ab;
};
extern "C" float __cdecl FUN_00dae420(int a4)
{
    S5_00dae420* obj1;
    int buf1[3];
    if (((C_00bc96a0*)(*(int*)((char*)a4 + 0xb4c) + 8))->FUN_00bc96a0(0, 262144) != 0) {
        return 0.0f;
    }
    if (((C_00c22f50*)a4)->FUN_00c22f50() != 0) {
        S3_00dae420* obj2 = (S3_00dae420*)((C_00c22f50*)a4)->FUN_00c22f50()->v36();
        if ((unsigned int)((obj2->f_4 - obj2->f_0) >> 2) < 8) {
            return 0.0f;
        }
    }
    int r1 = FUN_00b3d4e0();
    S1_00dae420* obj3 = ((C_00bca620*)FUN_00bc9b00())->FUN_00bca620(98805087, (int)&FUN_00da80f0, a4);
    int il2c_f1b = 0;
    if (obj3 != 0) {
        if (!obj3->FUN_00bc9b50()) {
            if (!((C_00bc3df0*)r1)->FUN_00bc3df0(obj3->FUN_00bc9be0(0))) {
                (((il2c_gm1*)(((int)((int)(a4) + (int)192))))->*(*(il2c_gp1*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 192)))) + 236))))();
                ((C_00bcb480*)*(int*)((char*)a4 + 0xb4c))->FUN_00bcb480(obj3, a4, 0, 0);
                ((C_00bc4900*)r1)->FUN_00bc4900(obj3->FUN_00bc9be0(0), a4, 0);
                _ReadWriteBarrier();
                return (float)1;
            }
        }
    } else {
        S3_00dae420* obj4 = ((C_00c420d0*)(a4 + 192))->FUN_00c420d0();
        int n1 = obj4->f_0;
        int n2 = obj4->f_4;
        if (n1 != n2) {
            do {
                if (*(int*)n1 != 0) {
                    obj1 = (S5_00dae420*)((il2c_vc2*)*(int*)n1)->s46(48073779);
                    if (obj1 != 0) {
                        if (obj1->FUN_00c74ca0()) {
                            if (obj1->f_ab != 0) {
                                il2c_f1b = 1;
                                break;
                            }
                        }
                    }
                }
                n1 += 4;
            } while (n1 != n2);
        }
    }
    if (il2c_f1b == 0) {
        return 0.0f;
    }
    S6_00dae420* obj5 = &obj1->f_34;
    int r2 = ((C_00bc64a0*)r1)->FUN_00bc64a0(-756287636, -1602165043, obj5->v11(), obj5->v23((int)&buf1));
    int r3 = ((C_00bc3db0*)r1)->FUN_00bc3db0(r2);
    S1_00dae420* obj6 = ((C_00bcb0b0*)FUN_00bc9b00())->FUN_00bcb0b0(98805087, r3, 26129591, (int)g_0147c260);
    ((il2c_vc5*)(a4 + 192))->s59();
    ((C_00bcb480*)*(int*)((char*)a4 + 0xb4c))->FUN_00bcb480(obj6, a4, 0, 0);
    obj6->FUN_00bc9bf0(0, r2);
    S5_00dae420* obj7 = obj6->f_1a0;
    if (obj1 != obj7) {
        obj1->v0();
        obj6->f_1a0 = obj1;
        if (obj7 != 0) {
            obj7->v1();
        }
    }
    ((C_00bc4900*)r1)->FUN_00bc4900(obj6->FUN_00bc9be0(0), a4, 0);
    return (float)1;
}
