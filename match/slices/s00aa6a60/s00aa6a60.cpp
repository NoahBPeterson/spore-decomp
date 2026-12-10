// 0x00aa6a60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00aa6880/s00aa6880.cpp.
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

extern "C" unsigned char g_013cc538[];
extern "C" unsigned char g_01414598[];
extern "C" unsigned char g_01457fe4[];
struct C_00455660 { void FUN_00455660(unsigned int, unsigned int); };
struct C_00837f20 { int FUN_00837f20(unsigned int); };
struct C_00838020 { int FUN_00838020(unsigned int, unsigned int, unsigned int); };
struct C_008380b0 { int FUN_008380b0(unsigned int); };

extern "C" void __fastcall FUN_00aa6a60(char* self, int edx_unused, int a4)
{
    char* il2c_e0;
    int v_l8[2];
    int t1006;
    int t1008;
    int t1011;
    int t1014;
    int t1012;
    int t1013;
    int t1016;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    float t11;
    float v_l12;
    int t1034;
    int t1036;
    int t1035;
    int t1037;
    float t1038;
    int t1044;
    int t1045;
    int t1048;
    int t1051;
    int t1054;
    int t1052;
    int t1053;
    int t1055;
    int t1056;
    int t1057;
    float t1058;
    float t1059;
    float t1060;
    int t1061;
    int t1062;
    int t1063;
    int t1064;
    int t1065;
    t1006 = (int)((int)(self));
    t1008 = (int)((C_00838020*)((int)(a4)))->FUN_00838020((unsigned int)((int)((int)&v_l8)), (unsigned int)((int)1), (unsigned int)((int)2147483647));
    t1011 = (int)(*(int*)((char*)(t1006) + 12));
    t1014 = (int)(t1011 + (int)416);
    il2c_e0 = (char*)(t1014) + 0;
    t1012 = (int)(*(int*)(il2c_e0 + 4));
    t1013 = (int)(*(int*)il2c_e0);
    t1016 = (int)(*(int*)((char*)(t1014) + 4) - t1012);
    (*(int*)&v_l8[1]) = (int)(t1008);
    memcpy((void*)((unsigned int)(t1013)), (const void*)((unsigned int)(t1012)), (unsigned int)((unsigned int)(t1016)));
    t1020 = (int)(t1012 - t1013);
    t1021 = (int)(t1020 >> (int)2);
    t1022 = (int)(-t1021);
    t1023 = (int)(t1022 + t1022);
    t1024 = (int)(t1023 + t1023);
    *(int*)((char*)(t1014) + 4) += t1024;
    t1025 = (int)((int)0);
    if ((*(int*)&v_l8[0]) > t1025) {
        do {
            t1026 = (int)(*(int*)((char*)(t1006) + 4));
            t1027 = (int)((*(int*)&v_l8[1]));
            t11 = (float)((il2c_vc0*)(t1026))->s38((int)((int)(*(int*)((char*)(t1027) + (t1025)*4))));
            v_l12 = (float)(t11);
            t1034 = (int)(*(int*)((char*)(t1006) + 12));
            t1036 = (int)(t1034 + (int)416);
            t1035 = (int)(*(int*)((char*)(t1036) + 4));
            if ((unsigned int)(t1035) < (unsigned int)*(int*)((char*)(t1036) + 8)) {
                t1037 = (int)(t1035 + (int)4);
                *(int*)((char*)(t1036) + 4) = (int)(t1037);
                if (t1035 != (int)0) {
                    t1038 = (float)(v_l12);
                    *(float*)((char*)(t1035)) = (float)(t1038);
                }
            } else {
                ((C_00455660*)(t1036))->FUN_00455660((unsigned int)(t1035), (unsigned int)((int)((int)&v_l12)));
            }
            t1025 = (int)(t1025 + (int)1);
        } while (t1025 < (*(int*)&v_l8[0]));
    }
    t1044 = (int)((int)(a4));
    t1045 = (int)((C_00837f20*)(t1044))->FUN_00837f20((unsigned int)((int)0));
    t1048 = (int)((int (__cdecl*)(...))(*(int*)g_013cc538))(t1045, (int)g_01414598);
    if (t1048 != (int)0) {
        t1051 = (int)(*(int*)((char*)(t1006) + 12));
        t1054 = (int)(t1051 + (int)416);
        t1052 = (int)(*(int*)((char*)(t1054)));
        t1053 = (int)(*(int*)((char*)(t1054) + 4));
        t1055 = (int)(t1053 - t1052);
        t1056 = (int)(t1055 >> (int)2);
        t1057 = (int)((int)0);
        if ((unsigned int)(t1056) > (unsigned int)0) {
            t1058 = (float)((float)(0.003921569f));
            do {
                t1059 = (float)(*(float*)((char*)(t1052) + (t1057)*4));
                t1060 = (float)(t1059 * t1058);
                *(float*)((char*)(t1052) + (t1057)*4) = (float)(t1060);
                t1052 = (int)(*(int*)((char*)(t1054)));
                t1061 = (int)(*(int*)((char*)(t1054) + 4));
                t1062 = (int)(t1061 - t1052);
                t1057 = (int)(t1057 + (int)1);
                t1063 = (int)(t1062 >> (int)2);
            } while ((unsigned int)(t1057) < (unsigned int)(t1063));
        }
    }
    t1064 = (int)(*(int*)((char*)(t1006) + 12));
    *(int*)((char*)(t1064) + 16) |= (int)1073741824;
    t1065 = (int)((int)(a4));
    ((C_008380b0*)(t1065))->FUN_008380b0((unsigned int)((int)g_01457fe4));
    return;
}

