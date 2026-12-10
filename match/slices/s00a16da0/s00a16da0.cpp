// 0x00a16da0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a168c0/s00a168c0.cpp, src/game/SPAudio/AudioPrimitiveAggregate.cpp.
#include <string.h>
struct il2c_gm0 { void m(unsigned int); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int);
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
    virtual int s12();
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
    virtual int s12();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};


extern "C" bool __fastcall FUN_00a16da0(char* self, int edx_unused)
{
    char* il2c_e0;
    int t1004;
    int t1005;
    int t13;
    int t1011;
    int t1013;
    int t1016;
    int t1017;
    int t1020;
    int t1023;
    int t1024;
    int t1029;
    int t1035;
    int t1040;
    int t1041;
    int t1043;
    int t1047;
    int t1048;
    int t1049;
    int t1050;
    int t1051;
    bool t1054;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004)));
    (((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1005) + 44))))((unsigned int)((int)0));
    t13 = (int)(*(int*)((char*)(t1004) + 20));
    t1011 = (int)(*(int*)((char*)(t1004) + 16));
    if (t1011 != t13) {
        do {
            t1013 = (int)(*(int*)((char*)(t1011)));
            t1016 = (int)(t1013);
            t1017 = (int)((il2c_vc1*)(t1016))->s12();
            t1020 = (int)(t1017);
            t1023 = (int)(t1004);
            t1024 = (int)((il2c_vc2*)(t1023))->s12();
            if (t1020 == t1024) {
                t1029 = (int)(t1013);
                ((il2c_vc3*)(t1029))->s5();
            }
            t1035 = (int)(t1013);
            ((il2c_vc4*)(t1035))->s1();
            t1011 = (int)(t1011 + (int)4);
        } while (t1011 != t13);
    }
    il2c_e0 = (char*)(t1004) + 16;
    t1040 = (int)(*(int*)(il2c_e0 + 4));
    t1041 = (int)(*(int*)il2c_e0);
    t1043 = (int)(*(int*)((char*)(t1004) + 20) - t1040);
    memcpy((void*)((unsigned int)(t1041)), (const void*)((unsigned int)(t1040)), (unsigned int)((unsigned int)(t1043)));
    t1047 = (int)(t1040 - t1041);
    t1048 = (int)(t1047 >> (int)2);
    t1049 = (int)(-t1048);
    t1050 = (int)(t1049 + t1049);
    t1051 = (int)(t1050 + t1050);
    *(int*)((char*)(t1004) + 20) += t1051;
    t1054 = true;
    return (bool)(t1054);
}

