// 0x00f00e50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f00610/s00f00610.cpp, src/game/SPEditors/_at_00f00000.cpp.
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
    virtual int s14();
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
    virtual void s10(int);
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
    virtual int s43();
};

extern "C" unsigned char g_016c7b88[];
extern "C" int __cdecl FUN_00ae66d0(...);
extern "C" int __cdecl FUN_00b18e00(...);
struct C_00efc7d0 { bool FUN_00efc7d0(unsigned int, unsigned int); };
struct C_00eff230 { void FUN_00eff230(unsigned int); };
struct C_00f32790 { int FUN_00f32790(unsigned int); };
struct C_00f336a0 { int FUN_00f336a0(unsigned int); };
struct C_00f33bf0 { void FUN_00f33bf0(); };
struct C_00f34560 { void FUN_00f34560(); };
struct C_00f36450 { void FUN_00f36450(unsigned int, unsigned int, unsigned int); };
struct C_00f38330 { void FUN_00f38330(unsigned int); };

extern "C" bool __fastcall FUN_00f00e50(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1007;
    int t40;
    int t1014;
    unsigned char t1021;
    bool t1022;
    int t1033;
    int t1036;
    int t1037;
    int t1047;
    int t1048;
    int t1057;
    int t1073;
    int t1076;
    t1005 = (int)((int)(self));
    t1007 = (int)((C_00f32790*)(((int)(*(int*)((char*)(t1005) + 8)))))->FUN_00f32790((unsigned int)((int)(a4)));
    t40 = (int)(t1007);
    if ((int)(a4) != (int)0) {
        t1014 = (int)((il2c_vc0*)(((int)((int)(a4)))))->s14();
        switch (t1014) {
          case 124544991:
          case 124890474:
          case 128125435:
          case 128456740:
          case 128703885:
            if (t40 != (int)0) {
                break;
            }
            return (bool)((false));
        }
    }
    t1021 = (unsigned char)((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7b88)))) + 12)) == (int)((int)0));
    t1022 = (bool)((C_00efc7d0*)(((int)(t1005))))->FUN_00efc7d0((unsigned int)((int)(a4)), (unsigned int)(((int)(*(int*)((char*)(t40) + 4)))));
    if ((unsigned char)(t1022) == (unsigned char)0) {
        return (bool)((unsigned char)(t1022));
    }
    do {
        if ((unsigned char)*(unsigned char*)((char*)(t1005) + 5) != (unsigned char)0) {
            *(unsigned char*)((char*)(t1005) + 5) = (unsigned char)((int)0);
        } else if (t1021 != (unsigned char)0) {
            break;
        }
        t1033 = (int)FUN_00b18e00((unsigned int)((int)(a4)));
        t1036 = (int)(t1033);
        if (t1036 != (int)0) {
            t1037 = (int)FUN_00ae66d0((unsigned int)(t1036));
            ((il2c_vc1*)(((int)(t1036))))->s10((int)((int)0));
            t1047 = (int)((int)(*(int*)g_016c7b88));
            if (((int)(t1037)) == (int)*(int*)((char*)(t1047) + 8)) {
                t1048 = (int)(*(volatile int*)((char*)(t1047) + 8));
                if (t1048 != (int)0) {
                    *(int*)((char*)(t1047) + 8) = (int)((int)0);
                    ((il2c_vc2*)(t1048))->s1();
                }
            }
            t1057 = (int)((il2c_vc3*)(((int)(t1036))))->s43();
            if (t1057 != (int)0) {
                *(int*)((char*)(t1057) + 4) &= (int)(-9);
            }
        }
        ((C_00f38330*)(((int)(*(int*)((char*)(t1005) + 8)))))->FUN_00f38330((unsigned int)((int)1));
        ((C_00f34560*)(((int)(*(int*)((char*)(t1005) + 8)))))->FUN_00f34560();
        *(unsigned char*)((char*)(t1005) + 6) = (unsigned char)((int)0);
    } while (0);
    ((C_00f33bf0*)(((int)(*(int*)((char*)(t1005) + 8)))))->FUN_00f33bf0();
    t1073 = (int)((C_00f336a0*)(((int)(*(int*)((char*)(t1005) + 8)))))->FUN_00f336a0((unsigned int)(t40));
    t1076 = (int)(t1073);
    ((C_00eff230*)(((int)(t1005))))->FUN_00eff230((unsigned int)(t1076));
    ((C_00f36450*)(((int)(*(int*)((char*)(t1005) + 8)))))->FUN_00f36450((unsigned int)(t1076), (unsigned int)((int)0), (unsigned int)(t40));
    *(unsigned char*)((char*)(t1005) + 7) = (unsigned char)((int)1);
    return (bool)((true));
}
