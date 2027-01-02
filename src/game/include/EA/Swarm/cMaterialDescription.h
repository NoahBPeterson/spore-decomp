// EA::Swarm::cMaterialDescription -- hand-written from the dev PDB: a material that effects share.  Retail confirms
// mMaterialID (cEffectsParser::ResourceIDFromName, 0x00a6ec40, returns it); the members after it are the dev build's.
#ifndef GAME_EA_SWARM_CMATERIALDESCRIPTION_H
#define GAME_EA_SWARM_CMATERIALDESCRIPTION_H
#include "game/types.h"
#include "EA/Swarm/cDescription.h"
#include "eastl/vector.h"

namespace EA {
namespace Swarm {

struct cMaterialDescription : public cDescription {
  struct cParam;

  uint64_t mMaterialID;                                        // +0x08
  uint64_t mShaderID;                                          // +0x10?
  eastl::vector<cParam, eastl::sp_vector_allocator> mParams;   // +0x18?
};

}  // namespace Swarm
}  // namespace EA

#endif
