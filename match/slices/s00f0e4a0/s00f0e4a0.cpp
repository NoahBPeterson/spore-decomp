// 0x00f0e4a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f0db40/s00f0db40.cpp.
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
    virtual void s48(int);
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
    virtual void s48(int);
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
    virtual void s31(int, int);
};

extern "C" void __cdecl FUN_00b6c280(...);
struct C_00d2bc90 { void FUN_00d2bc90(unsigned int); };
struct C_00e01350 { void FUN_00e01350(unsigned int); };

extern "C" void __fastcall FUN_00f0e4a0(char* self, int edx_unused, int a4)
{
    int pa4;
    int t1004;
    int t1005;
    int t1009;
    int t1011;
    int t1012;
    int t7;
    int t1025;
    pa4 = a4;
    t1004 = (int)((int)(self));
    if ((int)(*(int*)((char*)(t1004) + 92)) != (int)0) {
        t1005 = (int)(*(int*)((char*)(t1004) + 92));
        ((C_00e01350*)(t1005))->FUN_00e01350((unsigned int)((int)(pa4)));
    }
    if ((int)(*(int*)((char*)(t1004) + 96)) != (int)0) {
        t1009 = (int)(*(int*)((char*)(t1004) + 96));
        do {
            if ((unsigned char)(pa4) != (unsigned char)0) {
                t1011 = (int)(((int)(*(int*)((char*)(t1009) + 168))) - (int)*(int*)((char*)(t1009) + 164));
                t1012 = (int)(t1011 >> (int)3);
                if ((unsigned int)(t1012) > (unsigned int)0) {
                    t7 = (int)((int)1);
                    ((il2c_vc0*)(t1009))->s48((int)(t7));
                    break;
                }
            }
            t7 = (int)((int)0);
            ((il2c_vc1*)(t1009))->s48((int)(t7));
        } while (0);
    }
    if ((unsigned char)(pa4) == (unsigned char)0) {
        FUN_00b6c280();
    }
    ((C_00d2bc90*)(((int)(t1004 + (int)176))))->FUN_00d2bc90((unsigned int)((int)(pa4)));
    t1025 = (int)(*(int*)((char*)(t1004) + 736));
    if (t1025 != (int)0) {
        ((il2c_vc2*)((t1025 + (int)(4))))->s31((int)((int)1), (int)((int)(pa4)));
    }
    *(unsigned char*)((char*)(t1004) + 89) = (unsigned char)((unsigned char)(pa4));
    return;
}
