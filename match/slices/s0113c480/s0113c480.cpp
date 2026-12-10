// 0x0113c480: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113baf0/s0113baf0.cpp.
extern "C" unsigned char g_014bc0fc[];
extern "C" void __cdecl FUN_011538d0(...);
extern "C" void __cdecl FUN_011538f0(...);

extern "C" bool __cdecl FUN_0113c480(int a4)
{
    float t1003;
    float t1005;
    int t1006;
    float t1007;
    int t1012;
    int t1013;
    int t1015;
    int t1019;
    float t1020;
    int t1021;
    float t1022;
    float t1023;
    float t1024;
    bool t1026;
    if ((int)(a4) != (int)0) {
        *(int*)((char*)((int)(a4))) = (int)((int)g_014bc0fc);
    }
    t1003 = (float)((float)(96000.0f));
    *(float*)((char*)(((int)((int)(a4) + (int)40)))) = (float)(t1003);
    t1005 = (float)((float)(4.0f));
    *(int*)((char*)((int)(a4)) + 12) = (int)(((int)((int)(a4) + (int)40)));
    t1006 = (int)(*(unsigned char*)((char*)((int)(a4)) + 33));
    *(float*)((char*)((int)(a4)) + 48) = (float)(t1005);
    t1007 = (float)((float)(15000.0f));
    *(float*)((char*)((int)(a4)) + 56) = (float)(t1007);
    FUN_011538d0((unsigned int)(t1006));
    t1012 = (int)(*(unsigned char*)((char*)((int)(a4)) + 33));
    t1013 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1015 = (int)(((int)((int)(a4) + (int)87)) & (int)(-8));
    FUN_011538f0((unsigned int)(t1013), (unsigned int)(t1012), (unsigned int)(t1015));
    t1019 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t1020 = (float)((float)(450.0f));
    t1021 = (int)(t1015 - (int)(a4));
    *(unsigned short*)((char*)((int)(a4)) + 72) = (unsigned short)((unsigned short)(t1021));
    t1022 = (float)(t1020);
    t1023 = (float)(t1022 - (float)*(float*)((char*)((int)(a4)) + 24));
    t1024 = (float)(t1023 + (float)*(float*)((char*)(t1019) + 40));
    *(float*)((char*)(t1019) + 40) = (float)(t1024);
    *(float*)((char*)((int)(a4)) + 24) = (float)(t1020);
    t1026 = true;
    return (bool)(t1026);
}

