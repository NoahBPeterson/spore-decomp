// 0x00a98d60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a987c0/s00a987c0.cpp, src/game/Swarm/LightDescription.cpp.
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
    virtual float s38(int);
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
    virtual float s38(int);
};

extern "C" unsigned char g_014589b8[];
struct C_00455660 { void FUN_00455660(unsigned int, unsigned int); };
struct C_00838020 { int FUN_00838020(unsigned int, unsigned int, unsigned int); };
struct C_00838330 { int FUN_00838330(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00a98d60(char* self, int edx_unused, int a4)
{
    char* il2c_e0;
    int v_l8[2];
    int t1006;
    int t1008;
    int t1014;
    int t1012;
    int t1013;
    int t1016;
    int t1022;
    int t1023;
    int t1025;
    float t11;
    int t1036;
    int t1035;
    float t1038;
    int t1044;
    float t24;
    t1006 = (int)((int)(self));
    t1008 = (int)((C_00838020*)((int)(a4)))->FUN_00838020((unsigned int)(((int)((int)&v_l8))), (unsigned int)((int)1), (unsigned int)((int)2147483647));
    t1014 = (int)(((int)(*(int*)((char*)(t1006) + 12))) + (int)68);
    il2c_e0 = (char*)(t1014) + 0;
    t1012 = (int)(*(int*)(il2c_e0 + 4));
    t1013 = (int)(*(int*)il2c_e0);
    t1016 = (int)(*(int*)((char*)(t1014) + 4) - t1012);
    (*(int*)&v_l8[1]) = (int)(t1008);
    memcpy((void*)((unsigned int)(t1013)), (const void*)((unsigned int)(t1012)), (unsigned int)((unsigned int)(t1016)));
    t1022 = (int)(-((int)(((int)(t1012 - t1013)) >> (int)2)));
    t1023 = (int)(t1022 + t1022);
    *(int*)((char*)(t1014) + 4) += ((int)(t1023 + t1023));
    t1025 = (int)((int)0);
    if ((*(int*)&v_l8[0]) > t1025) {
        do {
            float v_l12;
            v_l12 = (float)((float)((il2c_vc0*)(((int)(*(int*)((char*)(t1006) + 4)))))->s38((int)(((int)(*(int*)((char*)(((int)((*(int*)&v_l8[1])))) + (t1025)*4))))));
            t1036 = (int)(((int)(*(int*)((char*)(t1006) + 12))) + (int)68);
            t1035 = (int)(*(int*)((char*)(t1036) + 4));
            if ((unsigned int)(t1035) < (unsigned int)*(int*)((char*)(t1036) + 8)) {
                *(int*)((char*)(t1036) + 4) = (int)(((int)(t1035 + (int)4)));
                if (t1035 != (int)0) {
                    *(float*)((char*)(t1035)) = (float)(((float)(v_l12)));
                }
            } else {
                ((C_00455660*)(t1036))->FUN_00455660((unsigned int)(t1035), (unsigned int)(((int)((int)&v_l12))));
            }
            t1025 = (int)(t1025 + (int)1);
        } while (t1025 < (*(int*)&v_l8[0]));
    }
    t1044 = (int)((C_00838330*)((int)(a4)))->FUN_00838330((unsigned int)((int)g_014589b8), (unsigned int)((int)1));
    if (t1044 != (int)0) {
        *(float*)((char*)(((int)(*(int*)((char*)(t1006) + 12)))) + 88) = (float)((float)((il2c_vc1*)(((int)(*(int*)((char*)(t1006) + 4)))))->s38((int)(((int)(*(int*)((char*)(t1044)))))));
    }
    return;
}
