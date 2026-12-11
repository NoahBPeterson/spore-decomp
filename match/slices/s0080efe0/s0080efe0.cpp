// 0x0080efe0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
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
extern "C" int __cdecl FUN_0080de80(...);
extern "C" void __cdecl FUN_0080dec0(...);
extern "C" void __cdecl FUN_00ac97a0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_0080efe0 {
    __forceinline void f() {
        int t1073;
        t1073 = (int)(*(int*)((char*)this));
        if (t1073 != (int)0) {
            if (t1073 != (int)*(int*)((char*)this + 16)) {
                FUN_00f47380((unsigned int)(t1073));
            }
        }
    }
};

extern "C" void __fastcall FUN_0080efe0(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1005;
    int t1009;
    int t1010;
    int t1016;
    int t1017;
    int t1021;
    int t1022;
    int t1025;
    int t1031;
    int t1039;
    int t1040;
    int t1078;
    int t1042;
    int t1043;
    int t1077;
    int t1049;
    int t1050;
    int t1054;
    int t1059;
    int t1065;
    int t1066;
    int t1079;
    int t41;
    int t1081;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 4));
    if (t1005 != (int)*(int*)((char*)(t1004) + 8)) {
        t1009 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1005)) {
                t1009 = (int)((int)(a8) + (int)4);
            }
        }
        if (t1005 != (int)0) {
            t1010 = (int)(*(int*)((char*)(t1005) - 4));
            *(int*)((char*)(t1005)) = (int)(t1010);
            if (t1010 != (int)0) {
                ((il2c_vc0*)(t1010))->s0();
            }
        }
        t1016 = (int)(*(int*)((char*)(t1004) + 4));
        t1017 = (int)(t1016 + (int)(-4));
        FUN_00ac97a0((unsigned int)((int)(a4)), (unsigned int)(t1017), (unsigned int)(t1016));
        t1021 = (int)(*(int*)((char*)(t1009)));
        t1022 = (int)(*(int*)((char*)((int)(a4))));
        if (t1021 != t1022) {
            if (t1021 != (int)0) {
                t1025 = (int)(t1021);
                ((il2c_vc1*)(t1025))->s0();
            }
            *(int*)((char*)((int)(a4))) = (int)(t1021);
            if (t1022 != (int)0) {
                t1031 = (int)(t1022);
                ((il2c_vc2*)(t1031))->s1();
            }
        }
        *(int*)((char*)(t1004) + 4) += (int)4;
        return;
    }
    t1039 = (int)(t1005 - (int)*(int*)((char*)(t1004)));
    t1040 = (int)(t1039 >> (int)2);
    if ((unsigned int)(t1040) > (unsigned int)0) {
        t1078 = (int)(t1040 + t1040);
    } else {
        t1078 = (int)((int)1);
    }
    if (t1078 != (int)0) {
        t1042 = (int)(t1078 + t1078);
        t1043 = (int)(t1042 + t1042);
        t1077 = (int)FUN_00f473a0((unsigned int)(t1043), (unsigned int)((int)g_013f6b3c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1077 = (int)((int)0);
    }
    t1049 = (int)(*(int*)((char*)(t1004)));
    t1050 = (int)FUN_0080de80((unsigned int)(t1049), (unsigned int)((int)(a4)), (unsigned int)(t1077));
    t1054 = (int)(t1050);
    FUN_0080dec0((unsigned int)(t1049), (unsigned int)((int)(a4)), (unsigned int)(t1077));
    if (t1054 != (int)0) {
        t1059 = (int)(*(int*)((char*)((int)(a8))));
        *(int*)((char*)(t1054)) = (int)(t1059);
        if (t1059 != (int)0) {
            ((il2c_vc3*)(t1059))->s0();
        }
    }
    t1066 = (int)(t1054 + (int)4);
    t1065 = (int)(*(int*)((char*)(t1004) + 4));
    t1079 = (int)FUN_0080de80((unsigned int)((int)(a4)), (unsigned int)(t1065), (unsigned int)(t1066));
    FUN_0080dec0((unsigned int)((int)(a4)), (unsigned int)(t1065), (unsigned int)(t1066));
    ((il2c_m1_0080efe0*)(t1004))->f();
    *(int*)((char*)(t1004)) = (int)(t1077);
    t41 = (int)(t1078 * (int)4);
    t1081 = (int)(t1077 + t41);
    *(int*)((char*)(t1004) + 4) = (int)(t1079);
    *(int*)((char*)(t1004) + 8) = (int)(t1081);
    return;
}
