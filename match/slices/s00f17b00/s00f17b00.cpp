// 0x00f17b00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f170c0/s00f170c0.cpp, src/game/SPGonzago/_at_00f10000.cpp.
struct S12_00f17b00;
struct S13_00f17b00;
struct S2_00f17b00;
struct S3_00f17b00;
struct S4_00f17b00;
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc1 {
    virtual void s0();
    virtual void s1(int, int);
};
struct il2c_vc16 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};

extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_013f6b3c[];
extern "C" unsigned char g_015ad8a4[];
extern "C" unsigned char g_015ad8a8[];
extern "C" unsigned char g_015ad8e4[];
extern "C" void __cdecl FUN_00555e80(...);
extern "C" int __cdecl FUN_00556140(...);
extern "C" int __cdecl FUN_00556440(...);
struct C_005970d0 { void FUN_005970d0(unsigned int); };
struct C_005994d0 { S2_00f17b00* FUN_005994d0(); };
extern "C" void __cdecl FUN_005bf0e0(...);
extern "C" void __cdecl FUN_005bf1e0(...);
struct C_005c3e00 { S3_00f17b00* FUN_005c3e00(); };
struct C_005c5e30 { S4_00f17b00* FUN_005c5e30(); };
struct C_005c64e0 { S4_00f17b00* FUN_005c64e0(); };
extern "C" int __cdecl FUN_0067ca90(...);
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00f17a70 { void FUN_00f17a70(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct S1_00f17b00 {
    unsigned char f_0;
};
struct S2_00f17b00 {
    virtual void v0();
    virtual void v1();
};
struct S3_00f17b00 {
    virtual void v0(); virtual void v1();
    virtual void v2();
    virtual void v3();
};
struct S4_00f17b00 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
};
struct S7_00f17b00 {
    bool FUN_00f17b00(S2_00f17b00* a4, int a8);
    void FUN_00f12eb0();
    char pad_0[16];
    S12_00f17b00* f_10;
    int f_14;
    S3_00f17b00* f_18;
    int f_1c;
    char pad_20[24];
    S13_00f17b00* f_38;
    unsigned char f_3c;
    char pad_3d[3];
    int f_40;
    char pad_44[4];
    int f_48;
    int f_4c;
    int f_50;
    int f_54;
    int f_58;
};
struct S9_00f17b00 {
    virtual void v0();
    virtual void v1();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual int v9(int, int);
};
struct S10_00f17b00 {
    S1_00f17b00* FUN_0041e920();
    char pad_0[18];
    unsigned short f_12;
};
struct S11_00f17b00 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(int);
};
struct S12_00f17b00 {
    int FUN_005c5de0(unsigned int);
    void FUN_005c6340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
};
struct S13_00f17b00 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7();
    void FUN_00827fa0(unsigned int, unsigned int);
};
bool S7_00f17b00::FUN_00f17b00(S2_00f17b00* arg1, int arg2)
{
    int n1;
    int n2;
    int buf1[5];
    S4_00f17b00* obj1;
    S4_00f17b00* obj2;
    S3_00f17b00* obj3;
    S2_00f17b00* obj4;
    S2_00f17b00* obj5 = (S2_00f17b00*)arg2;
    int n3 = (int)&n1;
    n1 = 0;
    FUN_005bf0e0(obj5, n3);
    S9_00f17b00* obj6 = (S9_00f17b00*)n1;
    int n4 = (int)&arg2;
    *&arg2 = 0;
    FUN_005bf1e0(obj6, n4);
    ((C_005970d0*)arg2)->FUN_005970d0(0);
    S9_00f17b00* obj7 = (S9_00f17b00*)n1;
    this->f_3c = 0;
    if (obj7 != 0) {
        if ((unsigned char)obj7->v9(-984853445, (int)&n2) != 0) {
            S10_00f17b00* obj8 = (S10_00f17b00*)n2;
            if (obj8->f_12 == 1) {
                this->f_3c = obj8->FUN_0041e920()->f_0;
            }
        }
    }
    this->f_40 = 0;
    if (this->f_3c != 0) {
        int r1 = FUN_00556140(obj5, 766958291);
        if (r1 == 0) {
            r1 = FUN_00556440(FUN_00556140(obj5, -1540984053), FUN_00556140(obj5, -1386870772), FUN_00556140(obj5, -148921583), FUN_00556140(obj5, -1095423797));
        }
        int n5 = (int)&buf1;
        *&buf1[0] = 0;
        *&buf1[1] = 0;
        *&buf1[2] = 0;
        FUN_00555e80(r1, n5);
        int n6 = *&buf1[0];
        if (n6 != *&buf1[1]) {
            this->f_40 = *(int*)n6;
        }
        if (n6 != 0) {
            if (*(int*)((char*)n6 - 4) != 0) {
                FUN_00f47380(n6);
            }
        }
    }
    ((il2c_vc1*)FUN_0067ca90())->s1((int)g_015ad8a4, 0);
    C_005c5e30* obj9 = (C_005c5e30*)FUN_00f473a0(64, g_013f09b4, 0, 0, 0, 0);
    if (obj9 != 0) {
        obj1 = obj9->FUN_005c5e30();
    } else {
        obj1 = 0;
    }
    S4_00f17b00* obj10 = (S4_00f17b00*)this->f_10;
    if (obj1 != obj10) {
        if (obj1 != 0) {
            obj1->v1();
        }
        this->f_10 = (S12_00f17b00*)obj1;
        if (obj10 != 0) {
            obj10->v2();
        }
    }
    C_005c64e0* obj11 = (C_005c64e0*)FUN_00f473a0(52, g_013f09b4, 0, 0, 0, 0);
    if (obj11 != 0) {
        obj2 = obj11->FUN_005c64e0();
    } else {
        obj2 = 0;
    }
    S4_00f17b00* obj12 = (S4_00f17b00*)this->f_14;
    if (obj2 != obj12) {
        if (obj2 != 0) {
            obj2->v1();
        }
        this->f_14 = (int)obj2;
        if (obj12 != 0) {
            obj12->v2();
        }
    }
    C_005c3e00* obj13 = (C_005c3e00*)FUN_00f473a0(252, g_013f09b4, 0, 0, 0, 0);
    if (obj13 != 0) {
        obj3 = obj13->FUN_005c3e00();
    } else {
        obj3 = 0;
    }
    S3_00f17b00* obj14 = this->f_18;
    if (obj3 != obj14) {
        if (obj3 != 0) {
            obj3->v2();
        }
        this->f_18 = obj3;
        if (obj14 != 0) {
            obj14->v3();
        }
    }
    this->f_10->FUN_005c6340((int)g_015ad8a8, 1098430696, 1102452234, 0, 0, 0, 130268478);
    int n7 = this->f_14;
    S2_00f17b00* obj15 = (S2_00f17b00*)arg2;
    n7 += 16;
    S2_00f17b00* obj16 = (S2_00f17b00*)*(int*)n7;
    S2_00f17b00* obj17 = obj15;
    if (obj15 != obj16) {
        if (obj15 != 0) {
            obj15->v0();
        }
        *(int*)n7 = (int)obj17;
        if (obj16 != 0) {
            obj16->v1();
        }
    }
    *(int*)((char*)this->f_14 + 0x2c) = 1098430696;
    *(int*)((char*)this->f_14 + 0x20) = 731352134;
    int r2 = this->f_10->FUN_005c5de0(0);
    r2 += 12;
    ((C_00f17a70*)((int)this + 36))->FUN_00f17a70((*(int*)((char*)r2 + 4) - *(int*)r2) >> 2);
    C_005994d0* obj18 = (C_005994d0*)FUN_00f473a0(176, g_013f6b3c, 0, 0, 0, 0);
    if (obj18 != 0) {
        obj4 = obj18->FUN_005994d0();
    } else {
        obj4 = 0;
    }
    S2_00f17b00* obj19 = (S2_00f17b00*)this->f_38;
    if (obj4 != obj19) {
        if (obj4 != 0) {
            obj4->v0();
        }
        this->f_38 = (S13_00f17b00*)obj4;
        if (obj19 != 0) {
            obj19->v1();
        }
    }
    this->f_38->FUN_00827fa0(21427532, 1078345984);
    this->f_38->v7();
    S2_00f17b00* obj20 = (S2_00f17b00*)this->f_1c;
    if (arg1 != obj20) {
        if (arg1 != 0) {
            arg1->v0();
        }
        this->f_1c = (int)arg1;
        if (obj20 != 0) {
            obj20->v1();
        }
    }
    S11_00f17b00* obj21 = (S11_00f17b00*)this->f_1c;
    int n8 = (int)this + 12;
    int & ar1 = n8;
    obj21->v65((int)ar1);
    this->FUN_00f12eb0();
    int r3 = FUN_0067dcc0();
    this->f_48 = r3;
    this->f_4c = (int)this;
    this->f_50 = (int)g_015ad8e4;
    _ReadWriteBarrier();
    this->f_54 = 2;
    this->f_58 = 0;
    if (r3 != 0) {
        int n9 = 0;
        do {
            ((il2c_vc16*)r3)->s9((int)this, *(int*)((char*)n9 + (int)g_015ad8e4));
            n9 += 4;
        } while ((unsigned int)n9 < 8);
    }
    S2_00f17b00* obj22 = (S2_00f17b00*)arg2;
    if (obj22 != 0) {
        obj22->v1();
    }
    S9_00f17b00* obj23 = (S9_00f17b00*)n1;
    if (obj23 != 0) {
        obj23->v1();
    }
    return true;
}
