// A vector member that retail constructs in line in its owner's constructor: begin, end and capacity start at zero and the
// allocator slot is left alone (SP::cPlanetRecord, 0x00b8e180).  Hand-maintained.
#ifndef GAME_EASTL_CLEARED_VECTOR_H
#define GAME_EASTL_CLEARED_VECTOR_H
#include "eastl/allocator.h"
#include "eastl/vector.h"

namespace eastl {

template <typename T>
class cleared_vector : public vector<T, sp_vector_allocator> {
 public:
  cleared_vector() { this->mpBegin = 0; this->mpEnd = 0; this->mpCapacity = 0; }
};

}  // namespace eastl

#endif
