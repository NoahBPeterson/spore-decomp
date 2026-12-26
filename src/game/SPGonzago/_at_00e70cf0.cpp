// 0x00e70cf0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e707d0/s00e707d0.cpp.
#include "SP/cObjectPool.h"
extern "C" unsigned char g_016b3c04[];
extern "C" int __cdecl FUN_00e52910_00e52910(...);
extern "C" void __cdecl FUN_00e68990(...);
extern "C" void __cdecl FUN_00e68b30(...);
extern "C" void __cdecl FUN_00e70950(...);
extern "C" void __cdecl FUN_00e70bc0(...);

// @ 0x00e70cf0
extern "C" bool __cdecl FUN_00e70cf0(int a4, int a8)
{
    int t1000;
    int t1003;
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1016;
    bool t1017;
    int t1023;
    int v_l16[4];
    int t1027;
    int t1028;
    int t1029;
    int t1033;
    int t1037;
    int t1038;
    bool t1044;
    int t1046;
    int t1050;
    int t1051;
    bool t1057;
    bool t1062;
    t1000 = (int)((int)(*(int*)g_016b3c04));
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 908));
    t1004 = (int)(t1000 + (int)168);
    t1005 = (int)((int)((cObjectPool*)(t1004))->Get((unsigned int)(t1003)));
    if (t1005 != (int)0) {
        t1008 = (int)(*(int*)((char*)(t1005) + 8));
        if (t1008 != (int)*(int*)((char*)((int)(a4)))) {
            t1009 = (int)((int)(*(int*)g_016b3c04));
            t1010 = (int)(t1009 + (int)28);
            t1011 = (int)((int)((cObjectPool*)(t1010))->Get((unsigned int)(t1008)));
            if (t1011 != (int)0) {
                *(float*)((char*)((int)(a4)) + 540) = (float)(*(float*)((char*)(t1011) + 540));
                t1014 = (int)(*(int*)((char*)(t1011) + 544));
                *(int*)((char*)((int)(a4)) + 544) = (int)(t1014);
                *(float*)((char*)((int)(a4)) + 560) = (float)(*(float*)((char*)(t1011) + 560));
                t1015 = (int)(*(int*)((char*)(t1011) + 556));
                *(int*)((char*)((int)(a4)) + 556) = (int)(t1015);
                t1016 = (int)(*(int*)((char*)(t1011) + 520));
                *(int*)((char*)((int)(a4)) + 520) = (int)(t1016);
                t1017 = false;
                return (bool)(t1017);
            }
        }
    }
    t1023 = (int)((int)&v_l16);
    FUN_00e68b30((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)(t1023));
    t1027 = (int)((int)(a4) + (int)556);
    t1028 = (int)((int)(a4) + (int)544);
    t1029 = (int)((int)&v_l16);
    FUN_00e68990((unsigned int)((int)(a4)), (unsigned int)(t1029), (unsigned int)(t1028), (unsigned int)(t1027), (unsigned int)((int)0));
    t1033 = (int)(*(int*)((char*)(t1028)));
    if (t1033 != (int)0) {
        if (t1033 != (int)*(int*)((char*)((int)(a4)) + 520)) {
            FUN_00e70950((unsigned int)((int)(a4)), (unsigned int)(t1033));
            t1037 = (int)(*(int*)((char*)(t1028)));
            *(int*)((char*)((int)(a4)) + 520) = (int)(t1037);
        }
        t1038 = (int)FUN_00e52910_00e52910((unsigned int)((int)(a8)));
        *(float*)((char*)((int)(a4)) + 540) = (float)(*(float*)((char*)(t1038) + 124));
        t1044 = true;
        return (bool)(t1044);
    }
    t1046 = (int)(*(int*)((char*)(t1027)));
    if (t1046 != (int)0) {
        if (t1046 != (int)*(int*)((char*)((int)(a4)) + 520)) {
            FUN_00e70bc0((unsigned int)((int)(a4)), (unsigned int)(t1046));
            t1050 = (int)(*(int*)((char*)(t1027)));
            *(int*)((char*)((int)(a4)) + 520) = (int)(t1050);
        }
        t1051 = (int)FUN_00e52910_00e52910((unsigned int)((int)(a8)));
        *(float*)((char*)((int)(a4)) + 560) = (float)(*(float*)((char*)(t1051) + 132));
        t1057 = true;
        return (bool)(t1057);
    }
    t1062 = false;
    return (bool)(t1062);
}
