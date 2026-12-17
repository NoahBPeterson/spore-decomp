// 0x00e8e160: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e8e0d0/s00e8e0d0.cpp, src/game/SPGonzago/SPNestView.cpp.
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
    virtual int s38(int);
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

extern "C" unsigned char g_01460e70[];
extern "C" unsigned char g_014866e4[];
extern "C" unsigned char g_015a8890[];
extern "C" int __cdecl FUN_00b3d520(...);
struct C_00e8df50 { void FUN_00e8df50(unsigned int); };
struct C_00e92af0 { void FUN_00e92af0(); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __stdcall FUN_00e8e160(int a4)
{
    int t1008;
    float t1013;
    float v_l12;
    float v_l8;
    int t1015;
    float v_l4;
    int t1016;
    int t1024;
    t1008 = (int)FUN_00f473a0((unsigned int)((int)52), (unsigned int)((int)g_01460e70), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1008 != (int)0) {
        ((C_00e92af0*)(((int)(t1008))))->FUN_00e92af0();
        t1013 = 1.0f;
        v_l12 = t1013;
        v_l8 = t1013;
        t1015 = (int)((*(int*)&v_l8));
        v_l4 = t1013;
        t1016 = (int)((*(int*)&v_l4));
        *(int*)((char*)(t1008) + 24) = (int)(((int)((*(int*)&v_l12))));
        *(int*)((char*)(t1008) + 28) = (int)(t1015);
        *(int*)((char*)(t1008)) = (int)((int)g_014866e4);
        *(int*)((char*)(t1008) + 32) = (int)(t1016);
    } else {
        t1008 = (int)((int)0);
    }
    if ((int)(a4) != (int)0) {
        t1024 = (int)((il2c_vc0*)(((int)((int)(a4)))))->s3((int)((int)28912423));
    } else {
        t1024 = (int)((int)0);
    }
    ((C_00e8df50*)(((int)(t1008))))->FUN_00e8df50((unsigned int)(t1024));
    ((il2c_vc2*)(((int)(t1008))))->s10((int)((int)(a4)), (int)((int)FUN_00b3d520()), (int)(((int)((il2c_vc1*)((t1024 + (int)(52))))->s38((int)((int)g_015a8890)))));
    return (int)(((int)(t1008)));
}
