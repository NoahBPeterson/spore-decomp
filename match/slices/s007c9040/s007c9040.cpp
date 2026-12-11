// 0x007c9040: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007c8940/s007c8940.cpp, src/game/SPEngine/SPAppConfigManager.cpp.
#include <string.h>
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
    virtual void s35(int);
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
    virtual int s40(int);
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
    virtual void s27(int, int);
};

extern "C" unsigned char g_0153d1dc[];
struct C_00454cb0 { void FUN_00454cb0(unsigned int, unsigned int); };
struct C_00838020 { int FUN_00838020(unsigned int, unsigned int, unsigned int); };

struct il2c_m1_007c9040 {
    __forceinline void f() {
        int t1016;
        t1016 = (int)(*(int*)((char*)((int)this)));
        if (t1016 != (int)*(int*)((char*)((int)this) + 4)) {
            *(unsigned char*)((char*)(t1016)) = (unsigned char)((int)0);
            *(int*)((char*)((int)this) + 4) = (int)(((int)(*(int*)((char*)((int)this)))));
        }
    }
};

extern "C" void __fastcall FUN_007c9040(char* self, int edx_unused, int a4)
{
    int t1002;
    int v_l4;
    int t1011;
    int t25;
    int t1015;
    int t1021;
    int t1023;
    int t1029;
    int t1030;
    int t1033;
    int t1036;
    int t1037;
    int t1042;
    int t1045;
    int t1046;
    int t1047;
    int t1048;
    t1002 = (int)((int)(self));
    ((il2c_vc0*)(((int)(*(int*)((char*)(t1002) + 4)))))->s35((int)(t1002));
    t1011 = (int)((C_00838020*)((int)(a4)))->FUN_00838020((unsigned int)(((int)((int)&v_l4))), (unsigned int)((int)2), (unsigned int)((int)2147483647));
    t25 = (int)(t1011);
    t1015 = (int)(*(int*)((char*)(t1002) + 48));
    ((il2c_m1_007c9040*)((int)(t1015 + (int)16)))->f();
    if ((unsigned char)*(unsigned char*)((char*)(((int)(*(int*)((char*)(t1002) + 48)))) + 13) == (unsigned char)0) {
        t1021 = (int)((int)1);
        t1023 = (int)(*(int*)((char*)(t25)));
        if (v_l4 > t1021) {
            do {
                t1029 = (int)(*(int*)((char*)(t1002) + 48));
                t1030 = (int)((il2c_vc1*)(((int)(*(int*)((char*)(t1002) + 4)))))->s40((int)(((int)(*(int*)((char*)(t25) + (t1021)*4)))));
                if (t1030 == (int)*(int*)((char*)(t1029) + 4)) {
                    t1033 = (int)(t1023);
                    t1036 = (int)strlen((const char*)(t1033));
                    t1037 = (int)(t1036 + t1023);
                    ((C_00454cb0*)(((int)(t1029 + (int)16))))->FUN_00454cb0((unsigned int)(t1023), (unsigned int)(t1037));
                    t1042 = (int)(t1023);
                    t1045 = (int)(*(int*)((char*)(t1002) + 48));
                    t1046 = (int)strlen((const char*)(t1042));
                    t1047 = (int)(t1046 + t1023);
                    t1048 = (int)(t1045 + (int)32);
                    ((C_00454cb0*)(t1048))->FUN_00454cb0((unsigned int)(t1023), (unsigned int)(t1047));
                    ((il2c_vc2*)(((int)(*(int*)((char*)(t1002) + 4)))))->s27((int)(((int)((int)(*(int*)g_0153d1dc)))), (int)(t1023));
                }
                t1021 = (int)(t1021 + (int)1);
            } while (t1021 < v_l4);
        }
    }
    return;
}
