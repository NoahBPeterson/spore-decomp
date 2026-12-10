// 0x00dfa5c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dfa5c0/s00dfa5c0.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
struct il2c_fr0 {
    int v_l72[17];
    int v_l4;
};
extern "C" void __cdecl FUN_00ad0e52(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};

extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_013fa29c[];
extern "C" unsigned char g_0147dc04[];
extern "C" unsigned char g_0149bad8[];
extern "C" unsigned char g_015da7c4[];
extern "C" unsigned char g_015da7c8[];
extern "C" unsigned char g_015da7cc[];
extern "C" unsigned char g_015da7d0[];
extern "C" unsigned char g_016a1344[];
extern "C" void __cdecl FUN_006447c0(...);
struct C_00644b10 { void FUN_00644b10(); };
struct C_00644b60 { int FUN_00644b60(); };
extern "C" void __cdecl FUN_0064a990(...);
struct C_00de53d0 { void FUN_00de53d0(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_00dfa5c0(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1004;
    int t1006;
    int t1007;
    int t1011;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1026;
    int t1029;
    int t1030;
    int t1031;
    int t13;
    int t1032;
    int t1033;
    int t14;
    int t15;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1049;
    int t1053;
    int t1057;
    int t1061;
    il2c_fr0 fr0;
    t1000 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    *(int*)((char*)(t1004) + 52) = (int)(t1000);
    t1006 = (int)((int)(*(int*)g_016a1344));
    t1007 = (int)((int)0);
    ((C_00de53d0*)(t1006))->FUN_00de53d0((unsigned int)(t1007));
    t1011 = (int)((int)&a4);
    *(int*)&(a4) = (int)(t1007);
    FUN_006447c0((unsigned int)(t1007), (unsigned int)(t1011));
    t1015 = (int)((int)(a4));
    t1016 = (int)((int)(*(int*)g_015da7c4));
    *(int*)((char*)(t1015) + 36) = (int)(t1016);
    t1017 = (int)((int)(*(int*)g_015da7c8));
    t1018 = (int)(t1015 + (int)36);
    *(int*)((char*)(t1018) + 4) = (int)(t1017);
    t1019 = (int)((int)(*(int*)g_015da7cc));
    *(int*)((char*)(t1018) + 8) = (int)(t1019);
    t1020 = (int)((int)(*(int*)g_015da7d0));
    *(int*)((char*)(t1018) + 12) = (int)(t1020);
    t1021 = (int)((int)(a4));
    t1022 = (int)((int)&fr0.v_l72);
    *(unsigned char*)((char*)(t1021) + 52) = (unsigned char)((unsigned char)(t1007));
    ((C_00644b10*)(t1022))->FUN_00644b10();
    (*(int*)&fr0.v_l72[1]) = (int)(t1004);
    t1026 = (int)FUN_00f473a0((unsigned int)((int)20), (unsigned int)((int)g_013fa29c), (unsigned int)(t1007), (unsigned int)(t1007), (unsigned int)(t1007), (unsigned int)(t1007));
    if (t1026 != t1007) {
        t1029 = (int)((int)(*(int*)g_016a1344));
        *(volatile int*)((char*)(t1026) + 4) = (int)((int)g_013ec458);
        *(int*)((char*)(t1026) + 8) = (int)(t1007);
        *(int*)((char*)(t1026)) = (int)((int)g_0147dc04);
        *(int*)((char*)(t1026) + 4) = (int)((int)g_0149bad8);
        *(int*)((char*)(t1026) + 12) = (int)(t1029);
        *(unsigned char*)((char*)(t1026) + 16) = (unsigned char)((unsigned char)(t1007));
        (*(int*)&fr0.v_l72[3]) = (int)(t1026);
    } else {
        (*(int*)&fr0.v_l72[3]) = (int)(t1007);
    }
    t1030 = (int)(t1004 + (int)8);
    (*(int*)&fr0.v_l72[14]) = (int)(t1030);
    t1031 = (int)(*(int*)((char*)(t1004) + 52));
    t13 = (int)(t1031 * (int)8);
    t1032 = (int)(t13);
    t1033 = (int)(t1032 - t1031);
    t14 = (int)(t1033 * (int)8);
    t15 = (int)(t1004 + t14);
    t1034 = (int)(t15 + (int)192);
    (*(int*)&fr0.v_l72[0]) = (int)((int)(-228921551));
    (*(int*)&fr0.v_l72[12]) = (int)((int)&FUN_00ad0e52);
    t1035 = (int)(*(int*)((char*)(t1034)));
    (*(int*)&fr0.v_l72[6]) = (int)(t1035);
    t1036 = (int)(*(int*)((char*)(t1034) + 4));
    (*(int*)&fr0.v_l72[7]) = (int)(t1036);
    t1037 = (int)(*(int*)((char*)(t1034) + 8));
    t1038 = (int)((int)(a4));
    t1039 = (int)(fr0.v_l4);
    (*(int*)&fr0.v_l72[8]) = (int)(t1037);
    (*(unsigned char*)&fr0.v_l72[9]) = (unsigned char)((unsigned char)(t1007));
    t1040 = (int)(t1038);
    if (t1038 != t1039) {
        t1041 = (int)(t1039);
        if (t1038 != t1007) {
            ((il2c_vc0*)(t1038))->s1();
        }
        fr0.v_l4 = (int)(t1040);
        if (t1041 != t1007) {
            t1049 = (int)(t1041);
            ((il2c_vc1*)(t1049))->s2();
        }
    }
    t1053 = (int)((int)&fr0.v_l72);
    FUN_0064a990((unsigned int)(t1053));
    t1057 = (int)((int)&fr0.v_l72);
    ((C_00644b60*)(t1057))->FUN_00644b60();
    t1061 = (int)((int)(a4));
    if (t1061 != t1007) {
        ((il2c_vc2*)(t1061))->s2();
    }
    return;
}

