// 0x007cf760: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007cf310/s007cf310.cpp.
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013ebc58[];
struct C_00576650 { void FUN_00576650(unsigned int); };
extern "C" int __cdecl FUN_007cde30(...);
extern "C" void __cdecl FUN_007cede0(...);
extern "C" void __cdecl FUN_007ceec0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_007cf760 {
    __forceinline void f() {
        int t1063;
        t1063 = (int)(*(int*)((char*)this));
        if (t1063 != (int)0) {
            FUN_00f47380((unsigned int)(t1063));
        }
    }
};

extern "C" void __fastcall FUN_007cf760(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1010;
    int t1011;
    int t1012;
    int t1014;
    int t1015;
    int t1029;
    int t1030;
    int t1068;
    int t1032;
    int t1069;
    int t1039;
    int t1040;
    int t1044;
    int t1051;
    int t1052;
    int t1053;
    int t1055;
    int t1056;
    int t1070;
    int t1071;
    int t1072;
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
            t1010 = (int)(*(int*)(il2c_s1 + 8));
            *(int*)((char*)(t1004) + 8) = (int)(t1010);
            if (t1010 != (int)0) {
                t1011 = (int)(t1010 + (int)8);
                _InterlockedIncrement((long volatile*)(t1011));
            }
        }
        t1014 = (int)(*(int*)((char*)(t1003) + 4));
        t1015 = (int)(t1014 + (int)(-16));
        FUN_007ceec0((unsigned int)((int)(a4)), (unsigned int)(t1015), (unsigned int)(t1014));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(pa8) + 4))));
        ((C_00576650*)(((int)((int)(a4) + (int)8))))->FUN_00576650((unsigned int)(((int)(*(int*)((char*)(pa8) + 8)))));
        *(int*)((char*)(t1003) + 4) += (int)16;
        return;
    }
    t1029 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1030 = (int)(t1029 >> (int)4);
    if ((unsigned int)(t1030) > (unsigned int)0) {
        t1068 = (int)(t1030 + t1030);
    } else {
        t1068 = (int)((int)1);
    }
    if (t1068 != (int)0) {
        t1032 = (int)(t1068 * (int)16);
        t1069 = (int)FUN_00f473a0((unsigned int)(t1032), (unsigned int)((int)g_013ebc58), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    } else {
        t1069 = (int)((int)0);
    }
    t1039 = (int)(*(int*)((char*)(t1003)));
    t1040 = (int)FUN_007cde30((unsigned int)(t1039), (unsigned int)((int)(a4)), (unsigned int)(t1069));
    t1044 = (int)(t1040);
    FUN_007cede0((unsigned int)(t1039), (unsigned int)((int)(a4)), (unsigned int)(t1069));
    if (t1044 != (int)0) {
        *(int*)((char*)(t1044)) = (int)(((int)(*(int*)((char*)(a8)))));
        *(int*)((char*)(t1044) + 4) = (int)(((int)(*(int*)((char*)(a8) + 4))));
        t1051 = (int)(*(int*)((char*)(a8) + 8));
        *(int*)((char*)(t1044) + 8) = (int)(t1051);
        if (t1051 != (int)0) {
            t1052 = (int)(t1051 + (int)8);
            _InterlockedIncrement((long volatile*)(t1052));
        }
    }
    t1056 = (int)(t1044 + (int)16);
    t1055 = (int)(*(int*)((char*)(t1003) + 4));
    t1070 = (int)FUN_007cde30((unsigned int)((int)(a4)), (unsigned int)(t1055), (unsigned int)(t1056));
    FUN_007cede0((unsigned int)((int)(a4)), (unsigned int)(t1055), (unsigned int)(t1056));
    ((il2c_m1_007cf760*)(t1003))->f();
    t1071 = (int)(t1068 * (int)16);
    t1072 = (int)(t1071 + t1069);
    *(int*)((char*)(t1003)) = (int)(t1069);
    *(int*)((char*)(t1003) + 4) = (int)(t1070);
    *(int*)((char*)(t1003) + 8) = (int)(t1072);
    return;
}
