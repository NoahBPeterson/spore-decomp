// 0x0113ff00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113fc50/s0113fc50.cpp, src/game/cmn/_at_01130000.cpp.
extern "C" unsigned char g_015bfe38[];
extern "C" unsigned char g_016e7c1c[];
extern "C" unsigned char g_016e7c78[];
extern "C" void __cdecl FUN_01140650(...);
extern "C" void __cdecl FUN_01140a70(...);
extern "C" int __cdecl FUN_01141150(...);
extern "C" void __cdecl FUN_01143210(...);
extern "C" int __cdecl FUN_01156660(...);

extern "C" int __cdecl FUN_0113ff00(int a4, int a8)
{
    int t1000;
    int t1004;
    int t1007;
    int v_l4;
    float t1008;
    float t1009;
    int t1010;
    int v_l16;
    float v_l8;
    int t1011;
    int t1017;
    int t1018;
    int t1019;
    int v_l12;
    int t1020;
    int t1021;
    float t1022;
    int t1023;
    int t1024;
    int t1025;
    float t1026;
    int t1034;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1048;
    if ((unsigned char)(*(unsigned char*)g_016e7c1c) == (unsigned char)0) {
        t1000 = (int)((int)(-10));
        return (int)(t1000);
    }
    t1004 = (int)FUN_01141150((unsigned int)((int)(a4)));
    t1007 = (int)(t1004);
    v_l4 = (int)(t1007);
    if (t1007 >= (int)0) {
        t1008 = (float)((int)(a8));
        t1009 = (float)(t1008 * (float)(0.007874016f));
        t1010 = (int)((int)&v_l16);
        v_l16 = (int)((int)(-1));
        v_l8 = (float)(t1009);
        t1011 = (int)FUN_01156660((unsigned int)(t1007), (unsigned int)(t1010));
        if (t1011 != (int)0) {
            do {
                t1017 = (int)(v_l16);
                t1018 = (int)(t1017 * (int)132);
                t1019 = (int)(t1018 + (int)(*(int*)g_016e7c78));
                v_l12 = (int)((int)0);
                if ((unsigned char)*(unsigned char*)((char*)(t1019) + 35) > (unsigned char)0) {
                    t1020 = (int)(t1019 + (int)4);
                    do {
                        t1021 = (int)(*(short*)((char*)(t1020)));
                        t1022 = (float)((float)0);
                        t1023 = (int)(t1021);
                        t1024 = (int)(t1023 * (int)132);
                        t1025 = (int)(t1024 + (int)(*(int*)g_016e7c78));
                        t1026 = (float)(*(float*)((char*)(t1025) + 56));
                        *(float*)((char*)(t1025) + 48) = (float)(t1022);
                        t1009 = (float)(v_l8);
                        if (!(t1026 == t1009)) {
                            *(float*)((char*)(t1025) + 56) = (float)(t1009);
                            FUN_01143210((unsigned int)(t1021));
                            FUN_01140650((unsigned int)(t1021));
                            t1034 = (int)((int)0);
                            if ((int)(*(int*)g_015bfe38) > t1034) {
                                do {
                                    FUN_01140a70((unsigned int)(t1021), (unsigned int)(t1034));
                                    t1034 = (int)(t1034 + (int)1);
                                } while (t1034 < (int)(*(int*)g_015bfe38));
                            }
                        }
                        t1038 = (int)(v_l12);
                        t1039 = (int)(*(unsigned char*)((char*)(t1019) + 35));
                        t1040 = (int)(t1038 + (int)1);
                        t1020 = (int)(t1020 + (int)2);
                        v_l12 = (int)(t1040);
                    } while (t1040 < t1039);
                    t1007 = (int)(v_l4);
                }
                t1041 = (int)((int)&v_l16);
                t1042 = (int)FUN_01156660((unsigned int)(t1007), (unsigned int)(t1041));
            } while (t1042 != (int)0);
        }
    }
    t1048 = (int)(t1007);
    return (int)(t1048);
}
