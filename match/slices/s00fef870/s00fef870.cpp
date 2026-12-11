// 0x00fef870: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fef140/s00fef140.cpp, src/game/SPGonzago/SPMissionRequisiteParser.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_0050d4e0 { void FUN_0050d4e0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
extern "C" void __cdecl FUN_00fef6d0(...);
struct C_00fef730 { void FUN_00fef730(unsigned int); };
extern "C" int __cdecl FUN_00fef7d0(...);
extern "C" void __cdecl FUN_00fef810(...);

struct il2c_m1_00fef870 {
    __forceinline void f() {
        int t1077;
        t1077 = (int)(*(int*)((char*)this));
        if (t1077 != (int)0) {
            if ((int)*(int*)((char*)(t1077) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1077));
            }
        }
    }
};

extern "C" void __fastcall FUN_00fef870(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1012;
    int t1013;
    int t1025;
    int t1030;
    int t1034;
    int t1042;
    int t1083;
    int t16;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1048;
    int t1084;
    int t1055;
    int t1056;
    int t1059;
    int t1065;
    int t1069;
    int t1070;
    int t1082;
    int t41;
    int t1085;
    int t1086;
    int t42;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)56);
            }
        }
        if (t1004 != (int)0) {
            ((C_00fef730*)(t1004))->FUN_00fef730((unsigned int)(((int)(t1004 + (int)(-56)))));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-56));
        FUN_00fef810((unsigned int)((int)(a4)), (unsigned int)(t1013), (unsigned int)(t1012));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(pa8) + 4))));
        ((C_0050d4e0*)(((int)((int)(a4) + (int)8))))->FUN_0050d4e0((unsigned int)(((int)(pa8 + (int)8))));
        t1025 = (int)((int)(a4) + (int)28);
        ((C_0050d4e0*)(t1025))->FUN_0050d4e0((unsigned int)(((int)(pa8 + (int)28))));
        *(int*)((char*)((int)(a4)) + 48) = (int)(((int)(*(int*)((char*)(pa8) + 48))));
        t1030 = (int)(*(int*)((char*)(pa8) + 52));
        *(int*)((char*)((int)(a4)) + 52) = (int)(t1030);
        *(int*)((char*)(t1003) + 4) += (int)56;
        return;
    }
    t1034 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1042 = (int)(t1034 / (int)56);
    if (t1042 != (int)0) {
        t1083 = (int)(t1042 + t1042);
    } else {
        t1083 = (int)((int)1);
    }
    if (t1083 != (int)0) {
        t16 = (int)(t1083 * (int)8);
        t1044 = (int)(t16);
        t1045 = (int)(t1044 - t1083);
        t1046 = (int)(t1045 + t1045);
        t1047 = (int)(t1046 + t1046);
        t1048 = (int)(t1047 + t1047);
        t1084 = (int)FUN_00f473a0((unsigned int)(t1048), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1084 = (int)((int)0);
    }
    t1055 = (int)(*(int*)((char*)(t1003)));
    t1056 = (int)FUN_00fef7d0((unsigned int)(t1055), (unsigned int)((int)(a4)), (unsigned int)(t1084));
    t1059 = (int)(t1056);
    FUN_00fef6d0((unsigned int)(t1055), (unsigned int)((int)(a4)), (unsigned int)(t1084));
    if (t1059 != (int)0) {
        t1065 = (int)(t1059);
        ((C_00fef730*)(t1065))->FUN_00fef730((unsigned int)(a8));
    }
    t1070 = (int)(t1059 + (int)56);
    t1069 = (int)(*(int*)((char*)(t1003) + 4));
    t1082 = (int)FUN_00fef7d0((unsigned int)((int)(a4)), (unsigned int)(t1069), (unsigned int)(t1070));
    FUN_00fef6d0((unsigned int)((int)(a4)), (unsigned int)(t1069), (unsigned int)(t1070));
    ((il2c_m1_00fef870*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1084);
    *(int*)((char*)(t1003) + 4) = (int)(t1082);
    t41 = (int)(t1083 * (int)8);
    t1085 = (int)(t41);
    t1086 = (int)(t1085 - t1083);
    t42 = (int)(t1086 * (int)8);
    char* op1 = (char*)(t1003) + 8;
    *(int*)(op1) = (int)(((int)(t1084 + t42)));
    return;
}
