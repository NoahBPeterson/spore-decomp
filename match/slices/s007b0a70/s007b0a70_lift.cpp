// 0x007b0a70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007b0a70/s007b0a70.cpp, src/game/SPEngine/SPGraphicsTextureUtilities.cpp.
extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
extern "C" int __cdecl FUN_007af5d0(...);
extern "C" void __cdecl FUN_007af6d0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_007b0a70 {
    __forceinline void f() {
        int t1062;
        t1062 = (int)(*(int*)((char*)this));
        if (t1062 != (int)0) {
            if ((int)*(int*)((char*)(t1062) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1062));
            }
        }
    }
};

extern "C" void __fastcall FUN_007b0a70(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1016;
    int t1017;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1037;
    int t1040;
    int t1044;
    unsigned char t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1061;
    int t1066;
    int t1067;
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
            char* il2c_s1 = (char*)(t1004) - 32;
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)(il2c_s1))));
            *(int*)((char*)(t1004) + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            *(int*)((char*)(t1004) + 8) = (int)(((int)(*(int*)(il2c_s1 + 8))));
            *(int*)((char*)(t1004) + 12) = (int)(((int)(*(int*)(il2c_s1 + 12))));
            *(int*)((char*)(t1004) + 16) = (int)(((int)(*(int*)(il2c_s1 + 16))));
            *(int*)((char*)(t1004) + 20) = (int)(((int)(*(int*)(il2c_s1 + 20))));
            *(int*)((char*)(t1004) + 24) = (int)(((int)(*(int*)(il2c_s1 + 24))));
            *(unsigned char*)((char*)(t1004) + 28) = (unsigned char)(((unsigned char)(*(unsigned char*)(il2c_s1 + 28))));
        }
        t1016 = (int)(*(int*)((char*)(t1003) + 4));
        t1017 = (int)(t1016 + (int)(-32));
        FUN_007af6d0((unsigned int)((int)(a4)), (unsigned int)(t1017), (unsigned int)(t1016));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(pa8) + 4))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(pa8) + 8))));
        *(int*)((char*)((int)(a4)) + 12) = (int)(((int)(*(int*)((char*)(pa8) + 12))));
        *(int*)((char*)((int)(a4)) + 16) = (int)(((int)(*(int*)((char*)(pa8) + 16))));
        *(int*)((char*)((int)(a4)) + 20) = (int)(((int)(*(int*)((char*)(pa8) + 20))));
        *(int*)((char*)((int)(a4)) + 24) = (int)(((int)(*(int*)((char*)(pa8) + 24))));
        *(unsigned char*)((char*)((int)(a4)) + 28) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(pa8) + 28))));
        *(int*)((char*)(t1003) + 4) += (int)32;
        return;
    }
    t1032 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1033 = (int)(t1032 >> (int)5);
    if ((unsigned int)(t1033) > (unsigned int)0) {
        t1034 = (int)(t1033 + t1033);
    } else {
        t1034 = (int)((int)1);
    }
    if (t1034 != (int)0) {
        t1035 = (int)(t1034);
        t1037 = (int)FUN_00f473a0((unsigned int)(((int)(t1035) * 32)), (unsigned int)((int)g_013eb8a4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1040 = (int)(t1037);
    } else {
        t1040 = (int)((int)0);
    }
    t1044 = (int)FUN_007af5d0((unsigned int)(((int)(*(int*)((char*)(t1003))))), (unsigned int)((int)(a4)), (unsigned int)(t1040));
    if (t1044 != (int)0) {
        *(int*)((char*)(t1044)) = (int)(((int)(*(int*)((char*)(a8)))));
        *(int*)((char*)(t1044) + 4) = (int)(((int)(*(int*)((char*)(a8) + 4))));
        *(int*)((char*)(t1044) + 8) = (int)(((int)(*(int*)((char*)(a8) + 8))));
        *(int*)((char*)(t1044) + 12) = (int)(((int)(*(int*)((char*)(a8) + 12))));
        *(int*)((char*)(t1044) + 16) = (int)(((int)(*(int*)((char*)(a8) + 16))));
        *(int*)((char*)(t1044) + 20) = (int)(((int)(*(int*)((char*)(a8) + 20))));
        *(int*)((char*)(t1044) + 24) = (int)(((int)(*(int*)((char*)(a8) + 24))));
        t1055 = (unsigned char)(*(unsigned char*)((char*)(a8) + 28));
        *(unsigned char*)((char*)(t1044) + 28) = (unsigned char)(t1055);
    }
    t1057 = (int)(t1044 + (int)32);
    t1056 = (int)(*(int*)((char*)(t1003) + 4));
    t1058 = (int)FUN_007af5d0((unsigned int)((int)(a4)), (unsigned int)(t1056), (unsigned int)(t1057));
    t1061 = (int)(t1058);
    ((il2c_m1_007b0a70*)(t1003))->f();
    t1066 = (int)(t1034 * (int)32);
    t1067 = (int)(t1066 + t1040);
    *(int*)((char*)(t1003) + 4) = (int)(t1061);
    *(int*)((char*)(t1003) + 8) = (int)(t1067);
    *(int*)((char*)(t1003)) = (int)(t1040);
    return;
}
