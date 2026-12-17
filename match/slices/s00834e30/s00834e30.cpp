// 0x00834e30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00834a00/s00834a00.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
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
    virtual void s22();
    virtual int s23(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_gm6 { int m(unsigned int); };
typedef int (il2c_gm6::*il2c_gp6)(unsigned int);
struct il2c_vc7 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc8 {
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
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual int s66(int);
};
struct il2c_vc9 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc10 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc11 {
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
    virtual int s11(int, int, int);
};

struct C_007f8f00 { void FUN_007f8f00(); };
struct C_00811ad0 { int FUN_00811ad0(unsigned int); };
struct C_00834c60 { void FUN_00834c60(unsigned int); };
extern "C" int __cdecl FUN_00883860(...);

struct il2c_m1_00834e30 {
    __forceinline int f(int t1003) {
        int t1067;
        int t1074;
        int t1068;
        t1067 = (int)(*(int*)((char*)this));
        t1068 = (int)((int)0);
        if (t1067 != t1068) {
            int ab1 = (int)(t1003 + (int)12); int& ar1 = ab1;
            ((il2c_vc8*)(t1067))->s66((int)(ar1));
            t1074 = (int)(*(int*)((char*)this));
            if (t1074 != t1068) {
                *(int*)((char*)this) = (int)(t1068);
                ((il2c_vc9*)(t1074))->s1();
            }
        }
        return t1068;
    }
};
struct il2c_m2_00834e30 {
    __forceinline void f() {
        int t1027;
        t1027 = (int)(*(int*)((char*)this));
        if (t1027 != (int)0) {
            *(int*)((char*)this) = (int)((int)0);
            ((il2c_vc2*)(t1027))->s1();
        }
    }
};
struct il2c_m3_00834e30 {
    __forceinline void f() {
        int t1015;
        int t1018;
        int t1024;
        t1015 = (int)(*(int*)((char*)this));
        if (t1015 != (int)0) {
            t1018 = (int)((il2c_vc0*)(t1015))->s4();
            t1024 = (int)(t1018);
            ((il2c_vc1*)(t1024))->s23((int)(((int)(*(int*)((char*)this + 12)))));
            ((il2c_m2_00834e30*)(((int)this + (int)0)))->f();
        }
    }
};
struct il2c_m4_00834e30 {
    __forceinline void f() {
        int t1060;
        t1060 = (int)(*(int*)((char*)this));
        if (t1060 != (int)0) {
            *(int*)((char*)this) = (int)((int)0);
            ((il2c_vc7*)(t1060))->s1();
        }
    }
};

extern "C" void __fastcall FUN_00834e30(char* self, int edx_unused)
{
    int t1003;
    int t1007;
    int t1032;
    int t1037;
    int t1038;
    int t1042;
    int t1044;
    int t1048;
    int t1049;
    int t1051;
    int t1052;
    int t1053;
    int t1057;
    int t1068;
    int t1079;
    int t1084;
    int t1085;
    int t1089;
    t1003 = (int)((int)(self));
    ((C_00834c60*)((int)(self)))->FUN_00834c60((unsigned int)((int)1));
    t1007 = (int)(t1003 + (int)16);
    ((C_007f8f00*)(t1007))->FUN_007f8f00();
    ((C_00811ad0*)(((int)(t1003 + (int)48))))->FUN_00811ad0((unsigned int)((int)1));
    ((il2c_m3_00834e30*)((int)(t1003 + (int)104)))->f();
    t1032 = (int)(*(int*)((char*)(t1003) + 100));
    if (t1032 != (int)0) {
        t1037 = (int)(t1032);
        t1038 = (int)((il2c_vc3*)(t1037))->s4();
        t1042 = (int)(t1038);
        t1044 = (int)((il2c_vc4*)(t1042))->s4();
        t1048 = (int)(t1044);
        t1049 = (int)(*(int*)((char*)(t1048)));
        t1052 = (int)(t1049 + (int)224);
        t1057 = (int)(t1048);
        (((il2c_gm6*)(t1057))->*(*(il2c_gp6*)&(*(int*)((char*)(t1052)))))((unsigned int)(((int)((il2c_vc5*)(((int)(t1032))))->s4())));
        ((il2c_m4_00834e30*)((int)(t1003 + (int)100)))->f();
    }
    t1068 = ((il2c_m1_00834e30*)((int)(t1003 + (int)112)))->f(t1003);
    t1079 = (int)(*(int*)((char*)(t1003) + 108));
    if (t1079 != t1068) {
        *(int*)((char*)(t1003) + 108) = (int)(t1068);
        ((il2c_vc10*)(t1079))->s1();
    }
    if ((unsigned char)*(unsigned char*)((char*)(t1003) + 96) != (unsigned char)0) {
        t1084 = (int)(t1003 + (int)8); int& ax1 = t1084;
        t1085 = (int)FUN_00883860();
        t1089 = (int)(t1085);
        ((il2c_vc11*)(t1089))->s11((int)(ax1), (int)((int)102617527), (int)((int)(-9999)));
        *(unsigned char*)((char*)(t1003) + 96) = (unsigned char)((int)0);
    }
    return;
}
