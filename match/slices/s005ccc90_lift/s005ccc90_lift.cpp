// 0x005ccc90: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_dw { int x; };
extern "C" unsigned char g_013ec468[];
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
struct C_0057cb60 { void FUN_0057cb60(unsigned int); };
struct C_005c3d90 { void FUN_005c3d90(unsigned int); };
extern "C" void __cdecl FUN_00881ae0(...);
extern "C" void __cdecl FUN_00881ea0(double, unsigned int, unsigned int, unsigned int);
extern "C" int __cdecl FUN_00932f30(...);

// @ 0x005ccc90
extern "C" bool __fastcall FUN_005ccc90(char* self, int edx_unused, il2c_dw a4, int a8)
{
    int t1006;
    int t1007;
    int t1011;
    int t1015;
    double t141;
    int t1017;
    int t1021;
    int t1022;
    int v_l132[32];
    double t20;
    int t1026;
    int t1028;
    bool t1032;
    int t1037;
    int t1042;
    double t32;
    int t1047;
    int t1048;
    bool t1052;
    int t1056;
    int t1061;
    int t1066;
    double t48;
    int t1070;
    int t1072;
    bool t1076;
    int t1080;
    bool t1085;
    int t1090;
    int t1094;
    int t1095;
    int t1096;
    int t63;
    int t64;
    int t65;
    int t1100;
    int t1101;
    int t1102;
    bool t1106;
    int t1110;
    int t1115;
    int t1120;
    double t81;
    int t1124;
    int t1126;
    bool t1130;
    int t1134;
    int t1136;
    int t1137;
    bool t1141;
    int t1146;
    bool t1150;
    int t1154;
    bool t1163;
    int t1167;
    int t1171;
    int t1172;
    int t1177;
    int t1181;
    int t1182;
    double t120;
    int t1186;
    int t1188;
    bool t1192;
    int t1196;
    int t1200;
    int t1201;
    double t132;
    bool t1205;
    int t1209;
    int t1213;
    double t144;
    int t1217;
    int t1218;
    int t1219;
    bool t1224;
    __declspec(align(64)) int il2c_al = 0;
    t1006 = (int)((int)(self));
    t1007 = (int)FUN_00932f30(a4, (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    switch ((unsigned int)(t1007)) {
      case 89296730:
        t1011 = (int)((int)(a8));
        ((C_005c3d90*)(t1011))->FUN_005c3d90((unsigned int)((int)g_013ec468));
        t1015 = (int)(*(volatile int*)((char*)(t1006) + 48));
        t141 = (double)((*(int*)((char*)(t1006) + 48)));
        t1213 = (int)((int)&v_l132);
        if (t1015 >= (int)0) {
            t144 = t141;
        } else {
            t144 = t141 + 4294967296.0;
        }
        FUN_00881ea0(t144, (unsigned int)(t1213), (unsigned int)((int)64), (unsigned int)((int)0));
        t1217 = (int)((int)&v_l132);
        t1218 = (int)((int)0);
        t1219 = (int)((int)(a8));
        (*(unsigned short*)((char*)&v_l132[0] + 126)) = (unsigned short)((unsigned short)(t1218));
        ((C_005c3d90*)(t1219))->FUN_005c3d90((unsigned int)(t1217));
        t1224 = true;
        return (bool)(t1224);
      case 58254140:
        t1017 = (int)((int)(a8));
        ((C_005c3d90*)(t1017))->FUN_005c3d90((unsigned int)((int)g_013ec468));
        t1021 = (int)(*(volatile int*)((char*)(t1006) + 52));
        t1022 = (int)((int)&v_l132);
        if (t1021 >= (int)0) {
            t20 = (double)((*(int*)((char*)(t1006) + 52)));
        } else {
            t20 = (double)(((*(int*)((char*)(t1006) + 52)) + 4294967296.0));
        }
        FUN_00881ea0(t20, (unsigned int)(t1022), (unsigned int)((int)64), (unsigned int)((int)0));
        t1026 = (int)((int)0);
        (*(unsigned short*)((char*)&v_l132[0] + 126)) = (unsigned short)((unsigned short)(t1026));
        t1028 = (int)((int)(a8));
        ((C_005c3d90*)(t1028))->FUN_005c3d90((unsigned int)(((int)((int)&v_l132))));
        t1032 = true;
        return (bool)(t1032);
      case 306072118:
        t1037 = (int)((int)(a8));
        ((C_005c3d90*)(t1037))->FUN_005c3d90((unsigned int)((int)g_013ec468));
        t1042 = (int)((int)&v_l132);
        if (((int)(*(int*)((char*)(t1006) + 40))) >= (int)0) {
            t32 = (double)((*(int*)((char*)(t1006) + 40)));
        } else {
            t32 = (double)(((*(int*)((char*)(t1006) + 40)) + 4294967296.0));
        }
        FUN_00881ea0(t32, (unsigned int)(t1042), (unsigned int)((int)64), (unsigned int)((int)0));
        t1047 = (int)((int)0);
        t1048 = (int)((int)(a8));
        (*(unsigned short*)((char*)&v_l132[0] + 126)) = (unsigned short)((unsigned short)(t1047));
        ((C_005c3d90*)(t1048))->FUN_005c3d90((unsigned int)(((int)((int)&v_l132))));
        t1052 = true;
        return (bool)(t1052);
      case 311764537:
        t1056 = (int)((int)(a8));
        ((C_005c3d90*)(t1056))->FUN_005c3d90((unsigned int)((int)g_013ec468));
        t1015 = (int)(*(volatile int*)((char*)(t1006) + 84));
        t141 = (double)((*(int*)((char*)(t1006) + 84)));
        t1213 = (int)((int)&v_l132);
        if (t1015 >= (int)0) {
            t144 = t141;
        } else {
            t144 = t141 + 4294967296.0;
        }
        FUN_00881ea0(t144, (unsigned int)(t1213), (unsigned int)((int)64), (unsigned int)((int)0));
        t1217 = (int)((int)&v_l132);
        t1218 = (int)((int)0);
        t1219 = (int)((int)(a8));
        (*(unsigned short*)((char*)&v_l132[0] + 126)) = (unsigned short)((unsigned short)(t1218));
        ((C_005c3d90*)(t1219))->FUN_005c3d90((unsigned int)(t1217));
        t1224 = true;
        return (bool)(t1224);
      case 745018932:
        t1061 = (int)((int)(a8));
        ((C_005c3d90*)(t1061))->FUN_005c3d90((unsigned int)((int)g_013ec468));
        t1066 = (int)((int)&v_l132);
        if (((int)(*(int*)((char*)(t1006) + 68))) >= (int)0) {
            t48 = (double)((*(int*)((char*)(t1006) + 68)));
        } else {
            t48 = (double)(((*(int*)((char*)(t1006) + 68)) + 4294967296.0));
        }
        FUN_00881ea0(t48, (unsigned int)(t1066), (unsigned int)((int)64), (unsigned int)((int)0));
        t1070 = (int)((int)0);
        (*(unsigned short*)((char*)&v_l132[0] + 126)) = (unsigned short)((unsigned short)(t1070));
        t1072 = (int)((int)(a8));
        ((C_005c3d90*)(t1072))->FUN_005c3d90((unsigned int)(((int)((int)&v_l132))));
        t1076 = true;
        return (bool)(t1076);
      case 790208110:
        t1080 = (int)(*(int*)((char*)(t1006) + 64));
        ((C_005c3d90*)((int)(a8)))->FUN_005c3d90((unsigned int)(t1080));
        t1085 = true;
        return (bool)(t1085);
      case 783385087:
        t1090 = (int)((int)(a8));
        ((C_005c3d90*)(t1090))->FUN_005c3d90((unsigned int)((int)g_013ec468));
        t1094 = (int)(*(int*)((char*)(t1006) + 100));
        t1095 = (int)((int)&v_l132);
        t1096 = (int)(t1094 >> (int)31);
        t63 = (int)(t1095);
        t64 = (int)(t1096);
        t65 = (int)(*(int*)((char*)(t1006) + 100));
        FUN_00881ae0((unsigned int)(t65), (unsigned int)(t64), (unsigned int)(t63), (unsigned int)((int)64));
        t1100 = (int)((int)&v_l132);
        t1101 = (int)((int)0);
        t1102 = (int)((int)(a8));
        (*(unsigned short*)((char*)&v_l132[0] + 126)) = (unsigned short)((unsigned short)(t1101));
        ((C_005c3d90*)(t1102))->FUN_005c3d90((unsigned int)(t1100));
        t1106 = true;
        return (bool)(t1106);
      case 1044082921:
        t1110 = (int)((int)(a8));
        ((C_005c3d90*)(t1110))->FUN_005c3d90((unsigned int)((int)g_013ec468));
        t1015 = (int)(*(volatile int*)((char*)(t1006) + 80));
        t141 = (double)((*(int*)((char*)(t1006) + 80)));
        t1213 = (int)((int)&v_l132);
        if (t1015 >= (int)0) {
            t144 = t141;
        } else {
            t144 = t141 + 4294967296.0;
        }
        FUN_00881ea0(t144, (unsigned int)(t1213), (unsigned int)((int)64), (unsigned int)((int)0));
        t1217 = (int)((int)&v_l132);
        t1218 = (int)((int)0);
        t1219 = (int)((int)(a8));
        (*(unsigned short*)((char*)&v_l132[0] + 126)) = (unsigned short)((unsigned short)(t1218));
        ((C_005c3d90*)(t1219))->FUN_005c3d90((unsigned int)(t1217));
        t1224 = true;
        return (bool)(t1224);
      case 1053147292:
        t1115 = (int)((int)(a8));
        ((C_005c3d90*)(t1115))->FUN_005c3d90((unsigned int)((int)g_013ec468));
        t1120 = (int)((int)&v_l132);
        if (((int)(*(int*)((char*)(t1006) + 72))) >= (int)0) {
            t81 = (double)((*(int*)((char*)(t1006) + 72)));
        } else {
            t81 = (double)(((*(int*)((char*)(t1006) + 72)) + 4294967296.0));
        }
        FUN_00881ea0(t81, (unsigned int)(t1120), (unsigned int)((int)64), (unsigned int)((int)0));
        t1124 = (int)((int)0);
        (*(unsigned short*)((char*)&v_l132[0] + 126)) = (unsigned short)((unsigned short)(t1124));
        t1126 = (int)((int)(a8));
        ((C_005c3d90*)(t1126))->FUN_005c3d90((unsigned int)(((int)((int)&v_l132))));
        t1130 = true;
        return (bool)(t1130);
      case 1282869910:
        t1134 = (int)(t1006 + (int)24);
        if (t1134 == (int)(a8)) {
            t1224 = true;
            return (bool)(t1224);
        }
        t1136 = (int)(*(int*)((char*)(t1134) + 4));
        t1137 = (int)(*(int*)((char*)(t1134)));
        ((C_00423650*)((int)(a8)))->FUN_00423650((unsigned int)(t1137), (unsigned int)(t1136));
        t1141 = true;
        return (bool)(t1141);
      case -2139825962:
        t1146 = (int)(t1006 + (int)104);
        ((C_0057cb60*)((int)(a8)))->FUN_0057cb60((unsigned int)(t1146));
        t1150 = true;
        return (bool)(t1150);
      case 2026312713:
        t1154 = (int)((int)(a8));
        ((C_005c3d90*)(t1154))->FUN_005c3d90((unsigned int)((int)g_013ec468));
        t1015 = (int)(*(volatile int*)((char*)(t1006) + 60));
        t141 = (double)((*(int*)((char*)(t1006) + 60)));
        t1213 = (int)((int)&v_l132);
        if (t1015 >= (int)0) {
            t144 = t141;
        } else {
            t144 = t141 + 4294967296.0;
        }
        FUN_00881ea0(t144, (unsigned int)(t1213), (unsigned int)((int)64), (unsigned int)((int)0));
        t1217 = (int)((int)&v_l132);
        t1218 = (int)((int)0);
        t1219 = (int)((int)(a8));
        (*(unsigned short*)((char*)&v_l132[0] + 126)) = (unsigned short)((unsigned short)(t1218));
        ((C_005c3d90*)(t1219))->FUN_005c3d90((unsigned int)(t1217));
        t1224 = true;
        return (bool)(t1224);
      case -1685338578:
        ((C_005c3d90*)((int)(a8)))->FUN_005c3d90((unsigned int)(((int)(*(int*)((char*)(t1006) + 92)))));
        t1163 = true;
        return (bool)(t1163);
      case -1190495209:
        t1167 = (int)((int)(a8));
        ((C_005c3d90*)(t1167))->FUN_005c3d90((unsigned int)((int)g_013ec468));
        t1095 = (int)(*(int*)((char*)(t1006) + 96));
        t1171 = (int)((int)&v_l132);
        t63 = (int)(t1171);
        t64 = (int)((int)0);
        t65 = (int)(*(int*)((char*)(t1006) + 96));
        FUN_00881ae0((unsigned int)(t65), (unsigned int)(t64), (unsigned int)(t63), (unsigned int)((int)64));
        t1100 = (int)((int)&v_l132);
        t1101 = (int)((int)0);
        t1102 = (int)((int)(a8));
        (*(unsigned short*)((char*)&v_l132[0] + 126)) = (unsigned short)((unsigned short)(t1101));
        ((C_005c3d90*)(t1102))->FUN_005c3d90((unsigned int)(t1100));
        t1106 = true;
        return (bool)(t1106);
      case -672075475:
        t1134 = (int)(t1006 + (int)8);
        if (t1134 == (int)(a8)) {
            t1224 = true;
            return (bool)(t1224);
        }
        t1136 = (int)(*(int*)((char*)(t1134) + 4));
        t1137 = (int)(*(int*)((char*)(t1134)));
        ((C_00423650*)((int)(a8)))->FUN_00423650((unsigned int)(t1137), (unsigned int)(t1136));
        t1141 = true;
        return (bool)(t1141);
      case -557710310:
        t1172 = (int)((int)(a8));
        ((C_005c3d90*)(t1172))->FUN_005c3d90((unsigned int)((int)g_013ec468));
        t1015 = (int)(*(volatile int*)((char*)(t1006) + 76));
        t141 = (double)((*(int*)((char*)(t1006) + 76)));
        t1213 = (int)((int)&v_l132);
        if (t1015 >= (int)0) {
            t144 = t141;
        } else {
            t144 = t141 + 4294967296.0;
        }
        FUN_00881ea0(t144, (unsigned int)(t1213), (unsigned int)((int)64), (unsigned int)((int)0));
        t1217 = (int)((int)&v_l132);
        t1218 = (int)((int)0);
        t1219 = (int)((int)(a8));
        (*(unsigned short*)((char*)&v_l132[0] + 126)) = (unsigned short)((unsigned short)(t1218));
        ((C_005c3d90*)(t1219))->FUN_005c3d90((unsigned int)(t1217));
        t1224 = true;
        return (bool)(t1224);
      case -584174723:
        t1177 = (int)((int)(a8));
        ((C_005c3d90*)(t1177))->FUN_005c3d90((unsigned int)((int)g_013ec468));
        t1181 = (int)(*(volatile int*)((char*)(t1006) + 88));
        t1182 = (int)((int)&v_l132);
        if (t1181 >= (int)0) {
            t120 = (double)((*(int*)((char*)(t1006) + 88)));
        } else {
            t120 = (double)(((*(int*)((char*)(t1006) + 88)) + 4294967296.0));
        }
        FUN_00881ea0(t120, (unsigned int)(t1182), (unsigned int)((int)64), (unsigned int)((int)0));
        t1186 = (int)((int)0);
        (*(unsigned short*)((char*)&v_l132[0] + 126)) = (unsigned short)((unsigned short)(t1186));
        t1188 = (int)((int)(a8));
        ((C_005c3d90*)(t1188))->FUN_005c3d90((unsigned int)(((int)((int)&v_l132))));
        t1192 = true;
        return (bool)(t1192);
      case -521422517:
        t1196 = (int)((int)(a8));
        ((C_005c3d90*)(t1196))->FUN_005c3d90((unsigned int)((int)g_013ec468));
        t1200 = (int)(*(volatile int*)((char*)(t1006) + 56));
        t1201 = (int)((int)&v_l132);
        if (t1200 >= (int)0) {
            t132 = (double)((*(int*)((char*)(t1006) + 56)));
        } else {
            t132 = (double)(((*(int*)((char*)(t1006) + 56)) + 4294967296.0));
        }
        FUN_00881ea0(t132, (unsigned int)(t1201), (unsigned int)((int)64), (unsigned int)((int)0));
        t1100 = (int)((int)&v_l132);
        t1101 = (int)((int)0);
        t1102 = (int)((int)(a8));
        (*(unsigned short*)((char*)&v_l132[0] + 126)) = (unsigned short)((unsigned short)(t1101));
        ((C_005c3d90*)(t1102))->FUN_005c3d90((unsigned int)(t1100));
        t1106 = true;
        return (bool)(t1106);
      case -366027326:
        t1209 = (int)((int)(a8));
        ((C_005c3d90*)(t1209))->FUN_005c3d90((unsigned int)((int)g_013ec468));
        t1015 = (int)(*(volatile int*)((char*)(t1006) + 44));
        t141 = (double)((*(int*)((char*)(t1006) + 44)));
        t1213 = (int)((int)&v_l132);
        if (t1015 >= (int)0) {
            t144 = t141;
        } else {
            t144 = t141 + 4294967296.0;
        }
        FUN_00881ea0(t144, (unsigned int)(t1213), (unsigned int)((int)64), (unsigned int)((int)0));
        t1217 = (int)((int)&v_l132);
        t1218 = (int)((int)0);
        t1219 = (int)((int)(a8));
        (*(unsigned short*)((char*)&v_l132[0] + 126)) = (unsigned short)((unsigned short)(t1218));
        ((C_005c3d90*)(t1219))->FUN_005c3d90((unsigned int)(t1217));
        t1224 = true;
        return (bool)(t1224);
    }
    t1205 = false;
    return (bool)(t1205);
}
