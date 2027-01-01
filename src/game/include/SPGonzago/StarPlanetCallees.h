// Callees of SP::cStarManager's planet generation (0x00bb4100), declared as their definitions write them.
#ifndef SPGONZAGO_STARPLANETCALLEES_H
#define SPGONZAGO_STARPLANETCALLEES_H

extern float g_156c490, g_156c494, g_156c498, g_156c49c;                         // the star's orbit zones
struct cSPNameGenerator_s005e_cf80 { void* GetName(void* out, unsigned int key); };                 // 0x005ecf80
struct SimCivObject_c7_s00b8_dab0 { int GetRecordType(); };                                         // 0x00b8dab0
struct Trading34 { void addRareCommodity(void* planet); };                                          // 0x0103aa00
struct V_00b93c60 { __declspec(noalias) V_00b93c60* init(unsigned int count, int allocator); };                         // 0x00b93c60
extern "C" void FUN_00b96f40(int planet, int techLevel) throw(...);                                 // 0x00b96f40
extern "C" int __fastcall FUN_00ba6fc0(char* self, int edx_unused, float techLevel, int pLevels);   // 0x00ba6fc0
struct StarState_00df7f60 { int GetState(); };                                                      // 0x00bb9ae0, a star record's tech level
void FUN_00ba6a40(unsigned which, unsigned* bits);                                                  // 0x00ba6a40
struct cEmpire;
extern "C" bool __fastcall cEmpireIsPlayerCurrentStar(cEmpire* self) throw(...);                    // 0x00c308b0
extern "C" int __fastcall cEmpireFUN_00c30c60(cEmpire* self) throw(...);                            // 0x00c30c60
namespace SP { class cSPSpaceTrading; cSPSpaceTrading* SpaceTrading(); }                            // 0x00b3d3d0

#endif
