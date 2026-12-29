// 0x01156310: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011559a0/s011559a0.cpp.
extern "C" unsigned char g_016e7bff[];
extern "C" unsigned char g_016f16b8[];

// @ 0x01156310
extern "C" void __cdecl FUN_01156310(int a4, int a8)
{
    int t1001;
    int t1002;
    int t1003;
    float t1004;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    float t1014;
    float t1015;
    int t1016;
    float t1017;
    float t1023;
    t1001 = (int)((int)(a4) >> (int)8);
    t1002 = (int)((int)0);
    t1003 = (int)(t1001 & (int)255);
    if ((unsigned char)(*(unsigned char*)g_016e7bff) > (unsigned char)(t1002)) {
        t1004 = (float)((float)(0.003921569f));
        t1009 = (int)((int)g_016f16b8);
        t1010 = (int)((int)(a8));
        t1011 = (int)(t1009 - (int)(a8));
        do {
            t1012 = (int)(*(int*)((char*)(t1011) + t1010));
            t1013 = (int)(*(unsigned char*)((char*)(t1012) + t1003));
            t1014 = (float)(t1013);
            t1015 = (float)(t1014 * t1004);
            *(float*)((char*)(t1010)) = (float)(t1015);
            t1016 = (int)((unsigned char)(*(unsigned char*)g_016e7bff));
            t1002 = (int)(t1002 + (int)1);
            t1010 = (int)(t1010 + (int)4);
        } while (t1002 < t1016);
        t1017 = (float)((float)0);
        *(float*)((char*)((int)(a8)) + 20) = (float)(t1017);
        return;
    }
    t1023 = (float)((float)0);
    *(float*)((char*)((int)(a8)) + 20) = (float)(t1023);
    return;
}
