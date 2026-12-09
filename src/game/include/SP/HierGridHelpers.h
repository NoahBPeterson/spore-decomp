// Hand-written: free helpers defined in src/game/SPEngine/SPGraphicsHierGrid.cpp, declared for their callers.
#ifndef GAME_SP_HIERGRIDHELPERS_H
#define GAME_SP_HIERGRIDHELPERS_H
#include "cSPVector3.h"

// Does the segment p0..p1 pass within radius of center? On a hit, *outT (if given) receives the entry point as a
// fraction of the segment (0 when p0 is already inside).
bool __cdecl SegmentIntersectsSphere(const cSPVector3& p0, const cSPVector3& p1, const cSPVector3& center, float radius,
                                     float* outT);   // 0x00700c80

#endif
