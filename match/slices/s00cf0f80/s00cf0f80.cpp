// 0x00cf0f80: C++ lifted from retail's machine code by vs2005-cpp il2c_lift; byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPCityInputStrategy.cpp.

struct il2c_gm0 { void m(unsigned int); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int);

extern "C" unsigned char g_0169ca60[];
struct C_00b25fb0 { int FUN_00b25fb0(); };
struct C_00b2fa60 { int FUN_00b2fa60(); };
extern "C" int __cdecl FUN_00b30d70(...);
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00ce8cf0(...);
struct C_00cec7a0 { void FUN_00cec7a0(unsigned int); };
struct C_00cf0cf0 { void FUN_00cf0cf0(); };
struct C_00cf7470 { void FUN_00cf7470(unsigned int); };
extern "C" int __cdecl FUN_00cf74c0(...);

extern "C" int __stdcall FUN_00cf0f80(int a4, int a8)
{
    int t1004;
    int t1008;
    int t1014;
    int t1020;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1029;
    int t1030;
    int t1033;
    int t1034;
    int t1038;
    int t1042;
    int t1047;
    ((C_00cf7470*)(((int)FUN_00cf74c0())))->FUN_00cf7470((unsigned int)((int)1));
    t1008 = (int)FUN_00ce8cf0();
    if (t1008 != (int)0) {
        ((C_00cec7a0*)(((int)FUN_00ce8cf0())))->FUN_00cec7a0((unsigned int)((int)1));
    }
    t1020 = (int)FUN_00b30d70();
    t1023 = (int)(t1020);
    t1024 = (int)(*(int*)((char*)(t1023)));
    t1025 = (int)(t1024 + (int)88);
    t1026 = (int)FUN_00b3d300();
    t1029 = (int)(t1026);
    t1030 = (int)((C_00b25fb0*)(t1029))->FUN_00b25fb0();
    t1033 = (int)(t1030);
    t1034 = (int)((C_00b2fa60*)(t1033))->FUN_00b2fa60();
    t1038 = (int)(t1023);
    (((il2c_gm0*)(t1038))->*(*(il2c_gp0*)&(*(int*)((char*)(t1025)))))((unsigned int)(t1034));
    t1042 = (int)((int)g_0169ca60);
    ((C_00cf0cf0*)(t1042))->FUN_00cf0cf0();
    t1047 = (int)((int)0);
    return (int)(t1047);
}

