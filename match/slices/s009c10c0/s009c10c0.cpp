// 0x009c10c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009c0f60/s009c0f60.cpp, src/game/SPCreatureAnim/creature.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
struct C_009b3ab0 { void FUN_009b3ab0(unsigned int); };
extern "C" int __cdecl FUN_009b4350(...);
extern "C" void __cdecl FUN_009b4870(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_009c10c0 {
    __forceinline void f() {
        int t1063;
        t1063 = (int)(*(int*)((char*)this));
        if (t1063 != (int)0) {
            if ((int)*(int*)((char*)(t1063) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1063));
            }
        }
    }
};

extern "C" void __fastcall FUN_009c10c0(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1018;
    int t1026;
    int t1034;
    int t1068;
    int t1036;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1044;
    int t1045;
    int t1048;
    int t1051;
    int t1053;
    int t1058;
    int t1059;
    int t1062;
    int t1069;
    int t1071;
    int t32;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)60);
            }
        }
        if (t1004 != (int)0) {
            t1009 = (int)(t1004 + (int)(-60));
            ((C_009b3ab0*)(t1004))->FUN_009b3ab0((unsigned int)(t1009));
        }
        t1013 = (int)(*(int*)((char*)(t1003) + 4));
        t1014 = (int)(t1013 + (int)(-60));
        FUN_009b4870((unsigned int)((int)(a4)), (unsigned int)(t1014), (unsigned int)(t1013));
        t1018 = (int)((int)(a4));
        ((C_009b3ab0*)(t1018))->FUN_009b3ab0((unsigned int)(t1008));
        char* op1 = (char*)(t1003) + 4;
        *(int*)(op1) += (int)60;
        return;
    }
    t1026 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1034 = (int)(t1026 / (int)60);
    if (t1034 != (int)0) {
        t1068 = (int)(t1034 + t1034);
    } else {
        t1068 = (int)((int)1);
    }
    if (t1068 != (int)0) {
        t1036 = (int)(t1068);
        t1038 = (int)(((int)(t1036) * 16) - t1068);
        t1039 = (int)(t1038 + t1038);
        t1040 = (int)(t1039 + t1039);
        t1041 = (int)FUN_00f473a0((unsigned int)(t1040), (unsigned int)((int)g_013f2150), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1044 = (int)(t1041);
    } else {
        t1044 = (int)((int)0);
    }
    t1045 = (int)(*(int*)((char*)(t1003)));
    t1048 = (int)FUN_009b4350((unsigned int)(t1045), (unsigned int)((int)(a4)), (unsigned int)(t1044));
    t1051 = (int)(t1048);
    if (t1051 != (int)0) {
        t1053 = (int)(t1051);
        ((C_009b3ab0*)(t1053))->FUN_009b3ab0((unsigned int)((int)(a8)));
    }
    t1058 = (int)(t1051 + (int)60);
    t1059 = (int)FUN_009b4350((unsigned int)((int)(a4)), (unsigned int)(((int)(*(int*)((char*)(t1003) + 4)))), (unsigned int)(t1058));
    t1062 = (int)(t1059);
    ((il2c_m1_009c10c0*)(t1003))->f();
    t1069 = (int)(t1068);
    t1071 = (int)(((int)(t1069) * 16) - t1068);
    *(int*)((char*)(t1003)) = (int)(t1044);
    *(int*)((char*)(t1003) + 4) = (int)(t1062);
    t32 = (int)(t1071 * (int)4);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1044 + t32)));
    return;
}
