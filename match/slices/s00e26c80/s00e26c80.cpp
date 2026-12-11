// 0x00e26c80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e26680/s00e26680.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
};

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_00e23900(...);
extern "C" void __cdecl FUN_00e23950(...);
struct C_00e23e80 { void FUN_00e23e80(unsigned int); };
extern "C" void __cdecl FUN_00e24370(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00e26c80 {
    __forceinline void f() {
        int t1076;
        t1076 = (int)(*(int*)((char*)this));
        if (t1076 != (int)0) {
            if (t1076 != (int)*(int*)((char*)this + 16)) {
                FUN_00f47380((unsigned int)(t1076));
            }
        }
    }
};

extern "C" void __fastcall FUN_00e26c80(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1006;
    int t1009;
    int t1010;
    int t1016;
    int t1022;
    int t1023;
    int t1027;
    int t1035;
    int t1036;
    int t1081;
    int t1038;
    int t1039;
    int t1040;
    int t1080;
    int t1046;
    int t1047;
    int t1051;
    int t1056;
    int t1062;
    int t1068;
    int t1069;
    int t1082;
    int t42;
    int t1084;
    t1004 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1004) + 4));
    if (t1006 != (int)*(int*)((char*)(t1004) + 8)) {
        t1009 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1006)) {
                t1009 = (int)((int)(a8) + (int)8);
            }
        }
        if (t1006 != (int)0) {
            char* il2c_t0 = (char*)(t1006) - 8;
            t1010 = (int)(*(int*)(il2c_t0));
            *(int*)((char*)(t1006)) = (int)(t1010);
            if (t1010 != (int)0) {
                ((il2c_vc0*)(t1010))->s0();
            }
            t1016 = (int)(*(int*)(il2c_t0 + 4));
            *(int*)((char*)(t1006) + 4) = (int)(t1016);
            if (t1016 != (int)0) {
                ((il2c_vc1*)(t1016))->s0();
            }
        }
        t1022 = (int)(*(int*)((char*)(t1004) + 4));
        t1023 = (int)(t1022 + (int)(-8));
        FUN_00e24370((unsigned int)((int)(a4)), (unsigned int)(t1023), (unsigned int)(t1022));
        t1027 = (int)((int)(a4));
        ((C_00e23e80*)(t1027))->FUN_00e23e80((unsigned int)(t1009));
        *(int*)((char*)(t1004) + 4) += (int)8;
        return;
    }
    t1035 = (int)(t1006 - (int)*(int*)((char*)(t1004)));
    t1036 = (int)(t1035 >> (int)3);
    if ((unsigned int)(t1036) > (unsigned int)0) {
        t1081 = (int)(t1036 + t1036);
    } else {
        t1081 = (int)((int)1);
    }
    if (t1081 != (int)0) {
        t1038 = (int)(t1081 + t1081);
        t1039 = (int)(t1038 + t1038);
        t1040 = (int)(t1039 + t1039);
        t1080 = (int)FUN_00f473a0((unsigned int)(t1040), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1080 = (int)((int)0);
    }
    t1046 = (int)(*(int*)((char*)(t1004)));
    t1047 = (int)FUN_00e23900((unsigned int)(t1046), (unsigned int)((int)(a4)), (unsigned int)(t1080));
    t1051 = (int)(t1047);
    FUN_00e23950((unsigned int)(t1046), (unsigned int)((int)(a4)), (unsigned int)(t1080));
    if (t1051 != (int)0) {
        t1056 = (int)(*(int*)((char*)((int)(a8))));
        *(int*)((char*)(t1051)) = (int)(t1056);
        if (t1056 != (int)0) {
            ((il2c_vc2*)(t1056))->s0();
        }
        t1062 = (int)(*(int*)((char*)((int)(a8)) + 4));
        *(int*)((char*)(t1051) + 4) = (int)(t1062);
        if (t1062 != (int)0) {
            ((il2c_vc3*)(t1062))->s0();
        }
    }
    t1069 = (int)(t1051 + (int)8);
    t1068 = (int)(*(int*)((char*)(t1004) + 4));
    t1082 = (int)FUN_00e23900((unsigned int)((int)(a4)), (unsigned int)(t1068), (unsigned int)(t1069));
    FUN_00e23950((unsigned int)((int)(a4)), (unsigned int)(t1068), (unsigned int)(t1069));
    ((il2c_m1_00e26c80*)(t1004))->f();
    *(int*)((char*)(t1004)) = (int)(t1080);
    t42 = (int)(t1081 * (int)8);
    t1084 = (int)(t1080 + t42);
    *(int*)((char*)(t1004) + 4) = (int)(t1082);
    *(int*)((char*)(t1004) + 8) = (int)(t1084);
    return;
}
