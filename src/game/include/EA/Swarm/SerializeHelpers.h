// Hand-written (not generated): free stream / random helpers the Swarm effect descriptions share.
// Defined in src/game/SPEngine/_at_007d0000.cpp; callers include this header instead of declaring FUN_<address>.
#ifndef GAME_EA_SWARM_SERIALIZEHELPERS_H
#define GAME_EA_SWARM_SERIALIZEHELPERS_H
#include "game/types.h"
#include "eastl/vector.h"
#include "EA/IO/IStream.h"
#include "EA/Swarm/cTransform.h"

// Writes a transform: flags (uint16), scale, the 3x3 rotation, then the translation.
void* Ser1F0(EA::IO::IStream* s, const EA::Swarm::cTransform* xform);   // 0x007d01f0

// Writes a float vector: its element count (uint32), then each element.
void* Ser250(EA::IO::IStream* s, const eastl::vector<float>* vec);       // 0x007d0250

// Uniform random value in [center - vary, center + vary], from the shared Swarm generator.
double __cdecl RandomRange(float center, float vary);                     // 0x007d45d0

#endif
