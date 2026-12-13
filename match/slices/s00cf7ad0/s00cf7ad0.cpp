// 0x00cf7ad0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cf6df0/s00cf6df0.cpp, src/game/SPGonzago/SPCityModeStrategy.cpp.
extern "C" unsigned char g_01478884[];
extern "C" unsigned char g_01478894[];
extern "C" unsigned char g_015fd918[];
struct C_0067c8c0 { int FUN_0067c8c0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067cac0(...);
struct C_006a25a0 { int FUN_006a25a0(unsigned int); };
extern "C" int __cdecl FUN_00932e80(...);
struct C_00b320d0 { int FUN_00b320d0(unsigned int); };
struct C_00b32250 { void FUN_00b32250(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d380(...);
extern "C" int __cdecl FUN_00b3d4f0(...);
struct C_00c78420 { void FUN_00c78420(unsigned int); };
struct C_00e2f270 { void FUN_00e2f270(unsigned int); };
struct C_00f67d90 { int FUN_00f67d90(); };

extern "C" void __fastcall FUN_00cf7ad0(char* self, int edx_unused)
{
    int t1001;
    int t1004;
    int t1007;
    int t1008;
    int t1011;
    int t1014;
    int t1018;
    int t1021;
    int t1022;
    int t1025;
    int t1035;
    int t1038;
    int v_l12[3];
    int t1039;
    int t1042;
    int t1043;
    int t1046;
    int t1047;
    int t1051;
    int t1054;
    int t1055;
    int t1058;
    int t1059;
    int t1063;
    int t1066;
    int t1067;
    int t1070;
    int t1071;
    int t1075;
    int t1078;
    int t1079;
    int t1082;
    int t1083;
    int t1087;
    int t1090;
    int t1091;
    int t1094;
    int t1095;
    int t1099;
    int t1102;
    int t1103;
    int t1106;
    int t1107;
    int t1111;
    int t1114;
    int t1115;
    int t1118;
    int t1119;
    int t1123;
    int t1126;
    int t1127;
    int t1132;
    int t1133;
    int t1137;
    int t1138;
    int t48;
    int t1141;
    t1001 = (int)((int)0);
    *(unsigned char*)((char*)((int)(self)) + 328) = (unsigned char)((unsigned char)(t1001));
    t1004 = (int)FUN_00b3d380();
    t1007 = (int)(t1004);
    t1008 = (int)((C_00b320d0*)(t1007))->FUN_00b320d0((unsigned int)((int)105638757));
    if (t1008 > (int)0) {
        do {
            t1011 = (int)FUN_00b3d380();
            t1014 = (int)(t1011);
            ((C_00b32250*)(t1014))->FUN_00b32250((unsigned int)((int)105638757));
            t1018 = (int)FUN_00b3d380();
            t1021 = (int)(t1018);
            t1022 = (int)((C_00b320d0*)(t1021))->FUN_00b320d0((unsigned int)((int)105638757));
        } while (t1022 > (int)0);
    }
    t1025 = (int)FUN_00b3d4f0();
    if ((int)*(int*)((char*)(t1025) + 84) != t1001) {
        do {
            ((C_00e2f270*)((int)FUN_00b3d4f0()))->FUN_00e2f270((unsigned int)(t1001));
            t1035 = (int)FUN_00b3d4f0();
        } while ((int)*(int*)((char*)(t1035) + 84) != t1001);
    }
    t1038 = (int)((int)(-1432711465));
    (*(int*)&v_l12[0]) = (int)((int)105801318);
    (*(int*)&v_l12[1]) = (int)(t1001);
    (*(int*)&v_l12[2]) = (int)(t1038);
    t1039 = (int)FUN_00b3d300();
    t1042 = (int)(t1039);
    t1043 = (int)((C_00f67d90*)(t1042))->FUN_00f67d90();
    if (t1043 != t1001) {
        t1046 = (int)((int)&v_l12);
        t1047 = (int)(t1043);
        ((C_00c78420*)(t1047))->FUN_00c78420((unsigned int)(t1046));
    }
    (*(int*)&v_l12[0]) = (int)((int)105801327);
    (*(int*)&v_l12[1]) = (int)(t1001);
    (*(int*)&v_l12[2]) = (int)(t1038);
    t1051 = (int)FUN_00b3d300();
    t1054 = (int)(t1051);
    t1055 = (int)((C_00f67d90*)(t1054))->FUN_00f67d90();
    if (t1055 != t1001) {
        t1058 = (int)((int)&v_l12);
        t1059 = (int)(t1055);
        ((C_00c78420*)(t1059))->FUN_00c78420((unsigned int)(t1058));
    }
    (*(int*)&v_l12[0]) = (int)((int)105801329);
    (*(int*)&v_l12[1]) = (int)(t1001);
    (*(int*)&v_l12[2]) = (int)(t1038);
    t1063 = (int)FUN_00b3d300();
    t1066 = (int)(t1063);
    t1067 = (int)((C_00f67d90*)(t1066))->FUN_00f67d90();
    if (t1067 != t1001) {
        t1070 = (int)((int)&v_l12);
        t1071 = (int)(t1067);
        ((C_00c78420*)(t1071))->FUN_00c78420((unsigned int)(t1070));
    }
    (*(int*)&v_l12[0]) = (int)((int)105801331);
    (*(int*)&v_l12[1]) = (int)(t1001);
    (*(int*)&v_l12[2]) = (int)(t1038);
    t1075 = (int)FUN_00b3d300();
    t1078 = (int)(t1075);
    t1079 = (int)((C_00f67d90*)(t1078))->FUN_00f67d90();
    if (t1079 != t1001) {
        t1082 = (int)((int)&v_l12);
        t1083 = (int)(t1079);
        ((C_00c78420*)(t1083))->FUN_00c78420((unsigned int)(t1082));
    }
    (*(int*)&v_l12[0]) = (int)((int)105801332);
    (*(int*)&v_l12[1]) = (int)(t1001);
    (*(int*)&v_l12[2]) = (int)(t1038);
    t1087 = (int)FUN_00b3d300();
    t1090 = (int)(t1087);
    t1091 = (int)((C_00f67d90*)(t1090))->FUN_00f67d90();
    if (t1091 != t1001) {
        t1094 = (int)((int)&v_l12);
        t1095 = (int)(t1091);
        ((C_00c78420*)(t1095))->FUN_00c78420((unsigned int)(t1094));
    }
    (*(int*)&v_l12[0]) = (int)((int)105801334);
    (*(int*)&v_l12[1]) = (int)(t1001);
    (*(int*)&v_l12[2]) = (int)(t1038);
    t1099 = (int)FUN_00b3d300();
    t1102 = (int)(t1099);
    t1103 = (int)((C_00f67d90*)(t1102))->FUN_00f67d90();
    if (t1103 != t1001) {
        t1106 = (int)((int)&v_l12);
        t1107 = (int)(t1103);
        ((C_00c78420*)(t1107))->FUN_00c78420((unsigned int)(t1106));
    }
    (*(int*)&v_l12[0]) = (int)((int)105801336);
    (*(int*)&v_l12[1]) = (int)(t1001);
    (*(int*)&v_l12[2]) = (int)(t1038);
    t1111 = (int)FUN_00b3d300();
    t1114 = (int)(t1111);
    t1115 = (int)((C_00f67d90*)(t1114))->FUN_00f67d90();
    if (t1115 != t1001) {
        t1118 = (int)((int)&v_l12);
        t1119 = (int)(t1115);
        ((C_00c78420*)(t1119))->FUN_00c78420((unsigned int)(t1118));
    }
    (*(int*)&v_l12[0]) = (int)((int)105801337);
    (*(int*)&v_l12[1]) = (int)(t1001);
    (*(int*)&v_l12[2]) = (int)(t1038);
    t1123 = (int)FUN_00b3d300();
    t1126 = (int)(t1123);
    t1127 = (int)((C_00f67d90*)(t1126))->FUN_00f67d90();
    if (t1127 != t1001) {
        t1132 = (int)((int)&v_l12);
        t1133 = (int)(t1127);
        ((C_00c78420*)(t1133))->FUN_00c78420((unsigned int)(t1132));
    }
    t1137 = (int)((int)(*(int*)g_015fd918));
    t1138 = (int)((C_006a25a0*)(t1137))->FUN_006a25a0((unsigned int)((int)102459318));
    if ((unsigned char)(t1138) != (unsigned char)0) {
        t48 = (int)((int)g_01478894);
        t1141 = (int)FUN_00932e80((unsigned int)(t48), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    } else {
        t48 = (int)((int)g_01478884);
        t1141 = (int)FUN_00932e80((unsigned int)(t48), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    }
    ((C_0067c8c0*)((int)FUN_0067cac0()))->FUN_0067c8c0((unsigned int)(t1141), (unsigned int)((int)1));
    ((C_0067c8c0*)((int)FUN_0067cac0()))->FUN_0067c8c0((unsigned int)((int)1593907219), (unsigned int)((int)1));
    ((C_0067c8c0*)((int)FUN_0067cac0()))->FUN_0067c8c0((unsigned int)((int)(-614524582)), (unsigned int)((int)1));
    ((C_0067c8c0*)((int)FUN_0067cac0()))->FUN_0067c8c0((unsigned int)((int)(-1875367220)), (unsigned int)((int)1));
    return;
}
