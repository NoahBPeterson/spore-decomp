// 0x00bf9300: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bf9300/s00bf9300.cpp, src/game/SPGonzago/_at_00bf0000.cpp.
struct S3_00bf9300;
struct il2c_vc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(int, int);
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(int, int, int, int);
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(int, int, int, int);
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual void s22(int, int);
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1();
};

extern "C" float g_0146933c;
struct C_004e39a0 { void FUN_004e39a0(unsigned int, unsigned int); };
struct C_00606880 { void FUN_00606880(unsigned int); };
extern "C" int __cdecl FUN_0067cb40(...);
extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" void __cdecl FUN_00f47380(...);
struct C_00f67d90 { S3_00bf9300* FUN_00f67d90(); };

struct S1_00bf9300 {
    float f_0;
};
struct S2_00bf9300 {
    int f_0;
    int f_4;
    int f_8;
};
struct S3_00bf9300 {
    void FUN_00c75570();
};
struct S4_00bf9300 {
    void FUN_00bf9300(int a4);
    void FUN_00bf30b0(unsigned int, unsigned int);
    S2_00bf9300* FUN_00bf3cb0(unsigned int);
    void FUN_00bf8ff0(unsigned int, unsigned int, unsigned int);
};
struct S5_00bf9300 {
    S1_00bf9300* FUN_0041ea70();
    char pad_0[18];
    unsigned short f_12;
};
struct B1_00bf9300 {
    void FUN_004e1780();
    void FUN_004e39d0(unsigned int, unsigned int);
    void FUN_00bf9250(unsigned int);
    int m[5];
};
struct B2_00bf9300 {
    int FUN_005588f0(unsigned int, unsigned int, float, float);
    int FUN_00558960(unsigned int, unsigned int, unsigned int);
    void FUN_006066f0();
    int m[9];
};
void S4_00bf9300::FUN_00bf9300(int arg1)
{
    int buf1[5];
    int buf2[3];
    B1_00bf9300 n1;
    int n2;
    B2_00bf9300 n3;
    int buf3[3];
    int n4 = 0;
    *&buf1[0] = n4;
    *&buf1[1] = n4;
    *&buf1[2] = n4;
    *&buf2[0] = n4;
    *&buf2[1] = n4;
    *&buf2[2] = n4;
    int r1 = FUN_0067cb40();
    if (((C_00f67d90*)FUN_00b3d300())->FUN_00f67d90() != 0) {
        ((C_00f67d90*)FUN_00b3d300())->FUN_00f67d90()->FUN_00c75570();
    }
    if (r1 != n4) {
        float f1 = 0.1f;
        *&n1.m[0] = n4;
        *&n1.m[1] = n4;
        *&n1.m[2] = n4;
        float f2 = f1;
        int n5 = n4;
        il2c_vc1* obj1 = (il2c_vc1*)FUN_0067de30();
        int n6 = *(volatile int*)&n5;
        il2c_vc1* obj2 = obj1;
        if (n6 != n4) {
            n5 = n4;
            ((il2c_vc0*)n6)->s1();
        }
        obj2->s12(-869854583, (int)&n5);
        int n7 = n5;
        if (n7 != n4) {
            if ((unsigned char)((il2c_vc2*)n7)->s9(101219510, (int)&n2) != 0) {
                S5_00bf9300* obj3 = (S5_00bf9300*)n2;
                if (obj3->f_12 == 13) {
                    f2 = obj3->FUN_0041ea70()->f_0;
                }
            }
        }
        int r2 = n3.FUN_005588f0(98968585, n4, f2, g_0146933c);
        int n8 = *&n1.m[1];
        if ((unsigned int)n8 < (unsigned int)*&n1.m[2]) {
            int n9 = n8;
            *&n1.m[1] = n8 + 36;
            if (n9 != n4) {
                ((C_00606880*)n9)->FUN_00606880(r2);
            }
        } else {
            n1.FUN_004e39d0(n8, r2);
        }
        ((C_004e39a0*)&n3.m[4])->FUN_004e39a0(*&n3.m[4], *&n3.m[5]);
        int n10 = *&n3.m[4];
        if (n10 != n4) {
            if (*(int*)((char*)n10 - 4) != n4) {
                FUN_00f47380(n10);
            }
        }
        int n11 = *&n1.m[1] - *&n1.m[0];
        int n12 = arg1;
        int n13 = n11 / 36;
        int il2c_f1e = 0;
        do {
            if (n12 != -1712771323) {
                if (n12 != 1312782199) {
                    if (n12 != 1203833171) {
                        if (n12 != 1925484929) {
                            if (n12 == 546349339) {
                                break;
                            }
                            if (n12 != -1139785242) {
                                if (n12 != -1051290150) {
                                    int r3 = n3.FUN_005588f0(96030935, n4, 1.8f, 4.2f);
                                    int n14 = *&n1.m[1];
                                    if ((unsigned int)n14 < (unsigned int)*&n1.m[2]) {
                                        int n15 = n14;
                                        *&n1.m[1] = n14 + 36;
                                        if (n15 != n4) {
                                            ((C_00606880*)n15)->FUN_00606880(r3);
                                        }
                                    } else {
                                        n1.FUN_004e39d0(n14, r3);
                                    }
                                    n3.FUN_006066f0();
                                    int r4 = n3.FUN_005588f0(98473194, n4, 0.0f, g_0146933c);
                                    int n16 = *&n1.m[1];
                                    if ((unsigned int)n16 < (unsigned int)*&n1.m[2]) {
                                        int n17 = n16;
                                        *&n1.m[1] = n16 + 36;
                                        if (n17 != n4) {
                                            ((C_00606880*)n17)->FUN_00606880(r4);
                                        }
                                    } else {
                                        n1.FUN_004e39d0(n16, r4);
                                    }
                                    n3.FUN_006066f0();
                                }
                            }
                        }
                    }
                }
            }
            if (n12 != 546349339 && (n12 != -1139785242 && n12 != -1051290150)) {
                il2c_f1e = 1;
                break;
            }
        } while (0);
        if (il2c_f1e == 0) {
            this->FUN_00bf8ff0((int)&n1.m, n12, (int)&buf2);
        } else {
            int r5 = n3.FUN_00558960(48012574, n4, n12);
            int n18 = *&n1.m[1];
            if ((unsigned int)n18 < (unsigned int)*&n1.m[2]) {
                int n19 = n18;
                *&n1.m[1] = n18 + 36;
                if (n19 != n4) {
                    ((C_00606880*)n19)->FUN_00606880(r5);
                }
            } else {
                n1.FUN_004e39d0(n18, r5);
            }
            n3.FUN_006066f0();
            int n20 = (int)&buf3;
            *&buf3[0] = n4;
            *&buf3[1] = n4;
            *&buf3[2] = n4;
            this->FUN_00bf30b0(n12, n20);
            ((il2c_vc3*)r1)->s15((int)&buf1, 1, (int)&buf3, (int)&n1.m);
            S2_00bf9300* obj4 = (S2_00bf9300*)*&buf1[0];
            do {
                if ((int)obj4 == *&buf1[1]) {
                    if ((unsigned int)((*&n1.m[1] - *&n1.m[0]) / 36) > (unsigned int)n13) {
                        n1.FUN_00bf9250(n13);
                        ((il2c_vc4*)r1)->s15((int)&buf1, 1, (int)&buf3, (int)&n1.m);
                        obj4 = (S2_00bf9300*)*&buf1[0];
                    }
                    if ((int)obj4 == *&buf1[1]) {
                        break;
                    }
                }
                *&buf2[0] = obj4->f_0;
                *&buf2[1] = obj4->f_4;
                *&buf2[2] = obj4->f_8;
            } while (0);
        }
        S2_00bf9300* obj5 = this->FUN_00bf3cb0((int)&arg1);
        obj5->f_0 = *&buf2[0];
        obj5->f_4 = *&buf2[1];
        obj5->f_8 = *&buf2[2];
        ((il2c_vc5*)r1)->s22((int)&buf2, 1);
        int n21 = n5;
        if (n21 != n4) {
            ((il2c_vc6*)n21)->s1();
        }
        n1.FUN_004e1780();
    }
    int n22 = *&buf1[0];
    if (n22 != n4) {
        if (*(int*)((char*)n22 - 4) != n4) {
            FUN_00f47380(n22);
        }
    }
}
