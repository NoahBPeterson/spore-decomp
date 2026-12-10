// 0x01140930: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113fc50/s0113fc50.cpp, src/game/cmn/sdriver.cpp.cpp.
extern "C" unsigned char g_016e61a8[];
extern "C" unsigned char g_016e7c78[];
extern "C" void __cdecl FUN_01156960(unsigned int, float);

extern "C" void __cdecl FUN_01140930(float a4, int a8)
{
    int t1000;
    float t1001;
    float t1002;
    float t1003;
    int t1005;
    int t1006;
    int t1007;
    float t1008;
    float t1009;
    int t1011;
    float t1012;
    int t1014;
    int t1016;
    int t1019;
    t1000 = (int)((int)(*(int*)g_016e61a8));
    t1001 = (float)(*(float*)((char*)(t1000) + 192));
    t1002 = (float)(t1001 * (float)(0.5f));
    t1003 = (float)((float)(1.0f));
    t1005 = (int)((int)(*(int*)&a4));
    t1006 = (int)(t1005 * (int)132);
    t1007 = (int)(t1006 + (int)(*(int*)g_016e7c78));
    t1008 = (float)(t1003 / t1002);
    t1009 = (float)((int)(a8));
    t1011 = (int)((int)0);
    t1012 = (float)(t1008 * t1009);
    *(float*)&(a4) = (float)(t1012);
    if ((unsigned char)*(unsigned char*)((char*)(t1007) + 35) > (unsigned char)0) {
        t1014 = (int)(t1007 + (int)4);
        do {
            t1016 = (int)(*(short*)((char*)(t1014)));
            FUN_01156960((unsigned int)(t1016), (float)((float)(a4)));
            t1019 = (int)(*(unsigned char*)((char*)(t1007) + 35));
            t1011 = (int)(t1011 + (int)1);
            t1014 = (int)(t1014 + (int)2);
        } while (t1011 < t1019);
    }
    return;
}
