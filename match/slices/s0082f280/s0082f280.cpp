// 0x0082f280: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0082ec70/s0082ec70.cpp, src/game/Spui/SPUIShader.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f6b3c[];
extern "C" int __cdecl FUN_00c7ea30(...);
extern "C" void __cdecl FUN_00edba80(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_0082f280 {
    __forceinline void f() {
        int t1050;
        t1050 = (int)(*(int*)((char*)this));
        if (t1050 != (int)0) {
            if (t1050 != (int)*(int*)((char*)this + 16)) {
                FUN_00f47380((unsigned int)(t1050));
            }
        }
    }
};

extern "C" void __fastcall FUN_0082f280(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1012;
    int t1013;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1029;
    int t1032;
    int t1033;
    int t1036;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1049;
    int t1054;
    int t1055;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)16);
            }
        }
        if (t1004 != (int)0) {
            char* il2c_s1 = (char*)(t1004) - 16;
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)(il2c_s1))));
            *(int*)((char*)(t1004) + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            *(int*)((char*)(t1004) + 8) = (int)(((int)(*(int*)(il2c_s1 + 8))));
            char* op1 = il2c_s1 + 12;
            *(int*)((char*)(t1004) + 12) = (int)(((int)(*(int*)(op1))));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-16));
        FUN_00edba80((unsigned int)((int)(a4)), (unsigned int)(t1013), (unsigned int)(t1012));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(pa8) + 4))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(pa8) + 8))));
        *(int*)((char*)((int)(a4)) + 12) = (int)(((int)(*(int*)((char*)(pa8) + 12))));
        *(int*)((char*)(t1003) + 4) += (int)16;
        return;
    }
    t1024 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1025 = (int)(t1024 >> (int)4);
    if ((unsigned int)(t1025) > (unsigned int)0) {
        t1026 = (int)(t1025 + t1025);
    } else {
        t1026 = (int)((int)1);
    }
    if (t1026 != (int)0) {
        t1027 = (int)(t1026);
        t1029 = (int)FUN_00f473a0((unsigned int)(((int)(t1027) * 16)), (unsigned int)((int)g_013f6b3c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1032 = (int)(t1029);
    } else {
        t1032 = (int)((int)0);
    }
    t1033 = (int)(*(int*)((char*)(t1003)));
    t1036 = (int)FUN_00c7ea30((unsigned int)(t1033), (unsigned int)((int)(a4)), (unsigned int)(t1032));
    if (t1036 != (int)0) {
        *(int*)((char*)(t1036)) = (int)(((int)(*(int*)((char*)(a8)))));
        *(int*)((char*)(t1036) + 4) = (int)(((int)(*(int*)((char*)(a8) + 4))));
        *(int*)((char*)(t1036) + 8) = (int)(((int)(*(int*)((char*)(a8) + 8))));
        t1043 = (int)(*(int*)((char*)(a8) + 12));
        *(int*)((char*)(t1036) + 12) = (int)(t1043);
    }
    t1045 = (int)(t1036 + (int)16);
    t1044 = (int)(*(int*)((char*)(t1003) + 4));
    t1046 = (int)FUN_00c7ea30((unsigned int)((int)(a4)), (unsigned int)(t1044), (unsigned int)(t1045));
    t1049 = (int)(t1046);
    ((il2c_m1_0082f280*)(t1003))->f();
    t1054 = (int)(t1026 * (int)16);
    t1055 = (int)(t1054 + t1032);
    *(int*)((char*)(t1003) + 4) = (int)(t1049);
    *(int*)((char*)(t1003) + 8) = (int)(t1055);
    *(int*)((char*)(t1003)) = (int)(t1032);
    return;
}
