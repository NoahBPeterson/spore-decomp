// 0x00a0a360: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a099e0/s00a099e0.cpp, src/game/SPCreatureAnim/SPCreatureAnimManager.cpp.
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
struct il2c_vc3 {
    virtual void s0();
};

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
extern "C" void __cdecl FUN_00ac97a0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00a0a360 {
    __forceinline void f() {
        int t1072;
        t1072 = (int)(*(int*)((char*)this));
        if (t1072 != (int)0) {
            if ((int)*(int*)((char*)(t1072) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1072));
            }
        }
    }
};

extern "C" void __fastcall FUN_00a0a360(char* self, int edx_unused, int a4, int a8)
{
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1016;
    int t1017;
    int t1021;
    int t1022;
    int t1025;
    int t1031;
    int t1039;
    int t1040;
    int t1077;
    int t1042;
    int t1043;
    int t1076;
    int t1047;
    int t1050;
    int t1051;
    int t1052;
    int t1055;
    int t26;
    int t1056;
    int t1058;
    int t1064;
    int t1065;
    int t1066;
    int t1067;
    int t1070;
    int t33;
    int t1071;
    int t37;
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005) + 4));
    if (t1006 != (int)*(int*)((char*)(t1005) + 8)) {
        t1009 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1006)) {
                t1009 = (int)((int)(a8) + (int)4);
            }
        }
        if (t1006 != (int)0) {
            t1010 = (int)(*(int*)((char*)(t1006) - 4));
            *(int*)((char*)(t1006)) = (int)(t1010);
            if (t1010 != (int)0) {
                ((il2c_vc0*)(t1010))->s0();
            }
        }
        t1016 = (int)(*(int*)((char*)(t1005) + 4));
        t1017 = (int)(t1016 + (int)(-4));
        FUN_00ac97a0((unsigned int)((int)(a4)), (unsigned int)(t1017), (unsigned int)(t1016));
        t1021 = (int)(*(int*)((char*)(t1009)));
        t1022 = (int)(*(int*)((char*)((int)(a4))));
        if (t1021 != t1022) {
            if (t1021 != (int)0) {
                t1025 = (int)(t1021);
                ((il2c_vc1*)(t1025))->s0();
            }
            *(int*)((char*)((int)(a4))) = (int)(t1021);
            if (t1022 != (int)0) {
                t1031 = (int)(t1022);
                ((il2c_vc2*)(t1031))->s1();
            }
        }
        *(int*)((char*)(t1005) + 4) += (int)4;
        return;
    }
    t1039 = (int)(t1006 - (int)*(int*)((char*)(t1005)));
    t1040 = (int)(t1039 >> (int)2);
    if ((unsigned int)(t1040) > (unsigned int)0) {
        t1077 = (int)(t1040 + t1040);
    } else {
        t1077 = (int)((int)1);
    }
    if (t1077 != (int)0) {
        t1042 = (int)(t1077 + t1077);
        t1043 = (int)(t1042 + t1042);
        t1076 = (int)FUN_00f473a0((unsigned int)(t1043), (unsigned int)((int)g_013f2150), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1076 = (int)((int)0);
    }
    t1047 = (int)(*(int*)((char*)(t1005)));
    t1050 = (int)((int)(a4));
    t1051 = (int)(t1050 - t1047);
    t1052 = (int)memcpy((void*)((unsigned int)(t1076)), (const void*)((unsigned int)(t1047)), (unsigned int)((unsigned int)(t1051)));
    t1055 = (int)(t1051 >> (int)2);
    t26 = (int)(t1055 * (int)4);
    t1056 = (int)(t1052 + t26);
    if (t1056 != (int)0) {
        t1058 = (int)(*(int*)((char*)((int)(a8))));
        *(int*)((char*)(t1056)) = (int)(t1058);
        if (t1058 != (int)0) {
            ((il2c_vc3*)(t1058))->s0();
        }
    }
    t1064 = (int)(*(int*)((char*)(t1005) + 4));
    t1065 = (int)(t1064 - (int)(a4));
    t1066 = (int)(t1056 + (int)4);
    t1067 = (int)memcpy((void*)((unsigned int)(t1066)), (const void*)((unsigned int)((int)(a4))), (unsigned int)((unsigned int)(t1065)));
    t1070 = (int)(t1065 >> (int)2);
    t33 = (int)(t1070 * (int)4);
    t1071 = (int)(t1067 + t33);
    ((il2c_m1_00a0a360*)(t1005))->f();
    t37 = (int)(t1077 * (int)4);
    *(int*)((char*)(t1005)) = (int)(t1076);
    *(int*)((char*)(t1005) + 4) = (int)(t1071);
    *(int*)((char*)(t1005) + 8) = (int)(((int)(t1076 + t37)));
    return;
}
