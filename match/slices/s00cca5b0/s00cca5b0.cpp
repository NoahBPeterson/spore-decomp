// 0x00cca5b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cc9e20/s00cc9e20.cpp, src/game/SPGonzago/SPTribeDisplayStrategy.cpp.
struct S6_00cca5b0;
struct S1_00cca5b0;

extern "C" int __cdecl FUN_00b3d300(...);
struct C_00bfc5f0 { S1_00cca5b0* FUN_00bfc5f0(); };
struct C_00e5c780 { int FUN_00e5c780(unsigned int, unsigned int); };

struct S1_00cca5b0 {
    int FUN_00c8e850();
    bool FUN_00c8e870();
};
struct S2_00cca5b0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual int v39(int, int, int);
    virtual void v40();
    virtual int v41(int);
};
struct S3_00cca5b0 {
    virtual void v0();
    virtual int v1();
};
struct S4_00cca5b0 {
    void FUN_00cca5b0(S3_00cca5b0* a4, int a8);
    char pad_0[116];
    int f_74;
    S6_00cca5b0* f_78;
};
struct S5_00cca5b0 {
    char pad_0[20];
    int f_14;
    char pad_18[4];
    int f_1c;
};
struct S6_00cca5b0 {
    S2_00cca5b0* FUN_00cc90a0(unsigned int);
};
void S4_00cca5b0::FUN_00cca5b0(S3_00cca5b0* arg1, int arg2)
{
    int x4;
    S1_00cca5b0* obj1;
    if (this->f_78 != 0) {
        int n1;
        *&x4 = (int)arg1;
        if (arg1 != 0) {
            arg1->v0();
        }
        int r1 = ((C_00e5c780*)((int)this + 148))->FUN_00e5c780((int)&n1, (int)&x4);
        if (arg1 != 0) {
            int r2 = arg1->v1();
        }
        S5_00cca5b0* obj2 = (S5_00cca5b0*)*(volatile int*)&n1;
        if ((int)obj2 != (int)this + 152) {
            if (obj2->f_1c != arg2) {
                S2_00cca5b0* obj3 = this->f_78->FUN_00cc90a0(obj2->f_14);
                if (obj3 != 0) {
                    int n2 = arg2 + -1;
                    obj2->f_1c = arg2;
                    switch ((unsigned int)n2) {
                      case 0:
                        obj3->v39(1961194055, this->f_74, 0);
                        return;
                      case 1:
                        obj3->v39(-419225326, this->f_74, 0);
                        return;
                      case 2:
                        obj1 = ((C_00bfc5f0*)FUN_00b3d300())->FUN_00bfc5f0();
                        if (obj1->FUN_00c8e870()) {
                            int r3 = obj1->FUN_00c8e850();
                            S2_00cca5b0* obj4 = obj3;
                            if ((unsigned char)r3 != 0) {
                                obj4->v39(277374734, this->f_74, 0);
                                return;
                            }
                            obj4->v39(-1617133258, this->f_74, 0);
                            return;
                        }
                        obj3->v39(-1349938631, this->f_74, 0);
                        return;
                      case 3:
                        obj3->v39(-1073755990, this->f_74, 0);
                        return;
                      case 4:
                        obj3->v39(1055473245, this->f_74, 0);
                        return;
                      case 5:
                        obj3->v39(798414237, this->f_74, 0);
                        return;
                      case 6:
                        obj3->v39(-82936728, this->f_74, 0);
                        return;
                      case 7:
                        obj3->v39(1994274185, this->f_74, 0);
                        return;
                      case 9:
                        obj3->v39(1531433486, this->f_74, 0);
                        return;
                      case 10:
                        obj3->v39(727382456, this->f_74, 0);
                        return;
                      case 11:
                        obj3->v39(1820259927, this->f_74, 0);
                        return;
                      case 12:
                        obj3->v39(2123481956, this->f_74, 0);
                        return;
                      case 13:
                        obj3->v39(1867570935, this->f_74, 0);
                        return;
                    }
                    int r4 = obj3->v41(0);
                }
            }
        }
    }
}
