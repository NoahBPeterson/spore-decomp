// 0x00802950: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008019f0/s008019f0.cpp, src/game/Spui/SPUIDebugConsole.cpp.
struct il2c_fr0 {
    int v_l32;
    int v_l28[4];
    int v_l12;
    char pad0[4];
    int v_l4;
};
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int, int, int);
};

struct C_004bfc40 { int FUN_004bfc40(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00802950(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1012;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t6;
    int t1023;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    il2c_fr0 fr0;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 40));
    if (t1003 != (int)0) {
        t1003 = (int)((il2c_vc0*)(((int)(t1003 + (int)4))))->s5();
        fr0.v_l32 = (int)(t1003);
        if (t1003 != (int)0) {
            t1012 = (int)((int)(a4));
            (*(int*)&fr0.v_l28[2]) = (int)((int)65537);
            (*(int*)&fr0.v_l28[3]) = (int)((int)1);
            t1015 = (int)((int)(a8));
            t1016 = (int)strlen((const char*)(((int)(t1012))));
            t1017 = (int)(t1016 + (int)1);
            fr0.v_l12 = (int)(t1017);
            t1020 = (int)strlen((const char*)(((int)(t1015))));
            t6 = (int)(t1020 + t1017);
            t1023 = (int)((C_004bfc40*)(((int)(*(int*)((char*)(t1002) + 72)))))->FUN_004bfc40((unsigned int)(((int)(t6 + (int)1))), (unsigned int)((int)4));
            fr0.v_l4 = (int)(t1023);
            t1026 = (int)(t1012);
            t1027 = (int)(t1023);
            do {
                *(unsigned char*)&(t1023) = (unsigned char)(*(unsigned char*)((char*)(t1026)));
                *(unsigned char*)((char*)(t1027)) = (unsigned char)((unsigned char)(t1023));
                t1026 = (int)(t1026 + (int)1);
                t1027 = (int)(t1027 + (int)1);
            } while ((unsigned char)(t1023) != (unsigned char)0);
            t1028 = (int)(fr0.v_l12);
            t1029 = (int)(fr0.v_l4);
            t1030 = (int)(t1015);
            t1031 = (int)(t1028 + t1029);
            do {
                *(unsigned char*)&(t1029) = (unsigned char)(*(unsigned char*)((char*)(t1030)));
                *(unsigned char*)((char*)(t1031)) = (unsigned char)((unsigned char)(t1029));
                t1030 = (int)(t1030 + (int)1);
                t1031 = (int)(t1031 + (int)1);
            } while ((unsigned char)(t1029) != (unsigned char)0);
            t1032 = (int)(*(int*)((char*)(t1002) + 40));
            if (t1032 != (int)0) {
                t1033 = (int)(t1032 + (int)4);
            } else {
                t1033 = (int)((int)0);
            }
            t1003 = (int)((il2c_vc1*)(((int)(fr0.v_l32))))->s6((int)((int)0), (int)(t1033), (int)(((int)((int)&fr0.v_l28))));
        }
    }
    return;
}
