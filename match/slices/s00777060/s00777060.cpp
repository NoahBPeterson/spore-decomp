// 0x00777060: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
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

struct C_0067dcc0 { int FUN_0067dcc0(); };
extern "C" int __cdecl FUN_006f43e0(...);
struct C_0070f520 { void FUN_0070f520(unsigned int, unsigned int); };
struct C_007c3ba0 { void FUN_007c3ba0(); };
struct C_007c4000 { void FUN_007c4000(); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00777060 {
    __forceinline void f() {
        int t1015;
        int t1017;
        int t1019;
        int t1022;
        int t1027;
        int t1028;
        int t1029;
        int t1030;
        int t1031;
        t1015 = (int)(*(int*)((char*)this + 4));
        t1017 = (int)(*(int*)((char*)this));
        t1019 = (int)FUN_006f43e0((unsigned int)(t1015), (unsigned int)(t1015), (unsigned int)(t1017));
        t1022 = (int)(*(int*)((char*)((int)this) + 4));
        ((C_0070f520*)((int)this))->FUN_0070f520((unsigned int)(t1019), (unsigned int)(t1022));
        t1027 = (int)(t1015 - t1017);
        t1028 = (int)(t1027 >> (int)2);
        t1029 = (int)(-t1028);
        t1030 = (int)(t1029 + t1029);
        t1031 = (int)(t1030 + t1030);
        *(int*)((char*)((int)this) + 4) += t1031;
    }
};
struct il2c_m2_00777060 {
    __forceinline void f() {
        int t1032;
        int t1037;
        int t1038;
        t1032 = (int)(*(int*)((char*)this));
        if (t1032 != (int)0) {
            ((C_007c3ba0*)(t1032))->FUN_007c3ba0();
            t1037 = (int)(*(int*)((char*)this));
            if (t1037 != (int)0) {
                t1038 = (int)(t1037);
                ((C_007c4000*)(t1038))->FUN_007c4000();
                FUN_00f47380((unsigned int)(t1037));
            }
        }
    }
};

extern "C" bool __fastcall FUN_00777060(char* self, int edx_unused)
{
    char* il2c_e0;
    int t1004;
    int t1005;
    int t1008;
    int t1010;
    int t1045;
    int t1046;
    int t1048;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    int t1056;
    bool t1059;
    t1004 = (int)((int)(self));
    t1005 = (int)((C_0067dcc0*)((int)(self)))->FUN_0067dcc0();
    if (t1005 != (int)0) {
        if (t1004 != (int)0) {
            t1008 = (int)(t1004 + (int)8);
        } else {
            t1008 = (int)((int)0);
        }
        t1010 = (int)(t1005);
        ((il2c_vc0*)(t1010))->s11((int)(t1008), (int)((int)110291553), (int)((int)(-9999)));
    }
    ((il2c_m1_00777060*)((int)(t1004 + (int)352)))->f();
    ((il2c_m2_00777060*)((int)(t1004 + (int)316)))->f();
    il2c_e0 = (char*)(t1004) + 268;
    t1045 = (int)(*(int*)(il2c_e0 + 4));
    t1046 = (int)(*(int*)il2c_e0);
    t1048 = (int)(*(int*)((char*)(t1004) + 272) - t1045);
    memcpy((void*)((unsigned int)(t1046)), (const void*)((unsigned int)(t1045)), (unsigned int)((unsigned int)(t1048)));
    t1052 = (int)(t1045 - t1046);
    t1053 = (int)(t1052 >> (int)2);
    t1054 = (int)(-t1053);
    t1055 = (int)(t1054 + t1054);
    t1056 = (int)(t1055 + t1055);
    *(int*)((char*)(t1004) + 272) += t1056;
    t1059 = true;
    return (bool)(t1059);
}

