// 0x01140ab0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113fc50/s0113fc50.cpp, src/game/cmn/sdriver.cpp.cpp.
extern "C" unsigned char g_016e7c78[];
extern "C" void __cdecl FUN_01141020(...);
extern "C" void __cdecl FUN_01142960(...);

extern "C" int __cdecl FUN_01140ab0(int a4)
{
    int t1003;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1020;
    int t1023;
    t1003 = (int)((int)(a4) * (int)132);
    t1004 = (int)(t1003 + (int)(*(int*)g_016e7c78));
    t1006 = (int)((int)0);
    if ((unsigned char)*(unsigned char*)((char*)(t1004) + 35) > (unsigned char)0) {
        t1007 = (int)(t1004 + (int)4);
        do {
            t1008 = (int)(*(short*)((char*)(t1007)));
            FUN_01142960((unsigned int)(t1008));
            t1013 = (int)(*(unsigned char*)((char*)(t1004) + 35));
            t1006 = (int)(t1006 + (int)1);
            t1007 = (int)(t1007 + (int)2);
        } while (t1006 < t1013);
    }
    t1014 = (int)((int)0);
    if ((unsigned char)*(unsigned char*)((char*)(t1004) + 35) > (unsigned char)0) {
        t1015 = (int)(t1004 + (int)4);
        do {
            t1016 = (int)(*(short*)((char*)(t1015)));
            FUN_01141020((unsigned int)(t1016));
            t1020 = (int)(*(unsigned char*)((char*)(t1004) + 35));
            t1014 = (int)(t1014 + (int)1);
            t1015 = (int)(t1015 + (int)2);
        } while (t1014 < t1020);
    }
    t1023 = (int)((int)0);
    return (int)(t1023);
}

