// 0x00703700: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <string.h>
struct il2c_bi_fff { float m0; float m1; float m2; __forceinline il2c_bi_fff(float p0, float p1, float p2) { m0 = p0; m1 = p1; m2 = p2; } il2c_bi_fff(const il2c_bi_fff&); };
struct il2c_bi_i { int m0; __forceinline il2c_bi_i(int p0) { m0 = p0; } il2c_bi_i(const il2c_bi_i&); };

extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_01535500[];
extern "C" int __cdecl FUN_00700c00(...);
struct C_00700da0 { int FUN_00700da0(il2c_bi_fff, unsigned int); };
struct C_00701050 { int FUN_00701050(unsigned int, il2c_bi_i, unsigned int); };
extern "C" int __stdcall FUN_00701050(unsigned int, il2c_bi_i, unsigned int);
struct C_00703360 { int FUN_00703360(unsigned int); };
struct C_00a3b2c0 { void FUN_00a3b2c0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00703700 {
    __forceinline int f(int t1010, int t1022, int t1049) {
        int t1052;
        t1052 = (int)(t1049 + t1010);
        *(int*)((char*)((int)this)) = (int)(t1010);
        *(int*)((char*)((int)this) + 4) = (int)(t1022);
        return t1052;
    }
};
struct il2c_m2_00703700 {
    __forceinline void f(int& a16, int& a4, int t1006, int t1022) {
        int t1035;
        *(int*)((char*)((int)this)) = (int)(t1022);
        *(int*)((char*)((int)this) + 4) = (int)(t1022);
        t1035 = (int)FUN_00701050((unsigned int)(((int)((int)&a4))), (il2c_bi_i((int)(((int)(t1006 + (int)56))))), (unsigned int)(((int)((int)&a16))));
        *(int*)((char*)((int)this) + 8) = (int)(((int)(*(int*)((char*)(t1035)))));
    }
};

// @ 0x00703700
extern "C" void __fastcall FUN_00703700(char* self, int edx_unused, int a4, float a8, int a12, int a16)
{
    int x16;
    float x8;
    int x4;
    float t1000;
    float t1001;
    float t1002;
    int t1006;
    float t1008;
    int t1010;
    int t1012;
    int t1013;
    float t1015;
    int t1016;
    int t1022;
    int t1023;
    int v_l32[2];
    int t15;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    int t1056;
    int v_l40[2];
    int t1059;
    int v_l24[2];
    int t1066;
    int t1069;
    int t1070;
    int t1071;
    int t1075;
    int t1076;
    int t1082;
    int t1089;
    int t1095;
    int t1100;
    int t1119;
    int t1126;
    int t1127;
    int t1128;
    int t1129;
    unsigned char t1130;
    int t1135;
    int t1138;
    int t1139;
    int t1140;
    int t1142;
    int t1143;
    int t1144;
    int t1147;
    int t1148;
    int t1152;
    int t1153;
    int t1158;
    int t1159;
    int t1171;
    int t1172;
    int t1174;
    int t1175;
    unsigned int t1178;
    int t1179;
    int t1180;
    int t1181;
    int t1184;
    int t1193;
    int t1195;
    t1000 = (float)((float)(*(float*)g_01535500));
    t1001 = (float)(t1000 * (float)(a8));
    t1002 = (float)(t1001 * (float)(2.0f));
    t1006 = (int)((int)(self));
    t1008 = (float)(*(float*)((char*)(((int)(*(int*)((char*)(t1006) + 36)))) + 4));
    t1010 = (int)((int)0);
    *(int*)&(x8) = (int)(t1010);
    if (t1008 > t1002) {
        t1012 = (int)(*(int*)((char*)(t1006) + 20));
        t1013 = (int)((int)0);
        while (t1010 < t1012) {
            int* vq4469 = (int*)((char*)(t1006) + 36);
            t1015 = (float)(*(float*)((char*)(((int)(*vq4469))) + t1013 + 72));
            t1013 = (int)(t1013 + (int)68);
            t1010 = (int)(t1010 + (int)1);
            if (!(t1015 > t1002)) {
                break;
            }
        }
        *(int*)&(x8) = (int)(t1010);
    }
    t1016 = (int)((int)(a12));
    t1022 = (int)(((int)((C_00700da0*)(((int)(t1006))))->FUN_00700da0((il2c_bi_fff((float)(*(float*)((char*)(t1016))), (float)(*(float*)((char*)(t1016) + 4)), (float)(*(float*)((char*)(t1016) + 8)))), (unsigned int)(t1010))));
    t1023 = (int)((int)(a4));
    (*(int*)&v_l32[0]) = (int)(t1022);
    if (t1022 == (int)(-1)) {
        ((il2c_m2_00703700*)((int)(((int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1006) + 96)))) + (((int)((unsigned int)(((int)(t1023))) >> (int)7)))*4))) + ((int)(((int)(t1023 & (int)127))) * 16))) + (int)4)))->f(a16, a4, t1006, t1022);
        return;
    }
    t15 = (int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1006) + 96)))) + (((int)((unsigned int)(((int)(t1023))) >> (int)7)))*4))) + ((int)(((int)(t1023 & (int)127))) * 16));
    t1052 = ((il2c_m1_00703700*)((int)(t15 + (int)4)))->f(t1010, t1022, ((int)(((int)(t1010))) * 16));
    t1053 = (int)(*(int*)((char*)(t1006) + 36));
    t1054 = (int)(t1052 + t1052);
    t1055 = (int)(t1054 + t1054);
    (*(int*)&v_l32[1]) = (int)(((int)(t15 + (int)4)));
    t1056 = (int)(t1053 + t1055);
    (*(int*)&v_l40[0]) = (int)(t1055);
    *(int*)&(a12) = (int)(t1056);
    t1059 = (int)((C_00703360*)(((int)(t1056 + (int)28))))->FUN_00703360((unsigned int)(((int)((int)&v_l32))));
    (*(int*)&v_l32[0]) = (int)(t1059);
    *(unsigned char*)&(x4) = (unsigned char)(((unsigned char)((int)(*(int*)((char*)(t1059))) == (int)(t1059))));
    t1066 = (int)((C_00701050*)(((int)(t1059))))->FUN_00701050((unsigned int)(((int)((int)&v_l24))), (il2c_bi_i((int)(t1059))), (unsigned int)(((int)((int)&x16))));
    t1069 = (int)(*(int*)((char*)(t1066)));
    t1070 = (int)((*(int*)&v_l32[1]));
    *(int*)((char*)(t1070) + 8) = (int)(t1069);
    if ((unsigned char)(x4) != (unsigned char)0) {
        t1071 = (int)((int)(*(int*)&x8));
        if (t1071 > (int)*(int*)((char*)(t1006) + 28)) {
            *(int*)((char*)(t1006) + 28) = (int)(t1071);
        }
        if (t1071 < (int)*(int*)((char*)(t1006) + 24)) {
            *(int*)((char*)(t1006) + 24) = (int)(t1071);
        }
        if (t1071 <= (int)6) {
            if ((int)*(int*)((char*)(t1056) + 60) == (int)0) {
                if (t1071 != (int)0) {
                    t1070 = (int)(((int)(t1071 + ((int)(t1071 * (int)2)))) + (int)(-3));
                    t1075 = (int)(((int)(((int)(((int)((int)1)) << (t1070))) + (int)3)) & (int)(-4));
                } else {
                    t1075 = (int)((int)4);
                }
                t1076 = (int)FUN_00f473a0((unsigned int)(t1075), (unsigned int)((int)g_013eb8a4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
                *(int*)((char*)(t1056) + 60) = (int)(t1076);
                memset((void*)((unsigned int)(t1076)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)(t1075)));
                t1082 = (int)FUN_00f473a0((unsigned int)(t1075), (unsigned int)((int)g_013eb8a4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
                *(int*)((char*)(t1056) + 64) = (int)(t1082);
                memset((void*)((unsigned int)(t1082)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)(t1075)));
                t1089 = (int)(((int)((int)(*(int*)&x8))) + (int)(-1));
                *(int*)&(x4) = (int)(t1089);
                if (t1089 >= (int)0) {
                    do {
                        break;
                        t1089 = (int)((int)*(volatile int*)&(x4));
                    } while (0);
                    for (;;) {
                        t1095 = (int)(((int)(((int)(((int)(t1089))) * 16) + t1089)) * (int)4);
                        if ((int)*(int*)((char*)(t1095) + ((int)(*(int*)((char*)(t1006) + 36))) + 60) == (int)0) {
                            if (t1089 != (int)0) {
                                t1100 = (int)(((int)(((int)(((int)((int)1)) << (((int)(((int)(t1089 + ((int)(t1089 * (int)2)))) + (int)(-3)))))) + (int)3)) & (int)(-4));
                            } else {
                                t1100 = (int)((int)4);
                            }
                            *(int*)((char*)(t1095) + ((int)(*(int*)((char*)(t1006) + 36))) + 60) = (int)(((int)FUN_00f473a0((unsigned int)(t1100), (unsigned int)((int)g_013eb8a4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0))));
                            *(int*)((char*)(t1095) + ((int)(*(int*)((char*)(t1006) + 36))) + 64) = (int)(((int)FUN_00f473a0((unsigned int)(t1100), (unsigned int)((int)g_013eb8a4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0))));
                            memset((void*)((unsigned int)(((int)(*(int*)((char*)(t1095) + ((int)(*(int*)((char*)(t1006) + 36))) + 60))))), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)(t1100)));
                            memset((void*)((unsigned int)(((int)(*(int*)((char*)(t1095) + ((int)(*(int*)((char*)(t1006) + 36))) + 64))))), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)(t1100)));
                            t1056 = (int)((int)(a12));
                            *(int*)&(x4) = (int)((int)(x4) - (int)1);
                            if ((int)(x4) >= (int)0) {
                                t1089 = (int)((int)*(volatile int*)&(x4));
                                continue;
                            }
                        }
                        break;
                    }
                }
                t1055 = (int)((*(int*)&v_l40[0]));
            }
            t1119 = (int)FUN_00700c00((unsigned int)(t1022));
            t1126 = (int)(((int)((int)1)) << (((int)(((int)(t1119)) & (int)7))));
            t1127 = (int)(*(int*)((char*)(t1056) + 60));
            t1128 = (int)((unsigned int)(((int)(t1119))) >> (int)3);
            if ((unsigned char)*(unsigned char*)((char*)(t1128) + t1127) == (unsigned char)0 && (t1129 = (int)(*(int*)((char*)(t1056) + 64)), (unsigned char)*(unsigned char*)((char*)(t1128) + t1129) == (unsigned char)0)) {
                t1130 = (unsigned char)((int)1);
            } else {
                t1130 = (unsigned char)((int)0);
            }
            *(unsigned char*)((char*)(((int)(*(int*)((char*)(t1055) + ((int)(*(int*)((char*)(t1006) + 36))) + 60)))) + t1128) |= (unsigned char)(t1126);
            if (t1130 != (unsigned char)0) {
                t1135 = (int)(((int)((int)(*(int*)&x8))) + (int)(-1));
                *(int*)&(x16) = (int)(t1135);
                if (t1135 >= (int)0) {
                    t1138 = (int)(((int)(((int)(t1135))) * 16) + t1135);
                    t1139 = (int)(t1138 + t1138);
                    t1140 = (int)(t1139 + t1139);
                    *(int*)&(x4) = (int)(t1140);
                    do {
                        break;
                        t1140 = (int)((int)(x4));
                    } while (0);
                    while (t1130 != (unsigned char)0) {
                        t1142 = (int)(((int)(*(int*)((char*)(t1006) + 36))) + t1140);
                        t1143 = (int)(*(int*)((char*)(t1142) + 60));
                        if (t1143 != (int)0) {
                            t1144 = (int)(t1128);
                            t1128 = (int)(t1128 >> (int)3);
                            t1147 = (int)(((int)((int)1)) << (((int)(t1144 & (int)7))));
                            if ((unsigned char)*(unsigned char*)((char*)(t1143) + t1128) == (unsigned char)0 && (t1148 = (int)(*(int*)((char*)(t1142) + 64)), (unsigned char)*(unsigned char*)((char*)(t1128) + t1148) == (unsigned char)0)) {
                                t1130 = (unsigned char)((int)1);
                            } else {
                                t1130 = (unsigned char)((int)0);
                            }
                            *(unsigned char*)((char*)(((int)(*(int*)((char*)(t1142) + 64)))) + t1128) |= (unsigned char)(t1147);
                            *(int*)&(x4) = (int)((int)(x4) - (int)68);
                            t1152 = (int)(((int)((int)(x16))) - (int)1);
                            *(int*)&(x16) = (int)(t1152);
                            if (t1152 >= (int)0) {
                                t1140 = (int)((int)(x4));
                                continue;
                            }
                        }
                        break;
                    }
                }
            }
            t1071 = (int)((int)(*(int*)&x8));
        }
        t1153 = (int)(t1071 + (int)(-1));
        *(int*)&(a12) = (int)(t1153);
        if (t1153 >= (int)0) {
            t1158 = (int)(((int)(((int)(*(int*)((char*)(t1006) + 36))) + ((int)(((int)(((int)(((int)(t1153))) * 16) + t1153)) * (int)4)))) + (int)32);
            *(int*)&(x4) = (int)(t1158);
            for (;;) {
                int v_l16[4];
                t1159 = (int)(*(int*)((char*)(t1158)));
                t1171 = (int)(((int)((unsigned int)(((int)(((int)(((int)((unsigned int)(((int)(t1022))) >> (int)9)) & (int)2048)) | ((int)(((int)(t1022)) & (int)1024))))) >> (int)9)) | ((int)(((int)(t1022)) & (int)1)));
                t1172 = (int)(*(int*)((char*)(t1158) + 4));
                t1174 = (int)(((int)(((int)((unsigned int)(t1022) >> (int)1)) & (int)2146958847)));
                t1175 = (int)(t1159 + ((int)(t1172 * (int)4)));
                *(int*)&(x16) = (int)(t1174);
                t1178 = (unsigned int)((unsigned int)(t1174) % (unsigned int)(t1172));
                t1179 = (int)(*(int*)((char*)(t1159) + ((int)(t1178))*4));
                t1180 = (int)(t1159 + ((int)((int)(t1178) * (int)4)));
                if (t1179 != (int)0) {
                    (*(int*)&v_l24[0]) = (int)(t1179);
                    (*(int*)&v_l24[1]) = (int)(t1180);
                    t1181 = (int)((int)&v_l24);
                } else {
                    (*(int*)&v_l40[0]) = (int)(((int)(*(int*)((char*)(t1175)))));
                    (*(int*)&v_l40[1]) = (int)(t1175);
                    t1181 = (int)((int)&v_l40);
                }
                t1184 = (int)(*(int*)((char*)(t1175)));
                (*(int*)&v_l16[3]) = (int)(((int)(*(int*)((char*)(t1181) + 4))));
                if (((int)(*(int*)((char*)(t1181)))) != t1184) {
                    ((C_00a3b2c0*)(((int)(((int)((int)(x4))) + (int)(-4)))))->FUN_00a3b2c0((unsigned int)(((int)((int)&v_l16))), (unsigned int)(((int)((int)&x16))));
                    t1193 = (int)((*(int*)&v_l16[0]));
                    if (t1193 != t1184) {
                        if (((int)((int)(*(int*)&x8))) < (int)*(int*)((char*)(t1006) + 28)) {
                            if (((unsigned char)((unsigned char)*(unsigned char*)((char*)(t1193) + 16) & (unsigned char)(((int)(((int)((int)1)) << (((int)(t1171)))))))) != (unsigned char)0) {
                                *(unsigned char*)((char*)(((int)((*(int*)&v_l32[0])))) + 12) = (unsigned char)((int)255);
                                *(unsigned char*)((char*)(t1193) + 16) |= ((unsigned char)(((unsigned char)((int)1)) << (((int)(t1171)))));
                                return;
                            }
                        }
                        *(unsigned char*)((char*)(((int)((*(int*)&v_l32[0])))) + 12) = (unsigned char)((int)0);
                        *(unsigned char*)((char*)(t1193) + 16) |= ((unsigned char)(((unsigned char)((int)1)) << (((int)(t1171)))));
                        return;
                    }
                }
                *(int*)&(x4) = (int)((int)(x4) - (int)68);
                t1022 = (int)((int)(x16));
                t1195 = (int)(((int)((int)(a12))) - (int)1);
                *(int*)&(a12) = (int)(t1195);
                if (t1195 < (int)0) {
                    break;
                }
                t1158 = (int)((int)(x4));
            }
            return;
        }
    }
    return;
}
