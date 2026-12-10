// 0x00c3e700: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c3daa0/s00c3daa0.cpp, src/game/SPGonzago/_at_00c30000.cpp.
extern "C" unsigned char g_0146c100[];
extern "C" unsigned char g_0146c168[];
extern "C" unsigned char g_0146c1d0[];
extern "C" unsigned char g_0146c1ec[];
extern "C" unsigned char g_0146c1f8[];
extern "C" unsigned char g_0146c2f4[];
extern "C" unsigned char g_0146c308[];
struct C_00a05270 { void FUN_00a05270(); };
struct C_00abfec0 { void FUN_00abfec0(); };
struct C_00ac0520 { void FUN_00ac0520(); };
struct C_00b184c0 { void FUN_00b184c0(); };
struct C_00bfcd00 { void FUN_00bfcd00(); };
struct C_00c432e0 { void FUN_00c432e0(); };

extern "C" void __fastcall FUN_00c3e700(char* self, int edx_unused)
{
    int t1004;
    int t1009;
    int t1017;
    int t1021;
    int t1025;
    int t1030;
    t1004 = (int)((int)(self));
    *(int*)((char*)(t1004)) = (int)((int)g_0146c308);
    *(int*)((char*)(t1004) + 4) = (int)((int)g_0146c2f4);
    *(int*)((char*)(((int)(t1004 + (int)52)))) = (int)((int)g_0146c1f8);
    *(int*)((char*)(t1004) + 264) = (int)((int)g_0146c1ec);
    *(int*)((char*)(((int)(t1004 + (int)1284)))) = (int)((int)g_0146c1d0);
    *(int*)((char*)(((int)(t1004 + (int)1312)))) = (int)((int)g_0146c168);
    *(int*)((char*)(t1004) + 1512) = (int)((int)g_0146c100);
    int* lq1 = (int*)((char*)(t1004) + 1648);
    t1009 = (int)(*lq1);
    if (t1009 != (int)0) {
        ((C_00a05270*)(t1009))->FUN_00a05270();
    }
    ((C_00abfec0*)(((int)(t1004 + (int)1512))))->FUN_00abfec0();
    t1017 = (int)(((int)(t1004 + (int)1312)));
    ((C_00bfcd00*)(t1017))->FUN_00bfcd00();
    t1021 = (int)(((int)(t1004 + (int)1284)));
    ((C_00ac0520*)(t1021))->FUN_00ac0520();
    t1025 = (int)(((int)(t1004 + (int)52)));
    ((C_00c432e0*)(t1025))->FUN_00c432e0();
    t1030 = (int)(t1004);
    ((C_00b184c0*)(t1030))->FUN_00b184c0();
    return;
}
