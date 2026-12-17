// 0x00d9f130: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d9ec20/s00d9ec20.cpp, src/game/SPGonzago/SPCreatureBehaviorTrees.cpp.
extern "C" unsigned char g_015935a8[];
extern "C" unsigned char g_015935ac[];
struct C_00c22f50 { int FUN_00c22f50(); };

extern "C" int __cdecl FUN_00d9f130(int a4, int a8)
{
    int t1004;
    int t1005;
    int t1013;
    int t1012;
    int t1018;
    unsigned char t2;
    int t1019;
    int t1021;
    int t1022;
    int t1023;
    unsigned char t1029;
    int t1032;
    t1004 = (int)((int)(*(int*)g_015935a8));
    t1005 = (int)(((int)((int)(*(int*)g_015935ac))) - t1004);
    t1013 = (int)(t1005 / (int)528);
    t1012 = (int)(((int)(*(int*)((char*)((int)(a4)) + 424))) & (int)(-1073741825));
    do {
        if ((unsigned int)(t1012) < (unsigned int)(t1013)) {
            t1018 = (int)((unsigned int)(((int)(*(int*)((char*)(((int)(((int)(t1012) * 528) + t1004))))))) >> (int)31);
            t2 = (unsigned char)((unsigned char)(t1018) & (unsigned char)1);
            if (t2 == (unsigned char)0) {
                t1019 = (int)(((int)(((int)(t1012) * 528) + t1004)) + (int)4);
                break;
            }
        }
        t1019 = (int)((int)0);
    } while (0);
    if ((int)(a8) != (int)0) {
        t1021 = (int)(*(int*)((char*)(t1019) + 8));
        t1022 = (int)((int)(a8));
        t1023 = (int)((C_00c22f50*)(t1022))->FUN_00c22f50();
        if (t1023 == t1021) {
            t1029 = (unsigned char)((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a8)) + 2892)))) + 472)) != (int)((int)(-1267824637)));
            return (int)(t1029);
        }
    }
    t1032 = (int)((int)2);
    return (int)(t1032);
}
