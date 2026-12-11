// 0x009c0f60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009c0f60/s009c0f60.cpp, src/game/SPCreatureAnim/creature.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
struct C_009b3c80 { void FUN_009b3c80(unsigned int); };
extern "C" int __cdecl FUN_009b4290(...);
extern "C" void __cdecl FUN_009b47f0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_009c0f60 {
    __forceinline void f() {
        int t1056;
        t1056 = (int)(*(int*)((char*)this));
        if (t1056 != (int)0) {
            if ((int)*(int*)((char*)(t1056) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1056));
            }
        }
    }
};

extern "C" void __fastcall FUN_009c0f60(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1002;
    int t1003;
    int t1012;
    int t1013;
    int t1023;
    int t1030;
    int t1061;
    int t12;
    int t1032;
    int t1034;
    int t1037;
    int t1038;
    int t1041;
    int t1044;
    int t1046;
    int t1050;
    int t1051;
    int t1052;
    int t1055;
    int t31;
    int t1062;
    int t1064;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 4));
    if (t1003 != (int)*(int*)((char*)(t1002) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1003)) {
                pa8 = (int)(pa8 + (int)48);
            }
        }
        if (t1003 != (int)0) {
            ((C_009b3c80*)(t1003))->FUN_009b3c80((unsigned int)(((int)(t1003 + (int)(-48)))));
        }
        t1012 = (int)(*(int*)((char*)(t1002) + 4));
        t1013 = (int)(t1012 + (int)(-48));
        FUN_009b47f0((unsigned int)((int)(a4)), (unsigned int)(t1013), (unsigned int)(t1012));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(pa8) + 4))));
        *(float*)((char*)((int)(a4)) + 8) = (float)(*(float*)((char*)(pa8) + 8));
        *(float*)((char*)((int)(a4)) + 12) = (float)(*(float*)((char*)(pa8) + 12));
        *(float*)((char*)((int)(a4)) + 16) = (float)(*(float*)((char*)(pa8) + 16));
        *(float*)((char*)((int)(a4)) + 20) = (float)(*(float*)((char*)(pa8) + 20));
        *(float*)((char*)((int)(a4)) + 24) = (float)(*(float*)((char*)(pa8) + 24));
        *(float*)((char*)((int)(a4)) + 28) = (float)(*(float*)((char*)(pa8) + 28));
        *(float*)((char*)((int)(a4)) + 32) = (float)(*(float*)((char*)(pa8) + 32));
        *(float*)((char*)((int)(a4)) + 36) = (float)(*(float*)((char*)(pa8) + 36));
        *(float*)((char*)((int)(a4)) + 40) = (float)(*(float*)((char*)(pa8) + 40));
        *(float*)((char*)((int)(a4)) + 44) = (float)(*(float*)((char*)(pa8) + 44));
        *(int*)((char*)(t1002) + 4) += (int)48;
        return;
    }
    t1023 = (int)(t1003 - (int)*(int*)((char*)(t1002)));
    t1030 = (int)(t1023 / (int)48);
    if (t1030 != (int)0) {
        t1061 = (int)(t1030 + t1030);
    } else {
        t1061 = (int)((int)1);
    }
    if (t1061 != (int)0) {
        t12 = (int)(t1061 * (int)2);
        t1032 = (int)(t1061 + t12);
        t1034 = (int)FUN_00f473a0((unsigned int)(((int)(t1032) * 16)), (unsigned int)((int)g_013f2150), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1037 = (int)(t1034);
    } else {
        t1037 = (int)((int)0);
    }
    t1038 = (int)(*(int*)((char*)(t1002)));
    t1041 = (int)FUN_009b4290((unsigned int)(t1038), (unsigned int)((int)(a4)), (unsigned int)(t1037));
    t1044 = (int)(t1041);
    if (t1044 != (int)0) {
        t1046 = (int)(t1044);
        ((C_009b3c80*)(t1046))->FUN_009b3c80((unsigned int)(a8));
    }
    t1050 = (int)(*(int*)((char*)(t1002) + 4));
    t1051 = (int)(t1044 + (int)48);
    t1052 = (int)FUN_009b4290((unsigned int)((int)(a4)), (unsigned int)(t1050), (unsigned int)(t1051));
    t1055 = (int)(t1052);
    ((il2c_m1_009c0f60*)(t1002))->f();
    t31 = (int)(t1061 * (int)2);
    t1062 = (int)(t1061 + t31);
    *(int*)((char*)(t1002)) = (int)(t1037);
    t1064 = (int)(((int)(t1062) * 16) + t1037);
    *(int*)((char*)(t1002) + 4) = (int)(t1055);
    *(int*)((char*)(t1002) + 8) = (int)(t1064);
    return;
}
