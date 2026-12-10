// 0x00722b20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00722410/s00722410.cpp, src/game/SPEngine/SPGraphicsMeshJoin.cpp.
struct il2c_fr0 {
    int v_l28;
    char pad0[8];
    int v_l16[4];
};
struct C_007219f0 { void FUN_007219f0(unsigned int, unsigned int); };
struct C_00721a80 { void FUN_00721a80(unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00722b20(char* self, int edx_unused, int a4)
{
    int x4;
    int t1002;
    int t1003;
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    float t1012;
    int t1013;
    int t1014;
    float t1015;
    int t1016;
    int t1017;
    float t1018;
    int t1019;
    int t1024;
    il2c_fr0 fr0;
    t1002 = (int)((int)(a4));
    int& t1002_r = t1002;
    t1003 = (int)((int)&fr0.v_l28);
    t1005 = (int)((int)(self));
    ((C_007219f0*)((int)(self)))->FUN_007219f0((unsigned int)(t1003), (unsigned int)(t1002_r));
    t1009 = (int)(*(int*)((char*)(t1005) + 8));
    t1010 = (int)(*(int*)((char*)(t1005) + 4));
    t1011 = (int)(fr0.v_l28);
    if (t1011 == (int)*(int*)((char*)(t1010) + (t1009)*4)) {
        t1012 = (float)(*(float*)((char*)(t1002_r)));
        t1013 = (int)((int)0);
        (*(int*)&fr0.v_l16[3]) = (int)(t1013);
        *(unsigned char*)&(x4) = (unsigned char)((unsigned char)(t1013));
        t1014 = (int)((int)(x4));
        (*(float*)&fr0.v_l16[0]) = (float)(t1012);
        t1015 = (float)(*(float*)((char*)(t1002_r) + 4));
        t1016 = (int)((int)&fr0.v_l16);
        t1017 = (int)((int)&fr0.v_l28);
        (*(float*)&fr0.v_l16[1]) = (float)(t1015);
        t1018 = (float)(*(float*)((char*)(t1002_r) + 8));
        t1019 = (int)(t1005);
        (*(float*)&fr0.v_l16[2]) = (float)(t1018);
        ((C_00721a80*)(t1019))->FUN_00721a80((unsigned int)(t1017), (unsigned int)(t1016), (unsigned int)(t1014));
        t1011 = (int)(fr0.v_l28);
    }
    t1024 = (int)(t1011 + (int)12);
    return (int)(t1024);
}
