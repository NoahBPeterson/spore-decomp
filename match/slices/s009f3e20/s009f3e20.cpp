// 0x009f3e20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009f3390/s009f3390.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
struct C_009be850 { void FUN_009be850(unsigned int); };
struct C_009befa0 { void FUN_009befa0(unsigned int); };
extern "C" int __cdecl FUN_009bf500(...);
extern "C" void __cdecl FUN_009bf600(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_009f3e20 {
    __forceinline void f() {
        int t1059;
        t1059 = (int)(*(int*)((char*)this));
        if (t1059 != (int)0) {
            if ((int)*(int*)((char*)(t1059) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1059));
            }
        }
    }
};

extern "C" void __fastcall FUN_009f3e20(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1018;
    int t1025;
    int t1032;
    int t1034;
    int t1035;
    int t1037;
    int t1040;
    int t1042;
    int t1043;
    int t1046;
    int t1048;
    int t1052;
    int t1054;
    int t1055;
    int t1058;
    int t1063;
    int t1064;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)268);
            }
        }
        if (t1004 != (int)0) {
            t1009 = (int)(t1004 + (int)(-268));
            ((C_009be850*)(t1004))->FUN_009be850((unsigned int)(t1009));
        }
        t1013 = (int)(*(int*)((char*)(t1003) + 4));
        t1014 = (int)(t1013 + (int)(-268));
        FUN_009bf600((unsigned int)((int)(a4)), (unsigned int)(t1014), (unsigned int)(t1013));
        t1018 = (int)((int)(a4));
        ((C_009befa0*)(t1018))->FUN_009befa0((unsigned int)(t1008));
        *(int*)((char*)(t1003) + 4) += (int)268;
        return;
    }
    t1025 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1032 = (int)(t1025 / (int)268);
    if (t1032 != (int)0) {
        t1034 = (int)(t1032 + t1032);
    } else {
        t1034 = (int)((int)1);
    }
    if (t1034 != (int)0) {
        t1035 = (int)(t1034);
        t1037 = (int)FUN_00f473a0((unsigned int)(((int)(t1035) * 268)), (unsigned int)((int)g_013f2150), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1040 = (int)(t1037);
    } else {
        t1040 = (int)((int)0);
    }
    t1042 = (int)(*(int*)((char*)(t1003)));
    t1043 = (int)FUN_009bf500((unsigned int)(t1042), (unsigned int)((int)(a4)), (unsigned int)(t1040));
    t1046 = (int)(t1043);
    if (t1046 != (int)0) {
        t1048 = (int)(t1046);
        ((C_009be850*)(t1048))->FUN_009be850((unsigned int)((int)(a8)));
    }
    t1052 = (int)(*(int*)((char*)(t1003) + 4));
    t1054 = (int)(t1046 + (int)268);
    t1055 = (int)FUN_009bf500((unsigned int)((int)(a4)), (unsigned int)(t1052), (unsigned int)(t1054));
    t1058 = (int)(t1055);
    ((il2c_m1_009f3e20*)(t1003))->f();
    t1063 = (int)(t1034 * (int)268);
    t1064 = (int)(t1063 + t1040);
    *(int*)((char*)(t1003)) = (int)(t1040);
    *(int*)((char*)(t1003) + 4) = (int)(t1058);
    *(int*)((char*)(t1003) + 8) = (int)(t1064);
    return;
}
