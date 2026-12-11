// 0x00d671f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d67140/s00d67140.cpp, src/game/SPGonzago/SPCreatureFightBehavior.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00d660e0 { void FUN_00d660e0(unsigned int); };
struct C_00d66120 { void FUN_00d66120(unsigned int); };
extern "C" int __cdecl FUN_00d661a0(...);
extern "C" void __cdecl FUN_00d66210(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00d671f0 {
    __forceinline void f() {
        int t1061;
        t1061 = (int)(*(int*)((char*)this));
        if (t1061 != (int)0) {
            FUN_00f47380((unsigned int)(t1061));
        }
    }
};

extern "C" void __fastcall FUN_00d671f0(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1018;
    int t1026;
    int t1033;
    int t1066;
    int t14;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1042;
    int t1043;
    int t1046;
    int t1049;
    int t1051;
    int t1055;
    int t1056;
    int t1057;
    int t1060;
    int t32;
    int t1067;
    int t33;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)24);
            }
        }
        if (t1004 != (int)0) {
            t1009 = (int)(t1004 + (int)(-24));
            ((C_00d660e0*)(t1004))->FUN_00d660e0((unsigned int)(t1009));
        }
        t1013 = (int)(*(int*)((char*)(t1003) + 4));
        t1014 = (int)(t1013 + (int)(-24));
        FUN_00d66210((unsigned int)((int)(a4)), (unsigned int)(t1014), (unsigned int)(t1013));
        t1018 = (int)((int)(a4));
        ((C_00d66120*)(t1018))->FUN_00d66120((unsigned int)(t1008));
        *(int*)((char*)(t1003) + 4) += (int)24;
        return;
    }
    t1026 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1033 = (int)(t1026 / (int)24);
    if (t1033 != (int)0) {
        t1066 = (int)(t1033 + t1033);
    } else {
        t1066 = (int)((int)1);
    }
    if (t1066 != (int)0) {
        t14 = (int)(t1066 * (int)2);
        t1035 = (int)(t1066 + t14);
        t1036 = (int)(t1035 + t1035);
        t1037 = (int)(t1036 + t1036);
        t1038 = (int)(t1037 + t1037);
        t1039 = (int)FUN_00f473a0((unsigned int)(t1038), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1042 = (int)(t1039);
    } else {
        t1042 = (int)((int)0);
    }
    t1043 = (int)(*(int*)((char*)(t1003)));
    t1046 = (int)FUN_00d661a0((unsigned int)(t1043), (unsigned int)((int)(a4)), (unsigned int)(t1042));
    t1049 = (int)(t1046);
    if (t1049 != (int)0) {
        t1051 = (int)(t1049);
        ((C_00d660e0*)(t1051))->FUN_00d660e0((unsigned int)((int)(a8)));
    }
    t1055 = (int)(*(int*)((char*)(t1003) + 4));
    t1056 = (int)(t1049 + (int)24);
    t1057 = (int)FUN_00d661a0((unsigned int)((int)(a4)), (unsigned int)(t1055), (unsigned int)(t1056));
    t1060 = (int)(t1057);
    ((il2c_m1_00d671f0*)(t1003))->f();
    t32 = (int)(t1066 * (int)2);
    t1067 = (int)(t1066 + t32);
    *(int*)((char*)(t1003)) = (int)(t1042);
    *(int*)((char*)(t1003) + 4) = (int)(t1060);
    t33 = (int)(t1067 * (int)8);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1042 + t33)));
    return;
}
