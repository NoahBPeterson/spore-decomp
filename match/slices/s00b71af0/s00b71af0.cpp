// 0x00b71af0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b71a60/s00b71a60.cpp, src/game/SPGonzago/_at_00b70000.cpp.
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
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual int s12();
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
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual int s48();
};
struct il2c_bi_i { int m0; __forceinline il2c_bi_i(int p0) { m0 = p0; } il2c_bi_i(const il2c_bi_i&); };

struct C_00b225d0 { void FUN_00b225d0(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00b71730 { int FUN_00b71730(unsigned int, il2c_bi_i); };
struct C_00e5c780 { int FUN_00e5c780(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00b71af0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1008;
    int t1012;
    int t1014;
    int t1017;
    int t1020;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1033;
    int t1036;
    int t1037;
    int t1038;
    int t1047;
    int t1048;
    t1002 = (int)((int)(self));
    t1003 = (int)((int)(a4));
    t1008 = (int)((il2c_vc0*)(t1003))->s12();
    if (t1008 != (int)0) {
        t1012 = (int)(t1008);
        t1014 = (int)((il2c_vc1*)(t1012))->s3((int)((int)&FUN_01186577));
        t1017 = (int)(t1014);
    } else {
        t1017 = (int)((int)0);
    }
    *(int*)&(a4) = (int)(t1017);
    if (t1017 != (int)0) {
        t1020 = (int)(t1017);
        ((il2c_vc2*)(t1020))->s47();
    }
    t1024 = (int)((int)&a4);
    {
        int v_l4;
        t1025 = (int)((int)&v_l4);
        t1026 = (int)(t1002 + (int)28);
        t1027 = (int)(t1026);
        ((C_00e5c780*)(t1027))->FUN_00e5c780((unsigned int)(t1025), (unsigned int)(t1024));
        if (t1017 != (int)0) {
            t1033 = (int)(t1017);
            ((il2c_vc3*)(t1033))->s48();
        }
        t1036 = (int)(v_l4);
    }
    t1037 = (int)(t1002 + (int)32);
    if (t1036 != t1037) {
        t1038 = (int)(*(int*)((char*)(t1036) + 20));
        ((C_00b225d0*)((int)FUN_00b3d300()))->FUN_00b225d0((unsigned int)(t1038));
        t1047 = (int)((int)&a4);
        t1048 = (int)(t1026);
        ((C_00b71730*)(t1048))->FUN_00b71730((unsigned int)(t1047), (il2c_bi_i((int)(t1036))));
    }
    return;
}
