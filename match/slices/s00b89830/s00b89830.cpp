// 0x00b89830: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b894a0/s00b894a0.cpp, src/game/SPGonzago/SPPlanetModel.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00473460 { void FUN_00473460(unsigned int); };
struct C_00473500 { void FUN_00473500(unsigned int); };
extern "C" void __cdecl FUN_00b7f6d0(...);
extern "C" int __cdecl FUN_00b850c0(...);
extern "C" void __cdecl FUN_00b86390(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00b89830 {
    __forceinline void f() {
        int t1076;
        t1076 = (int)(*(int*)((char*)this));
        if (t1076 != (int)0) {
            if ((int)*(int*)((char*)(t1076) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1076));
            }
        }
    }
};

extern "C" void __fastcall FUN_00b89830(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1015;
    int t1016;
    int t1021;
    int t1022;
    int t1030;
    int t1031;
    int t1039;
    int t1083;
    int t14;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1082;
    int t1051;
    int t1052;
    int t1055;
    int t1063;
    int t1068;
    int t1069;
    int t1081;
    int t39;
    int t1084;
    int t1085;
    int t40;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)28);
            }
        }
        if (t1004 != (int)0) {
            char* il2c_t0 = (char*)(t1004) - 28;
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)(il2c_t0))));
            char* op1 = il2c_t0 + 4;
            *(int*)((char*)(t1004) + 4) = (int)(((int)(*(int*)(op1))));
            ((C_00473460*)(((int)(t1004 + (int)8))))->FUN_00473460((unsigned int)(((int)(t1004 + (int)(-20)))));
        }
        t1015 = (int)(*(int*)((char*)(t1003) + 4));
        t1016 = (int)(t1015 + (int)(-28));
        FUN_00b86390((unsigned int)((int)(a4)), (unsigned int)(t1016), (unsigned int)(t1015));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        t1021 = (int)(*(int*)((char*)(pa8) + 4));
        t1022 = (int)(pa8 + (int)8);
        *(int*)((char*)((int)(a4)) + 4) = (int)(t1021);
        ((C_00473500*)(((int)((int)(a4) + (int)8))))->FUN_00473500((unsigned int)(t1022));
        *(int*)((char*)(t1003) + 4) += (int)28;
        return;
    }
    t1030 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1031 = (int)(t1030);
    t1039 = (int)(t1031 / (int)28);
    if (t1039 != (int)0) {
        t1083 = (int)(t1039 + t1039);
    } else {
        t1083 = (int)((int)1);
    }
    if (t1083 != (int)0) {
        t14 = (int)(t1083 * (int)8);
        t1041 = (int)(t14);
        t1042 = (int)(t1041 - t1083);
        t1043 = (int)(t1042 + t1042);
        t1044 = (int)(t1043 + t1043);
        t1082 = (int)FUN_00f473a0((unsigned int)(t1044), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1082 = (int)((int)0);
    }
    t1051 = (int)(*(int*)((char*)(t1003)));
    t1052 = (int)FUN_00b850c0((unsigned int)(t1051), (unsigned int)((int)(a4)), (unsigned int)(t1082));
    t1055 = (int)(t1052);
    FUN_00b7f6d0((unsigned int)(t1051), (unsigned int)((int)(a4)), (unsigned int)(t1082));
    if (t1055 != (int)0) {
        *(int*)((char*)(t1055)) = (int)(((int)(*(int*)((char*)(a8)))));
        t1063 = (int)(a8 + (int)8);
        *(int*)((char*)(t1055) + 4) = (int)(((int)(*(int*)((char*)(a8) + 4))));
        ((C_00473460*)(((int)(t1055 + (int)8))))->FUN_00473460((unsigned int)(t1063));
    }
    t1069 = (int)(t1055 + (int)28);
    t1068 = (int)(*(int*)((char*)(t1003) + 4));
    t1081 = (int)FUN_00b850c0((unsigned int)((int)(a4)), (unsigned int)(t1068), (unsigned int)(t1069));
    FUN_00b7f6d0((unsigned int)((int)(a4)), (unsigned int)(t1068), (unsigned int)(t1069));
    ((il2c_m1_00b89830*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1082);
    *(int*)((char*)(t1003) + 4) = (int)(t1081);
    t39 = (int)(t1083 * (int)8);
    t1084 = (int)(t39);
    t1085 = (int)(t1084 - t1083);
    t40 = (int)(t1085 * (int)4);
    char* op2 = (char*)(t1003) + 8;
    *(int*)(op2) = (int)(((int)(t1082 + t40)));
    return;
}
