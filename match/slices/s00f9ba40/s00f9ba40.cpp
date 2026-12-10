// 0x00f9ba40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f9b620/s00f9b620.cpp, src/game/SPTerrain/SPTerrainSphere.cpp.
struct il2c_fr0 {
    float v_l76;
    float v_l72;
    float v_l68;
    int v_l64[16];
};
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual int s20();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};

extern "C" unsigned char g_015b1194[];
extern "C" unsigned char g_015b1198[];
extern "C" unsigned char g_015b119c[];
struct C_0045dca0 { void FUN_0045dca0(unsigned int); };
extern "C" int __cdecl FUN_0067dd10(...);

extern "C" void __fastcall FUN_00f9ba40(char* self, int edx_unused, int a4)
{
    int t7;
    int t1003;
    int t1004;
    int t1008;
    int t1010;
    int t1014;
    int t1018;
    float t1022;
    int t1023;
    float t1024;
    float t1025;
    int t1026;
    int t1027;
    int t1028;
    float t1029;
    float t1030;
    float t1031;
    float t1032;
    float t1033;
    float t1034;
    float t1035;
    float t1036;
    il2c_fr0 fr0;
    t7 = (int)((int)(a4));
    t1003 = (int)((int)(self));
    if (t7 == (int)0) {
        t1004 = (int)FUN_0067dd10();
        t1008 = (int)(t1004);
        t1010 = (int)((il2c_vc0*)(t1008))->s20();
        t1014 = (int)(t1010);
        t7 = (int)((il2c_vc1*)(t1014))->s7();
    }
    t1018 = (int)((int)&fr0.v_l64);
    ((C_0045dca0*)(t1018))->FUN_0045dca0((unsigned int)(t7));
    t1022 = (float)((float)(*(float*)g_015b1194));
    t1023 = (int)(*(int*)((char*)(t1003) + 524));
    fr0.v_l76 = (float)(t1022);
    t1024 = (float)((float)(*(float*)g_015b1198));
    fr0.v_l72 = (float)(t1024);
    t1025 = (float)((float)(*(float*)g_015b119c));
    fr0.v_l68 = (float)(t1025);
    if (t1023 != (int)0) {
        t1026 = (int)(*(int*)((char*)(t1023) + 1132));
        t1027 = (int)(*(int*)((char*)(t1023) + 1136));
        t1028 = (int)(*(int*)((char*)(t1023) + 1140));
    } else {
        t1028 = (int)((*(int*)&fr0.v_l68));
        t1027 = (int)((*(int*)&fr0.v_l72));
        t1026 = (int)((*(int*)&fr0.v_l76));
    }
    t1029 = (float)((*(float*)&fr0.v_l64[12]));
    *(float*)((char*)(t1003) + 780) = (float)(t1029);
    t1030 = (float)((*(float*)&fr0.v_l64[13]));
    *(float*)((char*)(t1003) + 784) = (float)(t1030);
    t1031 = (float)((*(float*)&fr0.v_l64[14]));
    *(float*)((char*)(t1003) + 788) = (float)(t1031);
    t1032 = (float)((float)(1.0f));
    *(float*)((char*)(t1003) + 792) = (float)(t1032);
    t1033 = (float)((*(float*)&fr0.v_l64[4]));
    *(float*)((char*)(t1003) + 796) = (float)(t1033);
    t1034 = (float)((*(float*)&fr0.v_l64[5]));
    *(float*)((char*)(t1003) + 800) = (float)(t1034);
    t1035 = (float)((*(float*)&fr0.v_l64[6]));
    *(float*)((char*)(t1003) + 804) = (float)(t1035);
    t1036 = (float)((*(float*)&fr0.v_l64[7]));
    *(float*)((char*)(t1003) + 808) = (float)(t1036);
    *(int*)((char*)(t1003) + 812) = (int)(t1026);
    *(int*)((char*)(t1003) + 816) = (int)(t1027);
    *(int*)((char*)(t1003) + 820) = (int)(t1028);
    return;
}
