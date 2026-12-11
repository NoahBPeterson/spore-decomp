// 0x009e06a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009dfc40/s009dfc40.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_014479f4[];
extern "C" int __cdecl FUN_009dc300(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_009e06a0 {
    __forceinline void f() {
        int t1052;
        t1052 = (int)(*(int*)((char*)this));
        if (t1052 != (int)0) {
            if ((int)*(int*)((char*)(t1052) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1052));
            }
        }
    }
};

extern "C" void __fastcall FUN_009e06a0(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1021;
    int t1023;
    int t1030;
    int t1031;
    int t9;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1038;
    int t1040;
    int t1041;
    int t1046;
    int t1047;
    int t1048;
    int t1051;
    int t26;
    int t27;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)12);
            }
        }
        if (t1004 != (int)0) {
            char* il2c_s1 = (char*)(t1004) - 12;
            *(float*)((char*)(t1004)) = (float)(*(float*)(il2c_s1));
            *(float*)((char*)(t1004) + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(unsigned char*)((char*)(t1004) + 8) = (unsigned char)(((unsigned char)(*(unsigned char*)(il2c_s1 + 8))));
        }
        t1010 = (int)(*(int*)((char*)(t1003) + 4));
        t1011 = (int)(t1010 + (int)(-12));
        if (t1011 != (int)(a4)) {
            do {
                t1011 = (int)(t1011 - (int)12);
                t1012 = (int)(*(int*)((char*)(t1011)));
                t1010 = (int)(t1010 - (int)12);
                *(int*)((char*)(t1010)) = (int)(t1012);
                t1013 = (int)(*(int*)((char*)(t1011) + 4));
                *(int*)((char*)(t1010) + 4) = (int)(t1013);
                t1014 = (int)(*(int*)((char*)(t1011) + 8));
                *(int*)((char*)(t1010) + 8) = (int)(t1014);
            } while (t1011 != (int)(a4));
        }
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(t1008)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(t1008) + 4))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(t1008) + 8))));
        *(int*)((char*)(t1003) + 4) += (int)12;
        return;
    }
    t1021 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1023 = (int)(t1021);
    t1030 = (int)(t1023 / (int)12);
    if (t1030 != (int)0) {
        t1031 = (int)(t1030 + t1030);
    } else {
        t1031 = (int)((int)1);
    }
    if (t1031 != (int)0) {
        t9 = (int)(t1031 * (int)2);
        t1032 = (int)(t1031 + t9);
        t1033 = (int)(t1032 + t1032);
        t1034 = (int)(t1033 + t1033);
        t1035 = (int)FUN_00f473a0((unsigned int)(t1034), (unsigned int)((int)g_014479f4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1038 = (int)(t1035);
    } else {
        t1038 = (int)((int)0);
    }
    t1040 = (int)(*(int*)((char*)(t1003)));
    t1041 = (int)FUN_009dc300((unsigned int)(t1040), (unsigned int)((int)(a4)), (unsigned int)(t1038));
    if (t1041 != (int)0) {
        *(float*)((char*)(t1041)) = (float)(*(float*)((char*)((int)(a8))));
        *(float*)((char*)(t1041) + 4) = (float)(*(float*)((char*)((int)(a8)) + 4));
        *(unsigned char*)((char*)(t1041) + 8) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)((int)(a8)) + 8))));
    }
    t1047 = (int)(t1041 + (int)12);
    t1046 = (int)(*(int*)((char*)(t1003) + 4));
    t1048 = (int)FUN_009dc300((unsigned int)((int)(a4)), (unsigned int)(t1046), (unsigned int)(t1047));
    t1051 = (int)(t1048);
    ((il2c_m1_009e06a0*)(t1003))->f();
    t26 = (int)(t1031 * (int)2);
    *(int*)((char*)(t1003)) = (int)(t1038);
    t27 = (int)(((int)(t1031 + t26)) * (int)4);
    *(int*)((char*)(t1003) + 4) = (int)(t1051);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1038 + t27)));
    return;
}
