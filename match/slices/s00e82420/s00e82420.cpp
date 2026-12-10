// 0x00e82420: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e819b0/s00e819b0.cpp, src/game/SPGonzago/_at_00e80000.cpp.
extern "C" unsigned char g_016b44f0[];
struct C_00e82340 { int FUN_00e82340(unsigned int); };

extern "C" int __cdecl FUN_00e82420(int a4, int a8)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int v_l16[4];
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    t1003 = (int)((int)(*(int*)g_016b44f0));
    t1004 = (int)(*(int*)((char*)(t1003)));
    if (t1004 != t1003) {
        do {
            if ((int)*(int*)((char*)(t1004) + 8) == (int)(a4) && (int)*(int*)((char*)(t1004) + 12) == (int)(a8)) {
                t1005 = (int)(t1004 + (int)8);
                if (t1005 != (int)0) {
                    return (int)(t1005);
                }
                break;
            }
            t1004 = (int)(*(int*)((char*)(t1004)));
        } while (t1004 != t1003);
    }
    t1006 = (int)((int)&v_l16);
    (*(int*)&v_l16[1]) = (int)((int)(a8));
    t1007 = (int)(t1003);
    (*(int*)&v_l16[2]) = (int)((int)0);
    (*(int*)&v_l16[0]) = (int)((int)(a4));
    (*(int*)&v_l16[3]) = (int)((int)0);
    t1008 = (int)((C_00e82340*)(t1007))->FUN_00e82340((unsigned int)(t1006));
    *(int*)((char*)(t1008)) = (int)(t1003);
    t1011 = (int)(*(int*)((char*)(t1003) + 4));
    *(int*)((char*)(t1008) + 4) = (int)(t1011);
    t1012 = (int)(*(int*)((char*)(t1003) + 4));
    *(int*)((char*)(t1012)) = (int)(t1008);
    *(int*)((char*)(t1003) + 4) = (int)(t1008);
    t1005 = (int)(t1008 + (int)8);
    return (int)(t1005);
}
