// 0x01140a70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113fc50/s0113fc50.cpp, src/game/cmn/sdriver.cpp.cpp.
extern "C" unsigned char g_016e7c78[];
extern "C" void __cdecl FUN_01142a50(unsigned int, unsigned int, float);

extern "C" int __cdecl FUN_01140a70(int a4, int a8)
{
    int t1002;
    int t1003;
    int t1004;
    int t1006;
    float t1007;
    float t1008;
    int t1012;
    t1002 = (int)((int)(a4));
    t1003 = (int)(t1002 * (int)132);
    t1004 = (int)(t1003 + (int)(*(int*)g_016e7c78));
    t1006 = (int)(*(int*)((char*)(t1004) + 100));
    t1007 = (float)(*(float*)((char*)(t1006) + ((int)(a8))*4));
    t1008 = (float)(t1007 * (float)*(float*)((char*)(t1004) + 72));
    FUN_01142a50((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (float)(t1008));
    t1012 = (int)((int)0);
    return (int)(t1012);
}

