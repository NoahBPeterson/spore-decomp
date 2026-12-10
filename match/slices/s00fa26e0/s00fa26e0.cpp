// 0x00fa26e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fa1bc0/s00fa1bc0.cpp, src/game/SPTerrain/SPTerrainSphere.cpp.
extern "C" int __cdecl FUN_00951bf0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" void __cdecl FUN_00f9f8f0(...);
struct C_00fa1b60 { int FUN_00fa1b60(unsigned int, unsigned int, unsigned int); };

struct il2c_m1_00fa26e0 {
    __forceinline void f() {
        int t1032;
        t1032 = (int)(*(int*)((char*)this));
        if (t1032 != (int)0) {
            if (t1032 != (int)*(int*)((char*)this + 16)) {
                FUN_00f47380((unsigned int)(t1032));
            }
        }
    }
};

extern "C" void __fastcall FUN_00fa26e0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1017;
    int t1012;
    int t1018;
    int t1025;
    int t1027;
    int t1028;
    int t1031;
    int t9;
    int t1036;
    int t10;
    int t1037;
    int t1042;
    int t1043;
    int t1050;
    int t1052;
    int t15;
    int t1059;
    int t16;
    int t1060;
    int t1071;
    char* __restrict rp_self = (char*)(self);
    t1005 = (int)((int)(self));
    t1006 = (int)((int)(a8));
    t1007 = (int)(*(int*)(rp_self));
    t1008 = (int)(t1006 - (int)(a4));
    t1017 = (int)(t1008 / (int)20);
    t1012 = (int)(*(int*)(rp_self + 8));
    t1018 = (int)(t1012 - t1007);
    t1025 = (int)(t1018 / (int)20);
    if ((unsigned int)(t1017) > (unsigned int)(t1025)) {
        t1027 = (int)(t1005);
        t1028 = (int)((C_00fa1b60*)(t1027))->FUN_00fa1b60((unsigned int)(t1017), (unsigned int)((int)(a4)), (unsigned int)((int)((int)(a8))));
        t1031 = (int)(t1028);
        ((il2c_m1_00fa26e0*)(t1005))->f();
        t9 = (int)(t1017 * (int)4);
        t1036 = (int)(t1017 + t9);
        t10 = (int)(t1036 * (int)4);
        t1037 = (int)(t1031 + t10);
        *(int*)(rp_self) = (int)(t1031);
        *(int*)(rp_self + 4) = (int)(t1037);
        *(int*)(rp_self + 8) = (int)(t1037);
        return;
    }
    t1042 = (int)(*(int*)(rp_self + 4));
    t1043 = (int)(t1042 - t1007);
    t1050 = (int)(t1043 / (int)20);
    if ((unsigned int)(t1017) <= (unsigned int)(t1050)) {
        t1052 = (int)FUN_00951bf0((unsigned int)((int)(a4)), (unsigned int)((int)((int)(a8))), (unsigned int)(t1007));
        *(int*)(rp_self + 4) = (int)(t1052);
        return;
    }
    t15 = (int)(t1050 * (int)4);
    t1059 = (int)(t1050 + t15);
    t16 = (int)(t1059 * (int)4);
    t1060 = (int)((int)(a4) + t16);
    FUN_00951bf0((unsigned int)((int)(a4)), (unsigned int)(t1060), (unsigned int)(t1007));
    FUN_00f9f8f0((unsigned int)((int)((int)&a8)), (unsigned int)(t1060), (unsigned int)((int)((int)*(volatile int*)&(a8))), (unsigned int)((int)(*(int*)(rp_self + 4))), (unsigned int)((int)((int)(a8))));
    t1071 = (int)((int)(a8));
    *(int*)(rp_self + 4) = (int)(t1071);
    return;
}
