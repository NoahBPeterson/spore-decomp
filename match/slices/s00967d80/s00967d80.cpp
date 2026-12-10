// 0x00967d80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00967d40/s00967d40.cpp, src/game/UTFSpore_Win32/ComboBox.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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
    virtual int s41(int, int);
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
    virtual void s17(int, int);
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
    virtual void s56(int);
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
    virtual int s36();
};


extern "C" void __fastcall FUN_00967d80(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1004;
    int t1007;
    int t1008;
    int t1013;
    int t1014;
    int v_l4;
    int t1015;
    int t1016;
    int t1020;
    int t1028;
    int t1029;
    int t1034;
    int t1035;
    int t1039;
    int t1045;
    t1002 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    _ReadWriteBarrier();
    *(unsigned char*)((char*)(t1004) + 53) = (unsigned char)((int)0);
    if (t1002 != (int)0) {
        t1007 = (int)(t1002);
        t1008 = (int)((il2c_vc0*)(t1007))->s3((int)((int)(-1356928766)));
        if (t1008 != (int)0) {
            t1013 = (int)((int)&a4);
            t1014 = (int)((int)&v_l4);
            t1015 = (int)(t1008);
            t1016 = (int)((il2c_vc1*)(t1015))->s41((int)(t1014), (int)(t1013));
            if ((unsigned char)(t1016) != (unsigned char)0) {
                t1020 = (int)((int)(a4));
                ((il2c_vc2*)((t1004 + (int)(-4))))->s17((int)(t1020), (int)((int)1));
            }
        }
        t1028 = (int)(t1002);
        t1029 = (int)((il2c_vc3*)(t1028))->s4();
        if (t1029 != (int)0) {
            t1034 = (int)(t1002);
            t1035 = (int)((il2c_vc4*)(t1034))->s4();
            t1039 = (int)(t1035);
            ((il2c_vc5*)(t1039))->s56((int)(t1002));
        }
    }
    t1045 = (int)((int)(-1));
    *(int*)((char*)(t1004) + 8) = (int)(t1045);
    *(int*)((char*)(t1004) + 4) = (int)(t1045);
    ((il2c_vc6*)((t1004 + (int)(-524))))->s36();
    return;
}
