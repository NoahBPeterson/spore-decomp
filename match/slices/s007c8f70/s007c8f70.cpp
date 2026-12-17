// 0x007c8f70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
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
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual int s40(int);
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
    virtual void s27(int, int);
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
    virtual int s27(int, int);
};

extern "C" unsigned char g_013fc778[];
extern "C" unsigned char g_013fc77c[];
extern "C" unsigned char g_0153d1e0[];
extern "C" unsigned char g_0153d1e4[];
struct C_00454cb0 { void FUN_00454cb0(unsigned int, unsigned int); };
struct C_00838320 { int FUN_00838320(unsigned int); };

extern "C" void __fastcall FUN_007c8f70(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1015;
    int t1019;
    int t1020;
    int t1021;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1031;
    int t1035;
    int t1041;
    int t1047;
    int t1051;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)(a4));
    t1005 = (int)((C_00838320*)(t1004))->FUN_00838320((unsigned int)((int)2));
    t1008 = (int)(t1005);
    t1009 = (int)(*(int*)((char*)(t1003) + 12));
    t1010 = (int)(*(int*)((char*)(t1009) + 16));
    if (t1010 != (int)*(int*)((char*)(t1009) + 20)) {
        if ((unsigned char)*(unsigned char*)((char*)(t1009) + 13) == (unsigned char)0) {
            t1015 = (int)((il2c_vc0*)(((int)(*(int*)((char*)(t1003) + 4)))))->s40((int)(((int)(*(int*)((char*)(t1008))))));
            t1019 = (int)(*(int*)((char*)(t1008) + 4));
            if (t1015 == (int)*(int*)((char*)(((int)(*(int*)((char*)(t1003) + 12)))) + 8)) {
                t1020 = (int)(((int)(*(int*)((char*)(t1003) + 12))));
                t1021 = (int)(t1019);
                *(unsigned char*)((char*)(t1020) + 13) = (unsigned char)((int)1);
                t1023 = (int)(*(int*)((char*)(t1003) + 12));
                t1024 = (int)strlen((const char*)(t1021));
                t1025 = (int)(t1024 + t1019);
                t1026 = (int)(t1023 + (int)48);
                ((C_00454cb0*)(t1026))->FUN_00454cb0((unsigned int)(t1019), (unsigned int)(t1025));
                if (!((unsigned char)*(unsigned char*)((char*)(((int)(*(int*)((char*)(t1003) + 12)))) + 13) == (unsigned char)0)) {
                    t1031 = (int)((int)g_013fc77c);
                } else {
                    t1031 = (int)((int)g_013fc778);
                }
                t1035 = (int)((int)(*(int*)g_0153d1e4));
                ((il2c_vc1*)(((int)(*(int*)((char*)(t1003) + 4)))))->s27((int)(t1035), (int)(t1031));
                t1041 = (int)((int)(*(int*)g_0153d1e0));
                ((il2c_vc2*)(((int)(*(int*)((char*)(t1003) + 4)))))->s27((int)(t1041), (int)(t1019));
            }
            if (!((unsigned char)*(unsigned char*)((char*)(((int)(*(int*)((char*)(t1003) + 12)))) + 13) == (unsigned char)0)) {
                t1047 = (int)((int)g_013fc77c);
            } else {
                t1047 = (int)((int)g_013fc778);
            }
            t1051 = (int)((int)(*(int*)g_0153d1e4));
            t1009 = (int)((il2c_vc3*)(((int)(*(int*)((char*)(t1003) + 4)))))->s27((int)(t1051), (int)(t1047));
        }
    }
    return;
}
