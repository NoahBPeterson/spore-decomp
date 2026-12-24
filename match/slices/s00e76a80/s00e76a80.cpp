// 0x00e76a80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e76880/s00e76880.cpp, src/game/SPGonzago/SPCellGame.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct re71980_il2c_bv12 { int d[3]; };

extern "C" unsigned char re71980_g_016b3c04[];
struct re71980_C_00b72210 { int FUNre71980_00b72210(unsigned int); };
extern "C" int __cdecl FUNre71980_00e507d0(float, float);
extern "C" int __cdecl FUNre71980_00e573e0(...);
extern "C" void __cdecl FUNre71980_00e69190(unsigned int, float, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern "C" float __cdecl FUNre71980_00e69480(...);
extern "C" float __cdecl FUNre71980_00e695f0(unsigned int, re71980_il2c_bv12);
extern "C" float __cdecl FUNre71980_00e696a0(unsigned int, re71980_il2c_bv12);
extern "C" float __cdecl FUNre71980_00e69740(unsigned int, re71980_il2c_bv12);
extern "C" void __cdecl FUNre71980_00e71520(...);

static __declspec(noinline) void FUN_00e71980(int t1003, int t1005, float a4)
{
    int t1001;
    int t1004;
    float t1007;
    int t3;
    float t6;
    float v_l16;
    int t7;
    float t10;
    float v_l4;
    int t12;
    float t15;
    float v_l12;
    float t19;
    float v_l20;
    float t1035;
    float t1037;
    float t1038;
    float v_l8;
    float v_l32;
    int t1039;
    float t1042;
    float t1047;
    float t1048;
    float t1049;
    float t1050;
    float t1051;
    float t1052;
    int t1055;
    int t1056;
    int t1057;
    int t1061;
    int t1062;
    int t1063;
    int t1064;
    int t1067;
    int t1068;
    int t1069;
    int t1073;
    float t1076;
    int re71980_il2c_f1;
    t1001 = (int)((int)0);
    t1004 = (int)(t1003);
    if ((int)*(int*)((char*)(t1005) + 252) == t1001) {
        t1007 = (float)((float)0);
        *(float*)((char*)(t1005) + 344) = (float)(t1007);
        return;
    }
    if ((unsigned char)*(unsigned char*)((char*)(t1005) + 274) != (unsigned char)(t1001)) {
        t1007 = (float)((float)0);
        *(float*)((char*)(t1005) + 344) = (float)(t1007);
        return;
    }
    t3 = (int)(t1005 + (int)252);
    t6 = (float)FUNre71980_00e696a0((unsigned int)(t1004), (*(re71980_il2c_bv12*)(t3)));
    v_l16 = (float)(t6);
    t7 = (int)(t1005 + (int)252);
    t10 = (float)FUNre71980_00e695f0((unsigned int)(t1004), (*(re71980_il2c_bv12*)(t7)));
    v_l4 = (float)(t10);
    if (!(v_l16 == (float)(-1.0f))) {
        t12 = (int)(t1005 + (int)252);
        t15 = (float)FUNre71980_00e69740((unsigned int)(t1004), (*(re71980_il2c_bv12*)(t12)));
        v_l12 = (float)(t15);
        t19 = (float)FUNre71980_00e69480((unsigned int)(t1005), (unsigned int)(t1004), (unsigned int)(t1001));
        v_l20 = (float)(t19);
        t1035 = (float)(*(float*)((char*)(t1005) + 344));
        t1037 = (float)((float)0);
        do {
            re71980_il2c_f1 = 0;
            if (t1035 > t1037) {
                t1038 = (float)(t1035 - (float)(a4));
                v_l8 = (float)(t1038);
                *(float*)((char*)(t1005) + 344) = (float)(t1038);
                if (t1038 >= (float)(1.0f)) {
                    return;
                }
                if (!(t1038 > t1037)) {
                    re71980_il2c_f1 = 1;
                }
                if (re71980_il2c_f1 == 0) {
                    v_l32 = (float)((float)(0.1f));
                    t1039 = (int)FUNre71980_00e507d0((float)(v_l8), (float)(v_l32));
                }
            } else {
                t1049 = (float)(*(float*)((char*)(t1005) + 348));
                if ((!(t1049 >= t1037) || (t1050 = (float)(v_l12), !(t1050 > t1037))) || (t1051 = (float)(t1049 - (float)(a4)), v_l8 = (float)(t1051), *(float*)((char*)(t1005) + 348) = (float)(t1051), t1051 >= (float)(1.0f))) {
                    break;
                }
                if (t1051 > t1037) {
                    v_l32 = (float)((float)(0.25f));
                    t1039 = (int)FUNre71980_00e507d0((float)(v_l8), (float)(v_l32));
                } else {
                    *(float*)((char*)(t1005) + 348) = (float)(t1037);
                    t1052 = (float)(v_l16);
                    *(float*)((char*)(t1005) + 344) = (float)(t1052);
                    return;
                }
            }
            if (re71980_il2c_f1 == 0) {
                if ((unsigned char)(t1039) != (unsigned char)0) {
                    if ((int)*(int*)((char*)(t1005) + 584) != t1001) {
                        t1042 = (float)(v_l20);
                        *(unsigned char*)((char*)(t1005) + 394) = (unsigned char)((int)1);
                        *(float*)((char*)(t1005) + 352) = (float)(t1042);
                        return;
                    }
                }
                *(unsigned char*)((char*)(t1005) + 394) = (unsigned char)((unsigned char)(t1001));
                return;
            }
            t1047 = (float)(v_l12);
            *(float*)((char*)(t1005) + 344) = (float)(t1037);
            *(float*)((char*)(t1005) + 348) = (float)(t1047);
        } while (0);
        if ((int)*(int*)((char*)(t1005) + 584) != t1001) {
            t1048 = (float)(v_l20);
            *(unsigned char*)((char*)(t1005) + 394) = (unsigned char)((int)1);
            *(float*)((char*)(t1005) + 352) = (float)(t1048);
        } else {
            *(unsigned char*)((char*)(t1005) + 394) = (unsigned char)((unsigned char)(t1001));
        }
        t1055 = (int)((int)&v_l12);
        t1056 = (int)((int)&v_l8);
        t1057 = (int)((int)&v_l20);
        FUNre71980_00e69190((unsigned int)(t1005), (float)(t19), (unsigned int)(t1057), (unsigned int)(t1056), (unsigned int)(t1055), (unsigned int)(t1001), (unsigned int)(t1001));
        t1061 = (int)((*(int*)&v_l8));
        if (t1061 == t1001) {
            return;
        }
        t1062 = (int)((int)(*(int*)re71980_g_016b3c04));
        t1063 = (int)(t1062 + (int)28);
        t1064 = (int)((re71980_C_00b72210*)(t1063))->FUNre71980_00b72210((unsigned int)(t1061));
        t1067 = (int)((*(int*)&v_l12));
        t1068 = (int)(t1064);
        t1069 = (int)((*(int*)&v_l20));
        FUNre71980_00e71520((unsigned int)(t1005), (unsigned int)(t1069), (unsigned int)(t1068), (unsigned int)(t1067));
        t1073 = (int)FUNre71980_00e573e0((unsigned int)(t1005), (unsigned int)(t1068));
        if (t1073 >= (int)2) {
            t1052 = (float)(v_l16);
            *(float*)((char*)(t1005) + 344) = (float)(t1052);
            return;
        }
        t1076 = (float)(v_l4);
        *(float*)((char*)(t1005) + 344) = (float)(t1076);
        return;
    }
    return;
}
#include <math.h>
struct re76880_il2c_bv12 { int d[3]; };

extern "C" unsigned char re76880_g_016b3c28[];
extern "C" unsigned char re76880_g_016b3c2c[];
extern "C" unsigned char re76880_g_016b3c30[];
extern "C" unsigned char re76880_g_016b3dac[];
extern "C" unsigned char re76880_g_016b3db0[];
extern "C" unsigned char re76880_g_016b3db4[];
extern "C" unsigned char re76880_g_016b3db8[];
extern "C" unsigned char re76880_g_016b3dbc[];
extern "C" unsigned char re76880_g_016b3dc0[];
extern "C" unsigned char re76880_g_016b3dc4[];
extern "C" unsigned char re76880_g_016b3dc8[];
extern "C" unsigned char re76880_g_016b3dcc[];
extern "C" int __cdecl FUNre76880_00e679e0(re76880_il2c_bv12);
extern "C" void __cdecl FUNre76880_00e68000(...);
extern "C" int __cdecl FUNre76880_00e68630(...);
extern "C" int __cdecl FUNre76880_00e69580(...);
extern "C" int __cdecl FUNre76880_00e76660(...);

static __declspec(noinline) void FUN_00e76880(int t1003, float a4)
{
    int v_l56;
    int t1005;
    int t1008;
    int v_l96;
    int t4;
    int t1017;
    float t11;
    float t15;
    int t1018;
    int t1019;
    float t1020;
    int v_l52[13];
    float t1021;
    float t1022;
    float t1023;
    float t1024;
    float v_l92;
    float t1025;
    int t1026;
    float v_l88;
    float t1027;
    float v_l84;
    float t1028;
    float v_l80;
    float t1029;
    int t1030;
    float v_l76;
    float t1031;
    int t1032;
    int t1033;
    float v_l72;
    float t1034;
    int t1035;
    int t1036;
    float v_l68;
    float t1037;
    int t1038;
    int t1039;
    float v_l64;
    int t1040;
    float t1041;
    int t1042;
    int t1043;
    int t1044;
    float v_l60;
    int t1045;
    int t1049;
    int t1050;
    float t1053;
    *(unsigned char*)((char*)(t1003) + 428) = (unsigned char)((int)0);
    t1005 = (int)FUNre76880_00e68630((unsigned int)(t1003));
    if ((unsigned char)(t1005) != (unsigned char)0) {
        *(unsigned char*)((char*)(t1003) + 428) = (unsigned char)((int)1);
        t1008 = (int)FUNre76880_00e69580((unsigned int)(t1003));
        v_l96 = (int)(t1008);
        t4 = (int)(t1003 + (int)252);
        t1005 = (int)FUNre76880_00e679e0((*(re76880_il2c_bv12*)(t4)));
        t1017 = (int)(t1005);
        t11 = (float)sqrt((double)((((float)*(float*)((char*)(t1003) + 152) * (float)*(float*)((char*)(t1003) + 152)) + (((float)*(float*)((char*)(t1003) + 148) * (float)*(float*)((char*)(t1003) + 148)) + ((float)*(float*)((char*)(t1003) + 144) * (float)*(float*)((char*)(t1003) + 144))))));
        t15 = (float)((((t11 + t11) + (float)1) * (float)(a4)) + (float)*(float*)((char*)(t1003) + 884));
        *(float*)((char*)(t1003) + 884) = (float)(t15);
        if (t15 > (float)1) {
            t1018 = (int)((int)0);
            if ((int)*(int*)((char*)(t1017) + 4724) > t1018) {
                t1019 = (int)(t1017 + (int)4728);
                do {
                    t1020 = (float)((float)(*(float*)re76880_g_016b3c28));
                    (*(float*)&v_l52[0]) = (float)(t1020);
                    t1021 = (float)((float)(*(float*)re76880_g_016b3c2c));
                    (*(float*)&v_l52[1]) = (float)(t1021);
                    t1022 = (float)((float)(*(float*)re76880_g_016b3c30));
                    (*(float*)&v_l52[2]) = (float)(t1022);
                    t1023 = (float)((float)(1.0f));
                    (*(float*)&v_l52[3]) = (float)(t1023);
                    t1024 = (float)((float)(*(float*)re76880_g_016b3dac));
                    v_l92 = (float)(t1024);
                    t1025 = (float)((float)(*(float*)re76880_g_016b3db0));
                    t1026 = (int)((*(int*)&v_l92));
                    v_l88 = (float)(t1025);
                    t1027 = (float)((float)(*(float*)re76880_g_016b3db4));
                    v_l84 = (float)(t1027);
                    t1028 = (float)((float)(*(float*)re76880_g_016b3db8));
                    v_l80 = (float)(t1028);
                    t1029 = (float)((float)(*(float*)re76880_g_016b3dbc));
                    t1030 = (int)((int)0);
                    v_l76 = (float)(t1029);
                    t1031 = (float)((float)(*(float*)re76880_g_016b3dc0));
                    *(unsigned short*)&(v_l56) = (unsigned short)((unsigned short)(t1030));
                    t1032 = (int)((*(int*)&v_l88));
                    (*(int*)&v_l52[4]) = (int)(t1026);
                    t1033 = (int)((*(int*)&v_l80));
                    v_l72 = (float)(t1031);
                    t1034 = (float)((float)(*(float*)re76880_g_016b3dc4));
                    t1035 = (int)((int)0);
                    (*(int*)&v_l52[5]) = (int)(t1032);
                    t1036 = (int)((*(int*)&v_l76));
                    v_l68 = (float)(t1034);
                    t1037 = (float)((float)(*(float*)re76880_g_016b3dc8));
                    (*(int*)&v_l52[7]) = (int)(t1033);
                    t1038 = (int)((*(int*)&v_l68));
                    *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((unsigned short)(t1035));
                    t1039 = (int)((*(int*)&v_l84));
                    (*(int*)&v_l52[8]) = (int)(t1036);
                    v_l64 = (float)(t1037);
                    t1040 = (int)((*(int*)&v_l64));
                    t1041 = (float)((float)(*(float*)re76880_g_016b3dcc));
                    (*(int*)&v_l52[10]) = (int)(t1038);
                    (*(int*)&v_l52[6]) = (int)(t1039);
                    t1042 = (int)((*(int*)&v_l72));
                    t1043 = (int)((int)&v_l56);
                    (*(int*)&v_l52[11]) = (int)(t1040);
                    t1044 = (int)(*(int*)((char*)(t1019)));
                    (*(int*)&v_l52[9]) = (int)(t1042);
                    v_l60 = (float)(t1041);
                    t1045 = (int)((*(int*)&v_l60));
                    (*(int*)&v_l52[12]) = (int)(t1045);
                    FUNre76880_00e68000((unsigned int)(t1003), (unsigned int)(t1044), (unsigned int)(t1043));
                    t1049 = (int)(v_l96);
                    t1050 = (int)((int)&v_l52);
                    t1005 = (int)FUNre76880_00e76660((unsigned int)(t1003), (unsigned int)(t1049), (unsigned int)(t1050));
                    t1053 = (float)((float)0);
                    t1018 = (int)(t1018 + (int)1);
                    *(float*)((char*)(t1003) + 884) = (float)(t1053);
                    t1019 = (int)(t1019 + (int)4);
                } while (t1018 < (int)*(int*)((char*)(t1017) + 4724));
            }
        }
    }
    return;
}

static void FUN_00e76a80(int t1003, int a4, float a8)
{
    float t1001;
    int t1004;
    float t1005;
    float t1007;
    t1001 = 0.3f;
    t1004 = (int)(t1003);
    float* hs_p1 = (float*)((char*)(t1004) + 340);
    t1005 = (float)(a8 + (float)*hs_p1);
    *(volatile float*)((char*)(t1004) + 340) = t1005;
    if (t1005 > t1001) {
        do {
            t1007 = *(float*)((char*)(t1004) + 340) - t1001;
            *(volatile float*)((char*)(t1004) + 340) = t1007;
        } while (t1007 > t1001);
    }
    FUN_00e71980((unsigned int)((int)(a4)), (unsigned int)(t1004), a8);
    FUN_00e76880((unsigned int)(t1004), a8);
    _ReadWriteBarrier();
    return;
}

extern "C" void __cdecl il2c_caller_00e76a80(int t1003, int a4, float a8)
{
    FUN_00e76a80(t1003, a4, a8);
}
