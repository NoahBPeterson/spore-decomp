// 0x00a5a730: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a5a590/s00a5a590.cpp, src/game/SPAudio/eapdconnective.cpp.
extern "C" unsigned char g_0167545c[];
extern "C" unsigned char g_01675894[];
extern "C" unsigned char g_016758ac[];
extern "C" unsigned char g_016758b0[];
extern "C" unsigned char g_016758b4[];
extern "C" unsigned char g_016758c4[];
extern "C" float __cdecl FUN_00a46760(...);
extern "C" void __cdecl FUN_00a49570(unsigned int, float);
extern "C" void __cdecl FUN_00a49da0(...);
extern "C" void __cdecl FUN_00a49df0(...);
extern "C" void __cdecl FUN_00a49e40(...);
extern "C" void __cdecl FUN_00a49eb0(...);

extern "C" void __cdecl FUN_00a5a730(int a4, int a8, int a12, int a16, int a20)
{
    float t4;
    float t61;
    int t1010;
    int t1011;
    float t1012;
    float t1013;
    int t1015;
    int t1016;
    int t1017;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1046;
    int t1047;
    int t1048;
    int t1049;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1054;
    int t1061;
    int t1062;
    int t1069;
    int t1070;
    int t1071;
    int t1072;
    int t1079;
    int t1080;
    int t1081;
    int t1082;
    float t1083;
    int t1084;
    float t62;
    int t1086;
    int t1087;
    int t1094;
    int t1095;
    int t1096;
    int t1097;
    int t1098;
    int t1099;
    if ((int)*(int*)((char*)((int)(a4)) + 40) == (int)1) {
        if ((int)(a16) == (int)0) {
            return;
        }
        t4 = (float)FUN_00a46760((unsigned int)((int)(a20)));
        t61 = t4;
        t1010 = (int)(*(int*)((char*)((int)(a4)) + 44));
        t1011 = (int)(*(int*)((char*)((int)(a4)) + 48));
        if (t1010 != (int)0) {
            t1012 = t61;
            do {
                t1013 = *(float*)((char*)(t1011));
                t1010 = (int)(t1010 - (int)1);
                if (t1013 == t1012) {
                    if ((int)(a16) > (int)1) {
                        if ((int)*(int*)((char*)((int)(a20)) + 12) == (int)2) {
                            t1024 = (int)(*(int*)((char*)((int)(a20)) + 20));
                            t1025 = (int)((int)(a20) + (int)24);
                            t1026 = (int)(*(int*)((char*)((int)(a20)) + 16));
                            t1027 = (int)((int)(a16) + (int)(-2));
                            t1028 = (int)(*(int*)((char*)(t1011) + 8));
                            FUN_00a49eb0((unsigned int)(t1028), (unsigned int)(t1026), (unsigned int)(t1024), (unsigned int)(t1027), (unsigned int)(t1025));
                            return;
                        }
                    }
                    t1035 = (int)((int)(*(int*)g_016758b0));
                    t1036 = (int)((int)(*(int*)g_016758ac));
                    t1037 = (int)(*(int*)((char*)(t1011) + 8));
                    t1038 = (int)((int)(a20) + (int)12);
                    t1039 = (int)((int)(a16) - (int)1);
                    FUN_00a49e40((unsigned int)(t1037), (unsigned int)(t1036), (unsigned int)(t1035), (unsigned int)(t1039), (unsigned int)(t1038));
                    return;
                }
                t1011 = (int)(t1011 + (int)12);
            } while (t1010 != (int)0);
        }
    } else if ((int)(a16) > (int)1) {
        t1046 = (int)(*(int*)((char*)((int)(a4)) + 44));
        t1047 = (int)(*(int*)((char*)((int)(a4)) + 48));
        if (t1046 != (int)0) {
            t1048 = (int)((int)(*(int*)g_016758ac));
            for (;;) {
                t1046 = (int)(t1046 - (int)1);
                if ((int)*(int*)((char*)(t1047)) != t1048) {
                    t1047 = (int)(t1047 + (int)12);
                    if (t1046 != (int)0) {
                        continue;
                    }
                } else {
                    t1049 = (int)((int)(a20));
                    if ((int)(a16) > (int)0) {
                        if ((int)*(int*)((char*)(t1049)) == (int)2) {
                            t1050 = (int)(t1049 + (int)12);
                            t1051 = (int)(*(int*)((char*)(t1049) + 8));
                            t1052 = (int)(*(int*)((char*)(t1049) + 4));
                            t1053 = (int)((int)(a16) - (int)1);
                            t1054 = (int)(*(int*)((char*)(t1047) + 8));
                            FUN_00a49eb0((unsigned int)(t1054), (unsigned int)(t1052), (unsigned int)(t1051), (unsigned int)(t1053), (unsigned int)(t1050));
                            return;
                        }
                    }
                    t1061 = (int)((int)(*(int*)g_016758b0));
                    t1062 = (int)(*(int*)((char*)(t1047) + 8));
                    FUN_00a49e40((unsigned int)(t1062), (unsigned int)(t1048), (unsigned int)(t1061), (unsigned int)((int)(a16)), (unsigned int)(t1049));
                    return;
                }
                break;
            }
        }
    } else if ((int)(a16) == (int)0) {
        t1069 = (int)(*(int*)((char*)((int)(a4)) + 44));
        t1070 = (int)(*(int*)((char*)((int)(a4)) + 48));
        if (t1069 != (int)0) {
            t1071 = (int)((int)(*(int*)g_016758b4));
            for (;;) {
                t1069 = (int)(t1069 - (int)1);
                if ((int)*(int*)((char*)(t1070)) != t1071) {
                    t1070 = (int)(t1070 + (int)12);
                    if (t1069 != (int)0) {
                        continue;
                    }
                } else {
                    t1072 = (int)(*(int*)((char*)(t1070) + 8));
                    FUN_00a49da0((unsigned int)(t1072));
                    return;
                }
                break;
            }
        }
    } else if ((int)*(int*)((char*)((int)(a20))) == (int)1) {
        t1079 = (int)(*(int*)((char*)((int)(a4)) + 44));
        t1080 = (int)(*(int*)((char*)((int)(a4)) + 48));
        if (t1079 != (int)0) {
            t1081 = (int)((int)(*(int*)g_016758c4));
            for (;;) {
                t1079 = (int)(t1079 - (int)1);
                if ((int)*(int*)((char*)(t1080)) != t1081) {
                    t1080 = (int)(t1080 + (int)12);
                    if (t1079 != (int)0) {
                        continue;
                    }
                } else {
                    t1082 = (int)((int)(*(int*)g_0167545c));
                    t1083 = *(float*)((char*)((int)(a20)) + 4);
                    t1084 = (int)(*(int*)((char*)(t1080) + 8));
                    t1082 = (int)(t1082 + (int)1);
                    t62 = t1083;
                    *(int*)g_0167545c = (int)(t1082);
                    if (t1082 < (int)1000) {
                        t1086 = (int)(*(int*)((char*)(t1084) + 8));
                        if (t1086 != (int)0) {
                            do {
                                t1087 = (int)(*(int*)((char*)(t1086) + 4));
                                FUN_00a49570((unsigned int)(t1087), t62);
                                t1086 = (int)(*(int*)((char*)(t1086)));
                            } while (t1086 != (int)0);
                        }
                    }
                    *(int*)g_0167545c = (int)((int)(*(int*)g_0167545c) - (int)1);
                    return;
                }
                break;
            }
        }
    } else {
        t1094 = (int)(*(int*)((char*)((int)(a4)) + 44));
        t1095 = (int)(*(int*)((char*)((int)(a4)) + 48));
        if (t1094 != (int)0) {
            t1096 = (int)((int)(*(int*)g_01675894));
            for (;;) {
                t1094 = (int)(t1094 - (int)1);
                if ((int)*(int*)((char*)(t1095)) != t1096) {
                    t1095 = (int)(t1095 + (int)12);
                    if (t1094 != (int)0) {
                        continue;
                    }
                } else {
                    t1097 = (int)(*(int*)((char*)((int)(a20)) + 8));
                    t1098 = (int)(*(int*)((char*)((int)(a20)) + 4));
                    t1099 = (int)(*(int*)((char*)(t1095) + 8));
                    FUN_00a49df0((unsigned int)(t1099), (unsigned int)(t1098), (unsigned int)(t1097));
                    return;
                }
                break;
            }
        }
    }
    t1015 = (int)((int)(*(int*)g_016758b0));
    t1016 = (int)((int)(*(int*)g_016758ac));
    t1017 = (int)(*(int*)((char*)((int)(a4)) + 52));
    FUN_00a49e40((unsigned int)(t1017), (unsigned int)(t1016), (unsigned int)(t1015), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)));
    return;
}
