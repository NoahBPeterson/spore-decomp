// 0x00cf50e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cf4660/s00cf4660.cpp, src/game/SPGonzago/SPCityInputStrategy.cpp.
struct S1_00cf50e0;
struct S5_00cf50e0;
struct il2c_vc9 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37();
    virtual int s38();
};
struct il2c_vc10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37();
    virtual int s38();
};

struct C_008e7f80 { int FUN_008e7f80(); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d4f0(...);
struct C_00ba4520 { S1_00cf50e0* FUN_00ba4520(unsigned int); };
struct C_00ba4e60 { int FUN_00ba4e60(unsigned int); };
extern "C" int __cdecl FUN_00ba57a0(...);
extern "C" int __cdecl FUN_00ba58e0(...);
extern "C" int __cdecl FUN_00ba5e10(...);
struct C_00c735e0 { S1_00cf50e0* FUN_00c735e0(unsigned int); };
struct C_00c73ea0 { bool FUN_00c73ea0(unsigned int); };
struct C_00c73f10 { bool FUN_00c73f10(unsigned int); };
struct C_00c741a0 { bool FUN_00c741a0(unsigned int); };
struct C_00c744e0 { bool FUN_00c744e0(unsigned int); };
struct C_00ce6950 { S5_00cf50e0* FUN_00ce6950(); };
struct C_00e30d20 { void FUN_00e30d20(unsigned int); };
struct C_00f67d90 { int FUN_00f67d90(); };
extern "C" int __cdecl FUN_01021260(...);

struct S1_00cf50e0 {
    unsigned char f_0;
};
struct S2_00cf50e0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int v19();
};
struct S5_00cf50e0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual int v22();
    S2_00cf50e0* FUN_00c9d9e0();
};
struct S6_00cf50e0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
};
struct S7_00cf50e0 {
    int FUN_00c0bc00();
};
struct S8_00cf50e0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual int v38();
};
struct S10_00cf50e0 {
    S2_00cf50e0* FUN_00c22f50();
};
struct S11_00cf50e0 {
    char pad_0[268];
    S2_00cf50e0* f_10c;
};
extern "C" int __stdcall FUN_00cf50e0(S6_00cf50e0* arg1, int arg2)
{
    int x4;
    int buf1[2];
    int r1;
    if (arg1 != 0) {
        S7_00cf50e0* obj1 = (S7_00cf50e0*)arg1->v3(-805081592);
        *&x4 = arg1->v3(245151930);
        int r2 = arg1->v3(15598279);
        int r3 = arg1->v3(20441312);
        *&buf1[0] = arg1->v3(1326933570);
        int r4 = arg1->v3(18274392);
        *&buf1[1] = arg1->v3(103398124);
        int r5 = FUN_01021260();
        if (obj1 != 0) {
            if (!((C_00c73ea0*)r5)->FUN_00c73ea0(obj1->FUN_00c0bc00())) {
                r1 = (int)((C_00ce6950*)*(int*)((char*)r5 + 0x13c))->FUN_00ce6950();
                int r6 = ((C_00f67d90*)FUN_00b3d300())->FUN_00f67d90();
                int r7 = ((C_00ba4e60*)(r6 + 4544))->FUN_00ba4e60((int)&r1);
                S7_00cf50e0* obj2 = obj1;
                r7 += 8;
                ((C_00ba4520*)r7)->FUN_00ba4520(obj2->FUN_00c0bc00())->f_0 = 1;
                ((C_00e30d20*)FUN_00b3d4f0())->FUN_00e30d20(FUN_00ba5e10(obj1, 1));
            }
        }
        if (r3 != 0) {
            S8_00cf50e0* obj3 = (S8_00cf50e0*)(r3 + 52);
            if (!((C_00c741a0*)r5)->FUN_00c741a0(obj3->v38())) {
                r1 = (int)((C_00ce6950*)*(int*)((char*)r5 + 0x13c))->FUN_00ce6950();
                int r8 = ((C_00f67d90*)FUN_00b3d300())->FUN_00f67d90();
                int r9 = ((C_00ba4e60*)(r8 + 4544))->FUN_00ba4e60((int)&r1);
                S8_00cf50e0* obj4 = obj3;
                r9 += 56;
                ((C_00ba4520*)r9)->FUN_00ba4520(obj4->v38())->f_0 = 1;
                ((C_00e30d20*)FUN_00b3d4f0())->FUN_00e30d20(FUN_00ba57a0(r3, 1));
            }
        }
        int n1 = x4;
        if (n1 != 0) {
            if (((C_008e7f80*)(n1 + 288))->FUN_008e7f80() != 2) {
                n1 += 52;
                if (!((C_00c73f10*)r5)->FUN_00c73f10(((il2c_vc9*)n1)->s38())) {
                    r1 = (int)((C_00ce6950*)*(int*)((char*)r5 + 0x13c))->FUN_00ce6950();
                    int r10 = ((C_00f67d90*)FUN_00b3d300())->FUN_00f67d90();
                    int r11 = ((C_00ba4e60*)(r10 + 4544))->FUN_00ba4e60((int)&r1);
                    il2c_vc10* obj5 = (il2c_vc10*)n1;
                    r11 += 32;
                    S1_00cf50e0* obj6 = ((C_00ba4520*)r11)->FUN_00ba4520(obj5->s38());
                    int n2 = x4;
                    obj6->f_0 = 1;
                    ((C_00e30d20*)FUN_00b3d4f0())->FUN_00e30d20(FUN_00ba57a0(n2, 1));
                }
            }
        }
        S5_00cf50e0* obj7 = (S5_00cf50e0*)r2;
        if (obj7 != 0) {
            S2_00cf50e0* obj8 = (S2_00cf50e0*)obj7->v22();
            if (obj8 != 0) {
                int r12 = obj8->v19();
                int n3 = (int)&x4;
                C_00c744e0* obj9 = (C_00c744e0*)r5;
                *&x4 = r12;
                if (!obj9->FUN_00c744e0(n3)) {
                    r2 = (int)((C_00ce6950*)*(int*)((char*)r5 + 0x13c))->FUN_00ce6950();
                    int r13 = ((C_00f67d90*)FUN_00b3d300())->FUN_00f67d90();
                    int r14 = ((C_00ba4e60*)(r13 + 4544))->FUN_00ba4e60((int)&r2);
                    r14 += 104;
                    ((C_00c735e0*)r14)->FUN_00c735e0((int)&x4)->f_0 = 1;
                    ((C_00e30d20*)FUN_00b3d4f0())->FUN_00e30d20(FUN_00ba58e0(obj8, 1));
                }
            }
        }
        S5_00cf50e0* obj10 = (S5_00cf50e0*)r4;
        if (obj10 != 0) {
            S2_00cf50e0* obj11 = obj10->FUN_00c9d9e0();
            if (obj11 != 0) {
                int r15 = obj11->v19();
                int n4 = (int)&x4;
                C_00c744e0* obj12 = (C_00c744e0*)r5;
                *&x4 = r15;
                if (!obj12->FUN_00c744e0(n4)) {
                    r4 = (int)((C_00ce6950*)*(int*)((char*)r5 + 0x13c))->FUN_00ce6950();
                    int r16 = ((C_00f67d90*)FUN_00b3d300())->FUN_00f67d90();
                    int r17 = ((C_00ba4e60*)(r16 + 4544))->FUN_00ba4e60((int)&r4);
                    r17 += 104;
                    ((C_00c735e0*)r17)->FUN_00c735e0((int)&x4)->f_0 = 1;
                    ((C_00e30d20*)FUN_00b3d4f0())->FUN_00e30d20(FUN_00ba58e0(obj11, 1));
                }
            }
        }
        S10_00cf50e0* obj13 = (S10_00cf50e0*)*&buf1[0];
        if (obj13 != 0) {
            S2_00cf50e0* obj14 = obj13->FUN_00c22f50();
            if (obj14 != 0) {
                int r18 = obj14->v19();
                int n5 = (int)&x4;
                C_00c744e0* obj15 = (C_00c744e0*)r5;
                *&x4 = r18;
                if (!obj15->FUN_00c744e0(n5)) {
                    *&buf1[0] = (int)((C_00ce6950*)*(int*)((char*)r5 + 0x13c))->FUN_00ce6950();
                    int r19 = ((C_00f67d90*)FUN_00b3d300())->FUN_00f67d90();
                    int r20 = ((C_00ba4e60*)(r19 + 4544))->FUN_00ba4e60((int)&buf1);
                    r20 += 104;
                    ((C_00c735e0*)r20)->FUN_00c735e0((int)&x4)->f_0 = 1;
                    ((C_00e30d20*)FUN_00b3d4f0())->FUN_00e30d20(FUN_00ba58e0(obj14, 1));
                }
            }
        }
        S11_00cf50e0* obj16 = (S11_00cf50e0*)*&buf1[1];
        if (obj16 != 0) {
            S2_00cf50e0* obj17 = obj16->f_10c;
            if (obj17 != 0) {
                int r21 = obj17->v19();
                int n6 = (int)&x4;
                C_00c744e0* obj18 = (C_00c744e0*)r5;
                *&x4 = r21;
                if (!obj18->FUN_00c744e0(n6)) {
                    *&x4 = (int)((C_00ce6950*)*(int*)((char*)r5 + 0x13c))->FUN_00ce6950();
                    int r22 = ((C_00f67d90*)FUN_00b3d300())->FUN_00f67d90();
                    int r23 = ((C_00ba4e60*)(r22 + 4544))->FUN_00ba4e60((int)&x4);
                    S2_00cf50e0* obj19 = obj17;
                    r23 += 104;
                    *&x4 = obj19->v19();
                    ((C_00c735e0*)r23)->FUN_00c735e0((int)&x4)->f_0 = 1;
                    ((C_00e30d20*)FUN_00b3d4f0())->FUN_00e30d20(FUN_00ba58e0(obj17, 1));
                }
            }
        }
    }
    return 0;
}
