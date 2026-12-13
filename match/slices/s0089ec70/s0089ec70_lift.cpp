// 0x0089ec70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0089ec70/s0089ec70.cpp.
extern "C" unsigned char g_0142fd9c[];

extern "C" void __cdecl FUN_0089ec70(int a4, int a8)
{
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t3;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    if ((unsigned int)((int)(a8)) > (unsigned int)0) {
        t1004 = (int)((int)(a4) + (int)8);
        t1005 = (int)((int)(a8));
        do {
            t1007 = (int)(((int)(*(int*)((char*)(t1004)))));
            t1008 = (int)(t1007 << (int)20);
            t1009 = (int)(t1008 >> (int)27);
            if (t1009 != (int)10) {
                t1010 = (int)(((int)(*(int*)((char*)(t1004)))));
                t1011 = (int)(t1010 & (int)4096);
                t1012 = (int)(t1011 << (int)16);
                t1013 = (int)(t1012 >> (int)28);
                t3 = (int)(t1013 * (int)4);
                t1014 = (int)(t1009 + t3);
                t1015 = (int)(*(int*)((char*)((t1014)*4) + (int)g_0142fd9c));
                t1016 = (int)((short)(((int)(*(int*)((char*)(t1004))))));
                t1017 = (int)(t1015 * (int)4096);
                t1018 = (int)(t1016 & (int)(-4096));
                t1019 = (int)(t1017 + t1018);
                t1020 = (int)(t1019 ^ ((int)(*(int*)((char*)(t1004)))));
                t1021 = (int)(t1020 & (int)61440);
                t1022 = (int)(t1021 ^ ((int)(*(int*)((char*)(t1004)))));
                *(int*)((char*)(t1004)) = (int)(t1022);
            }
            t1004 = (int)(t1004 + (int)12);
            t1005 = (int)(t1005 - (int)1);
        } while (t1005 != (int)0);
    }
    return;
}
