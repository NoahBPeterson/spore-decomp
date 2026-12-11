// 0x00afc150: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPFormationUtilities.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00afa110 { void FUN_00afa110(unsigned int); };
struct C_00afa230 { void FUN_00afa230(unsigned int); };
extern "C" int __cdecl FUN_00afa380(...);
extern "C" void __cdecl FUN_00afa3f0(...);
extern "C" void __cdecl FUN_00afa4a0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00afc150 {
    __forceinline void f() {
        int t1066;
        t1066 = (int)(*(int*)((char*)this));
        if (t1066 != (int)0) {
            if ((int)*(int*)((char*)(t1066) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1066));
            }
        }
    }
};

extern "C" void __fastcall FUN_00afc150(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1018;
    int t1025;
    int t1032;
    int t1072;
    int t14;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1073;
    int t1044;
    int t1045;
    int t1048;
    int t1054;
    int t1058;
    int t1059;
    int t1071;
    int t39;
    int t1074;
    int t40;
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
            ((C_00afa110*)(t1004))->FUN_00afa110((unsigned int)(t1009));
        }
        t1013 = (int)(*(int*)((char*)(t1003) + 4));
        t1014 = (int)(t1013 + (int)(-24));
        FUN_00afa4a0((unsigned int)((int)(a4)), (unsigned int)(t1014), (unsigned int)(t1013));
        t1018 = (int)((int)(a4));
        ((C_00afa230*)(t1018))->FUN_00afa230((unsigned int)(t1008));
        *(int*)((char*)(t1003) + 4) += (int)24;
        return;
    }
    t1025 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1032 = (int)(t1025 / (int)24);
    if (t1032 != (int)0) {
        t1072 = (int)(t1032 + t1032);
    } else {
        t1072 = (int)((int)1);
    }
    if (t1072 != (int)0) {
        t14 = (int)(t1072 * (int)2);
        t1034 = (int)(t1072 + t14);
        t1035 = (int)(t1034 + t1034);
        t1036 = (int)(t1035 + t1035);
        t1037 = (int)(t1036 + t1036);
        t1073 = (int)FUN_00f473a0((unsigned int)(t1037), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1073 = (int)((int)0);
    }
    t1044 = (int)(*(int*)((char*)(t1003)));
    t1045 = (int)FUN_00afa380((unsigned int)(t1044), (unsigned int)((int)(a4)), (unsigned int)(t1073));
    t1048 = (int)(t1045);
    FUN_00afa3f0((unsigned int)(t1044), (unsigned int)((int)(a4)), (unsigned int)(t1073));
    if (t1048 != (int)0) {
        t1054 = (int)(t1048);
        ((C_00afa110*)(t1054))->FUN_00afa110((unsigned int)((int)(a8)));
    }
    t1059 = (int)(t1048 + (int)24);
    t1058 = (int)(*(int*)((char*)(t1003) + 4));
    t1071 = (int)FUN_00afa380((unsigned int)((int)(a4)), (unsigned int)(t1058), (unsigned int)(t1059));
    FUN_00afa3f0((unsigned int)((int)(a4)), (unsigned int)(t1058), (unsigned int)(t1059));
    ((il2c_m1_00afc150*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1073);
    *(int*)((char*)(t1003) + 4) = (int)(t1071);
    t39 = (int)(t1072 * (int)2);
    t1074 = (int)(t1072 + t39);
    t40 = (int)(t1074 * (int)8);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1073 + t40)));
    return;
}
