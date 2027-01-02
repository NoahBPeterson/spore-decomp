// Constructors of the drama events (SP::cSPDramaManager): every event is a cDramaEventInstanceData
// with its own vtable and nothing to set up itself. The factories at 0x00d4d3e0..0x00d4d500 allocate
// 0x74 bytes and run them; the class names come from the name strings stored beside the vtables.
#include "game/types.h"
#include "EA/RefCountVTemplate.h"
#include "SP/cISerializableObject.h"
#include "eastl/vector_map.h"



namespace SP {

inline cISerializableObject::cISerializableObject() {}

class cDramaEventInstanceData : public cISerializableObject, public EA::RefCountVTemplate<int> {
 public:
  __forceinline cDramaEventInstanceData()
      : EA::RefCountVTemplate<int>(0), mbIsActive(false), mEventType(0), mCountdown(0), mField1c(0),
        mFrequency(0.0f), mActivationType(0.0f), mbFlag30(true), mField34(0), mField38(0), mpTuning(0),
        mpPropertyList(0) {}
  virtual int AddRef();
  virtual int Release();
  virtual ~cDramaEventInstanceData();

  bool     mbIsActive;        // +0x0c
  uint32_t mEventMask;        // +0x10, left unset
  int32_t  mEventType;        // +0x14
  uint32_t mCountdown;        // +0x18
  int32_t  mField1c;          // +0x1c
  float    mPosition2D[2];    // +0x20, left unset
  float    mFrequency;        // +0x28
  float    mActivationType;   // +0x2c
  bool     mbFlag30;          // +0x30
  void*    mField34;          // +0x34
  void*    mField38;          // +0x38
  void*    mpTuning;          // +0x3c
  void*    mpPropertyList;    // +0x40
  eastl::vector_map<uint32_t, uint32_t> mData;       // +0x44
  eastl::vector_map<uint32_t, void*>    mGameData;   // +0x5c
};

class cTribeFoodRaidEvent : public cDramaEventInstanceData { public: cTribeFoodRaidEvent(); virtual ~cTribeFoodRaidEvent(); };
class cNightPredatorEvent : public cDramaEventInstanceData { public: cNightPredatorEvent(); virtual ~cNightPredatorEvent(); };
class cUFOAbductionEvent : public cDramaEventInstanceData { public: cUFOAbductionEvent(); virtual ~cUFOAbductionEvent(); };
class cBabyGameEvent : public cDramaEventInstanceData { public: cBabyGameEvent(); virtual ~cBabyGameEvent(); };
class cSeaMonsterEvent : public cDramaEventInstanceData { public: cSeaMonsterEvent(); virtual ~cSeaMonsterEvent(); };
class cCreatureAttackEvent : public cDramaEventInstanceData { public: cCreatureAttackEvent(); virtual ~cCreatureAttackEvent(); };
class cSummonCreatureEvent : public cDramaEventInstanceData { public: cSummonCreatureEvent(); virtual ~cSummonCreatureEvent(); };

// @ 0x00d4bdc0
cTribeFoodRaidEvent::cTribeFoodRaidEvent() {}

// @ 0x00d4bf00
cNightPredatorEvent::cNightPredatorEvent() {}

// @ 0x00d4c060
cUFOAbductionEvent::cUFOAbductionEvent() {}

// @ 0x00d4c320
cBabyGameEvent::cBabyGameEvent() {}

// @ 0x00d4c490
cSeaMonsterEvent::cSeaMonsterEvent() {}

// @ 0x00d4c7d0
cCreatureAttackEvent::cCreatureAttackEvent() {}

// @ 0x00d4c920
cSummonCreatureEvent::cSummonCreatureEvent() {}

}  // namespace SP
