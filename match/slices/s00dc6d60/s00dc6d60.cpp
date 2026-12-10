// 0x00dc6d60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dc67d0/s00dc67d0.cpp, src/game/SPGonzago/SPVehicleBehaviorTree.cpp.
#include <math.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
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

struct C_00bfc400 { float FUN_00bfc400(); };
struct C_00c9e880 { int FUN_00c9e880(); };
extern "C" int __cdecl FUN_00dc69a0(...);

extern "C" float __cdecl FUN_00dc6d60(float a4, int a8, int a12, int a16)
{
    int t1003;
    int t1004;
    int t1008;
    int t1010;
    int t1014;
    int t1016;
    int t1019;
    int t1020;
    int t1021;
    float t10;
    float t11;
    float t12;
    int t1024;
    int t1025;
    double t18;
    float v_l4;
    float t20;
    unsigned char t22;
    int t24;
    float t1031;
    int t1033;
    float t27;
    t1003 = (int)((int)(*(int*)&a4));
    t1004 = (int)FUN_00dc69a0((unsigned int)(t1003), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1004 != (int)0) {
        t1008 = (int)(t1004);
        t1010 = (int)((il2c_vc0*)(t1008))->s2();
        t1014 = (int)(t1010);
        t1016 = (int)((il2c_vc1*)(t1014))->s11();
        t1019 = (int)(t1003);
        t1020 = (int)(t1016);
        t1021 = (int)((C_00c9e880*)(t1019))->FUN_00c9e880();
        t10 = (float)((float)*(float*)((char*)(t1021)) - (float)*(float*)((char*)(t1020)));
        t11 = (float)((float)*(float*)((char*)(t1021) + 4) - (float)*(float*)((char*)(t1020) + 4));
        t12 = (float)((float)*(float*)((char*)(t1021) + 8) - (float)*(float*)((char*)(t1020) + 8));
        t1024 = (int)(t1003 + (int)1288);
        t1025 = (int)(t1024);
        t18 = (double)sqrt((double)(((t10 * t10) + ((t11 * t11) + (t12 * t12)))));
        v_l4 = (float)(t18);
        t20 = (float)((C_00bfc400*)(t1025))->FUN_00bfc400();
        if (t20 > v_l4) {
            return (float)((float)1);
        }
        t22 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1003) + 676) & (unsigned char)6);
        if (t22 == (unsigned char)0) {
            t24 = (int)((int)(a16) & (int)256);
            if (t24 != (int)0) {
                t1031 = (float)((float)(60.0f));
            } else {
                t1031 = (float)((float)0);
            }
            t1033 = (int)(t1024);
            *(float*)&(a4) = (float)(t1031);
            t27 = (float)((C_00bfc400*)(t1033))->FUN_00bfc400();
            if ((t27 + (float)(a4)) > v_l4) {
                return (float)((float)1);
            }
        }
    }
    return (float)((float)0);
}
