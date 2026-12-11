// 0x00dbe200: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dbe140/s00dbe140.cpp, src/game/SPGonzago/SPTribeBehaviorTrees.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00da82a0(...);
struct C_00db97f0 { void FUN_00db97f0(unsigned int); };
extern "C" int __cdecl FUN_00db99a0(...);
struct C_00dba580 { void FUN_00dba580(unsigned int); };
extern "C" void __cdecl FUN_00dba5f0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00dbe200 {
    __forceinline void f(int t1004) {
        int t1013;
        if ((int)this != (int)0) {
            t1013 = (int)(t1004 + (int)(-588));
            ((C_00db97f0*)((int)this))->FUN_00db97f0((unsigned int)(t1013));
        }
    }
};
struct il2c_m2_00dbe200 {
    __forceinline void f(int a8) {
        int t1061;
        if ((int)this != (int)0) {
            t1061 = (int)((int)(a8) + (int)4);
            ((C_00db97f0*)((int)this))->FUN_00db97f0((unsigned int)(t1061));
        }
    }
};
struct il2c_m3_00dbe200 {
    __forceinline void f() {
        int t1073;
        t1073 = (int)(*(int*)((char*)this));
        if (t1073 != (int)0) {
            FUN_00f47380((unsigned int)(t1073));
        }
    }
};

extern "C" void __fastcall FUN_00dbe200(char* self, int edx_unused, int a4, int a8)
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
    int t1038;
    int t1078;
    int t1040;
    int t1079;
    int t1045;
    int t1048;
    int t1052;
    int t1059;
    unsigned char t30;
    int t1065;
    int t1066;
    int t1081;
    int t1080;
    int t1082;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)592);
            }
        }
        if (t1004 != (int)0) {
            char* il2c_t0 = (char*)(t1004) - 592;
            char* op1 = il2c_t0;
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)(op1))));
            t1011 = (int)((unsigned int)(((int)(*(int*)(il2c_t0)))) >> (int)31);
            t5 = (unsigned char)((unsigned char)(t1011) & (unsigned char)1);
            if (t5 == (unsigned char)0) {
                ((il2c_m1_00dbe200*)((int)(t1004 + (int)4)))->f(t1004);
            }
        }
        t1017 = (int)(*(int*)((char*)(t1003) + 4));
        t1018 = (int)(t1017 + (int)(-592));
        FUN_00dba5f0((unsigned int)((int)(a4)), (unsigned int)(t1018), (unsigned int)(t1017));
        t1022 = (int)((int)(a4));
        ((C_00dba580*)(t1022))->FUN_00dba580((unsigned int)(t1008));
        *(int*)((char*)(t1003) + 4) += (int)592;
        return;
    }
    t1029 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1030 = (int)(t1029);
    t1038 = (int)(t1030 / (int)592);
    if (t1038 != (int)0) {
        t1078 = (int)(t1038 + t1038);
    } else {
        t1078 = (int)((int)1);
    }
    if (t1078 != (int)0) {
        t1040 = (int)(t1078 * (int)592);
        t1079 = (int)FUN_00f473a0((unsigned int)(t1040), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1079 = (int)((int)0);
    }
    t1045 = (int)(*(int*)((char*)(t1003)));
    t1048 = (int)FUN_00db99a0((unsigned int)(t1045), (unsigned int)((int)(a4)), (unsigned int)(t1079));
    t1052 = (int)(t1048);
    FUN_00da82a0((unsigned int)(t1045), (unsigned int)((int)(a4)), (unsigned int)(t1079));
    if (t1052 != (int)0) {
        *(int*)((char*)(t1052)) = (int)(((int)(*(int*)((char*)((int)(a8))))));
        t1059 = (int)((unsigned int)(((int)(*(int*)((char*)((int)(a8)))))) >> (int)31);
        t30 = (unsigned char)((unsigned char)(t1059) & (unsigned char)1);
        if (t30 == (unsigned char)0) {
            ((il2c_m2_00dbe200*)((int)(t1052 + (int)4)))->f(a8);
        }
    }
    t1066 = (int)(t1052 + (int)592);
    t1065 = (int)(*(int*)((char*)(t1003) + 4));
    t1081 = (int)FUN_00db99a0((unsigned int)((int)(a4)), (unsigned int)(t1065), (unsigned int)(t1066));
    FUN_00da82a0((unsigned int)((int)(a4)), (unsigned int)(t1065), (unsigned int)(t1066));
    ((il2c_m3_00dbe200*)(t1003))->f();
    t1080 = (int)(t1078 * (int)592);
    t1082 = (int)(t1080 + t1079);
    *(int*)((char*)(t1003)) = (int)(t1079);
    *(int*)((char*)(t1003) + 4) = (int)(t1081);
    *(int*)((char*)(t1003) + 8) = (int)(t1082);
    return;
}
