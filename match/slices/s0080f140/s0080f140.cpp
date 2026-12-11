// 0x0080f140: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0080e6b0/s0080e6b0.cpp, src/game/Spui/SPUILayers.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
};

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f6b3c[];
extern "C" void __cdecl FUN_00760b10(...);
extern "C" void __cdecl FUN_00780a50(...);
extern "C" int __cdecl FUN_0080df00(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_0080f140 {
    __forceinline void f() {
        int t1088;
        t1088 = (int)(*(int*)((char*)this));
        if (t1088 != (int)0) {
            if (t1088 != (int)*(int*)((char*)this + 16)) {
                FUN_00f47380((unsigned int)(t1088));
            }
        }
    }
};

extern "C" void __fastcall FUN_0080f140(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1004;
    int t1006;
    int t1010;
    int t1018;
    int t1019;
    int t1024;
    int t1025;
    int t1028;
    int t1034;
    int t1045;
    int t1052;
    int t1093;
    int t17;
    int t1054;
    int t1055;
    int t1056;
    int t1094;
    int t1062;
    int t1063;
    int t1067;
    int t1072;
    int t1080;
    int t1081;
    int t1092;
    int t42;
    int t1095;
    int t43;
    t1004 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1004) + 4));
    if (t1006 != (int)*(int*)((char*)(t1004) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1006)) {
                pa8 = (int)(pa8 + (int)12);
            }
        }
        if (t1006 != (int)0) {
            char* il2c_t0 = (char*)(t1006) - 12;
            t1010 = (int)(*(int*)(il2c_t0));
            *(int*)((char*)(t1006)) = (int)(t1010);
            if (t1010 != (int)0) {
                ((il2c_vc0*)(t1010))->s0();
            }
            *(int*)((char*)(t1006) + 4) = (int)(((int)(*(int*)(il2c_t0 + 4))));
            char* op1 = il2c_t0 + 8;
            *(int*)((char*)(t1006) + 8) = (int)(((int)(*(int*)(op1))));
        }
        t1018 = (int)(*(int*)((char*)(t1004) + 4));
        t1019 = (int)(t1018 + (int)(-12));
        FUN_00780a50((unsigned int)((int)(a4)), (unsigned int)(t1019), (unsigned int)(t1018));
        t1024 = (int)(*(int*)((char*)(pa8)));
        t1025 = (int)(*(int*)((char*)((int)(a4))));
        if (t1024 != t1025) {
            if (t1024 != (int)0) {
                t1028 = (int)(t1024);
                ((il2c_vc1*)(t1028))->s0();
            }
            *(int*)((char*)((int)(a4))) = (int)(t1024);
            if (t1025 != (int)0) {
                t1034 = (int)(t1025);
                ((il2c_vc2*)(t1034))->s1();
            }
        }
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(pa8) + 4))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(pa8) + 8))));
        *(int*)((char*)(t1004) + 4) += (int)12;
        return;
    }
    t1045 = (int)(t1006 - (int)*(int*)((char*)(t1004)));
    t1052 = (int)(t1045 / (int)12);
    if (t1052 != (int)0) {
        t1093 = (int)(t1052 + t1052);
    } else {
        t1093 = (int)((int)1);
    }
    if (t1093 != (int)0) {
        t17 = (int)(t1093 * (int)2);
        t1054 = (int)(t1093 + t17);
        t1055 = (int)(t1054 + t1054);
        t1056 = (int)(t1055 + t1055);
        t1094 = (int)FUN_00f473a0((unsigned int)(t1056), (unsigned int)((int)g_013f6b3c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1094 = (int)((int)0);
    }
    t1062 = (int)(*(int*)((char*)(t1004)));
    t1063 = (int)FUN_0080df00((unsigned int)(t1062), (unsigned int)((int)(a4)), (unsigned int)(t1094));
    t1067 = (int)(t1063);
    FUN_00760b10((unsigned int)(t1062), (unsigned int)((int)(a4)), (unsigned int)(t1094));
    if (t1067 != (int)0) {
        t1072 = (int)(*(int*)((char*)(a8)));
        *(int*)((char*)(t1067)) = (int)(t1072);
        if (t1072 != (int)0) {
            ((il2c_vc3*)(t1072))->s0();
        }
        *(int*)((char*)(t1067) + 4) = (int)(((int)(*(int*)((char*)(a8) + 4))));
        *(int*)((char*)(t1067) + 8) = (int)(((int)(*(int*)((char*)(a8) + 8))));
    }
    t1081 = (int)(t1067 + (int)12);
    t1080 = (int)(*(int*)((char*)(t1004) + 4));
    t1092 = (int)FUN_0080df00((unsigned int)((int)(a4)), (unsigned int)(t1080), (unsigned int)(t1081));
    FUN_00760b10((unsigned int)((int)(a4)), (unsigned int)(t1080), (unsigned int)(t1081));
    ((il2c_m1_0080f140*)(t1004))->f();
    *(int*)((char*)(t1004)) = (int)(t1094);
    *(int*)((char*)(t1004) + 4) = (int)(t1092);
    t42 = (int)(t1093 * (int)2);
    t1095 = (int)(t1093 + t42);
    t43 = (int)(t1095 * (int)4);
    *(int*)((char*)(t1004) + 8) = (int)(((int)(t1094 + t43)));
    return;
}
