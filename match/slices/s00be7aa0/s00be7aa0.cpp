// 0x00be7aa0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00be6f90/s00be6f90.cpp, src/game/SPGonzago/SPCity.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_0050d4e0 { void FUN_0050d4e0(unsigned int); };
extern "C" void __cdecl FUN_00bda890(...);
struct C_00be0d70 { void FUN_00be0d70(unsigned int); };
extern "C" int __cdecl FUN_00be0dd0(...);
extern "C" void __cdecl FUN_00be0ed0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00be7aa0 {
    __forceinline void f() {
        int t1060;
        t1060 = (int)(*(int*)((char*)this));
        if (t1060 != (int)0) {
            if ((int)*(int*)((char*)(t1060) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1060));
            }
        }
    }
};

extern "C" void __fastcall FUN_00be7aa0(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1012;
    int t1013;
    int t1020;
    int t1028;
    int t1029;
    int t1065;
    int t1031;
    int t1066;
    int t1038;
    int t1039;
    int t1043;
    int t1048;
    int t1052;
    int t1053;
    int t1067;
    int t1068;
    int t1069;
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
            ((C_00be0d70*)(t1004))->FUN_00be0d70((unsigned int)(((int)(t1004 + (int)(-32)))));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-32));
        FUN_00be0ed0((unsigned int)((int)(a4)), (unsigned int)(t1013), (unsigned int)(t1012));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(pa8) + 4))));
        t1020 = (int)(pa8 + (int)12);
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(pa8) + 8))));
        ((C_0050d4e0*)(((int)((int)(a4) + (int)12))))->FUN_0050d4e0((unsigned int)(t1020));
        *(int*)((char*)(t1003) + 4) += (int)32;
        return;
    }
    t1028 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1029 = (int)(t1028 >> (int)5);
    if ((unsigned int)(t1029) > (unsigned int)0) {
        t1065 = (int)(t1029 + t1029);
    } else {
        t1065 = (int)((int)1);
    }
    if (t1065 != (int)0) {
        t1031 = (int)(t1065 * (int)32);
        t1066 = (int)FUN_00f473a0((unsigned int)(t1031), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1066 = (int)((int)0);
    }
    t1038 = (int)(*(int*)((char*)(t1003)));
    t1039 = (int)FUN_00be0dd0((unsigned int)(t1038), (unsigned int)((int)(a4)), (unsigned int)(t1066));
    t1043 = (int)(t1039);
    FUN_00bda890((unsigned int)(t1038), (unsigned int)((int)(a4)), (unsigned int)(t1066));
    if (t1043 != (int)0) {
        t1048 = (int)(t1043);
        ((C_00be0d70*)(t1048))->FUN_00be0d70((unsigned int)(a8));
    }
    t1053 = (int)(t1043 + (int)32);
    t1052 = (int)(*(int*)((char*)(t1003) + 4));
    t1067 = (int)FUN_00be0dd0((unsigned int)((int)(a4)), (unsigned int)(t1052), (unsigned int)(t1053));
    FUN_00bda890((unsigned int)((int)(a4)), (unsigned int)(t1052), (unsigned int)(t1053));
    ((il2c_m1_00be7aa0*)(t1003))->f();
    t1068 = (int)(t1065 * (int)32);
    t1069 = (int)(t1068 + t1066);
    *(int*)((char*)(t1003)) = (int)(t1066);
    *(int*)((char*)(t1003) + 4) = (int)(t1067);
    *(int*)((char*)(t1003) + 8) = (int)(t1069);
    return;
}
