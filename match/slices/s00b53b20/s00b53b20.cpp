// 0x00b53b20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b537f0/s00b537f0.cpp, src/game/SPGonzago/_at_00b50000.cpp.
extern "C" unsigned char g_01569c9c[];
extern "C" unsigned char g_01569ca0[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
extern "C" void __cdecl FUN_00b53aa0(...);
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __cdecl FUN_00b53b20(void)
{
    int t1000;
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int v_l16[4];
    int t1011;
    int t1015;
    int t1016;
    int t1017;
    t1000 = (int)((int)(*(int*)g_01569c9c));
    t1003 = (int)(*(int*)((char*)(t1000)));
    t1005 = (int)(((int)((int)(*(int*)g_01569c9c))));
    if (t1003 == (int)0) {
        t1005 = (int)(t1005 + (int)4);
        if ((int)*(int*)((char*)(t1005)) == t1003) {
            do {
                t1005 = (int)(t1005 + (int)4);
            } while ((int)*(int*)((char*)(t1005)) == (int)0);
        }
        t1003 = (int)(*(int*)((char*)(t1005)));
    }
    t1006 = (int)((int)(*(int*)g_01569ca0));
    t1007 = (int)(*(int*)((char*)(t1000) + (t1006)*4));
    if (t1003 != t1007) {
        t1009 = (int)((int)g_01667bac);
        do {
            t1010 = (int)((int)&v_l16);
            t1011 = (int)(t1003 + (int)16);
            (*(int*)&v_l16[0]) = (int)(t1009);
            (*(int*)&v_l16[1]) = (int)(t1009);
            (*(int*)&v_l16[2]) = (int)((int)g_01667bad);
            FUN_00b53aa0((unsigned int)(t1011), (unsigned int)(t1010));
            t1015 = (int)((*(int*)&v_l16[2]));
            t1016 = (int)((*(int*)&v_l16[0]));
            t1017 = (int)(t1015 - t1016);
            if (t1017 > (int)1) {
                if (t1016 != (int)0) {
                    FUN_00f47380((unsigned int)(t1016));
                }
            }
            t1003 = (int)(*(int*)((char*)(t1003) + 144));
            if (t1003 == (int)0) {
                do {
                    t1003 = (int)(*(int*)((char*)(t1005) + 4));
                    t1005 = (int)(t1005 + (int)4);
                } while (t1003 == (int)0);
            }
        } while (t1003 != t1007);
    }
    return;
}
