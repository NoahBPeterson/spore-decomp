// 0x00e63d60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e63ac0/s00e63ac0.cpp, src/game/SPGonzago/SPCellGame.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_0099efa0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00e63d60 {
    __forceinline void f() {
        int t1043;
        t1043 = (int)(*(int*)((char*)this));
        if (t1043 != (int)0) {
            if (t1043 != (int)*(int*)((char*)this + 16)) {
                FUN_00f47380((unsigned int)(t1043));
            }
        }
    }
};

extern "C" void __fastcall FUN_00e63d60(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1020;
    int t1022;
    int t1023;
    int t9;
    int t1024;
    int t1025;
    int t1028;
    int t1031;
    int t1038;
    int t1039;
    int t1042;
    int t26;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)8);
            }
        }
        if (t1004 != (int)0) {
            char* il2c_s1 = (char*)(t1004) - 8;
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)(il2c_s1))));
            *(int*)((char*)(t1004) + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
        }
        t1011 = (int)(*(int*)((char*)(t1003) + 4));
        t1012 = (int)(t1011 + (int)(-8));
        if (t1012 != (int)(a4)) {
            do {
                t1012 = (int)(t1012 - (int)8);
                t1013 = (int)(*(int*)((char*)(t1012)));
                t1011 = (int)(t1011 - (int)8);
                *(int*)((char*)(t1011)) = (int)(t1013);
                t1014 = (int)(*(int*)((char*)(t1012) + 4));
                *(int*)((char*)(t1011) + 4) = (int)(t1014);
            } while (t1012 != (int)(a4));
        }
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(t1008)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(t1008) + 4))));
        *(int*)((char*)(t1003) + 4) += (int)8;
        return;
    }
    t1020 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1022 = (int)(t1020 >> (int)3);
    if ((unsigned int)(t1022) > (unsigned int)0) {
        t1023 = (int)(t1022 + t1022);
    } else {
        t1023 = (int)((int)1);
    }
    if (t1023 != (int)0) {
        t9 = (int)(t1023 * (int)8);
        t1024 = (int)(t9);
        t1025 = (int)FUN_00f473a0((unsigned int)(t1024), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1028 = (int)(t1025);
    } else {
        t1028 = (int)((int)0);
    }
    t1031 = (int)FUN_0099efa0((unsigned int)(((int)(*(int*)((char*)(t1003))))), (unsigned int)((int)(a4)), (unsigned int)(t1028));
    if (t1031 != (int)0) {
        *(int*)((char*)(t1031)) = (int)(((int)(*(int*)((char*)((int)(a8))))));
        *(int*)((char*)(t1031) + 4) = (int)(((int)(*(int*)((char*)((int)(a8)) + 4))));
    }
    t1038 = (int)(t1031 + (int)8);
    t1039 = (int)FUN_0099efa0((unsigned int)((int)(a4)), (unsigned int)(((int)(*(int*)((char*)(t1003) + 4)))), (unsigned int)(t1038));
    t1042 = (int)(t1039);
    ((il2c_m1_00e63d60*)(t1003))->f();
    t26 = (int)(t1023 * (int)8);
    *(int*)((char*)(t1003)) = (int)(t1028);
    *(int*)((char*)(t1003) + 4) = (int)(t1042);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1028 + t26)));
    return;
}
