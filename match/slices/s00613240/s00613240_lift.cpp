// 0x00613240: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00613240/s00613240.cpp, src/game/SPEngine/SPPropertyList.cpp.
extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013ebb38[];
struct C_00542b80 { void FUN_00542b80(unsigned int); };
extern "C" void __cdecl FUN_00612a90(...);
extern "C" void __cdecl FUN_00612b60(...);
extern "C" int __cdecl FUN_00612d50(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00613240 {
    __forceinline void f(int t1004) {
        int t1010;
        int t1011;
        t1010 = (int)((int)0);
        t1011 = (int)(t1004 + (int)(-20));
        *(unsigned short*)((char*)((int)this) + 16) = (unsigned short)((unsigned short)(t1010));
        *(unsigned short*)((char*)((int)this) + 18) = (unsigned short)((unsigned short)(t1010));
        ((C_00542b80*)((int)this))->FUN_00542b80((unsigned int)(t1011));
    }
};
struct il2c_m2_00613240 {
    __forceinline void f(int a8) {
        int t1061;
        int t1062;
        t1061 = (int)((int)0);
        t1062 = (int)(a8 + (int)4);
        *(unsigned short*)((char*)((int)this) + 16) = (unsigned short)((unsigned short)(t1061));
        *(unsigned short*)((char*)((int)this) + 18) = (unsigned short)((unsigned short)(t1061));
        ((C_00542b80*)((int)this))->FUN_00542b80((unsigned int)(t1062));
    }
};
struct il2c_m3_00613240 {
    __forceinline void f() {
        int t1074;
        t1074 = (int)(*(int*)((char*)this));
        if (t1074 != (int)0) {
            if (t1074 != (int)*(int*)((char*)this + 16)) {
                FUN_00f47380((unsigned int)(t1074));
            }
        }
    }
};

extern "C" void __fastcall FUN_00613240(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1008;
    int t1015;
    int t1016;
    int t1021;
    int t1029;
    int t1030;
    int t1037;
    int t1081;
    int t14;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1080;
    int t1049;
    int t1050;
    int t1053;
    int t1059;
    int t1066;
    int t1067;
    int t1079;
    int t39;
    int t40;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)24);
            }
        }
        if (t1004 != (int)0) {
            t1008 = (int)(*(int*)((char*)(t1004) - 24));
            *(int*)((char*)(t1004)) = (int)(t1008);
            ((il2c_m1_00613240*)((int)(t1004 + (int)4)))->f(t1004);
        }
        t1015 = (int)(*(int*)((char*)(t1003) + 4));
        t1016 = (int)(t1015 + (int)(-24));
        FUN_00612b60((unsigned int)((int)(a4)), (unsigned int)(t1016), (unsigned int)(t1015));
        t1021 = (int)(pa8 + (int)4);
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        ((C_00542b80*)(((int)((int)(a4) + (int)4))))->FUN_00542b80((unsigned int)(t1021));
        *(int*)((char*)(t1003) + 4) += (int)24;
        return;
    }
    t1029 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1030 = (int)(t1029);
    t1037 = (int)(t1030 / (int)24);
    if (t1037 != (int)0) {
        t1081 = (int)(t1037 + t1037);
    } else {
        t1081 = (int)((int)1);
    }
    if (t1081 != (int)0) {
        t14 = (int)(t1081 * (int)2);
        t1039 = (int)(t1081 + t14);
        t1040 = (int)(t1039 + t1039);
        t1041 = (int)(t1040 + t1040);
        t1042 = (int)(t1041 + t1041);
        t1080 = (int)FUN_00f473a0((unsigned int)(t1042), (unsigned int)((int)g_013eb430), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1080 = (int)((int)0);
    }
    t1049 = (int)(*(int*)((char*)(t1003)));
    t1050 = (int)FUN_00612d50((unsigned int)(t1049), (unsigned int)((int)(a4)), (unsigned int)(t1080));
    t1053 = (int)(t1050);
    FUN_00612a90((unsigned int)(t1049), (unsigned int)((int)(a4)), (unsigned int)(t1080));
    if (t1053 != (int)0) {
        t1059 = (int)(*(int*)((char*)(a8)));
        *(int*)((char*)(t1053)) = (int)(t1059);
        ((il2c_m2_00613240*)((int)(t1053 + (int)4)))->f(a8);
    }
    t1067 = (int)(t1053 + (int)24);
    t1066 = (int)(*(int*)((char*)(t1003) + 4));
    t1079 = (int)FUN_00612d50((unsigned int)((int)(a4)), (unsigned int)(t1066), (unsigned int)(t1067));
    FUN_00612a90((unsigned int)((int)(a4)), (unsigned int)(t1066), (unsigned int)(t1067));
    ((il2c_m3_00613240*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1080);
    *(int*)((char*)(t1003) + 4) = (int)(t1079);
    t39 = (int)(t1081 * (int)2);
    t40 = (int)(((int)(t1081 + t39)) * (int)8);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1080 + t40)));
    return;
}
