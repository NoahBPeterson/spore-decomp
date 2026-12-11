// 0x01040090: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0103fe90/s0103fe90.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_005cf7f0(...);
struct C_006606a0 { void FUN_006606a0(unsigned int); };
struct C_006609a0 { void FUN_006609a0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
extern "C" int __cdecl FUN_0103be80(...);
extern "C" void __cdecl FUN_0103c8f0(...);

struct il2c_m1_01040090 {
    __forceinline void f() {
        int t1080;
        t1080 = (int)(*(int*)((char*)this));
        if (t1080 != (int)0) {
            if ((int)*(int*)((char*)(t1080) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1080));
            }
        }
    }
};

extern "C" void __fastcall FUN_01040090(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1017;
    int t1018;
    int t1026;
    int t1034;
    int t1035;
    int t1042;
    int t1087;
    int t14;
    int t1044;
    int t1045;
    int t1046;
    int t1086;
    int t1053;
    int t1054;
    int t1058;
    int t1067;
    int t1072;
    int t1073;
    int t1085;
    int t39;
    int t40;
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
            char* il2c_t0 = (char*)(t1004) - 36;
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)(il2c_t0))));
            char* op1 = il2c_t0 + 4;
            *(int*)((char*)(t1004) + 4) = (int)(((int)(*(int*)(op1))));
            char* op2 = il2c_t0 + 8;
            *(int*)((char*)(t1004) + 8) = (int)(((int)(*(int*)(op2))));
            char* op3 = il2c_t0 + 12;
            *(int*)((char*)(t1004) + 12) = (int)(((int)(*(int*)(op3))));
            ((C_006606a0*)(((int)(t1004 + (int)16))))->FUN_006606a0((unsigned int)(((int)(t1004 + (int)(-20)))));
        }
        t1017 = (int)(*(int*)((char*)(t1003) + 4));
        t1018 = (int)(t1017 + (int)(-36));
        FUN_0103c8f0((unsigned int)((int)(a4)), (unsigned int)(t1018), (unsigned int)(t1017));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(pa8) + 4))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(pa8) + 8))));
        t1026 = (int)(pa8 + (int)16);
        *(int*)((char*)((int)(a4)) + 12) = (int)(((int)(*(int*)((char*)(pa8) + 12))));
        ((C_006609a0*)(((int)((int)(a4) + (int)16))))->FUN_006609a0((unsigned int)(t1026));
        *(int*)((char*)(t1003) + 4) += (int)36;
        return;
    }
    t1034 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1035 = (int)(t1034);
    t1042 = (int)(t1035 / (int)36);
    if (t1042 != (int)0) {
        t1087 = (int)(t1042 + t1042);
    } else {
        t1087 = (int)((int)1);
    }
    if (t1087 != (int)0) {
        t14 = (int)(t1087 * (int)8);
        t1044 = (int)(t1087 + t14);
        t1045 = (int)(t1044 + t1044);
        t1046 = (int)(t1045 + t1045);
        t1086 = (int)FUN_00f473a0((unsigned int)(t1046), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1086 = (int)((int)0);
    }
    t1053 = (int)(*(int*)((char*)(t1003)));
    t1054 = (int)FUN_0103be80((unsigned int)(t1053), (unsigned int)((int)(a4)), (unsigned int)(t1086));
    t1058 = (int)(t1054);
    FUN_005cf7f0((unsigned int)(t1053), (unsigned int)((int)(a4)), (unsigned int)(t1086));
    if (t1058 != (int)0) {
        *(int*)((char*)(t1058)) = (int)(((int)(*(int*)((char*)(a8)))));
        *(int*)((char*)(t1058) + 4) = (int)(((int)(*(int*)((char*)(a8) + 4))));
        *(int*)((char*)(t1058) + 8) = (int)(((int)(*(int*)((char*)(a8) + 8))));
        t1067 = (int)(a8 + (int)16);
        *(int*)((char*)(t1058) + 12) = (int)(((int)(*(int*)((char*)(a8) + 12))));
        ((C_006606a0*)(((int)(t1058 + (int)16))))->FUN_006606a0((unsigned int)(t1067));
    }
    t1073 = (int)(t1058 + (int)36);
    t1072 = (int)(*(int*)((char*)(t1003) + 4));
    t1085 = (int)FUN_0103be80((unsigned int)((int)(a4)), (unsigned int)(t1072), (unsigned int)(t1073));
    FUN_005cf7f0((unsigned int)((int)(a4)), (unsigned int)(t1072), (unsigned int)(t1073));
    ((il2c_m1_01040090*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1086);
    *(int*)((char*)(t1003) + 4) = (int)(t1085);
    t39 = (int)(t1087 * (int)8);
    t40 = (int)(((int)(t1087 + t39)) * (int)4);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1086 + t40)));
    return;
}
