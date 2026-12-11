// 0x00bdf480: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bdee20/s00bdee20.cpp, src/game/SPGonzago/SPCity.cpp.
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
struct C_00bda760 { void FUN_00bda760(unsigned int); };
extern "C" int __cdecl FUN_00bda8d0(...);
extern "C" void __cdecl FUN_00bda930(...);
extern "C" void __cdecl FUN_00bdaae0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00bdf480 {
    __forceinline void f() {
        int t1084;
        t1084 = (int)(*(int*)((char*)this));
        if (t1084 != (int)0) {
            if ((int)*(int*)((char*)(t1084) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1084));
            }
        }
    }
};

extern "C" void __fastcall FUN_00bdf480(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1006;
    int t1009;
    int t1010;
    int t1016;
    int t1022;
    int t1023;
    int t1024;
    int t1028;
    int t1036;
    int t1043;
    int t1089;
    int t16;
    int t1045;
    int t1046;
    int t1047;
    int t1090;
    int t1053;
    int t1054;
    int t1057;
    int t1063;
    int t1069;
    int t1076;
    int t1077;
    int t1088;
    int t43;
    int t1091;
    int t44;
    t1004 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1004) + 4));
    if (t1006 != (int)*(int*)((char*)(t1004) + 8)) {
        t1009 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1006)) {
                t1009 = (int)((int)(a8) + (int)12);
            }
        }
        if (t1006 != (int)0) {
            char* il2c_t0 = (char*)(t1006) - 12;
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
            t1022 = (int)(*(int*)(il2c_t0 + 8));
            *(int*)((char*)(t1006) + 8) = (int)(t1022);
        }
        t1023 = (int)(*(int*)((char*)(t1004) + 4));
        t1024 = (int)(t1023 + (int)(-12));
        FUN_00bdaae0((unsigned int)((int)(a4)), (unsigned int)(t1024), (unsigned int)(t1023));
        t1028 = (int)((int)(a4));
        ((C_00bda760*)(t1028))->FUN_00bda760((unsigned int)(t1009));
        *(int*)((char*)(t1004) + 4) += (int)12;
        return;
    }
    t1036 = (int)(t1006 - (int)*(int*)((char*)(t1004)));
    t1043 = (int)(t1036 / (int)12);
    if (t1043 != (int)0) {
        t1089 = (int)(t1043 + t1043);
    } else {
        t1089 = (int)((int)1);
    }
    if (t1089 != (int)0) {
        t16 = (int)(t1089 * (int)2);
        t1045 = (int)(t1089 + t16);
        t1046 = (int)(t1045 + t1045);
        t1047 = (int)(t1046 + t1046);
        t1090 = (int)FUN_00f473a0((unsigned int)(t1047), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1090 = (int)((int)0);
    }
    t1053 = (int)(*(int*)((char*)(t1004)));
    t1054 = (int)FUN_00bda8d0((unsigned int)(t1053), (unsigned int)((int)(a4)), (unsigned int)(t1090));
    t1057 = (int)(t1054);
    FUN_00bda930((unsigned int)(t1053), (unsigned int)((int)(a4)), (unsigned int)(t1090));
    if (t1057 != (int)0) {
        t1063 = (int)(*(int*)((char*)((int)(a8))));
        *(int*)((char*)(t1057)) = (int)(t1063);
        if (t1063 != (int)0) {
            ((il2c_vc2*)(t1063))->s0();
        }
        t1069 = (int)(*(int*)((char*)((int)(a8)) + 4));
        *(int*)((char*)(t1057) + 4) = (int)(t1069);
        if (t1069 != (int)0) {
            ((il2c_vc3*)(t1069))->s0();
        }
        *(int*)((char*)(t1057) + 8) = (int)(((int)(*(int*)((char*)((int)(a8)) + 8))));
    }
    t1077 = (int)(t1057 + (int)12);
    t1076 = (int)(*(int*)((char*)(t1004) + 4));
    t1088 = (int)FUN_00bda8d0((unsigned int)((int)(a4)), (unsigned int)(t1076), (unsigned int)(t1077));
    FUN_00bda930((unsigned int)((int)(a4)), (unsigned int)(t1076), (unsigned int)(t1077));
    ((il2c_m1_00bdf480*)(t1004))->f();
    *(int*)((char*)(t1004)) = (int)(t1090);
    *(int*)((char*)(t1004) + 4) = (int)(t1088);
    t43 = (int)(t1089 * (int)2);
    t1091 = (int)(t1089 + t43);
    t44 = (int)(t1091 * (int)4);
    *(int*)((char*)(t1004) + 8) = (int)(((int)(t1090 + t44)));
    return;
}
