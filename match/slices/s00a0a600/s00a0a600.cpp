// 0x00a0a600: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a099e0/s00a099e0.cpp, src/game/SPCreatureAnim/SPCreatureAnimManager.cpp.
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
    virtual void s15(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_006782c0(...);

extern "C" bool __fastcall FUN_00a0a600(char* self, int edx_unused)
{
    char* il2c_e0;
    int t1004;
    int t1007;
    int t1008;
    int t1017;
    int t1018;
    int t1026;
    int t1027;
    int t1029;
    int t1035;
    int t1036;
    int t1037;
    int t1040;
    int t1039;
    int t1041;
    int t1045;
    int t1046;
    int t1052;
    t1004 = (int)((int)(self));
    t1007 = (int)((int)0);
    t1008 = (int)(((int)(((int)(*(int*)((char*)(t1004) + 40))) - (int)*(int*)((char*)(t1004) + 36))) >> (int)2);
    if ((unsigned int)(t1008) > (unsigned int)0) {
        do {
            ((il2c_vc0*)(((int)(t1004))))->s15((int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1004) + 36)))) + (t1007)*4)))));
            t1007 = (int)(t1007 + (int)1);
        } while ((unsigned int)(t1007) < (unsigned int)(t1008));
    }
    il2c_e0 = (char*)(t1004) + 36;
    t1017 = (int)(*(int*)(il2c_e0 + 4));
    t1018 = (int)(*(int*)il2c_e0);
    memcpy((void*)((unsigned int)(t1018)), (const void*)((unsigned int)(t1017)), (unsigned int)((unsigned int)(((int)(*(int*)((char*)(t1004) + 40) - t1017)))));
    t1026 = (int)(-((int)(((int)(t1017 - t1018)) >> (int)2)));
    t1027 = (int)(t1026 + t1026);
    *(int*)((char*)(t1004) + 40) += ((int)(t1027 + t1027));
    int* lq1 = (int*)((char*)(t1004) + 68);
    t1029 = (int)(*lq1);
    if (t1029 != (int)0) {
        *(int*)((char*)(t1004) + 68) = (int)((int)0);
        ((il2c_vc1*)(t1029))->s1();
    }
    t1035 = (int)(*(int*)((char*)(t1004) + 28));
    t1036 = (int)(*(int*)((char*)(t1035) + 108));
    t1037 = (int)(*(int*)((char*)(t1035) + 104));
    if (t1037 != t1036) {
        while ((int)*(int*)((char*)(t1037)) != t1004 && (t1037 = (int)(t1037 + (int)4), t1037 != t1036)) {
        }
    }
    t1040 = (int)(((int)(*(volatile int*)((char*)(t1004) + 28))) + (int)104);
    t1041 = (int)(t1037 + (int)4);
    t1039 = (int)(*(int*)((char*)(t1040) + 4));
    if ((unsigned int)(t1041) < (unsigned int)(t1039)) {
        FUN_006782c0((unsigned int)(t1041), (unsigned int)(t1039), (unsigned int)(t1037));
    }
    *(int*)((char*)(t1040) + 4) += (int)(-4);
    t1045 = (int)(*(volatile int*)((char*)(t1040) + 4));
    t1046 = (int)(*(int*)((char*)(t1045)));
    if (t1046 != (int)0) {
        ((il2c_vc2*)(t1046))->s1();
    }
    t1052 = (int)(*(int*)((char*)(t1004) + 28));
    if (t1052 != (int)0) {
        *(int*)((char*)(t1004) + 28) = (int)((int)0);
        ((il2c_vc3*)(t1052))->s1();
    }
    return (bool)((true));
}
