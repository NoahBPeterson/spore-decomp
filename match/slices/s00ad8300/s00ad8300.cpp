// 0x00ad8300: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ad79d0/s00ad79d0.cpp, src/game/SPGonzago/_at_00ad0000.cpp.
struct S8_00ad8300;
struct S9_00ad8300;
struct S11_00ad8300;
struct S18_00ad8300;
struct S1_00ad8300;

extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_00685520(...);
extern "C" int __cdecl FUN_00809c50(...);
struct C_00810000 { S1_00ad8300* FUN_00810000(); };
struct C_00832900 { S1_00ad8300* FUN_00832900(); };
extern "C" int __cdecl FUN_00f473a0(...);

struct S1_00ad8300 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
};
struct S2_00ad8300 {
    virtual void v0();
    virtual void v1();
};
struct S4_00ad8300 {
    void FUN_00ad8300();
    char pad_0[16];
    S8_00ad8300* f_10;
    S9_00ad8300* f_14;
    S9_00ad8300* f_18;
    S11_00ad8300* f_1c;
    S2_00ad8300* f_20;
    S2_00ad8300* f_24;
    S2_00ad8300* f_28;
    S2_00ad8300* f_2c;
    S9_00ad8300* f_30;
    S9_00ad8300* f_34;
    S9_00ad8300* f_38;
    S9_00ad8300* f_3c;
    S9_00ad8300* f_40;
    S9_00ad8300* f_44;
    S2_00ad8300* f_48;
    int f_4c;
    S18_00ad8300* f_50;
    unsigned char f_54;
};
struct S5_00ad8300 {
    void FUN_008120d0(unsigned int, unsigned int, unsigned int);
};
struct S6_00ad8300 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(int);
};
struct S7_00ad8300 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
};
struct S8_00ad8300 {
    S2_00ad8300* FUN_008105b0(unsigned int, unsigned int);
};
struct S9_00ad8300 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(int, int);
};
struct S11_00ad8300 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual int v31(int, int);
};
struct S18_00ad8300 {
    void FUN_008329b0(unsigned int);
    void FUN_00832d50(unsigned int, float, unsigned int, unsigned int, float);
};
void S4_00ad8300::FUN_00ad8300()
{
    S1_00ad8300* obj1;
    int buf1[3];
    S1_00ad8300* obj2;
    int r1;
    C_00810000* obj3 = (C_00810000*)FUN_00f473a0(24, g_013f09b4, 0, 0, 0, 0);
    if (obj3 != 0) {
        obj1 = obj3->FUN_00810000();
    } else {
        obj1 = 0;
    }
    S1_00ad8300* obj4 = (S1_00ad8300*)this->f_10;
    if (obj1 != obj4) {
        if (obj1 != 0) {
            obj1->v1();
        }
        this->f_10 = (S8_00ad8300*)obj1;
        if (obj4 != 0) {
            obj4->v2();
        }
    }
    S5_00ad8300* obj5 = (S5_00ad8300*)this->f_10;
    int n1 = (int)&buf1;
    *&buf1[0] = 9054164;
    *&buf1[1] = 84978011;
    *&buf1[2] = 1078345984;
    obj5->FUN_008120d0(n1, 1, 95787256);
    S2_00ad8300* obj6 = this->f_10->FUN_008105b0(71682475, 1);
    S2_00ad8300* obj7 = (S2_00ad8300*)this->f_14;
    S2_00ad8300* obj8 = obj6;
    if (obj8 != obj7) {
        if (obj8 != 0) {
            obj8->v0();
        }
        this->f_14 = (S9_00ad8300*)obj8;
        if (obj7 != 0) {
            obj7->v1();
        }
    }
    S2_00ad8300* obj9 = this->f_10->FUN_008105b0(127405356, 1);
    S2_00ad8300* obj10 = (S2_00ad8300*)this->f_18;
    S2_00ad8300* obj11 = obj9;
    if (obj11 != obj10) {
        if (obj11 != 0) {
            obj11->v0();
        }
        this->f_18 = (S9_00ad8300*)obj11;
        if (obj10 != 0) {
            obj10->v1();
        }
    }
    S2_00ad8300* obj12 = this->f_10->FUN_008105b0(108662726, 1);
    S2_00ad8300* obj13 = (S2_00ad8300*)this->f_1c;
    S2_00ad8300* obj14 = obj12;
    if (obj14 != obj13) {
        if (obj14 != 0) {
            obj14->v0();
        }
        this->f_1c = (S11_00ad8300*)obj14;
        if (obj13 != 0) {
            obj13->v1();
        }
    }
    S2_00ad8300* obj15 = this->f_10->FUN_008105b0(71682461, 1);
    S2_00ad8300* obj16 = this->f_20;
    S2_00ad8300* obj17 = obj15;
    if (obj17 != obj16) {
        if (obj17 != 0) {
            obj17->v0();
        }
        this->f_20 = obj17;
        if (obj16 != 0) {
            obj16->v1();
        }
    }
    S2_00ad8300* obj18 = this->f_10->FUN_008105b0(-14, 1);
    S2_00ad8300* obj19 = this->f_24;
    S2_00ad8300* obj20 = obj18;
    if (obj20 != obj19) {
        if (obj20 != 0) {
            obj20->v0();
        }
        this->f_24 = obj20;
        if (obj19 != 0) {
            obj19->v1();
        }
    }
    S2_00ad8300* obj21 = this->f_10->FUN_008105b0(103740243, 1);
    S2_00ad8300* obj22 = this->f_28;
    S2_00ad8300* obj23 = obj21;
    if (obj23 != obj22) {
        if (obj23 != 0) {
            obj23->v0();
        }
        this->f_28 = obj23;
        if (obj22 != 0) {
            obj22->v1();
        }
    }
    S2_00ad8300* obj24 = this->f_10->FUN_008105b0(95789768, 1);
    S2_00ad8300* obj25 = this->f_2c;
    S2_00ad8300* obj26 = obj24;
    if (obj26 != obj25) {
        if (obj26 != 0) {
            obj26->v0();
        }
        this->f_2c = obj26;
        if (obj25 != 0) {
            obj25->v1();
        }
    }
    S2_00ad8300* obj27 = this->f_10->FUN_008105b0(72356554, 1);
    S2_00ad8300* obj28 = (S2_00ad8300*)this->f_30;
    S2_00ad8300* obj29 = obj27;
    if (obj29 != obj28) {
        if (obj29 != 0) {
            obj29->v0();
        }
        this->f_30 = (S9_00ad8300*)obj29;
        if (obj28 != 0) {
            obj28->v1();
        }
    }
    S2_00ad8300* obj30 = this->f_10->FUN_008105b0(72360912, 1);
    S2_00ad8300* obj31 = (S2_00ad8300*)this->f_34;
    S2_00ad8300* obj32 = obj30;
    if (obj32 != obj31) {
        if (obj32 != 0) {
            obj32->v0();
        }
        this->f_34 = (S9_00ad8300*)obj32;
        if (obj31 != 0) {
            obj31->v1();
        }
    }
    S2_00ad8300* obj33 = this->f_10->FUN_008105b0(123089785, 1);
    S2_00ad8300* obj34 = (S2_00ad8300*)this->f_38;
    S2_00ad8300* obj35 = obj33;
    if (obj35 != obj34) {
        if (obj35 != 0) {
            obj35->v0();
        }
        this->f_38 = (S9_00ad8300*)obj35;
        if (obj34 != 0) {
            obj34->v1();
        }
    }
    S2_00ad8300* obj36 = this->f_10->FUN_008105b0(123089798, 1);
    S2_00ad8300* obj37 = (S2_00ad8300*)this->f_3c;
    S2_00ad8300* obj38 = obj36;
    if (obj38 != obj37) {
        if (obj38 != 0) {
            obj38->v0();
        }
        this->f_3c = (S9_00ad8300*)obj38;
        if (obj37 != 0) {
            obj37->v1();
        }
    }
    S2_00ad8300* obj39 = this->f_10->FUN_008105b0(126697776, 1);
    S2_00ad8300* obj40 = (S2_00ad8300*)this->f_40;
    S2_00ad8300* obj41 = obj39;
    if (obj41 != obj40) {
        if (obj41 != 0) {
            obj41->v0();
        }
        this->f_40 = (S9_00ad8300*)obj41;
        if (obj40 != 0) {
            obj40->v1();
        }
    }
    S2_00ad8300* obj42 = this->f_10->FUN_008105b0(130507780, 1);
    S2_00ad8300* obj43 = (S2_00ad8300*)this->f_44;
    S2_00ad8300* obj44 = obj42;
    if (obj44 != obj43) {
        if (obj44 != 0) {
            obj44->v0();
        }
        this->f_44 = (S9_00ad8300*)obj44;
        if (obj43 != 0) {
            obj43->v1();
        }
    }
    S2_00ad8300* obj45 = this->f_10->FUN_008105b0(98278473, 1);
    S2_00ad8300* obj46 = this->f_48;
    S2_00ad8300* obj47 = obj45;
    if (obj47 != obj46) {
        if (obj47 != 0) {
            obj47->v0();
        }
        this->f_48 = obj47;
        if (obj46 != 0) {
            obj46->v1();
        }
    }
    S2_00ad8300* obj48 = this->f_10->FUN_008105b0(-1, 1);
    S2_00ad8300* obj49 = (S2_00ad8300*)this->f_4c;
    S2_00ad8300* obj50 = obj48;
    if (obj50 != obj49) {
        if (obj50 != 0) {
            obj50->v0();
        }
        this->f_4c = (int)obj50;
        if (obj49 != 0) {
            obj49->v1();
        }
    }
    S6_00ad8300* obj51 = (S6_00ad8300*)this->f_4c;
    int n2 = (int)this + 4;
    int & ar1 = n2;
    obj51->v65((int)ar1);
    C_00832900* obj52 = (C_00832900*)FUN_00f473a0(672, g_013f09b4, 0, 0, 0, 0);
    if (obj52 != 0) {
        obj2 = obj52->FUN_00832900();
    } else {
        obj2 = 0;
    }
    S1_00ad8300* obj53 = (S1_00ad8300*)this->f_50;
    if (obj2 != obj53) {
        if (obj2 != 0) {
            obj2->v1();
        }
        this->f_50 = (S18_00ad8300*)obj2;
        if (obj53 != 0) {
            obj53->v2();
        }
    }
    S7_00ad8300* obj54 = (S7_00ad8300*)this->f_1c;
    if (obj54 != 0) {
        r1 = obj54->v3(253097149);
    } else {
        r1 = 0;
    }
    this->f_50->FUN_008329b0(r1);
    this->f_50->FUN_00832d50(0, 1, 0, 1, 0.0f);
    this->f_30->v31(1, 0);
    this->f_34->v31(1, 0);
    this->f_14->v31(1, 0);
    if ((unsigned char)FUN_00685520(2) != 0) {
        this->f_38->v31(1, 0);
        this->f_3c->v31(1, 0);
        this->f_40->v31(1, 0);
        this->f_44->v31(1, 0);
        this->f_18->v31(1, 0);
    }
    this->f_1c->v31(1, 0);
    if (this->f_54 != 0) {
        FUN_00809c50(this->f_4c, 0, 0);
        this->f_54 = 0;
    }
}
