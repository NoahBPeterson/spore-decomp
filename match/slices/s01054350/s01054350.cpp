// 0x01054350: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01054110/s01054110.cpp, src/game/SPGonzago/SPToolStrategies.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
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
    virtual int s53();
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
    virtual int s46(int);
};
struct il2c_vc3 {
    virtual void s0();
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
    virtual int s9(int, int, int);
};
struct il2c_gm5 { void m(unsigned int); };
typedef void (il2c_gm5::*il2c_gp5)(unsigned int);
struct il2c_vc6 {
    virtual void s0();
    virtual int s1();
};

extern "C" int __cdecl FUN_00b30d70(...);
extern "C" int __cdecl FUN_00b3d390(...);
struct C_0104fa90 { void FUN_0104fa90(unsigned int); };

extern "C" void __fastcall FUN_01054350(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1005;
    int t1008;
    int t1018;
    int t1024;
    int t1033;
    int t1046;
    int t1047;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)((int)(a4)) + 320));
    if (t1005 != (int)0) {
        t1008 = (int)((il2c_vc0*)(t1005))->s4();
        if ((unsigned char)(t1008) == (unsigned char)0) {
            ((C_0104fa90*)((int)FUN_00b3d390()))->FUN_0104fa90((unsigned int)((int)(a4)));
        }
    }
    t1018 = (int)FUN_00b30d70();
    t1024 = (int)((il2c_vc1*)(((int)(t1018))))->s53();
    if (t1024 != (int)0) {
        t1024 = (int)((il2c_vc2*)(((int)(t1024))))->s46((int)((int)38076451));
        t1033 = (int)(t1024);
        if (t1033 != (int)0) {
            ((il2c_vc3*)(((int)(t1033))))->s0();
            t1046 = (int)(((int)(*(int*)((char*)(t1033)))) + (int)92);
            t1047 = (int)((il2c_vc4*)(((int)(t1004))))->s9((int)((int)(a4)), (int)((int)(a8)), (int)((int)0));
            (((il2c_gm5*)(((int)(t1033))))->*(*(il2c_gp5*)&(*(int*)((char*)(t1046)))))((unsigned int)(((int)((unsigned char)(t1047)))));
            t1024 = (int)((il2c_vc6*)(((int)(t1033))))->s1();
        }
    }
    return;
}
