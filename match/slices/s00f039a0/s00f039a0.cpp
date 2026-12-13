// 0x00f039a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f031a0/s00f031a0.cpp, src/game/SPEditors/_at_00f00000.cpp.
extern "C" void __cdecl FUN_011966ed(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc12 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc13 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc14 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc15 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual int s20();
};
struct il2c_vc16 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual int s14();
};
struct il2c_vc17 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

extern "C" unsigned char g_015ad328[];
extern "C" unsigned char g_016c7aa4[];
extern "C" unsigned char g_016c7b88[];
extern "C" unsigned char g_016c7c08[];
struct C_00644a70 { int FUN_00644a70(); };
extern "C" int __cdecl FUN_0067dd10(...);
struct C_00b10260 { int FUN_00b10260(); };
struct C_00b225d0 { void FUN_00b225d0(unsigned int); };
struct C_00b33ce0 { void FUN_00b33ce0(unsigned int); };
struct C_00b33cf0 { void FUN_00b33cf0(unsigned int); };
extern "C" int __cdecl FUN_00b3d240(...);
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c37540 { float FUN_00c37540(); };
struct C_00c68840 { void FUN_00c68840(); };
extern "C" void __cdecl FUN_00eef4b0(...);
struct C_00f02670 { void FUN_00f02670(); };
struct C_00f03290 { void FUN_00f03290(); };

extern "C" void __cdecl FUN_00f039a0(int a4)
{
    int t1001;
    int t1017;
    int t1018;
    int t1024;
    int t1030;
    int t1036;
    int t1042;
    int t1046;
    int t1051;
    int t1056;
    int t1064;
    int t1065;
    int t1072;
    int t1080;
    int t1081;
    int t1088;
    int t1096;
    int t1097;
    int t1104;
    int t1112;
    int t1113;
    int t1120;
    int t1128;
    int t1129;
    int t1136;
    int t1144;
    int t1145;
    int t1152;
    int t1160;
    int t1161;
    int t1172;
    int t1173;
    int t1181;
    int t1182;
    int t1189;
    int t1197;
    int t1198;
    int t1205;
    int t1213;
    int t1214;
    int t1221;
    int t1229;
    int t1230;
    int t1236;
    int t1240;
    int t1242;
    int t1246;
    int t1248;
    int t1253;
    int t1255;
    int t1258;
    int t1262;
    int t1263;
    int t1264;
    int t1272;
    int t1273;
    int t1274;
    int t1283;
    int t1284;
    float t82;
    t1001 = (int)((int)0);
    ((C_00b33ce0*)((int)FUN_00b3d240()))->FUN_00b33ce0((unsigned int)(t1001));
    ((C_00b33cf0*)((int)FUN_00b3d240()))->FUN_00b33cf0((unsigned int)(t1001));
    t1017 = (int)((int)(*(int*)g_016c7b88));
    t1018 = (int)(*(int*)((char*)(t1017) + 8));
    if (t1018 != t1001) {
        int r1018 = (int)(*(int*)((char*)(t1017) + 8));
        *(int*)((char*)(t1017) + 8) = (int)(t1001);
        if (r1018 != 0) {
            ((il2c_vc0*)(r1018))->s1();
        }
        t1017 = (int)((int)(*(int*)g_016c7b88));
    }
    t1024 = (int)(*(int*)((char*)(t1017) + 4));
    if (t1024 != t1001) {
        int r1024 = (int)(*(int*)((char*)(t1017) + 4));
        *(int*)((char*)(t1017) + 4) = (int)(t1001);
        if (r1024 != 0) {
            ((il2c_vc1*)(r1024))->s1();
        }
        t1017 = (int)((int)(*(int*)g_016c7b88));
    }
    t1030 = (int)(*(int*)((char*)(t1017) + 16));
    if (t1030 != t1001) {
        int r1030 = (int)(*(int*)((char*)(t1017) + 16));
        *(int*)((char*)(t1017) + 16) = (int)(t1001);
        if (r1030 != 0) {
            ((il2c_vc2*)(r1030))->s1();
        }
        t1017 = (int)((int)(*(int*)g_016c7b88));
    }
    t1036 = (int)(*(int*)((char*)(t1017) + 12));
    if (t1036 != t1001) {
        int r1036 = (int)(*(int*)((char*)(t1017) + 12));
        *(int*)((char*)(t1017) + 12) = (int)(t1001);
        if (r1036 != 0) {
            ((il2c_vc3*)(r1036))->s1();
        }
    }
    t1042 = (int)((int)g_016c7c08);
    ((C_00f02670*)(t1042))->FUN_00f02670();
    t1046 = (int)((int)g_015ad328);
    ((C_00f03290*)(t1046))->FUN_00f03290();
    t1051 = (int)(((int)((int)(*(int*)g_016c7b88))) + (int)140);
    FUN_00eef4b0((unsigned int)(t1051));
    t1056 = (int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7b88)))) + 36));
    if (t1056 != t1001) {
        ((C_00b225d0*)((int)FUN_00b3d300()))->FUN_00b225d0((unsigned int)(t1056));
        t1064 = (int)((int)(*(int*)g_016c7b88));
        t1065 = (int)(*(int*)((char*)(t1064) + 36));
        if (t1065 != t1001) {
            int r1065 = (int)(*(int*)((char*)(t1064) + 36));
            *(int*)((char*)(t1064) + 36) = (int)(t1001);
            if (r1065 != 0) {
                ((il2c_vc4*)(r1065))->s1();
            }
        }
    }
    t1072 = (int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7b88)))) + 24));
    if (t1072 != t1001) {
        ((C_00b225d0*)((int)FUN_00b3d300()))->FUN_00b225d0((unsigned int)(t1072));
        t1080 = (int)((int)(*(int*)g_016c7b88));
        t1081 = (int)(*(int*)((char*)(t1080) + 24));
        if (t1081 != t1001) {
            int r1081 = (int)(*(int*)((char*)(t1080) + 24));
            *(int*)((char*)(t1080) + 24) = (int)(t1001);
            if (r1081 != 0) {
                ((il2c_vc5*)(r1081))->s1();
            }
        }
    }
    t1088 = (int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7b88)))) + 28));
    if (t1088 != t1001) {
        ((C_00b225d0*)((int)FUN_00b3d300()))->FUN_00b225d0((unsigned int)(t1088));
        t1096 = (int)((int)(*(int*)g_016c7b88));
        t1097 = (int)(*(int*)((char*)(t1096) + 28));
        if (t1097 != t1001) {
            int r1097 = (int)(*(int*)((char*)(t1096) + 28));
            *(int*)((char*)(t1096) + 28) = (int)(t1001);
            if (r1097 != 0) {
                ((il2c_vc6*)(r1097))->s1();
            }
        }
    }
    t1104 = (int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7b88)))) + 32));
    if (t1104 != t1001) {
        ((C_00b225d0*)((int)FUN_00b3d300()))->FUN_00b225d0((unsigned int)(t1104));
        t1112 = (int)((int)(*(int*)g_016c7b88));
        t1113 = (int)(*(int*)((char*)(t1112) + 32));
        if (t1113 != t1001) {
            int r1113 = (int)(*(int*)((char*)(t1112) + 32));
            *(int*)((char*)(t1112) + 32) = (int)(t1001);
            if (r1113 != 0) {
                ((il2c_vc7*)(r1113))->s1();
            }
        }
    }
    t1120 = (int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7b88)))) + 20));
    if (t1120 != t1001) {
        ((C_00b225d0*)((int)FUN_00b3d300()))->FUN_00b225d0((unsigned int)(t1120));
        t1128 = (int)((int)(*(int*)g_016c7b88));
        t1129 = (int)(*(int*)((char*)(t1128) + 20));
        if (t1129 != t1001) {
            int r1129 = (int)(*(int*)((char*)(t1128) + 20));
            *(int*)((char*)(t1128) + 20) = (int)(t1001);
            if (r1129 != 0) {
                ((il2c_vc8*)(r1129))->s1();
            }
        }
    }
    t1136 = (int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7b88)))) + 40));
    if (t1136 != t1001) {
        ((C_00b225d0*)((int)FUN_00b3d300()))->FUN_00b225d0((unsigned int)(t1136));
        t1144 = (int)((int)(*(int*)g_016c7b88));
        t1145 = (int)(*(int*)((char*)(t1144) + 40));
        if (t1145 != t1001) {
            int r1145 = (int)(*(int*)((char*)(t1144) + 40));
            *(int*)((char*)(t1144) + 40) = (int)(t1001);
            if (r1145 != 0) {
                ((il2c_vc9*)(r1145))->s1();
            }
        }
    }
    t1152 = (int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7b88)))) + 44));
    if (t1152 != t1001) {
        ((C_00b225d0*)((int)FUN_00b3d300()))->FUN_00b225d0((unsigned int)(t1152));
        t1160 = (int)((int)(*(int*)g_016c7b88));
        t1161 = (int)(*(int*)((char*)(t1160) + 44));
        if (t1161 != t1001) {
            int r1161 = (int)(*(int*)((char*)(t1160) + 44));
            *(int*)((char*)(t1160) + 44) = (int)(t1001);
            if (r1161 != 0) {
                ((il2c_vc10*)(r1161))->s1();
            }
        }
    }
    ((C_00c68840*)(((int)(((int)((int)(*(int*)g_016c7b88))) + (int)48))))->FUN_00c68840();
    t1172 = (int)((int)(*(int*)g_016c7b88));
    t1173 = (int)(*(int*)((char*)(t1172) + 92));
    if (t1173 != t1001) {
        ((C_00b225d0*)((int)FUN_00b3d300()))->FUN_00b225d0((unsigned int)(t1173));
        t1181 = (int)((int)(*(int*)g_016c7b88));
        t1182 = (int)(*(int*)((char*)(t1181) + 92));
        if (t1182 != t1001) {
            int r1182 = (int)(*(int*)((char*)(t1181) + 92));
            *(int*)((char*)(t1181) + 92) = (int)(t1001);
            if (r1182 != 0) {
                ((il2c_vc11*)(r1182))->s1();
            }
        }
    }
    t1189 = (int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7b88)))) + 96));
    if (t1189 != t1001) {
        ((C_00b225d0*)((int)FUN_00b3d300()))->FUN_00b225d0((unsigned int)(t1189));
        t1197 = (int)((int)(*(int*)g_016c7b88));
        t1198 = (int)(*(int*)((char*)(t1197) + 96));
        if (t1198 != t1001) {
            int r1198 = (int)(*(int*)((char*)(t1197) + 96));
            *(int*)((char*)(t1197) + 96) = (int)(t1001);
            if (r1198 != 0) {
                ((il2c_vc12*)(r1198))->s1();
            }
        }
    }
    t1205 = (int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7b88)))) + 84));
    if (t1205 != t1001) {
        ((C_00b225d0*)((int)FUN_00b3d300()))->FUN_00b225d0((unsigned int)(t1205));
        t1213 = (int)((int)(*(int*)g_016c7b88));
        t1214 = (int)(*(int*)((char*)(t1213) + 84));
        if (t1214 != t1001) {
            int r1214 = (int)(*(int*)((char*)(t1213) + 84));
            *(int*)((char*)(t1213) + 84) = (int)(t1001);
            if (r1214 != 0) {
                ((il2c_vc13*)(r1214))->s1();
            }
        }
    }
    t1221 = (int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7b88)))) + 88));
    if (t1221 != t1001) {
        ((C_00b225d0*)((int)FUN_00b3d300()))->FUN_00b225d0((unsigned int)(t1221));
        t1229 = (int)((int)(*(int*)g_016c7b88));
        t1230 = (int)(*(int*)((char*)(t1229) + 88));
        if (t1230 != t1001) {
            int r1230 = (int)(*(int*)((char*)(t1229) + 88));
            *(int*)((char*)(t1229) + 88) = (int)(t1001);
            if (r1230 != 0) {
                ((il2c_vc14*)(r1230))->s1();
            }
        }
    }
    if ((unsigned char)(a4) == (unsigned char)(t1001)) {
        t1236 = (int)FUN_0067dd10();
        t1240 = (int)(t1236);
        t1242 = (int)((il2c_vc15*)(t1240))->s20();
        t1246 = (int)(t1242);
        t1248 = (int)((il2c_vc16*)(t1246))->s14();
        if (t1248 != t1001) {
            t1253 = (int)(t1248);
            t1255 = (int)((il2c_vc17*)(t1253))->s3((int)((int)&FUN_011966ed));
            t1258 = (int)(t1255);
            if (t1258 != t1001) {
                t1262 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 116)))) + 16));
                t1263 = (int)(t1258);
                t1264 = (int)((C_00b10260*)(t1263))->FUN_00b10260();
                *(int*)((char*)(t1262) + 11312) = (int)(((int)(*(int*)((char*)(t1264)))));
                *(int*)((char*)(t1262) + 11316) = (int)(((int)(*(int*)((char*)(t1264) + 4))));
                *(int*)((char*)(t1262) + 11320) = (int)(((int)(*(int*)((char*)(t1264) + 8))));
                t1272 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 116)))) + 16));
                t1273 = (int)(t1258);
                t1274 = (int)((C_00644a70*)(t1273))->FUN_00644a70();
                *(int*)((char*)(t1272) + 11324) = (int)(((int)(*(int*)((char*)(t1274)))));
                *(int*)((char*)(t1272) + 11328) = (int)(((int)(*(int*)((char*)(t1274) + 4))));
                *(int*)((char*)(t1272) + 11332) = (int)(((int)(*(int*)((char*)(t1274) + 8))));
                *(int*)((char*)(t1272) + 11336) = (int)(((int)(*(int*)((char*)(t1274) + 12))));
                t1283 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 116)))) + 16));
                t1284 = (int)(t1258);
                t82 = (float)((C_00c37540*)(t1284))->FUN_00c37540();
                *(float*)((char*)(t1283) + 11340) = t82;
            }
        }
    }
    return;
}
