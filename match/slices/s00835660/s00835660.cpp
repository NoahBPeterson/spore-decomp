// 0x00835660: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00834a00/s00834a00.cpp, match/slices/s008356e0/s008356e0.cpp, src/game/Spui/SPUITooltip.cpp.
struct il2c_vc0 {
    virtual int s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual int s1();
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

extern "C" int __cdecl FUN_0067cad0(...);
struct C_0080d710 { void FUN_0080d710(unsigned int, unsigned int, unsigned int); };
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_008354a0 { int FUN_008354a0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00835660(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1014;
    int t1019;
    int t1022;
    int t1028;
    int t1032;
    int t1038;
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005) + 8));
    t1007 = (int)((C_008105b0*)(t1006))->FUN_008105b0((unsigned int)((int)(a4)), (unsigned int)((int)1));
    t1010 = (int)(*(int*)((char*)(t1005) + 12));
    t1011 = (int)(t1007);
    if (t1011 != t1010) {
        if (t1011 != (int)0) {
            t1014 = (int)(t1011);
            t1007 = (int)((il2c_vc0*)(t1014))->s0();
        }
        *(int*)((char*)(t1005) + 12) = (int)(t1011);
        if (t1010 != (int)0) {
            t1019 = (int)(t1010);
            t1007 = (int)((il2c_vc1*)(t1019))->s1();
        }
    }
    t1022 = (int)(*(int*)((char*)(t1005) + 12));
    if (t1022 != (int)0) {
        ((il2c_vc2*)(t1022))->s31((int)((int)16), (int)((int)1));
        t1028 = (int)(*(int*)((char*)(t1005) + 12));
        ((C_0080d710*)(((int)FUN_0067cad0())))->FUN_0080d710((unsigned int)(t1028), (unsigned int)((int)14), (unsigned int)((int)1));
        t1038 = (int)(t1005);
        t1007 = (int)((C_008354a0*)(t1038))->FUN_008354a0((unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
    }
    return;
}

