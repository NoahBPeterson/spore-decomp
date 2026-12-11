// 0x00d40b40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d40930/s00d40930.cpp, src/game/SPGonzago/SPCreatureModeStrategy.cpp.
extern "C" void __cdecl FUN_00accc30(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
extern "C" unsigned char g_0167ea30[];
extern "C" unsigned char g_0167ea34[];
extern "C" unsigned char g_0167ea38[];
extern "C" unsigned char g_0169e370[];
extern "C" int __cdecl FUN_00401090(...);
struct C_004df420 { int FUN_004df420(); };
struct C_00989360 { int FUN_00989360(); };
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b88590 { int FUN_00b88590(unsigned int); };
struct C_00c6acc0 { int FUN_00c6acc0(); };

extern "C" int __cdecl FUN_00d40b40(int a4)
{
    int t1003;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1051;
    int t1015;
    int t1018;
    int t1019;
    int t1022;
    int t29;
    float t1026;
    float t27;
    int t1027;
    int t1030;
    int t1045;
    int t1034;
    int t1037;
    int t1038;
    int t1043;
    int t1041;
    int t1042;
    int t1044;
    int t1046;
    int t1047;
    int t1048;
    int t1052;
    int t1055;
    int t1056;
    float t1059;
    float t1060;
    float t1061;
    float t1062;
    float t1063;
    float t1064;
    float t1065;
    float t1066;
    float t1067;
    float t1068;
    float t1069;
    float t1070;
    float t1071;
    float t1072;
    int t1076;
    int t1079;
    t1003 = (int)FUN_00b3d300();
    t1006 = (int)(t1003);
    t1007 = (int)((C_00989360*)(t1006))->FUN_00989360();
    t1010 = (int)(t1007);
    t1011 = (int)FUN_00b3d350();
    t1051 = (int)(t1011);
    if ((unsigned char)(a4) != (unsigned char)0 || (t1015 = (int)((int)(*(int*)g_0169e370)), !(t1015 >= (int)*(int*)((char*)(t1010) + 288) && t1015 <= (int)*(int*)((char*)(t1010) + 292)))) {
        t1018 = (int)(t1010);
        t1019 = (int)((C_00c6acc0*)(t1018))->FUN_00c6acc0();
        t1022 = (int)(t1051);
        t29 = (int)((C_00b88590*)(t1022))->FUN_00b88590((unsigned int)(t1019));
        t1026 = (float)((float)(3.402823466e38f));
        t27 = (float)(t1026);
        t1027 = (int)FUN_00401090();
        t1030 = (int)(t1027);
        t1045 = (int)((C_004df420*)(t1030))->FUN_004df420();
        t1034 = (int)FUN_00b3d300();
        t1037 = (int)(t1034);
        t1038 = (int)((C_00b21340*)(t1037))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00accc30), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)29245838));
        t1043 = (int)(t1038 + (int)4);
        t1041 = (int)(*(int*)((char*)(t1043)));
        t1042 = (int)(*(int*)((char*)(t1043) + 4));
        if (t1041 != t1042) {
            do {
                t1044 = (int)(*(int*)((char*)(t1041)));
                if ((int)*(int*)((char*)(t1044) + 164) == t1045) {
                    if ((int)*(int*)((char*)(t1044) + 352) != (int)0) {
                        t1046 = (int)((int)(*(int*)g_0169e370));
                        if (t1046 >= (int)*(int*)((char*)(t1044) + 288)) {
                            if (t1046 <= (int)*(int*)((char*)(t1044) + 292)) {
                                t1047 = (int)(t1044);
                                t1048 = (int)((C_00c6acc0*)(t1047))->FUN_00c6acc0();
                                t1052 = (int)((C_00b88590*)(t1051))->FUN_00b88590((unsigned int)(t1048));
                                if (t29 == t1052) {
                                    t1055 = (int)(t1044);
                                    t1056 = (int)((C_00c6acc0*)(t1055))->FUN_00c6acc0();
                                    t1060 = (float)(((float)((float)(*(float*)g_0167ea34))) - (float)*(float*)((char*)(t1056) + 4));
                                    t1062 = (float)(((float)((float)(*(float*)g_0167ea30))) - (float)*(float*)((char*)(t1056)));
                                    t1064 = (float)(((float)((float)(*(float*)g_0167ea38))) - (float)*(float*)((char*)(t1056) + 8));
                                    t1071 = (float)(((float)(((float)(t1062 * t1062)) + ((float)(t1060 * t1060)))) + ((float)(t1064 * t1064)));
                                    t1072 = (float)(t27);
                                    if (t1072 > t1071) {
                                        t1010 = (int)(t1044);
                                        t27 = (float)(t1071);
                                    }
                                }
                            }
                        }
                    }
                }
                t1041 = (int)(t1041 + (int)4);
            } while (t1041 != t1042);
        }
    }
    t1079 = (int)(t1010);
    return (int)(t1079);
}
