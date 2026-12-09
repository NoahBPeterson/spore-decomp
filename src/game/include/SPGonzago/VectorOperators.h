// src/game/include/SPGonzago/VectorOperators.h -- hand-written (not generated): the out-of-line RenderWare vector and
// matrix operators (retail 0x0041db10..0x0041dd30 in SPGonzago/SPBlobShadow.cpp, 0x00422020..0x004232c0 in
// SPGonzago/_at_00420000.cpp), so callers can name them.  cSPVector3 / cSPMatrix3 derive from these templates, so
// callers find the operators by argument-dependent lookup.
#ifndef GAME_SPGONZAGO_VECTOROPERATORS_H
#define GAME_SPGONZAGO_VECTOROPERATORS_H
#include "game/types.h"
#include "rw/math/fpu/VectorTemplates.h"

namespace rw { namespace math { namespace fpu {
// The result type copies field by field through a user copy constructor (retail's code does), which Vector3Template itself
// must not have: it is a member of unions elsewhere.
struct Vector3Value : Vector3Template<float, 0> {
    Vector3Value() {}
    Vector3Value(float px, float py, float pz) { x = px; y = py; z = pz; }
    Vector3Value(const Vector3Value& o) { x = o.x; y = o.y; z = o.z; }
    Vector3Value(const Vector3Template<float, 0>& o) { x = o.x; y = o.y; z = o.z; }
};
Vector3Value operator-(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b);   // 0x0041db10
Vector3Value operator+(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b);   // 0x0041dc10
bool operator!=(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b);           // 0x0041dd30
Vector3Value operator-(const Vector3Template<float, 0>& v);                                         // 0x00422020
uint8_t operator==(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b);        // 0x004232c0 (retail returns its int result as a byte, not a bool)
} } }
#endif  // GAME_SPGONZAGO_VECTOROPERATORS_H
