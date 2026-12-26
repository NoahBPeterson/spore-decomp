// 0x0062ad70: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <math.h>
extern "C" unsigned char g_013fe0c0[];
extern "C" unsigned char g_013fe0c4[];
extern "C" unsigned char g_015f6e6c[];
extern "C" unsigned char g_015f6ee4[];
extern "C" unsigned char g_015f6ee8[];
extern "C" unsigned char g_015f6eec[];
extern "C" unsigned char g_015f6ef0[];
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
extern "C" int __cdecl FUN_00453b20(unsigned int, unsigned int, float);
struct C_0059ca70 { int FUN_0059ca70(unsigned int); };

// @ 0x0062ad70
extern "C" void __fastcall FUN_0062ad70(char* self, int edx_unused, int a4, int a8, int a12, float a16, float a20, float a24, float a28)
{
    int v_l96[6];
    int t1004;
    int t1005;
    int t1007;
    float t6;
    float t31;
    float t1009;
    float t1012;
    float t1014;
    int t1022;
    int t1034;
    int v_l36[9];
    int v_l72[9];
    float t1058;
    float t1060;
    (*(float*)&v_l96[0]) = *(float*)((char*)((int)(a4)));
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 124));
    (*(float*)&v_l96[1]) = *(float*)((char*)((int)(a4)) + 4);
    t1007 = (int)(*(int*)((char*)(t1005)));
    (*(float*)&v_l96[2]) = *(float*)((char*)((int)(a4)) + 8);
    t6 = (float)sqrt((double)((((float)*(float*)((char*)((int)(a4))) * (float)*(float*)((char*)((int)(a4)))) + (((float)*(float*)((char*)((int)(a4)) + 4) * (float)*(float*)((char*)((int)(a4)) + 4)) + ((float)*(float*)((char*)((int)(a4)) + 8) * (float)*(float*)((char*)((int)(a4)) + 8))))));
    t31 = t6;
    if (t6 > *(float*)g_013fe0c0) {
        t6 = 1.0f;
        t1009 = t6 / t31;
        t31 = (float)((*(float*)&v_l96[2]));
        t6 = t1009;
        t1012 = (float)(t6 * (*(float*)&v_l96[0]));
        t6 = t1009;
        t1014 = (float)(t6 * (*(float*)&v_l96[1]));
        t6 = t31 * t1009;
        t1009 = *(float*)g_013fe0c0;
        t31 = t1012 * t1009;
        t1012 = t1014 * t1009;
        t1014 = t6 * t1009;
        (*(float*)&v_l96[0]) = t31;
        (*(float*)&v_l96[1]) = t1012;
        (*(float*)&v_l96[2]) = t1014;
    }
    t1005 = (int)(*(int*)((char*)(t1004) + 13844));
    t1022 = (int)(*(int*)((char*)(t1005) + 864));
    t1005 = (int)((C_0059ca70*)(t1022))->FUN_0059ca70((unsigned int)((int)(a8)));
    t6 = *(float*)((char*)(t1007) + 32);
    t1009 = *(float*)((char*)(t1005) + 60);
    t31 = t1009 * t6;
    t1012 = t31 + t6;
    t1014 = *(float*)g_013fe0c4;
    t6 = t1012;
    if (t1012 > t1014) {
        t6 = t1014;
    }
    t1022 = (int)(*(int*)((char*)(t1007) + 16));
    t1007 = (int)(*(int*)((char*)(t1022) + 56));
    t1005 = (int)(*(int*)((char*)(t1022) + 60));
    t1034 = (int)(*(int*)((char*)(t1022) + 64));
    (*(int*)&v_l96[3]) = (int)(t1007);
    t1009 = (float)((*(float*)&v_l96[3]) - (*(float*)&v_l96[0]));
    (*(int*)&v_l96[4]) = (int)(t1005);
    (*(int*)&v_l96[5]) = (int)(t1034);
    t31 = (float)((*(float*)&v_l96[4]) - (*(float*)&v_l96[1]));
    t1012 = (float)((*(float*)&v_l96[5]) - (*(float*)&v_l96[2]));
    t1014 = (float)sqrt((double)(t1009 * t1009 + (t31 * t31 + t1012 * t1012)));
    if (t6 > t1014) {
        t1022 = (int)(*(unsigned char*)((char*)(t1004) + 14032));
        t1004 = (int)(t1022 + (int)1);
        t1007 = (int)(t1004);
        t1005 = (int)((int)&v_l36);
        t6 = (float)((((double)(((unsigned int)(a12))) / (t1007)) * (double)(*(float*)g_015f6ee4)));
        t1034 = (int)FUN_00453b20((unsigned int)(t1005), (unsigned int)((int)g_015f6e6c), t6);
        t1022 = (int)((int)&v_l72);
        ((C_0041cb40*)(t1022))->FUN_0041cb40((unsigned int)(t1034));
        t1009 = a16;
        t31 = *(float*)g_015f6ee8;
        t1012 = *(float*)g_015f6eec;
        t1014 = *(float*)g_015f6ef0;
        t6 = -t31;
        t31 = t6 * t1009;
        t6 = -t1012;
        t1012 = t6 * t1009;
        t6 = -t1014;
        t1014 = t31;
        t31 = (float)((*(float*)&v_l72[6]));
        t1058 = t1012;
        t1012 = (float)((*(float*)&v_l72[3]));
        t1060 = t6 * t1009;
        t1009 = t1060;
        t6 = (float)((*(float*)&v_l72[4]));
        t1060 = t31 * t1009;
        t31 = t1012 * t1058;
        t1012 = t1060 + t31;
        t1060 = (float)((*(float*)&v_l72));
        t31 = t6 * t1058;
        t6 = t1060 * t1014;
        t1060 = t1012 + t6;
        t1012 = (float)((*(float*)&v_l72[7]));
        t6 = (float)(t1060 + (*(float*)&v_l96[3]));
        t1060 = t6 + a20;
        t6 = t1012 * t1009;
        t1012 = t6 + t31;
        t31 = (float)((*(float*)&v_l72[1]));
        t6 = t31 * t1014;
        t31 = t1012 + t6;
        t1012 = (float)((*(float*)&v_l72[8]));
        t6 = (float)(t31 + (*(float*)&v_l96[4]));
        t31 = t1012 * t1009;
        t1009 = (float)((*(float*)&v_l72[5]));
        (*(float*)&v_l96[0]) = t1060;
        t1060 = a24;
        t1012 = t1009 * t1058;
        t1058 = (float)((*(float*)&v_l72[2]));
        t1009 = t1060 + t6;
        t6 = t31 + t1012;
        t31 = t1058 * t1014;
        (*(float*)&v_l96[1]) = t1009;
        t1014 = a28;
        t1060 = t6 + t31;
        t1012 = (float)(t1060 + (*(float*)&v_l96[5]));
        t1058 = t1014 + t1012;
        (*(float*)&v_l96[2]) = t1058;
    }
    t1004 = (int)((*(int*)&v_l96));
    t1007 = (int)((*(int*)&v_l96[1]));
    t1005 = (int)((*(int*)&v_l96[2]));
    *(int*)((char*)((int)(a4))) = (int)(t1004);
    *(int*)((char*)((int)(a4)) + 4) = (int)(t1007);
    *(int*)((char*)((int)(a4)) + 8) = (int)(t1005);
    return;
}
