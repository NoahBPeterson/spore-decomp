// The baked animation's scale (from match/slices/s009ab620).  A file of its own: its caller in _at_009a0000.cpp
// must not see the body.
#include "types.h"

namespace nSPCreatureAnim {
struct BakedData_s009ac2b0 {
  char     pad_00[0x14];
  float    mScale;                      // +0x14
};
struct BakedScale_s009ac2b0 {
  BakedData_s009ac2b0* mpData;         // +0x00
  float GetScale() const;
};

// @ 0x009ac2b0
__declspec(noinline) float BakedScale_s009ac2b0::GetScale() const {
  return mpData ? mpData->mScale : 0.0f;
}
}  // namespace nSPCreatureAnim
