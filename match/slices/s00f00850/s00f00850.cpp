// 0x00f00850: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f00610/s00f00610.cpp, src/game/SPEditors/_at_00f00000.cpp.
struct S13_00f00850;
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13();
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int);
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42();
    virtual int s43();
};

extern "C" int g_016c7aa4;
extern "C" int g_016c7b88;
extern "C" int __cdecl FUN_00ae66d0(...);
extern "C" int __cdecl FUN_00b18e00(...);
extern "C" int __cdecl FUN_00b3d240(...);
struct C_00c688a0 { void FUN_00c688a0(unsigned int, unsigned int); };
struct C_00c68d20 { void FUN_00c68d20(unsigned int); };
extern "C" int __cdecl FUN_00eebf80(...);
extern "C" int __cdecl FUN_00eec0d0(...);
extern "C" void __cdecl FUN_00eef4b0(...);
extern "C" void __cdecl FUN_00eef7d0(...);
struct C_00efbbe0 { void FUN_00efbbe0(unsigned int, unsigned int); };
#include <math.h>
struct refe260_il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int);
};
struct refe260_il2c_vc1 {
    virtual void s0(); virtual void s1();
};
struct refe260_il2c_vc2 {
    virtual void s0();
};
struct refe260_il2c_vc3 {
    virtual void s0(); virtual void s1();
};

extern "C" unsigned char refe260_g_015ad298[];
extern "C" unsigned char refe260_g_016c7aa4[];
extern "C" unsigned char refe260_g_016c7b88[];
extern "C" int __cdecl FUNrefe260_00b18e00(...);
struct refe260_C_00ed4e90 { void FUNrefe260_00ed4e90(); };
struct refe260_C_00ed54b0 { int FUNrefe260_00ed54b0(unsigned int); };
extern "C" int __cdecl FUNrefe260_00eebf80(...);

static __declspec(noinline) void FUN_00efe260(int t1003)
{
    int t1000;
    int t1007;
    int t1008;
    int t1014;
    int t1015;
    int t1017;
    int t1020;
    int t1025;
    int t1030;
    unsigned char t1033;
    int t1034;
    int t1035;
    int t1038;
    int t1039;
    int t1040;
    float t14;
    t1000 = (int)((int)(*(int*)refe260_g_015ad298));
    ((refe260_il2c_vc0*)(t1000))->s8((int)(t1003));
    t1007 = (int)((int)(*(int*)refe260_g_016c7b88));
    t1008 = (int)(*(int*)((char*)(t1007) + 16));
    if (t1008 != (int)0) {
        *(int*)((char*)(t1007) + 16) = (int)((int)0);
        ((refe260_il2c_vc1*)(t1008))->s1();
    }
    t1014 = (int)((int)(*(int*)refe260_g_016c7b88));
    t1015 = (int)(t1014 + (int)12);
    t1017 = (int)(*(int*)((char*)(t1015)));
    if (t1003 != t1017) {
        if (t1003 != (int)0) {
            t1020 = (int)(t1003);
            ((refe260_il2c_vc2*)(t1020))->s0();
        }
        *(int*)((char*)(t1015)) = (int)(t1003);
        if (t1017 != (int)0) {
            t1025 = (int)(t1017);
            ((refe260_il2c_vc3*)(t1025))->s1();
        }
    }
    if (t1003 != (int)0) {
        t1030 = (int)FUNrefe260_00b18e00((unsigned int)(t1003));
        t1033 = (unsigned char)(*(unsigned char*)((char*)(t1030) + 110));
    } else {
        t1033 = (unsigned char)((int)0);
    }
    t1034 = (int)((int)(*(int*)refe260_g_016c7b88));
    *(unsigned char*)((char*)(t1034) + 164) = (unsigned char)(t1033);
    t1035 = (int)FUNrefe260_00eebf80((unsigned int)(t1003));
    t1038 = (int)(t1035);
    t1039 = (int)((int)(*(int*)refe260_g_016c7aa4));
    t1040 = (int)(*(int*)((char*)(t1039) + 20));
    if (t1038 != (int)0) {
        t14 = (float)fabs((double)(*(float*)((char*)(t1038) + 544)));
        if (!((float)(0.1f) >= t14)) {
            ((refe260_C_00ed54b0*)(t1040))->FUNrefe260_00ed54b0((unsigned int)(t1038));
            return;
        }
    }
    ((refe260_C_00ed4e90*)(t1040))->FUNrefe260_00ed4e90();
    return;
}

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

struct S1_00f00850 {
    char pad_0[32];
    unsigned char f_20;
};
struct S2_00f00850 {
    bool FUN_00efc660(unsigned int);
    void FUN_00efc6e0(unsigned int);
    int FUN_00efeae0(unsigned int);
    void FUN_00efec90(unsigned int);
    char pad_0[5];
    unsigned char f_5;
    unsigned char f_6;
    unsigned char f_7;
    S13_00f00850* f_8;
};
struct S3_00f00850 {
    char pad_0[16];
    int f_10;
};
struct S4_00f00850 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
};
struct S5_00f00850 {
    char pad_0[12];
    int f_c;
    char pad_10[24];
    int f_28;
};
struct S6_00f00850 {
    char pad_0[4];
    int f_4;
};
struct S7_00f00850 {
    int f_0;
};
struct S8_00f00850 {
    char pad_0[48];
    int f_30;
};
struct S10_00f00850 {
    char pad_0[8];
    int f_8;
};
struct S11_00f00850 {
    virtual void v0();
    virtual void v1();
};
struct S13_00f00850 {
    void FUN_00f3bbd0(unsigned int, unsigned char);
    S1_00f00850* FUN_00f3e8a0(unsigned int);
    int FUN_00f445c0(unsigned int);
    void FUN_00f45970();
    void FUN_00f45a80();
};
extern "C" bool __fastcall FUN_00f00850(S2_00f00850* self, int edx_unused, int arg3)
{
    int t1048;
    int n1;
    S3_00f00850* obj1 = (S3_00f00850*)g_016c7b88;
    S2_00f00850* obj2 = self;
    if (obj1->f_10 != 0) {
        S4_00f00850* obj3 = (S4_00f00850*)*(volatile int*)&obj1->f_10;
        if (obj3 != 0) {
            int r1 = obj3->v3(124544991);
            int n2 = r1;
            if (n2 != 0) {
                S5_00f00850* obj4 = (S5_00f00850*)g_016c7b88;
                if (n2 != obj4->f_28) {
                    int n3 = arg3;
                    if (obj4->f_c != n3) {
                        S2_00f00850* obj5 = obj2;
                        obj5->FUN_00efec90(n3);
                        obj4 = (S5_00f00850*)g_016c7b88;
                    }
                    ((C_00c68d20*)((int)obj4 + 48))->FUN_00c68d20(n2);
                    S6_00f00850* obj6 = (S6_00f00850*)g_016c7b88;
                    int r2 = FUN_00eebf80(obj6->f_4);
                    int n4 = r2;
                    S1_00f00850* obj7 = obj2->f_8->FUN_00f3e8a0(*(int*)n4);
                    S7_00f00850* obj8 = (S7_00f00850*)g_016c7b88;
                    S8_00f00850* obj9 = (S8_00f00850*)(obj8->f_0 * 52 + *(int*)((char*)n4 + 0x28));
                    if (obj7->f_20 != 0) {
                        t1048 = 0;
                        if ((int)((il2c_vr*)((char*)n4 + 0x28))->d4() / 52 > 0) {
                            int n5 = 0;
                            do {
                                obj8 = (S7_00f00850*)g_016c7b88;
                                ((C_00c688a0*)((int)obj8 + 48))->FUN_00c688a0(n5 + *(int*)((char*)n4 + 0x28) + 28, (int)&arg3);
                                if ((unsigned char)arg3 != 0) {
                                    *(int*)((char*)n5 + *(int*)((char*)n4 + 0x28) + 48) = 2;
                                }
                                n1 = (int)((il2c_vr*)((char*)n4 + 0x28))->d4() / 52;
                                ++t1048;
                                n5 += 52;
                            } while (t1048 < n1);
                        }
                    } else {
                        ((C_00c688a0*)((int)obj8 + 48))->FUN_00c688a0((int)obj9 + 28, (int)&arg3);
                        if ((unsigned char)arg3 != 0) {
                            obj9->f_30 = 2;
                        }
                    }
                    ((C_00efbbe0*)*(int*)((char*)g_016c7aa4 + 0xd4))->FUN_00efbbe0(99, 100);
                    return true;
                }
            }
        }
        return false;
    }
    int n6 = arg3;
    if (!self->FUN_00efc660(n6)) {
        return false;
    }
    unsigned char n7 = *(int*)((char*)g_016c7b88 + 0xc) == 0;
    do {
        if (obj2->f_5 != 0) {
            obj2->f_5 = 0;
            FUN_00efe260((unsigned int)n6);
        } else if (n7 != 0) {
            break;
        }
        if (obj2->f_6 != 0) {
            int r3 = FUN_00eebf80(n6);
            FUN_00eef7d0(r3);
        }
        obj2->f_8->FUN_00f45a80();
        obj2->f_6 = 0;
    } while (0);
    obj2->f_8->FUN_00f45970();
    S4_00f00850* obj10 = (S4_00f00850*)((il2c_vc1*)FUN_00b3d240())->s13();
    if ((obj10 != 0 ? obj10->v3(25109563) : 0) != n6) {
        int r4 = FUN_00b18e00(n6);
        if (r4 != 0) {
            int r5 = FUN_00ae66d0(r4);
            ((il2c_vc3*)r4)->s10(0);
            S10_00f00850* obj11 = (S10_00f00850*)g_016c7b88;
            if (r5 == obj11->f_8) {
                S11_00f00850* obj12 = (S11_00f00850*)*(volatile int*)&obj11->f_8;
                if (obj12 != 0) {
                    obj11->f_8 = 0;
                    obj12->v1();
                }
            }
            S6_00f00850* obj13 = (S6_00f00850*)((il2c_vc5*)r4)->s43();
            if (obj13 != 0) {
                obj13->f_4 &= -9;
            }
        }
    }
    int r6 = FUN_00eebf80(n6);
    int r7 = obj2->f_8->FUN_00f445c0(r6);
    int r8 = FUN_00eec0d0(r7);
    int r9 = obj2->FUN_00efeae0(r8);
    obj2->f_8->FUN_00f3bbd0(r8, (unsigned char)r9 == 0);
    FUN_00efe260((unsigned int)r8);
    obj2->FUN_00efc6e0(r8);
    ((C_00efbbe0*)*(int*)((char*)g_016c7aa4 + 0xd4))->FUN_00efbbe0(33, 34);
    obj2->f_7 = 1;
    FUN_00eef4b0(g_016c7b88 + 140);
    return true;
}
