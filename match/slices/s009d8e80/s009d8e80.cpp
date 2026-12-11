// 0x009d8e80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009d8720/s009d8720.cpp, src/game/SPCreatureAnim/_at_009d0000.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_014479f4[];
extern "C" void __cdecl FUN_009d6aa0(...);
struct C_009d7dd0 { void FUN_009d7dd0(unsigned int); };
struct C_009d7e50 { void FUN_009d7e50(unsigned int); };
extern "C" int __cdecl FUN_009d7ee0(...);
extern "C" void __cdecl FUN_009d7fa0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_009d8e80 {
    __forceinline void f() {
        int t1068;
        t1068 = (int)(*(int*)((char*)this));
        if (t1068 != (int)0) {
            if ((int)*(int*)((char*)(t1068) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1068));
            }
        }
    }
};

extern "C" void __fastcall FUN_009d8e80(char* self, int edx_unused, int a4, int a8)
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
    int t1074;
    int t14;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1075;
    int t1046;
    int t1047;
    int t1050;
    int t1056;
    int t1060;
    int t1061;
    int t1073;
    int t39;
    int t1076;
    int t1077;
    int t40;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)56);
            }
        }
        if (t1004 != (int)0) {
            t1009 = (int)(t1004 + (int)(-56));
            ((C_009d7dd0*)(t1004))->FUN_009d7dd0((unsigned int)(t1009));
        }
        t1013 = (int)(*(int*)((char*)(t1003) + 4));
        t1014 = (int)(t1013 + (int)(-56));
        FUN_009d7fa0((unsigned int)((int)(a4)), (unsigned int)(t1014), (unsigned int)(t1013));
        t1018 = (int)((int)(a4));
        ((C_009d7e50*)(t1018))->FUN_009d7e50((unsigned int)(t1008));
        *(int*)((char*)(t1003) + 4) += (int)56;
        return;
    }
    t1025 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1033 = (int)(t1025 / (int)56);
    if (t1033 != (int)0) {
        t1074 = (int)(t1033 + t1033);
    } else {
        t1074 = (int)((int)1);
    }
    if (t1074 != (int)0) {
        t14 = (int)(t1074 * (int)8);
        t1035 = (int)(t14);
        t1036 = (int)(t1035 - t1074);
        t1037 = (int)(t1036 + t1036);
        t1038 = (int)(t1037 + t1037);
        t1039 = (int)(t1038 + t1038);
        t1075 = (int)FUN_00f473a0((unsigned int)(t1039), (unsigned int)((int)g_014479f4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1075 = (int)((int)0);
    }
    t1046 = (int)(*(int*)((char*)(t1003)));
    t1047 = (int)FUN_009d7ee0((unsigned int)(t1046), (unsigned int)((int)(a4)), (unsigned int)(t1075));
    t1050 = (int)(t1047);
    FUN_009d6aa0((unsigned int)(t1046), (unsigned int)((int)(a4)), (unsigned int)(t1075));
    if (t1050 != (int)0) {
        t1056 = (int)(t1050);
        ((C_009d7dd0*)(t1056))->FUN_009d7dd0((unsigned int)((int)(a8)));
    }
    t1061 = (int)(t1050 + (int)56);
    t1060 = (int)(*(int*)((char*)(t1003) + 4));
    t1073 = (int)FUN_009d7ee0((unsigned int)((int)(a4)), (unsigned int)(t1060), (unsigned int)(t1061));
    FUN_009d6aa0((unsigned int)((int)(a4)), (unsigned int)(t1060), (unsigned int)(t1061));
    ((il2c_m1_009d8e80*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1075);
    *(int*)((char*)(t1003) + 4) = (int)(t1073);
    t39 = (int)(t1074 * (int)8);
    t1076 = (int)(t39);
    t1077 = (int)(t1076 - t1074);
    t40 = (int)(t1077 * (int)8);
    char* op1 = (char*)(t1003) + 8;
    *(int*)(op1) = (int)(((int)(t1075 + t40)));
    return;
}
