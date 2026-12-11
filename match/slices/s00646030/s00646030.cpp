// 0x00646030: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00645620/s00645620.cpp, src/game/SPEditors/SPUIAssetBrowser.cpp.
extern "C" int __cdecl FUN_00646030(int a4, int a8, int a12)
{
    int t1003;
    int t1011;
    int t1014;
    int t1016;
    int t1017;
    int t1019;
    int t1020;
    unsigned char t1026;
    int t1022;
    int t1023;
    int t1027;
    int t1028;
    int t1032;
    t1003 = (int)((int)(a8) - a4);
    t1011 = (int)(t1003 / (int)20);
    if (t1011 > (int)0) {
        t1014 = (int)(*(int*)((char*)((int)(a12))));
        do {
            t1016 = (int)(t1011);
            t1017 = (int)(t1016 >> (int)1);
            t1020 = (int)(a4 + ((int)(t1017) * 20));
            t1019 = (int)(*(int*)((char*)(t1020)));
            if (t1019 == t1014) {
                t1022 = (int)(*(int*)((char*)(t1020) + 8));
                t1023 = (int)(*(int*)((char*)((int)(a12)) + 8));
                if (t1022 == t1023) {
                    t1026 = (unsigned char)((unsigned int)(((int)(*(int*)((char*)(t1020) + 4)))) < (unsigned int)(*(int*)((char*)((int)(a12)) + 4)));
                } else {
                    t1026 = (unsigned char)((unsigned int)(t1022) < (unsigned int)(t1023));
                }
            } else {
                t1026 = (unsigned char)((unsigned int)(t1019) < (unsigned int)(t1014));
            }
            if (t1026 != (unsigned char)0) {
                a4 = (int)(t1020 + (int)20);
                t1027 = (int)((int)(-1));
                t1028 = (int)(t1027 - t1017);
                t1011 = (int)(t1011 + t1028);
            } else {
                t1011 = (int)(t1017);
            }
        } while (t1011 > (int)0);
    }
    t1032 = (int)(a4);
    return (int)(t1032);
}
