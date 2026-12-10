// 0x005dd250: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005dcd80/s005dcd80.cpp, src/game/SPEditors/SPEditorUI.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_01519928[];
extern "C" unsigned char g_01519934[];
extern "C" unsigned char g_015eebec[];
struct C_005d60c0 { void FUN_005d60c0(unsigned int); };
struct C_005dc800 { void FUN_005dc800(); };
extern "C" int __cdecl FUN_00641900(...);
struct C_006b5060 { void FUN_006b5060(); };
struct C_006b5240 { int FUN_006b5240(); };
extern "C" void __cdecl FUN_00809db0(...);

extern "C" void __fastcall FUN_005dd250(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int v_l20[5];
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1016;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1026;
    int t1030;
    int t1034;
    int t1040;
    int t1041;
    int t1045;
    t1002 = (int)((int)(self));
    t1004 = (int)((int)&v_l20);
    ((C_006b5060*)(t1004))->FUN_006b5060();
    t1008 = (int)(*(int*)((char*)(t1002) + 92));
    *(int*)((char*)(t1002) + 204) = (int)((int)266);
    t1009 = (int)(*(int*)((char*)(t1008) + 152));
    t1012 = (int)((int)(*(int*)g_015eebec));
    t1013 = (int)((il2c_vc0*)(t1009))->s1();
    t1016 = (int)(t1012);
    ((C_005d60c0*)(t1016))->FUN_005d60c0((unsigned int)(t1013));
    t1020 = (int)(*(int*)((char*)(t1002) + 92));
    t1021 = (int)(*(int*)((char*)(t1020) + 152));
    t1022 = (int)(t1021 + (int)12);
    t1023 = (int)FUN_00641900((unsigned int)(t1022));
    if ((unsigned char)(t1023) != (unsigned char)0) {
        t1026 = (int)((int)(*(int*)g_01519928));
        *(int*)((char*)(t1002) + 200) = (int)(t1026);
        FUN_00809db0((unsigned int)((int)0), (unsigned int)((int)g_01519928));
        t1030 = (int)(t1002);
        ((C_005dc800*)(t1030))->FUN_005dc800();
        t1034 = (int)((int)&v_l20);
        ((C_006b5240*)(t1034))->FUN_006b5240();
        return;
    }
    t1040 = (int)((int)(*(int*)g_01519934));
    *(int*)((char*)(t1002) + 200) = (int)(t1040);
    t1041 = (int)(t1002 + (int)180);
    FUN_00809db0((unsigned int)(t1041), (unsigned int)((int)g_01519934));
    t1045 = (int)((int)&v_l20);
    ((C_006b5240*)(t1045))->FUN_006b5240();
    return;
}

