// 0x005fd260: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_tag {};
#include <string.h>
struct il2c_so3 { int m0; int m1; int m2; };
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int, int, int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct FUN_0056e2d0 { int d[4]; FUN_0056e2d0(const FUN_0056e2d0&); };
struct il2c_bv12 { int d0, d1, d2; il2c_bv12() {} il2c_bv12(const il2c_bv12& o) : d0(o.d0), d1(o.d1), d2(o.d2) {} };
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};

extern "C" unsigned char g_013cc2ec[];
extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_00414e10 { int FUN_00414e10(); };
struct C_00426730 { void FUN_00426730(unsigned int, unsigned int); };
struct C_004e19a0 { void FUN_004e19a0(unsigned int); };
struct C_004e3e10 { void FUN_004e3e10(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_005f7970(...);
struct C_005f8320 { void FUN_005f8320(unsigned int); };
struct C_005f8390 { void FUN_005f8390(unsigned int); };
struct C_005f8ad0 { void FUN_005f8ad0(); };
struct C_005f8fe0 { int FUN_005f8fe0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_005f9080(unsigned int, FUN_0056e2d0, il2c_bv12);
extern "C" int __cdecl FUN_005f90c0(unsigned int, il2c_bv12, FUN_0056e2d0);
struct C_005f9470 { void FUN_005f9470(unsigned int, unsigned int, il2c_tag); };
struct C_005f95a0 { void FUN_005f95a0(unsigned int, unsigned int, il2c_tag); };
struct C_005f97c0 { int FUN_005f97c0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_005fc330 { int FUN_005fc330(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_0067dcd0(...);
struct C_00688ed0 { int FUN_00688ed0(unsigned int); };
struct C_0068e1a0 { void FUN_0068e1a0(unsigned int, unsigned int); };
struct C_008d3ac0 { int FUN_008d3ac0(); };
struct C_009317b0 { void FUN_009317b0(); };
struct C_009318f0 { int FUN_009318f0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00931a70 { void FUN_00931a70(); };
struct C_00931e10 { void FUN_00931e10(unsigned int); };
struct C_00931e70 { void FUN_00931e70(); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_005fd260 {
    __forceinline void f(int a8) {
        int t1270;
        int t1271;
        int t1275;
        t1270 = (int)(*(int*)((char*)((int)(a8)) + 4));
        if ((unsigned int)(t1270) < (unsigned int)*(int*)((char*)((int)(a8)) + 8)) {
            t1271 = (int)(t1270 + (int)12);
            *(int*)((char*)((int)(a8)) + 4) = (int)(t1271);
            if (t1270 != (int)0) {
                *(il2c_so3*)((char*)(t1270)) = *(il2c_so3*)((char*)((int)this));
            }
        } else {
            t1275 = (int)((int)(a8));
            ((C_004e3e10*)(t1275))->FUN_004e3e10((unsigned int)(t1270), (unsigned int)((int)this));
        }
    }
};
struct il2c_m2_005fd260 {
    __forceinline void f() {
        int t1225;
        t1225 = (int)(*(int*)((char*)this));
        if (t1225 != (int)0) {
            ((il2c_vc5*)(t1225))->s1();
        }
    }
};

// @ 0x005fd260
extern "C" void __fastcall FUN_005fd260(char* self, int edx_unused, int a4, int a8)
{
    int v_l708;
    int t1006;
    int t1009;
    int v_l664;
    int v_l728;
    int v_l724;
    int v_l720;
    int t1010;
    int t1012;
    int t1015;
    int t1016;
    int t1017;
    int t7;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int v_l688[6];
    int t1029;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1049;
    int t1051;
    int t1054;
    int t1055;
    int t1056;
    int t1058;
    int t1062;
    int t1063;
    int t1064;
    int v_l748[2];
    int t1065;
    int t1068;
    int t1069;
    int t1071;
    int t1078;
    int t1080;
    int t1084;
    int t1087;
    int t1090;
    int t1092;
    int t1096;
    int t1097;
    int t1102;
    int t1106;
    int t1110;
    int t1119;
    int t68;
    int t69;
    int t1134;
    int t1137;
    int t1149;
    int t1150;
    int t1151;
    int t1156;
    int t1157;
    int t1158;
    int t85;
    int t86;
    int t1169;
    int t1172;
    int t1179;
    int t1184;
    int t1185;
    int t1186;
    int t1191;
    int t1192;
    int t1193;
    int t1197;
    int t1206;
    int t1207;
    int t1208;
    int t1210;
    int t1214;
    int t1219;
    int t1220;
    int t1221;
    int t1232;
    int t1233;
    int t1238;
    int t1242;
    int t1248;
    int t1252;
    int t1253;
    int t1254;
    int t1256;
    int t1257;
    int t1262;
    int t1264;
    int t1279;
    int t1280;
    int t1282;
    int t1286;
    int t1290;
    int t1295;
    int il2c_f1;
    v_l708 = (int)((int)(self));
    t1006 = (int)((C_008d3ac0*)((int)(a4)))->FUN_008d3ac0();
    t1009 = (int)((int)0);
    v_l664 = (int)(t1006);
    v_l728 = (int)(t1009);
    v_l724 = (int)(t1009);
    v_l720 = (int)(t1009);
    (*(int*)&v_l748[1]) = (int)(t1009);
    if ((unsigned int)(t1006) > (unsigned int)(t1009)) {
        do {
            int v_l576[2];
            int v_l740[3];
            t1010 = (int)((*(int*)&v_l748[1]));
            t1012 = (int)((C_00688ed0*)((int)(a4)))->FUN_00688ed0((unsigned int)(t1010));
            t1015 = (int)(t1012);
            (*(int*)&v_l740[0]) = (int)(t1009);
            (*(int*)&v_l740[1]) = (int)(t1009);
            (*(int*)&v_l740[2]) = (int)(t1009);
            if ((unsigned short)*(unsigned short*)((char*)(t1015)) != (unsigned short)(t1009)) {
                do {
                    t1012 = (int)(t1012 + (int)2);
                } while ((unsigned short)*(unsigned short*)((char*)(t1012)) != (unsigned short)(t1009));
            }
            t1016 = (int)(t1012 - t1015);
            t1017 = (int)(t1016 >> (int)1);
            t7 = (int)(t1017 * (int)2);
            t1018 = (int)(t1015 + t7);
            t1019 = (int)(t1018 - t1015);
            t1020 = (int)(t1019);
            t1021 = (int)(t1020 >> (int)1);
            t1022 = (int)(t1021 + (int)1);
            if ((unsigned int)(t1022) > (unsigned int)1) {
                t1023 = (int)(t1022 + t1022);
                t1024 = (int)FUN_00f473a0((unsigned int)(t1023), (unsigned int)((int)g_013eb430), (unsigned int)(t1009), (unsigned int)(t1009), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
                t1027 = (int)(t1024);
                t1028 = (int)(t1023 + t1027);
                (*(int*)&v_l688[0]) = (int)(t1027);
                (*(int*)&v_l688[2]) = (int)(t1028);
            } else {
                (*(int*)&v_l688[0]) = (int)((int)g_01667bac);
                t1027 = (int)((*(int*)&v_l688[0]));
                (*(int*)&v_l688[2]) = (int)((int)g_01667bae);
            }
            t1029 = (int)(t1021 + t1021);
            memcpy((void*)((unsigned int)(t1027)), (const void*)((unsigned int)(t1015)), (unsigned int)((unsigned int)(t1029)));
            t1033 = (int)(t1029 + t1027);
            t1034 = (int)((int)0);
            (*(int*)&v_l688[1]) = (int)(t1033);
            *(unsigned short*)((char*)(t1033)) = (unsigned short)((unsigned short)(t1034));
            t1035 = (int)(t1027);
            for (; (unsigned int)(t1035) < (unsigned int)(t1033); t1035 = (int)(t1035 + (int)2)) {
                t1036 = (int)(*(unsigned short*)((char*)(t1035)));
                t1037 = (int)((int)255);
                if ((unsigned short)(t1036) <= (unsigned short)(t1037)) {
                    t1038 = (int)((unsigned char)(t1036));
                    t1036 = (int)((int (__cdecl*)(...))(*(int*)g_013cc2ec))(t1038);
                }
                t1041 = (int)((unsigned short)(t1036));
                *(unsigned short*)((char*)(t1035)) = (unsigned short)((unsigned short)(t1041));
            }
            t1042 = (int)(t1033 - t1027);
            t1043 = (int)((int)0);
            t1044 = (int)(t1042 >> (int)1);
            if (t1044 != (int)0) {
                do {
                    if ((unsigned short)*(unsigned short*)((char*)(t1027) + (t1043)*2) == (unsigned short)92) {
                        t1045 = (int)((int)47);
                        *(unsigned short*)((char*)(t1027) + (t1043)*2) = (unsigned short)((unsigned short)(t1045));
                    }
                    t1043 = (int)(t1043 + (int)1);
                } while ((unsigned int)(t1043) < (unsigned int)(t1044));
            }
            t1046 = (int)(v_l708);
            t1049 = (int)(t1046 + (int)4);
            t1051 = (int)((C_005f8fe0*)(t1049))->FUN_005f8fe0((unsigned int)(((int)((int)&v_l576))), (unsigned int)(((int)((int)&v_l688))));
            t1054 = (int)(*(int*)((char*)(t1051)));
            t1055 = (int)(*(int*)((char*)(t1049) + 8));
            t1056 = (int)(*(int*)((char*)(t1049) + 4));
            do {
                unsigned char v_l749;
                il2c_f1 = 0;
                if (t1054 == (int)*(int*)((char*)(t1056) + (t1055)*4)) {
                    t1058 = (int)(t1046);
                    if ((unsigned char)((int)((C_005fc330*)(t1058))->FUN_005fc330((unsigned int)(t1015), (unsigned int)(((int)((int)&v_l740))))) != (unsigned char)0) {
                        int v_l652[3];
                        t1062 = (int)((*(int*)&v_l740[1]));
                        t1063 = (int)((*(int*)&v_l740[0]));
                        t1064 = (int)((*(int*)&v_l740[2]));
                        (*(int*)&v_l652[1]) = (int)(t1062);
                        (*(int*)&v_l652[0]) = (int)(t1063);
                        (*(int*)&v_l652[2]) = (int)(t1064);
                        (*(int*)&v_l652[1]) = (int)((int)51109603);
                        (*(int*)&v_l748[0]) = (int)((int)0);
                        t1065 = (int)FUN_0067dcd0();
                        t1068 = (int)(t1065);
                        t1069 = (int)((*(int*)&v_l748[0]));
                        if (t1069 != (int)0) {
                            (*(int*)&v_l748[0]) = (int)((int)0);
                            t1071 = (int)(t1069);
                            ((il2c_vc0*)(t1071))->s1();
                        }
                        t1078 = (int)((int)&v_l748);
                        t1080 = (int)(t1068);
                        if ((unsigned char)((int)((il2c_vc1*)(t1080))->s3((int)(((int)((int)&v_l652))), (int)(t1078), (int)((int)0), (int)((int)0), (int)((int)0), (int)((int)0))) != (unsigned char)0) {
                            int v_l704[4];
                            t1084 = (int)((*(int*)&v_l748[0]));
                            if (t1084 != (int)0) {
                                t1087 = (int)((il2c_vc2*)(t1084))->s3((int)((int)51109603));
                            } else {
                                t1087 = (int)((int)0);
                            }
                            t1090 = (int)((int)g_01667bac);
                            (*(int*)&v_l704[0]) = (int)(t1090);
                            (*(int*)&v_l704[1]) = (int)(t1090);
                            t1092 = (int)(t1087);
                            (*(int*)&v_l704[2]) = (int)((int)g_01667bae);
                            t1096 = (int)(v_l708);
                            t1097 = (int)(t1096);
                            if ((unsigned char)((int)((C_005f97c0*)(t1097))->FUN_005f97c0((unsigned int)(((C_00414e10*)(t1092))->FUN_00414e10()), (unsigned int)(t1062), (unsigned int)(((int)((int)&v_l704))), (unsigned int)((int)0), (unsigned int)((int)0))) != (unsigned char)0) {
                                int v_l556[139];
                                t1102 = (int)((int)&v_l556);
                                ((C_00931e10*)(t1102))->FUN_00931e10((unsigned int)(((int)((*(int*)&v_l704[0])))));
                                t1106 = (int)((int)&v_l556);
                                ((C_009317b0*)(t1106))->FUN_009317b0();
                                t1110 = (int)((int)&v_l556);
                                if ((unsigned char)((int)((C_009318f0*)(t1110))->FUN_009318f0((unsigned int)((int)3), (unsigned int)((int)1), (unsigned int)((int)1), (unsigned int)((int)0))) != (unsigned char)0) {
                                    int v_l584[2];
                                    int v_l568[3];
                                    int v_l640[7];
                                    int v_l612[7];
                                    int v_l660;
                                    int v_l656;
                                    ((C_0068e1a0*)(((int)(t1096 + (int)136))))->FUN_0068e1a0((unsigned int)(((int)((int)&v_l556))), (unsigned int)((int)0));
                                    t1119 = (int)((int)&v_l556);
                                    ((C_00931a70*)(t1119))->FUN_00931a70();
                                    FUN_005f7970((unsigned int)(((int)((int)&v_l704))));
                                    t68 = (int)(((int)((int)&v_l704)));
                                    t69 = (int)((int)&v_l740);
                                    t1134 = (int)FUN_005f9080((unsigned int)(((int)((int)&v_l612))), (*(FUN_0056e2d0*)(t68)), (*(il2c_bv12*)(t69)));
                                    t1137 = (int)((int)&v_l640);
                                    ((C_005f8320*)(t1137))->FUN_005f8320((unsigned int)(t1134));
                                    ((C_005f9470*)(((int)(t1096 + (int)4))))->FUN_005f9470((unsigned int)(((int)((int)&v_l568))), (unsigned int)(((int)((int)&v_l640))), il2c_tag());
                                    t1149 = (int)((*(int*)&v_l640[0]));
                                    t1150 = (int)(((int)((*(int*)&v_l640[2]))) - t1149);
                                    t1151 = (int)(t1150 & (int)(-2));
                                    if (t1151 > (int)2) {
                                        if (t1149 != (int)0) {
                                            FUN_00f47380((unsigned int)(t1149));
                                        }
                                    }
                                    t1156 = (int)((*(int*)&v_l612[0]));
                                    t1157 = (int)(((int)((*(int*)&v_l612[2]))) - t1156);
                                    t1158 = (int)(t1157 & (int)(-2));
                                    if (t1158 > (int)2) {
                                        if (t1156 != (int)0) {
                                            FUN_00f47380((unsigned int)(t1156));
                                        }
                                    }
                                    t85 = (int)(((int)((int)&v_l704)));
                                    t86 = (int)((int)&v_l740);
                                    t1169 = (int)FUN_005f90c0((unsigned int)(((int)((int)&v_l612))), (*(il2c_bv12*)(t86)), (*(FUN_0056e2d0*)(t85)));
                                    t1172 = (int)((int)&v_l640);
                                    ((C_005f8390*)(t1172))->FUN_005f8390((unsigned int)(t1169));
                                    t1179 = (int)(t1096 + (int)36);
                                    ((C_005f95a0*)(t1179))->FUN_005f95a0((unsigned int)(((int)((int)&v_l584))), (unsigned int)(((int)((int)&v_l640))), il2c_tag());
                                    t1184 = (int)((*(int*)&v_l640[3]));
                                    t1185 = (int)(((int)((*(int*)&v_l640[5]))) - t1184);
                                    t1186 = (int)(t1185 & (int)(-2));
                                    if (t1186 > (int)2) {
                                        if (t1184 != (int)0) {
                                            FUN_00f47380((unsigned int)(t1184));
                                        }
                                    }
                                    t1191 = (int)((*(int*)&v_l612[3]));
                                    t1192 = (int)(((int)((*(int*)&v_l612[5]))) - t1191);
                                    t1193 = (int)(t1192 & (int)(-2));
                                    if (t1193 > (int)2) {
                                        if (t1191 != (int)0) {
                                            FUN_00f47380((unsigned int)(t1191));
                                        }
                                    }
                                    t1197 = (int)(t1096);
                                    ((C_005f8ad0*)(t1197))->FUN_005f8ad0();
                                    ((C_004e19a0*)((int)(a8)))->FUN_004e19a0((unsigned int)(((int)((int)&v_l740))));
                                    t1206 = (int)(v_l724);
                                    v_l749 = (unsigned char)((int)1);
                                    if ((unsigned int)(t1206) < (unsigned int)(v_l720)) {
                                        t1207 = (int)(t1206);
                                        t1208 = (int)(t1206 + (int)1);
                                        v_l724 = (int)(t1208);
                                        if (t1207 != (int)0) {
                                            *(unsigned char*)((char*)(t1207)) = (unsigned char)((int)1);
                                        }
                                    } else {
                                        t1210 = (int)((int)&v_l728);
                                        ((C_00426730*)(t1210))->FUN_00426730((unsigned int)(t1206), (unsigned int)(((int)((int)&v_l749))));
                                    }
                                }
                                t1214 = (int)((int)&v_l556);
                                ((C_00931e70*)(t1214))->FUN_00931e70();
                            }
                            t1219 = (int)((*(int*)&v_l704[0]));
                            t1220 = (int)(((int)((*(int*)&v_l704[2]))) - t1219);
                            t1221 = (int)(t1220 & (int)(-2));
                            if (t1221 > (int)2) {
                                if (t1219 != (int)0) {
                                    FUN_00f47380((unsigned int)(t1219));
                                }
                            }
                        }
                        ((il2c_m2_005fd260*)((int)&v_l748))->f();
                        t1027 = (int)((*(int*)&v_l688[0]));
                        break;
                    }
                    t1252 = (int)((*(int*)&v_l740[0]));
                    t1253 = (int)((*(int*)&v_l740[2]));
                    t1254 = (int)((*(int*)&v_l740[1]));
                    if (t1252 == (int)(-1)) {
                        if (t1254 == (int)(-1)) {
                            if (t1253 == t1254) {
                                break;
                            }
                        }
                    }
                    t1256 = (int)(*(int*)((char*)((int)(a8)) + 4));
                    if ((unsigned int)(t1256) < (unsigned int)*(int*)((char*)((int)(a8)) + 8)) {
                        t1257 = (int)(t1256 + (int)12);
                        *(int*)((char*)((int)(a8)) + 4) = (int)(t1257);
                        if (t1256 != (int)0) {
                            *(int*)((char*)(t1256)) = (int)(t1252);
                            *(int*)((char*)(t1256) + 4) = (int)(t1254);
                            *(int*)((char*)(t1256) + 8) = (int)(t1253);
                        }
                    } else {
                        ((C_004e3e10*)((int)(a8)))->FUN_004e3e10((unsigned int)(t1256), (unsigned int)(((int)((int)&v_l740))));
                    }
                    t1262 = (int)(v_l724);
                    v_l749 = (unsigned char)((int)0);
                    if ((unsigned int)(t1262) >= (unsigned int)(v_l720)) {
                        t1264 = (int)((int)&v_l728);
                        ((C_00426730*)(t1264))->FUN_00426730((unsigned int)(t1262), (unsigned int)(((int)((int)&v_l749))));
                        break;
                    }
                } else {
                    ((il2c_m1_005fd260*)((int)(t1054 + (int)16)))->f(a8);
                    t1262 = (int)(v_l724);
                    v_l749 = (unsigned char)((int)0);
                    if ((unsigned int)(t1262) >= (unsigned int)(v_l720)) {
                        il2c_f1 = 1;
                    }
                }
                if (il2c_f1 == 0) {
                    t1279 = (int)(t1262);
                    t1280 = (int)(t1262 + (int)1);
                    v_l724 = (int)(t1280);
                    if (t1279 == (int)0) {
                        break;
                    }
                    *(unsigned char*)((char*)(t1279)) = (unsigned char)((int)0);
                    break;
                }
                t1282 = (int)((int)&v_l728);
                ((C_00426730*)(t1282))->FUN_00426730((unsigned int)(t1262), (unsigned int)(((int)((int)&v_l749))));
            } while (0);
            t1232 = (int)(((int)((*(int*)&v_l688[2]))) - t1027);
            t1233 = (int)(t1232 & (int)(-2));
            if (t1233 > (int)2) {
                if (t1027 != (int)0) {
                    FUN_00f47380((unsigned int)(t1027));
                }
            }
            t1238 = (int)(((int)((*(int*)&v_l748[1]))) + (int)1);
            t1009 = (int)((int)0);
            (*(int*)&v_l748[1]) = (int)(t1238);
        } while ((unsigned int)(t1238) < (unsigned int)(v_l664));
    }
    if (((int)(*(int*)((char*)((int)(a8))))) != (int)*(int*)((char*)((int)(a8)) + 4)) {
        (*(int*)&v_l688[4]) = (int)(t1009);
        (*(int*)&v_l688[0]) = (int)((int)(a8));
        (*(int*)&v_l688[2]) = (int)(((int)((int)&v_l728)));
        t1242 = (int)FUN_0067dcc0();
        t1248 = (int)(t1242);
        ((il2c_vc6*)(t1248))->s5((int)((int)85140361), (int)(((int)((int)&v_l688))), (int)(t1009));
    } else {
        t1286 = (int)FUN_0067dcc0();
        t1290 = (int)(t1286);
        ((il2c_vc7*)(t1290))->s5((int)((int)101399811), (int)(t1009), (int)(t1009));
    }
    t1295 = (int)(v_l728);
    if (t1295 != t1009) {
        if ((int)*(int*)((char*)(t1295) - 4) != t1009) {
            FUN_00f47380((unsigned int)(t1295));
        }
    }
    return;
}

extern "C" void il2c_keep(void*);
extern "C" void il2c_ext(int);
__declspec(noinline) void C_005f9470::FUN_005f9470(unsigned int p0, unsigned int p1, il2c_tag p2) { int v = 0; v += *(char*)this; *(char*)this = (char)v; il2c_keep((void*)this); *(char*)p0 = (char)v; v += *(char*)p1; *(char*)p1 = (char)v; il2c_keep((void*)p1); il2c_ext(v); }
__declspec(noinline) void C_005f95a0::FUN_005f95a0(unsigned int p0, unsigned int p1, il2c_tag p2) { int v = 0; v += *(char*)this; *(char*)this = (char)v; il2c_keep((void*)this); *(char*)p0 = (char)v; v += *(char*)p1; il2c_ext(v); }
