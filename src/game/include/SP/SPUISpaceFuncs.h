// src/game/include/SP/SPUISpaceFuncs.h -- hand-written (not generated): declares the free functions that
// src/game/SPGonzago/SPUISpace.cpp defines and other files call (recorder events, planet terraform and species-key
// lookups, the UTFWin colour blend). The planet record is passed as an opaque `void*` (null means the active planet).
#ifndef GAME_SP_SPUISPACEFUNCS_H
#define GAME_SP_SPUISPACEFUNCS_H
#include "game/types.h"

int GetRecorderState();                                          // 0x00435e90
void RecordEvent2(uint32_t a, uint32_t b);                       // 0x00435ed0

// 0x00bbc540: copies the three-word species key `k` onto the planet (or the active planet) and refreshes the cargo slots
void __stdcall CargoSlotsUpdate(int* k, void* planetArg);        // 0x00bbc540
int __stdcall PlanetTerraformDist(void* rec);                    // 0x00bbc670
bool __stdcall PlanetTerraformAtLeast(int value, void* rec);     // 0x00bbc6a0
void __stdcall fn_bbc870(int* out, int n, int code, void* rec);  // 0x00bbc870
void __stdcall fn_bbc950(int* out, int a, int b, void* rec);     // 0x00bbc950

namespace EA {
namespace UTFWin {
namespace Color {
unsigned int Lerp(unsigned int c1, unsigned int c2, float t);    // 0x007f5eb0
}
}
}

#endif  // GAME_SP_SPUISPACEFUNCS_H
