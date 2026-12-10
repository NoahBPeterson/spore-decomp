// 0x00c12080: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c11410/s00c11410.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
extern "C" void __cdecl FUN_01186577(...);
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
    virtual int s3(int);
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
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};

extern "C" int __cdecl FUN_00b3d310(...);
struct C_00b453a0 { void FUN_00b453a0(unsigned int); };
extern "C" void __cdecl FUN_00b54200(...);

extern "C" void __stdcall FUN_00c12080(int a4, int a8)
{
    int t25;
    int t1005;
    int t1006;
    int t1009;
    int t1012;
    int t1013;
    int t1016;
    int t1020;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1038;
    int t1039;
    unsigned char t1040;
    int t1046;
    int t1052;
    unsigned char t1056;
    t25 = (int)((int)0);
    t1005 = (int)((int)0);
    if ((int)*(int*)((char*)((int)(a4)) + 164) != t25) {
        t1006 = (int)(*(volatile int*)((char*)((int)(a4)) + 164));
        if (t1006 != t25) {
            t1009 = (int)((il2c_vc0*)(t1006))->s3((int)((int)&FUN_01186577));
            t1005 = (int)(t1009);
        } else {
            t1005 = (int)((int)0);
        }
    }
    t1012 = (int)(*(int*)((char*)((int)(a4)) + 144));
    do {
        if (t1012 != t25) {
            t1013 = (int)(*(int*)((char*)(t1012) + 100));
            if (t1013 == t25) {
                break;
            }
            t1016 = (int)((il2c_vc1*)(t1013))->s3((int)((int)&FUN_01186577));
            t1005 = (int)(t1016);
        }
        if (t1005 != t25) {
            *(int*)((char*)((int)(a4)) + 168) = (int)(t25);
            *(int*)((char*)(t1005) + 80) &= (int)(-5);
            *(unsigned char*)((char*)(t1005) + 112) = (unsigned char)((int)1);
            *(unsigned char*)((char*)(t1005) + 113) = (unsigned char)((unsigned char)(t25));
            if ((unsigned char)*(unsigned char*)((char*)(t1005) + 117) != (unsigned char)(t25)) {
                t1020 = (int)FUN_00b3d310();
                if (t1020 != (int)0) {
                    ((C_00b453a0*)((int)FUN_00b3d310()))->FUN_00b453a0((unsigned int)(t1005));
                    FUN_00b54200((unsigned int)(t1005));
                }
            }
            t1033 = (int)(*(int*)((char*)((int)(a4)) + 144));
            if (t1033 != t25) {
                *(int*)((char*)((int)(a4)) + 144) = (int)(t25);
                t1034 = (int)(*(int*)((char*)(t1033) + 64));
                if (t1034 > (int)1) {
                    t1035 = (int)(t1034 - (int)1);
                    *(int*)((char*)(t1033) + 64) = (int)(t1035);
                } else {
                    t1036 = (int)(*(int*)((char*)(t1033)));
                    t1038 = (int)(*(int*)((char*)(t1033) + 4));
                    t1039 = (int)((unsigned int)(t1038) >> (int)31);
                    t1040 = (unsigned char)((unsigned char)(t1039) & (unsigned char)1);
                    ((il2c_vc2*)(t1036))->s92((int)(t1033), (unsigned char)(t1040));
                }
            }
            t1046 = (int)(*(int*)((char*)((int)(a4)) + 164));
            if (t1046 != t25) {
                *(int*)((char*)((int)(a4)) + 164) = (int)(t25);
                ((il2c_vc3*)(t1046))->s1();
            }
        }
    } while (0);
    t1052 = (int)(*(int*)((char*)((int)(a4)) + 140));
    if (t1052 != t25) {
        t1056 = (unsigned char)((int)((unsigned char)(a8)) != (int)((unsigned char)(t25)));
        ((il2c_vc4*)(t1052))->s3((int)((int)(t1056)));
    }
    return;
}
