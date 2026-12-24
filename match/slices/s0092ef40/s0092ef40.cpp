// 0x0092ef40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0092e3d0/s0092e3d0.cpp, src/game/UTFSpore_Win32/EAFileDirectory.cpp.
#include <string.h>
#pragma intrinsic(wcscmp)
extern "C" unsigned char g_013cc1f4[];
extern "C" unsigned char g_0143660c[];
extern "C" unsigned char g_01436614[];
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
struct C_005c3d90 { void FUN_005c3d90(unsigned int); };
extern "C" int __cdecl FUN_0092e730(...);
extern "C" int __cdecl FUN_0092e8e0(...);
struct C_0092ea70 { int FUN_0092ea70(); };
struct C_0092eec0 { void FUN_0092eec0(); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_w1 { int x; };
extern "C" int __stdcall FUN_0092ef40(int a4, int a8, int a12, int a16, int a20, il2c_w1 a24)
{
    int t1002;
    int v_l1656[414];
    int t1010;
    int t1011;
    int t1012;
    int t1015;
    unsigned char t1017;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1024;
    int t1026;
    unsigned char t19;
    int t1028;
    int t1032;
    int t1033;
    int t1036;
    int t1037;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t26;
    int t1044;
    int t1045;
    int t1049;
    int t1050;
    int t1053;
    int t1054;
    int t1055;
    int t1056;
    int t1059;
    int t1060;
    int t1061;
    int t1062;
    int t1065;
    unsigned char t33;
    int t1066;
    int t1070;
    int t1071;
    int t1074;
    int t1075;
    int t1078;
    int t1079;
    int t1080;
    int t1081;
    int t40;
    int t1082;
    int t1083;
    int t1087;
    int t1088;
    int t1091;
    int t1092;
    int t1093;
    int t1094;
    int t1097;
    int t1098;
    int t1099;
    int t1100;
    int t1103;
    int t1104;
    int t1105;
    int t1107;
    unsigned char t55;
    int t1114;
    int t1118;
    int t1119;
    int t1120;
    unsigned char t61;
    int t1124;
    int t1128;
    int t1129;
    int t1130;
    int t1137;
    int t1140;
    t1002 = (int)((int)&v_l1656);
    memset((void*)((unsigned int)(t1002)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)1656)));
    t1010 = (int)((int)&v_l1656);
    t1011 = (int)((int)0);
    t1012 = (int)FUN_0092e730((unsigned int)(a4), (unsigned int)(a12), (unsigned int)(t1010), (unsigned int)(a24.x));
    t1015 = (int)(t1012);
    if (t1015 != (int)0) {
        t1017 = (unsigned char)((unsigned char)(a16));
        t1019 = (int)((int)(a8));
        while ((unsigned int)(t1011) < (unsigned int)((int)(a20))) {
            t1020 = (int)((int)g_01436614);
            t1021 = (int)(t1015);
            t1022 = (int)wcscmp((const wchar_t*)(t1021), (const wchar_t*)(t1020));
            if (t1022 != (int)0) {
                t1020 = (int)((int)g_0143660c);
                t1024 = (int)(t1015);
                t1026 = (int)wcscmp((const wchar_t*)(t1024), (const wchar_t*)(t1020));
                if (t1026 != (int)0) {
                    if ((unsigned char)*(unsigned char*)((char*)(t1015) + 520) != (unsigned char)0) {
                        t19 = (unsigned char)(t1017 & (unsigned char)1);
                        if (t19 != (unsigned char)0) {
                            t1028 = (int)(t1019);
                            t1011 = (int)(t1011 + (int)1);
                            ((C_0092eec0*)(t1028))->FUN_0092eec0();
                            t1032 = (int)(t1019);
                            t1033 = (int)((C_0092ea70*)(t1032))->FUN_0092ea70();
                            t1036 = (int)(t1019);
                            *(int*)((char*)(t1033)) = (int)((int)1);
                            t1037 = (int)((C_0092ea70*)(t1036))->FUN_0092ea70();
                            t1040 = (int)(t1037 + (int)4);
                            t1041 = (int)(t1015);
                            if ((unsigned short)*(unsigned short*)((char*)(t1015)) != (unsigned short)0) {
                                do {
                                    t1041 = (int)(t1041 + (int)2);
                                } while ((unsigned short)*(unsigned short*)((char*)(t1041)) != (unsigned short)0);
                            }
                            t1042 = (int)(t1041 - t1015);
                            t1043 = (int)(t1042 >> (int)1);
                            t26 = (int)(t1043 * (int)2);
                            t1044 = (int)(t1015 + t26);
                            t1045 = (int)(t1040);
                            ((C_00423650*)(t1045))->FUN_00423650((unsigned int)(t1015), (unsigned int)(t1044));
                            t1049 = (int)(t1019);
                            t1050 = (int)((C_0092ea70*)(t1049))->FUN_0092ea70();
                            t1053 = (int)(*(int*)((char*)(t1015) + 1632));
                            *(int*)((char*)(t1050) + 24) = (int)(t1053);
                            t1054 = (int)(*(int*)((char*)(t1015) + 1636));
                            t1055 = (int)(t1019);
                            *(int*)((char*)(t1050) + 28) = (int)(t1054);
                            t1056 = (int)((C_0092ea70*)(t1055))->FUN_0092ea70();
                            t1059 = (int)(*(int*)((char*)(t1015) + 1648));
                            *(int*)((char*)(t1056) + 32) = (int)(t1059);
                            t1060 = (int)(*(int*)((char*)(t1015) + 1652));
                            t1061 = (int)(t1019);
                            *(int*)((char*)(t1056) + 36) = (int)(t1060);
                            t1062 = (int)((C_0092ea70*)(t1061))->FUN_0092ea70();
                            t1020 = (int)(*(int*)((char*)(t1015) + 1640));
                            *(int*)((char*)(t1062) + 40) = (int)(t1020);
                            t1065 = (int)(*(int*)((char*)(t1015) + 1644));
                            *(int*)((char*)(t1062) + 44) = (int)(t1065);
                        }
                    } else {
                        t33 = (unsigned char)(t1017 & (unsigned char)2);
                        if (t33 != (unsigned char)0) {
                            t1066 = (int)(t1019);
                            t1011 = (int)(t1011 + (int)1);
                            ((C_0092eec0*)(t1066))->FUN_0092eec0();
                            t1070 = (int)(t1019);
                            t1071 = (int)((C_0092ea70*)(t1070))->FUN_0092ea70();
                            t1074 = (int)(t1019);
                            *(int*)((char*)(t1071)) = (int)((int)2);
                            t1075 = (int)((C_0092ea70*)(t1074))->FUN_0092ea70();
                            t1078 = (int)(t1075 + (int)4);
                            t1079 = (int)(t1015);
                            if ((unsigned short)*(unsigned short*)((char*)(t1015)) != (unsigned short)0) {
                                do {
                                    t1079 = (int)(t1079 + (int)2);
                                } while ((unsigned short)*(unsigned short*)((char*)(t1079)) != (unsigned short)0);
                            }
                            t1080 = (int)(t1079 - t1015);
                            t1081 = (int)(t1080 >> (int)1);
                            t40 = (int)(t1081 * (int)2);
                            t1082 = (int)(t1015 + t40);
                            t1083 = (int)(t1078);
                            ((C_00423650*)(t1083))->FUN_00423650((unsigned int)(t1015), (unsigned int)(t1082));
                            t1087 = (int)(t1019);
                            t1088 = (int)((C_0092ea70*)(t1087))->FUN_0092ea70();
                            t1091 = (int)(*(int*)((char*)(t1015) + 1632));
                            *(int*)((char*)(t1088) + 24) = (int)(t1091);
                            t1092 = (int)(*(int*)((char*)(t1015) + 1636));
                            *(int*)((char*)(t1088) + 28) = (int)(t1092);
                            t1093 = (int)(t1019);
                            t1094 = (int)((C_0092ea70*)(t1093))->FUN_0092ea70();
                            t1097 = (int)(*(int*)((char*)(t1015) + 1648));
                            *(int*)((char*)(t1094) + 32) = (int)(t1097);
                            t1098 = (int)(*(int*)((char*)(t1015) + 1652));
                            *(int*)((char*)(t1094) + 36) = (int)(t1098);
                            t1099 = (int)(t1019);
                            t1100 = (int)((C_0092ea70*)(t1099))->FUN_0092ea70();
                            t1103 = (int)(*(int*)((char*)(t1015) + 1640));
                            *(int*)((char*)(t1100) + 40) = (int)(t1103);
                            t1020 = (int)(*(int*)((char*)(t1015) + 1644));
                            *(int*)((char*)(t1100) + 44) = (int)(t1020);
                        }
                    }
                }
            }
            t1104 = (int)((int)(a24.x));
            t1105 = (int)FUN_0092e8e0((unsigned int)(t1015), (unsigned int)(t1104));
            if (t1105 != (int)0) {
                continue;
            }
            t1107 = (int)(*(int*)((char*)(t1015) + 1564));
            if (t1107 != (int)0) {
                if (t1107 != (int)(-1)) {
                    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc1f4))((unsigned int)(t1107));
                }
            }
            if ((unsigned char)*(unsigned char*)((char*)(t1015) + 521) != (unsigned char)0) {
                FUN_00f47380((unsigned int)(t1015));
            }
            break;
        }
        t55 = (unsigned char)(t1017 & (unsigned char)4);
        if (t55 != (unsigned char)0) {
            if ((unsigned int)(t1011) < (unsigned int)((int)(a20))) {
                t1114 = (int)(t1019);
                t1011 = (int)(t1011 + (int)1);
                ((C_0092eec0*)(t1114))->FUN_0092eec0();
                t1118 = (int)(*(int*)((char*)(t1019) + 8));
                *(int*)((char*)(t1118)) = (int)((int)1);
                t1119 = (int)(*(int*)((char*)(t1019) + 8));
                t1120 = (int)(t1119 + (int)4);
                ((C_005c3d90*)(t1120))->FUN_005c3d90((unsigned int)((int)g_01436614));
            }
        }
        t61 = (unsigned char)(t1017 & (unsigned char)8);
        if (t61 != (unsigned char)0) {
            if ((unsigned int)(t1011) < (unsigned int)((int)(a20))) {
                t1124 = (int)(t1019);
                t1011 = (int)(t1011 + (int)1);
                ((C_0092eec0*)(t1124))->FUN_0092eec0();
                t1128 = (int)(*(int*)((char*)(t1019) + 8));
                *(int*)((char*)(t1128)) = (int)((int)1);
                t1129 = (int)(*(int*)((char*)(t1019) + 8));
                t1130 = (int)(t1129 + (int)4);
                ((C_005c3d90*)(t1130))->FUN_005c3d90((unsigned int)((int)g_0143660c));
            }
        }
        t1137 = (int)(t1011);
        t1011 = (int)(t1137);
    }
    return t1011;
}
