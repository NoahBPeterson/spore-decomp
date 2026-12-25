// 0x00e18dd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e18d40/s00e18d40.cpp, src/game/SPGonzago/_at_00e10000.cpp.
struct S1_00e18dd0;
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32();
    virtual int s33();
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32();
    virtual int s33();
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9();
};
struct il2c_gm7 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm7::*il2c_gp7)(unsigned int, unsigned int);
struct il2c_vc8 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc9 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc10 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_gm11 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm11::*il2c_gp11)(unsigned int, unsigned int);

extern "C" unsigned char g_01654c05[];
extern "C" void __cdecl FUN_00435ed0(...);
extern "C" int __cdecl FUN_0067caa0(...);
extern "C" int __cdecl FUN_0067ddd0(...);
extern "C" void __cdecl FUN_008099a0(...);
struct C_00810590 { void FUN_00810590(unsigned int); };
struct C_008105b0 { S1_00e18dd0* FUN_008105b0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00921580(...);
extern "C" int __cdecl FUN_00a206f0(...);
struct C_00b32220 { void FUN_00b32220(unsigned int); };
extern "C" int __cdecl FUN_00b3d380(...);
extern "C" int __cdecl FUN_00b3d4d0(...);
struct C_00e18b50 { void FUN_00e18b50(); };
struct C_00e18cb0 { void FUN_00e18cb0(unsigned int); };
struct C_00e2f3c0 { int FUN_00e2f3c0(unsigned int); };
struct C_00e30e20 { void FUN_00e30e20(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

struct il2c_m1_00e18dd0 {
    __forceinline void f(int t1123) {
        int t1126;
        int t1128;
        int t1136;
        t1126 = (int)(*(int*)((char*)this));
        t1128 = (int)(t1123);
        if (t1126 != (int)0) {
            *(int*)((char*)((int)this)) = (int)((int)0);
            ((il2c_vc8*)(t1126))->s1();
        }
        t1136 = (int)(t1128);
        if ((unsigned char)((int)((il2c_vc9*)(t1136))->s11((int)((int)1280024745), (int)((int)0), (int)((int)this))) != (unsigned char)0) {
            ((il2c_vc10*)(((int)(*(int*)((char*)((int)this))))))->s2((int)((int)0));
        }
    }
};
struct il2c_m2_00e18dd0 {
    __forceinline void f() {
        int t1038;
        t1038 = (int)(*(int*)((char*)this));
        if (t1038 != (int)0) {
            ((il2c_vc2*)(t1038))->s8();
        }
    }
};
struct il2c_m3_00e18dd0 {
    __forceinline void f(int t1002) {
        int t1059;
        int t1060;
        int t1063;
        t1059 = (int)(*(int*)((char*)this));
        if (t1059 != (int)0) {
            t1060 = (int)((C_00e2f3c0*)(t1059))->FUN_00e2f3c0((unsigned int)((int)103039496));
            if ((unsigned char)(t1060) == (unsigned char)0) {
                t1063 = (int)(t1002);
                ((C_00e18b50*)(t1063))->FUN_00e18b50();
            }
        }
    }
};

struct S1_00e18dd0 {
    int f_0;
};
struct S2_00e18dd0 {
    bool FUN_00810070();
};
struct S3_00e18dd0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(int);
};
struct S5_00e18dd0 {
    S5_00e18dd0* f_0;
    char pad_4[4];
    int f_8;
};
extern "C" void __fastcall FUN_00e18dd0(char* self, int edx_unused, int arg3, int arg4)
{
    int t1002;
    int r1;
    int t1104;
    int t1108;
    int t1114;
    int n1;
    int t1159;
    int t1164;
    t1002 = (int)self;
    int n2 = *(int*)((char*)FUN_00b3d4d0() + 0x2c);
    if (n2 != 1) {
        if (n2 != 2) {
            if (((il2c_vc0*)FUN_0067caa0())->s33() != 0) {
                if ((int)((C_008105b0*)*(int*)((char*)t1002 + 0x30))->FUN_008105b0(-1, 1) != ((il2c_vc1*)FUN_0067caa0())->s33()) {
                    return;
                }
            }
            S2_00e18dd0* obj1 = (S2_00e18dd0*)*(int*)((char*)t1002 + 0x30);
            if (obj1 != 0) {
                if (obj1->FUN_00810070()) {
                    if (arg3 != 0) {
                        ((il2c_m2_00e18dd0*)(t1002 + 56))->f();
                        ((C_00e18cb0*)t1002)->FUN_00e18cb0(arg3);
                        S3_00e18dd0* obj2 = (S3_00e18dd0*)*(int*)((char*)t1002 + 0x38);
                        if (obj2 == 0) {
                            return;
                        }
                        obj2->v7(arg4);
                        return;
                    }
                }
            }
            if (*(int*)((char*)t1002 + 0x30) != 0) {
                ((il2c_m3_00e18dd0*)(t1002 + 92))->f(t1002);
                ((C_00810590*)*(int*)((char*)t1002 + 0x30))->FUN_00810590(1);
                il2c_vc4* obj3 = (il2c_vc4*)FUN_00a206f0();
                if (obj3 != 0) {
                    r1 = obj3->s8();
                } else {
                    r1 = 0;
                }
                FUN_00435ed0(-360360462, r1);
                if (arg3 != 0) {
                    ((C_00e18cb0*)t1002)->FUN_00e18cb0(arg3);
                }
                S3_00e18dd0* obj4 = (S3_00e18dd0*)*(int*)((char*)t1002 + 0x38);
                if (obj4 != 0) {
                    obj4->v7(arg4);
                }
                int n3 = *(int*)((char*)t1002 + 0x44);
                if (n3 != t1002 + 64) {
                    do {
                        int n4 = *(int*)((char*)n3 + 0x10);
                        t1104 = *(int*)((char*)n3 + 0x14);
                        S1_00e18dd0* obj5 = ((C_008105b0*)*(int*)((char*)t1002 + 0x30))->FUN_008105b0(n4, 1);
                        if (obj5 != 0) {
                            t1108 = obj5->f_0 + 124;
                            t1114 = (int)obj5;
                            (((il2c_gm7*)(t1114))->*(*(il2c_gp7*)&(*(int*)((char*)(t1108)))))((unsigned int)((int)2), (unsigned int)(((int)((unsigned char)(((int)((il2c_vc6*)(t1104))->s9()))))));
                        }
                        n3 = FUN_00921580(n3);
                        n1 = t1002 + 64;
                    } while (n3 != n1);
                }
                ((il2c_m1_00e18dd0*)(t1002 + 88))->f(FUN_0067ddd0());
                if (*(int*)((char*)t1002 + 0x2c) != (int)g_01654c05) {
                    FUN_008099a0(((C_008105b0*)*(int*)((char*)t1002 + 0x30))->FUN_008105b0(-1, 1), 0, 1);
                }
                int r2 = FUN_0067caa0();
                t1159 = *(int*)r2 + 76;
                t1164 = r2;
                (((il2c_gm11*)(t1164))->*(*(il2c_gp11*)&(*(int*)((char*)(t1159)))))((unsigned int)((int)0), (unsigned int)(((int)((C_008105b0*)(((int)(*(int*)((char*)(t1002) + 48)))))->FUN_008105b0((unsigned int)((int)(-1)), (unsigned int)((int)1)))));
                C_00b32220* obj6 = (C_00b32220*)FUN_00b3d380();
                obj6->FUN_00b32220(79640740);
                S5_00e18dd0* obj7 = (S5_00e18dd0*)*(int*)((char*)t1002 + 0x74);
                S5_00e18dd0* obj8 = (S5_00e18dd0*)(t1002 + 116);
                if (obj7 != obj8) {
                    do {
                        ((C_00e30e20*)*(int*)((char*)t1002 + 0x5c))->FUN_00e30e20(obj7->f_8, 103039496, -838203550, 1, 109795912);
                        obj7 = obj7->f_0;
                    } while (obj7 != obj8);
                }
            }
        }
    }
}
