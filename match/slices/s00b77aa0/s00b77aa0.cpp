// 0x00b77aa0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b76f10/s00b76f10.cpp, src/game/SPGonzago/_at_00b70000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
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
    virtual void s91(int, int);
};
struct il2c_vc2 {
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
    virtual void s91();
    virtual void s92(int, unsigned char);
};

extern "C" void __cdecl FUN_005f4e10(...);

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
extern "C" void __fastcall FUN_00b77aa0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t18;
    int t1008;
    int t1009;
    int t1015;
    int t1021;
    int t1022;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1032;
    int t1033;
    unsigned char t1034;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 21768));
    if (t1004 != (int)*(int*)((char*)(t1003) + 21772)) {
        t18 = (int)((int)0);
        do {
            t1008 = (int)(*(int*)((char*)(t1004)));
            if (t1008 != t18) {
                t1009 = (int)(*(int*)((char*)(hs_bind(t1008)) + 100));
                if (t1009 != t18) {
                    *(int*)((char*)(t1008) + 100) = (int)(t18);
                    ((il2c_vc0*)(t1009))->s1();
                }
                *(int*)((char*)(t1008) + 4) &= (int)(-2);
                t1015 = (int)(*(int*)((char*)(t1008)));
                ((il2c_vc1*)(t1015))->s91((int)(t1008), (int)(t18));
            }
            t1021 = (int)(*(int*)((char*)(t1003) + 21772));
            t1022 = (int)(t1004 + (int)4);
            if ((unsigned int)(t1022) < (unsigned int)(t1021)) {
                FUN_005f4e10((unsigned int)(t1022), (unsigned int)(t1021), (unsigned int)(t1004));
            }
            *(int*)((char*)(t1003) + 21772) += (int)(-4);
            t1026 = (int)(*(volatile int*)((char*)(t1003) + 21772));
            t1027 = (int)(*(int*)((char*)(t1026)));
            if (t1027 != t18) {
                t1028 = (int)(*(int*)((char*)(t1027) + 64));
                if (t1028 > (int)1) {
                    t1029 = (int)(t1028 - (int)1);
                    *(int*)((char*)(t1027) + 64) = (int)(t1029);
                } else {
                    t1030 = (int)(*(int*)((char*)(t1027)));
                    t1032 = (int)(*(int*)((char*)(t1027) + 4));
                    t1033 = (int)((unsigned int)(t1032) >> (int)31);
                    t1034 = (unsigned char)((unsigned char)(t1033) & (unsigned char)1);
                    ((il2c_vc2*)(t1030))->s92((int)(t1027), (unsigned char)(t1034));
                }
            }
        } while (t1004 != (int)*(int*)((char*)(t1003) + 21772));
    }
    return;
}
