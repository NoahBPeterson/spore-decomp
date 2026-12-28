// src/game/include/SPEditors/AnimatedCreatureManagerCallees.h -- hand-written (not generated): the vector that the
// SP::cSPEditorAnimatedCreatureManager functions in SPEditors/SPEditorAnimatedCreatureManager.cpp take by value.
// Its copy constructor copies the three floats one by one, which decides how callers build the argument.
#ifndef GAME_SPEDITORS_ANIMATEDCREATUREMANAGERCALLEES_H
#define GAME_SPEDITORS_ANIMATEDCREATUREMANAGERCALLEES_H

struct cSPVector3_s0059_c4c0 {
    float x, y, z;
    cSPVector3_s0059_c4c0() {}
    cSPVector3_s0059_c4c0(const cSPVector3_s0059_c4c0& o) : x(o.x), y(o.y), z(o.z) {}
};

#endif  // GAME_SPEDITORS_ANIMATEDCREATUREMANAGERCALLEES_H
