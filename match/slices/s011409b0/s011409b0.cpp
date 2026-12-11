// 0x011409b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113fc50/s0113fc50.cpp, src/game/cmn/sdriver.cpp.cpp.
extern "C" unsigned char g_016e7c78[];
extern "C" int __cdecl FUN_01156a60(...);

extern "C" void __cdecl FUN_011409b0(int a4, int a8)
{
    int t1002;
    int t1003;
    int t1005;
    int t1009;
    int t1010;
    int t1015;
    t1002 = (int)((int)(a4) * (int)132);
    t1003 = (int)(t1002 + (int)(*(int*)g_016e7c78));
    t1005 = (int)((int)0);
    if ((unsigned char)*(unsigned char*)((char*)(t1003) + 35) > (unsigned char)0) {
        t1009 = (int)(t1003 + (int)4);
        do {
            t1010 = (int)(*(short*)((char*)(t1009)));
            FUN_01156a60((unsigned int)(t1010), (unsigned int)((int)(a8)));
            t1015 = (int)(*(unsigned char*)((char*)(t1003) + 35));
            t1005 = (int)(t1005 + (int)1);
            t1009 = (int)(t1009 + (int)2);
        } while (t1005 < t1015);
    }
    return;
}
