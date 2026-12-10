// 0x00723af0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00723140/s00723140.cpp, src/game/SPEngine/SPGraphicsMeshJoin.cpp.
struct C_00722990 { int FUN_00722990(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f337a0(...);
extern "C" int __cdecl FUN_00f339d0(...);
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00723af0 {
    __forceinline void f() {
        int t1034;
        t1034 = (int)(*(int*)((char*)this));
        if (t1034 != (int)0) {
            if ((int)*(int*)((char*)(t1034) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1034));
            }
        }
    }
};

extern "C" void __fastcall FUN_00723af0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1018;
    int t1013;
    int t1019;
    int t1027;
    int t1029;
    int t1030;
    int t1033;
    int t9;
    int t1038;
    int t1039;
    int t10;
    int t1040;
    int t1045;
    int t1046;
    int t1054;
    int t1056;
    int t15;
    int t1063;
    int t1064;
    int t16;
    int t1065;
    int t1076;
    char* __restrict rp_self = (char*)(self);
    t1005 = (int)((int)(self));
    t1006 = (int)((int)(a8));
    t1007 = (int)(*(int*)(rp_self));
    t1008 = (int)(t1006 - (int)(a4));
    t1018 = (int)(t1008 / (int)56);
    t1013 = (int)(*(int*)(rp_self + 8));
    t1019 = (int)(t1013 - t1007);
    t1027 = (int)(t1019 / (int)56);
    if ((unsigned int)(t1018) > (unsigned int)(t1027)) {
        t1029 = (int)(t1005);
        t1030 = (int)((C_00722990*)(t1029))->FUN_00722990((unsigned int)(t1018), (unsigned int)((int)(a4)), (unsigned int)((int)((int)(a8))));
        t1033 = (int)(t1030);
        ((il2c_m1_00723af0*)(t1005))->f();
        t9 = (int)(t1018 * (int)8);
        t1038 = (int)(t9);
        t1039 = (int)(t1038 - t1018);
        t10 = (int)(t1039 * (int)8);
        t1040 = (int)(t1033 + t10);
        *(int*)(rp_self) = (int)(t1033);
        *(int*)(rp_self + 4) = (int)(t1040);
        *(int*)(rp_self + 8) = (int)(t1040);
        return;
    }
    t1045 = (int)(*(int*)(rp_self + 4));
    t1046 = (int)(t1045 - t1007);
    t1054 = (int)(t1046 / (int)56);
    if ((unsigned int)(t1018) <= (unsigned int)(t1054)) {
        t1056 = (int)FUN_00f339d0((unsigned int)((int)(a4)), (unsigned int)((int)((int)(a8))), (unsigned int)(t1007));
        *(int*)(rp_self + 4) = (int)(t1056);
        return;
    }
    t15 = (int)(t1054 * (int)8);
    t1063 = (int)(t15);
    t1064 = (int)(t1063 - t1054);
    t16 = (int)(t1064 * (int)8);
    t1065 = (int)((int)(a4) + t16);
    FUN_00f339d0((unsigned int)((int)(a4)), (unsigned int)(t1065), (unsigned int)(t1007));
    FUN_00f337a0((unsigned int)((int)((int)&a8)), (unsigned int)(t1065), (unsigned int)((int)((int)*(volatile int*)&(a8))), (unsigned int)((int)(*(int*)(rp_self + 4))), (unsigned int)((int)((int)(a8))));
    t1076 = (int)((int)(a8));
    *(int*)(rp_self + 4) = (int)(t1076);
    return;
}
