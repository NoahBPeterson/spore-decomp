// SP::cCity::DoTrade: a trade vehicle delivers its cargo, and the city and the other civilization both earn money.
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
#include "types.h"
#include <math.h>
#include "sse_helpers.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPVector3.h"
#include "EA/AutoRefCount.h"
#include "EA/COM/IUnknown32.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cTransform.h"
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include "SP/eRelationshipEvents.h"
#include "eastl/string.h"

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef EA::ResourceMan::Key Key;

namespace SP {
class cCivilization;
class cGameCameraController;
class cGameNounManager {
public:
    cCivilization* GetCivilizationById(unsigned int id);              // 0x00b25f40
    cCivilization* GetPlayerCivilization();                           // 0x00b25fb0
};
class cRelationshipManager {
public:
    float RecordEvent(unsigned int from, unsigned int to, eRelationshipEvents event, float scale);   // 0x00d06240
};
class cCivilization_s00be_eb70 {
public:
    void* GetSpeciesProfile();                                        // 0x00bef950
};
cGameCameraController* ActiveGameCamera();                            // 0x00b3d280
cRelationshipManager* RelationshipManager();                          // 0x00b3d2c0
cGameNounManager* NounManager();                                      // 0x00b3d300
EA::Swarm::cIEffectsManager* EffectsManager();                        // 0x0067ddd0

// v / |v|, safe for a zero vector. In the original this is a header function: the caller knows it only reads v.
__declspec(noinline) inline Vector3* normalized_safe(Vector3* out, const Vector3* v)   // 0x00449c20
{
    float scale = 1.0f / sqrtf(v->x * v->x + v->y * v->y + v->z * v->z + 1e-8f);
    out->x = v->x * scale;
    out->y = v->y * scale;
    out->z = v->z * scale;
    return out;
}
}  // namespace SP
namespace EA { namespace Locale { int SetNumberString(long long value, wchar_t* pBuffer, int bufferCapacity); } }   // 0x00881ae0

void* operator new[](size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);   // 0x00f473a0

struct Rec_s00e3_c7c0;
Rec_s00e3_c7c0* FUN_00e3c7c0(unsigned int eventID, Vector3* species, Vector3* otherSpecies, Vector3* key,
                             int colorID, int otherColorID, int amount);   // 0x00e3c7c0, posts a timeline event
float __stdcall FUN_00ceead0(void* cities, int level, float value);   // 0x00ceead0
struct cScoreTable;
extern cScoreTable g_ScoreTable;                                      // 0x0169c254

class CStub {
public:
    void FUN_00befd80(float amount, unsigned char scaled);            // 0x00befd80, adds money to a civilization
};
class cTerrainCameraController_s00b1_0200 {
public:
    float* FUN_00b10260();                                            // 0x00b10260, the direction the camera looks from
};
struct IntMap {
    __declspec(noalias) int* GetOrInsert(const int* key);             // 0x00be0790
};
struct XformMsg {
    unsigned char mData[0x38];
    XformMsg();                                                       // 0x00434040
};
struct DirtyStateKey;
class DirtyState {
public:
    void SetKey(const DirtyStateKey& key);                            // 0x00571d40, sets a transform's translation
};
struct IRefCounted {
    virtual int AddRef();
    virtual int Release();
};
struct CheatObject2 : IRefCounted {                                   // a reference counted string
    int mPad04[2];
    eastl::string16 mText;                                            // +0x0c
    CheatObject2();                                                   // 0x0057a6d0
    void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line) { return ::operator new[](size, name, flags, debugFlags, file, line); }
    void operator delete(void*, const char*, int, unsigned, const char*, int) {}
};
struct IRefCountPtr {
    CheatObject2* mpObject;
    __declspec(noalias) IRefCountPtr(EA::COM::IRefCount* pObject);    // 0x00572660
    ~IRefCountPtr() { if (mpObject) mpObject->Release(); }
};

struct cCivilizationBase_s00be1860 : SP::cGameData {
    char mPad24[0x3c - sizeof(SP::cGameData)];
};
struct cCivilizationIdentity_s00be1860 {                              // SP::cSPIdentity's fields
    int mPad00;
    int mIDColorID;                                                   // civilization +0x40
    int GetIDColorID() const { return mIDColorID; }
};
struct cCivilization_s00be1860 : cCivilizationBase_s00be1860, cCivilizationIdentity_s00be1860 {
    char mPad44[0x89 - 0x44];
    bool mIsPlayerOwned;                                              // +0x89
};
struct cSpeciesProfile_s00be1860 {
    char mPad00[0x504];
    Key mAnimatedCreatureKey;                                         // +0x504
};

struct cTradeVehicle_s00be1860 {
    char mPad00[0x34];
    SP::cSpatialObject mSpatial;                                      // +0x34
    char mPad[0xc50 - 0x34 - sizeof(SP::cSpatialObject)];
    float mTradeValue;                                                // +0xc50
};

struct cCity_s00be1860 : SP::cGameData {
    struct BuildingVector {
        void** mpBegin;
        void** mpEnd;
        void** mpCapacity;
        int size() const { return (int)(mpEnd - mpBegin); }
    };
    char mPad24[0x120 - sizeof(SP::cGameData)];
    SP::cSpatialObject mSpatial;                                      // +0x120
    char mPadSpatial[0x340 - 0x120 - sizeof(SP::cSpatialObject)];
    BuildingVector mBuildings;                                        // +0x340
    char mPad34c[0x570 - 0x34c];
    IntMap mTotalTrade;                                               // +0x570, a map from political ID to float
    char mPad574[0x590 - 0x574];
    EA::AutoRefCount<cCivilization_s00be1860> mpCivilization;         // +0x590
    char mPad594[0x64c - 0x594];
    int mLevel;                                                       // +0x64c

    float DoTrade(unsigned int politicalID, float cargoValue, cTradeVehicle_s00be1860* vehicle);
};

#define PLAYER_CIVILIZATION() ((cCivilization_s00be1860*)SP::NounManager()->GetPlayerCivilization())
#define SPECIES_KEY(civilization) \
    ((Vector3*)&((cSpeciesProfile_s00be1860*)((SP::cCivilization_s00be_eb70*)(civilization))->GetSpeciesProfile())->mAnimatedCreatureKey)

static __forceinline float Dot(const Vector3& a, const Vector3& b)
{
    float x = a.x * b.x;
    float y = a.y * b.y;
    float z = a.z * b.z;
    return x + y + z;
}

// Shows "+income" above the vehicle when the city is on the side of the planet the camera looks at.
static __forceinline void ShowIncome(cCity_s00be1860* city, float income, cTradeVehicle_s00be1860* vehicle)
{
    if (SP::ActiveGameCamera()) {
        cSPVector3 cameraPosition = *(cSPVector3*)((cTerrainCameraController_s00b1_0200*)SP::ActiveGameCamera())->FUN_00b10260();
        if (Dot(*SP::normalized_safe(&cSPVector3(), &city->mSpatial.GetPosition()),
                *SP::normalized_safe(&cSPVector3(), &cameraPosition)) > 0.6f) {
            EA::AutoRefCount<EA::Swarm::cIVisualEffect> effect;
            SP::EffectsManager()->CreateVisualEffect(0xdbf1ae1f, 0, effect.AsPPTypeParam());
            if (effect.mpObject) {
                XformMsg transform;
                ((DirtyState*)&transform)->SetKey((const DirtyStateKey&)vehicle->mSpatial.GetPosition());
                effect->SetSourceTransform((const EA::Swarm::cTransform&)transform);
                IRefCountPtr text((EA::COM::IRefCount*)new ("Simulator", 0, 0, 0, 0) CheatObject2());
                wchar_t number[64];
                EA::Locale::SetNumberString(SseRoundToInt(income), number, 64);
                number[63] = 0;
                text.mpObject->mText.sprintf(L"%lc%lc%ls", 0x268a, L'+', number);
                effect->SetUnknownParam(EA::Swarm::cIVisualEffect::kParamUnknownUser4, (EA::COM::IUnknown32*)text.mpObject);
                effect->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
            }
        }
    }
}

// @ 0x00be1860
float cCity_s00be1860::DoTrade(unsigned int politicalID, float cargoValue, cTradeVehicle_s00be1860* vehicle)
{
    bool ownCivilization = politicalID == GetPoliticalID();
    float value = cargoValue * (1.0f / 6.0f);
    if (ownCivilization)
        value *= 1.0f / 3.0f;

    if (value > 0.0f) {
        float income = value * 8.0f;
        ((CStub*)mpCivilization.get())->FUN_00befd80(income, 1);
        if (mSpatial.GetIsPlayerOwned())
            ShowIncome(this, income, vehicle);

        float partnerIncome = value * 4.0f;
        cCivilization_s00be1860* partner = (cCivilization_s00be1860*)SP::NounManager()->GetCivilizationById(politicalID);
        ((CStub*)partner)->FUN_00befd80(partnerIncome, 1);
        if (partner == PLAYER_CIVILIZATION())
            ShowIncome(this, partnerIncome, vehicle);

        if (!ownCivilization) {
            const SP::eRelationshipEvents kTradeEvent = (SP::eRelationshipEvents)0x526e4ee;
            SP::RelationshipManager()->RecordEvent(GetPoliticalID(), partner->GetPoliticalID(), kTradeEvent, 1.0f);
            SP::RelationshipManager()->RecordEvent(partner->GetPoliticalID(), GetPoliticalID(), kTradeEvent, 1.0f);
        }

        int tradeKey = politicalID;
        *(float*)mTotalTrade.GetOrInsert(&tradeKey) += value;

        // a trade between the player and another civilization goes on the timeline
        bool partnerIsPlayer = partner->mIsPlayerOwned;
        if (mSpatial.GetIsPlayerOwned() != partnerIsPlayer) {
            if (mSpatial.GetIsPlayerOwned())
                FUN_00e3c7c0(0x8452100, SPECIES_KEY(PLAYER_CIVILIZATION()), SPECIES_KEY(partner), (Vector3*)&Key(),
                             PLAYER_CIVILIZATION()->GetIDColorID(), partner->GetIDColorID(), (unsigned int)income);
            else if (partner->mIsPlayerOwned)
                FUN_00e3c7c0(0x8452100, SPECIES_KEY(PLAYER_CIVILIZATION()), SPECIES_KEY((cCivilization_s00be1860*)mpCivilization), (Vector3*)&Key(),
                             PLAYER_CIVILIZATION()->GetIDColorID(), mpCivilization->GetIDColorID(), (unsigned int)partnerIncome);
        }
    }

    float tradeValue = vehicle->mTradeValue;
    int level = mLevel;
    return ((float (__thiscall*)(void*, int, int, float))&FUN_00ceead0)(&g_ScoreTable, mBuildings.size(), level, tradeValue);
}
