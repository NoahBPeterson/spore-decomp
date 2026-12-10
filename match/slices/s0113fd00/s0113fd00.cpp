// 0x0113fd00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113fc50/s0113fc50.cpp, src/game/cmn/_at_01130000.cpp.
extern "C" unsigned char g_016e7c1c[];
extern "C" unsigned char g_016e7c78[];
extern "C" void __cdecl FUN_011406d0(...);
extern "C" int __cdecl FUN_01141150(...);
extern "C" int __cdecl FUN_01156660(...);

extern "C" int __cdecl FUN_0113fd00(int a4, int a8)
{
    int t1000;
    int t1004;
    int t1007;
    int t1008;
    int v_l8[2];
    int t1009;
    unsigned char t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1028;
    int t1029;
    int t1030;
    int t1036;
    if ((unsigned char)(*(unsigned char*)g_016e7c1c) == (unsigned char)0) {
        t1000 = (int)((int)(-10));
        return (int)(t1000);
    }
    t1004 = (int)FUN_01141150((unsigned int)((int)(a4)));
    t1007 = (int)(t1004);
    (*(int*)&v_l8[1]) = (int)(t1007);
    if (t1007 >= (int)0) {
        t1008 = (int)((int)&v_l8);
        (*(int*)&v_l8[0]) = (int)((int)(-1));
        t1009 = (int)FUN_01156660((unsigned int)(t1007), (unsigned int)(t1008));
        if (t1009 != (int)0) {
            t1013 = (unsigned char)((unsigned char)(a8));
            do {
                t1016 = (int)((*(int*)&v_l8[0]));
                t1017 = (int)(t1016 * (int)132);
                t1018 = (int)(t1017 + (int)(*(int*)g_016e7c78));
                t1019 = (int)((int)0);
                if ((unsigned char)*(unsigned char*)((char*)(t1018) + 35) > (unsigned char)0) {
                    t1020 = (int)(t1018 + (int)4);
                    do {
                        t1021 = (int)(*(short*)((char*)(t1020)));
                        t1022 = (int)((int)(*(int*)g_016e7c78));
                        t1023 = (int)(t1021);
                        t1024 = (int)(t1023 * (int)132);
                        *(unsigned char*)((char*)(t1024) + t1022 + 99) = (unsigned char)(t1013);
                        FUN_011406d0((unsigned int)(t1021));
                        t1028 = (int)(*(unsigned char*)((char*)(t1018) + 35));
                        t1019 = (int)(t1019 + (int)1);
                        t1020 = (int)(t1020 + (int)2);
                    } while (t1019 < t1028);
                    t1007 = (int)((*(int*)&v_l8[1]));
                }
                t1029 = (int)((int)&v_l8);
                t1030 = (int)FUN_01156660((unsigned int)(t1007), (unsigned int)(t1029));
            } while (t1030 != (int)0);
        }
    }
    t1036 = (int)(t1007);
    return (int)(t1036);
}
