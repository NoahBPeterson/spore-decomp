// 0x005f68a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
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
    virtual void s66(int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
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

extern "C" int __cdecl FUN_00401020(...);
struct C_005f0320 { void FUN_005f0320(unsigned int); };
struct C_005f5df0 { void FUN_005f5df0(); };
struct C_005f67d0 { void FUN_005f67d0(); };
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_006c10e0 { int FUN_006c10e0(); };
struct C_006c1100 { int FUN_006c1100(); };
struct C_00803bd0 { void FUN_00803bd0(unsigned int); };
extern "C" int __cdecl FUN_00804500(...);

extern "C" void __fastcall FUN_005f68a0(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1008;
    int t1010;
    int t1018;
    t1004 = (int)((int)(self));
    t1005 = (int)FUN_00804500();
    t1008 = (int)(t1005);
    t1005 = (int)(t1008);
    t1010 = (int)((C_006c1100*)(t1005))->FUN_006c1100();
    t1005 = (int)((int)0);
    if ((unsigned char)(t1010) != (unsigned char)0) {
        if (t1004 != t1005) {
            t1010 = (int)(t1004);
            t1018 = (int)((il2c_vc0*)(t1010))->s3((int)((int)(-297840274)));
            t1010 = (int)(t1018);
        } else {
            t1010 = (int)((int)0);
        }
        t1018 = (int)(t1008);
        t1008 = (int)((C_006c10e0*)(t1018))->FUN_006c10e0();
        if (t1010 == t1008) {
            t1010 = (int)FUN_00804500();
            t1018 = (int)(t1010);
            ((C_00803bd0*)(t1018))->FUN_00803bd0((unsigned int)(t1005));
        }
    }
    t1008 = (int)(*(int*)((char*)(t1004) + 324));
    if (t1008 != t1005) {
        ((il2c_vc1*)(t1008))->s3((int)((int)1));
        t1010 = (int)(*(int*)((char*)(t1004) + 324));
        if (t1010 != t1005) {
            *(int*)((char*)(t1004) + 324) = (int)(t1005);
            ((il2c_vc2*)(t1010))->s1();
        }
    }
    t1018 = (int)(t1004);
    ((C_005f5df0*)(t1018))->FUN_005f5df0();
    t1008 = (int)(t1004 + (int)16);
    ((C_005f67d0*)(t1008))->FUN_005f67d0();
    if ((unsigned char)*(unsigned char*)((char*)(t1004) + 364) != (unsigned char)(t1005)) {
        *(unsigned char*)((char*)(t1004) + 364) = (unsigned char)((unsigned char)(t1005));
        ((C_005f0320*)((int)FUN_00401020()))->FUN_005f0320((unsigned int)(t1005));
    }
    t1010 = (int)(*(int*)((char*)(t1004) + 92));
    if (t1010 != t1005) {
        ((il2c_vc3*)(t1010))->s66((int)(t1004));
        t1018 = (int)(*(int*)((char*)(t1004) + 92));
        if (t1018 != t1005) {
            *(int*)((char*)(t1004) + 92) = (int)(t1005);
            ((il2c_vc4*)(t1018))->s1();
        }
    }
    if ((int)*(int*)((char*)(t1004) + 96) != t1005) {
        t1008 = (int)(*(volatile int*)((char*)(t1004) + 96));
        if (t1008 != t1005) {
            *(int*)((char*)(t1004) + 96) = (int)(t1005);
            ((il2c_vc5*)(t1008))->s1();
        }
    }
    t1010 = (int)FUN_0067dcc0();
    if (t1010 != t1005) {
        t1005 = (int)(t1004 + (int)12);
        t1004 = (int)(t1010);
        t1010 = (int)((il2c_vc6*)(t1004))->s11((int)(t1005), (int)((int)110486083), (int)((int)(-9999)));
    }
    return;
}

