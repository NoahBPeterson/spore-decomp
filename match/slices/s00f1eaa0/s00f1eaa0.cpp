// 0x00f1eaa0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f1e020/s00f1e020.cpp, src/game/SPGonzago/_at_00f10000.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00b96560 { void FUN_00b96560(unsigned int); };
struct C_00dfd020 { void FUN_00dfd020(unsigned int); };
extern "C" void __cdecl FUN_00f1df10(...);
struct C_00f1e810 { void FUN_00f1e810(unsigned int); };
extern "C" int __cdecl FUN_00f1e880(...);
extern "C" void __cdecl FUN_00f1e9f0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00f1eaa0 {
    __forceinline void f() {
        int t1082;
        t1082 = (int)(*(int*)((char*)this));
        if (t1082 != (int)0) {
            if ((int)*(int*)((char*)(t1082) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1082));
            }
        }
    }
};

extern "C" void __fastcall FUN_00f1eaa0(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1006;
    int t1009;
    int t1019;
    int t1023;
    int t1024;
    int t1028;
    int t1036;
    int t1043;
    int t1086;
    int t1045;
    int t1087;
    int t1051;
    int t1052;
    int t1055;
    int t1063;
    int t1064;
    int t1065;
    int t1069;
    int t1074;
    int t1075;
    int t1089;
    int t1088;
    int t1091;
    t1004 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1004) + 4));
    if (t1006 != (int)*(int*)((char*)(t1004) + 8)) {
        t1009 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1006)) {
                t1009 = (int)((int)(a8) + (int)428);
            }
        }
        if (t1006 != (int)0) {
            char* il2c_t0 = (char*)(t1006) - 428;
            *(unsigned char*)((char*)(t1006)) = (unsigned char)(((unsigned char)(*(unsigned char*)(il2c_t0))));
            char* op2 = il2c_t0 + 1;
            *(unsigned char*)((char*)(t1006) + 1) = (unsigned char)(((unsigned char)(*(unsigned char*)(op2))));
            char* op1 = il2c_t0 + 4;
            *(int*)((char*)(t1006) + 4) = (int)(((int)(*(int*)(op1))));
            ((C_00b96560*)(((int)(t1006 + (int)8))))->FUN_00b96560((unsigned int)(((int)(t1006 + (int)(-420)))));
            t1019 = (int)(t1006 + (int)36);
            ((C_00dfd020*)(t1019))->FUN_00dfd020((unsigned int)(((int)(t1006 + (int)(-392)))));
        }
        t1023 = (int)(*(int*)((char*)(t1004) + 4));
        t1024 = (int)(t1023 + (int)(-428));
        FUN_00f1e9f0((unsigned int)((int)(a4)), (unsigned int)(t1024), (unsigned int)(t1023));
        t1028 = (int)((int)(a4));
        ((C_00f1e810*)(t1028))->FUN_00f1e810((unsigned int)(t1009));
        *(int*)((char*)(t1004) + 4) += (int)428;
        return;
    }
    t1036 = (int)(t1006 - (int)*(int*)((char*)(t1004)));
    t1043 = (int)(t1036 / (int)428);
    if (t1043 != (int)0) {
        t1086 = (int)(t1043 + t1043);
    } else {
        t1086 = (int)((int)1);
    }
    if (t1086 != (int)0) {
        t1045 = (int)(t1086 * (int)428);
        t1087 = (int)FUN_00f473a0((unsigned int)(t1045), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1087 = (int)((int)0);
    }
    t1051 = (int)(*(int*)((char*)(t1004)));
    t1052 = (int)FUN_00f1e880((unsigned int)(t1051), (unsigned int)((int)(a4)), (unsigned int)(t1087));
    t1055 = (int)(t1052);
    FUN_00f1df10((unsigned int)(t1051), (unsigned int)((int)(a4)), (unsigned int)(t1087));
    if (t1055 != (int)0) {
        *(unsigned char*)((char*)(t1055)) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)((int)(a8))))));
        t1063 = (int)((int)(a8) + (int)8);
        *(unsigned char*)((char*)(t1055) + 1) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)((int)(a8)) + 1))));
        t1064 = (int)(*(int*)((char*)((int)(a8)) + 4));
        t1065 = (int)(t1055 + (int)8);
        *(int*)((char*)(t1055) + 4) = (int)(t1064);
        ((C_00b96560*)(t1065))->FUN_00b96560((unsigned int)(t1063));
        t1069 = (int)((int)(a8) + (int)36);
        ((C_00dfd020*)(((int)(t1055 + (int)36))))->FUN_00dfd020((unsigned int)(t1069));
    }
    t1075 = (int)(t1055 + (int)428);
    t1074 = (int)(*(int*)((char*)(t1004) + 4));
    t1089 = (int)FUN_00f1e880((unsigned int)((int)(a4)), (unsigned int)(t1074), (unsigned int)(t1075));
    FUN_00f1df10((unsigned int)((int)(a4)), (unsigned int)(t1074), (unsigned int)(t1075));
    ((il2c_m1_00f1eaa0*)(t1004))->f();
    t1088 = (int)(t1086 * (int)428);
    t1091 = (int)(t1088 + t1087);
    *(int*)((char*)(t1004)) = (int)(t1087);
    *(int*)((char*)(t1004) + 4) = (int)(t1089);
    *(int*)((char*)(t1004) + 8) = (int)(t1091);
    return;
}
