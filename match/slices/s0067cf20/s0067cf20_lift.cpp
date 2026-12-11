// 0x0067cf20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0067cf20/s0067cf20.cpp.
extern "C" unsigned char g_016f6eac[];
extern "C" unsigned char g_016f89d0[];

extern "C" void __cdecl FUN_0067cf20(int a4, int a8, int a12)
{
    int t1000;
    float t1001;
    float t1002;
    float t1003;
    float t1004;
    int v_l64[16];
    float t1005;
    float t1006;
    float t1007;
    float t1008;
    float t1009;
    float t1010;
    float t1011;
    float t1012;
    float t1013;
    float t1014;
    float t1015;
    float t1016;
    int t1017;
    int t1018;
    int t1019;
    t1000 = (int)((int)(*(int*)g_016f6eac));
    if (t1000 != (int)0) {
        t1001 = (float)(*(float*)((char*)(t1000) + 4));
        t1002 = (float)(*(float*)((char*)(t1000) + 8));
        t1003 = (float)(*(float*)((char*)(t1000) + 12));
        t1004 = (float)(*(float*)((char*)(t1000)));
        (*(float*)&v_l64[0]) = (float)(t1004);
        (*(float*)&v_l64[1]) = (float)(t1001);
        (*(float*)&v_l64[2]) = (float)(t1002);
        (*(float*)&v_l64[3]) = (float)(t1003);
        t1005 = (float)(*(float*)((char*)(t1000) + 20));
        t1006 = (float)(*(float*)((char*)(t1000) + 24));
        t1007 = (float)(*(float*)((char*)(t1000) + 28));
        t1008 = (float)(*(float*)((char*)(t1000) + 16));
        (*(float*)&v_l64[4]) = (float)(t1008);
        (*(float*)&v_l64[5]) = (float)(t1005);
        (*(float*)&v_l64[6]) = (float)(t1006);
        (*(float*)&v_l64[7]) = (float)(t1007);
        t1009 = (float)(*(float*)((char*)(t1000) + 36));
        t1010 = (float)(*(float*)((char*)(t1000) + 40));
        t1011 = (float)(*(float*)((char*)(t1000) + 44));
        t1012 = (float)(*(float*)((char*)(t1000) + 32));
        (*(float*)&v_l64[8]) = (float)(t1012);
        (*(float*)&v_l64[9]) = (float)(t1009);
        (*(float*)&v_l64[10]) = (float)(t1010);
        (*(float*)&v_l64[11]) = (float)(t1011);
        t1013 = (float)(*(float*)((char*)(t1000) + 52));
        t1014 = (float)(*(float*)((char*)(t1000) + 56));
        t1015 = (float)(*(float*)((char*)(t1000) + 60));
        t1016 = (float)(*(float*)((char*)(t1000) + 48));
        (*(float*)&v_l64[12]) = (float)(t1016);
        (*(float*)&v_l64[13]) = (float)(t1013);
        (*(float*)&v_l64[14]) = (float)(t1014);
        (*(float*)&v_l64[15]) = (float)(t1015);
    }
    t1017 = (int)((int)(*(int*)g_016f89d0));
    t1018 = (int)(*(int*)((char*)(t1017)));
    t1019 = (int)((int)&v_l64);
    if ((int)(a12) != (int)0) {
        ((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)((char*)(t1018) + 376)))((unsigned int)(t1017), (unsigned int)((int)(a4)), (unsigned int)(t1019), (unsigned int)((int)4));
        return;
    }
    ((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)((char*)(t1018) + 436)))((unsigned int)(t1017), (unsigned int)((int)(a4)), (unsigned int)(t1019), (unsigned int)((int)4));
    return;
}
