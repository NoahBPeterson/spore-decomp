// 0x007321a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00731620/s00731620.cpp.
extern "C" unsigned char g_0140d4e0[];

extern "C" bool __cdecl FUN_007321a0(int a4, int a8, int a12)
{
    int t1021;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    bool t1030;
    t1021 = (int)((int)0);
    t1007 = (int)(((int)(((int)(*(int*)((char*)((int)(a4)) + 72))) - (int)*(int*)((char*)((int)(a4)) + 68))) >> (int)4);
    if (t1007 > (int)0) {
        t1009 = (int)(((int)(*(volatile int*)((char*)((int)(a4)) + 68))) + (int)4);
        do {
            if ((int)*(int*)((char*)(t1009)) == (int)0) {
                t1030 = false;
                return (bool)(t1030);
            }
            t1010 = (int)(*(unsigned short*)((char*)(t1009) + 6));
            t1011 = (int)(*(unsigned short*)((char*)(t1009) + 4));
            t1012 = (int)(*(volatile int*)((char*)(t1009)));
            t1013 = (int)(*(int*)((char*)((t1011)*4) + (int)g_0140d4e0));
            if (((int)(((int)(*(int*)((char*)(((int)(((int)(t1010)) * (int)(a8)))) + t1012))) & t1013)) != ((int)(((int)(*(int*)((char*)(((int)(t1010 * (int)(a12)))) + t1012))) & t1013))) {
                t1030 = false;
                return (bool)(t1030);
            }
            t1021 = (int)(t1021 + (int)1);
            t1009 = (int)(t1009 + (int)16);
        } while (t1021 < t1007);
    }
    return (bool)((true));
}

