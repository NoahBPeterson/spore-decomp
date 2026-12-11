// 0x00a717d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a70f70/s00a70f70.cpp, src/game/Swarm/EffectsWorld.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
extern "C" void __cdecl FUN_00a70730(...);
struct C_00a70cc0 { void FUN_00a70cc0(unsigned int); };
extern "C" int __cdecl FUN_00a70d60(...);
struct C_00a70f70 { void FUN_00a70f70(unsigned int); };
extern "C" void __cdecl FUN_00a712e0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00a717d0 {
    __forceinline void f() {
        int t1064;
        t1064 = (int)(*(int*)((char*)this));
        if (t1064 != (int)0) {
            if ((int)*(int*)((char*)(t1064) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1064));
            }
        }
    }
};

extern "C" void __fastcall FUN_00a717d0(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1018;
    int t1025;
    int t1033;
    int t1069;
    int t1035;
    int t1070;
    int t1042;
    int t1043;
    int t1047;
    int t1052;
    int t1056;
    int t1057;
    int t1072;
    int t1071;
    int t1073;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)92);
            }
        }
        if (t1004 != (int)0) {
            t1009 = (int)(t1004 + (int)(-92));
            ((C_00a70cc0*)(t1004))->FUN_00a70cc0((unsigned int)(t1009));
        }
        t1013 = (int)(*(int*)((char*)(t1003) + 4));
        t1014 = (int)(t1013 + (int)(-92));
        FUN_00a712e0((unsigned int)((int)(a4)), (unsigned int)(t1014), (unsigned int)(t1013));
        t1018 = (int)((int)(a4));
        ((C_00a70f70*)(t1018))->FUN_00a70f70((unsigned int)(t1008));
        *(int*)((char*)(t1003) + 4) += (int)92;
        return;
    }
    t1025 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1033 = (int)(t1025 / (int)92);
    if (t1033 != (int)0) {
        t1069 = (int)(t1033 + t1033);
    } else {
        t1069 = (int)((int)1);
    }
    if (t1069 != (int)0) {
        t1035 = (int)(t1069 * (int)92);
        t1070 = (int)FUN_00f473a0((unsigned int)(t1035), (unsigned int)((int)g_013f2150), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1070 = (int)((int)0);
    }
    t1042 = (int)(*(int*)((char*)(t1003)));
    t1043 = (int)FUN_00a70d60((unsigned int)(t1042), (unsigned int)((int)(a4)), (unsigned int)(t1070));
    t1047 = (int)(t1043);
    FUN_00a70730((unsigned int)(t1042), (unsigned int)((int)(a4)), (unsigned int)(t1070));
    if (t1047 != (int)0) {
        t1052 = (int)(t1047);
        ((C_00a70cc0*)(t1052))->FUN_00a70cc0((unsigned int)((int)(a8)));
    }
    t1057 = (int)(t1047 + (int)92);
    t1056 = (int)(*(int*)((char*)(t1003) + 4));
    t1072 = (int)FUN_00a70d60((unsigned int)((int)(a4)), (unsigned int)(t1056), (unsigned int)(t1057));
    FUN_00a70730((unsigned int)((int)(a4)), (unsigned int)(t1056), (unsigned int)(t1057));
    ((il2c_m1_00a717d0*)(t1003))->f();
    t1071 = (int)(t1069 * (int)92);
    t1073 = (int)(t1071 + t1070);
    *(int*)((char*)(t1003)) = (int)(t1070);
    *(int*)((char*)(t1003) + 4) = (int)(t1072);
    *(int*)((char*)(t1003) + 8) = (int)(t1073);
    return;
}
