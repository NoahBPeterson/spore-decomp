// src/game/SPGonzago/CatmullRom2D.cpp -- the UI timeline's 2D curve evaluator.
// It has its own file because cl compiles it differently in SPUITimeline.cpp: there an earlier function's constants make
// it keep the sign mask of -p0 in a register.

#include "SPGonzago/CatmullRom2D.h"

inline Vector2Value operator*(const Vector2Value& v, float s) { return Vector2Value(v.x * s, v.y * s); }
inline Vector2Value operator+(const Vector2Value& a, const Vector2Value& b) { return Vector2Value(a.x + b.x, a.y + b.y); }
inline Vector2Value operator-(const Vector2Value& a, const Vector2Value& b) { return Vector2Value(a.x - b.x, a.y - b.y); }
inline Vector2Value operator-(const Vector2Value& v) { return Vector2Value(-v.x, -v.y); }

// The point at t on the Catmull-Rom curve that runs from p1 to p2.
// @ 0x00e3a000
Vector2Value EvalCatmullRom2D(const Vector2Value& p0, const Vector2Value& p1, const Vector2Value& p2, const Vector2Value& p3, float t)
{
    return (p1 * 2.0f
            + (-p0 + p2) * t
            + (p0 * 2.0f - p1 * 5.0f + p2 * 4.0f - p3) * t * t
            + (-p0 + p1 * 3.0f - p2 * 3.0f + p3) * t * t * t) * 0.5f;
}
