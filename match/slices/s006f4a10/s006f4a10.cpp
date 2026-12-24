// 0x006f4a10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006f43e0/s006f43e0.cpp, src/game/SPEngine/_at_006f0000.cpp.
#include <string.h>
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
    virtual int s20();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};

extern "C" unsigned char g_016194f8[];
extern "C" unsigned char g_016194fc[];
extern "C" unsigned char g_01619500[];
extern "C" unsigned char g_01619638[];
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
extern "C" int __cdecl FUN_0067dd10(...);
struct C_007c40f0 { void FUN_007c40f0(unsigned int); };

extern "C" void __fastcall FUN_006f4a10(char* self, int edx_unused, int a4, float a8, int a12)
{
    unsigned char t1001;
    int t1004;
    float t1005;
    float t1006;
    int t1008;
    float t1009;
    int t1011;
    float t1012;
    int t1013;
    int t1017;
    int t1018;
    float t1019;
    int t1021;
    int t1022;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1033;
    int t1035;
    int t1040;
    float t1051;
    float t1053;
    float t1055;
    float t16;
    float t17;
    float t1058;
    t1001 = (unsigned char)((unsigned char)(a12));
    t1004 = (int)((int)(self));
    if (t1001 != (unsigned char)0) {
        float ob1[3];
        int v_l36[9];
        int v_l56[5];
        *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)(((int)((int)0))));
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((unsigned short)(((int)((int)0))));
        (*(float*)&v_l56[1]) = (float)(((float)((float)(*(float*)g_016194f8))));
        (*(float*)&v_l56[2]) = (float)(((float)((float)(*(float*)g_016194fc))));
        (*(float*)&v_l56[3]) = (float)(((float)((float)(*(float*)g_01619500))));
        (*(float*)&v_l56[4]) = (float)(((float)((float)(1.0f))));
        t1013 = (int)((int)&v_l36);
        ((C_0041cb40*)(t1013))->FUN_0041cb40((unsigned int)((int)g_01619638));
        t1017 = (int)((int)(*(int*)g_016194f8));
        t1018 = (int)((int)(*(int*)g_016194fc));
        t1019 = (float)((float)(1.0f));
        t1021 = (int)((int)g_01619638);
        t1022 = (int)((int)&v_l36);
        memcpy((void*)(t1022), (const void*)(t1021), (unsigned int)((int)36));
        t1026 = (int)((int)(*(int*)g_01619500));
        *(int*)&v_l56[1] = (int)(t1017);
        *(int*)&v_l56[2] = (int)(t1018);
        t1027 = (int)((int)0);
        t1028 = (int)((int)0);
        (*(float*)&v_l56[4]) = (float)(t1019);
        *(int*)&v_l56[3] = (int)(t1026);
        *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)(t1027));
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((unsigned short)(t1028));
        t1029 = (int)FUN_0067dd10();
        t1033 = (int)(t1029);
        t1035 = (int)((il2c_vc0*)(t1033))->s20();
        t1040 = (int)(t1035);
        ((C_007c40f0*)((int)((il2c_vc1*)(t1040))->s7()))->FUN_007c40f0((unsigned int)(((int)((int)&v_l56))));
        t1051 = (float)(((float)((*(float*)&v_l56[1]))) - (float)*(float*)((char*)((int)(a4))));
        ob1[0] = (float)(t1051);
        t1053 = (float)(((float)((*(float*)&v_l56[2]))) - (float)*(float*)((char*)((int)(a4)) + 4));
        ob1[1] = (float)(t1053);
        t1055 = (float)(((float)((*(float*)&v_l56[3]))) - (float)*(float*)((char*)((int)(a4)) + 8));
        ob1[2] = (float)(t1055);
        t16 = (float)sqrt((double)((((ob1[2] * ob1[2]) + (ob1[1] * ob1[1])) + (ob1[0] * ob1[0]))));
        t17 = (float)(t16 / (float)*(float*)((char*)(t1004) + 336));
        *(float*)((char*)(t1004) + 424) = (float)(t17);
        if (t17 > (float)1) {
            t1055 = (float)((float)(1.0f));
            *(float*)((char*)(t1004) + 424) = (float)(t1055);
        }
        t1058 = (float)((float)0);
        *(float*)((char*)(t1004) + 428) = (float)(t1058);
        *(float*)((char*)(t1004) + 432) = (float)(((float)((float)(a8))));
    }
    *(unsigned char*)((char*)(t1004) + 420) = (unsigned char)(t1001);
    return;
}
