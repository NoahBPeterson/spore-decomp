// 0x00cd9490: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cd8e70/s00cd8e70.cpp, src/game/SPGonzago/SPTribeModeStrategy.cpp.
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
extern "C" unsigned char g_014774c4[];
extern "C" void __cdecl FUN_00cd4540(...);
extern "C" int __cdecl FUN_00cd5a40(...);
extern "C" void __cdecl FUN_00cd5af0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00cd9490 {
    __forceinline void f() {
        int t1076;
        t1076 = (int)(*(int*)((char*)this));
        if (t1076 != (int)0) {
            if ((int)*(int*)((char*)(t1076) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1076));
            }
        }
    }
};

extern "C" void __fastcall FUN_00cd9490(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1005;
    int t1006;
    int t1010;
    int t1016;
    int t1017;
    int t1022;
    int t1023;
    int t1026;
    int t1032;
    int t1042;
    int t1043;
    int t1080;
    int t1045;
    int t1081;
    int t1051;
    int t1052;
    int t1055;
    int t1062;
    int t1068;
    int t1069;
    int t1082;
    int t1083;
    int t1084;
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005) + 4));
    if (t1006 != (int)*(int*)((char*)(t1005) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1006)) {
                pa8 = (int)(pa8 + (int)16);
            }
        }
        if (t1006 != (int)0) {
            char* il2c_t0 = (char*)(t1006) - 12;
            *(int*)((char*)(t1006)) = (int)((int)g_014774c4);
            *(int*)((char*)(t1006) + 4) = (int)(((int)(*(int*)(il2c_t0))));
            t1010 = (int)(*(int*)(il2c_t0 + 4));
            *(int*)((char*)(t1006) + 8) = (int)(t1010);
            if (t1010 != (int)0) {
                ((il2c_vc0*)(t1010))->s0();
            }
            *(unsigned char*)((char*)(t1006) + 12) = (unsigned char)(((unsigned char)(*(unsigned char*)(il2c_t0 + 8))));
        }
        t1016 = (int)(*(int*)((char*)(t1005) + 4));
        t1017 = (int)(t1016 + (int)(-16));
        FUN_00cd5af0((unsigned int)((int)(a4)), (unsigned int)(t1017), (unsigned int)(t1016));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(pa8) + 4))));
        t1022 = (int)(*(int*)((char*)(pa8) + 8));
        t1023 = (int)(*(int*)((char*)((int)(a4)) + 8));
        if (t1022 != t1023) {
            if (t1022 != (int)0) {
                t1026 = (int)(t1022);
                ((il2c_vc1*)(t1026))->s0();
            }
            *(int*)((char*)((int)(a4)) + 8) = (int)(t1022);
            if (t1023 != (int)0) {
                t1032 = (int)(t1023);
                ((il2c_vc2*)(t1032))->s1();
            }
        }
        *(unsigned char*)((char*)((int)(a4)) + 12) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(pa8) + 12))));
        *(int*)((char*)(t1005) + 4) += (int)16;
        return;
    }
    t1042 = (int)(t1006 - (int)*(int*)((char*)(t1005)));
    t1043 = (int)(t1042 >> (int)4);
    if ((unsigned int)(t1043) > (unsigned int)0) {
        t1080 = (int)(t1043 + t1043);
    } else {
        t1080 = (int)((int)1);
    }
    if (t1080 != (int)0) {
        t1045 = (int)(t1080 * (int)16);
        t1081 = (int)FUN_00f473a0((unsigned int)(t1045), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1081 = (int)((int)0);
    }
    t1051 = (int)(*(int*)((char*)(t1005)));
    t1052 = (int)FUN_00cd5a40((unsigned int)(t1051), (unsigned int)((int)(a4)), (unsigned int)(t1081));
    t1055 = (int)(t1052);
    FUN_00cd4540((unsigned int)(t1051), (unsigned int)((int)(a4)), (unsigned int)(t1081));
    if (t1055 != (int)0) {
        *(int*)((char*)(t1055)) = (int)((int)g_014774c4);
        *(int*)((char*)(t1055) + 4) = (int)(((int)(*(int*)((char*)(a8) + 4))));
        t1062 = (int)(*(int*)((char*)(a8) + 8));
        *(int*)((char*)(t1055) + 8) = (int)(t1062);
        if (t1062 != (int)0) {
            ((il2c_vc3*)(t1062))->s0();
        }
        *(unsigned char*)((char*)(t1055) + 12) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(a8) + 12))));
    }
    t1069 = (int)(t1055 + (int)16);
    t1068 = (int)(*(int*)((char*)(t1005) + 4));
    t1082 = (int)FUN_00cd5a40((unsigned int)((int)(a4)), (unsigned int)(t1068), (unsigned int)(t1069));
    FUN_00cd4540((unsigned int)((int)(a4)), (unsigned int)(t1068), (unsigned int)(t1069));
    ((il2c_m1_00cd9490*)(t1005))->f();
    t1083 = (int)(t1080 * (int)16);
    t1084 = (int)(t1083 + t1081);
    *(int*)((char*)(t1005)) = (int)(t1081);
    *(int*)((char*)(t1005) + 4) = (int)(t1082);
    *(int*)((char*)(t1005) + 8) = (int)(t1084);
    return;
}
