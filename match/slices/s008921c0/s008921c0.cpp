// 0x008921c0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" unsigned char g_013cc2d8[];
extern "C" unsigned char g_013cc2dc[];
extern "C" unsigned char g_0142ea58[];
struct C_00885d30 { void FUN_00885d30(unsigned int, unsigned int); };
struct C_00886430 { int FUN_00886430(unsigned int, unsigned int); };
struct C_00886490 { void FUN_00886490(unsigned int, unsigned int, unsigned int); };
struct C_00886d40 { int FUN_00886d40(unsigned int); };
struct C_00890fc0 { void FUN_00890fc0(); };
extern "C" void __cdecl FUN_008c1c30(...);

// @ 0x008921c0
extern "C" bool __fastcall FUN_008921c0(char* self, int edx_unused, int a4, int a8, int a12, float a16, float a20)
{
    int v_l40;
    int t1004;
    int t1006;
    int v_l28;
    int t1010;
    int t1011;
    unsigned short t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1019;
    int t1021;
    int t1023;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1031;
    bool t1038;
    float t1040;
    float t1042;
    float t1043;
    int t1046;
    float t1047;
    int t1050;
    unsigned char t11;
    int t1051;
    int t1052;
    int t1064;
    int t1065;
    int t1066;
    int t1067;
    int t1068;
    int t1069;
    int t1070;
    int t1071;
    int t1075;
    int t1076;
    int t1077;
    float t1078;
    int t1079;
    float t1080;
    int t1081;
    int t1082;
    float t1083;
    float t1084;
    int t1086;
    float t1087;
    int t1089;
    float t1090;
    int t1092;
    int t1093;
    int t1094;
    int t1095;
    int t1099;
    int v_l24[6];
    int t1114;
    bool t1122;
    bool t1130;
    t1004 = (int)((int)(self));
    t1006 = (int)(t1004 + (int)40);
    v_l28 = (int)(t1006);
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2d8))((unsigned int)(t1006));
    t1010 = (int)(*(int*)((char*)(t1004) + 348));
    t1011 = (int)((int)0);
    if (t1010 != t1011) {
        t1012 = (unsigned short)((unsigned short)(a8));
        t1013 = (int)((int)65534);
        if (t1012 == (unsigned short)(t1013)) {
            t1014 = (int)(*(int*)((char*)(t1004) + 160));
            t1015 = (int)(t1014 - (int)1);
            t1019 = (int)(((int)(t1015) != (int)((int)0)) ? (int)((int)1) : (int)((int)8));
            *(int*)((char*)(t1004) + 324) = (int)(t1019);
            t1021 = (int)(t1004 + (int)292);
            *(int*)((char*)(t1021)) = (int)(t1011);
            *(int*)((char*)(t1004) + 296) = (int)(t1011);
            *(int*)((char*)(t1004) + 328) = (int)(t1011);
            *(int*)((char*)(t1004) + 320) = (int)(t1011);
            *(int*)&(a8) = (int)(t1013);
            t1023 = (int)((C_00886d40*)(((int)(t1004 + (int)256))))->FUN_00886d40((unsigned int)(((int)((int)&a8))));
            t1026 = (int)(*(int*)((char*)(t1023)));
            *(int*)((char*)(t1004) + 300) = (int)(t1026);
            t1027 = (int)(*(int*)((char*)(t1023) + 4));
            *(int*)((char*)(t1004) + 304) = (int)(t1027);
            t1028 = (int)(*(int*)((char*)(t1023) + 8));
            *(int*)((char*)(t1004) + 308) = (int)(t1028);
            t1029 = (int)(*(int*)((char*)(t1023) + 12));
            *(int*)((char*)(t1004) + 312) = (int)(t1029);
            t1031 = (int)(*(int*)((char*)(t1023) + 16));
            *(int*)((char*)(t1004) + 316) = (int)(t1031);
            *(int*)((char*)((int)(a4))) = (int)(t1021);
            ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2dc))((unsigned int)(t1006));
            t1038 = true;
            return (bool)(t1038);
        }
        t1040 = a16;
        t1042 = (float)0;
        t1043 = 64.0f;
        if (!(t1040 == t1042)) {
            t1046 = (int)((t1040 * t1043));
            *(unsigned char*)&(v_l40) = (unsigned char)((unsigned char)(t1046));
        } else {
            *(unsigned char*)&(v_l40) = (unsigned char)((int)0);
        }
        t1047 = a20;
        if (!(t1047 == t1042)) {
            t1050 = (int)((t1047 * t1043));
            *(unsigned char*)&a20 = (unsigned char)((unsigned char)(t1050));
        } else {
            *(unsigned char*)&a20 = (unsigned char)((int)0);
        }
        if ((int)*(int*)((char*)(t1004) + 160) == (int)1 || (*(unsigned char*)&a16 = (unsigned char)((int)0), (int)*(int*)((char*)(t1004) + 164) != t1011)) {
            *(unsigned char*)&a16 = (unsigned char)((int)3);
        }
        t11 = (unsigned char)((unsigned char)(a12) & (unsigned char)1);
        t1051 = (int)((int)131);
        if (t11 == (unsigned char)0) {
            t1051 = (int)((int)139);
        }
        t1052 = (int)(t1004 + (int)352);
        FUN_008c1c30((unsigned int)(t1010), (unsigned int)(((int)(t1012))), (unsigned int)(((int)(v_l40))), (unsigned int)(((int)((int)(*(int*)&a20)))), (unsigned int)(((int)((int)(*(int*)&a16)))), (unsigned int)(t1051), (unsigned int)(t1052));
        if ((int)*(int*)((char*)(t1004) + 164) != t1011) {
            ((C_00890fc0*)(((int)(t1004))))->FUN_00890fc0();
        }
        *(int*)((char*)(t1004) + 332) += (int)1;
        if ((int)*(int*)((char*)(t1052)) == t1011) {
            t1064 = (int)(*(int*)((char*)(t1004) + 348));
            t1065 = (int)(*(int*)((char*)(t1064) + 268));
            t1066 = (int)(t1064 + (int)268); int& ax1 = t1066;
            t1067 = (int)(t1004 + (int)292);
            *(int*)((char*)(t1067)) = (int)(t1065);
            t1068 = (int)(*(int*)((char*)(t1064) + 272));
            *(int*)((char*)(t1004) + 296) = (int)(t1068);
            t1069 = (int)(*(int*)((char*)(t1064) + 276));
            *(int*)((char*)(t1004) + 328) = (int)(t1069);
            if ((int)*(int*)((char*)(t1004) + 164) == t1011) {
                t1070 = (int)(*(int*)((char*)(t1004) + 160));
                t1071 = (int)(t1070 - (int)1);
                t1075 = (int)(((int)(t1071) != (int)((int)0)) ? (int)((int)1) : (int)((int)8));
                *(int*)((char*)(t1004) + 324) = (int)(t1075);
                t1076 = (int)(*(int*)((char*)(t1064) + 280));
                *(int*)((char*)(t1004) + 320) = (int)(t1076);
            } else {
                *(int*)((char*)(t1004) + 324) = (int)((int)32);
                t1077 = (int)(*(int*)((char*)(t1064) + 284));
                *(int*)((char*)(t1004) + 320) = (int)(t1077);
            }
            t1078 = (float)(*(int*)((char*)(ax1)));
            *(float*)((char*)(t1004) + 300) = t1078;
            char* op1 = (char*)(t1004) + 348;
            t1079 = (int)(*(int*)(op1));
            t1080 = (float)(*(int*)((char*)(t1079) + 272));
            t1081 = (int)(t1004 + (int)300);
            *(float*)((char*)(t1081) + 4) = t1080;
            t1082 = (int)(*(int*)((char*)(t1004) + 348));
            t1083 = (float)(*(int*)((char*)(t1082) + 228));
            t1084 = 0.015625f;
            *(float*)((char*)(t1081) + 8) = (t1083 * t1084);
            t1086 = (int)(*(int*)((char*)(t1004) + 348));
            t1087 = (float)(*(int*)((char*)(t1086) + 224));
            *(float*)((char*)(t1081) + 12) = (t1087 * t1084);
            t1089 = (int)(*(int*)((char*)(t1004) + 348));
            t1090 = (float)(*(int*)((char*)(t1089) + 208));
            t1092 = (int)(t1004 + (int)256);
            *(float*)((char*)(t1081) + 16) = (t1090 * *(float*)g_0142ea58);
            t1093 = (int)(*(int*)((char*)(t1092) + 8));
            t1094 = (int)(*(int*)((char*)(t1092) + 4));
            t1095 = (int)(*(int*)((char*)(t1094) + (t1093)*4));
            t1099 = (int)((C_00886430*)(((int)(t1092))))->FUN_00886430((unsigned int)(((int)((int)&v_l40))), (unsigned int)(((int)((int)&a8))));
            if ((int)*(int*)((char*)(t1099)) == t1095) {
                ((C_00885d30*)(((int)((int)&v_l24))))->FUN_00885d30((unsigned int)(((int)((int)&a8))), (unsigned int)(t1081));
                *(unsigned char*)&(a8) = (unsigned char)((int)0);
                ((C_00886490*)(((int)(t1092))))->FUN_00886490((unsigned int)(((int)((int)&v_l40))), (unsigned int)(((int)((int)&v_l24))), (unsigned int)(((int)((int)(a8)))));
            }
            t1114 = (int)(v_l28);
            *(int*)((char*)((int)(a4))) = (int)(t1067);
            ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2dc))((unsigned int)(t1114));
            t1122 = true;
            return (bool)(t1122);
        }
    }
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2dc))((unsigned int)(t1006));
    t1130 = false;
    return (bool)(t1130);
}
