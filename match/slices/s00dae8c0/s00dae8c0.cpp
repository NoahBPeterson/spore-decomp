// 0x00dae8c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dadce0/s00dadce0.cpp, src/game/SPGonzago/SPTribeBehaviorTrees.cpp.
struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual int s45(int);
};

struct C_005727b0 { int FUN_005727b0(); };
struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00bc9b00(...);
struct C_00bc9b50 { int FUN_00bc9b50(); };
struct C_00bca2c0 { int FUN_00bca2c0(); };
struct C_00bca620 { int FUN_00bca620(unsigned int, unsigned int, unsigned int); };
struct C_00c232d0 { int FUN_00c232d0(); };

extern "C" float __cdecl FUN_00dae8c0(int a4)
{
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    int t1016;
    int t1018;
    int t1019;
    int t1022;
    int t1025;
    int t1026;
    int t1029;
    int t1032;
    int t1037;
    int t1038;
    int t1041;
    char* __restrict rp_a4 = (char*)(a4);
    t1008 = (int)((C_00bca620*)((int)FUN_00bc9b00()))->FUN_00bca620((unsigned int)((int)1961539576), (unsigned int)((int)0), (unsigned int)((int)(a4)));
    t1011 = (int)((int)(a4));
    t1012 = (int)(t1008);
    t1013 = (int)((C_00c232d0*)(t1011))->FUN_00c232d0();
    if ((unsigned char)(t1013) != (unsigned char)0) {
        t1016 = (int)(*(int*)(rp_a4 + 192));
        t1018 = (int)((int)(a4) + (int)192);
        t1019 = (int)(((il2c_gm0*)(t1018))->*(*(il2c_gp0*)&(*(int*)((char*)(t1016) + 88))))();
        if ((unsigned char)(t1019) != (unsigned char)0) {
            if (t1012 != (int)0) {
                return (float)((float)0);
            }
            t1022 = (int)(*(int*)(rp_a4 + 2892));
            t1019 = (int)((C_00bca2c0*)(t1022))->FUN_00bca2c0();
            if (t1019 == (int)0) {
                return (float)((float)0);
            }
            if ((int)*(int*)((char*)(t1019)) != (int)22) {
                return (float)((float)0);
            }
            t1025 = (int)(t1019 + (int)57);
            t1026 = (int)((C_005727b0*)(t1025))->FUN_005727b0();
            t1029 = (int)(*(int*)((char*)(t1026)));
            t1032 = (int)((int)(a4));
            t1019 = (int)((il2c_vc1*)(t1032))->s45((int)(t1029));
            if (t1019 == (int)0) {
                return (float)((float)0);
            }
            if ((int)*(int*)((char*)(t1019) + 8) != (int)56) {
                return (float)((float)0);
            }
            return (float)((float)1);
        }
    }
    t1037 = (int)(*(int*)(rp_a4 + 2892));
    t1038 = (int)(t1037 + (int)8);
    t1019 = (int)((C_00bc96a0*)(t1038))->FUN_00bc96a0((unsigned int)((int)0), (unsigned int)((int)268435456));
    if (t1019 != (int)0) {
        if ((int)*(int*)((char*)(t1019) + 12) != (int)1) {
            return (float)((float)0);
        }
    }
    if (t1012 != (int)0) {
        t1041 = (int)(t1012);
        t1019 = (int)((C_00bc9b50*)(t1041))->FUN_00bc9b50();
        if ((unsigned char)(t1019) == (unsigned char)0) {
            return (float)((float)1);
        }
    }
    return (float)((float)0);
}
