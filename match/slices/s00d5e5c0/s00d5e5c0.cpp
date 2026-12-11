// 0x00d5e5c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d5d880/s00d5d880.cpp, src/game/SPGonzago/SPCityVisualizer.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00d59630 { void FUN_00d59630(unsigned int); };
extern "C" int __cdecl FUN_00d59890(...);
extern "C" void __cdecl FUN_00d598d0(...);
extern "C" void __cdecl FUN_00d5bf50(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct C_01011cc0 { void FUN_01011cc0(unsigned int); };

struct il2c_m1_00d5e5c0 {
    __forceinline void f() {
        int t1071;
        t1071 = (int)(*(int*)((char*)this));
        if (t1071 != (int)0) {
            if ((int)*(int*)((char*)(t1071) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1071));
            }
        }
    }
};

extern "C" void __fastcall FUN_00d5e5c0(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1012;
    int t1013;
    int t1021;
    int t1029;
    int t1037;
    int t1078;
    int t14;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1077;
    int t1049;
    int t1050;
    int t1054;
    int t1059;
    int t1063;
    int t1064;
    int t1076;
    int t39;
    int t1079;
    int t1080;
    int t40;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)28);
            }
        }
        if (t1004 != (int)0) {
            ((C_00d59630*)(t1004))->FUN_00d59630((unsigned int)(((int)(t1004 + (int)(-28)))));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-28));
        FUN_00d5bf50((unsigned int)((int)(a4)), (unsigned int)(t1013), (unsigned int)(t1012));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        *(unsigned char*)((char*)((int)(a4)) + 4) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(pa8) + 4))));
        *(unsigned char*)((char*)((int)(a4)) + 5) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(pa8) + 5))));
        *(unsigned char*)((char*)((int)(a4)) + 6) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(pa8) + 6))));
        t1021 = (int)(pa8 + (int)8);
        ((C_01011cc0*)(((int)((int)(a4) + (int)8))))->FUN_01011cc0((unsigned int)(t1021));
        *(int*)((char*)(t1003) + 4) += (int)28;
        return;
    }
    t1029 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1037 = (int)(t1029 / (int)28);
    if (t1037 != (int)0) {
        t1078 = (int)(t1037 + t1037);
    } else {
        t1078 = (int)((int)1);
    }
    if (t1078 != (int)0) {
        t14 = (int)(t1078 * (int)8);
        t1039 = (int)(t14);
        t1040 = (int)(t1039 - t1078);
        t1041 = (int)(t1040 + t1040);
        t1042 = (int)(t1041 + t1041);
        t1077 = (int)FUN_00f473a0((unsigned int)(t1042), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1077 = (int)((int)0);
    }
    t1049 = (int)(*(int*)((char*)(t1003)));
    t1050 = (int)FUN_00d59890((unsigned int)(t1049), (unsigned int)((int)(a4)), (unsigned int)(t1077));
    t1054 = (int)(t1050);
    FUN_00d598d0((unsigned int)(t1049), (unsigned int)((int)(a4)), (unsigned int)(t1077));
    if (t1054 != (int)0) {
        t1059 = (int)(t1054);
        ((C_00d59630*)(t1059))->FUN_00d59630((unsigned int)(a8));
    }
    t1064 = (int)(t1054 + (int)28);
    t1063 = (int)(*(int*)((char*)(t1003) + 4));
    t1076 = (int)FUN_00d59890((unsigned int)((int)(a4)), (unsigned int)(t1063), (unsigned int)(t1064));
    FUN_00d598d0((unsigned int)((int)(a4)), (unsigned int)(t1063), (unsigned int)(t1064));
    ((il2c_m1_00d5e5c0*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1077);
    *(int*)((char*)(t1003) + 4) = (int)(t1076);
    t39 = (int)(t1078 * (int)8);
    t1079 = (int)(t39);
    t1080 = (int)(t1079 - t1078);
    t40 = (int)(t1080 * (int)4);
    char* op1 = (char*)(t1003) + 8;
    *(int*)(op1) = (int)(((int)(t1077 + t40)));
    return;
}
