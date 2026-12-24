// 0x00baf460: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bae6f0/s00bae6f0.cpp, src/game/SPGonzago/_at_00ba0000.cpp.
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

struct C_004aa350 { void FUN_004aa350(unsigned int, unsigned int); };
struct C_00aea5d0 { void FUN_00aea5d0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" void __cdecl FUN_00f47380(...);
struct C_00f67d90 { int FUN_00f67d90(); };

struct il2c_m1_00baf460 {
    __forceinline int f(int& v_l20) {
        int t1014;
        int t1016;
        int t1017;
        int t1018;
        int t1022;
        t1014 = (int)(((int)(*(int*)((char*)((int)this) + 4))) - (int)*(int*)((char*)((int)this)));
        t1016 = (int)((int)this + (int)12);
        t1017 = (int)(t1014 >> (int)2);
        t1018 = (int)((int)&v_l20);
        ((C_004aa350*)(t1018))->FUN_004aa350((unsigned int)(t1017), (unsigned int)(t1016));
        t1022 = (int)(*(int*)((char*)((int)this) + 4));
        return t1022;
    }
};

extern "C" int __fastcall FUN_00baf460(char* self, int edx_unused, int a4)
{
    int t1038;
    int t1073;
    int t1005;
    int t1008;
    int t1009;
    int t1012;
    int t1015;
    int v_l20[5];
    int t1022;
    int t1023;
    int t1024;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1037;
    int t1040;
    int t1041;
    int t12;
    int t1043;
    int t1044;
    int t1047;
    int t1052;
    int t1056;
    int t1066;
    t1038 = (int)((int)(self));
    t1073 = (int)((int)0);
    t1005 = (int)FUN_00b3d300();
    t1008 = (int)(t1005);
    t1009 = (int)((C_00f67d90*)(t1008))->FUN_00f67d90();
    t1012 = (int)(t1009);
    t1015 = (int)(t1012 + (int)4484);
    t1022 = ((il2c_m1_00baf460*)(t1015))->f((*(int*)&v_l20[0]));
    t1023 = (int)(*(int*)((char*)(t1015)));
    t1024 = *(volatile int*)&v_l20[0];
    t1030 = (int)((int*)memcpy((void*)(t1024), (const void*)(t1023), (unsigned int)((char*)(t1022) - (char*)(t1023))) + ((int*)(t1022) - (int*)(t1023)));
    t1031 = (int)(t1030 - t1024);
    t1032 = (int)(t1031 >> (int)2);
    t1033 = (int)(t1032);
    t1034 = (int)((int)0);
    if (t1033 > (int)0) {
        t1073 = (int)(t1033);
        do {
            int v_l24;
            t1035 = (int)(*(int*)((char*)(t1024) + (t1034)*4));
            if (t1035 == (int)0) {
                t1037 = (int)(*(int*)((char*)(t1038) + 332));
            } else if (t1035 == (int)(-1)) {
                t1037 = (int)((int)0);
            } else {
                t1040 = (int)(t1035);
                t1041 = (int)((unsigned int)(t1040) >> (int)12);
                t12 = (int)(t1041 * (int)4);
                t1043 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1038) + 200)))) + (((int)(t1041 + t12)))*4));
                t1044 = (int)(t1035 & (int)4095);
                t1037 = (int)(*(int*)((char*)(t1043) + (t1044)*4));
            }
            v_l24 = (int)(t1037);
            if (t1037 != (int)0) {
                t1047 = (int)(t1037);
                ((il2c_vc0*)(t1047))->s0();
            }
            t1052 = (int)(*(int*)((char*)((int)(a4)) + 4));
            do {
                if ((unsigned int)(t1052) < (unsigned int)*(int*)((char*)((int)(a4)) + 8)) {
                    *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(t1052 + (int)4)));
                    if (t1052 != (int)0) {
                        *(int*)((char*)(t1052)) = (int)(t1037);
                        if (t1037 == (int)0) {
                            break;
                        }
                        t1056 = (int)(t1037);
                        ((il2c_vc1*)(t1056))->s0();
                    }
                } else {
                    ((C_00aea5d0*)((int)(a4)))->FUN_00aea5d0((unsigned int)(t1052), (unsigned int)(((int)((int)&v_l24))));
                    t1037 = (int)(v_l24);
                }
                if (t1037 != (int)0) {
                    t1066 = (int)(t1037);
                    ((il2c_vc2*)(t1066))->s1();
                }
            } while (0);
            t1034 = (int)(t1034 + (int)1);
        } while (t1034 < t1033);
    }
    if (t1024 != (int)0) {
        if ((int)*(int*)((char*)(t1024) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1024));
        }
    }
    return (int)(t1073);
}
