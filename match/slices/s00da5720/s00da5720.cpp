// 0x00da5720: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00da49f0/s00da49f0.cpp, src/game/SPGonzago/SPCreatureBehaviorTrees.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00d9b7f0(...);
struct C_00da52e0 { void FUN_00da52e0(unsigned int); };
struct C_00da5550 { void FUN_00da5550(unsigned int); };
extern "C" int __cdecl FUN_00da55c0(...);
extern "C" void __cdecl FUN_00da5620(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00da5720 {
    __forceinline void f(int t1004) {
        int t1013;
        if ((int)this != (int)0) {
            t1013 = (int)(t1004 + (int)(-524));
            ((C_00da52e0*)((int)this))->FUN_00da52e0((unsigned int)(t1013));
        }
    }
};
struct il2c_m2_00da5720 {
    __forceinline void f(int a8) {
        int t1060;
        if ((int)this != (int)0) {
            t1060 = (int)((int)(a8) + (int)4);
            ((C_00da52e0*)((int)this))->FUN_00da52e0((unsigned int)(t1060));
        }
    }
};
struct il2c_m3_00da5720 {
    __forceinline void f() {
        int t1072;
        t1072 = (int)(*(int*)((char*)this));
        if (t1072 != (int)0) {
            FUN_00f47380((unsigned int)(t1072));
        }
    }
};

extern "C" void __fastcall FUN_00da5720(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1011;
    unsigned char t5;
    int t1017;
    int t1018;
    int t1022;
    int t1029;
    int t1030;
    int t1037;
    int t1077;
    int t1039;
    int t1078;
    int t1044;
    int t1047;
    int t1051;
    int t1058;
    unsigned char t30;
    int t1064;
    int t1065;
    int t1080;
    int t1079;
    int t1081;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)528);
            }
        }
        if (t1004 != (int)0) {
            char* il2c_t0 = (char*)(t1004) - 528;
            char* op1 = il2c_t0;
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)(op1))));
            t1011 = (int)((unsigned int)(((int)(*(int*)(il2c_t0)))) >> (int)31);
            t5 = (unsigned char)((unsigned char)(t1011) & (unsigned char)1);
            if (t5 == (unsigned char)0) {
                ((il2c_m1_00da5720*)((int)(t1004 + (int)4)))->f(t1004);
            }
        }
        t1017 = (int)(*(int*)((char*)(t1003) + 4));
        t1018 = (int)(t1017 + (int)(-528));
        FUN_00da5620((unsigned int)((int)(a4)), (unsigned int)(t1018), (unsigned int)(t1017));
        t1022 = (int)((int)(a4));
        ((C_00da5550*)(t1022))->FUN_00da5550((unsigned int)(t1008));
        *(int*)((char*)(t1003) + 4) += (int)528;
        return;
    }
    t1029 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1030 = (int)(t1029);
    t1037 = (int)(t1030 / (int)528);
    if (t1037 != (int)0) {
        t1077 = (int)(t1037 + t1037);
    } else {
        t1077 = (int)((int)1);
    }
    if (t1077 != (int)0) {
        t1039 = (int)(t1077 * (int)528);
        t1078 = (int)FUN_00f473a0((unsigned int)(t1039), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1078 = (int)((int)0);
    }
    t1044 = (int)(*(int*)((char*)(t1003)));
    t1047 = (int)FUN_00da55c0((unsigned int)(t1044), (unsigned int)((int)(a4)), (unsigned int)(t1078));
    t1051 = (int)(t1047);
    FUN_00d9b7f0((unsigned int)(t1044), (unsigned int)((int)(a4)), (unsigned int)(t1078));
    if (t1051 != (int)0) {
        *(int*)((char*)(t1051)) = (int)(((int)(*(int*)((char*)((int)(a8))))));
        t1058 = (int)((unsigned int)(((int)(*(int*)((char*)((int)(a8)))))) >> (int)31);
        t30 = (unsigned char)((unsigned char)(t1058) & (unsigned char)1);
        if (t30 == (unsigned char)0) {
            ((il2c_m2_00da5720*)((int)(t1051 + (int)4)))->f(a8);
        }
    }
    t1065 = (int)(t1051 + (int)528);
    t1064 = (int)(*(int*)((char*)(t1003) + 4));
    t1080 = (int)FUN_00da55c0((unsigned int)((int)(a4)), (unsigned int)(t1064), (unsigned int)(t1065));
    FUN_00d9b7f0((unsigned int)((int)(a4)), (unsigned int)(t1064), (unsigned int)(t1065));
    ((il2c_m3_00da5720*)(t1003))->f();
    t1079 = (int)(t1077 * (int)528);
    t1081 = (int)(t1079 + t1078);
    *(int*)((char*)(t1003)) = (int)(t1078);
    *(int*)((char*)(t1003) + 4) = (int)(t1080);
    *(int*)((char*)(t1003) + 8) = (int)(t1081);
    return;
}
