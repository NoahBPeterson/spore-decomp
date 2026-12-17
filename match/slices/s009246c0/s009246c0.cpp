// 0x009246c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/ealog_imp.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};
struct il2c_gm1 { void m(unsigned int); };
typedef void (il2c_gm1::*il2c_gp1)(unsigned int);

extern "C" unsigned char g_0143dd9c[];
extern "C" unsigned char g_0143dec8[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
extern "C" int __cdecl FUN_00921580(...);
struct C_00924600 { void FUN_00924600(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00925cb0(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __fastcall FUN_009246c0(char* self, int edx_unused)
{
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1015;
    int t1018;
    int t1020;
    int t1021;
    int t1022;
    int t1026;
    int t1030;
    int t1031;
    char v_l1;
    int t1032;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1044;
    int t1048;
    t1005 = (int)((int)0);
    t1006 = (int)((int)(self));
    t1007 = (int)FUN_00f473a0((unsigned int)((int)60), (unsigned int)((int)g_0143dec8), (unsigned int)(t1005), (unsigned int)(t1005), (unsigned int)(t1005), (unsigned int)(t1005));
    t1010 = (int)(t1007);
    if (t1010 != t1005) {
        *(int*)((char*)(t1010)) = (int)((int)g_0143dd9c);
        *(int*)((char*)(t1010) + 4) = (int)(t1005);
        _ReadWriteBarrier();
        t1011 = (int)((int)g_01667bac);
        char* op1 = (char*)(t1010) + 8;
        *(int*)(op1) = (int)(t1011);
        *(int*)(op1 + 4) = (int)(t1011);
        *(int*)(op1 + 8) = (int)((int)g_01667bad);
        *(int*)((char*)(t1010) + 24) = (int)((int)1);
        t1012 = (int)FUN_00925cb0();
        t1015 = (int)(t1010 + (int)32);
        memset((void*)(t1015), (int)((int)0), (unsigned int)((int)16));
        *(int*)((char*)(t1010) + 52) = (int)(t1012);
        *(int*)((char*)(t1010) + 56) = (int)(t1005);
        *(int*)((char*)(t1015)) = (int)(t1015);
        *(int*)((char*)(t1010) + 36) = (int)(t1015);
        *(int*)((char*)(t1010) + 40) = (int)(t1005);
        *(unsigned char*)((char*)(t1010) + 44) = (unsigned char)((unsigned char)(t1005));
        *(int*)((char*)(t1010) + 48) = (int)(t1005);
    } else {
        t1010 = (int)((int)0);
    }
    t1018 = (int)(*(int*)((char*)(t1010)));
    t1020 = (int)(t1006);
    t1021 = (int)(t1018 + (int)24); int& ax1 = t1021;
    t1022 = (int)((il2c_vc0*)(t1020))->s7();
    t1026 = (int)(t1010);
    (((il2c_gm1*)(t1026))->*(*(il2c_gp1*)&(*(int*)((char*)(ax1)))))((unsigned int)(t1022));
    t1030 = (int)(*(int*)((char*)(t1006) + 24));
    t1031 = (int)((int)&v_l1);
    t1032 = (int)(t1010);
    *(unsigned char*)&(v_l1) = (unsigned char)((unsigned char)(t1005));
    ((C_00924600*)(t1032))->FUN_00924600((unsigned int)(t1031), (unsigned int)(t1030));
    t1036 = (int)(*(int*)((char*)(t1006) + 36));
    t1037 = (int)(t1006 + (int)32);
    if (t1036 != t1037) {
        do {
            t1038 = (int)(*(int*)((char*)(t1036) + 20));
            t1039 = (int)(*(int*)((char*)(t1036) + 16));
            t1040 = (int)(t1010);
            ((C_00924600*)(t1040))->FUN_00924600((unsigned int)(t1039), (unsigned int)(t1038));
            t1044 = (int)FUN_00921580((unsigned int)(t1036));
            t1036 = (int)(t1044);
        } while (t1036 != t1037);
    }
    t1048 = (int)(t1010);
    return (int)(t1048);
}
