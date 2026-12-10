// 0x0113c380: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113baf0/s0113baf0.cpp.
extern "C" unsigned char g_014bc0fc[];
extern "C" void __cdecl FUN_01153770(...);
extern "C" void __cdecl FUN_01153790(...);

extern "C" bool __cdecl FUN_0113c380(int a4)
{
    float t1003;
    int t1004;
    float t1005;
    int t1006;
    float t1007;
    float t1008;
    float t1009;
    float t1010;
    int t1011;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    bool t1025;
    if ((int)(a4) != (int)0) {
        *(int*)((char*)((int)(a4))) = (int)((int)g_014bc0fc);
    }
    t1003 = (float)((float)(1000000.0f));
    *(float*)((char*)((int)(a4)) + 40) = (float)(t1003);
    t1004 = (int)((int)(a4) + (int)40);
    *(float*)((char*)((int)(a4)) + 180) = (float)(t1003);
    t1005 = (float)((float)(32.0f));
    *(int*)((char*)((int)(a4)) + 12) = (int)(t1004);
    t1006 = (int)(*(int*)((char*)((int)(a4)) + 8));
    *(float*)((char*)((int)(a4)) + 20) = (float)(t1005);
    t1007 = (float)((float)(64.0f));
    t1008 = (float)(t1007);
    t1009 = (float)(t1008 - (float)*(float*)((char*)((int)(a4)) + 24));
    t1010 = (float)(t1009 + (float)*(float*)((char*)(t1006) + 40));
    *(float*)((char*)(t1006) + 40) = (float)(t1010);
    t1011 = (int)(*(unsigned char*)((char*)((int)(a4)) + 33));
    *(float*)((char*)((int)(a4)) + 24) = (float)(t1007);
    FUN_01153770((unsigned int)(t1011), (unsigned int)((int)64));
    t1016 = (int)(*(unsigned char*)((char*)((int)(a4)) + 33));
    t1017 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1018 = (int)((int)(a4) + (int)199);
    t1019 = (int)(t1018 & (int)(-8));
    FUN_01153790((unsigned int)(t1017), (unsigned int)(t1016), (unsigned int)((int)64), (unsigned int)(t1019));
    t1023 = (int)(t1019 - (int)(a4));
    *(unsigned short*)((char*)((int)(a4)) + 184) = (unsigned short)((unsigned short)(t1023));
    t1025 = true;
    return (bool)(t1025);
}

