// 0x00c80180: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_fr0 {
    int v_l148;
    int v_l144[3];
    float v_l132;
    float v_l128;
    int v_l124;
    int v_l120[6];
    float v_l96;
    float v_l92;
    int v_l88;
    int v_l84[3];
    float v_l72;
    char pad0[4];
    int v_l64[4];
    int v_l48[12];
};
#include <math.h>
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00705250(...);
struct C_009a9600 { void FUN_009a9600(unsigned int); };
struct C_00c19d10 { void FUN_00c19d10(unsigned int, unsigned int); };
struct C_00c7e1c0 { void FUN_00c7e1c0(unsigned int, unsigned int); };
struct C_00ebbe70 { void FUN_00ebbe70(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

// @ 0x00c80180
extern "C" void __fastcall FUN_00c80180(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1006;
    int t1011;
    int t1014;
    int t1019;
    float t4;
    int t1020;
    int t1021;
    float t5;
    float t1022;
    float t6;
    float t1024;
    float t1027;
    float t1028;
    int t1036;
    int t1039;
    int t1040;
    float t1041;
    float t1044;
    float t1045;
    float t1057;
    float t1058;
    int t1068;
    int t1071;
    int t1075;
    int t1078;
    int t1079;
    int t1080;
    int t1083;
    int t1084;
    int t1088;
    int t1089;
    int t1093;
    int t1094;
    int t1109;
    int t1110;
    int t1113;
    int t1119;
    int t1120;
    int t1121;
    int t1123;
    int t1124;
    int t1133;
    int t1134;
    int t1139;
    int t1145;
    il2c_fr0 fr0;
    t1004 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1006 = (int)(*(int*)((char*)((int)(a8))));
    fr0.v_l88 = (int)((int)(self));
    FUN_00705250((unsigned int)(t1004), (unsigned int)(t1004), (unsigned int)(t1006));
    t1011 = (int)((int)0);
    (*(int*)&fr0.v_l120[0]) = (int)(t1011);
    (*(int*)&fr0.v_l120[1]) = (int)(t1011);
    (*(int*)&fr0.v_l120[2]) = (int)(t1011);
    (*(int*)&fr0.v_l120[3]) = (int)(t1011);
    t1014 = (int)((int)&fr0.v_l120);
    *(int*)((char*)((int)(a8)) + 4) += ((int)(((int)(-((int)(((int)(t1004 - t1006)) >> (int)4)))) << (int)4));
    (*(int*)&fr0.v_l120[1]) = (int)(((int)(t1014)));
    (*(int*)&fr0.v_l120[0]) = (int)(t1014);
    fr0.v_l128 = *(float*)((char*)((int)(a4)));
    t1019 = (int)((int)0);
    t4 = (float)fabs((double)(*(float*)((char*)((int)(a4)))));
    t1020 = (int)((int)&fr0.v_l144);
    *(float*)&(fr0.v_l148) = t4;
    t1021 = (int)((int)0);
    (*(int*)&fr0.v_l144[0]) = (int)(t1019);
    fr0.v_l92 = *(float*)((char*)((int)(a4)) + 4);
    (*(int*)&fr0.v_l144[1]) = (int)(t1019);
    t5 = (float)fabs((double)(*(float*)((char*)((int)(a4)) + 4)));
    fr0.v_l72 = t5;
    t1022 = (float)(fr0.v_l72);
    fr0.v_l96 = *(float*)((char*)((int)(a4)) + 8);
    (*(int*)&fr0.v_l120[2]) = (int)(t1021);
    t6 = (float)fabs((double)(*(float*)((char*)((int)(a4)) + 8)));
    *(unsigned char*)&fr0.v_l120[3] = (unsigned char)((int)0);
    fr0.v_l132 = t6;
    (*(int*)&fr0.v_l120[4]) = (int)(t1021);
    (*(int*)&fr0.v_l144[0]) = (int)(t1020);
    (*(int*)&fr0.v_l144[1]) = (int)(((int)(t1020)));
    if (t6 >= t4 && (t1024 = (float)(fr0.v_l132), t1024 >= t1022)) {
        t1027 = 1.0f;
        t1028 = 2.0f;
        fr0.v_l132 = ((float)((float)(fr0.v_l128) / fr0.v_l96) + t1027) * t1028;
        t1036 = (int)(((int)(fr0.v_l132)));
        fr0.v_l132 = (*(float*)((char*)((int)(a4)) + 4) / t1024 + t1027) * t1028;
        t1039 = (int)(((int)(fr0.v_l132)));
        if (*(float*)((char*)((int)(a4)) + 8) >= 0.0f) {
            t1040 = (int)((int)0);
        } else {
            t1040 = (int)((int)1);
        }
    } else {
        t1041 = (float)((*(float*)&fr0.v_l148));
        if (t1022 >= t1041) {
            t1044 = 1.0f;
            t1045 = 2.0f;
            *(float*)&(fr0.v_l148) = ((float)((float)(fr0.v_l96) / fr0.v_l92) + t1044) * t1045;
            t1036 = (int)(((int)((*(float*)&fr0.v_l148))));
            *(float*)&(fr0.v_l148) = (*(float*)((char*)((int)(a4))) / t1022 + t1044) * t1045;
            t1039 = (int)(((int)((*(float*)&fr0.v_l148))));
            if (*(float*)((char*)((int)(a4)) + 4) >= 0.0f) {
                t1040 = (int)((int)4);
            } else {
                t1040 = (int)((int)5);
            }
        } else {
            t1057 = 1.0f;
            t1058 = 2.0f;
            *(float*)&(fr0.v_l148) = ((float)((float)(fr0.v_l92) / fr0.v_l128) + t1057) * t1058;
            t1036 = (int)(((int)((*(float*)&fr0.v_l148))));
            *(float*)&(fr0.v_l148) = (*(float*)((char*)((int)(a4)) + 8) / t1041 + t1057) * t1058;
            t1039 = (int)(((int)((*(float*)&fr0.v_l148))));
            t1040 = (int)((int)2);
            if (!(*(float*)((char*)((int)(a4))) >= 0.0f)) {
                t1040 = (int)((int)3);
            }
        }
    }
    if (t1036 == (int)4) {
        t1036 = (int)((int)3);
    }
    if (t1039 == (int)4) {
        t1039 = (int)((int)3);
    }
    t1068 = (int)FUN_00f473a0((unsigned int)((int)20), (unsigned int)((int)g_013f09b4), (unsigned int)(t1021), (unsigned int)(t1021), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    t1071 = (int)(t1068 + (int)8);
    if (t1071 != t1021) {
        *(int*)((char*)(t1071)) = (int)(t1036);
        *(int*)((char*)(t1071) + 4) = (int)(t1039);
        *(int*)((char*)(t1071) + 8) = (int)(t1040);
    }
    *(int*)((char*)(t1068)) = (int)(((int)((int)&fr0.v_l144)));
    *(int*)((char*)(t1068) + 4) = (int)(((int)((*(int*)&fr0.v_l144[1]))));
    *(int*)((char*)(((int)((*(int*)&fr0.v_l144[1]))))) = (int)(t1068);
    (*(int*)&fr0.v_l144[1]) = (int)(t1068);
    t1075 = (int)((*(int*)&fr0.v_l144[0]));
    if (t1075 != ((int)((int)&fr0.v_l144))) {
        do {
            t1078 = (int)(*(int*)((char*)(t1075) + 8));
            t1079 = (int)(*(int*)((char*)(t1075) + 12));
            t1080 = (int)(*(int*)((char*)(t1075) + 16));
            *(int*)((char*)(((int)(*(int*)((char*)(t1075) + 4))))) = (int)(((int)(*(int*)((char*)(t1075)))));
            t1083 = (int)(*(int*)((char*)(t1075)));
            t1084 = (int)(*(int*)((char*)(((int)(t1075 + (int)4)))));
            (*(int*)&fr0.v_l84[0]) = (int)(t1078);
            (*(int*)&fr0.v_l84[1]) = (int)(t1079);
            (*(int*)&fr0.v_l84[2]) = (int)(t1080);
            *(int*)((char*)(t1083) + 4) = (int)(t1084);
            FUN_00f47380((unsigned int)(t1075));
            t1088 = (int)(fr0.v_l88);
            t1089 = (int)((*(int*)&fr0.v_l120[2]));
            t1093 = (int)(((int)(((int)(t1078 + ((int)(((int)(t1079 + ((int)(t1080 << (int)2)))) << (int)2)))) * (int)84)) + t1088);
            *(int*)&(fr0.v_l132) = (int)(t1093);
            t1094 = (int)((int)&fr0.v_l120);
            do {
                if (t1089 != (int)0) {
                    do {
                        if ((unsigned int)*(int*)((char*)(t1089) + 16) >= (unsigned int)(t1093)) {
                            t1094 = (int)(t1089);
                            t1089 = (int)(*(int*)((char*)(t1089) + 4));
                        } else {
                            t1089 = (int)(*(int*)((char*)(t1089)));
                        }
                    } while (t1089 != (int)0);
                    if (t1094 != ((int)((int)&fr0.v_l120)) && (unsigned int)(t1093) >= (unsigned int)*(int*)((char*)(t1094) + 16)) {
                        break;
                    }
                }
                *(unsigned char*)&(fr0.v_l148) = (unsigned char)((int)0);
                ((C_00ebbe70*)(((int)((int)&fr0.v_l124))))->FUN_00ebbe70((unsigned int)(((int)((int)&fr0.v_l72))), (unsigned int)(((int)((int)&fr0.v_l132))), (unsigned int)(((int)(fr0.v_l148))));
                ((C_00c7e1c0*)(((int)(t1088))))->FUN_00c7e1c0((unsigned int)(((int)((int)&fr0.v_l84))), (unsigned int)(((int)((int)&fr0.v_l48))));
                t1109 = (int)((int)&fr0.v_l48);
                *(int*)&(fr0.v_l128) = (int)((int)4);
                do {
                    t1110 = (int)FUN_00f473a0((unsigned int)((int)20), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
                    t1113 = (int)(t1110 + (int)8);
                    if (t1113 != (int)0) {
                        *(int*)((char*)(t1113)) = (int)(((int)(*(int*)((char*)(t1109)))));
                        *(int*)((char*)(t1113) + 4) = (int)(((int)(*(int*)((char*)(t1109) + 4))));
                        *(int*)((char*)(t1113) + 8) = (int)(((int)(*(int*)((char*)(t1109) + 8))));
                    }
                    *(int*)((char*)(t1110)) = (int)(((int)((int)&fr0.v_l144)));
                    *(int*)((char*)(t1110) + 4) = (int)(((int)((*(int*)&fr0.v_l144[1]))));
                    t1119 = (int)((*(int*)&fr0.v_l144[1]));
                    t1109 = (int)(t1109 + (int)12);
                    *(int*)&(fr0.v_l128) = (int)((*(int*)&fr0.v_l128) - (int)1);
                    *(int*)((char*)(t1119)) = (int)(t1110);
                    (*(int*)&fr0.v_l144[1]) = (int)(t1110);
                } while ((*(int*)&fr0.v_l128) != (int)0);
                t1120 = (int)((*(int*)&fr0.v_l84[2]));
                t1121 = (int)(t1079);
                t1123 = (int)(*(int*)((char*)((int)(a8)) + 4));
                t1124 = (int)(t1078);
                (*(int*)&fr0.v_l64[0]) = (int)(t1124);
                (*(int*)&fr0.v_l64[1]) = (int)(t1121);
                (*(int*)&fr0.v_l64[2]) = (int)(t1120);
                (*(int*)&fr0.v_l64[3]) = (int)(t1093);
                if ((unsigned int)(t1123) < (unsigned int)*(int*)((char*)((int)(a8)) + 8)) {
                    *(int*)((char*)((int)(a8)) + 4) = (int)(((int)(t1123 + (int)16)));
                    if (t1123 != (int)0) {
                        *(int*)((char*)(t1123)) = (int)(t1124);
                        *(int*)((char*)(t1123) + 4) = (int)(t1121);
                        *(int*)((char*)(t1123) + 8) = (int)(t1120);
                        *(int*)((char*)(t1123) + 12) = (int)(t1093);
                    }
                } else {
                    ((C_00c19d10*)(((int)((int)(a8)))))->FUN_00c19d10((unsigned int)(t1123), (unsigned int)(((int)((int)&fr0.v_l64))));
                }
            } while (0);
            t1075 = (int)((*(int*)&fr0.v_l144[0]));
        } while (t1075 != ((int)((int)&fr0.v_l144)));
    }
    t1133 = (int)(t1075);
    if (t1075 != ((int)((int)&fr0.v_l144))) {
        do {
            t1134 = (int)(t1133);
            t1133 = (int)(*(int*)((char*)(t1133)));
            FUN_00f47380((unsigned int)(t1134));
        } while (t1133 != ((int)((int)&fr0.v_l144)));
    }
    t1139 = (int)((*(int*)&fr0.v_l120[2]));
    if (t1139 != (int)0) {
        do {
            ((C_009a9600*)(((int)((int)&fr0.v_l124))))->FUN_009a9600((unsigned int)(((int)(*(int*)((char*)(t1139))))));
            t1145 = (int)(*(int*)((char*)(t1139) + 4));
            FUN_00f47380((unsigned int)(t1139));
            t1139 = (int)(t1145);
        } while (t1145 != (int)0);
    }
    return;
}
