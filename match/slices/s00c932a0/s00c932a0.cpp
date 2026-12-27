// Slice s00c932a0: SP::CreateTribeForSPG.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
//
// Builds a tribe noun from its low-LOD record (cTribeData): identity, members, name, and the
// starting tools around the hut.
#include "game/types.h"
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include "SP/cSPIdentity.h"
#include "SP/cTribeData.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "SP/eTribeToolType.h"
#include "SP/EditorAccessors.h"
#include "SP/GonzagoSystems.h"
#include "SP/cSPEditorSpeciesManager.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "eastl/string.h"

namespace SP {

class cTribe;
class cPlanet;

// The retail layout of the objects used here; the generated cTribe / cTribeTool headers still have
// the development build's base offsets and vtable slots.
class cTribeTool : public cGameData, public cSpatialObject {
 public:
  virtual void Slot21();
  virtual void Slot22();
  virtual void Slot23();
  virtual void Slot24();
  virtual void Init(cTribe* pTribe);                         // slot 25 (+0x64)
};

class cTribeHut : public cGameData, public cSpatialObject {};

// cCommunity sits at +0x34 of cTribe.
class cTribeCommunity {
 public:
  virtual void SetName(wchar_t const* pName);                // slot 0
  uint8_t mPadCommunity[0x230 - 0x34 - 4];
};

class cTribeIdentity : public cSPIdentity {
 public:
  void SetNameFromSpecies(eastl::basic_string<wchar_t, eastl::allocator> const& name);  // 0x00b6f380
};

class cTribe : public cGameData, public cTribeCommunity, public cTribeIdentity {
 public:
  virtual void Slot21();
  virtual void Slot22();
  virtual void Slot23();
  virtual void Slot24();
  virtual void Slot25();
  virtual void Slot26();
  virtual void Slot27();
  virtual void Slot28();
  virtual void Slot29();
  virtual void Slot30();
  virtual void Slot31();
  virtual void Slot32();
  virtual void Slot33();
  virtual void Slot34();
  virtual void Init(cSPVector3 const& position, int population, int food, bool bVisible);  // slot 35 (+0x8c)
  virtual void Slot36();
  virtual void Slot37();
  virtual void Slot38();
  virtual void Slot39();
  virtual void Slot40();
  virtual void Slot41();
  virtual void Slot42();
  virtual cTribeHut* GetHut();                               // slot 43 (+0xac)
  virtual void Slot44();
  virtual cTribeTool* CreateTool(eTribeToolType type);       // slot 45 (+0xb4)

  cTribeTool* GetToolOfType(eTribeToolType type) const;      // 0x00c8f6e0

  uint8_t mPadTribe[0x2d8 - 0x230 - sizeof(cSPIdentity)];
  cTribeData* mpLowLODRep;                                   // +0x2d8
  uint8_t mPadTribe2[0x18cc - 0x2dc];
  cSpeciesProfile* mpSpecies;                                // +0x18cc
};

struct cSPRelationshipTuning {
  uint8_t mPad00[0x4c];
  bool mbTribesGetTools;                                     // +0x4c
};

class cTerraformingManagerFlag {
 public:
  void SetFootprintsDirty();                                 // 0x00bbc3f0: byte +0x3c = 1
};

cSPRelationshipTuning* GetSpaceRelationshipTuning();         // 0x010407c0
unsigned int GetPlayerEmpireID();                            // 0x01021090
cPlanet* GetActivePlanet();                                  // 0x01021260
extern EA::Random::RandomLinearCongruential sMathRandom;     // 0x01601760
}

inline cSPVector3 operator*(cSPVector3 const& v, float const& s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
inline cSPVector3& operator+=(cSPVector3& a, cSPVector3 const& b)
{
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
    return a;
}
inline cSPVector3 operator+(cSPVector3 const& a, cSPVector3 const& b)
{
    cSPVector3 sum(a);
    return sum += b;
}

uint32_t FUN_00b6e050();                                     // next identity colour id

extern wchar_t gEmptyString16[];                             // 0x01667bac

// A local string16: the shared header declares the layout only.
struct cTempString16 : public eastl::basic_string<wchar_t, eastl::allocator> {
    cTempString16()
    {
        mpBegin = gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = gEmptyString16 + 1;
    }
    ~cTempString16()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};

namespace SP {

inline cTribe* tribe_cast(cGameData* pObject)
{
    return pObject ? (cTribe*)pObject->AsInterface((EA::COM::InterfaceId)0x4f396a66) : 0;
}

// @ 0x00c932a0
cTribe* CreateTribeForSPG(cTribeData* pData, cSpeciesProfile* pSpecies)
{
    if (!pData)
        return 0;

    if (!pSpecies) {
        pSpecies = (cSpeciesProfile*)GetSpeciesManagerInstance()->GetAvatarProfile();
        if (!pSpecies)
            return 0;
    }

    GetPlayerEmpireID();
    cGameNounManager* pNounManager = NounManager();
    cTribe* pTribe = tribe_cast(pNounManager->CreateNoun((EA::COM::ClassId)0x18c6d19));
    if (pTribe) {
            pTribe->mpLowLODRep = pData;
            GetActivePlanet();
            pTribe->mpSpecies = pSpecies;
            unsigned int politicalID = pData->GetPoliticalID();
            pTribe->SetPoliticalID(politicalID);
            pTribe->mIDColorID = FUN_00b6e050();
            pTribe->Init(pData->GetPosition(), pData->GetPopulation(), pData->GetFood(), true);

            cTempString16 name;
            pSpecies->GetUiName(name);
            pTribe->SetNameFromSpecies(name);
            pTribe->SetName(pTribe->mIDNameMap.find(0)->second.c_str());

            if (!pTribe->GetToolOfType(kTribeToolFirepit)) {
                cTribeTool* pTool = pTribe->CreateTool(kTribeToolFirepit);
                if (pTool) {
                    pTool->Init(pTribe);
                    cSPVector3 position = pTribe->GetHut()->GetPosition() + pTribe->GetHut()->GetFacing() * 7.0f;
                    cSPVector3 surface = PlanetModel()->DirectionToSurfacePosition(position);
                    cSPQuaternion orientation = PlanetModel()->BuildSurfaceOrientation(surface);
                    pTool->SetPosition(surface);
                    pTool->SetOrientation(orientation);
                }
            }

            if (GetSpaceRelationshipTuning()->mbTribesGetTools) {
                cTribeTool* pFirstTool = pTribe->GetToolOfType(kTribeToolFirepit);

                if (!pTribe->GetToolOfType(kTribeToolFish)) {
                    cTribeTool* pTool = pTribe->CreateTool(kTribeToolFish);
                    if (pTool) {
                        pTool->Init(pTribe);
                        pTool->SetPosition(pFirstTool->GetPosition());
                        pTool->SetOrientation(pFirstTool->GetOrientation());
                    }
                }

                if (!pTribe->GetToolOfType(kTribeToolClub) && !pTribe->GetToolOfType(kTribeToolAxe)
                    && !pTribe->GetToolOfType(kTribeToolSpear)) {
                    cTribeTool* pTool = 0;
                    switch (sMathRandom.RandomUint32Uniform(3)) {
                    case 0:
                        pTool = pTribe->CreateTool(kTribeToolClub);
                        break;
                    case 1:
                        pTool = pTribe->CreateTool(kTribeToolAxe);
                        break;
                    case 2:
                        pTool = pTribe->CreateTool(kTribeToolSpear);
                        break;
                    }
                    if (pTool) {
                        pTool->Init(pTribe);
                        pTool->SetPosition(pFirstTool->GetPosition());
                        pTool->SetOrientation(pFirstTool->GetOrientation());
                    }
                }
            }

            ((cTerraformingManagerFlag*)TerraformingManager())->SetFootprintsDirty();
    }
    return pTribe;
}

}  // namespace SP
