// EA::Swarm::cICollection -- hand-written from the dev PDB: the set of effect descriptions a parser fills in.  Retail calls
// four of its slots at the offsets the dev build gives them (Swarm/EffectsParser.cpp): +0x1c, +0x20, +0x24 and +0x28.
#ifndef GAME_EA_SWARM_CICOLLECTION_H
#define GAME_EA_SWARM_CICOLLECTION_H
#include "tFXAuxiliaryType.h"
#include "tFXComponentType.h"

namespace EA {
namespace Swarm {

class cDescription;
struct cVisualEffectDescription;

class cICollection {
 public:
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  virtual bool NeedsUpdate() = 0;
  virtual void UpdateCollection() = 0;
  virtual void BeginCollection() = 0;
  virtual void EndCollection() = 0;
  virtual int AddEffectDescription(const cVisualEffectDescription& description) = 0;
  virtual int AddComponentDescription(tFXComponentType type, cDescription* description) = 0;  // +0x1c
  virtual cDescription* GetComponentDescription(int index, tFXComponentType type) = 0;        // +0x20
  virtual int AddAuxDescription(tFXAuxiliaryType type, cDescription* description) = 0;        // +0x24
  virtual cDescription* GetAuxDescription(int index, tFXAuxiliaryType type) = 0;              // +0x28
};

}  // namespace Swarm
}  // namespace EA

#endif
