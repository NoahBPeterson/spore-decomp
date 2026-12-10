// 0x0113c7a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113baf0/s0113baf0.cpp.
extern "C" unsigned char g_014bc0fc[];
extern "C" void __cdecl FUN_01153770(...);
extern "C" void __cdecl FUN_01153790(...);

extern "C" bool __cdecl FUN_0113c7a0(int a4)
{
    float t1004;
    int t1005;
    float t1006;
    int t1007;
    float t1008;
    float t1009;
    float t1010;
    float t1011;
    int t1012;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1024;
    bool t1026;
    if ((int)(a4) != (int)0) {
        *(int*)((char*)((int)(a4))) = (int)((int)g_014bc0fc);
    }
    t1004 = (float)((float)0);
    *(float*)((char*)((int)(a4)) + 40) = (float)(t1004);
    t1005 = (int)((int)(a4) + (int)40);
    *(float*)((char*)((int)(a4)) + 180) = (float)(t1004);
    t1006 = (float)((float)(32.0f));
    *(int*)((char*)((int)(a4)) + 12) = (int)(t1005);
    t1007 = (int)(*(int*)((char*)((int)(a4)) + 8));
    *(float*)((char*)((int)(a4)) + 20) = (float)(t1006);
    t1008 = (float)((float)(64.0f));
    t1009 = (float)(t1008);
    t1010 = (float)(t1009 - (float)*(float*)((char*)((int)(a4)) + 24));
    t1011 = (float)(t1010 + (float)*(float*)((char*)(t1007) + 40));
    *(float*)((char*)(t1007) + 40) = (float)(t1011);
    t1012 = (int)(*(unsigned char*)((char*)((int)(a4)) + 33));
    *(float*)((char*)((int)(a4)) + 24) = (float)(t1008);
    FUN_01153770((unsigned int)(t1012), (unsigned int)((int)64));
    t1017 = (int)(*(unsigned char*)((char*)((int)(a4)) + 33));
    t1018 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1019 = (int)((int)(a4) + (int)199);
    t1020 = (int)(t1019 & (int)(-8));
    FUN_01153790((unsigned int)(t1018), (unsigned int)(t1017), (unsigned int)((int)64), (unsigned int)(t1020));
    t1024 = (int)(t1020 - (int)(a4));
    *(unsigned short*)((char*)((int)(a4)) + 184) = (unsigned short)((unsigned short)(t1024));
    t1026 = true;
    return (bool)(t1026);
}

