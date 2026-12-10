// 0x00c6f5e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c6e710/s00c6e710.cpp, src/game/SPGonzago/_at_00c60000.cpp.
extern "C" void __cdecl FUN_01186577(...);
struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();
struct il2c_vc1 {
    virtual void s0();
    virtual int s1();
};
struct il2c_gm2 { int m(unsigned int); };
typedef int (il2c_gm2::*il2c_gp2)(unsigned int);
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
    virtual int s43();
};
struct il2c_vc4 {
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
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual int s91(int, int);
};


extern "C" void __fastcall FUN_00c6f5e0(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1010;
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005) + 124));
    if ((int)(a4) != t1006) {
        if ((int)(a4) != (int)0) {
            t1010 = (int)(((il2c_gm0*)(((int)((int)(a4)))))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4))))))))))();
        }
        *(int*)((char*)(t1005) + 124) = (int)((int)(a4));
        if (t1006 != (int)0) {
            t1010 = (int)((il2c_vc1*)(((int)(t1006))))->s1();
        }
    }
    if ((int)(a4) != (int)0) {
        t1010 = (int)(((il2c_gm2*)(((int)((int)(a4)))))->*(*(il2c_gp2*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 12))))((unsigned int)((int)&FUN_01186577));
        if (t1010 != (int)0) {
            *(unsigned char*)((char*)(t1010) + 117) = (unsigned char)((int)0);
            t1010 = (int)((il2c_vc3*)(((int)(t1010))))->s43();
            if (t1010 != (int)0) {
                int* hs_p1 = (int*)((char*)(t1010) + 4);
                *hs_p1 &= (int)(-2);
                t1010 = (int)((il2c_vc4*)(((int)(*(int*)((char*)(t1010))))))->s91((int)(t1010), (int)((int)0));
            }
        }
    }
    *(int*)((char*)(t1005) + 16) = (int)((int)1);
    return;
}
