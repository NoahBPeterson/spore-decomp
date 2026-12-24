// 0x00dc7590: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dc67d0/s00dc67d0.cpp, src/game/SPGonzago/SPVehicleBehaviorTree.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_0137e8e0(...);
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
    virtual int s11();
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
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual int s46(int);
};

struct C_00afa070 { void FUN_00afa070(unsigned int); };
struct C_00afafd0 { void FUN_00afafd0(); };
struct C_00c9e960 { int FUN_00c9e960(unsigned int); };

extern "C" void __cdecl FUN_00dc7590(int a4, int a8, int a12)
{
    int t1003;
    int t1008;
    int t1009;
    int t1012;
    float t1015;
    float t1016;
    float t1017;
    int t1018;
    int t1019;
    int t1022;
    int t1025;
    int t1026;
    int t1033;
    int t1036;
    int t1037;
    int t1038;
    float t1039;
    int t1040;
    int v_l24[6];
    float t1041;
    int t1042;
    float t1043;
    int t1044;
    int t1045;
    int t12;
    int t27;
    float t13;
    float t14;
    float t15;
    float t21;
    float v_l28;
    float t1049;
    int t1050;
    if ((unsigned char)(a12) != (unsigned char)0) {
        t1003 = (int)((int)(a8));
        ((C_00afafd0*)(t1003))->FUN_00afafd0();
    }
    t1008 = (int)(*(int*)((char*)((int)(a4))));
    if (t1008 != (int)*(int*)((char*)((int)(a4)) + 4)) {
        t1009 = (int)(*(int*)((char*)((int)(a4)) + 96));
        t1012 = (int)((il2c_vc0*)(t1009))->s11();
        t1015 = *(float*)((char*)(t1012));
        (*(float*)&v_l24[3]) = t1015;
        t1016 = *(float*)((char*)(t1012) + 4);
        (*(float*)&v_l24[4]) = t1016;
        t1017 = *(float*)((char*)(t1012) + 8);
        _ReadWriteBarrier();
        t1018 = (int)(*(int*)((char*)((int)(a4))));
        _ReadWriteBarrier();
        t1019 = (int)(*(int*)((char*)(t1018)));
        (*(float*)&v_l24[5]) = t1017;
        if (t1019 != (int)0) {
            t1022 = (int)((il2c_vc1*)(t1019))->s46((int)((int)&FUN_0137e8e0));
            *(int*)&(a12) = (int)(t1022);
        } else {
            *(int*)&(a12) = (int)((int)0);
        }
        t1025 = (int)(*(int*)((char*)((int)(a8)) + 84));
        t1026 = (int)(t1025 - (int)*(int*)((char*)((int)(a8)) + 80));
        t1033 = (int)(t1026 / (int)24);
        if (t1033 > (int)0) {
            t1036 = (int)((int)0);
            t1037 = (int)(t1033);
            do {
                t1038 = (int)(*(int*)((char*)((int)(a8)) + 80));
                t1040 = (int)(t1038 + t1036);
                t1039 = *(float*)((char*)(t1040) + 12);
                (*(float*)&v_l24[0]) = t1039;
                t1041 = *(float*)((char*)(t1040) + 16);
                t1042 = (int)((int)&v_l24);
                (*(float*)&v_l24[1]) = t1041;
                t1043 = *(float*)((char*)(t1040) + 20);
                t1044 = (int)((int)(a12));
                (*(float*)&v_l24[2]) = t1043;
                t1045 = (int)((C_00c9e960*)(t1044))->FUN_00c9e960((unsigned int)(t1042));
                if ((unsigned char)(t1045) == (unsigned char)0) {
                    t12 = (int)((int)1);
                    t27 = (int)(t1040);
                    ((C_00afa070*)(t27))->FUN_00afa070((unsigned int)(t12));
                } else {
                    t13 = (float)((*(float*)&v_l24[3]) - (*(float*)&v_l24[0]));
                    t14 = (float)((*(float*)&v_l24[4]) - (*(float*)&v_l24[1]));
                    t15 = (float)((*(float*)&v_l24[5]) - (*(float*)&v_l24[2]));
                    t21 = (float)sqrt((double)(t13 * t13 + (t14 * t14 + t15 * t15)));
                    v_l28 = t21;
                    if (t21 > (float)*(float*)((char*)((int)(a4)) + 128) || (t1049 = *(float*)((char*)((int)(a4)) + 124), t1049 > v_l28)) {
                        t12 = (int)((int)2);
                        t1050 = (int)(t1040);
                        ((C_00afa070*)(t1050))->FUN_00afa070((unsigned int)(t12));
                    }
                }
                t1036 = (int)(t1036 + (int)24);
                t1037 = (int)(t1037 - (int)1);
            } while (t1037 != (int)0);
        }
    }
    return;
}
