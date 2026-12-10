// 0x0113c870: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113baf0/s0113baf0.cpp.
extern "C" unsigned char g_014bc0fc[];
extern "C" void __cdecl FUN_011538d0(...);
extern "C" void __cdecl FUN_011538f0(...);

extern "C" bool __cdecl FUN_0113c870(int a4)
{
    float t1004;
    float t1006;
    int t1007;
    float t1008;
    int t1013;
    int t1014;
    int t1016;
    int t1020;
    float t1021;
    int t1022;
    float t1023;
    float t1024;
    float t1025;
    bool t1027;
    if ((int)(a4) != (int)0) {
        *(int*)((char*)((int)(a4))) = (int)((int)g_014bc0fc);
    }
    t1004 = (float)((float)0);
    *(float*)((char*)(((int)((int)(a4) + (int)40)))) = (float)(t1004);
    t1006 = (float)((float)(4.0f));
    *(int*)((char*)((int)(a4)) + 12) = (int)(((int)((int)(a4) + (int)40)));
    t1007 = (int)(*(unsigned char*)((char*)((int)(a4)) + 33));
    *(float*)((char*)((int)(a4)) + 48) = (float)(t1006);
    t1008 = (float)((float)(15000.0f));
    *(float*)((char*)((int)(a4)) + 56) = (float)(t1008);
    FUN_011538d0((unsigned int)(t1007));
    t1013 = (int)(*(unsigned char*)((char*)((int)(a4)) + 33));
    t1014 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1016 = (int)(((int)((int)(a4) + (int)87)) & (int)(-8));
    FUN_011538f0((unsigned int)(t1014), (unsigned int)(t1013), (unsigned int)(t1016));
    t1020 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t1021 = (float)((float)(450.0f));
    t1022 = (int)(t1016 - (int)(a4));
    *(unsigned short*)((char*)((int)(a4)) + 72) = (unsigned short)((unsigned short)(t1022));
    t1023 = (float)(t1021);
    t1024 = (float)(t1023 - (float)*(float*)((char*)((int)(a4)) + 24));
    t1025 = (float)(t1024 + (float)*(float*)((char*)(t1020) + 40));
    *(float*)((char*)(t1020) + 40) = (float)(t1025);
    *(float*)((char*)((int)(a4)) + 24) = (float)(t1021);
    t1027 = true;
    return (bool)(t1027);
}
