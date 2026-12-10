// 0x00c77160: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c75e70/s00c75e70.cpp, src/game/SPGonzago/SPPlayer.cpp.
extern "C" unsigned char g_01464450[];
extern "C" unsigned char g_01465d54[];

extern "C" int __cdecl FUN_00c77160(int a4, int a8, int a12)
{
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    unsigned char t1015;
    int t1016;
    int t1017;
    if (a4 != (int)(a8)) {
        t1007 = (int)(a4 + (int)24);
        t1008 = (int)(a12 + (int)16);
        t1009 = (int)((int)0);
        do {
            if (a12 != t1009) {
                t1010 = (int)(*(int*)((char*)(a4)));
                *(int*)((char*)(a12)) = (int)(t1010);
                *(int*)((char*)(t1008) - 8) = (int)((int)g_01465d54);
                *(int*)((char*)(t1008) - 4) = (int)(t1009);
                t1011 = (int)(*(int*)((char*)(t1007) - 8));
                *(int*)((char*)(t1008)) = (int)(t1011);
                t1012 = (int)(*(int*)((char*)(t1007) - 4));
                *(int*)((char*)(t1008) + 4) = (int)(t1012);
                t1013 = (int)(*(int*)((char*)(t1007)));
                *(int*)((char*)(t1008) + 8) = (int)(t1013);
                t1014 = (int)(*(int*)((char*)(t1007) + 4));
                *(int*)((char*)(t1008) + 12) = (int)(t1014);
                t1015 = (unsigned char)(*(unsigned char*)((char*)(t1007) + 8));
                *(unsigned char*)((char*)(t1008) + 16) = (unsigned char)(t1015);
                t1016 = (int)(*(int*)((char*)(t1007) + 12));
                *(int*)((char*)(t1008) + 20) = (int)(t1016);
                *(int*)((char*)(t1008) - 8) = (int)((int)g_01464450);
            }
            a4 = (int)(a4 + (int)40);
            t1007 = (int)(t1007 + (int)40);
            a12 = (int)(a12 + (int)40);
            t1008 = (int)(t1008 + (int)40);
        } while (a4 != (int)(a8));
        t1017 = (int)(a12);
        return (int)(t1017);
    }
    return (int)(a12);
}
