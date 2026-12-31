// Functions a member of the tribe's band (0x00da2fd0, SPCreatureBehaviorTrees.cpp) calls in other files, declared as their
// definitions are written.
#ifndef GAME_SPGONZAGO_TRIBEBANDCALLEES_H
#define GAME_SPGONZAGO_TRIBEBANDCALLEES_H

void FUN_00e50750(int position, float* outx, float* outy);                       // 0x00e50750, world position to screen position
extern "C" void __stdcall FUN_00b267f0(int, int);                                // 0x00b267f0
struct CardView { void show(); };                                                // 0x00e31650
int __fastcall FUN_00e31110(CardView* self);                                     // 0x00e31110
void __fastcall FUN_00e31190(CardView* self);                                    // 0x00e31190
struct C_00e31210 { bool Ne(); };                                                // 0x00e31210
bool __stdcall FUN_00c0b270(unsigned int arg, unsigned int* out);                // 0x00c0b270
namespace SP { class cHintManager; cHintManager* HintManager(); }                // 0x0067cac0

#endif  // GAME_SPGONZAGO_TRIBEBANDCALLEES_H
