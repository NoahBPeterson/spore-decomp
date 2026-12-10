// 0x00c61070: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c602b0/s00c602b0.cpp, src/game/SPGonzago/_at_00c60000.cpp.
struct C_0057cb60 { int FUN_0057cb60(unsigned int); };
struct C_00970b30 { int FUN_00970b30(); };
struct C_00b8de30 { int FUN_00b8de30(); };
struct C_00c487d0 { void FUN_00c487d0(unsigned int, unsigned int); };
struct C_00c48d40 { int FUN_00c48d40(unsigned int); };
extern "C" int __cdecl FUN_01021080(...);
extern "C" int __cdecl FUN_01021240(...);
extern "C" int __cdecl FUN_010212a0(...);

extern "C" void __fastcall FUN_00c61070(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    int t1012;
    int t1019;
    int t1022;
    int t1025;
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    int t1034;
    int t1036;
    int t1040;
    int t1047;
    int t1050;
    int t1051;
    int t1052;
    int t1055;
    int t1056;
    int t1059;
    int t1060;
    int t1064;
    int t1068;
    int t1075;
    int t1078;
    int t1081;
    int t1082;
    int t1083;
    int t1086;
    int t1087;
    int t1090;
    int t1092;
    int t1096;
    int t1103;
    int t1106;
    int t1109;
    int t1110;
    int t1111;
    int t1114;
    int t1115;
    int t1118;
    int t1120;
    int t1124;
    int t1131;
    int t1134;
    int t1137;
    int t1138;
    int t1139;
    int t1142;
    int t1143;
    int t1146;
    int t1148;
    int t1152;
    int t1163;
    int t1173;
    int t1181;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 332));
    t1005 = (int)(t1003 + (int)332);
    if (t1004 == (int)*(int*)((char*)(t1005) + 4)) {
        if ((int)*(int*)((char*)(t1003) + 120) == (int)(-665844247)) {
            t1007 = (int)(*(int*)((char*)(t1003) + 496));
            switch ((unsigned int)(t1007)) {
              case 0:
                if ((unsigned char)*(unsigned char*)((char*)(t1003) + 500) != (unsigned char)0) {
                    ((C_00c487d0*)((int)(self)))->FUN_00c487d0((unsigned int)((int)802482026), (unsigned int)((int)(a4)));
                    t1012 = (int)(t1005);
                    ((C_0057cb60*)(t1012))->FUN_0057cb60((unsigned int)((int)(a4)));
                    return;
                }
                t1019 = (int)FUN_01021080();
                if (t1019 == (int)1) {
                    t1022 = (int)FUN_010212a0();
                    t1025 = (int)(t1022);
                    if (t1025 != (int)0) {
                        t1026 = (int)(t1003);
                        t1027 = (int)((C_00970b30*)(t1026))->FUN_00970b30();
                        if (t1027 != (int)0) {
                            t1030 = (int)(t1003);
                            t1031 = (int)((C_00970b30*)(t1030))->FUN_00970b30();
                            t1034 = (int)(*(int*)((char*)(t1031) + 316));
                        } else {
                            t1034 = (int)((int)0);
                        }
                        if (t1025 == t1034) {
                            t1036 = (int)(t1003);
                            ((C_00c487d0*)(t1036))->FUN_00c487d0((unsigned int)((int)2031942262), (unsigned int)((int)(a4)));
                            t1040 = (int)(t1005);
                            ((C_0057cb60*)(t1040))->FUN_0057cb60((unsigned int)((int)(a4)));
                            return;
                        }
                    }
                    t1047 = (int)FUN_01021240();
                    t1050 = (int)(t1003);
                    t1051 = (int)(t1047);
                    t1052 = (int)((C_00970b30*)(t1050))->FUN_00970b30();
                    if (t1052 != (int)0) {
                        t1055 = (int)(t1003);
                        t1056 = (int)((C_00970b30*)(t1055))->FUN_00970b30();
                        t1059 = (int)(*(int*)((char*)(t1056) + 316));
                        t1060 = (int)((C_00b8de30*)(t1059))->FUN_00b8de30();
                    } else {
                        t1060 = (int)((int)0);
                    }
                    if (t1051 == (int)0) {
                        break;
                    }
                    if (t1051 != t1060) {
                        break;
                    }
                    t1064 = (int)(t1003);
                    ((C_00c487d0*)(t1064))->FUN_00c487d0((unsigned int)((int)1671367424), (unsigned int)((int)(a4)));
                    t1068 = (int)(t1005);
                    ((C_0057cb60*)(t1068))->FUN_0057cb60((unsigned int)((int)(a4)));
                    return;
                }
                t1075 = (int)FUN_01021080();
                if (t1075 != (int)0) {
                    break;
                }
                t1078 = (int)FUN_010212a0();
                t1081 = (int)(t1078);
                if (t1081 == (int)0) {
                    break;
                }
                t1082 = (int)(t1003);
                t1083 = (int)((C_00970b30*)(t1082))->FUN_00970b30();
                if (t1083 != (int)0) {
                    t1086 = (int)(t1003);
                    t1087 = (int)((C_00970b30*)(t1086))->FUN_00970b30();
                    t1090 = (int)(*(int*)((char*)(t1087) + 316));
                } else {
                    t1090 = (int)((int)0);
                }
                if (t1081 != t1090) {
                    break;
                }
                t1092 = (int)(t1003);
                ((C_00c487d0*)(t1092))->FUN_00c487d0((unsigned int)((int)(-545140690)), (unsigned int)((int)(a4)));
                t1096 = (int)(t1005);
                ((C_0057cb60*)(t1096))->FUN_0057cb60((unsigned int)((int)(a4)));
                return;
              case 1:
                t1103 = (int)FUN_01021080();
                if (t1103 != (int)0) {
                    break;
                }
                t1106 = (int)FUN_010212a0();
                t1109 = (int)(t1106);
                if (t1109 == (int)0) {
                    break;
                }
                t1110 = (int)(t1003);
                t1111 = (int)((C_00970b30*)(t1110))->FUN_00970b30();
                if (t1111 != (int)0) {
                    t1114 = (int)(t1003);
                    t1115 = (int)((C_00970b30*)(t1114))->FUN_00970b30();
                    t1118 = (int)(*(int*)((char*)(t1115) + 316));
                } else {
                    t1118 = (int)((int)0);
                }
                if (t1109 != t1118) {
                    break;
                }
                t1120 = (int)(t1003);
                ((C_00c487d0*)(t1120))->FUN_00c487d0((unsigned int)((int)349890085), (unsigned int)((int)(a4)));
                t1124 = (int)(t1005);
                ((C_0057cb60*)(t1124))->FUN_0057cb60((unsigned int)((int)(a4)));
                return;
              case 2:
                t1131 = (int)FUN_01021080();
                if (t1131 != (int)0) {
                    break;
                }
                t1134 = (int)FUN_010212a0();
                t1137 = (int)(t1134);
                if (t1137 == (int)0) {
                    break;
                }
                t1138 = (int)(t1003);
                t1139 = (int)((C_00970b30*)(t1138))->FUN_00970b30();
                if (t1139 != (int)0) {
                    t1142 = (int)(t1003);
                    t1143 = (int)((C_00970b30*)(t1142))->FUN_00970b30();
                    t1146 = (int)(*(int*)((char*)(t1143) + 316));
                } else {
                    t1146 = (int)((int)0);
                }
                if (t1137 != t1146) {
                    break;
                }
                t1148 = (int)(t1003);
                ((C_00c487d0*)(t1148))->FUN_00c487d0((unsigned int)((int)(-531579334)), (unsigned int)((int)(a4)));
                t1152 = (int)(t1005);
                ((C_0057cb60*)(t1152))->FUN_0057cb60((unsigned int)((int)(a4)));
                return;
              case 3:
                if ((unsigned char)*(unsigned char*)((char*)(t1003) + 501) == (unsigned char)0) {
                    ((C_00c487d0*)((int)(self)))->FUN_00c487d0((unsigned int)((int)(-1040889041)), (unsigned int)((int)(a4)));
                    t1163 = (int)(t1005);
                    ((C_0057cb60*)(t1163))->FUN_0057cb60((unsigned int)((int)(a4)));
                    return;
                }
                ((C_00c487d0*)((int)(self)))->FUN_00c487d0((unsigned int)((int)(-1940004510)), (unsigned int)((int)(a4)));
                t1173 = (int)(t1005);
                ((C_0057cb60*)(t1173))->FUN_0057cb60((unsigned int)((int)(a4)));
                return;
            }
        }
    }
    t1181 = (int)(t1003);
    ((C_00c48d40*)(t1181))->FUN_00c48d40((unsigned int)((int)(a4)));
    return;
}

