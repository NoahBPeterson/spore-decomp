// 0x0108fba0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <string.h>
#include <math.h>
extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_015b9b20[];
extern "C" unsigned char g_015b9b24[];
extern "C" unsigned char g_015b9b28[];
extern "C" unsigned char g_015b9b2c[];
extern "C" unsigned char g_016e4174[];
extern "C" void __cdecl FUN_00c2e4e0(...);
struct C_0107db10 { void FUN_0107db10(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0107f530(...);
struct C_01081360 { void FUN_01081360(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_010aa050(float, unsigned int, unsigned int, unsigned int);
extern "C" void __cdecl FUN_010aa080(...);
extern "C" void __cdecl FUN_010aa890(...);
extern "C" void __cdecl FUN_010ad0b0(...);

static __forceinline void il2c_w2_01081360v(int s, unsigned int b0, unsigned int b1) { ((C_01081360*)s)->FUN_01081360(b0, b1); }
struct il2c_m1_0108fba0 {
    __forceinline void f(int (&v_l148)[36]) {
        int t1121;
        int t1123;
        int t1128;
        int t1129;
        int t1130;
        int t55;
        t1121 = (int)(*(int*)((char*)this));
        t55 = (int)(t1121 & (int)(-2147483648));
        if (t55 == (int)0) {
            t1123 = (int)((int (__stdcall*)(unsigned int))(*(int*)g_013cc2bc))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
            t1128 = (int)(((int)(*(int*)((char*)this))) & (int)1073741823);
            t1129 = (int)(t1128 * (int)4);
            t1130 = (int)(t1123);
            ((C_0107db10*)(t1130))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)((int)&v_l148))))), (unsigned int)(t1129), (unsigned int)((int)20));
        }
    }
};

// @ 0x0108fba0
extern "C" void __fastcall FUN_0108fba0(char* self, int edx_unused, int a4, int a8)
{
    int t1113;
    int t1012;
    int t1013;
    int v_l280;
    int t1015;
    int v_l220[18];
    int t1111;
    int t1021;
    int t1022;
    int t1023;
    int v_l148[36];
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1117;
    int t1030;
    int t1032;
    int v_l332;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1105;
    int t1045;
    int t1047;
    int t1057;
    int t1049;
    int t1050;
    int t1051;
    int t1060;
    int t1061;
    int t1062;
    int t1063;
    int t1064;
    int t1066;
    int t1067;
    int t15;
    int t1076;
    float t28;
    float t29;
    int t1082;
    int t1083;
    int t1084;
    int t1086;
    int t1087;
    int t1099;
    int t1106;
    int t1109;
    __declspec(align(16)) int il2c_al = 0;
    struct { float f; } v_l324;
    struct { float f; } v_l320;
    struct { float f; } v_l316;
    struct { float f; } v_l312;
    t1113 = (int)((int)(self));
    FUN_010aa080((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 68)))), (unsigned int)((int)8));
    t1012 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1013 = (int)((int)0);
    (*(int*)&v_l148[1]) = (int)(t1013);
    v_l280 = (int)(t1012);
    t1015 = (int)((int)&v_l220);
    memcpy((void*)(t1015), (const void*)((int)(a4)), (unsigned int)((int)72));
    t1023 = (int)((int)&v_l148[3]);
    t1024 = (int)((int)(-2147483616));
    (*(int*)&v_l148[0]) = (int)(t1023);
    (*(int*)&v_l148[2]) = (int)(t1024);
    (*(int*)&v_l220[16]) = (int)(t1013);
    (*(int*)&v_l220[17]) = (int)(t1013);
    t1111 = (int)(*(int*)((char*)((int)(a8))));
    t1021 = (int)(*(int*)((char*)((int)(a4)) + 64));
    t1025 = (int)(*(int*)((char*)(t1021) + 16));
    t1026 = (int)(*(int*)((char*)(t1025) + 88));
    t1027 = (int)(((int)(*(int*)((char*)((int)(a4)) + 40))) - (int)*(int*)((char*)(t1026) + 8));
    t1117 = (int)(((int)(*(int*)((char*)(t1021) + 44))) - (int)1);
    t1030 = (int)(*(int*)((char*)(t1021) + 40));
    t1032 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1030))))) + 88));
    v_l332 = (int)(t1032);
    t1034 = (int)(((int)(*(int*)((char*)(t1032) + 8))) + t1027);
    t1035 = (int)(t1034);
    t1036 = (int)(t1035 - t1027);
    (*(int*)&v_l148[3]) = (int)(t1036);
    t1037 = (int)(v_l332);
    t1038 = (int)(t1037 + (int)16);
    (*(int*)&v_l220[13]) = (int)(t1038);
    (*(int*)&v_l220[5]) = (int)(((int)((*(int*)&v_l220[1]))));
    (*(int*)&v_l220[11]) = (int)(t1034);
    (*(int*)&v_l148[1]) = (int)((int)1);
    (*(int*)&v_l220[6]) = (int)((int)1065353216);
    t1105 = (int)((int)0);
    if (t1117 > (int)0) {
        int v_l260[10];
        int v_l328;
        v_l328 = (int)((int)0);
        for (;;) {
            int v_l276[4];
            (*(int*)&v_l220[10]) = (int)(t1034);
            (*(int*)&v_l220[12]) = (int)(((int)((*(int*)&v_l220[13]))));
            t1045 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1021) + 40)))) + (t1105)*4 + 4)))) + 88));
            v_l332 = (int)(t1045);
            t1047 = (int)(((int)(*(int*)((char*)(t1045) + 8))) + t1027);
            (*(int*)&v_l220[11]) = (int)(t1047);
            t1057 = (int)(t1047 - t1027);
            t1049 = (int)((*(int*)&v_l148[1]));
            t1050 = (int)(t1024 & (int)1073741823);
            if (t1049 == t1050) {
                t1051 = (int)((int)&v_l148);
                FUN_0107f530((unsigned int)(t1051), (unsigned int)((int)4));
            }
            *(int*)((char*)(((int)((*(int*)&v_l148[0])))) + (((int)((*(int*)&v_l148[1]))))*4) = (int)(t1057);
            t1060 = (int)(v_l332);
            t1061 = (int)(((int)((*(int*)&v_l148[1]))) + (int)1);
            (*(int*)&v_l148[1]) = (int)(t1061);
            t1062 = (int)(*(int*)((char*)(t1113) + 12));
            t1063 = (int)(v_l328);
            t1064 = (int)(t1060 + (int)16);
            (*(int*)&v_l220[13]) = (int)(t1064);
            t1066 = (int)(t1062 + t1063);
            t1067 = (int)((int)&v_l276);
            il2c_w2_01081360v((int)(t1067), (unsigned int)(((int)((*(int*)&v_l220[12])))), (unsigned int)(t1066));
            t15 = (int)(((int)(*(int*)((char*)(t1113) + 12))) + ((int)(v_l328)));
            t1076 = (int)((int)&v_l260);
            il2c_w2_01081360v((int)(t1076), (unsigned int)(((int)((*(int*)&v_l220[13])))), (unsigned int)(((int)(t15 + (int)16))));
            v_l324.f = (float)(((*(float*)&v_l276) - (*(float*)&v_l260)));
            v_l320.f = (float)(((*(float*)&v_l276[1]) - (*(float*)&v_l260[1])));
            v_l316.f = (float)(((*(float*)&v_l276[2]) - (*(float*)&v_l260[2])));
            v_l312.f = (float)(((*(float*)&v_l276[3]) - (*(float*)&v_l260[3])));
            t28 = (float)sqrt((double)((((v_l316.f * v_l316.f) + (v_l320.f * v_l320.f)) + (v_l324.f * v_l324.f))));
            t29 = (float)((float)(1.0f) / t28);
            v_l324.f = (float)((v_l324.f * t29));
            v_l320.f = (float)((v_l320.f * t29));
            v_l316.f = (float)((v_l316.f * t29));
            v_l312.f = (float)((v_l312.f * t29));
            *(float*)&(v_l332) = (float)(t28);
            if (t28 > (float)(0.0f)) {
                t1082 = (int)((*(int*)&v_l320.f));
                t1083 = (int)((*(int*)&v_l316.f));
                (*(int*)&v_l260[4]) = (int)(((int)((*(int*)&v_l324.f))));
                t1084 = (int)((*(int*)&v_l312.f));
                (*(int*)&v_l260[5]) = (int)(t1082);
                (*(int*)&v_l260[6]) = (int)(t1083);
                (*(int*)&v_l260[7]) = (int)(t1084);
            } else {
                t1086 = (int)((int)(*(int*)g_015b9b24));
                t1084 = (int)((int)(*(int*)g_015b9b28));
                (*(int*)&v_l260[4]) = (int)(((int)((int)(*(int*)g_015b9b20))));
                t1087 = (int)((int)(*(int*)g_015b9b2c));
                (*(int*)&v_l260[5]) = (int)(t1086);
                (*(int*)&v_l260[6]) = (int)(t1084);
                (*(int*)&v_l260[7]) = (int)(t1087);
                v_l332 = (int)((int)0);
            }
            FUN_00c2e4e0((unsigned int)(((int)((int)&v_l220))));
            FUN_010aa890((unsigned int)(((int)((int)&v_l276))), (unsigned int)(((int)((int)&v_l220))), (unsigned int)((int)(a8)));
            t1099 = (int)((int)&v_l220);
            *(int*)((char*)((int)(a8)) + 4) = (int)(((int)(v_l280)));
            FUN_010aa050((float)(((float)*(float*)((char*)(((int)(*(int*)((char*)(t1113) + 12)))) + ((int)(v_l328)) + 32) - (*(float*)&v_l332))), (unsigned int)(t1099), (unsigned int)((int)(a8)), (unsigned int)((int)1));
            t1106 = (int)(v_l328);
            t1105 = (int)(t1105 + (int)1);
            t1109 = (int)(t1106 + (int)48);
            v_l328 = (int)(t1109);
            if (t1105 >= t1117) {
                break;
            }
            t1034 = (int)((*(int*)&v_l220[11]));
            t1024 = (int)((*(int*)&v_l148[2]));
        }
    }
    FUN_010ad0b0((unsigned int)(t1117), (unsigned int)(((int)(*(int*)((char*)(t1113) + 24)))), (unsigned int)(((int)(*(int*)((char*)(t1113) + 28)))), (unsigned int)(((int)(*(int*)((char*)(t1113) + 32)))), (unsigned int)(((int)((*(int*)&v_l148[0])))), (unsigned int)(t1027), (unsigned int)(t1111), (unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
    ((il2c_m1_0108fba0*)((int)((int)&v_l148 + (int)8)))->f(v_l148);
    return;
}
