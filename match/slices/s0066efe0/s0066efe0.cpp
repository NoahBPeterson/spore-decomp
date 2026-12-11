// 0x0066efe0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0066ee50/s0066ee50.cpp, src/game/SPEditors/SPUILargeAssetView.cpp, src/game/SPEditors/_at_0066ee50_b.cpp.
extern "C" void __cdecl FUN_0066ee30(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_013fa29c[];
extern "C" unsigned char g_01527e74[];
struct C_0066daf0 { void FUN_0066daf0(); };
struct C_00810000 { int FUN_00810000(); };
struct C_00810090 { void FUN_00810090(unsigned int, unsigned int); };
struct C_008120d0 { void FUN_008120d0(unsigned int, unsigned int, unsigned int); };
struct C_008121b0 { void FUN_008121b0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_0066efe0(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1016;
    int t1022;
    int t1026;
    int t1027;
    int t1028;
    int t1042;
    t1004 = (int)((int)(self));
    t1005 = (int)FUN_00f473a0((unsigned int)((int)24), (unsigned int)((int)g_013fa29c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1005 != (int)0) {
        t1008 = (int)(t1005);
        t1009 = (int)((C_00810000*)(t1008))->FUN_00810000();
        t1012 = (int)(t1009);
    } else {
        t1012 = (int)((int)0);
    }
    t1013 = (int)(*(int*)((char*)(t1004) + 24));
    if (t1012 != t1013) {
        if (t1012 != (int)0) {
            t1016 = (int)(t1012);
            ((il2c_vc0*)(t1016))->s1();
        }
        *(int*)((char*)(t1004) + 24) = (int)(t1012);
        if (t1013 != (int)0) {
            t1022 = (int)(t1013);
            ((il2c_vc1*)(t1022))->s2();
        }
    }
    t1026 = (int)((int)(*(int*)g_01527e74));
    {
        int v_l12[3];
        t1027 = (int)((int)&v_l12);
        t1028 = (int)(*(int*)((char*)(t1004) + 24));
        (*(int*)&v_l12[0]) = (int)((int)127187841);
        (*(int*)&v_l12[1]) = (int)((int)84978011);
        (*(int*)&v_l12[2]) = (int)(t1026);
    }
    ((C_008120d0*)(t1028))->FUN_008120d0((unsigned int)(t1027), (unsigned int)((int)1), (unsigned int)((int)95787258));
    ((C_008121b0*)(((int)(*(int*)((char*)(t1004) + 24)))))->FUN_008121b0((unsigned int)(((int)(*(int*)((char*)(t1004) + 28)))), (unsigned int)((int)1), (unsigned int)((int)95787258));
    ((C_00810090*)(((int)(*(int*)((char*)(t1004) + 24)))))->FUN_00810090((unsigned int)((int)&FUN_0066ee30), (unsigned int)(t1004));
    t1042 = (int)(t1004);
    ((C_0066daf0*)(t1042))->FUN_0066daf0();
    return;
}
