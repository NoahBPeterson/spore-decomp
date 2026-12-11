// 0x0079f8d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0079f8d0/s0079f8d0.cpp, src/game/SPEngine/SPGraphicsSplitModel.cpp.
extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
struct C_00537dc0 { void FUN_00537dc0(unsigned int); };
struct C_00799450 { void FUN_00799450(unsigned int); };
extern "C" int __cdecl FUN_00799dc0(...);
extern "C" void __cdecl FUN_0079aaa0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_0079f8d0 {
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

extern "C" void __fastcall FUN_0079f8d0(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1014;
    int t1015;
    int t1026;
    int t1035;
    int t1036;
    int t1044;
    int t1081;
    int t1046;
    int t1048;
    int t1049;
    int t1050;
    int t1051;
    int t1052;
    int t1055;
    int t1056;
    int t1059;
    int t1062;
    int t1065;
    int t1071;
    int t1072;
    int t1075;
    int t1082;
    int t1084;
    int t34;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)120);
            }
        }
        if (t1004 != (int)0) {
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)((char*)(t1004) - 120))));
            ((C_00799450*)(((int)(t1004 + (int)4))))->FUN_00799450((unsigned int)(((int)(t1004 + (int)(-116)))));
        }
        t1014 = (int)(*(int*)((char*)(t1003) + 4));
        t1015 = (int)(t1014 + (int)(-120));
        FUN_0079aaa0((unsigned int)((int)(a4)), (unsigned int)(t1015), (unsigned int)(t1014));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        *(unsigned char*)((char*)((int)(a4)) + 4) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(pa8) + 4))));
        ((C_00537dc0*)(((int)((int)(a4) + (int)8))))->FUN_00537dc0((unsigned int)(((int)(pa8 + (int)8))));
        t1026 = (int)(pa8 + (int)64);
        ((C_00537dc0*)(((int)((int)(a4) + (int)64))))->FUN_00537dc0((unsigned int)(t1026));
        char* op1 = (char*)(t1003) + 4;
        *(int*)(op1) += (int)120;
        return;
    }
    t1035 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1036 = (int)(t1035);
    t1044 = (int)(t1036 / (int)120);
    if (t1044 != (int)0) {
        t1081 = (int)(t1044 + t1044);
    } else {
        t1081 = (int)((int)1);
    }
    if (t1081 != (int)0) {
        t1046 = (int)(t1081);
        t1048 = (int)(((int)(t1046) * 16) - t1081);
        t1049 = (int)(t1048 + t1048);
        t1050 = (int)(t1049 + t1049);
        t1051 = (int)(t1050 + t1050);
        t1052 = (int)FUN_00f473a0((unsigned int)(t1051), (unsigned int)((int)g_013eb8a4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1055 = (int)(t1052);
    } else {
        t1055 = (int)((int)0);
    }
    t1056 = (int)(*(int*)((char*)(t1003)));
    t1059 = (int)FUN_00799dc0((unsigned int)(t1056), (unsigned int)((int)(a4)), (unsigned int)(t1055));
    t1062 = (int)(t1059);
    if (t1062 != (int)0) {
        t1065 = (int)(a8 + (int)4);
        *(int*)((char*)(t1062)) = (int)(((int)(*(int*)((char*)(a8)))));
        ((C_00799450*)(((int)(t1062 + (int)4))))->FUN_00799450((unsigned int)(t1065));
    }
    t1071 = (int)(t1062 + (int)120);
    t1072 = (int)FUN_00799dc0((unsigned int)((int)(a4)), (unsigned int)(((int)(*(int*)((char*)(t1003) + 4)))), (unsigned int)(t1071));
    t1075 = (int)(t1072);
    ((il2c_m1_0079f8d0*)(t1003))->f();
    t1082 = (int)(t1081);
    t1084 = (int)(((int)(t1082) * 16) - t1081);
    *(int*)((char*)(t1003)) = (int)(t1055);
    *(int*)((char*)(t1003) + 4) = (int)(t1075);
    t34 = (int)(t1084 * (int)8);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1055 + t34)));
    return;
}
