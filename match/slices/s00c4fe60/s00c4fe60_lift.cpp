// 0x00c4fe60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c4fe60/s00c4fe60.cpp, src/game/SPGonzago/SPMissionEradicate.cpp.
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
};

extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
extern "C" int __cdecl FUN_00b3d3e0(...);
struct C_00c472e0 { void FUN_00c472e0(); };
struct C_00c48e50 { void FUN_00c48e50(unsigned int); };
struct C_00c4bd60 { int FUN_00c4bd60(); };
struct C_00c4eec0 { void FUN_00c4eec0(unsigned int); };
struct C_00c4f9d0 { void FUN_00c4f9d0(); };
struct C_00c4fa40 { void FUN_00c4fa40(); };
struct C_00dd6b20 { int FUN_00dd6b20(unsigned int); };
struct C_00dd6df0 { void FUN_00dd6df0(unsigned int, unsigned int); };
struct C_00dd8640 { int FUN_00dd8640(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01021260(...);

struct S1_00c4fe60 {
    void FUN_00bd8140(unsigned int);
    int FUN_00bd8160();
};
struct S2_00c4fe60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual int v23(int);
};
struct S3_00c4fe60 {
    void FUN_00c4fe60(S2_00c4fe60* a4);
    int FUN_00970b30();
};
struct S4_00c4fe60 {
    int FUN_00c0bbd0();
    void FUN_00c17350(unsigned int, unsigned int);
    char pad_0[2914];
    unsigned char f_b62;
};
struct S5_00c4fe60 {
    void FUN_00c47d80();
    void FUN_00c4f160();
};
struct S6_00c4fe60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28();
    void FUN_00c4ed20();
};
struct S7_00c4fe60 {
    void FUN_00c487d0(unsigned int, unsigned int);
};
struct S8_00c4fe60 {
    S1_00c4fe60* FUN_00c23e40();
    char pad_0[2914];
    unsigned char f_b62;
};
struct S9_00c4fe60 {
    int f_0;
};
struct B1_00c4fe60 {
    void FUN_00933960();
    int m[4];
};
void S3_00c4fe60::FUN_00c4fe60(S2_00c4fe60* arg1)
{
    int t1003;
    int t1031;
    int t1051;
    S9_00c4fe60* obj1;
    int t1128;
    int t1150;
    t1003 = (int)this;
    if (FUN_01021260() == this->FUN_00970b30()) {
        if (*(int*)((char*)t1003 + 0x1f4) == 0) {
            B1_00c4fe60 n1;
            int n2 = *(int*)((char*)t1003 + 0x1f0);
            if (n2 != 2000739) {
                if (n2 != 949388280) {
                    return;
                }
                if (arg1 == 0) {
                    return;
                }
                S4_00c4fe60* obj2 = (S4_00c4fe60*)arg1->v23(-805081592);
                if (obj2 == 0) {
                    return;
                }
                if (obj2->FUN_00c0bbd0() != *(int*)((char*)t1003 + 0x16c)) {
                    return;
                }
                if (obj2->f_b62 != 0) {
                    obj2->FUN_00c17350(((C_00c4bd60*)t1003)->FUN_00c4bd60(), 0);
                    t1031 = (int)(++*(int*)((char*)(t1003) + 520));
                    S5_00c4fe60* obj3 = (S5_00c4fe60*)t1003;
                    if (t1031 >= *(int*)((char*)t1003 + 0x204)) {
                        obj3->FUN_00c4f160();
                        ((C_00c4fa40*)t1003)->FUN_00c4fa40();
                        return;
                    }
                    obj3->FUN_00c47d80();
                    ((C_00c4fa40*)t1003)->FUN_00c4fa40();
                    return;
                }
                if (*(unsigned char*)((char*)t1003 + 0x214) != 0) {
                    t1051 = (int)(++*(int*)((char*)(t1003) + 528));
                    S6_00c4fe60* obj4 = (S6_00c4fe60*)t1003;
                    if (t1051 < *(int*)((char*)t1003 + 0x20c)) {
                        obj4->FUN_00c4ed20();
                        ((C_00c4f9d0*)t1003)->FUN_00c4f9d0();
                        int n3 = (int)g_01667bac;
                        *&n1.m[0] = n3;
                        *&n1.m[1] = n3;
                        int n4 = (int)&n1.m;
                        S7_00c4fe60* obj5 = (S7_00c4fe60*)t1003;
                        *&n1.m[2] = (int)g_01667bae;
                        obj5->FUN_00c487d0(-314103895, n4);
                        ((C_00dd6df0*)FUN_00b3d3e0())->FUN_00dd6df0(*(int*)((char*)t1003 + 0x21c), *&n1.m[0]);
                        n1.FUN_00933960();
                        ((C_00c4fa40*)t1003)->FUN_00c4fa40();
                        return;
                    }
                    obj4->v28();
                    ((C_00c4eec0*)t1003)->FUN_00c4eec0(2);
                    ((C_00c472e0*)t1003)->FUN_00c472e0();
                }
                ((C_00c4fa40*)t1003)->FUN_00c4fa40();
                return;
            }
            if (arg1 != 0) {
                S8_00c4fe60* obj6 = (S8_00c4fe60*)arg1->v23(1326933570);
                if (obj6 != 0) {
                    S1_00c4fe60* obj7 = obj6->FUN_00c23e40();
                    if (obj7 != 0) {
                        if (obj6->f_b62 != 0) {
                            int x4;
                            S1_00c4fe60* obj8 = obj7;
                            obj6->f_b62 = 0;
                            int n5 = obj8->FUN_00bd8160() - 1;
                            *&x4 = n5;
                            int n6 = 0;
                            if (n5 > 0) {
                                obj1 = (S9_00c4fe60*)&x4;
                            } else {
                                obj1 = (S9_00c4fe60*)&n6;
                            }
                            obj7->FUN_00bd8140(obj1->f_0);
                            t1128 = (int)(++*(int*)((char*)(t1003) + 520));
                            S5_00c4fe60* obj9 = (S5_00c4fe60*)t1003;
                            if (t1128 >= *(int*)((char*)t1003 + 0x204)) {
                                obj9->FUN_00c4f160();
                                ((C_00c4fa40*)t1003)->FUN_00c4fa40();
                                return;
                            }
                            obj9->FUN_00c47d80();
                            ((C_00c4fa40*)t1003)->FUN_00c4fa40();
                            return;
                        }
                        if (*(unsigned char*)((char*)t1003 + 0x214) != 0) {
                            t1150 = (int)(++*(int*)((char*)(t1003) + 528));
                            if (t1150 < *(int*)((char*)t1003 + 0x20c)) {
                                int r1 = ((C_00dd6b20*)FUN_00b3d3e0())->FUN_00dd6b20(*(int*)((char*)t1003 + 0x21c));
                                int n7 = -1;
                                if ((unsigned char)r1 == 0) {
                                    *(int*)((char*)t1003 + 0x21c) = n7;
                                }
                                if (*(int*)((char*)t1003 + 0x21c) == n7) {
                                    int n8 = (int)g_01667bac;
                                    S7_00c4fe60* obj10 = (S7_00c4fe60*)t1003;
                                    *&n1.m[0] = n8;
                                    *&n1.m[1] = n8;
                                    *&n1.m[2] = (int)g_01667bae;
                                    obj10->FUN_00c487d0(-314103895, (int)&n1.m);
                                    int r2 = ((C_00dd8640*)FUN_00b3d3e0())->FUN_00dd8640(-871753669, 320511828, 0, 0, 1, 0);
                                    int n9 = *&n1.m[0];
                                    *(int*)((char*)t1003 + 0x21c) = r2;
                                    ((C_00dd6df0*)FUN_00b3d3e0())->FUN_00dd6df0(r2, n9);
                                    ((C_00c48e50*)t1003)->FUN_00c48e50(*(int*)((char*)t1003 + 0x21c));
                                    n1.FUN_00933960();
                                    ((C_00c4fa40*)t1003)->FUN_00c4fa40();
                                    return;
                                }
                            } else {
                                ((il2c_vc3*)t1003)->s28();
                                ((C_00c4eec0*)t1003)->FUN_00c4eec0(2);
                                ((C_00c472e0*)t1003)->FUN_00c472e0();
                            }
                        }
                        ((C_00c4fa40*)t1003)->FUN_00c4fa40();
                    }
                }
            }
        }
    }
}
