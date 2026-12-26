// 0x006fb310: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_gm0 { int m(unsigned int, unsigned int); };
typedef int (il2c_gm0::*il2c_gp0)(unsigned int, unsigned int);
struct il2c_gm1 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm1::*il2c_gp1)(unsigned int, unsigned int);

extern "C" unsigned char g_01401b70[];
extern "C" unsigned char g_0140b9cc[];
extern "C" unsigned char g_0140bb6c[];
extern "C" unsigned char g_015345a0[];
extern "C" unsigned char g_015345a4[];
extern "C" unsigned char g_016198c0[];
extern "C" unsigned char g_01620300[];
extern "C" unsigned char g_016f89d0[];
extern "C" int __cdecl FUN_006f9f00(...);
extern "C" int __cdecl FUN_006fa010(...);
extern "C" int __cdecl FUN_006fa0a0(...);
extern "C" int __cdecl FUN_006fa130(...);
extern "C" void __cdecl FUN_006fb150(...);
extern "C" int __cdecl FUN_006fb1b0(...);
extern "C" int __cdecl FUN_006fd9a0(...);
extern "C" int __cdecl FUN_006fd9c0(...);
extern "C" int __cdecl FUN_007776f0(...);
extern "C" int __stdcall FUN_011e1fd4(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);

// @ 0x006fb310
extern "C" void __cdecl FUN_006fb310(int a4, int a8, int a12)
{
    int v_l76;
    int t1003;
    int t1005;
    int t1006;
    int v_l68;
    int v_l56[5];
    int v_l60;
    int v_l64;
    unsigned char v_l77;
    int v_l72;
    int t1011;
    int t1012;
    int v_l32[8];
    int t1013;
    int v_l36;
    unsigned char t1014;
    unsigned char t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t2;
    unsigned char t1021;
    int t1022;
    int t1023;
    int t1024;
    unsigned char t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    unsigned char t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1010;
    int t1038;
    int t1039;
    int t1008;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t1046;
    int t1049;
    int t1052;
    int t1053;
    int t1056;
    unsigned char t27;
    unsigned char t29;
    int t1060;
    int t1061;
    unsigned char t1062;
    int t1063;
    int t1064;
    int t1065;
    int t1066;
    int t1067;
    int t1057;
    int t1071;
    int t1072;
    int t1075;
    int t1076;
    int t1079;
    int t1080;
    int t1081;
    int t1082;
    int t1083;
    int t1084;
    int t1085;
    unsigned char t47;
    int t1088;
    int t1089;
    int t1090;
    int t1091;
    int t1094;
    int t1100;
    int t1102;
    int t1103;
    int t1105;
    int t1107;
    int t1108;
    int t1111;
    int t1116;
    t1003 = (int)((int)0);
    t1005 = (int)((int)0);
    t1006 = (int)((int)0);
    v_l68 = (int)(t1005);
    (*(int*)&v_l56[0]) = (int)(t1003);
    v_l60 = (int)(t1003);
    v_l64 = (int)((int)g_01620300);
    v_l77 = (unsigned char)((int)0);
    v_l72 = (int)(t1006);
    v_l76 = (int)(t1003);
    v_l68 = (int)(t1003);
    FUN_006fb150();
    t1011 = (int)((int)(a8));
    t1012 = (int)((int)&v_l32);
    t1013 = (int)(t1012 - t1011);
    v_l36 = (int)(t1003);
    (*(int*)&v_l56[1]) = (int)(t1003);
    (*(int*)&v_l56[2]) = (int)(t1011);
    (*(int*)&v_l56[3]) = (int)(t1013);
    for (;;) {
        t1013 = (int)((*(int*)&v_l56[3]));
        t1014 = (unsigned char)(*(unsigned char*)((char*)(t1011)));
        if (t1014 != (unsigned char)0) {
            t1015 = (unsigned char)(v_l77);
            *(unsigned char*)((char*)(t1013) + t1011) = (unsigned char)(t1015);
            t1016 = (int)(t1014);
            t1017 = (int)(t1016);
            t1018 = (int)(t1017 * (int)100);
            t1019 = (int)(t1018 + (int)g_016198c0);
            t1020 = (int)(*(int*)((char*)(t1019) + 56));
            v_l76 = (int)(v_l76 | t1020);
            t1005 = (int)(t1005 | (int)*(int*)((char*)(t1019) + 60));
            (*(int*)&v_l56[4]) = (int)(t1016);
            t2 = (int)(t1020 & (int)(-65536));
            if (t2 != (int)0) {
                t1021 = (unsigned char)(*(unsigned char*)((char*)(t1019) + 58));
                t1022 = (int)(t1015);
                t1023 = (int)(t1021);
                t1024 = (int)(t1023 + t1022);
                if (t1024 > (int)8) {
                    t1025 = (unsigned char)((int)8);
                    t1021 = (unsigned char)(t1025 - t1015);
                }
                t1026 = (int)(t1021);
                if ((unsigned int)(t1026) > (unsigned int)0) {
                    t1027 = (int)(t1022 + (int)6);
                    t1006 = (int)(v_l72);
                    do {
                        t1028 = (int)((int)1);
                        t1029 = (int)(t1028 << (t1027));
                        t1027 = (int)(t1027 + (int)1);
                        t1006 = (int)(t1006 | t1029);
                        t1026 = (int)(t1026 - (int)1);
                    } while (t1026 != (int)0);
                    t1015 = (unsigned char)(v_l77);
                    t1016 = (int)((*(int*)&v_l56[4]));
                    v_l72 = (int)(t1006);
                } else {
                    t1006 = (int)(v_l72);
                }
                t1030 = (unsigned char)(t1015 + t1021);
                v_l77 = (unsigned char)(t1030);
            }
            if ((unsigned char)*(unsigned char*)((char*)(t1019) + 65) > (unsigned char)0 || !((unsigned char)*(unsigned char*)((char*)(t1019) + 64) <= (unsigned char)0 && (t1031 = (int)(*(int*)((char*)(t1019) + 20)), t1031 == (int)*(int*)((char*)(t1019) + 24)))) {
                t1032 = (int)(v_l68);
                t1033 = (int)((int)&v_l36);
                t1034 = (int)(v_l64);
                t1035 = (int)FUN_006fb1b0((unsigned int)(t1034), (unsigned int)(t1016), (unsigned int)(t1033), (unsigned int)(t1032));
                v_l64 = (int)(t1035);
            }
            t1010 = (int)(*(unsigned char*)((char*)(t1019) + 64));
            t1038 = (int)((*(int*)&v_l56[1]));
            t1039 = (int)((*(int*)&v_l56[2]));
            v_l68 = (int)(v_l68 + t1010);
            t1008 = (int)(t1038 + (int)1);
            t1011 = (int)(t1039 + (int)1);
            t1003 = (int)((int)0);
            (*(int*)&v_l56[1]) = (int)(t1008);
            (*(int*)&v_l56[2]) = (int)(t1011);
            if ((unsigned int)(t1008) < (unsigned int)32) {
                continue;
            }
        }
        break;
    }
    t1040 = (int)(v_l77);
    t1041 = (int)(v_l76);
    t1042 = (int)(v_l64);
    v_l68 = (int)(t1005);
    t1043 = (int)FUN_006f9f00((unsigned int)(t1042), (unsigned int)(t1041), (unsigned int)(t1040), (unsigned int)(t1006));
    t1046 = (int)FUN_006fa010((unsigned int)(t1043), (unsigned int)(t1005));
    t1049 = (int)FUN_006fa0a0((unsigned int)(t1046), (unsigned int)(t1005));
    t1052 = (int)((int)(*(int*)g_015345a4));
    t1053 = (int)FUN_006fd9a0((unsigned int)(t1049), (unsigned int)(t1052));
    t1056 = (int)FUN_006fd9a0((unsigned int)(t1053), (unsigned int)((int)g_01401b70));
    t27 = (unsigned char)((unsigned char)(t1005) & (unsigned char)2);
    if (t27 != (unsigned char)0) {
        t29 = (unsigned char)((unsigned char)(v_l76) & (unsigned char)32);
        if (t29 != (unsigned char)0) {
            t1056 = (int)FUN_006fd9a0((unsigned int)(t1056), (unsigned int)((int)g_0140b9cc));
        }
    }
    t1060 = (int)((int)(a8));
    t1061 = (int)((int)0);
    for (;;) {
        t1062 = (unsigned char)(*(unsigned char*)((char*)(t1060)));
        if (t1062 != (unsigned char)0) {
            t1063 = (int)((*(int*)&v_l56[3]));
            t1064 = (int)(*(unsigned char*)((char*)(t1060) + t1063));
            t1065 = (int)(t1062);
            t1066 = (int)(t1065 * (int)100);
            t1067 = (int)(t1066 + (int)g_016198c0);
            t1056 = (int)FUN_006fd9c0((unsigned int)(t1056), (unsigned int)(((int)(*(int*)((char*)(t1067) + 4)))), (unsigned int)((int)0), (unsigned int)(t1064), (unsigned int)(t1003), (unsigned int)((int)0));
            t1057 = (int)(*(unsigned char*)((char*)(t1067) + 64));
            t1061 = (int)(t1061 + (int)1);
            t1003 = (int)(t1003 + t1057);
            t1060 = (int)(t1060 + (int)1);
            if ((unsigned int)(t1061) < (unsigned int)32) {
                continue;
            }
        }
        break;
    }
    t1071 = (int)(v_l68);
    t1072 = (int)FUN_006fa130((unsigned int)(t1056), (unsigned int)(t1071));
    t1075 = (int)((int)(*(int*)g_015345a0));
    t1076 = (int)FUN_006fd9a0((unsigned int)(t1072), (unsigned int)(t1075));
    t1079 = (int)((int)(a4));
    t1080 = (int)(t1076);
    *(unsigned char*)((char*)(t1076)) = (unsigned char)((int)0);
    t1081 = (int)(*(unsigned short*)((char*)(t1079) + 18));
    t1082 = (int)(t1080 - (int)g_01620300);
    if ((unsigned short)(t1081) > (unsigned short)0) {
        t1083 = (int)((unsigned short)(t1081));
        t1084 = (int)(t1083 | (int)(-65536));
    } else {
        t1084 = (int)((int)0);
    }
    t1085 = (int)FUN_007776f0((unsigned int)(t1084));
    t47 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1079) + 68) & (unsigned char)2);
    t1088 = (int)((int)18);
    if (t47 != (unsigned char)0) {
        t1088 = (int)((int)50);
    }
    t1089 = (int)((int)&v_l60);
    t1090 = (int)((int)&v_l56);
    t1091 = (int)FUN_011e1fd4((unsigned int)((int)g_01620300), (unsigned int)(t1082), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_0140bb6c), (unsigned int)(t1085), (unsigned int)(t1088), (unsigned int)(t1090), (unsigned int)(t1089), (unsigned int)((int)0));
    if (t1091 >= (int)0) {
        t1094 = (int)(v_l60);
        if (t1094 != (int)0) {
            ((void (__stdcall*)(unsigned int))(*(int*)((char*)(((int)(*(int*)((char*)(t1094))))) + 8)))((unsigned int)(t1094));
            v_l60 = (int)((int)0);
        }
        t1100 = (int)((int)(*(int*)g_016f89d0));
        t1102 = (int)((int)(a12));
        t1103 = (int)((*(int*)&v_l56[0]));
        t1105 = (int)(t1102 + (int)32);
        t1107 = (int)(((int)(*(int*)((char*)(t1100)))) + (int)424);
        t1108 = (int)(((il2c_gm0*)(t1105))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1103))))) + 12))))((unsigned int)(t1103), (unsigned int)(t1105));
        t1111 = (int)((int)(*(int*)g_016f89d0));
        (((il2c_gm1*)(t1111))->*(*(il2c_gp1*)&(*(int*)((char*)(t1107)))))((unsigned int)(t1111), (unsigned int)(t1108));
        t1116 = (int)((*(int*)&v_l56[0]));
        t1091 = (int)((int (__stdcall*)(unsigned int))(*(int*)((char*)(((int)(*(int*)((char*)(t1116))))) + 8)))((unsigned int)(t1116));
    }
    return;
}
