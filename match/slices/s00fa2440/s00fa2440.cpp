// 0x00fa2440: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fa1bc0/s00fa1bc0.cpp, src/game/SPTerrain/SPTerrainSphere.cpp.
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
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
extern "C" int __cdecl FUN_00f9adf0(...);
extern "C" void __cdecl FUN_00f9ae40(...);
extern "C" void __cdecl FUN_00f9aff0(...);

struct il2c_m1_00fa2440 {
    __forceinline void f() {
        int t1079;
        t1079 = (int)(*(int*)((char*)this));
        if (t1079 != (int)0) {
            if ((int)*(int*)((char*)(t1079) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1079));
            }
        }
    }
};

extern "C" void __fastcall FUN_00fa2440(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1004;
    int t1006;
    int t1010;
    int t1017;
    int t1018;
    int t1023;
    int t1024;
    int t1027;
    int t1033;
    int t1043;
    int t1044;
    int t1084;
    int t1046;
    int t1047;
    int t1048;
    int t1083;
    int t1054;
    int t1055;
    int t1059;
    int t1064;
    int t1071;
    int t1072;
    int t1085;
    int t41;
    int t1087;
    t1004 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1004) + 4));
    if (t1006 != (int)*(int*)((char*)(t1004) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1006)) {
                pa8 = (int)(pa8 + (int)8);
            }
        }
        if (t1006 != (int)0) {
            char* il2c_t0 = (char*)(t1006) - 8;
            t1010 = (int)(*(int*)(il2c_t0));
            *(int*)((char*)(t1006)) = (int)(t1010);
            if (t1010 != (int)0) {
                ((il2c_vc0*)(t1010))->s0();
            }
            *(int*)((char*)(t1006) + 4) = (int)(((int)(*(int*)(il2c_t0 + 4))));
        }
        t1017 = (int)(*(int*)((char*)(t1004) + 4));
        t1018 = (int)(t1017 + (int)(-8));
        FUN_00f9aff0((unsigned int)((int)(a4)), (unsigned int)(t1018), (unsigned int)(t1017));
        t1023 = (int)(*(int*)((char*)(pa8)));
        t1024 = (int)(*(int*)((char*)((int)(a4))));
        if (t1023 != t1024) {
            if (t1023 != (int)0) {
                t1027 = (int)(t1023);
                ((il2c_vc1*)(t1027))->s0();
            }
            *(int*)((char*)((int)(a4))) = (int)(t1023);
            if (t1024 != (int)0) {
                t1033 = (int)(t1024);
                ((il2c_vc2*)(t1033))->s1();
            }
        }
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(pa8) + 4))));
        *(int*)((char*)(t1004) + 4) += (int)8;
        return;
    }
    t1043 = (int)(t1006 - (int)*(int*)((char*)(t1004)));
    t1044 = (int)(t1043 >> (int)3);
    if ((unsigned int)(t1044) > (unsigned int)0) {
        t1084 = (int)(t1044 + t1044);
    } else {
        t1084 = (int)((int)1);
    }
    if (t1084 != (int)0) {
        t1046 = (int)(t1084 + t1084);
        t1047 = (int)(t1046 + t1046);
        t1048 = (int)(t1047 + t1047);
        t1083 = (int)FUN_00f473a0((unsigned int)(t1048), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1083 = (int)((int)0);
    }
    t1054 = (int)(*(int*)((char*)(t1004)));
    t1055 = (int)FUN_00f9adf0((unsigned int)(t1054), (unsigned int)((int)(a4)), (unsigned int)(t1083));
    t1059 = (int)(t1055);
    FUN_00f9ae40((unsigned int)(t1054), (unsigned int)((int)(a4)), (unsigned int)(t1083));
    if (t1059 != (int)0) {
        t1064 = (int)(*(int*)((char*)(a8)));
        *(int*)((char*)(t1059)) = (int)(t1064);
        if (t1064 != (int)0) {
            ((il2c_vc3*)(t1064))->s0();
        }
        *(int*)((char*)(t1059) + 4) = (int)(((int)(*(int*)((char*)(a8) + 4))));
    }
    t1072 = (int)(t1059 + (int)8);
    t1071 = (int)(*(int*)((char*)(t1004) + 4));
    t1085 = (int)FUN_00f9adf0((unsigned int)((int)(a4)), (unsigned int)(t1071), (unsigned int)(t1072));
    FUN_00f9ae40((unsigned int)((int)(a4)), (unsigned int)(t1071), (unsigned int)(t1072));
    ((il2c_m1_00fa2440*)(t1004))->f();
    *(int*)((char*)(t1004)) = (int)(t1083);
    t41 = (int)(t1084 * (int)8);
    t1087 = (int)(t1083 + t41);
    *(int*)((char*)(t1004) + 4) = (int)(t1085);
    *(int*)((char*)(t1004) + 8) = (int)(t1087);
    return;
}
