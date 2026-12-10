// 0x00c06070: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c053b0/s00c053b0.cpp, src/game/SPGonzago/_at_00c00000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00ac4060 { void FUN_00ac4060(unsigned int, unsigned int); };
struct C_00c048c0 { void FUN_00c048c0(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_00c06070(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int v_l20[5];
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1019;
    int t1020;
    int t1021;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1036;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)&v_l20);
    ((C_00c048c0*)(t1004))->FUN_00c048c0((unsigned int)(a4));
    t1008 = (int)(*(int*)((char*)(t1003) + 36));
    t1009 = (int)(t1008 - (int)*(int*)((char*)(t1003)));
    t1010 = (int)(t1009 >> (int)2);
    t1011 = (int)(t1010 + (int)1);
    if (t1011 >= (int)*(int*)((char*)(t1003) + 4)) {
        t1012 = (int)(t1003);
        ((C_00ac4060*)(t1012))->FUN_00ac4060((unsigned int)((int)1), (unsigned int)((int)1));
    }
    t1016 = (int)FUN_00f473a0((unsigned int)((int)160), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    t1019 = (int)(*(int*)((char*)(t1003) + 36));
    *(int*)((char*)(t1019) + 4) = (int)(t1016);
    t1020 = (int)(*(int*)((char*)(t1003) + 24));
    if (t1020 != (int)0) {
        t1021 = (int)((int)&v_l20);
        ((C_00c048c0*)(t1020))->FUN_00c048c0((unsigned int)(t1021));
    }
    t1025 = (int)(*(int*)((char*)(t1003) + 36));
    t1026 = (int)(t1025 + (int)4);
    *(int*)((char*)(t1003) + 36) = (int)(t1026);
    t1027 = (int)(*(int*)((char*)(t1026)));
    *(int*)((char*)(t1003) + 28) = (int)(t1027);
    t1028 = (int)(t1027 + (int)160);
    *(int*)((char*)(t1003) + 32) = (int)(t1028);
    int* lq1 = (int*)((char*)(t1003) + 28);
    t1029 = (int)(*lq1);
    *(int*)((char*)(t1003) + 24) = (int)(t1029);
    t1030 = (int)((*(int*)&v_l20[4]));
    if (t1030 != (int)0) {
        t1028 = (int)((il2c_vc0*)(t1030))->s1();
    }
    t1036 = (int)((*(int*)&v_l20[3]));
    if (t1036 != (int)0) {
        t1028 = (int)((il2c_vc1*)(t1036))->s1();
    }
    return;
}
