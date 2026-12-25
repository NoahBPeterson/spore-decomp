// 0x00a0a120: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a099e0/s00a099e0.cpp, src/game/SPCreatureAnim/SPCreatureAnimManager.cpp.
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14(int, int, int);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3();
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual int s6();
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
};
struct il2c_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2();
};

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb428[];
extern "C" unsigned char g_01448b30[];
extern "C" int __cdecl FUN_0067dcd0(...);
extern "C" int __cdecl FUN_0093d470(...);
extern "C" void __cdecl FUN_009a0d60(...);
extern "C" int __cdecl FUN_00a088e0(...);
extern "C" void __cdecl FUN_00f47380(...);

static __forceinline int il2c_w3_0093d470(unsigned int b0, unsigned int b1, unsigned int b2) { return (int)FUN_0093d470(b0, b1, b2); }
struct S1_00a0a120 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual int v13(int, int, int, int, int, int);
};
struct S2_00a0a120 {
    int f_0;
    int f_4;
};
struct S3_00a0a120 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual int v10();
};
struct S4_00a0a120 {
    void FUN_00579a90(unsigned int);
};
extern "C" unsigned char __stdcall FUN_00a0a120(S1_00a0a120* arg1, S2_00a0a120* arg2)
{
    int buf1[5];
    int buf2[5];
    int buf3[2];
    int t1054;
    int n1;
    int n2;
    int n3 = 0;
    unsigned char n4 = 1;
    *&buf1[0] = n3;
    *&buf1[1] = n3;
    *&buf1[2] = n3;
    *&buf2[0] = n3;
    *&buf2[1] = n3;
    *&buf2[2] = n3;
    *&buf3[0] = (int)g_013eb428;
    *&buf3[1] = -300431699;
    if (((il2c_vc0*)FUN_0067dcd0())->s14((int)&buf1, (int)&buf3, (int)&buf2) != 0) {
        int n5 = n3;
        int n6 = (*&buf1[1] - *&buf1[0]) / 12;
        if (n6 > n3) {
            int n7 = n3;
            do {
                int x8;
                int n8 = n7 + *&buf1[0];
                S3_00a0a120* obj1 = (S3_00a0a120*)*(int*)((char*)*&buf2[0] + n5 * 4);
                S3_00a0a120* obj2 = obj1;
                il2c_vc1* __restrict rq1 = (il2c_vc1*)obj1;
                *&x8 = n8;
                if (rq1->s3() == 879920274) {
                    int buf4[4];
                    int r1 = obj1->v10();
                    S4_00a0a120* obj3 = (S4_00a0a120*)&buf4;
                    *&buf4[0] = n3;
                    *&buf4[1] = n3;
                    *&buf4[2] = n3;
                    obj3->FUN_00579a90(r1);
                    int n9 = arg2->f_0;
                    int n10 = (arg2->f_4 - n9) >> 4;
                    t1054 = 0;
                    int il2c_f1e = 0;
                    if ((unsigned int)n10 > 0) {
                        int n11 = 0;
                        do {
                            if ((unsigned char)(int)il2c_w3_0093d470((unsigned int)*&buf4[0], (unsigned int)*(int*)((char*)n11 + n9), (unsigned int)n3) != 0) {
                                il2c_f1e = 1;
                                break;
                            }
                            n9 = arg2->f_0;
                            int n12 = arg2->f_4 - n9;
                            ++t1054;
                            n1 = n12 >> 4;
                            n11 += 16;
                        } while ((unsigned int)t1054 < (unsigned int)n1);
                        if (il2c_f1e == 0) {
                            n8 = x8;
                        }
                    }
                    if (il2c_f1e == 0) {
                        *&x8 = n3;
                        if ((unsigned char)arg1->v13(n8, (int)&x8, 2, 6, 1, n3) != 0) {
                            int buf5[2];
                            int r2 = ((il2c_vc4*)x8)->s6();
                            int n13 = (int)g_01448b30;
                            *&buf5[0] = n13;
                            *&buf5[1] = r2;
                            if (r2 != n3) {
                                ((il2c_vc5*)r2)->s1();
                            }
                            int r3 = FUN_00a088e0(*(int*)n8);
                            if (r3 != n3) {
                                FUN_009a0d60(r3, 1, &buf5);
                            }
                            int n14 = *&buf5[1];
                            *&buf5[0] = n13;
                            if (n14 != n3) {
                                ((il2c_vc6*)n14)->s2();
                            }
                        } else {
                            n4 = n3;
                        }
                        ((il2c_vc7*)x8)->s9();
                        int n15 = x8;
                        if (n15 != n3) {
                            ((il2c_vc8*)n15)->s2();
                        }
                    }
                    int n16 = *&buf4[0];
                    if (((*&buf4[2] - n16) & -2) > 2) {
                        if (n16 != n3) {
                            FUN_00f47380(n16);
                        }
                    }
                }
                n2 = n5;
                n5 = n2 + 1;
                n7 += 12;
            } while (n2 + 1 < n6);
        }
    }
    int n17 = *&buf2[0];
    *&buf3[0] = (int)g_013eb394;
    if (n17 != n3) {
        if (*(int*)((char*)n17 - 4) != n3) {
            FUN_00f47380(n17);
        }
    }
    int n18 = *&buf1[0];
    if (n18 != n3) {
        if (*(int*)((char*)n18 - 4) != n3) {
            FUN_00f47380(n18);
        }
    }
    return n4;
}
