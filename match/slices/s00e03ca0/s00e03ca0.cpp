// 0x00e03ca0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e033d0/s00e033d0.cpp, src/game/SPGonzago/SPUIGlobalUI.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00e02cc0(...);
extern "C" void __cdecl FUN_00e02da0(...);
struct C_00e03830 { void FUN_00e03830(unsigned int); };
extern "C" int __cdecl FUN_00e038e0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00e03ca0 {
    __forceinline void f(int a8) {
        if (a8 != (int)this) {
            ((C_00423650*)((int)this))->FUN_00423650((unsigned int)(((int)(*(int*)((char*)(a8))))), (unsigned int)(((int)(*(int*)((char*)(a8) + 4)))));
        }
    }
};
struct il2c_m2_00e03ca0 {
    __forceinline void f(int a8) {
        int t1028;
        if (a8 != (int)this) {
            t1028 = (int)(*(int*)((char*)(a8)));
            ((C_00423650*)((int)this))->FUN_00423650((unsigned int)(t1028), (unsigned int)(((int)(*(int*)((char*)(a8) + 4)))));
        }
    }
};
struct il2c_m3_00e03ca0 {
    __forceinline void f() {
        int t1075;
        t1075 = (int)(*(int*)((char*)this));
        if (t1075 != (int)0) {
            if ((int)*(int*)((char*)(t1075) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1075));
            }
        }
    }
};

extern "C" void __fastcall FUN_00e03ca0(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1012;
    int t1013;
    int t1035;
    int t1042;
    int t1081;
    int t20;
    int t1044;
    int t1045;
    int t1046;
    int t1082;
    int t1053;
    int t1054;
    int t1057;
    int t1063;
    int t1067;
    int t1068;
    int t1080;
    int t45;
    int t1083;
    int t46;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)36);
            }
        }
        if (t1004 != (int)0) {
            ((C_00e03830*)(t1004))->FUN_00e03830((unsigned int)(((int)(t1004 + (int)(-36)))));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-36));
        FUN_00e02da0((unsigned int)((int)(a4)), (unsigned int)(t1013), (unsigned int)(t1012));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        ((il2c_m1_00e03ca0*)((int)((int)(a4) + (int)4)))->f((pa8 + 4));
        ((il2c_m2_00e03ca0*)((int)((int)(a4) + (int)20)))->f((pa8 + 20));
        *(int*)((char*)(t1003) + 4) += (int)36;
        return;
    }
    t1035 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1042 = (int)(t1035 / (int)36);
    if (t1042 != (int)0) {
        t1081 = (int)(t1042 + t1042);
    } else {
        t1081 = (int)((int)1);
    }
    if (t1081 != (int)0) {
        t20 = (int)(t1081 * (int)8);
        t1044 = (int)(t1081 + t20);
        t1045 = (int)(t1044 + t1044);
        t1046 = (int)(t1045 + t1045);
        t1082 = (int)FUN_00f473a0((unsigned int)(t1046), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1082 = (int)((int)0);
    }
    t1053 = (int)(*(int*)((char*)(t1003)));
    t1054 = (int)FUN_00e038e0((unsigned int)(t1053), (unsigned int)((int)(a4)), (unsigned int)(t1082));
    t1057 = (int)(t1054);
    FUN_00e02cc0((unsigned int)(t1053), (unsigned int)((int)(a4)), (unsigned int)(t1082));
    if (t1057 != (int)0) {
        t1063 = (int)(t1057);
        ((C_00e03830*)(t1063))->FUN_00e03830((unsigned int)(a8));
    }
    t1068 = (int)(t1057 + (int)36);
    t1067 = (int)(*(int*)((char*)(t1003) + 4));
    t1080 = (int)FUN_00e038e0((unsigned int)((int)(a4)), (unsigned int)(t1067), (unsigned int)(t1068));
    FUN_00e02cc0((unsigned int)((int)(a4)), (unsigned int)(t1067), (unsigned int)(t1068));
    ((il2c_m3_00e03ca0*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1082);
    *(int*)((char*)(t1003) + 4) = (int)(t1080);
    t45 = (int)(t1081 * (int)8);
    t1083 = (int)(t1081 + t45);
    t46 = (int)(t1083 * (int)4);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1082 + t46)));
    return;
}
