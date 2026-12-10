// 0x007d4670: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007d3930/s007d3930.cpp, src/game/SPEngine/SPAppGameModelEffect.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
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
    virtual void s5(int, int, int);
};

extern "C" int __cdecl FUN_00883860(...);

extern "C" void __fastcall FUN_007d4670(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1005;
    int t1010;
    int t1011;
    int t1032;
    int t1035;
    int t1036;
    int v_l24[6];
    int t1038;
    t1002 = (int)self;
    if ((unsigned char)*(unsigned char*)((char*)t1002 + 20) != (unsigned char)0) {
        *(unsigned char*)((char*)t1002 + 20) = (unsigned char)0;
        int * lq1 = (int*)((char*)t1002 + 176);
        t1003 = (int)*lq1;
        t1005 = t1003 - *(int*)((char*)t1002 + 172) >> 6;
        if ((unsigned int)t1005 > (unsigned int)0) {
            t1010 = 0;
            t1011 = t1005;
            do {
                ((il2c_vc0*)*(int*)((char*)t1010 + *(int*)((char*)t1002 + 172) + 60))->s3(a4);
                t1010 = t1010 + 64;
                t1011 = t1011 - 1;
            } while (t1011 != 0);
        }
        if (*(int*)((char*)t1002 + 56) != 0) {
            if (*(int*)((char*)*(int*)((char*)t1002 + 56) + 64) <= 1) {
                ((il2c_vc1*)*(int*)(char*)*(int*)((char*)t1002 + 56))->s91(*(int*)((char*)t1002 + 56), 0);
            }
        }
        if ((unsigned char)((unsigned char)(int)((unsigned int)*(int*)((char*)*(int*)((char*)t1002 + 12) + 12) >> 2) & (unsigned char)1) != (unsigned char)0) {
            t1032 = (int)FUN_00883860();
            t1035 = 0;
            if (t1032 != t1035) {
                t1036 = *(int*)((char*)t1002 + 56);
                *(int*)&v_l24[4] = t1035;
                *(int*)&v_l24[2] = t1035;
                t1038 = *(int*)((char*)t1002 + 12);
                *(int*)&v_l24[0] = t1036;
                ((il2c_vc2*)t1032)->s5(*(int*)((char*)t1038 + 136), (int)&v_l24, t1035);
            }
        }
    }
    return;
}
