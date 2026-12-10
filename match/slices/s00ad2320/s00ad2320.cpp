// 0x00ad2320: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ad20e0/s00ad20e0.cpp, src/game/SPGonzago/SPCityVisualizer.cpp.
extern "C" void __cdecl FUN_018eb4b7(...);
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
    virtual int s11();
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
    virtual void s58(int, int, int, int);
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
    virtual int s11();
};
struct il2c_gm4 { void m(unsigned int); };
typedef void (il2c_gm4::*il2c_gp4)(unsigned int);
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
    virtual int s12();
};
struct il2c_gm6 { void m(unsigned int); };
typedef void (il2c_gm6::*il2c_gp6)(unsigned int);

struct C_00ad11f0 { int FUN_00ad11f0(unsigned int); };
struct C_00c96e80 { void FUN_00c96e80(unsigned int); };

extern "C" int __fastcall FUN_00ad2320(char* self, int edx_unused, int a4)
{
    int x4;
    int t1005;
    int t1011;
    int t1014;
    int t1019;
    int t1021;
    int t1025;
    int t1029;
    int t1031;
    int t1034;
    int t1037;
    int t1043;
    int t1047;
    int t1050;
    int t1060;
    t1005 = (int)((C_00ad11f0*)(int)self)->FUN_00ad11f0((unsigned int)(int)&FUN_018eb4b7);
    if (t1005 != 0) {
        t1014 = (int)((il2c_vc0*)t1005)->s3(1326933570);
    } else {
        t1014 = 0;
    }
    t1019 = a4 + 288;
    ((il2c_vc2*)t1014)->s58(0, a4, 0, (int)((il2c_vc1*)t1019)->s11());
    t1031 = t1014 + 192;
    *(int*)&x4 = *(int*)((char*)t1014 + 192);
    t1034 = (int)((il2c_vc3*)t1019)->s11();
    (((il2c_gm4*)(t1031))->*(*(il2c_gp4*)&(*(int*)((char*)(((int)((int)(x4)))) + 56))))((unsigned int)(t1034));
    *(int*)&x4 = *(int*)(char*)t1031;
    t1047 = (int)((il2c_vc5*)t1019)->s12();
    (((il2c_gm6*)(t1031))->*(*(il2c_gp6*)&(*(int*)((char*)(((int)((int)(x4)))) + 60))))((unsigned int)(t1047));
    ((C_00c96e80*)a4)->FUN_00c96e80((unsigned int)t1014);
    return t1014;
}
