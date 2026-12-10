// 0x00b7c9c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b7bd50/s00b7bd50.cpp, src/game/SPGonzago/_at_00b70000.cpp.
struct il2c_fr0 {
    float v_l36;
    float v_l32;
    float v_l28;
    float v_l24;
    float v_l20;
    float v_l16;
    int v_l12[3];
};
#include <math.h>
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
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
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
    virtual int s11();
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
    virtual int s22();
};

extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_014651ac[];
extern "C" unsigned char g_014651bc[];
extern "C" int __cdecl FUN_0067dd10(...);
struct C_007c3d30 { void FUN_007c3d30(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00b7c9c0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1009;
    float t1011;
    int t1014;
    float t1017;
    float t1018;
    float t1019;
    int t1020;
    int t1024;
    int t1026;
    int t1029;
    int t1030;
    float t1034;
    float t1035;
    float t1036;
    float t1037;
    float t1038;
    float t1039;
    double t16;
    int t1040;
    il2c_fr0 fr0;
    t1002 = (int)((int)(self));
    *(volatile int*)((char*)(t1002) + 4) = (int)((int)g_013ec458);
    *(int*)((char*)(t1002) + 8) = (int)((int)0);
    *(int*)((char*)(t1002)) = (int)((int)g_014651bc);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_014651ac);
    *(int*)((char*)(t1002) + 12) = (int)((int)(a4));
    if ((int)(a4) != (int)0) {
        ((il2c_vc0*)((int)(a4)))->s47();
    }
    t1009 = (int)(*(int*)((char*)(t1002) + 12));
    t1011 = (float)((float)0);
    *(float*)((char*)(t1002) + 16) = (float)(t1011);
    if (t1009 != (int)0) {
        t1014 = (int)((il2c_vc1*)(t1009))->s11();
        t1017 = (float)(*(float*)((char*)(t1014)));
        fr0.v_l36 = (float)(t1017);
        t1018 = (float)(*(float*)((char*)(t1014) + 4));
        fr0.v_l32 = (float)(t1018);
        t1019 = (float)(*(float*)((char*)(t1014) + 8));
        fr0.v_l28 = (float)(t1019);
        t1020 = (int)FUN_0067dd10();
        t1024 = (int)(t1020);
        t1026 = (int)((il2c_vc2*)(t1024))->s22();
        t1029 = (int)((int)&fr0.v_l12);
        t1030 = (int)(t1026);
        ((C_007c3d30*)(t1030))->FUN_007c3d30((unsigned int)(t1029), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        t1034 = (float)((*(float*)&fr0.v_l12));
        t1035 = (float)(t1034 - fr0.v_l36);
        fr0.v_l24 = (float)(t1035);
        t1036 = (float)((*(float*)&fr0.v_l12[1]));
        t1037 = (float)(t1036 - fr0.v_l32);
        fr0.v_l20 = (float)(t1037);
        t1038 = (float)((*(float*)&fr0.v_l12[2]));
        t1039 = (float)(t1038 - fr0.v_l28);
        fr0.v_l16 = (float)(t1039);
        t16 = (double)sqrt((double)((((fr0.v_l16 * fr0.v_l16) + (fr0.v_l20 * fr0.v_l20)) + (fr0.v_l24 * fr0.v_l24))));
        *(float*)((char*)(t1002) + 16) = (float)(t16);
    }
    t1040 = (int)(t1002);
    return (int)(t1040);
}

