// 0x005bcaa0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct FUN_0041cb40 { int d[9]; FUN_0041cb40(const FUN_0041cb40&); };
struct il2c_vc1 {
    virtual ~il2c_vc1();
};

struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
struct C_0043bbc0 { int FUN_0043bbc0(unsigned int); };
struct C_00454280 { void FUN_00454280(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0048c790(...);
extern "C" float __cdecl FUN_00490a70(unsigned int, unsigned int, float, float, float, FUN_0041cb40, unsigned int, unsigned int, unsigned int, unsigned int, FUN_0041cb40);
extern "C" void __cdecl FUN_004961d0(...);
extern "C" int __cdecl FUN_004a37f0(...);
extern "C" void __cdecl FUN_004a7f30(...);
extern "C" void __cdecl FUN_004a8860(...);
struct C_004adc40 { int FUN_004adc40(); };
extern "C" int __cdecl FUN_005aa740(...);
struct C_005bc9b0 { void FUN_005bc9b0(unsigned int); };
struct C_0067c830 { void FUN_0067c830(unsigned int); };
extern "C" int __cdecl FUN_0067cac0(...);
extern "C" void __cdecl FUN_00f47380(...);

// @ 0x005bcaa0
extern "C" bool __fastcall FUN_005bcaa0(char* self, int edx_unused, int a4, float a8, float a12, int a16)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int v_l72;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1026;
    int t1030;
    int t1034;
    int t1035;
    int t1036;
    int t1039;
    int t1043;
    int t1044;
    int t1045;
    unsigned char t1046;
    int t1047;
    int t1048;
    unsigned char t1049;
    int t1050;
    int t1051;
    unsigned char t1052;
    int t1053;
    int t1054;
    int v_l56[5];
    int t1055;
    int t1058;
    int t1062;
    int t1066;
    int t1067;
    int t36;
    int t1075;
    float t1079;
    int t1080;
    float t1081;
    float t1082;
    int v_l68[3];
    float t1083;
    float t1084;
    int t1085;
    int t1086;
    int v_l36[9];
    int t1090;
    int t1091;
    unsigned char v_l74;
    int t1094;
    int t1095;
    int t47;
    int t1100;
    int t1101;
    int t1102;
    int t1103;
    int t1104;
    int t48;
    int t1109;
    int t1111;
    float t60;
    int t1115;
    int t1116;
    bool t1124;
    int il2c_f1;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 28));
    t1006 = (int)(*(int*)((char*)(t1005) + 40));
    t1007 = (int)(t1004 + (int)28);
    v_l72 = (int)(t1006);
    if (t1006 != (int)0) {
        *(int*)((char*)(t1006) + 8) += (int)1;
    }
    t1009 = (int)(*(int*)((char*)(t1004) + 44));
    t1010 = (int)(*(int*)((char*)(t1004) + 40));
    t1011 = (int)(t1004 + (int)40);
    t1012 = (int)(t1011);
    ((C_00454280*)(t1012))->FUN_00454280((unsigned int)(t1010), (unsigned int)(t1009));
    t1016 = (int)(*(int*)((char*)(t1007)));
    FUN_0048c790((unsigned int)(t1016), (unsigned int)(t1011), (unsigned int)((int)0));
    t1020 = (int)(*(int*)((char*)(t1004) + 44));
    t1021 = (int)(*(int*)((char*)(t1011)));
    il2c_f1 = 0;
    if (t1021 != t1020) {
        t1022 = (int)(*(int*)((char*)(t1007)));
        while ((int)*(int*)((char*)(t1021)) != t1022) {
            t1021 = (int)(t1021 + (int)4);
            if (t1021 != t1020) {
                continue;
            }
            il2c_f1 = 1;
            break;
        }
        if (il2c_f1 == 0) {
            if (t1021 != t1020) {
                t1023 = (int)(t1021 + (int)4);
                t1021 = (int)FUN_005aa740((unsigned int)(t1023), (unsigned int)(t1020), (unsigned int)(t1021), (unsigned int)(t1007));
            }
        }
    }
    t1026 = (int)(t1011);
    ((C_00454280*)(t1026))->FUN_00454280((unsigned int)(t1021), (unsigned int)(t1020));
    t1030 = (int)(*(int*)((char*)(t1007)));
    FUN_004961d0((unsigned int)(t1030), (unsigned int)(t1011));
    t1034 = (int)(v_l72);
    t1035 = (int)(t1034);
    t1036 = (int)((C_004adc40*)(t1035))->FUN_004adc40();
    if ((unsigned char)(t1036) == (unsigned char)0) {
        t1039 = (int)(*(int*)((char*)(t1007)));
        FUN_004a8860((unsigned int)(t1039), (unsigned int)(t1011));
    }
    t1043 = (int)(*(int*)((char*)(t1007)));
    t1044 = (int)(*(int*)((char*)(t1043) + 3528));
    t1045 = (int)((unsigned int)(t1044) >> (int)12);
    t1046 = (unsigned char)((unsigned char)(t1045) & (unsigned char)1);
    if (t1046 == (unsigned char)0) {
        t1047 = (int)(*(int*)((char*)(t1043) + 3532));
        t1048 = (int)((unsigned int)(t1047) >> (int)12);
        t1049 = (unsigned char)((unsigned char)(t1048) & (unsigned char)1);
        if (t1049 != (unsigned char)0 || (t1050 = (int)(*(int*)((char*)(t1043) + 3532)), t1051 = (int)((unsigned int)(t1050) >> (int)13), t1052 = (unsigned char)((unsigned char)(t1051) & (unsigned char)1), t1052 != (unsigned char)0)) {
            t1053 = (int)(*(int*)((char*)(t1043) + 40));
            t1054 = (int)((int)&v_l56);
            t1055 = (int)FUN_004a37f0((unsigned int)(t1054), (unsigned int)(t1053), (unsigned int)((int)1613232986));
            t1058 = (int)(t1004 + (int)60);
            ((C_005bc9b0*)(t1058))->FUN_005bc9b0((unsigned int)(t1055));
            t1062 = (int)(v_l56[0]);
            if (t1062 != (int)0) {
                if ((int)*(int*)((char*)(t1062) - 4) != (int)0) {
                    FUN_00f47380((unsigned int)(t1062));
                }
            }
        }
        t1066 = (int)(*(int*)((char*)(t1004) + 64));
        t1067 = (int)(t1066 - (int)*(int*)((char*)(t1004) + 60));
        t36 = (int)(t1067 & (int)(-4));
        if (t36 == (int)0) {
            ((C_0067c830*)((int)FUN_0067cac0()))->FUN_0067c830((unsigned int)((int)256501826));
        }
    }
    t1075 = (int)(*(int*)((char*)(t1007)));
    FUN_004a7f30((unsigned int)(t1075), (unsigned int)(t1011), (unsigned int)((int)0));
    t1079 = a8;
    t1080 = (int)(*(int*)((char*)(t1007)));
    *(float*)((char*)(t1004) + 92) = t1079;
    t1081 = a12;
    *(float*)((char*)(t1004) + 96) = t1081;
    t1082 = *(float*)((char*)(t1080) + 72);
    (*(float*)&v_l68[0]) = t1082;
    t1083 = *(float*)((char*)(t1080) + 76);
    (*(float*)&v_l68[1]) = t1083;
    t1084 = *(float*)((char*)(t1080) + 80);
    t1085 = (int)(t1080 + (int)96);
    t1086 = (int)((int)&v_l36);
    (*(float*)&v_l68[2]) = t1084;
    ((C_0041cb40*)(t1086))->FUN_0041cb40((unsigned int)(t1085));
    t1090 = (int)(*(int*)((char*)(t1007)));
    t1091 = (int)((C_0043bbc0*)(t1090))->FUN_0043bbc0((unsigned int)((int)0));
    v_l74 = (unsigned char)((unsigned char)(t1091));
    t1094 = (int)(*(int*)((char*)(t1007)));
    t1095 = (int)(t1094 + (int)168);
    t47 = (int)(t1095);
    t1100 = (int)(*(int*)((char*)(t1007)));
    t1101 = (int)((int)&v_l74);
    t1102 = (int)((int)&v_l36);
    t1103 = (int)((int)&v_l68);
    t1104 = (int)(t1100 + (int)168);
    t48 = (int)(t1104);
    t1109 = (int)(*(int*)((char*)(t1007)));
    t1111 = (int)(*(int*)((char*)(t1007)));
    t60 = (float)FUN_00490a70((unsigned int)(t1111), (unsigned int)(t1011), *(float*)((char*)(t1109) + 72), *(float*)((char*)(t1109) + 76), *(float*)((char*)(t1109) + 80), (*(FUN_0041cb40*)(t48)), (unsigned int)(t1103), (unsigned int)(t1102), (unsigned int)(t1101), (unsigned int)((int)1), (*(FUN_0041cb40*)(t47)));
    if (t60 > -1.0f) {
        *(unsigned char*)((char*)(t1004) + 112) = (unsigned char)((int)1);
    }
    if (t1034 != (int)0) {
        t1115 = (int)(*(int*)((char*)(t1034) + 8));
        t1116 = (int)(t1034 + (int)4);
        *(int*)((char*)(t1116) + 4) = (int)(t1115 + (int)(-1));
        if (t1115 + (int)(-1) == (int)0) {
            *(int*)((char*)(t1116) + 4) = (int)((int)1);
            delete (il2c_vc1*)(t1116);
        }
    }
    t1124 = true;
    return (bool)(t1124);
}
