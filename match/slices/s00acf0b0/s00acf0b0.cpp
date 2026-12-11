// 0x00acf0b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ace5a0/s00ace5a0.cpp, src/game/SPGonzago/SPCityVisualizer.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00aca970 { void FUN_00aca970(unsigned int); };
extern "C" int __cdecl FUN_00acaab0(...);
extern "C" void __cdecl FUN_00acab70(...);
extern "C" void __cdecl FUN_00acc330(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct C_01011cc0 { void FUN_01011cc0(unsigned int); };

struct il2c_m1_00acf0b0 {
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

extern "C" void __fastcall FUN_00acf0b0(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1004;
    int t1005;
    int t1014;
    int t1015;
    int t1020;
    int t1021;
    int t1024;
    int t1030;
    int t1035;
    int t1036;
    int t1044;
    int t1051;
    int t1090;
    int t19;
    int t1053;
    int t1054;
    int t1055;
    int t1056;
    int t1089;
    int t1062;
    int t1063;
    int t1067;
    int t1072;
    int t1076;
    int t1077;
    int t1088;
    int t44;
    int t45;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 4));
    if (t1005 != (int)*(int*)((char*)(t1004) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1005)) {
                pa8 = (int)(pa8 + (int)24);
            }
        }
        if (t1005 != (int)0) {
            ((C_00aca970*)(t1005))->FUN_00aca970((unsigned int)(((int)(t1005 + (int)(-24)))));
        }
        t1014 = (int)(*(int*)((char*)(t1004) + 4));
        t1015 = (int)(t1014 + (int)(-24));
        FUN_00acc330((unsigned int)((int)(a4)), (unsigned int)(t1015), (unsigned int)(t1014));
        t1020 = (int)(*(int*)((char*)(pa8)));
        t1021 = (int)(*(int*)((char*)((int)(a4))));
        if (t1020 != t1021) {
            if (t1020 != (int)0) {
                t1024 = (int)(t1020);
                ((il2c_vc0*)(t1024))->s0();
            }
            *(int*)((char*)((int)(a4))) = (int)(t1020);
            if (t1021 != (int)0) {
                t1030 = (int)(t1021);
                ((il2c_vc1*)(t1030))->s1();
            }
        }
        t1035 = (int)(pa8 + (int)4);
        t1036 = (int)((int)(a4) + (int)4);
        ((C_01011cc0*)(t1036))->FUN_01011cc0((unsigned int)(t1035));
        *(int*)((char*)(t1004) + 4) += (int)24;
        return;
    }
    t1044 = (int)(t1005 - (int)*(int*)((char*)(t1004)));
    t1051 = (int)(t1044 / (int)24);
    if (t1051 != (int)0) {
        t1090 = (int)(t1051 + t1051);
    } else {
        t1090 = (int)((int)1);
    }
    if (t1090 != (int)0) {
        t19 = (int)(t1090 * (int)2);
        t1053 = (int)(t1090 + t19);
        t1054 = (int)(t1053 + t1053);
        t1055 = (int)(t1054 + t1054);
        t1056 = (int)(t1055 + t1055);
        t1089 = (int)FUN_00f473a0((unsigned int)(t1056), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1089 = (int)((int)0);
    }
    t1062 = (int)(*(int*)((char*)(t1004)));
    t1063 = (int)FUN_00acaab0((unsigned int)(t1062), (unsigned int)((int)(a4)), (unsigned int)(t1089));
    t1067 = (int)(t1063);
    FUN_00acab70((unsigned int)(t1062), (unsigned int)((int)(a4)), (unsigned int)(t1089));
    if (t1067 != (int)0) {
        t1072 = (int)(t1067);
        ((C_00aca970*)(t1072))->FUN_00aca970((unsigned int)(a8));
    }
    t1077 = (int)(t1067 + (int)24);
    t1076 = (int)(*(int*)((char*)(t1004) + 4));
    t1088 = (int)FUN_00acaab0((unsigned int)((int)(a4)), (unsigned int)(t1076), (unsigned int)(t1077));
    FUN_00acab70((unsigned int)((int)(a4)), (unsigned int)(t1076), (unsigned int)(t1077));
    ((il2c_m1_00acf0b0*)(t1004))->f();
    *(int*)((char*)(t1004)) = (int)(t1089);
    *(int*)((char*)(t1004) + 4) = (int)(t1088);
    t44 = (int)(t1090 * (int)2);
    t45 = (int)(((int)(t1090 + t44)) * (int)8);
    *(int*)((char*)(t1004) + 8) = (int)(((int)(t1089 + t45)));
    return;
}
