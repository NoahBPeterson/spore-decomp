// 0x00f34f50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f347e0/s00f347e0.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
};

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00f00b00 { void FUN_00f00b00(unsigned int); };
extern "C" int __cdecl FUN_00f32ac0(...);
extern "C" void __cdecl FUN_00f32b10(...);
extern "C" void __cdecl FUN_00f33ac0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00f34f50 {
    __forceinline void f() {
        int t1066;
        t1066 = (int)(*(int*)((char*)this));
        if (t1066 != (int)0) {
            if ((int)*(int*)((char*)(t1066) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1066));
            }
        }
    }
};

extern "C" void __fastcall FUN_00f34f50(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1006;
    int t1009;
    int t1010;
    int t1018;
    int t1019;
    int t1023;
    int t1031;
    int t1032;
    int t1072;
    int t1034;
    int t1071;
    int t1040;
    int t1041;
    int t1044;
    int t1050;
    int t1058;
    int t1059;
    int t1070;
    int t1073;
    int t1075;
    t1004 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1004) + 4));
    if (t1006 != (int)*(int*)((char*)(t1004) + 8)) {
        t1009 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1006)) {
                t1009 = (int)((int)(a8) + (int)16);
            }
        }
        if (t1006 != (int)0) {
            char* il2c_t0 = (char*)(t1006) - 16;
            t1010 = (int)(*(int*)(il2c_t0));
            *(int*)((char*)(t1006)) = (int)(t1010);
            if (t1010 != (int)0) {
                ((il2c_vc0*)(t1010))->s0();
            }
            *(int*)((char*)(t1006) + 4) = (int)(((int)(*(int*)(il2c_t0 + 4))));
            char* op1 = il2c_t0 + 8;
            *(int*)((char*)(t1006) + 8) = (int)(((int)(*(int*)(op1))));
            *(float*)((char*)(t1006) + 12) = (float)(*(float*)(il2c_t0 + 12));
        }
        t1018 = (int)(*(int*)((char*)(t1004) + 4));
        t1019 = (int)(t1018 + (int)(-16));
        FUN_00f33ac0((unsigned int)((int)(a4)), (unsigned int)(t1019), (unsigned int)(t1018));
        t1023 = (int)((int)(a4));
        ((C_00f00b00*)(t1023))->FUN_00f00b00((unsigned int)(t1009));
        *(int*)((char*)(t1004) + 4) += (int)16;
        return;
    }
    t1031 = (int)(t1006 - (int)*(int*)((char*)(t1004)));
    t1032 = (int)(t1031 >> (int)4);
    if ((unsigned int)(t1032) > (unsigned int)0) {
        t1072 = (int)(t1032 + t1032);
    } else {
        t1072 = (int)((int)1);
    }
    if (t1072 != (int)0) {
        t1034 = (int)(t1072 * (int)16);
        t1071 = (int)FUN_00f473a0((unsigned int)(t1034), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1071 = (int)((int)0);
    }
    t1040 = (int)(*(int*)((char*)(t1004)));
    t1041 = (int)FUN_00f32ac0((unsigned int)(t1040), (unsigned int)((int)(a4)), (unsigned int)(t1071));
    t1044 = (int)(t1041);
    FUN_00f32b10((unsigned int)(t1040), (unsigned int)((int)(a4)), (unsigned int)(t1071));
    if (t1044 != (int)0) {
        t1050 = (int)(*(int*)((char*)((int)(a8))));
        *(int*)((char*)(t1044)) = (int)(t1050);
        if (t1050 != (int)0) {
            ((il2c_vc1*)(t1050))->s0();
        }
        *(int*)((char*)(t1044) + 4) = (int)(((int)(*(int*)((char*)((int)(a8)) + 4))));
        *(int*)((char*)(t1044) + 8) = (int)(((int)(*(int*)((char*)((int)(a8)) + 8))));
        *(float*)((char*)(t1044) + 12) = (float)(*(float*)((char*)((int)(a8)) + 12));
    }
    t1059 = (int)(t1044 + (int)16);
    t1058 = (int)(*(int*)((char*)(t1004) + 4));
    t1070 = (int)FUN_00f32ac0((unsigned int)((int)(a4)), (unsigned int)(t1058), (unsigned int)(t1059));
    FUN_00f32b10((unsigned int)((int)(a4)), (unsigned int)(t1058), (unsigned int)(t1059));
    ((il2c_m1_00f34f50*)(t1004))->f();
    *(int*)((char*)(t1004) + 4) = (int)(t1070);
    t1073 = (int)(t1072 * (int)16);
    t1075 = (int)(t1073 + t1071);
    *(int*)((char*)(t1004)) = (int)(t1071);
    *(int*)((char*)(t1004) + 8) = (int)(t1075);
    return;
}
