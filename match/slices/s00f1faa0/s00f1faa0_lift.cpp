// 0x00f1faa0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f1faa0/s00f1faa0.cpp, src/game/SPGonzago/_at_00f10000.cpp.
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int, int);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int);
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(int);
};
struct il2c_gm4 { int m(unsigned int, unsigned int, unsigned int); };
typedef int (il2c_gm4::*il2c_gp4)(unsigned int, unsigned int, unsigned int);
struct il2c_vc5 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1();
};
struct il2c_gm8 { int m(unsigned int, unsigned int, unsigned int); };
typedef int (il2c_gm8::*il2c_gp8)(unsigned int, unsigned int, unsigned int);
struct il2c_vc9 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc10 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc11 {
    virtual void s0(); virtual void s1();
};

extern "C" float g_015ad948;
extern "C" unsigned char g_015ad94c[];
extern "C" unsigned char g_015ad950[];
extern "C" int g_015ad954;
extern "C" unsigned char g_01601760[];
extern "C" unsigned char g_016c7aa4[];
extern "C" int g_016c82d0;
extern "C" int g_016c82d4;
extern "C" int g_016c82e4;
extern "C" int g_016c82e8;
extern "C" int g_016c82f8;
extern "C" int g_016c82fc;
extern "C" int __cdecl FUN_00401030(...);
struct C_00594410 { void FUN_00594410(unsigned int); };
extern "C" int __cdecl FUN_0067dd80(...);
extern "C" int __cdecl FUN_0067ddd0(...);
struct C_0093a2e0 { void FUN_0093a2e0(); };
struct C_0093a5e0 { __int64 FUN_0093a5e0(); };
struct C_009a69d0 { void FUN_009a69d0(); };
struct C_00a16f40 { int FUN_00a16f40(); };
struct C_00a68fb0 { int FUN_00a68fb0(unsigned int); };
struct C_00ad7e90 { void FUN_00ad7e90(unsigned int); };
struct C_00adde90 { void FUN_00adde90(unsigned int, unsigned int, unsigned int); };
struct C_00ae0930 { void FUN_00ae0930(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
struct C_00b32220 { void FUN_00b32220(unsigned int); };
struct C_00b32250 { void FUN_00b32250(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d380(...);
extern "C" int __cdecl FUN_00b3d4d0(...);
struct C_00e13360 { void FUN_00e13360(unsigned int); };
struct C_00e16a70 { void FUN_00e16a70(unsigned int); };
extern "C" void __cdecl FUN_00ef73c0(...);
struct C_00f0e4a0 { void FUN_00f0e4a0(unsigned int); };
struct C_00f18ff0 { int FUN_00f18ff0(); };
struct C_00f1aae0 { void FUN_00f1aae0(unsigned int); };
struct C_00f1b640 { void FUN_00f1b640(unsigned int); };
struct C_00f1f3b0 { void FUN_00f1f3b0(); };
struct C_00f1f600 { void FUN_00f1f600(); };

struct il2c_m1_00f1faa0 {
    __forceinline int f(int (&v_l12)[3]) {
        int t1072;
        int t1077;
        t1072 = (int)((int)&v_l12);
        ((C_00594410*)((int)this))->FUN_00594410((unsigned int)(t1072));
        t1077 = (int)(*(int*)((char*)((int)this) + 8));
        return t1077;
    }
};
struct il2c_m2_00f1faa0 {
    __forceinline __int64 f(int t1003, int t1140) {
        __int64 t1146;
        int t1150;
        int t1158;
        int t1162;
        int t1165;
        int t1166;
        int t1168;
        int t1173;
        __int64 t1184;
        int t1189;
        int t1190;
        int t1193;
        unsigned __int64 t52;
        unsigned __int64 t69;
        __int64 t1198;
        t1146 = (__int64)((C_0093a5e0*)((int)this))->FUN_0093a5e0();
        t1150 = (int)((int)0);
        t52 = (unsigned __int64)((unsigned int)(((int)((int)(*(int*)g_015ad94c)))));
        if ((unsigned __int64)(t1146) > (unsigned __int64)((__int64)(t52))) {
            if ((int)*(int*)((char*)(t1003) + 256) == t1150) {
                ((C_00f0e4a0*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 108)))))->FUN_00f0e4a0((unsigned int)((int)0));
                t1158 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 108)))) + 328));
                if (t1158 != (int)0) {
                    ((C_00e13360*)(t1158))->FUN_00e13360((unsigned int)((int)0));
                }
                t1162 = (int)FUN_0067ddd0();
                t1165 = (int)(t1162);
                t1166 = (int)(*(int*)((char*)(t1165)));
                t1168 = (int)(t1166 + (int)44);
                t1173 = (int)(t1165);
                if ((unsigned char)((int)(((il2c_gm4*)(t1173))->*(*(il2c_gp4*)&(*(int*)((char*)(t1168)))))((unsigned int)((int)1676644569), (unsigned int)((int)0), (unsigned int)(((int)((C_00a16f40*)(((int)(t1003 + (int)256))))->FUN_00a16f40())))) != (unsigned char)0) {
                    ((il2c_vc5*)(((int)(*(int*)((char*)(t1003) + 256)))))->s2((int)((int)1));
                }
            }
        }
        t1184 = (__int64)((C_0093a5e0*)((int)this))->FUN_0093a5e0();
        t69 = (unsigned __int64)((unsigned int)(((int)((int)(*(int*)g_015ad950)))));
        if ((unsigned __int64)(t1184) > (unsigned __int64)((__int64)(t69))) {
            t1189 = (int)(t1140);
            t1190 = (int)((C_00f18ff0*)(t1189))->FUN_00f18ff0();
            if ((unsigned char)(t1190) == (unsigned char)0) {
                t1193 = (int)(t1140);
                ((C_00b32220*)(t1193))->FUN_00b32220((unsigned int)((int)79640743));
            }
        }
        t1198 = (__int64)((C_0093a5e0*)((int)this))->FUN_0093a5e0();
        return t1198;
    }
};
struct il2c_m3_00f1faa0 {
    __forceinline __int64 f(int t1003, int t1249) {
        unsigned __int64 t102;
        unsigned __int64 t119;
        __int64 t1255;
        int t1259;
        int t1267;
        int t1271;
        int t1274;
        int t1275;
        int t1277;
        int t1282;
        __int64 t1293;
        int t1298;
        int t1299;
        int t1302;
        __int64 t1307;
        t1255 = (__int64)((C_0093a5e0*)((int)this))->FUN_0093a5e0();
        t1259 = (int)((int)0);
        t102 = (unsigned __int64)((unsigned int)(((int)((int)(*(int*)g_015ad94c)))));
        if ((unsigned __int64)(t1255) > (unsigned __int64)((__int64)(t102))) {
            if ((int)*(int*)((char*)(t1003) + 256) == t1259) {
                ((C_00f0e4a0*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 108)))))->FUN_00f0e4a0((unsigned int)((int)0));
                t1267 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 108)))) + 328));
                if (t1267 != (int)0) {
                    ((C_00e13360*)(t1267))->FUN_00e13360((unsigned int)((int)0));
                }
                t1271 = (int)FUN_0067ddd0();
                t1274 = (int)(t1271);
                t1275 = (int)(*(int*)((char*)(t1274)));
                t1277 = (int)(t1275 + (int)44);
                t1282 = (int)(t1274);
                if ((unsigned char)((int)(((il2c_gm8*)(t1282))->*(*(il2c_gp8*)&(*(int*)((char*)(t1277)))))((unsigned int)((int)1676644569), (unsigned int)((int)0), (unsigned int)(((int)((C_00a16f40*)(((int)(t1003 + (int)256))))->FUN_00a16f40())))) != (unsigned char)0) {
                    ((il2c_vc9*)(((int)(*(int*)((char*)(t1003) + 256)))))->s2((int)((int)1));
                }
            }
        }
        t1293 = (__int64)((C_0093a5e0*)((int)this))->FUN_0093a5e0();
        t119 = (unsigned __int64)((unsigned int)(((int)((int)(*(int*)g_015ad950)))));
        if ((unsigned __int64)(t1293) > (unsigned __int64)((__int64)(t119))) {
            t1298 = (int)(t1249);
            t1299 = (int)((C_00f18ff0*)(t1298))->FUN_00f18ff0();
            if ((unsigned char)(t1299) == (unsigned char)0) {
                t1302 = (int)(t1249);
                ((C_00b32220*)(t1302))->FUN_00b32220((unsigned int)((int)79640743));
            }
        }
        t1307 = (__int64)((C_0093a5e0*)((int)this))->FUN_0093a5e0();
        return t1307;
    }
};
struct il2c_m4_00f1faa0 {
    __forceinline int f() {
        int t1207;
        int t1214;
        int t1208;
        t1207 = (int)(*(int*)((char*)this));
        t1208 = (int)((int)0);
        if (t1207 != t1208) {
            ((il2c_vc6*)(t1207))->s3((int)(t1208));
            t1214 = (int)(*(int*)((char*)this));
            if (t1214 != t1208) {
                int r1214 = (int)(*(int*)((char*)this));
                *(int*)((char*)this) = (int)(t1208);
                if (r1214 != 0) {
                    ((il2c_vc7*)(r1214))->s1();
                }
            }
        }
        return t1208;
    }
};
struct il2c_m5_00f1faa0 {
    __forceinline int f() {
        int t1316;
        int t1323;
        int t1317;
        t1316 = (int)(*(int*)((char*)this));
        t1317 = (int)((int)0);
        if (t1316 != t1317) {
            ((il2c_vc10*)(t1316))->s3((int)(t1317));
            t1323 = (int)(*(int*)((char*)this));
            if (t1323 != t1317) {
                int r1323 = (int)(*(int*)((char*)this));
                *(int*)((char*)this) = (int)(t1317);
                if (r1323 != 0) {
                    ((il2c_vc11*)(r1323))->s1();
                }
            }
        }
        return t1317;
    }
};

extern "C" void __fastcall FUN_00f1faa0(char* self, int edx_unused, int a4)
{
    unsigned char t1007;
    int t1008;
    int t1015;
    int t1022;
    float t153;
    int t1038;
    float t1039;
    float t1040;
    int t1041;
    int t1050;
    int t1054;
    int t1057;
    int t1063;
    int t1071;
    int v_l12[3];
    int t1079;
    int t1080b;
    int t1082;
    int t1112;
    int t1114;
    int t1115;
    int t1116;
    int t1129;
    int t1140;
    int t1144;
    int t1208;
    int t1240;
    int t96;
    int t96c;
    int t97;
    int t97d;
    int t98;
    int t98e;
    int t1249;
    int t1253;
    int t1317;
    int t1340;
    int t1343;
    int t1349;
    int t1352;
    t1007 = *(unsigned char*)((char*)FUN_00401030() + 0x1c);
    if (t1007 != 0) {
        if (*(unsigned char*)((char*)(int)self + 0xb4) == 0) {
            t1008 = FUN_00b3d380();
            ((C_00b32220*)t1008)->FUN_00b32220(79640743);
        }
    } else if (*(unsigned char*)((char*)(int)self + 0xb4) != 0) {
        t1015 = FUN_00b3d380();
        ((C_00b32250*)t1015)->FUN_00b32250(79640743);
    }
    t1022 = (int)self;
    *(unsigned char*)((char*)(int)self + 0xb4) = t1007;
    ((C_00f1f600*)t1022)->FUN_00f1f600();
    switch ((unsigned int)(*(int*)((char*)(int)self + 0x90) - 1)) {
      case 0:
        if (*(unsigned char*)((char*)(int)self + 0xfc) == 0) {
            break;
        }
        t153 = (unsigned int)a4;
        *(float*)((char*)(int)self + 0xf8) = *(float*)((char*)(int)self + 0xf8) - (unsigned int)a4;
        t1038 = ((C_00b1fdb0*)FUN_00b3d300())->FUN_00b1fdb0();
        if (t1038 == 0) {
            break;
        }
        t1039 = *(float*)((char*)(int)self + 0xf8);
        t1040 = 1.0f;
        if (t1039 > 0.0f) {
            t1041 = *(int*)((char*)t1038 + 0xb54);
            *(float*)((char*)t1041 + 0x80) = ((t1040 / g_015ad948) * t153) + *(float*)((char*)t1041 + 0x80);
            return;
        }
        *(float*)((char*)*(int*)((char*)t1038 + 0xb54) + 0x80) = t1040;
        *(int*)((char*)t1038 + 0xb58) &= -2049;
        t1050 = FUN_0067dd80();
        t1054 = *(int*)((char*)t1038 + 0xb54);
        t1057 = ((il2c_vc0*)t1050)->s10(107385735, 0);
        if ((unsigned int)t1057 < 64) {
            t1063 = *(int*)((char*)t1054 + 0x180) + (int)((unsigned int)t1057 >> 5) * 4 + 68;
            *(int*)t1063 &= ~(1 << (t1057 & 31));
        }
        *(unsigned char*)((char*)(int)self + 0xfc) = 0;
        t1071 = *(int*)((char*)*(int*)((char*)t1038 + 0xb54) + 0x17c) + 6048;
        t1079 = *(int*)((char*)*(int*)((char*)t1071 + 4) + (int)((il2c_m1_00f1faa0*)(*(int*)((char*)*(int*)((char*)t1038 + 0xb54) + 0x17c) + 6048))->f(v_l12) * 4);
        t1080b = *&v_l12[0];
        if (t1080b == t1079) {
            break;
        }
        do {
            t1082 = *(int*)((char*)*(int*)((char*)t1080b + 4) + 0x8c);
            if (t1082 != 0) {
                if ((unsigned char)((il2c_vc1*)t1082)->s4() != 0) {
                    ((il2c_vc2*)t1082)->s11(0);
                    ((il2c_vc3*)t1082)->s12(0);
                }
            }
            ((C_009a69d0*)&v_l12)->FUN_009a69d0();
            t1080b = *&v_l12[0];
        } while (t1080b != t1079);
        return;
      case 2:
        t1112 = *(int*)((char*)FUN_00b3d4d0() + 0x2c);
        if (t1112 != 1) {
            if (t1112 != 2) {
                if (*(unsigned char*)((char*)(int)self + 0xb4) == 0) {
                    t1114 = *(int*)((char*)(int)self + 0xbc);
                    *(int*)((char*)(int)self + 0xc0) += a4;
                    if (t1114 > 0) {
                        t1115 = t1114 - a4;
                        *(int*)((char*)(int)self + 0xbc) = t1115;
                        if (t1115 <= 0) {
                            t1116 = (int)self;
                            if (*(unsigned char*)((char*)(int)self + 0x78) != 0) {
                                ((C_00f1b640*)t1116)->FUN_00f1b640(1);
                                ((C_00f1aae0*)(int)self)->FUN_00f1aae0(6);
                                if (*(unsigned char*)((char*)(int)self + 0xfd) != 0) {
                                    break;
                                }
                                if ((unsigned int)*(int*)((char*)(int)self + 0xc0) <= 1000) {
                                    break;
                                }
                                FUN_00ef73c0();
                                *(unsigned char*)((char*)(int)self + 0xfd) = 1;
                                return;
                            }
                            ((C_00f1f3b0*)t1116)->FUN_00f1f3b0();
                            if (*(unsigned char*)((char*)(int)self + 0xfd) != 0) {
                                break;
                            }
                            if ((unsigned int)*(int*)((char*)(int)self + 0xc0) <= 1000) {
                                break;
                            }
                            FUN_00ef73c0();
                            *(unsigned char*)((char*)(int)self + 0xfd) = 1;
                            return;
                        }
                        t1129 = *(int*)((char*)*(int*)((char*)*(int*)g_016c7aa4 + 0x6c) + 0x148);
                        if (t1129 != 0) {
                            ((C_00e16a70*)t1129)->FUN_00e16a70(1);
                        }
                    }
                }
            }
        }
        if (*(unsigned char*)((char*)(int)self + 0xfd) != 0) {
            break;
        }
        if ((unsigned int)*(int*)((char*)(int)self + 0xc0) <= 1000) {
            break;
        }
        FUN_00ef73c0();
        *(unsigned char*)((char*)(int)self + 0xfd) = 1;
        return;
      case 4:
        if (*(int*)((char*)(int)self + 0x94) != 0) {
            break;
        }
        t1140 = FUN_00b3d380();
        t1144 = (int)self + 152;
        if ((unsigned __int64)(__int64)((il2c_m2_00f1faa0*)((int)self + 152))->f((int)self, t1140) <= (unsigned __int64)(unsigned int)g_015ad954) {
            break;
        }
        ((C_00b32250*)t1140)->FUN_00b32250(79640743);
        t1208 = ((il2c_m4_00f1faa0*)((int)self + 256))->f();
        ((C_0093a2e0*)t1144)->FUN_0093a2e0();
        ((C_00ad7e90*)FUN_00b3d4d0())->FUN_00ad7e90(1);
        t1240 = *(int*)((char*)(((C_00a68fb0*)g_01601760)->FUN_00a68fb0((g_016c82d4 - g_016c82d0) >> 4) * 16) + g_016c82d0);
        ((C_00ae0930*)FUN_00b3d4d0())->FUN_00ae0930(t1240, 1, t1208, t1208, t1208, 1);
        t96 = t1208;
        t97 = (int)&v_l12;
        *&v_l12[1] = t1208;
        *&v_l12[0] = 129903936;
        t98 = 1233848720;
        *&v_l12[2] = 562372286;
        ((C_00adde90*)FUN_00b3d4d0())->FUN_00adde90(t98, t97, t96);
        *(int*)((char*)(int)self + 0x94) = 1;
        break;
      case 5:
        if (*(int*)((char*)(int)self + 0x94) != 0) {
            break;
        }
        t1249 = FUN_00b3d380();
        t1253 = (int)self + 152;
        if ((unsigned __int64)(__int64)((il2c_m3_00f1faa0*)((int)self + 152))->f((int)self, t1249) <= (unsigned __int64)(unsigned int)g_015ad954) {
            break;
        }
        ((C_00b32250*)t1249)->FUN_00b32250(79640743);
        t1317 = ((il2c_m5_00f1faa0*)((int)self + 256))->f();
        ((C_0093a2e0*)t1253)->FUN_0093a2e0();
        ((C_00ad7e90*)FUN_00b3d4d0())->FUN_00ad7e90(1);
        t1340 = (int)g_01601760;
        if (*(int*)((char*)(int)self + 0xb0) == t1317) {
            t1343 = (g_016c82fc - g_016c82f8) >> 4;
            t1349 = *(int*)((char*)(((C_00a68fb0*)t1340)->FUN_00a68fb0(t1343) * 16) + g_016c82f8);
        } else {
            t1352 = (g_016c82e8 - g_016c82e4) >> 4;
            t1349 = *(int*)((char*)(((C_00a68fb0*)t1340)->FUN_00a68fb0(t1352) * 16) + g_016c82e4);
        }
        ((C_00ae0930*)FUN_00b3d4d0())->FUN_00ae0930(t1349, 1, t1317, t1317, t1317, 1);
        t96c = t1317;
        t97d = (int)&v_l12;
        *&v_l12[1] = t1317;
        *&v_l12[0] = 129903937;
        t98e = 11090035;
        *&v_l12[2] = 562372286;
        ((C_00adde90*)FUN_00b3d4d0())->FUN_00adde90(t98e, t97d, t96c);
        *(int*)((char*)(int)self + 0x94) = 1;
        break;
      case 1:
      case 3:
        break;
    }
    return;
}
