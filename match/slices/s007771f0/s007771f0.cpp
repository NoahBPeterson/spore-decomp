// 0x007771f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00776730/s00776730.cpp, src/game/SPEngine/_at_00770000.cpp.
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
    virtual void s11(int, int, int);
};

extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_006f43e0(...);
struct C_0070f520 { void FUN_0070f520(unsigned int, unsigned int); };

struct il2c_m1_007771f0 {
    __forceinline void f() {
        int t1016;
        int t1017;
        int t1019;
        int t1022;
        int t1027;
        int t1028;
        int t1029;
        int t1030;
        int t1031;
        t1016 = (int)(*(int*)((char*)this));
        t1017 = (int)(*(int*)((char*)this + 4));
        t1019 = (int)FUN_006f43e0((unsigned int)(t1017), (unsigned int)(t1017), (unsigned int)(t1016));
        t1022 = (int)(*(int*)((char*)((int)this) + 4));
        ((C_0070f520*)((int)this))->FUN_0070f520((unsigned int)(t1019), (unsigned int)(t1022));
        t1027 = (int)(t1017 - t1016);
        t1028 = (int)(t1027 >> (int)2);
        t1029 = (int)(-t1028);
        t1030 = (int)(t1029 + t1029);
        t1031 = (int)(t1030 + t1030);
        *(int*)((char*)((int)this) + 4) += t1031;
    }
};

extern "C" bool __fastcall FUN_007771f0(char* self, int edx_unused)
{
    char* il2c_e0;
    int t1005;
    int t1006;
    int t1009;
    int t1011;
    int t1032;
    int t1033;
    int t1035;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    bool t1047;
    t1005 = (int)((int)(self));
    t1006 = (int)FUN_0067dcc0();
    if (t1006 != (int)0) {
        if (t1005 != (int)0) {
            t1009 = (int)(t1005 + (int)8);
        } else {
            t1009 = (int)((int)0);
        }
        t1011 = (int)(t1006);
        ((il2c_vc0*)(t1011))->s11((int)(t1009), (int)((int)110291553), (int)((int)(-9999)));
    }
    ((il2c_m1_007771f0*)((int)(t1005 + (int)352)))->f();
    il2c_e0 = (char*)(t1005) + 268;
    t1032 = (int)(*(int*)(il2c_e0 + 4));
    t1033 = (int)(*(int*)il2c_e0);
    t1035 = (int)(*(int*)((char*)(t1005) + 272) - t1032);
    memcpy((void*)((unsigned int)(t1033)), (const void*)((unsigned int)(t1032)), (unsigned int)((unsigned int)(t1035)));
    t1039 = (int)(t1032 - t1033);
    t1040 = (int)(t1039 >> (int)2);
    t1041 = (int)(-t1040);
    t1042 = (int)(t1041 + t1041);
    t1043 = (int)(t1042 + t1042);
    *(int*)((char*)(t1005) + 272) += t1043;
    t1047 = true;
    return (bool)(t1047);
}
