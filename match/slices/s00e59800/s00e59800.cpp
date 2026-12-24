// 0x00e59800: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e59640/s00e59640.cpp, src/game/SPGonzago/SPCellGame.cpp.
struct il2c_dw { int x; };
extern "C" unsigned char g_01483c14[];
extern "C" unsigned char g_01483c34[];
extern "C" unsigned char g_01483e60[];
extern "C" unsigned char g_016b3c04[];
extern "C" unsigned char re4fac0_g_01483e9c[];
extern "C" unsigned char re4fac0_g_01483efc[];
extern "C" unsigned char re4fac0_g_0150d6d8[];
extern "C" __int64 __cdecl FUNre4fac0_00593980(...);
struct re4fac0_C_005942e0 { void FUNre4fac0_005942e0(); };
struct re4fac0_C_00596da0 { void FUNre4fac0_00596da0(unsigned int, unsigned int, unsigned int); };
struct re4fac0_C_00596e10 { void FUNre4fac0_00596e10(unsigned int, unsigned int); };
struct re4fac0_C_00597a20 { void FUNre4fac0_00597a20(); };
struct re4fac0_C_00598db0 { void FUNre4fac0_00598db0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, float, unsigned int); };
struct re4fac0_C_00599440 { void FUNre4fac0_00599440(unsigned int, unsigned int, unsigned int); };

static __declspec(noinline) void FUN_00e4fac0(int t1003, int a4)
{
    int t1001;
    int t1004;
    int t1008;
    int t1009;
    int t1013;
    int t1015;
    int t1016;
    int t1017;
    int t1021;
    int t1022;
    int t1023;
    __int64 t19;
    int t1024;
    __int64 t20;
    int t1026;
    int t1027;
    int t1031;
    int t1032;
    __int64 t28;
    int t1033;
    __int64 t29;
    int t1035;
    int t1036;
    int t1040;
    int t1044;
    int t1046;
    int t1047;
    int t1048;
    __int64 t38;
    int t1049;
    __int64 t39;
    int t1051;
    int t1052;
    t1001 = (int)((int)(a4));
    t1004 = (int)(t1003);
    ((re4fac0_C_00597a20*)(t1004))->FUNre4fac0_00597a20();
    t1008 = (int)((int)(*(int*)re4fac0_g_0150d6d8));
    t1009 = (int)(t1003);
    ((re4fac0_C_00599440*)(t1009))->FUNre4fac0_00599440((unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)(t1008));
    *(unsigned char*)((char*)(t1003) + 12) = (unsigned char)((int)0);
    t1013 = (int)((int)re4fac0_g_01483e9c);
    do {
        t1015 = (int)(*(int*)((char*)(t1013) - 4));
        t1016 = (int)(*(int*)((char*)(t1013)));
        t1017 = (int)(t1003);
        ((re4fac0_C_00598db0*)(t1017))->FUNre4fac0_00598db0((unsigned int)(t1016), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (float)((float)0), (unsigned int)((int)0));
        t1021 = (int)(*(int*)((char*)(t1001) + (t1015)*4));
        if (t1021 == (int)1) {
            t1022 = (int)(*(int*)((char*)(t1013)));
            t1023 = (int)((int)(*(int*)re4fac0_g_0150d6d8));
            t19 = (__int64)FUNre4fac0_00593980((unsigned int)(t1023), (unsigned int)(t1022));
            t1024 = (int)(t19);
            t20 = (__int64)(t19 >> (int)32);
            t1026 = (int)(t20);
            t1027 = (int)(t1003);
            ((re4fac0_C_00596da0*)(t1027))->FUNre4fac0_00596da0((unsigned int)(t1024), (unsigned int)(t1026), (unsigned int)((int)0));
        } else if (t1021 == (int)0) {
            t1031 = (int)(*(int*)((char*)(t1013)));
            t1032 = (int)((int)(*(int*)re4fac0_g_0150d6d8));
            t28 = (__int64)FUNre4fac0_00593980((unsigned int)(t1032), (unsigned int)(t1031));
            t1033 = (int)(t28);
            t29 = (__int64)(t28 >> (int)32);
            t1035 = (int)(t29);
            t1036 = (int)(t1003);
            ((re4fac0_C_00596e10*)(t1036))->FUNre4fac0_00596e10((unsigned int)(t1033), (unsigned int)(t1035));
        }
        t1013 = (int)(t1013 + (int)8);
    } while (t1013 < (int)re4fac0_g_01483efc);
    t1040 = (int)(t1003);
    ((re4fac0_C_005942e0*)(t1040))->FUNre4fac0_005942e0();
    t1044 = (int)((int)re4fac0_g_01483e9c);
    do {
        t1046 = (int)(*(int*)((char*)(t1044) - 4));
        if ((int)*(int*)((char*)(t1001) + (t1046)*4) == (int)2) {
            t1047 = (int)(*(int*)((char*)(t1044)));
            t1048 = (int)((int)(*(int*)re4fac0_g_0150d6d8));
            t38 = (__int64)FUNre4fac0_00593980((unsigned int)(t1048), (unsigned int)(t1047));
            t1049 = (int)(t38);
            t39 = (__int64)(t38 >> (int)32);
            t1051 = (int)(t39);
            t1052 = (int)(t1003);
            ((re4fac0_C_00596da0*)(t1052))->FUNre4fac0_00596da0((unsigned int)(t1049), (unsigned int)(t1051), (unsigned int)((int)0));
        }
        t1044 = (int)(t1044 + (int)8);
    } while (t1044 < (int)re4fac0_g_01483efc);
    return;
}
struct C_00e51430 { int FUN_00e51430(); };
extern "C" float __cdecl FUN_00e51720(...);
extern "C" int __cdecl FUN_00e84600(il2c_dw, unsigned int, unsigned int, unsigned int, float, unsigned int, unsigned int, unsigned int);

extern "C" void __cdecl FUN_00e59800(il2c_dw a4)
{
    int t1001;
    int t1002;
    int t1006;
    int t1010;
    int t1011;
    float t4;
    float v_l4;
    int t1017;
    int t1019;
    int t1020;
    int t1024;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t10;
    int t1030;
    int t11;
    int t1033;
    t1001 = (int)((int)(*(int*)g_016b3c04));
    t1002 = (int)(*(int*)((char*)(t1001) + 20880));
    t1006 = (int)((C_00e51430*)(((int)(*(int*)((char*)(t1002) + 28)))))->FUN_00e51430();
    t1010 = (int)(t1006);
    t1011 = (int)(*(int*)((char*)(((int)((int)(*(int*)g_016b3c04)))) + 20880));
    t1010 = (int)(t1010 - (int)*(int*)((char*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016b3c04)))) + 20880)))) + 44));
    t4 = (float)FUN_00e51720((unsigned int)((int)2), (unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016b3c04)))) + 20880)))) + 28)))));
    v_l4 = t4;
    t1017 = (int)((int)(*(int*)g_016b3c04));
    t1019 = (int)(*(int*)((char*)(((int)((int)(*(int*)g_016b3c04)))) + 20836));
    t1020 = (int)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016b3c04)))) + 20880))) + (int)52);
    FUN_00e4fac0((unsigned int)(t1019), (unsigned int)(t1020));
    t1024 = (int)((int)(*(int*)g_016b3c04));
    t1026 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016b3c04)))) + 20880)))) + 28));
    if (t1026 == (int)1000) {
        t1027 = (int)((int)g_01483e60);
    } else {
        t1028 = (int)((int)0);
        if (((int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016b3c04)))) + 20880)))) + 28))) >= (int)0) {
            t1029 = (int)((int)g_01483c34);
            do {
                t1029 = (int)(t1029 + (int)28);
                t1028 = (int)(t1028 + (int)1);
            } while (t1026 >= (int)*(int*)((char*)(t1029)));
        }
        t10 = (int)(t1028 * (int)8);
        t1030 = (int)(t10);
        t1030 = (int)(t1030 - t1028);
        t11 = (int)(t1030 * (int)4);
        t1027 = (int)(t11 + (int)g_01483c14);
    }
    t1033 = (int)(*(int*)((char*)(t1024) + 20880));
    FUN_00e84600(a4, (unsigned int)(((int)(*(int*)((char*)(t1027) + 20)))), (unsigned int)(((int)(*(unsigned char*)((char*)(t1033) + 226)))), (unsigned int)(((int)(t1033 + (int)16))), v_l4, (unsigned int)(((int)(*(unsigned char*)((char*)(t1024) + 16652)))), (unsigned int)(((int)(*(int*)((char*)(t1024) + 20836)))), (unsigned int)(t1010));
    return;
}
