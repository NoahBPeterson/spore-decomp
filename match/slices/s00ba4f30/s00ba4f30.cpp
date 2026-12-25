// 0x00ba4f30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/_at_00ba0000.cpp.
struct S1_00ba4f30;
struct S2_00ba4f30;
struct S3_00ba4f30;
struct S7_00ba4f30;
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int);
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual __int64 s16();
};

extern "C" unsigned char g_01654c01[];
extern "C" unsigned char g_01654c10[];
extern "C" int __cdecl FUN_00607a60(...);
extern "C" int __cdecl FUN_00675250(...);
struct C_00675370 { int FUN_00675370(); };
struct C_00675770 { void FUN_00675770(); };
struct C_006758a0 { void FUN_006758a0(unsigned int, unsigned int, S1_00ba4f30*); };
struct C_00675e80 { bool FUN_00675e80(unsigned int); };
struct C_00676e90 { void FUN_00676e90(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d4c0(...);
extern "C" int __cdecl FUN_00b3d4f0(...);
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00ba39f0 { S2_00ba4f30* FUN_00ba39f0(S3_00ba4f30*); };
struct C_00ba3f90 { int FUN_00ba3f90(S3_00ba4f30*, S1_00ba4f30*, unsigned int); };
struct C_00ba4e60 { int FUN_00ba4e60(unsigned int); };
extern "C" int __cdecl FUN_00ba5e10(...);
struct C_00c73ea0 { bool FUN_00c73ea0(S3_00ba4f30*); };
extern "C" int __cdecl FUN_00cd3440(...);
struct C_00ce6950 { int FUN_00ce6950(); };
extern "C" int __cdecl FUN_00d37cb0(...);
struct C_00e30d20 { void FUN_00e30d20(unsigned int); };
struct C_00f67d90 { int FUN_00f67d90(); };
extern "C" int __cdecl FUN_01021260(...);

struct S8_00ba4f30 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual int v22();
};
struct S1_00ba4f30 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual int v52();
    S3_00ba4f30* FUN_00c0bc00();
    int FUN_00c0c1a0();
    char pad_4[188];
    S8_00ba4f30 f_c0;
    char pad_c4[2652];
    int f_b20;
};
struct S2_00ba4f30 {
    int f_0;
    int f_4;
    char pad_8[4];
    int f_c;
};
struct S3_00ba4f30 {
    int f_0;
};
struct S4_00ba4f30 {
    unsigned char f_0;
};
struct S5_00ba4f30 {
    char pad_0[352];
    S7_00ba4f30* f_160;
};
struct S6_00ba4f30 {
    S5_00ba4f30* FUN_00c04590();
};
struct S7_00ba4f30 {
    char pad_0[292];
    int f_124;
};
struct S9_00ba4f30 {
    S4_00ba4f30* FUN_00ba4520(S3_00ba4f30*);
};
struct S10_00ba4f30 {
    char pad_0[1412];
    int f_584;
};
extern "C" bool __stdcall FUN_00ba4f30(int arg1)
{
    int r1 = FUN_01021260();
    S1_00ba4f30* obj1 = (S1_00ba4f30*)arg1;
    if (obj1 != 0) {
        S6_00ba4f30* obj2 = (S6_00ba4f30*)obj1->v3(-805081592);
        if (obj2 != 0) {
            S5_00ba4f30* obj3 = obj2->FUN_00c04590();
            if (obj3 != 0) {
                S7_00ba4f30* obj4 = obj3->f_160;
                if (obj4 != 0) {
                    *&obj4->f_124 |= 1;
                }
            }
        }
    }
    if (!((C_00c73ea0*)r1)->FUN_00c73ea0(obj1->FUN_00c0bc00())) {
        if (FUN_00b5b800() != (int)g_01654c10) {
            S8_00ba4f30* obj5 = &obj1->f_c0;
            *(unsigned char*)&arg1 = obj5->v22();
            int r2 = ((C_00ce6950*)*(int*)((char*)r1 + 0x13c))->FUN_00ce6950();
            int r3 = ((C_00f67d90*)FUN_00b3d300())->FUN_00f67d90();
            int r4 = ((C_00ba4e60*)(r3 + 4544))->FUN_00ba4e60((int)&r2);
            S1_00ba4f30* obj6 = obj1;
            S9_00ba4f30* obj7 = (S9_00ba4f30*)(r4 + 8);
            S4_00ba4f30* obj8 = obj7->FUN_00ba4520(obj6->FUN_00c0bc00());
            S1_00ba4f30* obj9 = obj1;
            obj8->f_0 = 1;
            S3_00ba4f30* obj10 = obj9->FUN_00c0bc00();
            int r5 = FUN_00b3d4c0();
            r2 = ((C_00ba3f90*)r5)->FUN_00ba3f90(obj10, obj1, 0);
            int r6 = FUN_00b5b800();
            S1_00ba4f30* obj11 = obj1;
            if (r6 == (int)g_01654c10) {
                obj11->v11();
            } else {
                if ((unsigned char)obj11->v52() != 0) {
                    ((C_00ba39f0*)(r5 + 32))->FUN_00ba39f0(obj10)->f_0 = r2;
                    FUN_00ba5e10(obj1, 7);
                } else {
                    if (obj1->FUN_00c0c1a0() != 0) {
                        switch ((unsigned int)r2) {
                          case 4:
                            ((C_00ba39f0*)(r5 + 32))->FUN_00ba39f0(obj10)->f_4 += 1;
                            break;
                          case 3:
                            ((C_00ba39f0*)(r5 + 32))->FUN_00ba39f0(obj10)->f_c = 0;
                        }
                        ((C_00ba39f0*)(r5 + 32))->FUN_00ba39f0(obj10)->f_0 = r2;
                        FUN_00ba5e10(obj1, 5);
                        switch ((unsigned int)FUN_00b5b800()) {
                          case 23415810:
                            ((il2c_vc4*)FUN_00cd3440())->s10(0);
                            break;
                          case 23415809:
                            ((il2c_vc4*)FUN_00d37cb0())->s10(0);
                        }
                    }
                }
            }
            int n1 = (unsigned char)obj5->v22();
            int r7 = FUN_00ba5e10(obj1, n1 != 0 ? 7 : 1);
            if ((unsigned char)arg1 == 0) {
                ((C_00e30d20*)FUN_00b3d4f0())->FUN_00e30d20(r7);
            }
            if (FUN_00b5b800() == (int)g_01654c01) {
                int r8 = ((C_00675370*)FUN_00675250())->FUN_00675370();
                if (!((C_00675e80*)FUN_00675250())->FUN_00675e80(-748853027)) {
                    int buf1[3];
                    S3_00ba4f30* obj12 = obj1->FUN_00c0bc00();
                    int n2 = obj12->f_0;
                    *(unsigned char*)&arg1 = 0;
                    S1_00ba4f30* obj13 = (S1_00ba4f30*)arg1;
                    r2 = n2;
                    ((C_006758a0*)(r8 + 32))->FUN_006758a0((int)&buf1, (int)&r2, obj13);
                    if (*(unsigned char*)&buf1[2] == 1) {
                        S10_00ba4f30* obj14 = (S10_00ba4f30*)obj1->f_b20;
                        if (((int)*(volatile int*)((char*)obj14 + 0x580) & obj14->f_584) != -1) {
                            unsigned __int64 r9 = ((il2c_vc6*)FUN_00607a60())->s16();
                            int n3 = r9;
                            int n4 = r9 >> 32;
                            int n5 = obj1->f_b20;
                            if ((int)*(volatile int*)((char*)n5 + 0x580) != n3 || (int)*(volatile int*)((char*)n5 + 0x584) != n4) {
                                ((C_00676e90*)FUN_00675250())->FUN_00676e90(-748853027, 1);
                                return true;
                            }
                        }
                    }
                } else {
                    ((C_00675770*)(r8 + 32))->FUN_00675770();
                }
            }
            return true;
        }
    }
    return false;
}
