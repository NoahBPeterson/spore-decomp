// SP::cGameplayMarker: the noun that marks a spot of a level for the game (a start position, a trigger, ...).
// Hand-maintained.  Names from the development build; the offsets are those the byte-exact functions of
// SPGonzago/SPEditModeCheats.cpp and SPGonzago/SPGameEditModeStrategy.cpp read.
#ifndef GAME_SP_CGAMEPLAYMARKER_H
#define GAME_SP_CGAMEPLAYMARKER_H
#include "game/types.h"
#include "EA/AutoRefCount.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"

namespace SP {

// The values a definition gives to the noun it creates.  Their types come from the command that reads them.
struct cNounConstructionData {
  enum { kMaxData = 32 };
  union tData {
    unsigned int mUint;
    int mInt;
    float mFloat;
  };
  unsigned int mGroupId;     // +0x00
  unsigned int mNumData;     // +0x04
  tData mData[kMaxData];     // +0x08
};  // size 0x88

class cGameplayMarker : public cGameData /* +0x0 */, public cSpatialObject /* +0x34 */ {
 public:
  static const EA::COM::ClassId kClassId = static_cast<EA::COM::ClassId>(0x036be27e);
  static const EA::COM::InterfaceId kIID = static_cast<EA::COM::InterfaceId>(0x036be278);

  virtual int AddRef();
  virtual int Release();

  unsigned char mUnknown0b8[0x50];                // +0x0b8, members of cSpatialObject that the development build does not have
  unsigned int mType;                             // +0x108
  unsigned int mId;                               // +0x10c
  unsigned int mDefinitionId;                     // +0x110
  cNounConstructionData mNounData;                // +0x114
  EA::AutoRefCount<cGameplayMarker> mpNextMarker; // +0x19c
  EA::AutoRefCount<cGameplayMarker> mpHeadMarker; // +0x1a0
  EA::AutoRefCount<cGameData> mpAssociatedNoun;   // +0x1a4
};

}  // namespace SP

#endif  // GAME_SP_CGAMEPLAYMARKER_H
