// 0x00d54330: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d53b50/s00d53b50.cpp, src/game/SPGonzago/SPPosseSimulator.cpp.
struct S13_00d54330;
struct S1_00d54330;
struct S2_00d54330;
struct S10_00d54330;
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_gm1 { void m(unsigned int); };
typedef void (il2c_gm1::*il2c_gp1)(unsigned int);
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(int);
};

extern "C" unsigned char g_01654c10[];
extern "C" float g_01687a00;
extern "C" int g_0169e294;
extern "C" int g_016c7aa4;
extern "C" int __cdecl FUN_004010a0(...);
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00435ed0(...);
struct C_005ecf80 { int FUN_005ecf80(unsigned int, unsigned int); };
struct C_0060d860 { void FUN_0060d860(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00675250(...);
struct C_006766e0 { int FUN_006766e0(unsigned int); };
struct C_00676710 { void FUN_00676710(unsigned int); };
extern "C" int __cdecl FUN_0067cb30(...);
extern "C" int __cdecl FUN_00a206f0(...);
struct C_00b1f9c0 { S1_00d54330* FUN_00b1f9c0(); };
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
struct C_00b23450 { void FUN_00b23450(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00c02e80 { void FUN_00c02e80(); };
struct C_00c04590 { S2_00d54330* FUN_00c04590(); };
struct C_00c0b9d0 { void FUN_00c0b9d0(float); };
struct C_00c0bbd0 { int FUN_00c0bbd0(); };
extern "C" int __cdecl FUN_00d38840(...);
struct C_00d39670 { void FUN_00d39670(unsigned int, unsigned int); };
struct C_00d3cdc0 { void FUN_00d3cdc0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
struct C_00f67d90 { int FUN_00f67d90(); };

struct il2c_m1_00d54330 {
    __forceinline void f(int (&v_l168)[6]) {
        int t1079;
        int t1081;
        int t1086;
        int t1089;
        int t1090;
        int t1095;
        int t1096;
        int t1097;
        int t1098;
        t1079 = (int)(*(int*)((char*)this));
        if (t1079 == (int)*(int*)((char*)this + 4)) {
            t1081 = (int)((int)&v_l168);
            t1086 = (int)((C_005ecf80*)((int)FUN_004010a0()))->FUN_005ecf80((unsigned int)(t1081), (unsigned int)((int)1370126011));
            if (t1086 != (int)this) {
                t1089 = (int)(*(int*)((char*)(t1086) + 4));
                t1090 = (int)(*(int*)((char*)(t1086)));
                ((C_00423650*)((int)this))->FUN_00423650((unsigned int)(t1090), (unsigned int)(t1089));
            }
            t1095 = (int)((*(int*)&v_l168[2]));
            t1096 = (int)((*(int*)&v_l168[0]));
            t1097 = (int)(t1095 - t1096);
            t1098 = (int)(t1097 & (int)(-2));
            if (t1098 > (int)2) {
                if (t1096 != (int)0) {
                    FUN_00f47380((unsigned int)(t1096));
                }
            }
        }
    }
};

struct S1_00d54330 {
    int f_0;
    int f_4;
};
struct S2_00d54330 {
    void FUN_00c6b440(unsigned int);
    char pad_0[402];
    unsigned char f_192;
};
struct S3_00d54330 {
    int f_0;
};
struct S4_00d54330 {
    bool FUN_00d54330(int a4);
    char pad_0[28];
    int f_1c;
};
struct S5_00d54330 {
    S2_00d54330* FUN_00c04590();
};
struct S7_00d54330 {
    S13_00d54330* f_0;
};
struct S8_00d54330 {
    char pad_0[108];
    S10_00d54330* f_6c;
};
struct S9_00d54330 {
    void FUN_00f1d500(unsigned int);
};
struct S10_00d54330 {
    void FUN_00f0f0a0(unsigned int);
};
struct S11_00d54330 {
    void FUN_00d39360(unsigned int, unsigned int);
};
struct S13_00d54330 {
    void FUN_00d2c2e0(unsigned int);
};
struct B1_00d54330 {
    void FUN_00d3b370(unsigned int);
    void FUN_00d53a30();
    void FUN_00d54300(unsigned int, S3_00d54330*);
    int m[36];
};
bool S4_00d54330::FUN_00d54330(int a4)
{
    int t1011;
    int t1014;
    int t1015;
    unsigned char v_l174;
    int r1;
    int t1075;
    int buf1[6];
    int r2 = FUN_00b5b800();
    S5_00d54330* obj1 = (S5_00d54330*)a4;
    unsigned char n1 = r2 == (int)g_01654c10;
    t1011 = (int)obj1->FUN_00c04590();
    if (!(t1011 == (int)0 || (t1014 = (int)((int)(a4)), t1015 = (int)((C_00c04590*)(t1014))->FUN_00c04590(), (unsigned char)*(unsigned char*)((char*)(t1015) + 402) == (unsigned char)0)) || (v_l174 = (unsigned char)((int)0), (unsigned char)*(unsigned char*)((char*)((int)(a4)) + 3688) != (unsigned char)0)) {
        v_l174 = 1;
    }
    S1_00d54330* obj2 = ((C_00b1f9c0*)FUN_00b3d300())->FUN_00b1f9c0();
    int r3 = ((C_00b1fdb0*)FUN_00b3d300())->FUN_00b1fdb0();
    S1_00d54330* obj3 = ((C_00b1f9c0*)FUN_00b3d300())->FUN_00b1f9c0();
    int n2 = ((obj3->f_4 - obj3->f_0) >> 2) - this->f_1c;
    if (r3 != 0) {
        if ((unsigned int)n2 < 3 || v_l174 != 0) {
            int n3 = obj2->f_4;
            int i = obj2->f_0;
            for (; i != n3; i += 4) {
                if (*(int*)i == a4) {
                    break;
                }
            }
            if (i != obj2->f_4) {
                return false;
            }
            if (v_l174 != 0) {
                this->f_1c = this->f_1c + 1;
            }
            il2c_vc0* obj4 = (il2c_vc0*)FUN_00a206f0();
            if (obj4 != 0) {
                r1 = obj4->s8();
            } else {
                r1 = 0;
            }
            FUN_00435ed0(1515468690, r1);
            ((C_00b23450*)FUN_00b3d300())->FUN_00b23450(a4);
            ((C_00c0b9d0*)a4)->FUN_00c0b9d0(g_01687a00);
            if (n1 == 0) {
                t1075 = a4 + 1448;
                (((il2c_gm1*)(t1075))->*(*(il2c_gp1*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1075))))) + 44))))((unsigned int)((int)1));
            }
            ((il2c_m1_00d54330*)(a4 + 2872))->f(buf1);
            if (n1 != 0) {
                ((il2c_vc2*)a4)->s18(1);
            }
            if (v_l174 == 0) {
                S3_00d54330* obj5 = (S3_00d54330*)(FUN_00d38840() + 104);
                if (obj5->f_0 != 0) {
                    S7_00d54330* obj6 = (S7_00d54330*)(FUN_00d38840() + 104);
                    obj6->f_0->FUN_00d2c2e0(a4);
                }
                if (n1 != 0) {
                    S8_00d54330* obj7 = (S8_00d54330*)g_016c7aa4;
                    if (*(int*)((char*)g_016c7aa4 + 0xcc) == 2) {
                        S9_00d54330* obj8 = (S9_00d54330*)*(int*)((char*)g_016c7aa4 + 0x78);
                        if (obj8 != 0) {
                            obj8->FUN_00f1d500(a4);
                            obj7 = (S8_00d54330*)g_016c7aa4;
                        }
                        S10_00d54330* obj9 = obj7->f_6c;
                        if (obj9 != 0) {
                            obj9->FUN_00f0f0a0(a4);
                        }
                    }
                } else {
                    if (((C_00f67d90*)FUN_00b3d300())->FUN_00f67d90() != 0) {
                        ((C_00d3cdc0*)FUN_00d38840())->FUN_00d3cdc0(1395996122);
                        int r4 = ((C_00b1fdb0*)FUN_00b3d300())->FUN_00b1fdb0();
                        int n4 = (int)&buf1;
                        S11_00d54330* obj10 = (S11_00d54330*)g_0169e294;
                        *&buf1[0] = r4;
                        *&buf1[1] = a4;
                        *&buf1[2] = 0;
                        obj10->FUN_00d39360(1395996122, n4);
                        ((C_00d39670*)FUN_00d38840())->FUN_00d39670(74635558, 0);
                        ((C_0060d860*)FUN_0067cb30())->FUN_0060d860(1582173726, ((C_00c0bbd0*)a4)->FUN_00c0bbd0() + 1284);
                    }
                }
            }
            ((C_00c02e80*)a4)->FUN_00c02e80();
            S2_00d54330* obj11 = ((C_00c04590*)a4)->FUN_00c04590();
            if (obj11 != 0) {
                obj11->FUN_00c6b440(a4);
            }
            if (v_l174 == 0) {
                int r5 = ((C_006766e0*)FUN_00675250())->FUN_006766e0(-373169325);
                int n5 = n2 + 1;
                int n6 = r5;
                if ((unsigned int)n5 >= (unsigned int)r5) {
                    B1_00d54330 n7;
                    n7.FUN_00d53a30();
                    S1_00d54330* obj12 = ((C_00b1f9c0*)FUN_00b3d300())->FUN_00b1f9c0();
                    int n8 = obj12->f_0;
                    int n9 = obj12->f_4;
                    if (n8 != n9) {
                        do {
                            S5_00d54330* obj13 = (S5_00d54330*)*(int*)n8;
                            if (obj13 != 0) {
                                S3_00d54330* obj14 = (S3_00d54330*)((int)obj13 + 2848);
                                if (obj14->f_0 != 0) {
                                    if (obj13->FUN_00c04590() != 0) {
                                        if (obj13->FUN_00c04590()->f_192 == 0) {
                                            n7.FUN_00d54300((int)&buf1, obj14);
                                        }
                                    }
                                }
                            }
                            n8 += 4;
                        } while (n8 != n9);
                        r5 = n6;
                    }
                    if ((unsigned int)*&n7.m[5] >= (unsigned int)r5) {
                        ((C_00676710*)FUN_00675250())->FUN_00676710(-373169325);
                    }
                    n7.FUN_00d3b370(*&n7.m[3]);
                }
            }
            return true;
        }
    }
    return false;
}
