// 0x006614d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00660dd0/s00660dd0.cpp, src/game/SPEditors/SPUIFeedFilter.cpp.
extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013ebb38[];
extern "C" void __cdecl FUN_00660510(...);
struct C_006606a0 { void FUN_006606a0(unsigned int); };
struct C_006609a0 { void FUN_006609a0(unsigned int); };
extern "C" int __cdecl FUN_00660b30(...);
extern "C" void __cdecl FUN_00660dd0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_006614d0 {
    __forceinline void f() {
        int t1090;
        t1090 = (int)(*(int*)((char*)this));
        if (t1090 != (int)0) {
            if ((int)*(int*)((char*)(t1090) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1090));
            }
        }
    }
};

extern "C" void __fastcall FUN_006614d0(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1004;
    int t1006;
    int t1018;
    int t1022;
    int t1023;
    int t1028;
    unsigned char t1029;
    int t1030;
    int t1035;
    int t1044;
    int t1051;
    int t1096;
    int t1053;
    int t1095;
    int t1059;
    int t1060;
    int t1064;
    int t1070;
    unsigned char t1071;
    int t1072;
    int t1077;
    int t1082;
    int t1083;
    int t1094;
    int t1097;
    int t1099;
    t1004 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1004) + 4));
    if (t1006 != (int)*(int*)((char*)(t1004) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1006)) {
                pa8 = (int)(pa8 + (int)52);
            }
        }
        if (t1006 != (int)0) {
            char* il2c_t0 = (char*)(t1006) - 52;
            *(int*)((char*)(t1006)) = (int)(((int)(*(int*)(il2c_t0))));
            char* op1 = il2c_t0 + 4;
            *(unsigned char*)((char*)(t1006) + 4) = (unsigned char)(((unsigned char)(*(unsigned char*)(op1))));
            ((C_006606a0*)(((int)(t1006 + (int)8))))->FUN_006606a0((unsigned int)(((int)(t1006 + (int)(-44)))));
            t1018 = (int)(t1006 + (int)32);
            *(unsigned char*)((char*)(t1006) + 28) = (unsigned char)(((unsigned char)(*(unsigned char*)(il2c_t0 + 28))));
            ((C_006606a0*)(t1018))->FUN_006606a0((unsigned int)(((int)(t1006 + (int)(-20)))));
        }
        t1022 = (int)(*(int*)((char*)(t1004) + 4));
        t1023 = (int)(t1022 + (int)(-52));
        FUN_00660dd0((unsigned int)((int)(a4)), (unsigned int)(t1023), (unsigned int)(t1022));
        t1028 = (int)(pa8 + (int)8);
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        t1029 = (unsigned char)(*(unsigned char*)((char*)(pa8) + 4));
        t1030 = (int)((int)(a4) + (int)8);
        *(unsigned char*)((char*)((int)(a4)) + 4) = (unsigned char)(t1029);
        ((C_006609a0*)(t1030))->FUN_006609a0((unsigned int)(t1028));
        t1035 = (int)(pa8 + (int)32);
        *(unsigned char*)((char*)((int)(a4)) + 28) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(pa8) + 28))));
        ((C_006609a0*)(((int)((int)(a4) + (int)32))))->FUN_006609a0((unsigned int)(t1035));
        *(int*)((char*)(t1004) + 4) += (int)52;
        return;
    }
    t1044 = (int)(t1006 - (int)*(int*)((char*)(t1004)));
    t1051 = (int)(t1044 / (int)52);
    if (t1051 != (int)0) {
        t1096 = (int)(t1051 + t1051);
    } else {
        t1096 = (int)((int)1);
    }
    if (t1096 != (int)0) {
        t1053 = (int)(t1096 * (int)52);
        t1095 = (int)FUN_00f473a0((unsigned int)(t1053), (unsigned int)((int)g_013eb430), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1095 = (int)((int)0);
    }
    t1059 = (int)(*(int*)((char*)(t1004)));
    t1060 = (int)FUN_00660b30((unsigned int)(t1059), (unsigned int)((int)(a4)), (unsigned int)(t1095));
    t1064 = (int)(t1060);
    FUN_00660510((unsigned int)(t1059), (unsigned int)((int)(a4)), (unsigned int)(t1095));
    if (t1064 != (int)0) {
        t1070 = (int)(a8 + (int)8);
        *(int*)((char*)(t1064)) = (int)(((int)(*(int*)((char*)(a8)))));
        t1071 = (unsigned char)(*(unsigned char*)((char*)(a8) + 4));
        t1072 = (int)(t1064 + (int)8);
        *(unsigned char*)((char*)(t1064) + 4) = (unsigned char)(t1071);
        ((C_006606a0*)(t1072))->FUN_006606a0((unsigned int)(t1070));
        t1077 = (int)(a8 + (int)32);
        *(unsigned char*)((char*)(t1064) + 28) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(a8) + 28))));
        ((C_006606a0*)(((int)(t1064 + (int)32))))->FUN_006606a0((unsigned int)(t1077));
    }
    t1083 = (int)(t1064 + (int)52);
    t1082 = (int)(*(int*)((char*)(t1004) + 4));
    t1094 = (int)FUN_00660b30((unsigned int)((int)(a4)), (unsigned int)(t1082), (unsigned int)(t1083));
    FUN_00660510((unsigned int)((int)(a4)), (unsigned int)(t1082), (unsigned int)(t1083));
    ((il2c_m1_006614d0*)(t1004))->f();
    *(int*)((char*)(t1004) + 4) = (int)(t1094);
    t1097 = (int)(t1096 * (int)52);
    t1099 = (int)(t1097 + t1095);
    *(int*)((char*)(t1004)) = (int)(t1095);
    *(int*)((char*)(t1004) + 8) = (int)(t1099);
    return;
}
