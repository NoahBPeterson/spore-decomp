// 0x00db21b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00db2060/s00db2060.cpp, src/game/SPGonzago/SPTribeBehaviorTrees.cpp.
struct S1_00db21b0;
struct S2_00db21b0;
struct S5_00db21b0;
struct il2c_so3 { int m0; int m1; int m2; };
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42();
    virtual int s43();
};
struct il2c_vc18 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};

struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, S1_00db21b0*); };
extern "C" int __cdecl FUN_00d998d0(...);

struct S1_00db21b0 {
    int f_0;
    int f_4;
    int f_8;
    S2_00db21b0* f_c;
    char pad_10[12];
    unsigned char f_1c;
    unsigned char f_1d;
    char pad_1e[2];
    int f_20;
    float f_24;
};
struct S2_00db21b0 {
    virtual void v0();
    virtual void v1();
};
struct S3_00db21b0 {
    char pad_0[8];
    S5_00db21b0* f_8;
};
struct S4_00db21b0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual void v33(int, int, int);
    char pad_4[2888];
    int f_b4c;
};
struct S5_00db21b0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
};
struct S9_00db21b0 {
    void FUN_00b5f950(unsigned int);
    int f_0;
};
struct S10_00db21b0 {
    S2_00db21b0* FUN_00c9d9e0();
};
struct S11_00db21b0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual int v22();
};
struct S13_00db21b0 {
};
extern "C" bool __cdecl FUN_00db21b0(S4_00db21b0* arg1, int arg2, int arg3, int arg4, int arg5, S1_00db21b0* arg6, S3_00db21b0* arg7)
{
    S2_00db21b0* obj1;
    S2_00db21b0* obj2;
    int n1;
    S1_00db21b0* obj3 = 0;
    if (arg6 != obj3) {
        arg6->f_4 = (int)obj3;
        arg6->f_8 = (int)obj3;
        arg6->f_c = (S2_00db21b0*)obj3;
    }
    int r1 = ((C_00bc96a0*)(arg1->f_b4c + 8))->FUN_00bc96a0(16777216, obj3);
    arg6->f_0 = 1;
    int r2 = FUN_00d998d0(r1, 18274392);
    int n2 = arg6->f_8;
    int n3 = r2;
    if (n3 != n2) {
        if (n3 != 0) {
            ((il2c_vc0*)n3)->s0();
        }
        arg6->f_8 = n3;
        if (n2 != 0) {
            ((il2c_vc1*)n2)->s1();
        }
    }
    int r3 = FUN_00d998d0(r1, 15598279);
    int n4 = arg6->f_4;
    int n5 = r3;
    if (n5 != n4) {
        if (n5 != 0) {
            ((il2c_vc2*)n5)->s0();
        }
        arg6->f_4 = n5;
        if (n4 != 0) {
            ((il2c_vc3*)n4)->s1();
        }
    }
    il2c_vc10* obj4 = (il2c_vc10*)FUN_00d998d0(r1, 1329162854);
    if (arg7 != 0) {
        S5_00db21b0* obj5 = arg7->f_8;
        if (obj5 != 0) {
            obj1 = (S2_00db21b0*)obj5->v3(18274392);
        } else {
            obj1 = 0;
        }
        S2_00db21b0* obj6 = (S2_00db21b0*)arg6->f_8;
        if (obj1 != obj6) {
            if (obj1 != 0) {
                obj1->v0();
            }
            arg6->f_8 = (int)obj1;
            if (obj6 != 0) {
                obj6->v1();
            }
        }
        S5_00db21b0* obj7 = arg7->f_8;
        if (obj7 != 0) {
            obj2 = (S2_00db21b0*)obj7->v3(15598279);
        } else {
            obj2 = 0;
        }
        S2_00db21b0* obj8 = (S2_00db21b0*)arg6->f_4;
        if (obj2 != obj8) {
            if (obj2 != 0) {
                obj2->v0();
            }
            arg6->f_4 = (int)obj2;
            if (obj8 != 0) {
                obj8->v1();
            }
        }
    }
    if (arg6->f_8 == 0) {
        S9_00db21b0* obj9 = (S9_00db21b0*)&arg6->f_4;
        if (obj9->f_0 == 0) {
            if (obj4 != 0) {
                obj9->FUN_00b5f950(obj4->s43());
            }
        }
    }
    S10_00db21b0* obj10 = (S10_00db21b0*)arg6->f_8;
    if (obj10 != 0) {
        S2_00db21b0* obj11 = obj10->FUN_00c9d9e0();
        S2_00db21b0* obj12 = arg6->f_c;
        S2_00db21b0* obj13 = obj11;
        if (obj13 != obj12) {
            if (obj13 != 0) {
                obj13->v0();
            }
            arg6->f_c = obj13;
            if (obj12 != 0) {
                obj12->v1();
            }
        }
        int n6 = arg6->f_8;
        arg6->f_1c = 1;
        if (n6 != 0) {
            n6 += 288;
        } else {
            n6 = 0;
        }
        arg1->v33(n6, 1, 3);
        n1 = arg6->f_8;
    } else {
        S11_00db21b0* obj14 = (S11_00db21b0*)arg6->f_4;
        arg6->f_1c = 0;
        if (obj14 == 0) {
            return false;
        }
        S2_00db21b0* obj15 = (S2_00db21b0*)obj14->v22();
        S2_00db21b0* obj16 = arg6->f_c;
        S2_00db21b0* obj17 = obj15;
        if (obj17 != obj16) {
            if (obj17 != 0) {
                obj17->v0();
            }
            arg6->f_c = obj17;
            if (obj16 != 0) {
                obj16->v1();
            }
        }
        int n7 = arg6->f_4;
        if (n7 != 0) {
            n7 += 288;
        } else {
            n7 = 0;
        }
        arg1->v33(n7, 1, 3);
        n1 = arg6->f_4;
    }
    n1 += 52;
    S13_00db21b0* obj18 = (S13_00db21b0*)((il2c_vc18*)n1)->s11();
    float f1 = 0.0f;
    *(il2c_so3*)((char*)arg6 + 0x10) = *(il2c_so3*)obj18;
    arg6->f_20 = -1;
    arg6->f_24 = f1;
    arg6->f_1d = 0;
    return true;
}
