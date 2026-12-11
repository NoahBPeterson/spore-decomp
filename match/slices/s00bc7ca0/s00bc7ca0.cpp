// 0x00bc7ca0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bc74d0/s00bc74d0.cpp, src/game/SPGonzago/_at_00bc0000.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00bc7780(...);
struct C_00bc7850 { void FUN_00bc7850(unsigned int); };
struct C_00bc7920 { void FUN_00bc7920(unsigned int); };
extern "C" int __cdecl FUN_00bc79a0(...);
extern "C" void __cdecl FUN_00bc7a30(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00bc7ca0 {
    __forceinline void f(int t1004) {
        int t1013;
        if ((int)this != (int)0) {
            t1013 = (int)(t1004 + (int)(-56));
            ((C_00bc7850*)((int)this))->FUN_00bc7850((unsigned int)(t1013));
        }
    }
};
struct il2c_m2_00bc7ca0 {
    __forceinline void f(int a8) {
        int t1065;
        if ((int)this != (int)0) {
            t1065 = (int)((int)(a8) + (int)4);
            ((C_00bc7850*)((int)this))->FUN_00bc7850((unsigned int)(t1065));
        }
    }
};
struct il2c_m3_00bc7ca0 {
    __forceinline void f() {
        int t1077;
        t1077 = (int)(*(int*)((char*)this));
        if (t1077 != (int)0) {
            FUN_00f47380((unsigned int)(t1077));
        }
    }
};

extern "C" void __fastcall FUN_00bc7ca0(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1011;
    unsigned char t5;
    int t1017;
    int t1018;
    int t1022;
    int t1029;
    int t1030;
    int t1038;
    int t1084;
    int t1040;
    int t1042;
    int t1043;
    int t1044;
    int t1083;
    int t1049;
    int t1052;
    int t1055;
    int t1063;
    unsigned char t30;
    int t1069;
    int t1070;
    int t1082;
    int t1085;
    int t1087;
    int t43;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)60);
            }
        }
        if (t1004 != (int)0) {
            char* il2c_t0 = (char*)(t1004) - 60;
            char* op1 = il2c_t0;
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)(op1))));
            t1011 = (int)((unsigned int)(((int)(*(int*)(il2c_t0)))) >> (int)31);
            t5 = (unsigned char)((unsigned char)(t1011) & (unsigned char)1);
            if (t5 == (unsigned char)0) {
                ((il2c_m1_00bc7ca0*)((int)(t1004 + (int)4)))->f(t1004);
            }
        }
        t1017 = (int)(*(int*)((char*)(t1003) + 4));
        t1018 = (int)(t1017 + (int)(-60));
        FUN_00bc7a30((unsigned int)((int)(a4)), (unsigned int)(t1018), (unsigned int)(t1017));
        t1022 = (int)((int)(a4));
        ((C_00bc7920*)(t1022))->FUN_00bc7920((unsigned int)(t1008));
        *(int*)((char*)(t1003) + 4) += (int)60;
        return;
    }
    t1029 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1030 = (int)(t1029);
    t1038 = (int)(t1030 / (int)60);
    if (t1038 != (int)0) {
        t1084 = (int)(t1038 + t1038);
    } else {
        t1084 = (int)((int)1);
    }
    if (t1084 != (int)0) {
        t1040 = (int)(t1084);
        t1042 = (int)(((int)(t1040) * 16) - t1084);
        t1043 = (int)(t1042 + t1042);
        t1044 = (int)(t1043 + t1043);
        t1083 = (int)FUN_00f473a0((unsigned int)(t1044), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1083 = (int)((int)0);
    }
    t1049 = (int)(*(int*)((char*)(t1003)));
    t1052 = (int)FUN_00bc79a0((unsigned int)(t1049), (unsigned int)((int)(a4)), (unsigned int)(t1083));
    t1055 = (int)(t1052);
    FUN_00bc7780((unsigned int)(t1049), (unsigned int)((int)(a4)), (unsigned int)(t1083));
    if (t1055 != (int)0) {
        *(int*)((char*)(t1055)) = (int)(((int)(*(int*)((char*)((int)(a8))))));
        t1063 = (int)((unsigned int)(((int)(*(int*)((char*)((int)(a8)))))) >> (int)31);
        t30 = (unsigned char)((unsigned char)(t1063) & (unsigned char)1);
        if (t30 == (unsigned char)0) {
            ((il2c_m2_00bc7ca0*)((int)(t1055 + (int)4)))->f(a8);
        }
    }
    t1070 = (int)(t1055 + (int)60);
    t1069 = (int)(*(int*)((char*)(t1003) + 4));
    t1082 = (int)FUN_00bc79a0((unsigned int)((int)(a4)), (unsigned int)(t1069), (unsigned int)(t1070));
    FUN_00bc7780((unsigned int)((int)(a4)), (unsigned int)(t1069), (unsigned int)(t1070));
    ((il2c_m3_00bc7ca0*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1083);
    *(int*)((char*)(t1003) + 4) = (int)(t1082);
    t1085 = (int)(t1084);
    t1087 = (int)(((int)(t1085) * 16) - t1084);
    t43 = (int)(t1087 * (int)4);
    char* op2 = (char*)(t1003) + 8;
    *(int*)(op2) = (int)(((int)(t1083 + t43)));
    return;
}
