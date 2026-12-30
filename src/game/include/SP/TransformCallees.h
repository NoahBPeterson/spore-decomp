// src/game/include/SP/TransformCallees.h -- hand-written (not generated): the rotation of SP::cTransform that the particle
// vertex writers call, under the name its definition has.
#ifndef GAME_SP_TRANSFORMCALLEES_H
#define GAME_SP_TRANSFORMCALLEES_H

namespace SP {
struct cTransform {                                // SPEngine/SPAppGameModelDescription.cpp
    __declspec(noalias) void RotateZ(float angle); // 0x007d1ac0, which only touches the transform itself
};
}

#endif  // GAME_SP_TRANSFORMCALLEES_H
