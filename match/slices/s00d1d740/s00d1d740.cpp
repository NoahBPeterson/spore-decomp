// 0x00d1d740: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d1cdf0/s00d1cdf0.cpp, src/game/SPGonzago/_at_00d10000.cpp.
extern "C" void __cdecl FUN_01186577(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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
    virtual void s10(int, int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_0179c807[];
extern "C" void __cdecl FUN_0093a780(...);
struct C_00b18600 { void FUN_00b18600(unsigned int); };

extern "C" bool __fastcall FUN_00d1d740(char* self, int edx_unused, int a4)
{
    int x4;
    int t1003;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1015;
    int v_l4;
    int t1022;
    int t1029;
    int t1033;
    int t1036;
    int t1039;
    int t1040;
    int t1043;
    int t1048;
    int t1053;
    bool t1061;
    t1003 = (int)((int)(a4));
    t1007 = (int)((int)(self));
    t1008 = (int)(t1003);
    t1009 = (int)((il2c_vc0*)(t1008))->s8();
    t1013 = (int)(t1009);
    t1015 = (int)((il2c_vc1*)(t1013))->s6();
    FUN_0093a780((unsigned int)(t1015), (unsigned int)(((int)((int)&v_l4))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1022 = (int)(t1007);
    ((C_00b18600*)(t1022))->FUN_00b18600((unsigned int)(t1003));
    t1029 = (int)(t1003);
    *(int*)&(x4) = (int)((int)0);
    ((il2c_vc2*)(t1029))->s10((int)((int)g_0179c807), (int)(((int)((int)&x4))), (int)((int)0));
    t1033 = (int)((int)(x4));
    if (t1033 != (int)0) {
        t1036 = (int)((il2c_vc3*)(t1033))->s3((int)((int)&FUN_01186577));
        t1039 = (int)(*(int*)((char*)(t1007) + 264));
        t1040 = (int)(t1036);
        if (t1040 != t1039) {
            if (t1040 != (int)0) {
                t1043 = (int)(t1040);
                ((il2c_vc4*)(t1043))->s47();
            }
            *(int*)((char*)(t1007) + 264) = (int)(t1040);
            if (t1039 != (int)0) {
                t1048 = (int)(t1039);
                ((il2c_vc5*)(t1048))->s48();
            }
        }
    } else {
        t1048 = (int)(*(int*)((char*)(t1007) + 264));
        if (t1048 == (int)0) {
            t1061 = true;
            return (bool)(t1061);
        }
        *(int*)((char*)(t1007) + 264) = (int)((int)0);
        ((il2c_vc5*)(t1048))->s48();
    }
    if ((int)((int)(x4)) == (int)0) {
        return true;
    }
    t1053 = (int)((int)(x4));
    ((il2c_vc6*)(t1053))->s1();
    return true;
}
