// 0x0080baa0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0080b6b0/s0080b6b0.cpp, src/game/Spui/_at_00800000.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f6b3c[];
extern "C" void __cdecl FUN_0080aea0(...);
struct C_0080af90 { void FUN_0080af90(unsigned int); };
struct C_0080b240 { void FUN_0080b240(unsigned int); };
extern "C" int __cdecl FUN_0080b290(...);
extern "C" void __cdecl FUN_0080b2d0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_0080baa0 {
    __forceinline void f() {
        int t1063;
        t1063 = (int)(*(int*)((char*)this));
        if (t1063 != (int)0) {
            if (t1063 != (int)*(int*)((char*)this + 16)) {
                FUN_00f47380((unsigned int)(t1063));
            }
        }
    }
};

extern "C" void __fastcall FUN_0080baa0(char* self, int edx_unused, int a4, int a8)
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
    int t1068;
    int t1034;
    int t1069;
    int t1041;
    int t1042;
    int t1046;
    int t1051;
    int t1055;
    int t1056;
    int t1071;
    int t1070;
    int t1072;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)52);
            }
        }
        if (t1004 != (int)0) {
            t1009 = (int)(t1004 + (int)(-52));
            ((C_0080af90*)(t1004))->FUN_0080af90((unsigned int)(t1009));
        }
        t1013 = (int)(*(int*)((char*)(t1003) + 4));
        t1014 = (int)(t1013 + (int)(-52));
        FUN_0080b2d0((unsigned int)((int)(a4)), (unsigned int)(t1014), (unsigned int)(t1013));
        t1018 = (int)((int)(a4));
        ((C_0080b240*)(t1018))->FUN_0080b240((unsigned int)(t1008));
        *(int*)((char*)(t1003) + 4) += (int)52;
        return;
    }
    t1025 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1032 = (int)(t1025 / (int)52);
    if (t1032 != (int)0) {
        t1068 = (int)(t1032 + t1032);
    } else {
        t1068 = (int)((int)1);
    }
    if (t1068 != (int)0) {
        t1034 = (int)(t1068 * (int)52);
        t1069 = (int)FUN_00f473a0((unsigned int)(t1034), (unsigned int)((int)g_013f6b3c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1069 = (int)((int)0);
    }
    t1041 = (int)(*(int*)((char*)(t1003)));
    t1042 = (int)FUN_0080b290((unsigned int)(t1041), (unsigned int)((int)(a4)), (unsigned int)(t1069));
    t1046 = (int)(t1042);
    FUN_0080aea0((unsigned int)(t1041), (unsigned int)((int)(a4)), (unsigned int)(t1069));
    if (t1046 != (int)0) {
        t1051 = (int)(t1046);
        ((C_0080af90*)(t1051))->FUN_0080af90((unsigned int)((int)(a8)));
    }
    t1056 = (int)(t1046 + (int)52);
    t1055 = (int)(*(int*)((char*)(t1003) + 4));
    t1071 = (int)FUN_0080b290((unsigned int)((int)(a4)), (unsigned int)(t1055), (unsigned int)(t1056));
    FUN_0080aea0((unsigned int)((int)(a4)), (unsigned int)(t1055), (unsigned int)(t1056));
    ((il2c_m1_0080baa0*)(t1003))->f();
    t1070 = (int)(t1068 * (int)52);
    t1072 = (int)(t1070 + t1069);
    *(int*)((char*)(t1003)) = (int)(t1069);
    *(int*)((char*)(t1003) + 4) = (int)(t1071);
    *(int*)((char*)(t1003) + 8) = (int)(t1072);
    return;
}
