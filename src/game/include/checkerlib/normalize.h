// Hand-written (not generated): checkerlib's quaternion normalize, defined in SPCreatureAnim/animation.cpp.
#pragma once

#include "checkerlib/vector_4.h"

namespace checkerlib {

// q scaled to unit length; its old length goes to *pLength when asked for.   // 0x0099cae0
vector_4 __cdecl Normalize(const vector_4& q, float* pLength);

}  // namespace checkerlib
