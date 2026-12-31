// A string16 member that retail constructs and destroys in its owner's constructor and destructor: it starts at the shared
// empty string and frees its buffer at the end (SP::cStarRecord::name, 0x00bba130 / 0x00bba220).  Hand-maintained.
#ifndef GAME_EASTL_CLEARED_STRING_H
#define GAME_EASTL_CLEARED_STRING_H
#include "eastl/string.h"

extern wchar_t gEmptyString16[];   // 0x01667bac

namespace eastl {

class cleared_string16 : public owned_string16 {
 public:
  cleared_string16() { mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCapacity = gEmptyString16 + 1; }
};

}  // namespace eastl

#endif
