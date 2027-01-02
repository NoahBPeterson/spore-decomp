// EA::Swarm::cEffectsParser -- hand-written from the dev PDB, with the retail offsets: it reads the effect scripts and adds
// what they describe to a collection.  Every script command that builds a description has it as its state.
//
// Retail's offsets are larger than the dev build's (a vector is 0x14 bytes, not 0x10) and two members differ: a map that the
// dev build does not have sits at +0x58, and the two tractor time floats are gone.  The functions in Swarm/EffectsParser.cpp
// and SPEngine/SPAppCloudDescription.cpp confirm the members that have an offset comment without a question mark.
#ifndef GAME_EA_SWARM_CEFFECTSPARSER_H
#define GAME_EA_SWARM_CEFFECTSPARSER_H
#include "game/types.h"
#include "EA/RefCountTemplate.h"
#include "EA/ArgScript/cState.h"
#include "EA/Swarm/cICollection.h"
#include "EA/Swarm/cIRenderer.h"
#include "EA/Swarm/cIResourceInfo.h"
#include "EA/Swarm/cVisualEffectDescription.h"
#include "eastl/hash_map.h"
#include "eastl/set.h"
#include "eastl/string.h"
#include "eastl/vector.h"

namespace EA { namespace ArgScript { class cArguments; class cIFileParser; class cIParser; } }

// The game's own component types (from kFXCmptExternalFirst on).  The values are the ones the game's commands pass; the
// names are ours, after the command that uses each one.
const tFXComponentType kSPCmptTerrainBrush = tFXComponentType(0x20);
const tFXComponentType kSPCmptSequence = tFXComponentType(0x21);
const tFXComponentType kSPCmptSkinPaintClear = tFXComponentType(0x22);
const tFXComponentType kSPCmptSkinPaintDistribute = tFXComponentType(0x23);
const tFXComponentType kSPCmptGameModel = tFXComponentType(0x25);
const tFXComponentType kSPCmptSkinPaintParticle = tFXComponentType(0x26);
const tFXComponentType kSPCmptSkinPaintFlood = tFXComponentType(0x27);
const tFXComponentType kSPCmptVolume = tFXComponentType(0x28);
const tFXComponentType kSPCmptSplitController = tFXComponentType(0x29);
const tFXComponentType kSPCmptTerrainDistribute = tFXComponentType(0x2a);
const tFXComponentType kSPCmptCloud = tFXComponentType(0x2b);
const tFXComponentType kSPCmptAudioMap = tFXComponentType(0x2d);
const tFXComponentType kSPCmptText = tFXComponentType(0x2f);
const tFXAuxiliaryType kSPAuxSplitModelKernel = tFXAuxiliaryType(0x10);

namespace EA {
namespace Swarm {

class cIEffectsManager;

class cIEffectsParser {
 public:
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  virtual bool Init() = 0;
  virtual bool Shutdown() = 0;
  virtual void SetFlag(int flag, bool on) = 0;
  virtual bool Flag(int flag) const = 0;
  virtual void SetFilePaths(const char* scriptPath, const char* pluginScriptPath) = 0;
  virtual void SetEffectCollectionIDs(const unsigned int* ids) = 0;
  virtual bool LoadScripts() = 0;
  virtual void ReloadScripts() = 0;
  virtual bool CompileScripts() = 0;
  virtual void SetManager(cIEffectsManager* manager) = 0;
  virtual void SetResourceInfo(cIResourceInfo* info) = 0;
  virtual const char* EffectLocation(const char* name) = 0;
  virtual cICollection* AsCollection() = 0;
  virtual ArgScript::cIParser* AsParser() = 0;
};

class cEffectsParser : public cIEffectsParser, public RefCountTemplate<int>, public ArgScript::cState {
 public:
  typedef eastl::hash_map<eastl::string8, int> tNameToIndexMap;
  typedef eastl::hash_map<eastl::string8, uint64_t> tNameMap;
  typedef eastl::hash_map<eastl::string8, eastl::string8> tEffectLocationMap;

  void AddDescription(ArgScript::cArguments* args, const char* name, tFXComponentType type, bool ignoreLength);       // 0x00a6fc30
  void AddAnonDescription(ArgScript::cArguments* args, tFXComponentType type, cDescription* description, bool ignoreLength);  // 0x00a6fd40
  void ParseDescRecOptions(ArgScript::cArguments* args, cVisualEffectDescription::cDescriptionRec& rec);              // 0x00a6f110
  // The description a third argument names ("cloud a : b"), or 0.
  cDescription* GetInheritedDescription(const char* const* args, int count, tFXComponentType type);                   // 0x00a6f090
  cDescription* GetInheritedDescription(const char* const* args, int count, tFXAuxiliaryType type);                   // 0x00a6f0d0
  void AddComponentDescription(const char* name, tFXComponentType type, cDescription* description);                   // 0x00a6f9c0
  void AddAuxDescription(const char* name, tFXAuxiliaryType type, cDescription* description);                         // 0x00a6fa50
  int GetEffectDescriptionIndex(const char* name);                                                                    // 0x00a6eaf0
  int GetComponentDescriptionIndex(const char* name, tFXComponentType type);                                          // 0x00a6eb60
  int GetAuxDescriptionIndex(const char* name, tFXAuxiliaryType type);                                                // 0x00a6ebd0
  uint64_t ResourceIDFromName(tFXResourceType type, const char* name);                                                // 0x00a6ec40
  uint64_t EffectsMapID(const char* name);                                                                            // 0x00a6e600
  void ParseDrawInfoOptions(ArgScript::cArguments* args, ArgScript::cIParser* parser, cIRenderer::cDrawInfo* info);   // 0x00a6ed80

  uint32_t mFlags;                                    // +0x010  eastl::bitset<5>
  ArgScript::cIParser* mParser;                       // +0x014  AutoRefCount
  ArgScript::cIFileParser* mFileParser;               // +0x018? AutoRefCount
  cIEffectsManager* mManager;                         // +0x01c? AutoRefCount
  cICollection* mCollection;                          // +0x020  AutoRefCount<cCollection>
  tNameToIndexMap mEffectNameMap;                     // +0x024
  eastl::vector<tNameToIndexMap, eastl::sp_vector_allocator> mCmptNameMap;  // +0x044  one map for each component type
  tNameToIndexMap mUnknownMap058;                     // +0x058? not in the dev build
  eastl::vector<tNameToIndexMap, eastl::sp_vector_allocator> mAuxNameMap;   // +0x078  one map for each auxiliary type
  cIResourceInfo* mResourceInfo;                      // +0x08c  AutoRefCount
  eastl::string8 mScriptPath;                         // +0x090?
  eastl::string8 mPluginScriptPath;                   // +0x0a0?
  const unsigned int* mCollectionIDs;                 // +0x0b0?
  bool mSaveCollections;                              // +0x0b4?
  tNameMap mResourceIDs[kMaxResourceTypes];           // +0x0b8
  eastl::string8 mCurrentEffectName;                  // +0x318?
  cVisualEffectDescription mCurrentEffectDesc;        // +0x328
  eastl::string8 mCurrentEffectLocation;              // +0x380?
  unsigned int mSelectGroup;                          // +0x390
  unsigned int mSelectGroupCount;                     // +0x394?
  unsigned int mSelectGroupStart;                     // +0x398?
  bool mChainSystems;                                 // +0x39c
  bool mStateComponent;                               // +0x39d
  bool mInGameTimeBlock;                              // +0x39e?
  bool mInRealTimeBlock;                              // +0x39f?
  tEffectLocationMap mEffectLocations;                // +0x3a0?
  uint32_t mUnknown3c0;                               // +0x3c0? not in the dev build
  eastl::string8 mLCName;                             // +0x3c4  the name last looked up, in lower case
  eastl::set<eastl::string8> mMissingResources[kMaxResourceTypes];          // +0x3d4
};

typedef char sizeof_check_cEffectsParser[(sizeof(cEffectsParser) == 0x5e8) ? 1 : -1];

}  // namespace Swarm
}  // namespace EA

#endif
