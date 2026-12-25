// 0x00d082a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d07770/s00d07770.cpp, src/game/SPGonzago/SPCommunityEditor.cpp.
struct S8_00d082a0;
struct il2c_vc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};

extern "C" int __cdecl FUN_0067de30(...);
struct C_006b54b0 { void FUN_006b54b0(unsigned int, unsigned int, unsigned int); };
struct C_008e7f80 { int FUN_008e7f80(); };
extern "C" int __cdecl FUN_00cd40b0(...);
struct C_00cd6ef0 { bool FUN_00cd6ef0(unsigned int); };

struct S1_00d082a0 {
    int f_0;
};
struct S3_00d082a0 {
    int f_0;
    char pad_4[4];
    int f_8;
};
struct S4_00d082a0 {
    void FUN_006b54b0(unsigned int, unsigned int, unsigned int);
    char pad_0[40];
    int f_28;
    int f_2c;
    unsigned char f_30;
};
struct S5_00d082a0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int, int);
    int FUN_00d082a0(S3_00d082a0* a4, S4_00d082a0* a8);
    char pad_4[4];
    S8_00d082a0* f_8;
};
struct S6_00d082a0 {
    virtual void v0();
    virtual void v1();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual int v9(int, int);
};
struct S7_00d082a0 {
    S1_00d082a0* FUN_0041e990();
    S1_00d082a0* FUN_0041ea00();
    char pad_0[18];
    unsigned short f_12;
};
struct S8_00d082a0 {
    int FUN_00c8f6e0(unsigned int);
};
int S5_00d082a0::FUN_00d082a0(S3_00d082a0* arg1, S4_00d082a0* arg2)
{
    int n1 = 0;
    il2c_vc1* obj1 = (il2c_vc1*)FUN_0067de30();
    S6_00d082a0* obj2 = (S6_00d082a0*)n1;
    if (obj2 != 0) {
        il2c_vc0* rl1 = (il2c_vc0*)obj2;
        n1 = 0;
        rl1->s1();
    }
    obj1->s11(arg1->f_0, arg1->f_8, (int)&n1);
    S6_00d082a0* obj3 = (S6_00d082a0*)n1;
    int n2 = 0;
    if (obj3 != 0) {
        int x4;
        if ((unsigned char)obj3->v9(35021924, (int)&x4) != 0) {
            S7_00d082a0* obj4 = (S7_00d082a0*)x4;
            if (obj4->f_12 == 9) {
                n2 = obj4->FUN_0041e990()->f_0;
            }
        }
        S6_00d082a0* obj5 = (S6_00d082a0*)n1;
        if (obj5 != 0) {
            if ((unsigned char)obj5->v9(69814096, (int)&x4) != 0) {
                S7_00d082a0* obj6 = (S7_00d082a0*)x4;
                if (obj6->f_12 == 10) {
                    int n3 = obj6->FUN_0041ea00()->f_0;
                    if (n3 != 0) {
                        if (!((C_00cd6ef0*)FUN_00cd40b0())->FUN_00cd6ef0(n3)) {
                            if (arg2 != 0) {
                                arg2->FUN_006b54b0(1231813414, 263, 0);
                                ((C_006b54b0*)((int)arg2 + 20))->FUN_006b54b0(1231813414, 519, 0);
                                arg2->f_2c = 96813455;
                            }
                            S6_00d082a0* obj7 = (S6_00d082a0*)n1;
                            if (obj7 != 0) {
                                obj7->v1();
                            }
                            return 7;
                        }
                        if (this->f_8->FUN_00c8f6e0(n3) != 0) {
                            if (this->f_8->FUN_00c8f6e0(n3) != 0) {
                                if (((C_008e7f80*)(this->f_8->FUN_00c8f6e0(n3) + 288))->FUN_008e7f80() != 2) {
                                    if (arg2 != 0) {
                                        arg2->FUN_006b54b0(1231813414, 261, 0);
                                        ((C_006b54b0*)((int)arg2 + 20))->FUN_006b54b0(1231813414, 517, 0);
                                        arg2->f_2c = -1199970584;
                                        arg2->f_28 = -16711936;
                                    }
                                    S6_00d082a0* obj8 = (S6_00d082a0*)n1;
                                    if (obj8 != 0) {
                                        obj8->v1();
                                    }
                                    return 6;
                                }
                            }
                        }
                        if ((unsigned char)this->v3(0, n2) == 0) {
                            if (arg2 != 0) {
                                arg2->FUN_006b54b0(1231813414, 257, 0);
                                ((C_006b54b0*)((int)arg2 + 20))->FUN_006b54b0(1231813414, 513, 0);
                                arg2->f_2c = 0;
                                arg2->f_30 = 1;
                            }
                            S6_00d082a0* obj9 = (S6_00d082a0*)n1;
                            if (obj9 != 0) {
                                obj9->v1();
                            }
                            return 2;
                        }
                    }
                }
            }
            S6_00d082a0* obj10 = (S6_00d082a0*)n1;
            if (obj10 != 0) {
                obj10->v1();
            }
        }
    }
    return 1;
}
