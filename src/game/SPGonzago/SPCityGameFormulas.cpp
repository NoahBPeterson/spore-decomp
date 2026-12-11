// src/game/SPGonzago/SPCityGameFormulas.cpp -- migrated from slice(s) s00cedff0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCityGameFormulas.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// ---- items of slice s00cedff0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
// ---- items of slice s00cedff0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" char  LoadArithmeticaFile_007f2240() throw(...);  // 0x007f2240  LoadArithmeticaFile(hash,0,dst)
extern "C" char  g_169c9c8;  // 0x0169c9c8  (anonymous formula)

namespace SP {
namespace nCityGameFormulas {
char gTribeChanceToRecruit[0x98];
char gChancePlayerRecruitSuccessful[0x98];
char gTribeChanceToRaid[0x98];
char gChancePlayerRaidSuccessful[0x98];
char gTribeFoodFormula[0x98];
char gRecruitFromTribe[0x98];
char gAttackChanceToDieFormula[0x98];
char gTribeAttackWhenApproached[0x98];
char gLurkFormula[0x98];
char gRaidFarmFormula[0x98];
char gVehicleStatsFormula[0x98];
char gWanderFormula[0x98];
}
}

// @ 0x00ceec60
namespace SP {
namespace nCityGameFormulas {
void LoadFormulas()
{
    ((char(__cdecl *)(u32, u32, void *))LoadArithmeticaFile_007f2240)(0x76a22983, 0, gTribeChanceToRecruit);
    ((char(__cdecl *)(u32, u32, void *))LoadArithmeticaFile_007f2240)(0xacb97b49, 0, gChancePlayerRecruitSuccessful);
    ((char(__cdecl *)(u32, u32, void *))LoadArithmeticaFile_007f2240)(0x58eee579, 0, gTribeChanceToRaid);
    ((char(__cdecl *)(u32, u32, void *))LoadArithmeticaFile_007f2240)(0xe0fc6df9, 0, gChancePlayerRaidSuccessful);
    ((char(__cdecl *)(u32, u32, void *))LoadArithmeticaFile_007f2240)(0x12a50d5f, 0, gTribeFoodFormula);
    ((char(__cdecl *)(u32, u32, void *))LoadArithmeticaFile_007f2240)(0x3d7b29fa, 0, gRecruitFromTribe);
    ((char(__cdecl *)(u32, u32, void *))LoadArithmeticaFile_007f2240)(0xdbe48be7, 0, gAttackChanceToDieFormula);
    ((char(__cdecl *)(u32, u32, void *))LoadArithmeticaFile_007f2240)(0x027b0c3c, 0, gTribeAttackWhenApproached);
    ((char(__cdecl *)(u32, u32, void *))LoadArithmeticaFile_007f2240)(0xdb334a60, 0, gLurkFormula);
    ((char(__cdecl *)(u32, u32, void *))LoadArithmeticaFile_007f2240)(0x2278cc41, 0, gRaidFarmFormula);
    ((char(__cdecl *)(u32, u32, void *))LoadArithmeticaFile_007f2240)(0xe86722a6, 0, gVehicleStatsFormula);
    ((char(__cdecl *)(u32, u32, void *))LoadArithmeticaFile_007f2240)(0xfe791351, 0, gWanderFormula);
    ((char(__cdecl *)(u32, u32, void *))LoadArithmeticaFile_007f2240)(0xb3a05c62, 0, &g_169c9c8);
}
}
}  // namespace SP::nCityGameFormulas
extern "C" char g_169c9c8 = 0;  // 0x0169c9c8
