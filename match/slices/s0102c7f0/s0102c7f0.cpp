// 0x0102c7f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0102be20/s0102be20.cpp, src/game/SPGonzago/_at_01020000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9(int, int, int);
};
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
    virtual void s22(int, int);
};

struct C_004e39a0 { void FUN_004e39a0(unsigned int, unsigned int); };
struct C_004e39d0 { void FUN_004e39d0(unsigned int, unsigned int); };
struct C_00558960 { int FUN_00558960(unsigned int, unsigned int, unsigned int); };
struct C_00606880 { void FUN_00606880(unsigned int); };
extern "C" int __cdecl FUN_0067cb40(...);
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_ki3 { int m[3]; il2c_ki3(int x0, int x1, int x2) { m[0] = x0; m[1] = x1; m[2] = x2; } };
extern "C" void __cdecl FUN_0102c7f0(int a4, int a8)
{
    int v_l76[19];
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1018;
    int t1024;
    int t1028;
    int t1032;
    int t1033;
    int t1036;
    int t1037;
    int t1042;
    int t1047;
    int t1048;
    int t1052;
    int t1058;
    int t1060;
    int t1064;
    int t1071;
    int t1080;
    int t1084;
    int t1088;
    (*(int*)&v_l76[5]) = (int)((int)0);
    (*(int*)&v_l76[6]) = (int)((int)0);
    (*(int*)&v_l76[7]) = (int)((int)0);
    t1004 = (int)FUN_0067cb40();
    t1007 = (int)((int)&v_l76[10]);
    t1008 = (int)(t1004);
    (*(int*)&v_l76[0]) = (int)((int)0);
    (*(int*)&v_l76[1]) = (int)((int)0);
    (*(int*)&v_l76[2]) = (int)((int)0);
    t1009 = (int)((C_00558960*)(t1007))->FUN_00558960((unsigned int)((int)48074927), (unsigned int)((int)0), (unsigned int)((int)1198168263));
    t1012 = (int)((*(int*)&v_l76[1]));
    if ((unsigned int)(t1012) < (unsigned int)((*(int*)&v_l76[2]))) {
        t1013 = (int)(t1012);
        t1012 = (int)(t1012 + (int)36);
        (*(int*)&v_l76[1]) = (int)(t1012);
        if (t1013 != (int)0) {
            ((C_00606880*)(t1013))->FUN_00606880((unsigned int)(t1009));
        }
    } else {
        t1018 = (int)((int)&v_l76);
        ((C_004e39d0*)(t1018))->FUN_004e39d0((unsigned int)(t1012), (unsigned int)(t1009));
    }
    t1024 = (int)((int)&v_l76[14]);
    ((C_004e39a0*)(t1024))->FUN_004e39a0((unsigned int)(((int)((*(int*)&v_l76[14])))), (unsigned int)(((int)((*(int*)&v_l76[15])))));
    t1028 = (int)((*(int*)&v_l76[14]));
    if (t1028 != (int)0) {
        if ((int)*(int*)((char*)(t1028) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1028));
        }
    }
    if ((unsigned char)(a8) != (unsigned char)((int)0)) {
        t1032 = (int)((int)&v_l76[10]);
        t1033 = (int)((C_00558960*)(t1032))->FUN_00558960((unsigned int)((int)63736241), (unsigned int)((int)0), (unsigned int)((int)(-1858395202)));
        t1036 = (int)((*(int*)&v_l76[1]));
        if ((unsigned int)(t1036) < (unsigned int)((*(int*)&v_l76[2]))) {
            t1037 = (int)(t1036);
            t1036 = (int)(t1036 + (int)36);
            (*(int*)&v_l76[1]) = (int)(t1036);
            if (t1037 != (int)0) {
                ((C_00606880*)(t1037))->FUN_00606880((unsigned int)(t1033));
            }
        } else {
            t1042 = (int)((int)&v_l76);
            ((C_004e39d0*)(t1042))->FUN_004e39d0((unsigned int)(t1036), (unsigned int)(t1033));
        }
        t1047 = (int)((*(int*)&v_l76[14]));
        t1048 = (int)((int)&v_l76[14]);
        ((C_004e39a0*)(t1048))->FUN_004e39a0((unsigned int)(t1047), (unsigned int)(((int)((*(int*)&v_l76[15])))));
        t1052 = (int)((*(int*)&v_l76[14]));
        if (t1052 != (int)0) {
            if ((int)*(int*)((char*)(t1052) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1052));
            }
        }
    }
    t1058 = (int)((int)&v_l76);
    t1060 = (int)(t1008);
    ((il2c_vc0*)(t1060))->s9((int)(((int)((int)&v_l76[5]))), (int)((int)1), (int)(t1058));
    t1064 = (int)((*(int*)&v_l76[5]));
    if (t1064 != (*(int*)&v_l76[6])) {
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(t1064)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(t1064) + 4))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(t1064) + 8))));
        t1071 = (int)(t1008);
        ((il2c_vc1*)(t1071))->s22((int)((int)(a4)), (int)((int)1));
    } else {
        *(il2c_ki3*)((char*)((int)(a4))) = il2c_ki3(0, 0, 0);
    }
    t1080 = (int)((int)&v_l76);
    ((C_004e39a0*)(t1080))->FUN_004e39a0((unsigned int)(((int)((*(int*)&v_l76[0])))), (unsigned int)(((int)((*(int*)&v_l76[1])))));
    t1084 = (int)((*(int*)&v_l76[0]));
    if (t1084 != (int)0) {
        if ((int)*(int*)((char*)(t1084) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1084));
        }
    }
    t1088 = (int)((*(int*)&v_l76[5]));
    if (t1088 == (int)0) {
        return;
    }
    if ((int)*(int*)((char*)(t1088) - 4) != (int)0) {
        FUN_00f47380((unsigned int)(t1088));
    }
    return;
}
