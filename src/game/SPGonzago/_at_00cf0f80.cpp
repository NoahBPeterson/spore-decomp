// 0x00cf0f80: C++ lifted from retail's machine code by vs2005-cpp il2c_lift; byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPCityInputStrategy.cpp.
#include "SP/cGameNounManager.h"
#include "Simulator/cCityDisplayStrategy.h"
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
struct COps_s00b2_fa60 { int * FUN_00b2fa60(); };
struct cCityGameTuning_s00cf_0cf0 { void FUN_00cf0cf0(); };
struct COps_s00cf_7470 { void FUN_00cf7470(bool); };

struct il2c_gm0 { void m(unsigned int); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int);

extern "C" unsigned char g_0169ca60[];
extern "C" int __cdecl SP_GetGameTerrainCursor(...);
extern "C" int __cdecl FUN_00ce8cf0(...);
extern "C" int __cdecl CivModeStrategy(...);

// @ 0x00cf0f80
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
    ((COps_s00cf_7470*)(((int)CivModeStrategy())))->FUN_00cf7470((bool)((int)1));
    t1008 = (int)FUN_00ce8cf0();
    if (t1008 != (int)0) {
        ((Simulator::cCityDisplayStrategy*)(((int)FUN_00ce8cf0())))->DestroyAndRecreateCivUI((unsigned char)((int)1));
    }
    t1020 = (int)SP_GetGameTerrainCursor();
    t1023 = (int)(t1020);
    t1024 = (int)(*(int*)((char*)(t1023)));
    t1025 = (int)(t1024 + (int)88);
    t1026 = (int)((int)::SP::NounManager());
    t1029 = (int)(t1026);
    t1030 = (int)((int)((SP::cGameNounManager*)(t1029))->GetPlayerCivilization());
    t1033 = (int)(t1030);
    t1034 = (int)((int)((COps_s00b2_fa60*)(t1033))->FUN_00b2fa60());
    t1038 = (int)(t1023);
    (((il2c_gm0*)(t1038))->*(*(il2c_gp0*)&(*(int*)((char*)(t1025)))))((unsigned int)(t1034));
    t1042 = (int)((int)g_0169ca60);
    ((cCityGameTuning_s00cf_0cf0*)(t1042))->FUN_00cf0cf0();
    t1047 = (int)((int)0);
    return (int)(t1047);
}

