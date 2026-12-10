// 0x00b969e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b96180/s00b96180.cpp, src/game/SPGonzago/_at_00b90000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_fr0 {
    float v_l152;
    int v_l148[37];
};
extern "C" unsigned char g_01465a74[];
extern "C" unsigned char g_01465a80[];
extern "C" unsigned char g_01465a8c[];
extern "C" unsigned char g_01465a9c[];
extern "C" unsigned char g_01465aac[];
extern "C" unsigned char g_0168887c[];
extern "C" unsigned char g_01688880[];
extern "C" unsigned char g_01688884[];
extern "C" unsigned char g_01688888[];
struct C_007f1d90 { int FUN_007f1d90(); };
struct C_007f1e60 { void FUN_007f1e60(); };
extern "C" void __cdecl FUN_007f2240(...);
struct C_007f2500 { void FUN_007f2500(); };
struct C_007f2590 { float FUN_007f2590(unsigned int); };
struct C_007f25c0 { void FUN_007f25c0(unsigned int, float); };
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b7ec50 { float FUN_00b7ec50(); };

extern "C" void __cdecl FUN_00b969e0(void)
{
    int t1000;
    int t1004;
    int t1008;
    int t1011;
    float t6;
    int t1015;
    int t1019;
    int t1023;
    float t13;
    int t1027;
    int t1028;
    float t16;
    int t1032;
    int t1033;
    float t19;
    int t1037;
    float t22;
    int t1041;
    il2c_fr0 fr0;
    t1000 = (int)((int)&fr0.v_l148);
    ((C_007f1e60*)(t1000))->FUN_007f1e60();
    t1004 = (int)((int)&fr0.v_l148);
    FUN_007f2240((unsigned int)((int)409302933), (unsigned int)((int)38424410), (unsigned int)(t1004));
    t1008 = (int)FUN_00b3d350();
    t1011 = (int)(t1008);
    t6 = (float)((C_00b7ec50*)(t1011))->FUN_00b7ec50();
    t1015 = (int)((int)&fr0.v_l148);
    ((C_007f25c0*)(t1015))->FUN_007f25c0((unsigned int)((int)g_01465aac), (float)(t6));
    t1019 = (int)((int)&fr0.v_l148);
    ((C_007f2500*)(t1019))->FUN_007f2500();
    t1023 = (int)((int)&fr0.v_l148);
    t13 = (float)((C_007f2590*)(t1023))->FUN_007f2590((unsigned int)((int)g_01465a9c));
    fr0.v_l152 = (float)(t13);
    t1027 = (int)(fr0.v_l152);
    t1028 = (int)((int)&fr0.v_l148);
    _ReadWriteBarrier();
    *(int*)g_01688888 = (int)(t1027);
    t16 = (float)((C_007f2590*)(t1028))->FUN_007f2590((unsigned int)((int)g_01465a8c));
    fr0.v_l152 = (float)(t16);
    t1032 = (int)(fr0.v_l152);
    t1033 = (int)((int)&fr0.v_l148);
    _ReadWriteBarrier();
    *(int*)g_01688884 = (int)(t1032);
    t19 = (float)((C_007f2590*)(t1033))->FUN_007f2590((unsigned int)((int)g_01465a80));
    *(float*)g_01688880 = (float)(t19);
    t1037 = (int)((int)&fr0.v_l148);
    t22 = (float)((C_007f2590*)(t1037))->FUN_007f2590((unsigned int)((int)g_01465a74));
    *(float*)g_0168887c = (float)(t22);
    t1041 = (int)((int)&fr0.v_l148);
    ((C_007f1d90*)(t1041))->FUN_007f1d90();
    return;
}
