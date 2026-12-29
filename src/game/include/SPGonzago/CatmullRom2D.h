// src/game/include/SPGonzago/CatmullRom2D.h -- hand-written: the 2D curve evaluator of the UI timeline (0x00e3a000,
// SPGonzago/CatmullRom2D.cpp).
#ifndef GAME_SPGONZAGO_CATMULLROM2D_H
#define GAME_SPGONZAGO_CATMULLROM2D_H
#include "rw/math/fpu/VectorTemplates.h"

// A 2D point with constructors, for the curve arithmetic; Vector2Template itself has none.
struct Vector2Value : rw::math::fpu::Vector2Template<float, 0> {
    Vector2Value() {}
    Vector2Value(float px, float py) { x = px; y = py; }
    Vector2Value(const Vector2Value& v) { x = v.x; y = v.y; }
};

// The point at t on the Catmull-Rom curve that runs from p1 to p2.
Vector2Value EvalCatmullRom2D(const Vector2Value& p0, const Vector2Value& p1, const Vector2Value& p2, const Vector2Value& p3, float t);

#endif  // GAME_SPGONZAGO_CATMULLROM2D_H
