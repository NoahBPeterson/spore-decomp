// 0x00eae9b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00eae0f0/s00eae0f0.cpp, src/game/SPGonzago/SPAudioPlayerCityMusic.cpp.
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
    virtual int s8();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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
    virtual int s8();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
};

extern "C" void __cdecl FUN_0093a780(...);
struct C_00ea9440 { void FUN_00ea9440(unsigned int, unsigned int); };
struct C_00eade60 { void FUN_00eade60(unsigned int); };

extern "C" void __cdecl FUN_00eae9b0(int a4, int a8)
{
    char* il2c_e0;
    int x8;
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1025;
    int t1027;
    int t1035;
    int t1039;
    int t1042;
    int t1043;
    int t1047;
    int t1049;
    int t1056;
    int t1058;
    int t1060;
    int t1067;
    t1003 = (int)((int)(a8));
    il2c_e0 = (char*)(t1003) + 0;
    t1004 = (int)(*(int*)(il2c_e0 + 4));
    t1005 = (int)(*(int*)il2c_e0);
    t1007 = (int)(*(int*)((char*)(t1003) + 4) - t1004);
    memcpy((void*)((unsigned int)(t1005)), (const void*)((unsigned int)(t1004)), (unsigned int)((unsigned int)(t1007)));
    t1012 = (int)(t1004 - t1005);
    t1013 = (int)(t1012 >> (int)2);
    t1014 = (int)(-t1013);
    t1015 = (int)(t1014 + t1014);
    t1016 = (int)(t1015 + t1015);
    *(int*)((char*)(t1003) + 4) += t1016;
    t1017 = (int)((int)(a4));
    t1020 = (int)(t1017);
    il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1017);
    *(int*)&(x8) = (int)((int)0);
    t1021 = (int)rq1->s8();
    t1025 = (int)(t1021);
    t1027 = (int)((il2c_vc1*)(t1025))->s6();
    FUN_0093a780((unsigned int)(t1027), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1035 = (int)(t1003);
    ((C_00eade60*)(t1035))->FUN_00eade60((unsigned int)(((int)((int)(x8)))));
    t1039 = (int)((int)0);
    if ((unsigned int)((int)(x8)) > (unsigned int)(t1039)) {
        do {
            int x4;
            t1042 = (int)(t1017);
            t1043 = (int)((il2c_vc2*)(t1042))->s8();
            t1047 = (int)(t1043);
            t1049 = (int)((il2c_vc3*)(t1047))->s6();
            FUN_0093a780((unsigned int)(t1049), (unsigned int)(((int)((int)&x4))), (unsigned int)((int)1), (unsigned int)((int)0));
            t1056 = (int)(*(int*)((char*)(t1003) + 4));
            if ((unsigned int)(t1056) < (unsigned int)*(int*)((char*)(t1003) + 8)) {
                *(int*)((char*)(t1003) + 4) = (int)(((int)(t1056 + (int)4)));
                if (t1056 != (int)0) {
                    t1058 = (int)((int)(x4));
                    *(int*)((char*)(t1056)) = (int)(t1058);
                }
            } else {
                t1060 = (int)(t1003);
                ((C_00ea9440*)(t1060))->FUN_00ea9440((unsigned int)(t1056), (unsigned int)(((int)((int)&x4))));
            }
            t1039 = (int)(t1039 + (int)1);
        } while ((unsigned int)(t1039) < (unsigned int)((int)(x8)));
    }
    t1067 = (int)(t1017);
    ((il2c_vc4*)(t1067))->s7();
    return;
}
