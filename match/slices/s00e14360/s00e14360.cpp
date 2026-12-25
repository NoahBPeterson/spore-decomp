// 0x00e14360: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e13b50/s00e13b50.cpp, src/game/SPGonzago/SPUIMissions.cpp.
struct il2c_so3 { int m0; int m1; int m2; };
struct il2c_gm0 { void m(); };
typedef void (il2c_gm0::*il2c_gp0)();
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual int s7();
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual int s7();
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
};

extern "C" unsigned char g_01654c02[];
extern "C" unsigned char g_01654c04[];
extern "C" unsigned char g_01654c05[];
extern "C" void __cdecl FUN_0064a990(...);
extern "C" int __cdecl FUN_00b3d3f0(...);
extern "C" int __cdecl FUN_00b5b800(...);
extern "C" int __cdecl FUN_00cd40b0(...);
struct C_00cd44a0 { int FUN_00cd44a0(); };
extern "C" int __cdecl FUN_00cf74c0(...);
struct C_00e18dd0 { void FUN_00e18dd0(unsigned int, unsigned int); };
struct C_01065e20 { int FUN_01065e20(); };
extern "C" int __cdecl FUN_010666a0(...);

struct S1_00e14360 {
};
struct S2_00e14360 {
    char pad_0[8];
    int f_8;
    int f_c;
    char pad_10[8];
    int f_18;
};
struct S3_00e14360 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
};
struct S4_00e14360 {
    void FUN_00c44ed0(unsigned int);
};
struct S6_00e14360 {
    S1_00e14360* FUN_00c2e780();
};
struct B1_00e14360 {
    void FUN_00644b10();
    void FUN_00644b60();
    int m[18];
};
extern "C" bool __fastcall FUN_00e14360(char* self, int edx_unused, int a4, S2_00e14360* arg4)
{
    int t1004;
    int t1015;
    int t1020;
    int t1021;
    int t1048;
    int t1051;
    int t1054;
    int t1057;
    int t1060;
    int t1061;
    int t1064;
    int t1067;
    int t1070;
    int t1071;
    t1004 = (int)self;
    if (arg4->f_8 == 12) {
        (((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1004))))) + 36))))();
    }
    if (arg4->f_8 == 10) {
        if (arg4->f_c == 1) {
            t1015 = ((il2c_vc1*)a4)->s7();
            if (t1015 == (int)1421825682 || (t1020 = (int)((int)(a4)), t1021 = (int)((il2c_vc2*)(t1020))->s7(), t1021 == (int)87651208)) {
                S3_00e14360* obj1 = (S3_00e14360*)*(int*)((char*)t1004 + 0x9c);
                if (obj1 != 0) {
                    S4_00e14360* obj2 = (S4_00e14360*)obj1->v3(44718810);
                    if (obj2 != 0) {
                        if (a4 == arg4->f_18) {
                            obj2->FUN_00c44ed0(1);
                        } else {
                            obj2->FUN_00c44ed0(0);
                        }
                    }
                }
            }
        }
    }
    int n1 = arg4->f_c;
    if (n1 != -186218449) {
        if (n1 != 86200632) {
            if (n1 != 86203048) {
                return false;
            }
            if (arg4->f_8 == 678582774) {
                ((il2c_vc4*)t1004)->s8();
            }
        } else if (arg4->f_8 == 678582774) {
            t1048 = FUN_00b5b800();
            if (t1048 != (int)g_01654c04 || (t1051 = (int)FUN_00cf74c0(), (unsigned char)*(unsigned char*)((char*)(t1051) + 328) == (unsigned char)0)) {
                t1054 = FUN_00b5b800();
                if (t1054 != (int)g_01654c02 || (t1057 = (int)FUN_00cd40b0(), t1060 = (int)(t1057), t1061 = (int)((C_00cd44a0*)(t1060))->FUN_00cd44a0(), (unsigned char)(t1061) == (unsigned char)0)) {
                    t1064 = FUN_00b5b800();
                    if (t1064 != (int)g_01654c05 || (t1067 = (int)FUN_010666a0(), t1070 = (int)(t1067), t1071 = (int)((C_01065e20*)(t1070))->FUN_01065e20(), (unsigned char)(t1071) == (unsigned char)0)) {
                        int n2 = *(int*)((char*)t1004 + 0x9c);
                        ((C_00e18dd0*)FUN_00b3d3f0())->FUN_00e18dd0(-14, n2);
                    }
                }
            }
        }
    } else if (arg4->f_8 == 678582774) {
        S3_00e14360* obj3 = (S3_00e14360*)*(int*)((char*)t1004 + 0x9c);
        if (obj3 != 0) {
            S6_00e14360* obj4 = (S6_00e14360*)obj3->v3(1946592624);
            if (obj4 != 0) {
                B1_00e14360 n3;
                n3.FUN_00644b10();
                switch ((unsigned int)(FUN_00b5b800() + -23415808)) {
                  case 0:
                    *&n3.m[0] = -2122482835;
                    break;
                  case 1:
                    *&n3.m[0] = 1896618074;
                    break;
                  case 2:
                    *&n3.m[0] = -2019959349;
                    break;
                  case 4:
                    *&n3.m[0] = 1361450541;
                    break;
                  case 5:
                    *&n3.m[0] = -21394379;
                }
                S6_00e14360* obj5 = obj4;
                *(unsigned char*)((char*)&n3.m[0] + 0x13) = 0;
                *(unsigned char*)&n3.m[9] = 1;
                *(il2c_so3*)((char*)&n3.m + 0x18) = *(il2c_so3*)((char*)obj5->FUN_00c2e780() + 0x504);
                FUN_0064a990(&n3.m);
                n3.FUN_00644b60();
            }
        }
    }
    return true;
}
