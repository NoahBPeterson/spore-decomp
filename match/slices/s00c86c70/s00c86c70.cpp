// 0x00c86c70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c86aa0/s00c86aa0.cpp, src/game/SPGonzago/SPSolarSystem.cpp.
struct S7_00c86c70;
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};

extern "C" int __cdecl FUN_0067de30(...);
struct C_00c719d0 { int FUN_00c719d0(unsigned int); };
extern "C" int __cdecl FUN_00c83e40(...);
extern "C" int __cdecl FUN_01021080(...);
extern "C" int __cdecl FUN_01021260(...);

struct S1_00c86c70 {
    float f_0;
};
struct S2_00c86c70 {
    void FUN_00c86c70(int a4);
    void FUN_00c83fd0(unsigned int);
    int FUN_00c84620(unsigned int, float);
    void FUN_00c86aa0(unsigned int);
    char pad_0[16];
    int f_10;
    int f_14;
    char pad_18[40];
    int f_40;
    int f_44;
};
struct S3_00c86c70 {
    virtual void v0();
    virtual void v1();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual int v9(int, int);
};
struct S4_00c86c70 {
    S1_00c86c70* FUN_0041ea70();
    char pad_0[18];
    unsigned short f_12;
};
struct S5_00c86c70 {
    S7_00c86c70* f_0;
};
struct S7_00c86c70 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90();
    virtual void v91(int, int);
};
void S2_00c86c70::FUN_00c86c70(int arg1)
{
    int n1;
    int n2;
    if ((unsigned char)arg1 != 0) {
        float f1 = 1.0f;
        int r1 = FUN_01021080();
        do {
            if (r1 == 0) {
                *&arg1 = 0;
                il2c_vc1* obj1 = (il2c_vc1*)FUN_0067de30();
                S3_00c86c70* obj2 = (S3_00c86c70*)arg1;
                il2c_vc1* obj3 = obj1;
                _ReadWriteBarrier();
                if (obj2 != 0) {
                    *&arg1 = 0;
                    obj2->v1();
                }
                obj3->s11(657317594, 44960894, (int)&arg1);
                S3_00c86c70* obj4 = (S3_00c86c70*)arg1;
                if (obj4 != 0) {
                    if ((unsigned char)obj4->v9(58291755, (int)&n1) != 0) {
                        S4_00c86c70* obj5 = (S4_00c86c70*)n1;
                        if (obj5->f_12 == 13) {
                            f1 = obj5->FUN_0041ea70()->f_0;
                        }
                    }
                }
                int r2 = FUN_01021260();
                this->FUN_00c83fd0(0);
                this->FUN_00c86aa0(1);
                int n3 = this->f_10;
                if (n3 != this->f_14) {
                    do {
                        int n4 = *(int*)n3;
                        if (n4 == r2) {
                            ((C_00c719d0*)n4)->FUN_00c719d0(0);
                        } else {
                            int n5 = *(int*)((char*)*(int*)((char*)n4 + 0x13c) + 0x28);
                            do {
                                if (n5 != 0) {
                                    if (n5 != 1) {
                                        if ((unsigned char)FUN_00c83e40(n4) == 0) {
                                            n2 = 3;
                                            break;
                                        }
                                        n2 = 3;
                                    }
                                }
                                n2 = 2;
                            } while (0);
                            ((C_00c719d0*)n4)->FUN_00c719d0(n2);
                        }
                        n3 += 4;
                    } while (n3 != this->f_14);
                }
                S3_00c86c70* obj6 = (S3_00c86c70*)arg1;
                if (obj6 == 0) {
                    break;
                }
                obj6->v1();
                break;
            }
            this->FUN_00c83fd0(1);
            int n6 = this->f_40;
            if (n6 != this->f_44) {
                do {
                    S5_00c86c70* obj7 = (S5_00c86c70*)*(int*)n6;
                    obj7->f_0->v91((int)obj7, 0);
                    n6 += 4;
                } while (n6 != this->f_44);
            }
            int n7 = this->f_10;
            if (n7 != this->f_14) {
                do {
                    ((C_00c719d0*)*(int*)n7)->FUN_00c719d0(1);
                    n7 += 4;
                } while (n7 != this->f_14);
            }
        } while (0);
        this->FUN_00c84620(1, f1);
        return;
    }
    this->FUN_00c83fd0(0);
    int n8 = this->f_40;
    if (n8 != this->f_44) {
        do {
            S5_00c86c70* obj8 = (S5_00c86c70*)*(int*)n8;
            obj8->f_0->v91((int)obj8, 0);
            n8 += 4;
        } while (n8 != this->f_44);
    }
    this->FUN_00c84620(0, 1);
    int n9 = this->f_10;
    if (n9 != this->f_14) {
        do {
            ((C_00c719d0*)*(int*)n9)->FUN_00c719d0(0);
            n9 += 4;
        } while (n9 != this->f_14);
    }
}
