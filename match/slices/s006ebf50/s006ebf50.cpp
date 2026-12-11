// 0x006ebf50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006eae40/s006eae40.cpp, src/game/SPEngine/SPGraphicsEffectsRenderer.cpp.
extern "C" unsigned char g_0140afd4[];
extern "C" unsigned char g_01533c74[];

extern "C" int __fastcall FUN_006ebf50(char* self, int edx_unused)
{
    float t1000;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    float v_l12;
    float v_l8;
    float v_l4;
    float t1009;
    float t1013;
    int t1014;
    int t1015;
    t1000 = (float)((float)(*(float*)g_01533c74));
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_0140afd4);
    t1003 = (int)((int)0);
    *(int*)((char*)(t1002) + 4) = (int)(t1003);
    t1004 = (int)(t1002 + (int)32);
    char* op1 = (char*)(t1002) + 8;
    *(int*)(op1 + 16) = (int)(t1004);
    *(int*)(op1 + 4) = (int)(t1004);
    *(int*)(op1) = (int)(t1004);
    t1005 = (int)(t1004 + (int)48);
    *(int*)(op1 + 8) = (int)(t1005);
    v_l12 = (float)(t1000);
    *(int*)((char*)(t1002) + 80) = (int)(((int)((*(int*)&v_l12))));
    v_l8 = (float)(t1000);
    *(int*)((char*)(t1002) + 84) = (int)(((int)((*(int*)&v_l8))));
    v_l4 = (float)(t1000);
    *(int*)((char*)(t1002) + 88) = (int)(((int)((*(int*)&v_l4))));
    t1009 = (float)(-t1000);
    v_l12 = (float)(t1009);
    *(int*)((char*)(t1002) + 92) = (int)(((int)((*(int*)&v_l12))));
    v_l8 = (float)(t1009);
    *(int*)((char*)(t1002) + 96) = (int)(((int)((*(int*)&v_l8))));
    v_l4 = (float)(t1009);
    t1013 = (float)((float)0);
    *(int*)((char*)(t1002) + 100) = (int)(((int)((*(int*)&v_l4))));
    char* op3 = (char*)(t1002) + 104;
    *(float*)(op3) = (float)(t1013);
    t1014 = (int)(t1002 + (int)136);
    *(int*)((char*)(t1002) + 108) = (int)(t1003);
    char* op2 = (char*)(t1002) + 112;
    *(int*)(op2 + 16) = (int)(t1014);
    *(int*)(op2 + 4) = (int)(t1014);
    *(int*)(op2) = (int)(t1014);
    t1015 = (int)(t1014 + (int)16);
    *(int*)((char*)(t1002) + 120) = (int)(t1015);
    return (int)(t1002);
}
