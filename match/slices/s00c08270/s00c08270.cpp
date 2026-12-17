// 0x00c08270: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c080b0/s00c080b0.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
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
    virtual void s15(int);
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
    virtual void s33(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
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
};

extern "C" void __cdecl FUN_00acca00(...);
struct C_00b1fd50 { void FUN_00b1fd50(unsigned int); };
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d260(...);
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00bc9de0 { void FUN_00bc9de0(unsigned int); };
extern "C" void __cdecl FUN_00c0d3a0(...);
struct C_00c1c8e0 { void FUN_00c1c8e0(); };
struct C_00d53490 { void FUN_00d53490(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00d539d0(...);

struct il2c_m1_00c08270 {
    __forceinline void f() {
        int t1057;
        t1057 = (int)(*(int*)((char*)this));
        if (t1057 != (int)0) {
            *(int*)((char*)this) = (int)((int)0);
            ((il2c_vc2*)(t1057))->s1();
        }
    }
};

extern "C" void __fastcall FUN_00c08270(char* self, int edx_unused)
{
    int t1002;
    int t1010;
    int t1013;
    int t1014;
    int t1025;
    unsigned char t8;
    int t1034;
    int t1035;
    int t1039;
    int t1046;
    int t1050;
    int t1052;
    int t1053;
    int t1063;
    int t1069;
    t1002 = (int)((int)(self));
    FUN_00c0d3a0((unsigned int)(t1002));
    ((C_00bc9de0*)(((int)(*(int*)((char*)(t1002) + 5668)))))->FUN_00bc9de0((unsigned int)((int)(-1)));
    t1010 = (int)FUN_00b3d300();
    t1013 = (int)(t1010);
    t1014 = (int)((C_00b1fdb0*)(t1013))->FUN_00b1fdb0();
    if (t1002 == t1014) {
        ((C_00b1fd50*)((int)FUN_00b3d300()))->FUN_00b1fd50((unsigned int)((int)0));
    }
    t1025 = (int)((unsigned int)(((int)(*(int*)((char*)(t1002) + 2904)))) >> (int)8);
    t8 = (unsigned char)((unsigned char)(t1025) & (unsigned char)1);
    if (t8 != (unsigned char)0) {
        ((C_00d53490*)((int)FUN_00d539d0()))->FUN_00d53490((unsigned int)(t1002), (unsigned int)((int)0), (unsigned int)((int)1));
    }
    t1034 = (int)(t1002 + (int)88); int& ax1 = t1034;
    t1035 = (int)FUN_00b3d260();
    t1039 = (int)(t1035);
    ((il2c_vc0*)(t1039))->s15((int)(ax1));
    t1046 = (int)(t1002);
    ((il2c_vc1*)(t1046))->s33((int)((int)0), (int)((int)0), (int)((int)0));
    t1050 = (int)(*(int*)((char*)(t1002) + 5748));
    if (t1050 != (int)0) {
        int v_l4;
        t1052 = (int)((int)&v_l4);
        t1053 = (int)(t1050 + (int)64);
        v_l4 = (int)(t1002);
        FUN_00acca00((unsigned int)(t1053), (unsigned int)(t1052));
    }
    ((il2c_m1_00c08270*)((int)(t1002 + (int)5748)))->f();
    t1063 = (int)(*(int*)((char*)(t1002) + 5784));
    *(int*)((char*)(t1002) + 5784) = (int)((int)0);
    if (t1063 != (int)0) {
        ((il2c_vc3*)(t1063))->s25();
    }
    t1069 = (int)(t1002);
    ((C_00c1c8e0*)(t1069))->FUN_00c1c8e0();
    return;
}
