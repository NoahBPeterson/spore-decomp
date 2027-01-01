// The char counterpart of a string member that retail constructs at the shared empty string and frees at the end.
// Hand-maintained.
#ifndef GAME_EASTL_CLEARED_STRING8_H
#define GAME_EASTL_CLEARED_STRING8_H
#include "eastl/string.h"

extern wchar_t gEmptyString16[];   // 0x01667bac

namespace eastl {

class cleared_string8 : public basic_string<char> {
 public:
  cleared_string8() { mpBegin = (char*)gEmptyString16; mpEnd = (char*)gEmptyString16; mpCapacity = (char*)gEmptyString16 + 1; }
  ~cleared_string8() {
    if (mpCapacity - mpBegin > 1 && mpBegin)
      delete[] mpBegin;
  }
  void clear() {
    if (mpBegin != mpEnd) {
      *mpBegin = 0;
      mpEnd = mpBegin;
    }
  }
};

}  // namespace eastl

#endif
