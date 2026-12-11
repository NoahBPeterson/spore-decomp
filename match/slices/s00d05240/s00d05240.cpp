// 0x00d05240: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d04750/s00d04750.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00d041d0(...);
struct C_00d048a0 { void FUN_00d048a0(unsigned int); };
struct C_00d049d0 { void FUN_00d049d0(unsigned int); };
extern "C" int __cdecl FUN_00d04cd0(...);
extern "C" void __cdecl FUN_00d04fd0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00d05240 {
    __forceinline void f() {
        int t1062;
        t1062 = (int)(*(int*)((char*)this));
        if (t1062 != (int)0) {
            FUN_00f47380((unsigned int)(t1062));
        }
    }
};

extern "C" void __fastcall FUN_00d05240(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1014;
    int t1015;
    int t1020;
    int t1028;
    int t1029;
    int t1067;
    int t1031;
    int t1068;
    int t1038;
    int t1039;
    int t1043;
    int t1049;
    int t1054;
    int t1055;
    int t1069;
    int t1070;
    int t1071;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)32);
            }
        }
        if (t1004 != (int)0) {
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)((char*)(t1004) - 32))));
            ((C_00d048a0*)(((int)(t1004 + (int)4))))->FUN_00d048a0((unsigned int)(((int)(t1004 + (int)(-28)))));
        }
        t1014 = (int)(*(int*)((char*)(t1003) + 4));
        t1015 = (int)(t1014 + (int)(-32));
        FUN_00d04fd0((unsigned int)((int)(a4)), (unsigned int)(t1015), (unsigned int)(t1014));
        t1020 = (int)(pa8 + (int)4);
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        ((C_00d049d0*)(((int)((int)(a4) + (int)4))))->FUN_00d049d0((unsigned int)(t1020));
        *(int*)((char*)(t1003) + 4) += (int)32;
        return;
    }
    t1028 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1029 = (int)(t1028 >> (int)5);
    if ((unsigned int)(t1029) > (unsigned int)0) {
        t1067 = (int)(t1029 + t1029);
    } else {
        t1067 = (int)((int)1);
    }
    if (t1067 != (int)0) {
        t1031 = (int)(t1067 * (int)32);
        t1068 = (int)FUN_00f473a0((unsigned int)(t1031), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1068 = (int)((int)0);
    }
    t1038 = (int)(*(int*)((char*)(t1003)));
    t1039 = (int)FUN_00d04cd0((unsigned int)(t1038), (unsigned int)((int)(a4)), (unsigned int)(t1068));
    t1043 = (int)(t1039);
    FUN_00d041d0((unsigned int)(t1038), (unsigned int)((int)(a4)), (unsigned int)(t1068));
    if (t1043 != (int)0) {
        t1049 = (int)(a8 + (int)4);
        *(int*)((char*)(t1043)) = (int)(((int)(*(int*)((char*)(a8)))));
        ((C_00d048a0*)(((int)(t1043 + (int)4))))->FUN_00d048a0((unsigned int)(t1049));
    }
    t1055 = (int)(t1043 + (int)32);
    t1054 = (int)(*(int*)((char*)(t1003) + 4));
    t1069 = (int)FUN_00d04cd0((unsigned int)((int)(a4)), (unsigned int)(t1054), (unsigned int)(t1055));
    FUN_00d041d0((unsigned int)((int)(a4)), (unsigned int)(t1054), (unsigned int)(t1055));
    ((il2c_m1_00d05240*)(t1003))->f();
    t1070 = (int)(t1067 * (int)32);
    t1071 = (int)(t1070 + t1068);
    *(int*)((char*)(t1003)) = (int)(t1068);
    *(int*)((char*)(t1003) + 4) = (int)(t1069);
    *(int*)((char*)(t1003) + 8) = (int)(t1071);
    return;
}
