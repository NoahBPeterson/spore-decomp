// The script commands that the level editor registers to load a level: the camera and the gameplay markers
// (SPGonzago/SPEditModeCheats.cpp).
// Hand-maintained.  Names and members from the development build; the retail offsets follow from the sizes of the members.
#ifndef GAME_SP_EDITMODECHEATS_H
#define GAME_SP_EDITMODECHEATS_H
#include "cSPVector3.h"
#include "cSPVector4.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cCommandStateT.h"
#include "EA/ArgScript/cMetaCommandBase.h"
#include "EA/ArgScript/cNullState.h"
#include "EA/AutoRefCount.h"
#include "SP/cGameplayMarker.h"

namespace SP {

// "SetCamera (x, y, z) (q_1, q_2, q_3, q_4) (theta, phi, dist)"
class cCommandSetCamera : public EA::ArgScript::cCommandStateT<EA::ArgScript::cNullState, EA::ArgScript::cCommandBase> {  // vtable 0x01479878
 public:
  static const char* kCommandName;  // 0x015825dc
  cCommandSetCamera();                                                         // 0x00d14480
  virtual ~cCommandSetCamera() {}                                              // deleting destructor 0x00d144a0
  virtual void Execute(EA::ArgScript::cArguments* args);                       // 0x00d144d0
  virtual const char* Description(EA::ArgScript::tHelpType type) const;        // 0x00d14440
};  // size 0x10

// "GameplayMarker": creates a marker.  The lines up to "end" are the values of its construction data.
class cCommandGameplayMarker : public EA::ArgScript::cCommandStateT<EA::ArgScript::cNullState, EA::ArgScript::cMetaCommandBase> {  // vtable 0x014799b0
 public:
  static const char* kCommandName;  // 0x015825e0
  static unsigned int ParseTypeEnum(const char* name);                         // 0x00d14600

  cCommandGameplayMarker();                                                    // 0x00d14e50
  virtual ~cCommandGameplayMarker() {}                                         // deleting destructor 0x00d14f00
  virtual void Execute(EA::ArgScript::cArguments* args);                       // 0x00d14830
  virtual const char* Description(EA::ArgScript::tHelpType type) const;        // 0x00d14460
  virtual bool Parse(eastl::string8* line);                                    // 0x00d14690
  virtual void OnEndParse(bool failed);                                        // 0x00d14650

  EA::ArgScript::cArgumentSpec mArgSpec;                // +0x010
  EA::ArgScript::cArguments mArguments;                 // +0x0d8
  int mType;                                            // +0x11c
  int mId;                                              // +0x120
  int mDefinitionId;                                    // +0x124
  int mGroupId;                                         // +0x128
  cSPVector3 mPosition;                                 // +0x12c
  cSPVector4 mOrientationTemp;                          // +0x138
  EA::AutoRefCount<cGameplayMarker> mpGameplayMarker;   // +0x148
};  // size 0x14c

// "GameplayMarkerTemplate": the same for a marker of a template, which is placed relative to the root of the template and
// to the camera.
class cCommandGameplayMarkerTemplate : public cCommandGameplayMarker {  // vtable 0x01479a6c
 public:
  static const char* kCommandName;  // 0x015825e4

  cCommandGameplayMarkerTemplate(const cSPVector3& rootPosition, const cSPVector3& cameraUp);  // 0x00d14f70
  virtual void Execute(EA::ArgScript::cArguments* args);                       // 0x00d14a60

  void PlaceMarker(const cSPVector3& position);  // inline in retail, name unknown

  cSPVector3 mRootPosition;  // +0x14c
  cSPVector3 mCameraUp;      // +0x158
  float alpha;               // +0x164
  float beta;                // +0x168
};  // size 0x16c

}  // namespace SP

#endif  // GAME_SP_EDITMODECHEATS_H
