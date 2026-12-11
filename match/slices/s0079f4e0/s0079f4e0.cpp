// 0x0079f4e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0079e950/s0079e950.cpp.
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
extern "C" int __cdecl FUN_007992e0(...);
extern "C" void __cdecl FUN_00799e00(...);
struct C_008dee30 { void FUN_008dee30(unsigned int); };
extern "C" void __cdecl FUN_008def80(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_0079f4e0 {
    __forceinline void f() {
        int t1058;
        t1058 = (int)(*(int*)((char*)this));
        if (t1058 != (int)0) {
            if ((int)*(int*)((char*)(t1058) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1058));
            }
        }
    }
};

extern "C" void __fastcall FUN_0079f4e0(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1013;
    int t1014;
    int t1018;
    int t1025;
    int t1026;
    int t1064;
    int t15;
    int t1028;
    int t1063;
    int t1033;
    int t1036;
    int t1040;
    int t1045;
    int t1046;
    int t1047;
    int t1050;
    int t1051;
    int t1065;
    int t41;
    int t1066;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)(a8);
        if ((unsigned int)(a8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(a8) < (unsigned int)(t1004)) {
                t1008 = (int)(a8 + (int)8);
            }
        }
        if (t1004 != (int)0) {
            char* il2c_t0 = (char*)(t1004) - 8;
            t1009 = (int)(*(int*)(il2c_t0));
            *(int*)((char*)(t1004)) = (int)(t1009);
            if (t1009 != (int)0) {
                t1010 = (int)(t1009 + (int)4);
                _InterlockedIncrement((long volatile*)(t1010));
            }
            a8 = (int)(*(int*)(il2c_t0 + 4));
            *(int*)((char*)(t1004) + 4) = (int)(a8);
        }
        t1013 = (int)(*(int*)((char*)(t1003) + 4));
        t1014 = (int)(t1013 + (int)(-8));
        FUN_00799e00((unsigned int)((int)(a4)), (unsigned int)(t1014), (unsigned int)(t1013));
        t1018 = (int)((int)(a4));
        ((C_008dee30*)(t1018))->FUN_008dee30((unsigned int)(t1008));
        *(int*)((char*)(t1003) + 4) += (int)8;
        return;
    }
    t1025 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1026 = (int)(t1025 >> (int)3);
    if ((unsigned int)(t1026) > (unsigned int)0) {
        t1064 = (int)(t1026 + t1026);
    } else {
        t1064 = (int)((int)1);
    }
    if (t1064 != (int)0) {
        t15 = (int)(t1064 * (int)8);
        t1028 = (int)(t15);
        t1063 = (int)FUN_00f473a0((unsigned int)(t1028), (unsigned int)((int)g_013eb8a4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1063 = (int)((int)0);
    }
    t1033 = (int)(*(int*)((char*)(t1003)));
    t1036 = (int)FUN_007992e0((unsigned int)(t1033), (unsigned int)((int)(a4)), (unsigned int)(t1063));
    t1040 = (int)(t1036);
    FUN_008def80((unsigned int)(t1033), (unsigned int)((int)(a4)), (unsigned int)(t1063));
    if (t1040 != (int)0) {
        t1045 = (int)(*(int*)((char*)(a8)));
        *(int*)((char*)(t1040)) = (int)(t1045);
        if (t1045 != (int)0) {
            t1046 = (int)(t1045 + (int)4);
            _InterlockedIncrement((long volatile*)(t1046));
        }
        *(int*)((char*)(t1040) + 4) = (int)(((int)(*(int*)((char*)(a8) + 4))));
    }
    t1051 = (int)(t1040 + (int)8);
    t1050 = (int)(*(int*)((char*)(t1003) + 4));
    t1065 = (int)FUN_007992e0((unsigned int)((int)(a4)), (unsigned int)(t1050), (unsigned int)(t1051));
    FUN_008def80((unsigned int)((int)(a4)), (unsigned int)(t1050), (unsigned int)(t1051));
    ((il2c_m1_0079f4e0*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1063);
    t41 = (int)(t1064 * (int)8);
    t1066 = (int)(t1063 + t41);
    *(int*)((char*)(t1003) + 4) = (int)(t1065);
    *(int*)((char*)(t1003) + 8) = (int)(t1066);
    return;
}
