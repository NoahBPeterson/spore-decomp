// 0x00a5a980: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a5a590/s00a5a590.cpp, src/game/SPAudio/eapdconnective.cpp.
extern "C" unsigned char g_0145514c[];
extern "C" unsigned char g_01675668[];
extern "C" unsigned char g_016758ac[];
extern "C" unsigned char g_016758b0[];
extern "C" float __cdecl FUN_00a468f0(...);
extern "C" int __cdecl FUN_00a46950(...);
extern "C" int __cdecl FUN_00a49390(...);
extern "C" int __cdecl FUN_00a49610(...);
extern "C" int __cdecl FUN_00a49d30(...);

extern "C" int __cdecl FUN_00a5a980(int a4, int a8, int a12, int a16)
{
    int t1003;
    int t1006;
    int t1009;
    float t1012;
    int t1013;
    int v_l12[3];
    int t1014;
    int t1015;
    int t4;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1022;
    int t1023;
    int t1026;
    float t15;
    int v_l20[2];
    int t1035;
    int t1038;
    int t1039;
    int t1042;
    t1003 = (int)FUN_00a49390((unsigned int)((int)((int)(*(int*)g_01675668))));
    t1006 = (int)(t1003);
    if (t1006 != (int)0) {
        t1009 = (int)((int)(a12));
        if (t1009 == (int)0) {
            t1012 = (float)((float)0);
            t1009 = (int)((int)1);
            t1013 = (int)((int)&v_l12);
            (*(int*)&v_l12[0]) = (int)(t1009);
            (*(float*)&v_l12[1]) = (float)(t1012);
            *(int*)&(a16) = (int)(t1013);
        }
        t1014 = (int)((int)(a16));
        t1015 = (int)(*(int*)((char*)(t1014)));
        t4 = (int)(t1009 * (int)2);
        t1016 = (int)(t1009 + t4);
        t1017 = (int)(t1016 + t1016);
        t1018 = (int)(t1017 + t1017);
        *(int*)((char*)(t1006) + 40) = (int)(t1015);
        *(int*)((char*)(t1006) + 44) = (int)(t1009);
        t1019 = (int)FUN_00a49610((unsigned int)(t1018), (unsigned int)((int)g_0145514c));
        t1022 = (int)((int)0);
        *(int*)((char*)(t1006) + 48) = (int)(t1019);
        t1023 = (int)(t1019);
        if (t1009 > (int)0) {
            do {
                t1026 = (int)FUN_00a49d30((unsigned int)(t1006), (unsigned int)((int)((int)(*(int*)g_016758ac))), (unsigned int)((int)((int)(*(int*)g_016758b0))));
                *(int*)((char*)(t1023) + 8) = (int)(t1026);
                if ((int)*(int*)((char*)(t1006) + 40) == (int)1) {
                    t15 = (float)FUN_00a468f0((unsigned int)(t1022), (unsigned int)(t1009), (unsigned int)((int)((int)(a16))));
                    *(float*)((char*)(t1023)) = (float)(t15);
                } else {
                    t1035 = (int)FUN_00a46950((unsigned int)((int)((int)&v_l20)), (unsigned int)(t1022), (unsigned int)(t1009), (unsigned int)((int)((int)(a16))));
                    t1038 = (int)(*(int*)((char*)(t1035)));
                    *(int*)((char*)(t1023)) = (int)(t1038);
                    t1039 = (int)(*(int*)((char*)(t1035) + 4));
                    *(int*)((char*)(t1023) + 4) = (int)(t1039);
                }
                t1022 = (int)(t1022 + (int)1);
                t1023 = (int)(t1023 + (int)12);
            } while (t1022 < t1009);
        }
        t1042 = (int)FUN_00a49d30((unsigned int)(t1006), (unsigned int)((int)((int)(*(int*)g_016758ac))), (unsigned int)((int)((int)(*(int*)g_016758b0))));
        *(int*)((char*)(t1006) + 52) = (int)(t1042);
        t1003 = (int)(t1006);
    }
    return (int)(t1003);
}
