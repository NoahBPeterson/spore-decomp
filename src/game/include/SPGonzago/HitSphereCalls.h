// The setters of a noun's hit sphere, under the names their definitions have.
#ifndef GAME_SPGONZAGO_HITSPHERECALLS_H
#define GAME_SPGONZAGO_HITSPHERECALLS_H
#include "cSPVector3.h"
struct RefObj3;
struct cHitSphere { void SetSphere(const cSPVector3& center, float radius); };               // 0x00c3f160
struct HitSphere_s00ca6630 { void SetRange(float minExtent, float maxDistance); };           // 0x00c3f1b0
struct IObj_s00c3_f2d0 { void DoF3d2(RefObj3* owner); };                                     // 0x00c3f2d0
#endif  // GAME_SPGONZAGO_HITSPHERECALLS_H
