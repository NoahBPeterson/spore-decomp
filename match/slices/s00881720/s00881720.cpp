// 0x00881720: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00880910/s00880910.cpp, src/game/UTFSpore_Win32/EALocale.cpp.
extern "C" unsigned char g_01650470[];
#include <string.h>
extern "C" unsigned char r8813e0_g_013cc408[];
extern "C" unsigned char r8813e0_g_014278e4[];
extern "C" unsigned char r8813e0_g_015490e4[];
extern "C" int __cdecl FUNr8813e0_0087d6d0(...);
struct r8813e0_C_0087e080 { void FUNr8813e0_0087e080(unsigned int); };
extern "C" void __cdecl FUNr8813e0_0087f370(...);
extern "C" int __cdecl FUNr8813e0_008804d0(...);
extern "C" int __cdecl FUNr8813e0_00880910(...);
extern "C" void __cdecl FUNr8813e0_0092d060(__int64, unsigned int, unsigned int);
extern "C" void __cdecl FUNr8813e0_00f47380(...);

static __declspec(noinline) int FUN_008813e0(int t1004, int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1002;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1028;
    int t1032;
    int t1036;
    int v_l1800[2];
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    unsigned char t14;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1051;
    int t1054;
    int t1056;
    int t1057;
    int t26;
    int t27;
    int t1058;
    int t28;
    int t1059;
    int t1060;
    int v_l1472[64];
    int t1064;
    unsigned char t32;
    int t1065;
    int t1069;
    unsigned char t37;
    int v_l1728[64];
    int t39;
    int t40;
    int t1071;
    int t1070;
    int t1074;
    int t1075;
    int t48;
    int t1076;
    unsigned char t50;
    int t1077;
    int t1078;
    int t1082;
    unsigned char t55;
    int t1083;
    int t1084;
    int t57;
    int t58;
    int t59;
    int t1086;
    int t1085;
    int t1089;
    int t1090;
    int t67;
    int t1091;
    int t1092;
    int t1096;
    int t1097;
    int t1098;
    int t1099;
    int t1100;
    int t1103;
    int t1104;
    int t1105;
    int t1106;
    int t1107;
    int t1108;
    int t1115;
    t1002 = (int)((int)(a8));
    t1005 = (int)(t1004);
    {
        int v_l1216[13];
        t1006 = (int)((int)(-1));
        if (t1005 != (int)0) {
            int v_l0;
            int v_l1164[291];
            int v_l1804;
            int v_l1808;
            t1007 = (int)((int)&v_l1164[19]);
            t1008 = (int)(t1006 + (int)5);
            do {
                t1010 = (int)(t1007 + (int)(-108));
                *(int*)((char*)(t1007) - 112) = (int)(t1010);
                *(int*)((char*)(t1007) - 124) = (int)(t1010);
                *(int*)((char*)(t1007) - 128) = (int)(t1010);
                t1011 = (int)(t1007 + (int)(-76));
                *(int*)((char*)(t1007) - 120) = (int)(t1011);
                t1012 = (int)((int)0);
                *(unsigned short*)((char*)(t1010)) = (unsigned short)((unsigned short)(t1012));
                t1013 = (int)(t1007 + (int)(-32));
                *(int*)((char*)(t1007) - 36) = (int)(t1013);
                *(int*)((char*)(t1007) - 48) = (int)(t1013);
                *(int*)((char*)(t1007) - 52) = (int)(t1013);
                *(int*)((char*)(t1007) - 44) = (int)(t1007);
                *(unsigned short*)((char*)(t1013)) = (unsigned short)((unsigned short)(t1012));
                t1014 = (int)(t1007 + (int)44);
                *(int*)((char*)(t1007) + 40) = (int)(t1014);
                t1015 = (int)(t1007 + (int)76);
                *(int*)((char*)(t1007) + 32) = (int)(t1015);
                *(int*)((char*)(t1007) + 28) = (int)(t1014);
                *(int*)((char*)(t1007) + 24) = (int)(t1014);
                t1016 = (int)((int)0);
                *(unsigned short*)((char*)(t1014)) = (unsigned short)((unsigned short)(t1016));
                t1017 = (int)(t1007 + (int)120);
                *(int*)((char*)(t1007) + 116) = (int)(t1017);
                t1018 = (int)(t1007 + (int)152);
                *(int*)((char*)(t1007) + 108) = (int)(t1018);
                *(int*)((char*)(t1007) + 104) = (int)(t1017);
                *(int*)((char*)(t1007) + 100) = (int)(t1017);
                t1019 = (int)((int)0);
                t1007 = (int)(t1007 + (int)304);
                t1008 = (int)(t1008 - (int)1);
                *(unsigned short*)((char*)(t1017)) = (unsigned short)((unsigned short)(t1019));
            } while (t1008 != (int)0);
            t1020 = (int)((int)&v_l1808);
            t1021 = (int)((int)&v_l1804);
            t1022 = (int)((int)&v_l1216);
            v_l1804 = (int)((int)16);
            t1023 = (int)FUNr8813e0_0087d6d0((unsigned int)(t1005), (unsigned int)(t1022), (unsigned int)(t1021), (unsigned int)(t1020));
            if ((unsigned char)(t1023) != (unsigned char)0) {
                if (v_l1808 == t1019) {
                    t1026 = (int)((int)(a24));
                    t1027 = (int)(v_l1804);
                    t1028 = (int)((int)&v_l1216);
                    FUNr8813e0_0087f370((unsigned int)(t1028), (unsigned int)(t1027), (unsigned int)(t1026));
                    t1032 = (int)(t1005);
                    t1036 = (int)wcslen((const wchar_t*)(t1032));
                    (*(int*)&v_l1800[0]) = (int)(t1005);
                    (*(int*)&v_l1800[1]) = (int)(t1036);
                    if (t1027 > (int)0) {
                        v_l1808 = (int)(t1027);
                        t1037 = (int)((int)(*(int*)r8813e0_g_013cc408));
                        t1038 = (int)((int)&v_l1164);
                        do {
                            t1039 = (int)(*(int*)((char*)(t1038)));
                            t1040 = (int)(t1038 + (int)(-52));
                            t14 = (unsigned char)((unsigned char)(t1039) & (unsigned char)32);
                            if (t14 == (unsigned char)0) {
                                t1041 = (int)(*(int*)((char*)(t1038) + 4));
                                t1042 = (int)(t1041 - (int)9);
                                do {
                                    int v_l1792[16];
                                    if (t1042 != (int)0) {
                                        t1043 = (int)(t1042 - (int)1);
                                        if (t1043 != (int)0) {
                                            t1044 = (int)(t1043 - (int)1);
                                            if (t1044 != (int)0) {
                                                break;
                                            }
                                            t1045 = (int)((int)(a12));
                                            if ((int)*(int*)((char*)(t1038) + 8) > t1044) {
                                                t1046 = (int)((int)&v_l1792);
                                                FUNr8813e0_0092d060((__int64)(t1045), (unsigned int)(t1046), (unsigned int)((int)10));
                                                t1051 = (int)((int)&v_l1792);
                                                t1054 = (int)(*(int*)((char*)(t1038) + 8));
                                                t1056 = (int)wcslen((const wchar_t*)(t1051));
                                                if ((unsigned int)(t1056) > (unsigned int)(t1054)) {
                                                    t1057 = (int)(t1056 - t1054);
                                                    t26 = (int)((int)&v_l1792);
                                                    t27 = (int)(t1057 << (int)1);
                                                    t1058 = (int)(t26 + t27);
                                                    t28 = (int)(t1058);
                                                } else {
                                                    t1059 = (int)((int)&v_l1792);
                                                    t28 = (int)(t1059);
                                                }
                                            } else {
                                                t1060 = (int)((int)&v_l1472);
                                                ((void (__cdecl*)(int, int, int))(t1037))((int)(t1045), (int)(t1060), (int)((int)10));
                                                t1064 = (int)((int)&v_l1472);
                                                t28 = (int)(t1064);
                                            }
                                        } else {
                                            t32 = (unsigned char)((unsigned char)(t1039) & (unsigned char)64);
                                            if (t32 != (unsigned char)0) {
                                                t1065 = (int)((int)&v_l1472);
                                                ((void (__cdecl*)(int, int, int))(t1037))((int)(t1002), (int)(t1065), (int)((int)10));
                                                t1069 = (int)((int)&v_l1472);
                                                t28 = (int)(t1069);
                                            } else {
                                                t37 = (unsigned char)((unsigned char)(t1039) & (unsigned char)4);
                                                if (t37 != (unsigned char)0) {
                                                    t1043 = (int)((int)&v_l1728);
                                                    t39 = (int)(t1043);
                                                    t40 = (int)((int)13);
                                                    t1071 = (int)FUNr8813e0_00880910((unsigned int)(t40), (unsigned int)(t1002), (unsigned int)(t39), (unsigned int)((int)128), (unsigned int)((int)r8813e0_g_015490e4));
                                                } else {
                                                    t1070 = (int)((int)&v_l1728);
                                                    t39 = (int)(t1070);
                                                    t40 = (int)((int)14);
                                                    t1071 = (int)FUNr8813e0_00880910((unsigned int)(t40), (unsigned int)(t1002), (unsigned int)(t39), (unsigned int)((int)128), (unsigned int)((int)r8813e0_g_015490e4));
                                                }
                                                if (t1071 > (int)128 || t1071 < (int)0) {
                                                    t1074 = (int)((int)0);
                                                    do {
                                                        t1075 = (int)(*(unsigned short*)((char*)(t1074) + (int)r8813e0_g_014278e4));
                                                        t48 = (int)((int)&v_l1728);
                                                        *(unsigned short*)((char*)(t48) + t1074) = (unsigned short)((unsigned short)(t1075));
                                                        t1074 = (int)(t1074 + (int)2);
                                                    } while ((unsigned short)(t1075) != (unsigned short)0);
                                                }
                                                t1076 = (int)((int)&v_l1728);
                                                t28 = (int)(t1076);
                                            }
                                        }
                                    } else {
                                        t50 = (unsigned char)((unsigned char)(t1039) & (unsigned char)64);
                                        if (t50 != (unsigned char)0) {
                                            t1077 = (int)((int)(a4));
                                            t1078 = (int)((int)&v_l1472);
                                            ((void (__cdecl*)(int, int, int))(t1037))((int)(t1077), (int)(t1078), (int)((int)10));
                                            t1082 = (int)((int)&v_l1472);
                                            t28 = (int)(t1082);
                                        } else {
                                            t55 = (unsigned char)((unsigned char)(t1039) & (unsigned char)4);
                                            if (t55 != (unsigned char)0) {
                                                t1083 = (int)((int)(a4));
                                                t1084 = (int)((int)&v_l1728);
                                                t57 = (int)(t1084);
                                                t58 = (int)(t1083);
                                                t59 = (int)((int)11);
                                                t1086 = (int)FUNr8813e0_00880910((unsigned int)(t59), (unsigned int)(t58), (unsigned int)(t57), (unsigned int)((int)128), (unsigned int)((int)r8813e0_g_015490e4));
                                            } else {
                                                t1084 = (int)((int)(a4));
                                                t1085 = (int)((int)&v_l1728);
                                                t57 = (int)(t1085);
                                                t58 = (int)(t1084);
                                                t59 = (int)((int)12);
                                                t1086 = (int)FUNr8813e0_00880910((unsigned int)(t59), (unsigned int)(t58), (unsigned int)(t57), (unsigned int)((int)128), (unsigned int)((int)r8813e0_g_015490e4));
                                            }
                                            if (t1086 > (int)128 || t1086 < (int)0) {
                                                t1089 = (int)((int)0);
                                                do {
                                                    t1090 = (int)(*(unsigned short*)((char*)(t1089) + (int)r8813e0_g_014278e4));
                                                    t67 = (int)((int)&v_l1728);
                                                    *(unsigned short*)((char*)(t67) + t1089) = (unsigned short)((unsigned short)(t1090));
                                                    t1089 = (int)(t1089 + (int)2);
                                                } while ((unsigned short)(t1090) != (unsigned short)0);
                                            }
                                            t1091 = (int)((int)&v_l1728);
                                            t28 = (int)(t1091);
                                        }
                                    }
                                    t1092 = (int)(t1040);
                                    ((r8813e0_C_0087e080*)(t1092))->FUNr8813e0_0087e080((unsigned int)(t28));
                                } while (0);
                            }
                            t1038 = (int)(t1038 + (int)76);
                            v_l1808 = (int)(v_l1808 - (int)1);
                        } while (v_l1808 != (int)0);
                        t1027 = (int)(v_l1804);
                    }
                    t1096 = (int)((int)(a20));
                    t1097 = (int)((int)&v_l1216);
                    t1098 = (int)((int)(a16));
                    t1099 = (int)((int)&v_l1800);
                    t1100 = (int)FUNr8813e0_008804d0((unsigned int)(t1098), (unsigned int)(t1096), (unsigned int)(t1099), (unsigned int)(t1097), (unsigned int)(t1027));
                    t1006 = (int)(t1100);
                }
            }
            t1103 = (int)((int)&v_l0);
            t1104 = (int)((int)15);
            do {
                t1105 = (int)(*(int*)((char*)(t1103) - 76));
                t1106 = (int)(*(int*)((char*)(t1103) - 68));
                t1103 = (int)(t1103 - (int)76);
                t1107 = (int)(t1106 - t1105);
                t1108 = (int)(t1107 & (int)(-2));
                if (t1108 > (int)2) {
                    if (t1105 != (int)0) {
                        if (t1105 != (int)*(int*)((char*)(t1103) + 16)) {
                            FUNr8813e0_00f47380((unsigned int)(t1105));
                        }
                    }
                }
                t1104 = (int)(t1104 - (int)1);
            } while (t1104 >= (int)0);
        }
        t1115 = (int)(t1006);
        return (int)(t1115);
    }
}

extern "C" int __cdecl FUN_00881720(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t8;
    t8 = (int)FUN_008813e0((unsigned int)(((int)((int)(*(int*)g_01650470)))), (unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)), (unsigned int)((int)(a24)));
    return (int)(t8);
}
