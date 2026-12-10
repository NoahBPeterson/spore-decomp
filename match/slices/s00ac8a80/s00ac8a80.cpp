// 0x00ac8a80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ac7ab0/s00ac7ab0.cpp, src/game/SPGonzago/SPCityVisualizer.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_0116dd1b(...);
extern "C" void __cdecl FUN_011c0ba3(...);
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
    virtual int s14(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

extern "C" int __cdecl FUN_00b3d260(...);

extern "C" void __stdcall FUN_00ac8a80(int a4, int a8)
{
    int t1000;
    int t1;
    int t1003;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1011;
    int t1013;
    int t1016;
    int t1020;
    t1000 = (int)((int)(a8));
    t1 = (int)(t1000 << (int)1);
    t1003 = (int)(t1000 + t1);
    t1005 = (int)((int)(a4));
    t1007 = (int)(t1003 + t1003);
    t1008 = (int)(t1007 + t1007);
    t1009 = (int)((int)1);
    *(unsigned char*)((char*)(t1008) + ((int)(*(int*)((char*)(t1005) + 8))) + 4) = (unsigned char)((unsigned char)(t1009));
    t1011 = (int)(*(int*)((char*)(t1008) + ((int)(*(int*)((char*)(t1005) + 8))) + 8));
    if ((unsigned char)*(unsigned char*)((char*)(t1005) + 5) != (unsigned char)0) {
        t1013 = (int)FUN_00b3d260();
        t1016 = (int)(t1013);
        if (t1011 != (int)0) {
            t1020 = (int)((il2c_vc0*)(((int)(t1011))))->s3((int)((int)&FUN_011c0ba3));
        } else {
            t1020 = (int)((int)0);
        }
        t1008 = (int)((il2c_vc1*)(((int)(t1016))))->s14((int)(t1020));
    }
    if ((unsigned char)*(unsigned char*)((char*)(t1005) + 4) != (unsigned char)0) {
        if (t1011 == (int)0) {
            return;
        }
        t1008 = (int)((il2c_vc2*)(((int)(t1011))))->s3((int)((int)&FUN_0116dd1b));
        if (t1008 != (int)0) {
            *(int*)((char*)(t1008) + 80) &= (int)(-4097);
            *(unsigned char*)((char*)(t1008) + 113) = (unsigned char)((int)0);
            *(unsigned char*)((char*)(t1008) + 117) = (unsigned char)((unsigned char)(t1009));
            *(unsigned char*)((char*)(t1008) + 112) = (unsigned char)((unsigned char)(t1009));
            *(unsigned char*)((char*)(t1008) + 111) = (unsigned char)((unsigned char)(t1009));
            *(unsigned char*)((char*)(t1008) + 119) = (unsigned char)((unsigned char)(t1009));
            t1008 = (int)((il2c_vc3*)(((int)(t1008))))->s43();
            if (t1008 != (int)0) {
                *(int*)((char*)(t1008) + 4) |= t1009;
                _ReadWriteBarrier();
                t1008 = (int)((il2c_vc4*)(((int)(*(int*)((char*)(t1008))))))->s91((int)(t1008), (int)(t1009));
            }
        }
    }
    if (t1011 != (int)0) {
        t1008 = (int)((il2c_vc5*)(((int)(t1011))))->s3((int)((int)(-828414407)));
        if (t1008 != (int)0) {
            t1008 = (int)(*(int*)((char*)(t1008) + 2900));
            if (t1008 != (int)0) {
                *(unsigned char*)((char*)(t1008) + 100) = (unsigned char)((unsigned char)(t1009));
            }
        }
    }
    return;
}
