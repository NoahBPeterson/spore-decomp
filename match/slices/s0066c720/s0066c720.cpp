// 0x0066c720: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0066bf70/s0066bf70.cpp, src/game/SPEditors/SPUILargeAssetView.cpp.
struct S3_0066c720;
struct S2_0066c720;
struct il2c_vc0 {
    virtual ~il2c_vc0();
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int);
};
struct il2c_vc14 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65();
    virtual void s66(int);
};
struct il2c_vc17 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65();
    virtual void s66(int);
};

extern "C" int __cdecl FUN_00401020(...);
extern "C" int __cdecl FUN_00572020(...);
struct C_005f0a60 { void FUN_005f0a60(unsigned int); };
extern "C" int __cdecl FUN_0067dd80(...);

struct S1_0066c720 {
    void FUN_0066c720();
    char pad_0[32];
    S2_0066c720* f_20;
    char pad_24[8];
    S2_0066c720* f_2c;
    S2_0066c720* f_30;
    S2_0066c720* f_34;
    S2_0066c720* f_38;
    S3_0066c720* f_3c;
    S3_0066c720* f_40;
    S2_0066c720* f_44;
    S2_0066c720* f_48;
    char pad_4c[4];
    int f_50;
    S2_0066c720* f_54;
    char pad_58[4];
    S2_0066c720* f_5c;
    S2_0066c720* f_60;
    S2_0066c720* f_64;
    S2_0066c720* f_68;
    char pad_6c[4];
    S2_0066c720* f_70;
    char pad_74[8];
    int f_7c;
    int f_80;
    S2_0066c720* f_84;
    int f_88;
    S2_0066c720* f_8c;
    S2_0066c720* f_90;
    char pad_94[20];
    unsigned char f_a8;
};
struct S2_0066c720 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int v4();
    virtual void v5();
    virtual void v6();
    virtual void v7(); virtual void v8();
    virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(int);
    void FUN_006566f0();
    void FUN_0066bf20();
    void FUN_00834e30();
    void FUN_00f47040();
};
struct S3_0066c720 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int v4();
};
struct S5_0066c720 {
    int f_0;
};
struct S6_0066c720 {
    S2_0066c720* f_0;
};
void S1_0066c720::FUN_0066c720()
{
    int t1009;
    S2_0066c720* obj1 = 0;
    if (this->f_a8 != (unsigned char)(int)obj1) {
        S2_0066c720* obj2 = (S2_0066c720*)this->f_80;
        if (obj2 != obj1) {
            obj2->FUN_0066bf20();
            t1009 = this->f_80;
            if (t1009 != (int)obj1) {
                this->f_80 = (int)obj1;
                int n1 = *(int*)((char*)t1009 + 4);
                S5_0066c720* op1 = (S5_0066c720*)((char*)t1009 + 4);
                op1->f_0 = n1 - 1;
                if (n1 - 1 == (int)obj1) {
                    *(int*)((char*)t1009 + 4) = 1;
                    delete (il2c_vc0*)(t1009);
                }
            }
        }
        S2_0066c720* obj3 = this->f_84;
        if (obj3 != obj1) {
            obj3->v9();
            S2_0066c720* obj4 = this->f_84;
            if (obj4 != obj1) {
                this->f_84 = obj1;
                obj4->v1();
            }
        }
        if (this->f_7c != (int)obj1) {
            ((il2c_vc3*)FUN_0067dd80())->s9(this->f_88);
            int n2 = this->f_7c;
            ((C_005f0a60*)FUN_00401020())->FUN_005f0a60(n2);
            S2_0066c720* obj5 = (S2_0066c720*)this->f_7c;
            if (obj5 != obj1) {
                this->f_7c = (int)obj1;
                obj5->v1();
            }
        }
        S2_0066c720* obj6 = this->f_68;
        if (obj6 != obj1) {
            obj6->v6();
            S2_0066c720* obj7 = this->f_68;
            if (obj7 != obj1) {
                this->f_68 = obj1;
                obj7->v1();
            }
        }
        S2_0066c720* obj8 = this->f_70;
        if (obj8 != obj1) {
            obj8->FUN_006566f0();
            S2_0066c720* obj9 = this->f_70;
            if (obj9 != obj1) {
                this->f_70 = obj1;
                obj9->v1();
            }
        }
        S2_0066c720* obj10 = this->f_60;
        if (obj10 != obj1) {
            obj10->FUN_00f47040();
            S2_0066c720* obj11 = this->f_60;
            if (obj11 != obj1) {
                this->f_60 = obj1;
                obj11->v1();
            }
        }
        S2_0066c720* obj12 = this->f_64;
        if (obj12 != obj1) {
            obj12->FUN_00f47040();
            S2_0066c720* obj13 = this->f_64;
            if (obj13 != obj1) {
                this->f_64 = obj1;
                obj13->v1();
            }
        }
        S2_0066c720* obj14 = this->f_90;
        if (obj14 != obj1) {
            obj14->FUN_00834e30();
            S2_0066c720* obj15 = this->f_90;
            if (obj15 != obj1) {
                this->f_90 = obj1;
                obj15->v2();
            }
        }
        S2_0066c720* obj16 = this->f_20;
        if (obj16 != obj1) {
            obj16->v66((int)this);
        }
        S2_0066c720* obj17 = (S2_0066c720*)this->f_3c;
        if (obj17 != obj1) {
            if (obj17->v4() != 0) {
                ((il2c_vc14*)this->f_3c->v4())->s66((int)this);
            }
        }
        S2_0066c720* obj18 = (S2_0066c720*)this->f_40;
        if (obj18 != obj1) {
            if (obj18->v4() != 0) {
                ((il2c_vc17*)this->f_40->v4())->s66((int)this);
            }
        }
        S2_0066c720* obj19 = this->f_20;
        if (obj19 != obj1) {
            this->f_20 = obj1;
            obj19->v1();
        }
        S2_0066c720* obj20 = this->f_2c;
        if (obj20 != obj1) {
            this->f_2c = obj1;
            obj20->v1();
        }
        S2_0066c720* obj21 = this->f_30;
        if (obj21 != obj1) {
            this->f_30 = obj1;
            obj21->v1();
        }
        S2_0066c720* obj22 = this->f_48;
        if (obj22 != obj1) {
            this->f_48 = obj1;
            obj22->v1();
        }
        S2_0066c720* obj23 = this->f_34;
        if (obj23 != obj1) {
            this->f_34 = obj1;
            obj23->v1();
        }
        S2_0066c720* obj24 = this->f_38;
        if (obj24 != obj1) {
            this->f_38 = obj1;
            obj24->v1();
        }
        S2_0066c720* obj25 = this->f_44;
        if (obj25 != obj1) {
            this->f_44 = obj1;
            obj25->v1();
        }
        S2_0066c720* obj26 = (S2_0066c720*)this->f_3c;
        if (obj26 != obj1) {
            this->f_3c = (S3_0066c720*)obj1;
            obj26->v1();
        }
        S2_0066c720* obj27 = (S2_0066c720*)this->f_40;
        if (obj27 != obj1) {
            this->f_40 = (S3_0066c720*)obj1;
            obj27->v1();
        }
        S2_0066c720* obj28 = this->f_5c;
        if (obj28 != obj1) {
            this->f_5c = obj1;
            obj28->v1();
        }
        this->f_a8 = (int)obj1;
        S6_0066c720* op2 = (S6_0066c720*)&this->f_50;
        S2_0066c720* obj29 = op2->f_0;
        if (obj29 != obj1) {
            this->f_50 = (int)obj1;
            obj29->v1();
        }
        S2_0066c720* obj30 = this->f_54;
        if (obj30 != obj1) {
            this->f_54 = obj1;
            obj30->v1();
        }
        S2_0066c720* obj31 = this->f_8c;
        if (obj31 != obj1) {
            obj31->v9();
            S2_0066c720* obj32 = this->f_8c;
            if (obj32 != obj1) {
                this->f_8c = obj1;
                obj32->v1();
            }
        }
        FUN_00572020(97695543, obj1);
    }
}
