// 0x0067ce00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0067c450/s0067c450.cpp, src/game/SPEngine/_at_00670000.cpp.
extern "C" unsigned char g_016f6e98[];
extern "C" unsigned char g_016f89d0[];

extern "C" void __cdecl FUN_0067ce00(int a4, int a8, int a12)
{
    int t1000;
    float t1001;
    float v_l64;
    float t1002;
    int t1003;
    float v_l60;
    float t1004;
    int t1005;
    float v_l56;
    float t1006;
    int v_l48[12];
    int t1007;
    float v_l52;
    int t1008;
    float t1009;
    float t1010;
    int t1011;
    float t1012;
    int t1013;
    float t1014;
    int t1015;
    int t1016;
    float t1017;
    float t1018;
    float t1019;
    int t1020;
    float t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    t1000 = (int)((int)(*(int*)g_016f6e98));
    if (t1000 != (int)0) {
        t1001 = (float)(*(float*)((char*)(t1000)));
        v_l64 = (float)(t1001);
        t1002 = (float)(*(float*)((char*)(t1000) + 4));
        t1003 = (int)((*(int*)&v_l64));
        v_l60 = (float)(t1002);
        t1004 = (float)(*(float*)((char*)(t1000) + 8));
        t1005 = (int)((*(int*)&v_l60));
        v_l56 = (float)(t1004);
        t1006 = (float)(*(float*)((char*)(t1000) + 12));
        (*(int*)&v_l48[0]) = (int)(t1003);
        t1007 = (int)((*(int*)&v_l56));
        (*(int*)&v_l48[1]) = (int)(t1005);
        v_l52 = (float)(t1006);
        t1008 = (int)((*(int*)&v_l52));
        (*(int*)&v_l48[2]) = (int)(t1007);
        (*(int*)&v_l48[3]) = (int)(t1008);
        t1009 = (float)(*(float*)((char*)(t1000) + 16));
        v_l64 = (float)(t1009);
        t1010 = (float)(*(float*)((char*)(t1000) + 20));
        t1011 = (int)((*(int*)&v_l64));
        v_l60 = (float)(t1010);
        t1012 = (float)(*(float*)((char*)(t1000) + 24));
        t1013 = (int)((*(int*)&v_l60));
        v_l56 = (float)(t1012);
        t1014 = (float)(*(float*)((char*)(t1000) + 28));
        v_l52 = (float)(t1014);
        (*(int*)&v_l48[4]) = (int)(t1011);
        t1015 = (int)((*(int*)&v_l56));
        (*(int*)&v_l48[5]) = (int)(t1013);
        t1016 = (int)((*(int*)&v_l52));
        (*(int*)&v_l48[6]) = (int)(t1015);
        (*(int*)&v_l48[7]) = (int)(t1016);
        t1017 = (float)(*(float*)((char*)(t1000) + 32));
        v_l64 = (float)(t1017);
        t1018 = (float)(*(float*)((char*)(t1000) + 36));
        v_l60 = (float)(t1018);
        t1019 = (float)(*(float*)((char*)(t1000) + 40));
        t1020 = (int)((*(int*)&v_l60));
        v_l56 = (float)(t1019);
        t1021 = (float)(*(float*)((char*)(t1000) + 44));
        t1022 = (int)((*(int*)&v_l64));
        t1023 = (int)((*(int*)&v_l56));
        v_l52 = (float)(t1021);
        (*(int*)&v_l48[8]) = (int)(t1022);
        t1024 = (int)((*(int*)&v_l52));
        (*(int*)&v_l48[9]) = (int)(t1020);
        (*(int*)&v_l48[10]) = (int)(t1023);
        (*(int*)&v_l48[11]) = (int)(t1024);
    }
    t1025 = (int)((int)(*(int*)g_016f89d0));
    t1026 = (int)(*(int*)((char*)(t1025)));
    t1027 = (int)((int)&v_l48);
    if ((int)(a12) != (int)0) {
        ((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)((char*)(t1026) + 376)))((unsigned int)(t1025), (unsigned int)((int)(a4)), (unsigned int)(t1027), (unsigned int)((int)3));
        return;
    }
    ((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)((char*)(t1026) + 436)))((unsigned int)(t1025), (unsigned int)((int)(a4)), (unsigned int)(t1027), (unsigned int)((int)3));
    return;
}
