// 0x00ccc640: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ccc190/s00ccc190.cpp, src/game/SPGonzago/SPTribeDisplayStrategy.cpp.
struct S20_00ccc640;
struct S21_00ccc640;
struct S4_00ccc640;
struct S5_00ccc640;
struct S6_00ccc640;
struct S9_00ccc640;
struct S18_00ccc640;
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_fr0 {
    int v_l28;
    float v_l24;
    int v_l20;
    char pad0[4];
    int v_l12[3];
};
struct il2c_gm0 { void m(unsigned int, float, unsigned int, unsigned int); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int, float, unsigned int, unsigned int);
struct il2c_gm1 { void m(unsigned int, float, unsigned int, unsigned int); };
typedef void (il2c_gm1::*il2c_gp1)(unsigned int, float, unsigned int, unsigned int);
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(int, float, int, int);
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc9 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_vc10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual float s29();
};
struct il2c_vc11 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_vc13 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc14 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual float s29();
};
struct il2c_vc15 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc16 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual float s29();
};
struct il2c_bi_ii { int m0; int m1; __forceinline il2c_bi_ii(int p0, int p1) { m0 = p0; m1 = p1; } il2c_bi_ii(const il2c_bi_ii&); };

extern "C" unsigned char g_0145f924[];
extern "C" int g_0169b054;
extern "C" float g_0169b0f0;
extern "C" float g_0169b0f4;
extern "C" float g_0169b0f8;
extern "C" int __cdecl FUN_00921580(...);
extern "C" int __cdecl FUN_00ad7360(...);
extern "C" int __cdecl FUN_00b199a0(...);
extern "C" int __cdecl FUN_00b3d230(...);
struct C_00b5ca60 { bool FUN_00b5ca60(); };
extern "C" void __cdecl FUN_00b69990(...);
struct C_00bfc490 { float FUN_00bfc490(); };
struct C_00c0b770 { bool FUN_00c0b770(); };
struct C_00c0b9c0 { float FUN_00c0b9c0(); };
struct C_00cc5a70 { S5_00ccc640* FUN_00cc5a70(); };
extern "C" int __cdecl FUN_00d9f530(...);
struct C_00e24c90 { S6_00ccc640* FUN_00e24c90(S4_00ccc640*); };
extern "C" int __cdecl FUN_00f473a0(...);

struct S1_00ccc640 {
    S18_00ccc640* f_0;
    int f_4;
};
struct S2_00ccc640 {
    int f_0;
    char pad_4[36];
    int f_28;
};
struct S3_00ccc640 {
    virtual void v0(); virtual void v1();
    virtual int v2();
    virtual int v3();
};
struct S4_00ccc640 {
    int FUN_00c0b760();
    int FUN_00c0c1b0();
    S3_00ccc640* FUN_00c0ee60();
    int FUN_00c22dc0();
    char pad_0[192];
    il2c_vc3 f_c0;
    char pad_c4[2696];
    S21_00ccc640* f_b4c;
    char pad_b50[14];
    unsigned char f_b5e;
};
struct S5_00ccc640 {
    float FUN_00cc5100(S4_00ccc640*);
};
struct S6_00ccc640 {
    int f_0;
};
struct S7_00ccc640 {
    virtual void v0();
    virtual void v1();
};
struct S8_00ccc640 {
    void FUN_00ccc640();
    int FUN_00cca3d0(S4_00ccc640*);
    void FUN_00cca5b0(S4_00ccc640*, unsigned int);
    void FUN_00ccb0f0(S4_00ccc640*);
    void FUN_00ccbd10(S4_00ccc640*, unsigned int, unsigned int, float, unsigned int, unsigned int);
    char pad_0[120];
    S9_00ccc640* f_78;
    char pad_7c[32];
    int f_9c;
    char pad_a0[548];
    int f_2c4;
};
struct S9_00ccc640 {
    int FUN_00cc88e0(unsigned int);
};
struct S10_00ccc640 {
    int f_0;
    int f_4;
    int f_8;
};
struct S11_00ccc640 {
    char pad_0[36];
    int f_24;
};
struct S12_00ccc640 {
    char pad_0[472];
    int f_1d8;
    char pad_1dc[1060];
    S20_00ccc640* f_600;
};
struct S13_00ccc640 {
    char pad_0[36];
    int f_24;
    char pad_28[271];
    unsigned char f_137;
};
struct S15_00ccc640 {
    char pad_0[124];
    int f_7c;
};
struct S18_00ccc640 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(int);
    int f_4;
    int f_8;
    unsigned char f_c;
    char pad_d[3];
    S18_00ccc640* f_10;
};
struct S19_00ccc640 {
    S1_00ccc640* FUN_00b75910(unsigned int, il2c_bi_ii);
    char pad_0[4];
    int* f_4;
    int f_8;
};
struct S20_00ccc640 {
    char pad_0[424];
    int f_1a8;
};
struct S21_00ccc640 {
    S2_00ccc640* FUN_00bca2c0();
};
void S8_00ccc640::FUN_00ccc640()
{
    int r1;
    int t1029;
    int t1030;
    int t1035;
    int t1040;
    int t1041;
    int t1046;
    int t1117;
    int t1120;
    int t1124;
    int t1126;
    S15_00ccc640* obj1;
    int r2;
    il2c_fr0 fr0;
    S8_00ccc640* obj2 = this;
    S8_00ccc640* obj3 = obj2;
    if (obj2->f_78 != 0) {
        int n1 = obj2->f_9c;
        int n2 = (int)obj2 + 152;
        int n3 = n1;
        if (n1 != n2) {
            do {
                int n4 = n3;
                S4_00ccc640* obj4 = (S4_00ccc640*)*(int*)((char*)n4 + 0x10);
                S9_00ccc640* obj5 = obj2->f_78;
                if (((C_00c0b770*)*(int*)((char*)n4 + 0x10))->FUN_00c0b770()) {
                    r1 = obj5->FUN_00cc88e0(obj4->FUN_00c22dc0());
                } else {
                    r1 = 5;
                }
                S6_00ccc640* obj6 = ((C_00e24c90*)*(int*)((char*)obj5 + r1 * 4 + 8))->FUN_00e24c90(obj4);
                if (obj4 != 0) {
                    if (obj6 != 0) {
                        if (obj4->f_b5e == 0) {
                            int n5 = obj6->f_0;
                            t1029 = (int)obj4;
                            t1030 = n5 - -128;
                            t1035 = (int)obj6;
                            (((il2c_gm0*)(t1035))->*(*(il2c_gp0*)&(*(int*)((char*)(t1030)))))((unsigned int)((int)64590212), (float)((C_00c0b9c0*)(t1029))->FUN_00c0b9c0(), (unsigned int)((int)1), (unsigned int)((int)1));
                            int n6 = obj6->f_0;
                            t1040 = (int)obj4 + 1448;
                            t1041 = n6 - -128;
                            t1046 = (int)obj6;
                            (((il2c_gm1*)(t1046))->*(*(il2c_gp1*)&(*(int*)((char*)(t1041)))))((unsigned int)((int)64590178), (float)((C_00bfc490*)(t1040))->FUN_00bfc490() * 100.0f, (unsigned int)((int)1), (unsigned int)((int)1));
                        }
                        if (obj4->FUN_00c0b760() == 0) {
                            S5_00ccc640* obj7 = (S5_00ccc640*)g_0169b054;
                            if (obj7 == 0) {
                                C_00cc5a70* obj8 = (C_00cc5a70*)FUN_00f473a0(256, g_0145f924, obj7, obj7, obj7, obj7);
                                if (obj8 != 0) {
                                    obj7 = obj8->FUN_00cc5a70();
                                } else {
                                    obj7 = 0;
                                }
                                g_0169b054 = (int)obj7;
                            }
                            float f1 = obj7->FUN_00cc5100(obj4);
                            ((il2c_vc2*)obj6)->s32(64923632, f1 * 100.0f, 1, 1);
                        }
                        obj2->FUN_00ccb0f0(obj4);
                        if ((unsigned char)(*(unsigned char*)((char*)n3 + 0x18) & 2) != 0) {
                            if (((C_00b5ca60*)FUN_00b3d230())->FUN_00b5ca60()) {
                                FUN_00b69990(obj4);
                            }
                        }
                        obj2->FUN_00cca5b0(obj4, obj2->FUN_00cca3d0(obj4));
                    }
                    if ((unsigned char)(&obj4->f_c0)->s20() != 0) {
                        S4_00ccc640* obj9 = obj4;
                        unsigned char n7 = 0;
                        S3_00ccc640* obj10 = obj9->FUN_00c0ee60();
                        S2_00ccc640* obj11 = obj4->f_b4c->FUN_00bca2c0();
                        if (obj11 != 0) {
                            int n8 = obj11->f_0;
                            do {
                                if (n8 != 0) {
                                    if (n8 != 26) {
                                        continue;
                                    }
                                } else if (obj11->f_28 == 0) {
                                    break;
                                }
                                n7 = 1;
                            } while (0);
                        }
                        int il2c_f1h = 0;
                        do {
                            if (obj10 != 0) {
                                t1117 = obj10->v2();
                                t1120 = obj10->v3();
                                if (t1117 != (int)0 && ((unsigned char)*(unsigned char*)((char*)(t1117) + 117) != (unsigned char)0 && (t1120 != (int)0 && (t1124 = (int)(t1120), t1126 = (int)((il2c_vc6*)(t1124))->s11(), (unsigned char)(t1126) == (unsigned char)0)))) {
                                    break;
                                }
                                obj10 = 0;
                            }
                            if (n7 == 0) {
                                il2c_f1h = 1;
                                break;
                            }
                        } while (0);
                        if (il2c_f1h == 0) {
                            *(float*)&fr0.v_l12[0] = g_0169b0f0;
                            *(float*)&fr0.v_l12[1] = g_0169b0f4;
                            *(float*)&fr0.v_l12[2] = g_0169b0f8;
                            if (obj10 != 0) {
                                S10_00ccc640* obj12 = (S10_00ccc640*)((il2c_vc8*)obj10->v2())->s11();
                                int n9 = obj12->f_0;
                                il2c_vc9* __restrict rq1 = (il2c_vc9*)obj10;
                                *(int*)&fr0.v_l12[0] = n9;
                                *(int*)&fr0.v_l12[1] = obj12->f_4;
                                *(int*)&fr0.v_l12[2] = obj12->f_8;
                                S3_00ccc640* obj13 = obj10;
                                float f2 = ((il2c_vc10*)rq1->s2())->s29();
                                il2c_vc11* __restrict rq2 = (il2c_vc11*)obj10;
                                fr0.v_l24 = f2;
                                S3_00ccc640* obj14 = obj10;
                                *(unsigned char*)&fr0.v_l28 = *(unsigned char*)((char*)rq2->s2() + 0x77);
                                int r3 = obj4->FUN_00c0c1b0();
                                S11_00ccc640* obj15 = (S11_00ccc640*)obj10->v3();
                                obj2->FUN_00ccbd10(obj4, obj15->f_24, (int)&fr0.v_l12, (float)fr0.v_l24, r3, (int)fr0.v_l28);
                            }
                        }
                        if (n7 != 0) {
                            S2_00ccc640* obj16 = obj4->f_b4c->FUN_00bca2c0();
                            int n10 = obj16->f_0;
                            if (n10 != 0) {
                                if (n10 == 26) {
                                    S12_00ccc640* obj17 = (S12_00ccc640*)obj4->f_b4c;
                                    if (obj17->f_1d8 == -1267824637) {
                                        int n11 = obj17->f_600->f_1a8;
                                        int r4 = FUN_00d9f530(n11);
                                        fr0.v_l20 = r4;
                                        if (r4 != 0) {
                                            int n12 = *(int*)((char*)r4 + 0x78);
                                            if (n12 != *(int*)((char*)r4 + 0x7c)) {
                                                do {
                                                    S13_00ccc640* obj18 = (S13_00ccc640*)*(int*)n12;
                                                    int n13 = obj18->f_24;
                                                    int n14 = (int)obj18 + 192;
                                                    il2c_vc13* __restrict rq3 = (il2c_vc13*)n14;
                                                    *(int*)&fr0.v_l24 = n13;
                                                    int n15 = n14;
                                                    S10_00ccc640* obj19 = (S10_00ccc640*)rq3->s11();
                                                    int n16 = obj19->f_0;
                                                    il2c_vc14* __restrict rq4 = (il2c_vc14*)n14;
                                                    *(int*)&fr0.v_l12[0] = n16;
                                                    *(int*)&fr0.v_l12[1] = obj19->f_4;
                                                    *(int*)&fr0.v_l12[2] = obj19->f_8;
                                                    int n17 = n14;
                                                    _ReadWriteBarrier();
                                                    float f3 = rq4->s29();
                                                    obj3->FUN_00ccbd10(obj4, *(int*)&fr0.v_l24, (int)&fr0.v_l12, f3, 2, obj18->f_137);
                                                    obj1 = (S15_00ccc640*)fr0.v_l20;
                                                    n12 += 4;
                                                } while (n12 != obj1->f_7c);
                                                obj2 = obj3;
                                            }
                                        }
                                    }
                                }
                            } else {
                                S6_00ccc640* obj20 = (S6_00ccc640*)&obj16->f_28;
                                if (obj20->f_0 != 0) {
                                    int r5 = FUN_00b199a0(obj20);
                                    int r6 = FUN_00ad7360(obj20);
                                    if (r5 != 0) {
                                        if (r6 != 0) {
                                            int n18 = *(int*)((char*)r5 + 0x24);
                                            S10_00ccc640* obj21 = (S10_00ccc640*)((il2c_vc15*)r6)->s11();
                                            int n19 = obj21->f_0;
                                            il2c_vc16* __restrict rq5 = (il2c_vc16*)r6;
                                            *(int*)&fr0.v_l12[0] = n19;
                                            *(int*)&fr0.v_l12[1] = obj21->f_4;
                                            *(int*)&fr0.v_l12[2] = obj21->f_8;
                                            int n20 = r6;
                                            _ReadWriteBarrier();
                                            float f4 = rq5->s29();
                                            obj2->FUN_00ccbd10(obj4, n18, (int)&fr0.v_l12, f4, 0, *(unsigned char*)((char*)r6 + 0x77));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                r2 = FUN_00921580(n3);
                n3 = r2;
            } while (r2 != (int)obj2 + 152);
        }
        int n21 = obj2->f_2c4;
        S18_00ccc640* obj22 = (S18_00ccc640*)*(int*)n21;
        if (obj22 == 0) {
            n21 += 4;
            if (*(int*)n21 == (int)obj22) {
                do {
                    n21 += 4;
                } while (*(int*)n21 == 0);
            }
            obj22 = (S18_00ccc640*)*(volatile int*)n21;
        }
        S19_00ccc640* obj23 = (S19_00ccc640*)((int)obj2 + 704);
        if ((int)obj22 != obj23->f_4[obj23->f_8]) {
            do {
                S18_00ccc640* obj24 = (S18_00ccc640*)obj22->f_8;
                S18_00ccc640* obj25 = 0;
                if (obj24 != obj25) {
                    if (obj22->f_c == 0) {
                        obj24->v3(1);
                        if (obj22->f_8 != (int)obj25) {
                            S7_00ccc640* r1270 = (S7_00ccc640*)obj22->f_8;
                            obj22->f_8 = (int)obj25;
                            if (r1270 != 0) {
                                r1270->v1();
                            }
                        }
                        obj22->f_4 = (int)obj25;
                    }
                }
                obj22->f_c = 0;
                if (obj22->f_8 == (int)obj25) {
                    S1_00ccc640* obj26 = obj23->FUN_00b75910((int)&fr0.v_l20, il2c_bi_ii((int)obj22, n21));
                    obj22 = obj26->f_0;
                    n21 = obj26->f_4;
                } else {
                    obj22 = obj22->f_10;
                    if (obj22 == obj25) {
                        do {
                            obj22 = (S18_00ccc640*)*(int*)((char*)n21 + 4);
                            n21 += 4;
                        } while (obj22 == obj25);
                    }
                }
            } while ((int)obj22 != obj23->f_4[obj23->f_8]);
        }
    }
}
