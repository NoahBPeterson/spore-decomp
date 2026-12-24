// 0x00eff600: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00efee60/s00efee60.cpp, src/game/SPEditors/_at_00ef0000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_011966ed(...);
extern "C" void __cdecl FUN_011966ed_icf2(...);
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
    virtual int s20();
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
    virtual int s14();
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
    virtual void s8(int);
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
    virtual int s20();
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
    virtual int s14();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

extern "C" unsigned char g_015ad298[];
extern "C" unsigned char g_016065f8[];
extern "C" int __cdecl FUN_0067dd10(...);
extern "C" int __cdecl FUN_00b18e00(...);
extern "C" int __cdecl FUN_00efccd0(...);
struct C_00f329e0 { int FUN_00f329e0(unsigned int); };

extern "C" void __fastcall FUN_00eff600(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1006;
    int t1009;
    int t1013;
    int t1015;
    int t1019;
    int t1024;
    int t1033;
    int t1037;
    int t1041;
    int t1045;
    int t1047;
    int t1051;
    int t1056;
    int t1060;
    int t1061;
    t1002 = (int)((int)(self));
    if ((unsigned char)(*(unsigned char*)g_016065f8) != (unsigned char)0) {
        t1006 = (int)((il2c_vc0*)(((int)((int)(*(int*)g_015ad298)))))->s14();
        if ((unsigned char)(t1006) == (unsigned char)0) {
            t1009 = (int)FUN_0067dd10();
            t1013 = (int)(t1009);
            t1015 = (int)((il2c_vc1*)(t1013))->s20();
            t1019 = (int)(t1015);
            t1006 = (int)((il2c_vc2*)(t1019))->s14();
            if (t1006 != (int)0) {
                t1024 = (int)(t1006);
                t1006 = (int)((il2c_vc3*)(t1024))->s3((int)((int)&FUN_011966ed));
                _ReadWriteBarrier();
                if (t1006 != (int)0) {
                    t1006 = (int)((C_00f329e0*)(((int)(*(int*)((char*)(t1002) + 8)))))->FUN_00f329e0((unsigned int)((int)(a4)));
                    t1033 = (int)(t1006);
                    if (t1033 != (int)0) {
                        t1037 = (int)(t1002);
                        ((il2c_vc4*)(t1037))->s8((int)(((int)(*(int*)((char*)(t1033))))));
                        t1041 = (int)FUN_0067dd10();
                        t1045 = (int)(t1041);
                        t1047 = (int)((il2c_vc5*)(t1045))->s20();
                        t1051 = (int)(t1047);
                        t1006 = (int)((il2c_vc6*)(t1051))->s14();
                        if (t1006 != (int)0) {
                            t1056 = (int)(t1006);
                            t1006 = (int)((il2c_vc7*)(t1056))->s3((int)((int)&FUN_011966ed_icf2));
                            if (t1006 != (int)0) {
                                t1060 = (int)(*(int*)((char*)(t1033)));
                                _ReadWriteBarrier();
                                t1061 = (int)FUN_00b18e00((unsigned int)(t1060));
                                t1006 = (int)FUN_00efccd0();
                            }
                        }
                    }
                }
            }
        }
    }
    return;
}
