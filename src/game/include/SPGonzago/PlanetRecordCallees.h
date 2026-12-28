// src/game/include/SPGonzago/PlanetRecordCallees.h -- hand-written (not generated): what the planet record's reader
// (0x00b8eaa0 in SPGonzago/_at_00b80000.cpp) calls in other files, by the names those definitions have.
#ifndef GAME_SPGONZAGO_PLANETRECORDCALLEES_H
#define GAME_SPGONZAGO_PLANETRECORDCALLEES_H

struct GO_00ff0590 { void Serialize_00ff0590(void* stream); };       // 0x00ff0590
struct GO_00bfe2d0 { void Serialize_00bfe2d0(void* stream); };       // 0x00bfe2d0
struct GO_00bc3230 { void Serialize_00bc3230(void* stream); };       // 0x00bc3230
struct cCitySummary;
struct Boid_s00dd_be40;
template <typename T> struct SPVec4 { __declspec(noalias) void DoInsertKey4(T* position, const T& value); };   // 0x00b96600
class cSPNameGenerator_s005e_cf80 { public: void* GetName(void* out, unsigned int key); };                  // 0x005ecf80
void __fastcall FUN_00ff2e80(cCitySummary* self, void* edx, void* stream);   // 0x00ff2e80
extern "C" cSPNameGenerator_s005e_cf80* NameGenerator() throw(...);   // 0x004010a0

#endif  // GAME_SPGONZAGO_PLANETRECORDCALLEES_H
