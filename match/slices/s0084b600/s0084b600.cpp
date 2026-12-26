// 0x0084b600: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int);
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int);
};

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013cc5ec[];
extern "C" unsigned char g_013eb90c[];
extern "C" unsigned char g_0141cbdc[];
extern "C" unsigned char g_01452a38[];
struct C_0056e2d0 { void FUN_0056e2d0(unsigned int); };
struct C_0084a540 { void FUN_0084a540(unsigned int, unsigned int, unsigned int); };
struct C_0084ac50 { void FUN_0084ac50(); };
struct C_0084ad40 { void FUN_0084ad40(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_0084b1f0 { void FUN_0084b1f0(); };
struct C_0084b390 { void FUN_0084b390(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0087d9a0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
extern "C" void __stdcall FUN_012094e6(unsigned int, unsigned int);
extern "C" void __stdcall FUN_012094ec(unsigned int, unsigned int, unsigned int);
extern "C" int __stdcall FUN_012094f2(unsigned int);
extern "C" void __stdcall FUN_0120950a(unsigned int, unsigned int);
extern "C" void __stdcall FUN_01209510(unsigned int, unsigned int, unsigned int, unsigned int);

// @ 0x0084b600
extern "C" int __fastcall FUN_0084b600(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20)
{
    int t1002;
    int t1007;
    int t1011;
    int t1012;
    int t1013;
    int v_l16[4];
    int t1020;
    int t1025;
    int t1028;
    int t1031;
    int t1032;
    int t1034;
    int t1035;
    int t1042;
    int t1045;
    int t1046;
    int t1048;
    int t1049;
    int t1056;
    int t1057;
    int t1058;
    int t1059;
    int t1060;
    int t1062;
    int t1066;
    int t1069;
    int t1070;
    int t1072;
    int t1073;
    int t1080;
    int t1083;
    int t1090;
    int t1091;
    int t1092;
    int t1093;
    int t1094;
    int t1101;
    int t1103;
    int t1106;
    int t1107;
    int t1109;
    int t1110;
    unsigned char t1111;
    int t1112;
    int t1122;
    int t1124;
    int t1125;
    int t1129;
    int t1130;
    int t1133;
    int t1134;
    int t1136;
    int t1137;
    int t1145;
    int t1148;
    int t1149;
    int t1159;
    int t1167;
    int t1170;
    int t1177;
    int t1179;
    int t1192;
    int t1194;
    int t1195;
    int t1198;
    int t1202;
    int t1205;
    int t1206;
    int t1208;
    int t1215;
    int t1218;
    int t1219;
    int t1221;
    int t1222;
    int t1232;
    int t1234;
    int t1237;
    int t1238;
    int t1240;
    int t1241;
    int t1248;
    int t1255;
    int t1259;
    int t1265;
    int t1266;
    int t1269;
    int t1279;
    int t1282;
    int t1285;
    int t1298;
    t1002 = (int)((int)(a20));
    t1007 = (int)((int)(self));
    *(unsigned char*)((char*)(t1002)) = (unsigned char)((int)0);
    switch ((unsigned int)((int)(a8))) {
      case 271:
        t1011 = (int)(*(int*)((char*)(t1007) + 24));
        t1012 = (int)(t1007 + (int)52);
        t1013 = (int)((int)&v_l16);
        ((C_0056e2d0*)(t1013))->FUN_0056e2d0((unsigned int)(t1012));
        t1020 = (int)(t1007);
        ((C_0084ad40*)(t1020))->FUN_0084ad40((unsigned int)((int)(a4)), (unsigned int)((int)271), (unsigned int)((int)((int)(a12))), (unsigned int)(a16));
        t1025 = (int)FUN_0087d9a0((unsigned int)((int)((int)&v_l16)), (unsigned int)(t1012));
        if ((unsigned char)(t1025) == (unsigned char)0) {
            t1028 = (int)FUN_00f473a0((unsigned int)((int)40), (unsigned int)((int)g_0141cbdc), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
            if (t1028 != (int)0) {
                *(int*)((char*)(t1028) + 32) = (int)((int)717507604);
                *(int*)((char*)(t1028)) = (int)((int)g_013eb90c);
                t1031 = (int)((int)0);
                t1032 = (int)(t1028 + (int)4);
                _InterlockedExchange((long volatile*)(t1032), (long)(t1031));
                *(int*)((char*)(t1028)) = (int)((int)g_01452a38);
            } else {
                t1028 = (int)((int)0);
            }
            t1034 = (int)(t1007 + (int)12);
            *(int*)((char*)(t1028) + 8) = (int)(t1034);
            t1035 = (int)(*(int*)((char*)(t1007) + 8));
            ((il2c_vc0*)(t1035))->s6((int)((int)(*(int*)((char*)(t1028) + 32))), (int)(t1028), (int)((int)0), (int)((int)0));
        }
        if (t1011 != (int)*(int*)((char*)(t1007) + 24)) {
            t1042 = (int)FUN_00f473a0((unsigned int)((int)40), (unsigned int)((int)g_0141cbdc), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
            if (t1042 != (int)0) {
                *(int*)((char*)(t1042) + 32) = (int)((int)717507610);
                *(int*)((char*)(t1042)) = (int)((int)g_013eb90c);
                t1045 = (int)((int)0);
                t1046 = (int)(t1042 + (int)4);
                _InterlockedExchange((long volatile*)(t1046), (long)(t1045));
                *(int*)((char*)(t1042)) = (int)((int)g_01452a38);
            } else {
                t1042 = (int)((int)0);
            }
            t1048 = (int)(t1007 + (int)12);
            *(int*)((char*)(t1042) + 8) = (int)(t1048);
            t1049 = (int)(*(int*)((char*)(t1007) + 8));
            ((il2c_vc1*)(t1049))->s6((int)((int)(*(int*)((char*)(t1042) + 32))), (int)(t1042), (int)((int)0), (int)((int)0));
        }
        if ((unsigned char)*(unsigned char*)((char*)(t1007) + 104) != (unsigned char)0) {
            t1056 = (int)(*(int*)((char*)(t1007) + 72));
            t1057 = (int)(t1056 - (int)*(int*)((char*)(t1007) + 68));
            t1058 = (int)((int)0);
            t1059 = (int)(t1057 >> (int)1);
            if (t1059 != (int)0) {
                do {
                    t1060 = (int)(*(int*)((char*)(t1007) + 68));
                    t1062 = (int)(t1007);
                    ((C_0084a540*)(t1062))->FUN_0084a540((unsigned int)((int)(*(unsigned short*)((char*)(t1060) + (t1058)*2))), (unsigned int)((int)0), (unsigned int)((int)0));
                    t1058 = (int)(t1058 + (int)1);
                } while ((unsigned int)(t1058) < (unsigned int)(t1059));
            }
            t1066 = (int)FUN_00f473a0((unsigned int)((int)40), (unsigned int)((int)g_0141cbdc), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
            if (t1066 != (int)0) {
                *(int*)((char*)(t1066) + 32) = (int)((int)717507611);
                *(int*)((char*)(t1066)) = (int)((int)g_013eb90c);
                t1069 = (int)((int)0);
                t1070 = (int)(t1066 + (int)4);
                _InterlockedExchange((long volatile*)(t1070), (long)(t1069));
                *(int*)((char*)(t1066)) = (int)((int)g_01452a38);
            } else {
                t1066 = (int)((int)0);
            }
            t1072 = (int)(t1007 + (int)12);
            *(int*)((char*)(t1066) + 8) = (int)(t1072);
            t1073 = (int)(*(int*)((char*)(t1007) + 8));
            ((il2c_vc2*)(t1073))->s6((int)((int)(*(int*)((char*)(t1066) + 32))), (int)(t1066), (int)((int)0), (int)((int)0));
            *(unsigned char*)((char*)(t1007) + 104) = (unsigned char)((int)0);
        } else if ((unsigned char)*(unsigned char*)((char*)(t1007) + 212) != (unsigned char)0) {
            t1080 = (int)FUN_012094f2((unsigned int)((int)(a4)));
            t1083 = (int)(t1080);
            if (t1083 != (int)0) {
                FUN_01209510((unsigned int)(t1083), (unsigned int)((int)21), (unsigned int)((int)1), (unsigned int)((int)0));
                FUN_012094e6((unsigned int)((int)(a4)), (unsigned int)(t1083));
            }
        }
        t1090 = (int)((int)(a20));
        t1091 = (int)((*(int*)&v_l16[2]));
        *(unsigned char*)((char*)(t1090)) = (unsigned char)((int)1);
        t1092 = (int)((*(int*)&v_l16[0]));
        t1093 = (int)(t1091 - t1092);
        t1094 = (int)(t1093 & (int)(-2));
        if (t1094 > (int)2) {
            if (t1092 != (int)0) {
                FUN_00f47380((unsigned int)(t1092));
            }
        }
        t1101 = (int)((int)1);
        return (int)(t1101);
      case 270:
        t1103 = (int)FUN_00f473a0((unsigned int)((int)40), (unsigned int)((int)g_0141cbdc), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        if (t1103 != (int)0) {
            *(int*)((char*)(t1103) + 32) = (int)((int)717507601);
            *(int*)((char*)(t1103)) = (int)((int)g_013eb90c);
            t1106 = (int)((int)0);
            t1107 = (int)(t1103 + (int)4);
            _InterlockedExchange((long volatile*)(t1107), (long)(t1106));
            *(int*)((char*)(t1103)) = (int)((int)g_01452a38);
        } else {
            t1103 = (int)((int)0);
        }
        t1109 = (int)((int)0);
        t1110 = (int)(t1007 + (int)12);
        *(int*)((char*)(t1103) + 8) = (int)(t1110);
        t1111 = (unsigned char)((int)(*(unsigned char*)((char*)(t1007) + 104)) != (int)((unsigned char)(t1109)));
        *(int*)((char*)(t1103) + 16) = (int)((int)(t1111));
        t1112 = (int)(*(int*)((char*)(t1007) + 8));
        ((il2c_vc3*)(t1112))->s6((int)((int)(*(int*)((char*)(t1103) + 32))), (int)(t1103), (int)((int)0), (int)((int)0));
        *(unsigned char*)((char*)(t1007) + 105) = (unsigned char)((int)0);
        *(unsigned char*)((char*)(t1002)) = (unsigned char)((int)1);
        *(unsigned char*)((char*)(t1007) + 212) = (unsigned char)((int)0);
        t1122 = (int)((int)1);
        return (int)(t1122);
      case 269:
        if ((unsigned char)*(unsigned char*)((char*)(t1007) + 105) == (unsigned char)0) {
            t1124 = (int)(t1007 + (int)12);
            t1125 = (int)(t1124);
            ((C_0084ac50*)(t1125))->FUN_0084ac50();
            t1129 = (int)((int)1);
            *(unsigned char*)((char*)(t1007) + 105) = (unsigned char)((int)1);
            *(int*)&(a12) = (int)(t1129);
            t1130 = (int)FUN_00f473a0((unsigned int)((int)40), (unsigned int)((int)g_0141cbdc), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
            if (t1130 != (int)0) {
                *(int*)((char*)(t1130) + 32) = (int)((int)717507598);
                *(int*)((char*)(t1130)) = (int)((int)g_013eb90c);
                t1133 = (int)((int)0);
                t1134 = (int)(t1130 + (int)4);
                _InterlockedExchange((long volatile*)(t1134), (long)(t1133));
                *(int*)((char*)(t1130)) = (int)((int)g_01452a38);
            } else {
                t1130 = (int)((int)0);
            }
            *(int*)((char*)(t1130) + 8) = (int)(t1124);
            t1136 = (int)((int)&a12);
            *(int*)((char*)(t1130) + 16) = (int)(t1136);
            t1137 = (int)(*(int*)((char*)(t1007) + 8));
            ((il2c_vc4*)(t1137))->s5((int)((int)(*(int*)((char*)(t1130) + 32))), (int)(t1130), (int)((int)0));
            if ((int)(a12) != t1129) {
                t1145 = (int)FUN_012094f2((unsigned int)((int)(a4)));
                t1148 = (int)(t1145);
                if (t1148 != (int)0) {
                    t1149 = (int)((int)(a12));
                    if (t1149 == (int)0) {
                        FUN_0120950a((unsigned int)(t1148), (unsigned int)(t1149));
                        FUN_012094e6((unsigned int)((int)(a4)), (unsigned int)(t1148));
                        *(unsigned char*)((char*)(t1002)) = (unsigned char)((int)1);
                        t1159 = (int)((int)1);
                        return (int)(t1159);
                    }
                    if (t1149 == (int)2) {
                        *(unsigned char*)((char*)(t1007) + 212) = (unsigned char)((int)1);
                    }
                    FUN_012094e6((unsigned int)((int)(a4)), (unsigned int)(t1148));
                }
            }
        }
      case 644:
      case 646:
        *(unsigned char*)((char*)(t1002)) = (unsigned char)((int)1);
        t1167 = (int)((int)1);
        return (int)(t1167);
      case 641:
        t1170 = (int)FUN_012094f2((unsigned int)((int)(*(int*)((char*)(t1007) + 192))));
        if (t1170 != (int)0) {
            FUN_012094e6((unsigned int)((int)(*(int*)((char*)(t1007) + 192))), (unsigned int)(t1170));
        }
        t1177 = (int)((int)(a12));
        *(unsigned char*)((char*)(t1002)) = (unsigned char)((int)1);
        t1179 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)g_013cc5ec))((unsigned int)((int)(a4)), (unsigned int)((int)641), (unsigned int)(t1177), (unsigned int)((int)0));
        return (int)(t1179);
      case 642:
        t1194 = (int)((int)(a12));
        t1195 = (int)(t1194 + (int)(-1));
        *(unsigned char*)((char*)(t1002)) = (unsigned char)((int)1);
        switch ((unsigned int)(t1195)) {
          default:
            t1101 = (int)((int)1);
            return (int)(t1101);
          case 4:
            t1198 = (int)(t1007);
            ((C_0084b390*)(t1198))->FUN_0084b390((unsigned int)((int)(a4)), (unsigned int)((int)642), (unsigned int)(t1194), (unsigned int)(a16));
            t1202 = (int)FUN_00f473a0((unsigned int)((int)40), (unsigned int)((int)g_0141cbdc), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
            if (t1202 != (int)0) {
                *(int*)((char*)(t1202) + 32) = (int)((int)717508305);
                *(int*)((char*)(t1202)) = (int)((int)g_013eb90c);
                t1205 = (int)((int)0);
                t1206 = (int)(t1202 + (int)4);
                _InterlockedExchange((long volatile*)(t1206), (long)(t1205));
                *(int*)((char*)(t1202)) = (int)((int)g_01452a38);
            } else {
                t1202 = (int)((int)0);
            }
            t1208 = (int)(*(int*)((char*)(t1007) + 8));
            ((il2c_vc5*)(t1208))->s6((int)((int)(*(int*)((char*)(t1202) + 32))), (int)(t1202), (int)((int)0), (int)((int)0));
            t1215 = (int)FUN_00f473a0((unsigned int)((int)40), (unsigned int)((int)g_0141cbdc), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
            if (t1215 != (int)0) {
                *(int*)((char*)(t1215) + 32) = (int)((int)717508312);
                *(int*)((char*)(t1215)) = (int)((int)g_013eb90c);
                t1218 = (int)((int)0);
                t1219 = (int)(t1215 + (int)4);
                _InterlockedExchange((long volatile*)(t1219), (long)(t1218));
                *(int*)((char*)(t1215)) = (int)((int)g_01452a38);
            } else {
                t1215 = (int)((int)0);
            }
            for (;;) {
                t1221 = (int)(t1007 + (int)108);
                *(int*)((char*)(t1215) + 8) = (int)(t1221);
                t1222 = (int)(*(int*)((char*)(t1007) + 8));
                ((il2c_vc6*)(t1222))->s6((int)((int)(*(int*)((char*)(t1215) + 32))), (int)(t1215), (int)((int)0), (int)((int)0));
                t1232 = (int)((int)1);
                return (int)(t1232);
              case 3:
                t1234 = (int)FUN_00f473a0((unsigned int)((int)40), (unsigned int)((int)g_0141cbdc), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
                if (t1234 != (int)0) {
                    *(int*)((char*)(t1234) + 32) = (int)((int)717508308);
                    *(int*)((char*)(t1234)) = (int)((int)g_013eb90c);
                    t1237 = (int)((int)0);
                    t1238 = (int)(t1234 + (int)4);
                    _InterlockedExchange((long volatile*)(t1238), (long)(t1237));
                    *(int*)((char*)(t1234)) = (int)((int)g_01452a38);
                } else {
                    t1234 = (int)((int)0);
                }
                t1240 = (int)(t1007 + (int)108);
                *(int*)((char*)(t1234) + 8) = (int)(t1240);
                t1241 = (int)(*(int*)((char*)(t1007) + 8));
                ((il2c_vc7*)(t1241))->s6((int)((int)(*(int*)((char*)(t1234) + 32))), (int)(t1234), (int)((int)0), (int)((int)0));
                t1248 = (int)(t1240);
                ((C_0084b1f0*)(t1248))->FUN_0084b1f0();
                t1255 = (int)((int)1);
                return (int)(t1255);
              case 2:
                t1259 = (int)(t1007);
                ((C_0084b390*)(t1259))->FUN_0084b390((unsigned int)((int)(a4)), (unsigned int)((int)642), (unsigned int)(t1194), (unsigned int)(a16));
                t1215 = (int)FUN_00f473a0((unsigned int)((int)40), (unsigned int)((int)g_0141cbdc), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
                if (t1215 == (int)0) {
                    t1215 = (int)((int)0);
                } else {
                    *(int*)((char*)(t1215) + 32) = (int)((int)717508312);
                    *(int*)((char*)(t1215)) = (int)((int)g_013eb90c);
                    t1265 = (int)((int)0);
                    t1266 = (int)(t1215 + (int)4);
                    _InterlockedExchange((long volatile*)(t1266), (long)(t1265));
                    *(int*)((char*)(t1215)) = (int)((int)g_01452a38);
                }
            }
          case 7:
            t1269 = (int)FUN_012094f2((unsigned int)((int)(*(int*)((char*)(t1007) + 192))));
            if (t1269 != (int)0) {
                FUN_012094e6((unsigned int)((int)(*(int*)((char*)(t1007) + 192))), (unsigned int)(t1269));
            }
          case 0:
          case 1:
          case 6:
            *(unsigned char*)((char*)(t1002)) = (unsigned char)((int)0);
            t1279 = (int)((int)0);
            return (int)(t1279);
          case 5:
            t1282 = (int)FUN_012094f2((unsigned int)((int)(*(int*)((char*)(t1007) + 192))));
            t1285 = (int)(t1282);
            if (t1285 != (int)0) {
                FUN_012094ec((unsigned int)(t1285), (unsigned int)((int)(t1007 + (int)196)), (unsigned int)((int)(t1007 + (int)200)));
                FUN_012094e6((unsigned int)((int)(*(int*)((char*)(t1007) + 192))), (unsigned int)(t1285));
            }
            *(unsigned char*)((char*)(t1002)) = (unsigned char)((int)0);
            t1298 = (int)((int)0);
            return (int)(t1298);
        }
        break;
    }
    t1192 = (int)((int)0);
    return (int)(t1192);
}
