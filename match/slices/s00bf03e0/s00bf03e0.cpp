// 0x00bf03e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00befc40/s00befc40.cpp, src/game/SPGonzago/_at_00bf0000.cpp.
struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();

extern "C" unsigned char g_0169d3c8[];
struct C_00aeb760 { int FUN_00aeb760(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d4a0(...);
struct C_00bd9bf0 { int FUN_00bd9bf0(); };
struct C_00ce6950 { int FUN_00ce6950(); };
struct C_00cfe7a0 { void FUN_00cfe7a0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01021260(...);

extern "C" void __fastcall FUN_00bf03e0(char* self, int edx_unused, int a4, float a8)
{
    int t1002;
    int t1005;
    int t1007;
    int t1008;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1022;
    int t1026;
    int t1030;
    int t1034;
    float t1038;
    int t1039;
    int t1042;
    int t1043;
    int t1044;
    int t1047;
    char* __restrict rp_self = (char*)(self);
    char* __restrict rp_a4 = (char*)(a4);
    t1002 = (int)((int)(self));
    if ((int)*(int*)(rp_self + 1088) == (int)0) {
        t1005 = (int)(*(int*)(rp_a4 + 288));
        t1007 = (int)((int)(a4) + (int)288);
        t1008 = (int)(((il2c_gm0*)(t1007))->*(*(il2c_gp0*)&(*(int*)((char*)(t1005) + 88))))();
        if ((unsigned char)(t1008) == (unsigned char)0) {
            t1013 = (int)FUN_00b3d4a0();
            t1016 = (int)((int)(*(int*)g_0169d3c8));
            t1017 = (int)(t1016);
            t1018 = (int)(t1013);
            ((C_00cfe7a0*)(t1017))->FUN_00cfe7a0((unsigned int)((int)0), (unsigned int)((int)32000));
            t1022 = (int)(t1016);
            ((C_00cfe7a0*)(t1022))->FUN_00cfe7a0((unsigned int)((int)1), (unsigned int)((int)24000));
            t1026 = (int)(t1016);
            ((C_00cfe7a0*)(t1026))->FUN_00cfe7a0((unsigned int)((int)2), (unsigned int)((int)16000));
            t1030 = (int)(t1016);
            ((C_00cfe7a0*)(t1030))->FUN_00cfe7a0((unsigned int)((int)3), (unsigned int)((int)8000));
            t1034 = (int)(t1016);
            ((C_00cfe7a0*)(t1034))->FUN_00cfe7a0((unsigned int)((int)4), (unsigned int)((int)4000));
            t1038 = (float)((float)(a8));
            *(int*)(rp_self + 1092) = (int)((int)0);
            *(float*)(rp_self + 1096) = (float)(t1038);
            t1039 = (int)FUN_01021260();
            t1042 = (int)(*(int*)((char*)(t1039) + 316));
            t1043 = (int)(t1042);
            t1047 = (int)((int)(a4));
            t1008 = (int)((C_00aeb760*)((int)(t1018)))->FUN_00aeb760((unsigned int)((int)((C_00bd9bf0*)(t1047))->FUN_00bd9bf0()), (unsigned int)((int)(a4)), (unsigned int)(((C_00ce6950*)(t1043))->FUN_00ce6950()), (unsigned int)((int)(-604797505)), (unsigned int)((int)(-530774911)), (unsigned int)((int)0));
        }
        *(int*)(rp_self + 1088) = (int)((int)(a4));
    }
    return;
}
