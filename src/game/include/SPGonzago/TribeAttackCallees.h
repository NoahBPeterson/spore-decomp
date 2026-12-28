// Functions the tribe attack behaviour (0x00dbab60, SPTribeBehaviorTrees.cpp) calls in other files, declared as their
// definitions are written.
#ifndef GAME_SPGONZAGO_TRIBEATTACKCALLEES_H
#define GAME_SPGONZAGO_TRIBEATTACKCALLEES_H
#include "game/types.h"

struct TuningRange;
namespace SP { float RandomInRange(const TuningRange& range); }                                     // 0x004df2d0
extern TuningRange DAT_01581244;                                                                    // seconds between attacks
extern float DAT_01582ea8;                                                                          // 3.0f
struct SoundSlots;
int __fastcall FUN_00bc2240(SoundSlots* self, int, void* name, float x, float y, float z);          // 0x00bc2240
void __fastcall FUN_00bc23d0(SoundSlots* self, int, int slot, float x, float y, float z);           // 0x00bc23d0
struct VObj;
void* FUN_00da8260(VObj* object);                                                                   // 0x00da8260
void* FUN_00cce8d0(VObj* object);                                                                   // 0x00cce8d0
void FUN_00c123f0();                                                                                // 0x00c123f0
float FUN_00c0c070();                                                                               // 0x00c0c070
struct cNavigationGoal { cNavigationGoal* InitAt(float* position, float stopDistance, float acceptableDistance); };  // 0x00ad29d0
struct cRelationshipManager { int Classify(float relationship); };                                  // 0x00d00780
namespace sl_s00c1_e460 { namespace SP {
struct cSPCreatureBase { unsigned int Attack(unsigned int nAttackIndex, unsigned int* pnAnimationID); };                 // 0x00c1e460
} }

#endif  // GAME_SPGONZAGO_TRIBEATTACKCALLEES_H
