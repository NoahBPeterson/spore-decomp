// 0x00ff48d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ff4120/s00ff4120.cpp, src/game/SPGonzago/SPPlayerInventory.cpp.
struct il2c_gm0 { int m(unsigned int); };
typedef int (il2c_gm0::*il2c_gp0)(unsigned int);
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual int s6();
};
struct il2c_gm3 { int m(unsigned int, unsigned int); };
typedef int (il2c_gm3::*il2c_gp3)(unsigned int, unsigned int);
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36();
    virtual void s37(int);
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(int);
};
struct il2c_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc9 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual int s6();
};
struct il2c_vc10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25();
    virtual int s26(int);
};
struct il2c_vc11 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc12 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(int, int, int, int);
};

extern "C" unsigned char g_016dadec[];
extern "C" unsigned char g_016dadf0[];
extern "C" unsigned char g_016dadf4[];
extern "C" unsigned char g_016daedc[];
extern "C" int g_016daee0;
extern "C" int g_016daee4;
struct C_004e19a0 { void FUN_004e19a0(unsigned int); };
struct C_00572620 { void FUN_00572620(unsigned int); };
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00a1ad60 { int FUN_00a1ad60(); };
struct C_00c70110 { void FUN_00c70110(unsigned int); };
extern "C" int __cdecl FUN_00c87070(...);
extern "C" int __cdecl FUN_00ffbe50(...);

struct S1_00ff48d0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual int v6();
    char pad_4[32];
    int f_24;
};
struct S2_00ff48d0 {
    int FUN_0104bd80();
    int FUN_0104be80(unsigned int);
    bool FUN_0104feb0();
};
struct S3_00ff48d0 {
    bool FUN_00ff48d0(int a4, int a8, int a12);
    bool FUN_00c88060(unsigned int, unsigned int, unsigned int);
    S1_00ff48d0* FUN_00ff3d40(unsigned int);
    void FUN_00ff4470(S2_00ff48d0*);
    int f_0;
    char pad_4[48];
    int* f_34;
    char pad_38[84];
    int f_8c;
    char pad_90[4];
    unsigned char f_94;
};
struct S4_00ff48d0 {
    int f_0;
    int f_4;
    int f_8;
};
bool S3_00ff48d0::FUN_00ff48d0(int a4, int arg2, int arg3)
{
    int t1009;
    int t1010;
    S2_00ff48d0* obj1;
    int t1017;
    int t1020;
    int t1021;
    int t1022;
    int t1039;
    int t1042;
    int t1118;
    if (a4 != 0) {
        t1009 = a4 + 12;
        t1010 = (int)(((il2c_gm0*)(t1009))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1009))))) + 12))))((unsigned int)((int)1886673392));
        obj1 = (S2_00ff48d0*)t1010;
    } else {
        obj1 = 0;
    }
    S1_00ff48d0* obj2 = 0;
    if (obj1 != 0) {
        int buf1[3];
        t1017 = obj1->FUN_0104be80((int)&buf1);
        t1020 = *(int*)t1017;
        if (t1020 != (int)(*(int*)g_016dadec) || (t1021 = (int)(*(int*)((char*)(t1017) + 4)), !(t1021 == (int)(*(int*)g_016dadf0) && (t1022 = (int)(*(int*)((char*)(t1017) + 8)), t1022 == (int)(*(int*)g_016dadf4))))) {
            obj2 = this->FUN_00ff3d40(obj1->FUN_0104be80((int)&buf1));
            if (obj2 == 0) {
                return false;
            }
        }
    }
    t1039 = this->f_0;
    t1042 = (int)this;
    t1118 = (int)(((il2c_gm3*)(t1042))->*(*(il2c_gp3*)&(*(int*)((char*)(t1039) + 100))))((int)(((int)(*(int*)((char*)((int)(a4)) + 20)))), (int)(((int)((il2c_vc1*)(((int)((int)(a4)))))->s6())));
    if (this->FUN_00c88060(a4, arg2, arg3)) {
        if (obj1 != 0) {
            if ((unsigned char)arg3 != 0) {
                if (obj1->FUN_0104bd80() == -1462772774) {
                    ((il2c_vc4*)this)->s37(5);
                }
                if (obj1->FUN_0104feb0()) {
                    this->FUN_00ff4470(obj1);
                }
            }
            if (FUN_00ffbe50() != 0) {
                if (((C_00a1ad60*)FUN_00ffbe50())->FUN_00a1ad60() != 0) {
                    ((C_00c70110*)((int)obj1 + 276))->FUN_00c70110(((il2c_vc5*)(((C_00a1ad60*)FUN_00ffbe50())->FUN_00a1ad60() + 1288))->s2());
                }
            }
            if ((unsigned char)arg3 != 0) {
                if (obj2 != 0) {
                    if (this->f_8c == (int)obj2) {
                        this->FUN_00ff4470(obj1);
                    }
                    *(int*)((char*)a4 + 0x24) = obj2->f_24;
                    ((C_004e19a0*)((int)this + 116))->FUN_004e19a0(obj2->v6());
                    ((il2c_vc7*)this)->s30((int)obj2);
                }
            }
        }
        if ((unsigned char)arg3 != 0) {
            this->f_94 = 1;
            if (t1118 < 0) {
                ((il2c_vc8*)FUN_0067dcc0())->s5(99062694, a4, 0);
                S4_00ff48d0* obj3 = (S4_00ff48d0*)((il2c_vc9*)a4)->s6();
                if (*(int*)g_016daedc == obj3->f_0) {
                    if (g_016daee0 == obj3->f_4) {
                        if (g_016daee4 == obj3->f_8) {
                            ((C_00572620*)((int)this + 136))->FUN_00572620(FUN_00c87070(((il2c_vc10*)this)->s26((int)g_016daedc)));
                        }
                    }
                }
            } else {
                ((il2c_vc11*)FUN_0067dcc0())->s5(104181363, this->f_34[t1118], 0);
            }
        }
        ((il2c_vc12*)FUN_0067dcc0())->s6(92223305, 0, 0, 0);
        return true;
    }
    return false;
}
