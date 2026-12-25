// 0x005c4e40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005c4500/s005c4500.cpp, src/game/SPEditors/SPEditorPaletteCategoryUI.cpp.
struct S18_005c4e40;
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2();
};

extern "C" int __cdecl FUN_00401020(...);
extern "C" void __cdecl FUN_00571db0(...);
extern "C" int __cdecl FUN_005c3610(...);
struct C_005c8cc0 { void FUN_005c8cc0(); };
struct C_005f0a60 { void FUN_005f0a60(unsigned int); };

struct S1_005c4e40 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(int);
};
struct S2_005c4e40 {
    S18_005c4e40* f_0;
};
struct S3_005c4e40 {
    void FUN_005c4e40();
    char pad_0[16];
    int f_10;
    int f_14;
    char pad_18[4];
    int f_1c;
    char pad_20[16];
    int f_30;
    int f_34;
    char pad_38[48];
    int f_68;
    char pad_6c[4];
    int f_70;
    char pad_74[20];
    int f_88;
    int f_8c;
    char pad_90[12];
    int f_9c;
    int f_a0;
    char pad_a4[16];
    int f_b4;
    int f_b8;
    int f_bc;
    int f_c0;
    int f_c4;
    char pad_c8[32];
    int f_e8;
    int f_ec;
};
struct S4_005c4e40 {
    void FUN_005a6390();
};
struct S5_005c4e40 {
    virtual void v0(); virtual void v1();
    virtual void v2();
};
struct S8_005c4e40 {
    virtual void v0();
    virtual void v1();
};
struct S10_005c4e40 {
    void FUN_005c0990();
};
struct S12_005c4e40 {
    void FUN_005c41b0(unsigned int, unsigned int);
    int* f_0;
    int f_4;
};
struct S13_005c4e40 {
    void FUN_005ca7b0();
};
struct S15_005c4e40 {
    S1_005c4e40* FUN_008105b0(unsigned int, unsigned int);
};
struct S17_005c4e40 {
    virtual void v0();
    virtual int v1();
};
struct S18_005c4e40 {
    int FUN_00811ad0(unsigned int);
};
struct S19_005c4e40 {
    virtual void v0(); virtual void v1();
    virtual int v2();
};
void S3_005c4e40::FUN_005c4e40()
{
    int t1006;
    int t1118;
    int n1 = this->f_b4;
    t1006 = 0;
    if (n1 != t1006) {
        int n2 = this->f_c4;
        int n3 = this->f_c0;
        int n4 = this->f_bc;
        int n5 = this->f_b8;
        this->f_b4 = t1006;
        FUN_00571db0(n1, n5, n4, n3, n2);
    }
    S4_005c4e40* obj1 = (S4_005c4e40*)this->f_30;
    if ((int)obj1 != t1006) {
        obj1->FUN_005a6390();
        S5_005c4e40* obj2 = (S5_005c4e40*)this->f_30;
        if ((int)obj2 != t1006) {
            this->f_30 = t1006;
            obj2->v2();
        }
    }
    S4_005c4e40* obj3 = (S4_005c4e40*)this->f_34;
    if ((int)obj3 != t1006) {
        obj3->FUN_005a6390();
        S5_005c4e40* obj4 = (S5_005c4e40*)this->f_34;
        if ((int)obj4 != t1006) {
            this->f_34 = t1006;
            obj4->v2();
        }
    }
    int n6 = this->f_68;
    if (n6 != t1006) {
        ((C_005f0a60*)FUN_00401020())->FUN_005f0a60(n6);
        S8_005c4e40* obj5 = (S8_005c4e40*)this->f_68;
        if ((int)obj5 != t1006) {
            this->f_68 = t1006;
            obj5->v1();
        }
    }
    if (this->f_1c != t1006) {
        S8_005c4e40* obj6 = (S8_005c4e40*)*(volatile int*)&this->f_1c;
        if ((int)obj6 != t1006) {
            this->f_1c = t1006;
            obj6->v1();
        }
    }
    S10_005c4e40* obj7 = (S10_005c4e40*)this->f_70;
    if ((int)obj7 != t1006) {
        obj7->FUN_005c0990();
        S8_005c4e40* obj8 = (S8_005c4e40*)this->f_70;
        if ((int)obj8 != t1006) {
            this->f_70 = t1006;
            obj8->v1();
        }
    }
    int n7 = this->f_ec - this->f_e8;
    S12_005c4e40* obj9 = (S12_005c4e40*)&this->f_e8;
    int n8 = n7 >> 2;
    if (n8 > 0) {
        do {
            ((il2c_vc5*)obj9->f_0[t1006])->s2();
            ++t1006;
        } while (t1006 < n8);
    }
    obj9->FUN_005c41b0((int)obj9->f_0, obj9->f_4);
    S13_005c4e40* obj10 = (S13_005c4e40*)this->f_9c;
    if (obj10 != 0) {
        obj10->FUN_005ca7b0();
        S8_005c4e40* obj11 = (S8_005c4e40*)this->f_9c;
        if (obj11 != 0) {
            this->f_9c = 0;
            obj11->v1();
        }
    }
    S15_005c4e40* obj12 = (S15_005c4e40*)this->f_10;
    if (obj12 != 0) {
        S1_005c4e40* obj13 = obj12->FUN_008105b0(97627460, 1);
        S15_005c4e40* obj14 = (S15_005c4e40*)this->f_10;
        S1_005c4e40* obj15 = obj13;
        S1_005c4e40* obj16 = obj14->FUN_008105b0(97627455, 1);
        if (obj15 != 0) {
            int n9 = (int)this + 4;
            S1_005c4e40* obj17 = obj15;
            int & ar1 = n9;
            obj17->v66((int)ar1);
        }
        if (obj16 != 0) {
            int n10 = (int)this + 4;
            S1_005c4e40* obj18 = obj16;
            int & ar2 = n10;
            obj18->v66((int)ar2);
        }
    }
    int n11 = this->f_8c - this->f_88;
    t1118 = 0;
    int n12 = n11 >> 3;
    if (n12 > 0) {
        do {
            ((C_005c8cc0*)*(int*)((char*)this->f_88 + t1118 * 8))->FUN_005c8cc0();
            ++t1118;
        } while (t1118 < n12);
    }
    int n13 = this->f_88;
    int n14 = this->f_8c;
    int n15 = n13;
    int r1 = FUN_005c3610(n14, n14, n13);
    int n16 = this->f_8c;
    int n17 = r1;
    if ((unsigned int)r1 < (unsigned int)n16) {
        do {
            S17_005c4e40* obj19 = (S17_005c4e40*)*(int*)n17;
            if (obj19 != 0) {
                int r2 = obj19->v1();
            }
            n17 += 8;
        } while ((unsigned int)n17 < (unsigned int)n16);
    }
    int n18 = -((n14 - n15) >> 3);
    int n19 = n18 + n18;
    int n20 = n19 + n19;
    this->f_8c += n20 + n20;
    S2_005c4e40* op1 = (S2_005c4e40*)&this->f_14;
    S18_005c4e40* obj20 = op1->f_0;
    this->f_a0 = 0;
    if (obj20 != 0) {
        int r3 = obj20->FUN_00811ad0(1);
        S19_005c4e40* obj21 = (S19_005c4e40*)this->f_14;
        if (obj21 != 0) {
            this->f_14 = 0;
            int r4 = obj21->v2();
        }
    }
    S18_005c4e40* obj22 = (S18_005c4e40*)this->f_10;
    if (obj22 != 0) {
        int r5 = obj22->FUN_00811ad0(1);
        S5_005c4e40* obj23 = (S5_005c4e40*)this->f_10;
        if (obj23 != 0) {
            this->f_10 = 0;
            obj23->v2();
            return;
        }
    }
}
