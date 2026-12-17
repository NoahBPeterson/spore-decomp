// 0x00eadf40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ead1a0/s00ead1a0.cpp, src/game/SPGonzago/SPAudioPlayerCityMusic.cpp.
extern "C" unsigned char g_013cc480[];
extern "C" int __cdecl FUN_011e0744(...);

extern "C" void __fastcall FUN_00eadf40(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1022;
    int t1023;
    int t1024;
    int t1026;
    int t1028;
    int t1030;
    int t1033;
    int t12;
    int t1034;
    int t1036;
    int t1038;
    int t1039;
    int t1042;
    int t17;
    int t1043;
    int t18;
    int t1045;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)4);
            }
        }
        if (t1004 != (int)0) {
            *(float*)((char*)(t1004)) = *(float*)((char*)(t1004) - 4);
        }
        t1009 = (int)(*(int*)((char*)(t1003) + 4));
        t1010 = (int)(t1009 + (int)(-4));
        t1012 = (int)(((int)(t1010 - (int)(a4))) >> (int)2);
        t1013 = (int)(t1012 + t1012);
        t1014 = (int)(t1013 + t1013);
        t1015 = (int)(t1009 - t1014);
        ((void (__cdecl*)(...))(*(int*)g_013cc480))(t1015, (int)(a4), ((int)(t1010 - (int)(a4))));
        *(float*)((char*)((int)(a4))) = *(float*)((char*)(t1008));
        *(int*)((char*)(t1003) + 4) += (int)4;
        return;
    }
    t1022 = (int)(*(int*)((char*)(t1003)));
    t1023 = (int)(t1004 - t1022);
    t1024 = (int)(t1023 >> (int)2);
    t1026 = (int)(t1024 + t1024);
    if ((unsigned int)(t1024) <= (unsigned int)0) {
        t1026 = (int)((int)1);
    }
    t1028 = (int)((int)(a4));
    t1030 = (int)FUN_011e0744((unsigned int)((int)0), (unsigned int)(t1022), (unsigned int)(((int)(t1028 - t1022))));
    t1033 = (int)(((int)(t1028 - t1022)) >> (int)2);
    t12 = (int)(t1033 * (int)4);
    t1034 = (int)(t1030 + t12);
    if (t1034 != (int)0) {
        *(float*)((char*)(t1034)) = *(float*)((char*)((int)(a8)));
    }
    t1036 = (int)(*(int*)((char*)(t1003) + 4));
    t1038 = (int)(t1034 + (int)4);
    t1039 = (int)FUN_011e0744((unsigned int)(t1038), (unsigned int)((int)(a4)), (unsigned int)(((int)(t1036 - (int)(a4)))));
    t1042 = (int)(((int)(t1036 - (int)(a4))) >> (int)2);
    t17 = (int)(t1026 * (int)4);
    t1043 = (int)(t17);
    t18 = (int)(t1042 * (int)4);
    t1045 = (int)(t1039 + t18);
    *(int*)((char*)(t1003)) = (int)((int)0);
    *(int*)((char*)(t1003) + 4) = (int)(t1045);
    *(int*)((char*)(t1003) + 8) = (int)(t1043);
    return;
}
