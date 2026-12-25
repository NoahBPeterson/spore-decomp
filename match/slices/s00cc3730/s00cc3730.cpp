// 0x00cc3730: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cc3220/s00cc3220.cpp, src/game/SPGonzago/SPWeaponsView.cpp.
struct S1_00cc3730;
struct S2_00cc3730;
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int);
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual int s6();
};
struct il2c_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual float s13();
};

extern "C" unsigned char g_01460608[];
extern "C" unsigned char g_01460cb8[];
struct C_00434040 { void FUN_00434040(); };
struct C_00b25f40 { S1_00cc3730* FUN_00b25f40(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c888e0 { S2_00cc3730* FUN_00c888e0(unsigned int); };
struct C_00c8b130 { void FUN_00c8b130(unsigned int, unsigned int, unsigned int); };
struct C_00e92af0 { void FUN_00e92af0(); };
extern "C" int __cdecl FUN_00f473a0(...);

struct S1_00cc3730 {
    char pad_0[196];
    float f_c4;
    float f_c8;
    float f_cc;
};
struct S2_00cc3730 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(int);
    virtual void v7();
    virtual void v8(int);
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(int, int, int);
};
struct S3_00cc3730 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
};
struct S4_00cc3730 {
    int FUN_00cc3730(S3_00cc3730* a4);
    char pad_0[24];
    float f_18;
    float f_1c;
    float f_20;
};
struct S5_00cc3730 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int v19();
    int FUN_00cb37c0();
};
struct S6_00cc3730 {
    void FUN_00c8b130(unsigned int, unsigned int, unsigned int);
};
struct S7_00cc3730 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual int v23(int);
};
struct S8_00cc3730 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual int v56();
};
int S4_00cc3730::FUN_00cc3730(S3_00cc3730* arg1)
{
    int r1 = FUN_00f473a0(52, g_01460cb8, 0, 0, 0, 0);
    if (r1 != 0) {
        ((C_00e92af0*)r1)->FUN_00e92af0();
        *(int*)r1 = (int)g_01460608;
    } else {
        r1 = 0;
    }
    float f1 = 0.0f;
    float f2 = 1.0f;
    this->f_18 = f1;
    this->f_1c = f2;
    this->f_20 = f1;
    int n1 = r1;
    int & t1018_r = n1;
    ((il2c_vc0*)t1018_r)->s9((int)arg1);
    if (arg1 != 0) {
        S5_00cc3730* obj1 = (S5_00cc3730*)arg1->v3(21137992);
        if (obj1 != 0) {
            int r2 = obj1->FUN_00cb37c0();
            if (r2 != 2) {
                if (r2 >= 3 && r2 <= 4) {
                    int r3 = obj1->FUN_00cb37c0();
                    S6_00cc3730* obj2 = (S6_00cc3730*)*(int*)((char*)r1 + 0xc);
                    if (r3 == 3) {
                        obj2->FUN_00c8b130(-1851260399, 0, 0);
                    } else {
                        obj2->FUN_00c8b130(1645328517, 0, 0);
                    }
                    if (obj1->v19() != -1) {
                        S1_00cc3730* obj3 = ((C_00b25f40*)FUN_00b3d300())->FUN_00b25f40(obj1->v19());
                        if (obj3 != 0) {
                            float buf1[3];
                            buf1[0] = obj3->f_c4;
                            buf1[1] = obj3->f_c8;
                            buf1[2] = obj3->f_cc;
                            S2_00cc3730* obj4 = ((C_00c888e0*)*(int*)((char*)r1 + 0xc))->FUN_00c888e0(0);
                            if (obj4 != 0) {
                                obj4->v17(5, (int)&buf1, 3);
                            }
                        }
                    }
                } else {
                    ((C_00c8b130*)*(int*)((char*)r1 + 0xc))->FUN_00c8b130(911124409, 0, 0);
                }
            } else {
                ((C_00c8b130*)*(int*)((char*)r1 + 0xc))->FUN_00c8b130(1557298629, 0, 74355335);
                S2_00cc3730* obj5 = ((C_00c888e0*)*(int*)((char*)r1 + 0xc))->FUN_00c888e0(74355335);
                if (obj5 != 0) {
                    S7_00cc3730* obj6 = (S7_00cc3730*)((il2c_vc5*)((int)obj1 + 1284))->s6();
                    if (obj6 != 0) {
                        S8_00cc3730* obj7 = (S8_00cc3730*)obj6->v23(-828414407);
                        if (obj7 != 0) {
                            float buf2[14];
                            ((C_00434040*)&buf2)->FUN_00434040();
                            obj5->v8((int)&buf2);
                            buf2[4] = ((il2c_vc8*)((int)obj1 + 52))->s13();
                            *(unsigned short*)((char*)&buf2 + 2) = *(unsigned short*)((char*)&buf2 + 2) + 1;
                            obj5->v6((int)&buf2);
                            int r4 = obj7->v56();
                            obj5->v17(5, r4, 3);
                        }
                    }
                }
            }
        }
    }
    return r1;
}
