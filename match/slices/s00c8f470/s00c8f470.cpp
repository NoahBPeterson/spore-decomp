// 0x00c8f470: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c8ec60/s00c8ec60.cpp, src/game/SPGonzago/SPTribe.cpp.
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
    virtual int s36();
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
    virtual int s2();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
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
    virtual float s29();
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
    virtual int s11();
};

extern "C" unsigned char g_013f94d4[];
extern "C" int __cdecl FUN_00bc8000(...);
struct C_00bc8400 { int FUN_00bc8400(unsigned int, unsigned int, float, float, unsigned int, unsigned int); };
struct C_00bc97f0 { int FUN_00bc97f0(unsigned int, unsigned int, float, unsigned int); };

extern "C" void __fastcall FUN_00c8f470(char* self, int edx_unused, int a4, int a8, float a12, int a16)
{
    int t1007;
    int t1012;
    int t1013;
    int t1015;
    int t1016;
    int t1017;
    int t1024;
    int t1028;
    int t1035;
    int t1043;
    float t19;
    int t1055;
    t1007 = (int)((il2c_vc0*)(int)self)->s36();
    t1012 = t1007;
    t1013 = *(int*)(char*)t1012;
    if (t1013 != *(int*)((char*)t1012 + 4)) {
        do {
            t1007 = (int)((C_00bc97f0*)(*(int*)((char*)*(int*)(char*)t1013 + 2892) + 8))->FUN_00bc97f0((unsigned int)a4, (unsigned int)a8, a12, (unsigned int)a16);
            t1013 = t1013 + 4;
        } while (t1013 != *(int*)((char*)t1012 + 4));
    }
    if (a16 != 0) {
        if (a4 == 0) {
            if (a8 == 16384) {
                t1007 = (int)((il2c_vc1*)a16)->s3((int)g_013f94d4);
                t1024 = t1007;
                if (t1024 != 0) {
                    t1007 = (int)((C_00bc8400*)(int)FUN_00bc8000())->FUN_00bc8400((unsigned int)-1177465807, (unsigned int)((il2c_vc6*)(int)((il2c_vc3*)t1024)->s2())->s11(), (float)((il2c_vc5*)(int)((il2c_vc2*)t1024)->s2())->s29(), a12, (unsigned int)(int)((il2c_vc4*)t1024)->s3(), (unsigned int)(int)self);
                }
            }
        }
    }
    return;
}
