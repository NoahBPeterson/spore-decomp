// 0x0113fc50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113fc50/s0113fc50.cpp, src/game/cmn/_at_01130000.cpp.
extern "C" unsigned char g_014cafd2[];
extern "C" unsigned char g_016e7c78[];

extern "C" void __cdecl FUN_0113fc50(int a4)
{
    int t1001;
    int t1;
    int t1003;
    int t1004;
    int t2;
    int t1005;
    int t1008;
    int t1010;
    unsigned short t1011;
    int t1012;
    int t1013;
    unsigned short t1014;
    int t1009;
    t1001 = (int)(*(unsigned char*)((char*)((int)(a4)) + 35));
    t1 = (int)(t1001 * (int)2);
    t1003 = (int)(t1001 + t1);
    t2 = (int)(t1003 * (int)2);
    t1005 = (int)(t2 + (int)g_014cafd2);
    t1004 = (int)((int)0);
    if (t1001 > (int)0) {
        t1008 = (int)((int)(a4) + (int)4);
        do {
            t1010 = (int)(*(short*)((char*)(t1008)));
            t1011 = (unsigned short)(*(unsigned char*)((char*)(t1004) + t1005));
            t1012 = (int)(t1010 * (int)132);
            t1013 = (int)((int)(*(int*)g_016e7c78));
            t1014 = (unsigned short)(t1011 << (int)8);
            *(unsigned short*)((char*)(t1012) + t1013 + 28) = (unsigned short)(t1014);
            t1009 = (int)(*(unsigned char*)((char*)((int)(a4)) + 35));
            t1004 = (int)(t1004 + (int)1);
            t1008 = (int)(t1008 + (int)2);
        } while (t1004 < t1009);
    }
    return;
}
