// TribeGiveFood_Tick (0x00dbb840, 3932 bytes; the name is descriptive): the update of the behaviour in which a group of
// tribe members brings food to another tribe.  The group's leader takes a food bundle from the tribe's own supply and
// carries it to the other tribe, the others gather in the action circle there, and the leader then either hands the
// bundle over (the player's tribe: the gift improves the relationship) or puts it on the ground for the receiving
// citizen.  They celebrate and walk home.
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
//
// The callees are external (relocated) calls in the original, so the methods below are only declared; their names come
// from src/game/include where a header has them, and from what the callee does otherwise.
#include "types.h"
#include <math.h>
#include <string.h>

#define PV(n) virtual void _v##n();

struct Vector3Base {
    float x, y, z;
};
struct Vector3Result : public Vector3Base {
    Vector3Result(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
struct cSPVector3 : public Vector3Base {
    cSPVector3() {}
    cSPVector3(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    cSPVector3(const cSPVector3& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3(const Vector3Result& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3& operator=(const Vector3Result& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
static inline Vector3Result operator+(const Vector3Base& a, const Vector3Base& b) { return Vector3Result(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline Vector3Result operator-(const Vector3Base& a, const Vector3Base& b) { return Vector3Result(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline Vector3Result operator*(const Vector3Base& a, float f) { return Vector3Result(a.x * f, a.y * f, a.z * f); }

struct cSPVector3Zero : public cSPVector3 {                  // cleared as bytes, as the original does
    cSPVector3Zero() { memset(&x, 0, sizeof(x)); memset(&y, 0, sizeof(y)); memset(&z, 0, sizeof(z)); }
};
struct cSpatialObject {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual const cSPVector3& GetPosition() const;           // slot 11 (0x2c)
    PV(12) PV(13)
    virtual void SetPosition(const cSPVector3& position);    // slot 14 (0x38)
    PV(15)
    virtual void SetScale(float scale);                      // slot 16 (0x40)
    PV(17) PV(18) PV(19) PV(20) PV(21)
    virtual bool GetIsPlayerOwned() const;                   // slot 22 (0x58)
    virtual cSPVector3 GetFacing() const;                    // slot 23 (0x5c)
    PV(24) PV(25) PV(26) PV(27)
    virtual float GetRadius() const;                         // slot 28 (0x70)
    virtual float GetFootprintRadius();                      // slot 29 (0x74)
    void SetValue(float value);                              // 0x00c88530
};
struct cLocomotiveObject : public cSpatialObject {
    PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39)
    PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46) PV(47) PV(48) PV(49)
    PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56) PV(57) PV(58)
    virtual void ClearGoalAndStop();                         // slot 59 (0xec)
    bool IsNearGoal();                                       // 0x00c42e20
};

struct cGameData {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18)
    virtual uint32_t GetPoliticalID() const;                 // slot 19 (0x4c)
};

struct cGameBundleContainer;
struct cGameBundle : public cGameData {
    uint32_t pad04[12];
    cSpatialObject mSpatial;                                 // +0x34
    uint32_t pad38[27];
    bool mbDropped;                                          // +0xa4
    uint32_t pada8[32];
    cGameBundleContainer* mpContainer;                       // +0x128
    int mType;                                               // +0x12c
    int mDisplayType;                                        // +0x130
    float mAmountInBundle;                                   // +0x134
    cGameBundleContainer* GetContainer() const { return mpContainer; }
    void PrepareGift();                                      // 0x00c36300
};
struct cGameBundleContainer {
    uint32_t pad00[9];
    cGameBundle* GetBundle() const;                          // 0x00cee330
    float GetTotalAmount() const;                            // 0x00cee380
};
struct cBundleRef {                                          // EA::AutoRefCount<cGameBundle>
    cGameBundle* mpObject;
    cGameBundle* operator->() const { return mpObject; }
    operator cGameBundle*() const { return mpObject; }
    cBundleRef& operator=(cGameBundle* p);                   // 0x00b5f950
};
struct cBundleManager {
    float TakeFood(float amount, cGameBundleContainer* from, int);                      // 0x00ac7d10
    cGameBundle* CreateFood(float amount, cGameBundleContainer* to, int type);          // 0x00ac7ab0
    void MoveBundle(cGameBundle* bundle, cGameBundleContainer* to);                     // 0x00ac7eb0
    void DropBundle(cGameBundle* bundle, cGameBundleContainer* to);                     // 0x00ac7de0
    cGameBundleContainer* GetGroundContainer();                                         // 0x00ac79d0
};
cBundleManager* BundleManager();                             // 0x00b3d2b0

struct cSpeciesProfile {
    uint32_t pad[0x504 / 4];
    uint32_t mKey[3];                                        // +0x504
};
struct cTribeTool {                                          // the tribe's hut
    uint32_t pad00[13];
    cSpatialObject mSpatial;                                 // +0x34
};
struct cSPCreatureCitizen;
struct cCitizenList {
    cSPCreatureCitizen** mpBegin;
    cSPCreatureCitizen** mpEnd;
    cSPCreatureCitizen** begin() { return mpBegin; }
    cSPCreatureCitizen** end() { return mpEnd; }
};
struct cTribeOwner {
    uint32_t m00;
    uint32_t mID;                                            // +0x04
    uint32_t GetID() const { return mID; }
};
struct cHutRef {                                             // EA::AutoRefCount<cTribeTool>
    cTribeTool* mpObject;
    cTribeTool* operator->() const { return mpObject; }
    operator cTribeTool*() const { return mpObject; }
};
struct cTribe : public cGameData {
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32) PV(33) PV(34) PV(35)
    virtual cCitizenList* GetMembers();                      // slot 36 (0x90)
    uint32_t pad04[71];
    cSpatialObject mSpatial;                                 // +0x120
    uint32_t pad124[58];
    cGameBundleContainer mBundles;                           // +0x20c
    cTribeOwner mOwner;                                      // +0x230
    uint32_t pad238[10];
    cHutRef mpHut;                                           // +0x260
    uint32_t pad264;
    float mRadius;                                           // +0x268
    uint32_t pad26c[24];
    float mGiftTimer;                                        // +0x2cc
    uint32_t pad2d0[161];
    uint8_t pad554[2];
    bool mbDestroyed;                                        // +0x556

    void FindSpot(int toolType, int spot);                   // 0x00c98750
    void AddFood(float amount);                              // 0x00c94b50
    bool CanEat(cGameBundle* bundle);                        // 0x00c8e930
    int GetFoodType();                                       // 0x00c8e990
    cSpeciesProfile* GetSpecies(int index);                  // 0x00c8e820
};

struct cActionCircle {
    struct tSlot {
        uint32_t pad00[3];
        cSPVector3 mPosition;                                // +0x0c
        void Reserve(cSPCreatureCitizen* citizen);           // 0x00afa030
    };
    int FindClosestFreeSlot(const cSPVector3& position);     // 0x00afa5d0
    tSlot* SlotAt(uint32_t index);                           // 0x00af9ff0
};
struct cGiftParty {                                          // what the group shares
    cSPVector3 mPosition;                                    // +0x00
    cSPVector3 mDirection;                                   // +0x0c
    int mnArrived;                                           // +0x18
    float mCelebrateTime;                                        // +0x1c
    bool mbStarted;                                          // +0x20
    cActionCircle* mpCircle;                                 // +0x24
    int mSound;                                              // +0x28
    uint32_t m2c;
    cSPCreatureCitizen* mpReceiver;                          // +0x30
};
struct cGroupMember {
    bool mbActive;
    cSPCreatureCitizen* mpCitizen;
    uint32_t m08;
};
struct cGroup {
    uint32_t pad00[4];
    int mnExpected;                                          // +0x10
    uint32_t pad14;
    int mnMembers;                                           // +0x18
    uint32_t pad1c;
    cGroupMember mMembers[32];                               // +0x20
    uint32_t pad1a0;
    cGiftParty mParty;                                       // +0x1a4
    cSPCreatureCitizen* CurrentId();                         // 0x00bc9b10
};
struct cStimulus {
    uint32_t pad00[3];
    void* mpSource;                                          // +0x0c
};
struct cStimuli {
    uint32_t pad00[116];
    cStimulus* Set(uint32_t low, uint32_t high, float time, void* object);   // 0x00bc97f0
};
struct cBrain {
    uint32_t pad00[2];
    cStimuli mStimuli;                                       // +0x008
    uint32_t mBehaviorID;                                    // +0x1d8
    uint32_t pad1dc[265];
    cGroup* mpGroup;                                         // +0x600
};
struct cCitizenNoun {
    uint32_t pad00[13];
};
struct cSPCreatureCitizen : public cCitizenNoun, public cGameBundleContainer /* +0x034 */ {
    uint32_t pad58[26];
    cLocomotiveObject mLocomotion;                           // +0x0c0
    uint32_t pad0c4[674];
    cBrain* mpBrain;                                         // +0xb4c
    uint32_t padb50[286];
    int mFavoredHand;                                        // +0xfc8

    cTribe* GetTribe() const;                                                       // 0x00c22f50
    void InterruptAnimation(uint32_t id, int variant, bool);                        // 0x00c12310
    void UpdateLocomotion(int);                                                     // 0x00c14750
    bool ApplyOrder(uint32_t order, bool);                                          // 0x00c25480
    void PlayAnimationWithTarget(uint32_t id, const cSPVector3* target, int variant);        // 0x00c14910
    void PlayAnimationWithTarget(uint32_t id, cSpatialObject* target, int variant, int hand); // 0x00c14940
    bool WaitForAnimEventOrEnd(uint32_t event, uint32_t* pEvent, int, int, int);    // 0x00c14ef0
    void SetCurrentToolEffect(int effect, int);                                     // 0x00c24f40
    void MoveToPointAndFacingAtSpeed(int mode, const cSPVector3& point, const cSPVector3& facing, float nearDistance, float farDistance);  // 0x00c1c5c0
    void MoveToPointAtSpeed(int mode, const cSPVector3& point, float nearDistance, float farDistance);   // 0x00c1c1d0
    void PlayAnimation(uint32_t id, bool, int);                                     // 0x00c12190
    bool IsPlaying(uint32_t id);                                                    // 0x00c0e0c0
    int ReserveSlotAt(cTribeTool* tool);                                            // 0x00c27dd0
    bool AnimationFinished(int);                                                    // 0x00c123f0
};

struct cPlanetModel {
    cSPVector3 DirectionToSurfacePosition(const cSPVector3& direction);             // 0x00b815a0
};
cPlanetModel* PlanetModel();                                 // 0x00b3d350
struct cSounds {
    int Play(uint32_t id, cSPVector3 position);              // 0x00bc2240
    void Move(int sound, cSPVector3 position);               // 0x00bc23d0
    void Stop(int sound);                                    // 0x00bc2180
};
struct cSoundsRef { cSounds* mpObject; cSounds* operator->() const { return mpObject; } };
struct cTribeModeStrategy {
    uint32_t pad00[0x1c8 / 4];
    cSoundsRef mpSounds;                                     // +0x1c8
};
cTribeModeStrategy* TribeModeStrategy();                     // 0x00cd40b0
struct cUIEventLog {
    void* PostFeedbackEvent(uint32_t group, uint32_t id, const cSPVector3* position, int, int, int);   // 0x00dd8640
};
cUIEventLog* EventLog();                                     // 0x00b3d3e0
struct cMissionUI {
    void SetMission(cTribe* tribe);                          // 0x00cd3bf0
};
cMissionUI* MissionUI();                                     // 0x00cd3440
struct cRelationshipManager {
    float CalculateRelationshipAbsolute(uint32_t a, uint32_t b, int);               // 0x00d05a20
    int Classify(float relationship);                                               // 0x00d00780
    float RecordEvent(uint32_t a, uint32_t b, uint32_t event, float amount);        // 0x00d06240
};
cRelationshipManager* RelationshipManager();                 // 0x00b3d2c0
struct RandomLinearCongruential { uint32_t RandomUint32Uniform(uint32_t limit); };  // 0x00a68fb0
extern RandomLinearCongruential sMathRandom;                 // 0x01601760
struct cPropertyList;
float GetPropertyFloat(cPropertyList* list, uint32_t id, float defaultValue);       // 0x004e1c70
void SetGlobalProperty(uint32_t id, float value);            // 0x005ca880
int GetRecorderState();                                      // 0x00435e90
void Start3dSoundByName(uint32_t id, int state, float x, float y, float z);         // 0x00571f80
bool FUN_00da6270(cSPCreatureCitizen* citizen, int order);   // 0x00da6270, ends the behaviour
void FUN_00da61e0(cSPCreatureCitizen* citizen, int order);   // 0x00da61e0
void FUN_00da63e0(cSPCreatureCitizen* citizen, cTribe* tribe);   // 0x00da63e0
int FUN_00dba630(cSPCreatureCitizen* citizen, int toolType);     // 0x00dba630, walks to a tool and reserves a spot
void FUN_00e398e0(uint32_t event, const uint32_t* speciesA, const uint32_t* speciesB, const cSPVector3& position,
                  uint32_t ownerA, uint32_t ownerB, int);      // 0x00e398e0

extern cPropertyList* g_158128c;                             // 0x0158128c
extern float g_1581338;                                      // 0x01581338
extern bool g_1581374;                                       // 0x01581374
extern float g_1581378;                                      // 0x01581378
struct cFeedbackContext { uint32_t pad00[7]; cTribe* mpTribe; };
extern cFeedbackContext* g_169b41c;                          // 0x0169b41c

struct cTribeRef {                                           // EA::AutoRefCount<cTribe>
    cTribe* mpObject;
    cTribe* operator->() const { return mpObject; }
    operator cTribe*() const { return mpObject; }
};
// How far apart two objects stand when they touch.
static inline float TouchDistance(const cSpatialObject& a, cSpatialObject& b) { return a.GetRadius() + b.GetFootprintRadius(); }
struct cGiveFoodState {
    int mState;                                              // +0x00
    cBundleRef mpBundle;                                     // +0x04
    cTribeRef mpTribe;                                       // +0x08
    uint32_t m0c;
    cTribeTool* mpTool;                                      // +0x10
    uint32_t pad14[4];
    int mSlot;                                               // +0x24
    uint32_t pad28[3];
    float mTimer;                                            // +0x34
};
enum eState {
    kFailed = 0, kStart = 1, kFetch = 2, kWaitForLeader = 3, kFindTool = 4, kWalkToTool = 5, kPickUp = 6, kWalkHome = 7,
    kWalkToSlot = 8, kGoHome = 9, kWalkToTribe = 12, kFindSlot = 13, kCarry = 15, kHandOver = 16, kHandedOver = 17,
    kCelebrate = 18, kEnd = 19
};

// @ 0x00dbb840
bool TribeGiveFood_Tick(cSPCreatureCitizen* creature, int, int, int, int, cGiveFoodState* state, int, float dt)
{
    cGroup* const group = creature->mpBrain->mpGroup;
    cGiftParty& party = group->mParty;
    if ((state->mState != kStart && party.mpReceiver && party.mpReceiver->mpBrain->mBehaviorID != 0xd59a3b60) ||
        state->mpTribe->mbDestroyed)
        return FUN_00da6270(creature, 9);

    state->mTimer -= dt;
    state->mpTribe->mpHut->mSpatial.GetPosition();
    const float hutRadius = state->mpTribe->mpHut->mSpatial.GetFootprintRadius();
    float distance = hutRadius + creature->GetTribe()->mRadius;
    if (party.mpReceiver)                                    // *& : the original takes both addresses before it reads
        distance = *&(party.mpReceiver->GetTribe()->mRadius) + *&(creature->GetTribe()->mRadius);

    switch (state->mState) {
    case kFailed:
        return FUN_00da6270(creature, 9);

    case kStart:
        state->mState = kFetch;
        break;

    case kFetch:
        if (group->CurrentId() == creature) {
            if (creature->GetBundle() && creature->GetBundle()->mType == 5) {
                state->mState = kWalkToTribe;
            } else if (creature->mLocomotion.GetIsPlayerOwned()) {
                creature->InterruptAnimation(0x2c39200, creature->mFavoredHand, false);
                state->mState = kPickUp;
            } else {
                creature->UpdateLocomotion(1);
                creature->mLocomotion.ClearGoalAndStop();
                state->mState = kFindTool;
            }
        } else {
            state->mState = kWaitForLeader;
        }
        break;

    case kWaitForLeader:
        creature->ApplyOrder(0, false);
        if (party.mbStarted)
            state->mState = kFindSlot;
        break;

    case kFindTool:
        creature->ApplyOrder(0, false);
        state->mSlot = FUN_00dba630(creature, 13);
        if (state->mSlot != -1)
            state->mState = kWalkToTool;
        break;

    case kWalkToTool:
        if (creature->ApplyOrder(0, false) && creature->mLocomotion.IsNearGoal()) {
            creature->GetTribe()->FindSpot(13, state->mSlot);
            state->mSlot = -1;
            if (creature == creature->mpBrain->mpGroup->CurrentId()) {
                creature->PlayAnimationWithTarget(0x2796b30, state->mpTool ? &state->mpTool->mSpatial : 0, -1, creature->mFavoredHand);
                state->mState = kPickUp;
            } else {
                state->mState = kWaitForLeader;
            }
        }
        break;

    case kPickUp: {
        uint32_t event;
        const uint32_t pickUpEvent = creature->mLocomotion.GetIsPlayerOwned() ? 0x7d7502fc : 0xbfa50b5a;
        if (creature->WaitForAnimEventOrEnd(pickUpEvent, &event, -1, 0, 1)) {
            creature->SetCurrentToolEffect(0, -1);
            float amount = GetPropertyFloat(g_158128c, 0xfd444753, 10.0f);
            if (!creature->GetTribe() || amount > creature->GetTribe()->mBundles.GetTotalAmount())
                return FUN_00da6270(creature, 9);
            cTribe* const tribe = creature->GetTribe();
            amount = BundleManager()->TakeFood(amount, tribe ? &tribe->mBundles : 0, 0);
            state->mpBundle = BundleManager()->CreateFood(amount, creature, 5);
            creature->GetTribe()->AddFood(-amount);
            state->mpBundle->mSpatial.SetScale(0.4f);
            state->mpBundle->mSpatial.SetValue(g_1581338);
            party.mbStarted = true;
            const cSPVector3 position = creature->mLocomotion.GetPosition();
            party.mSound = TribeModeStrategy()->mpSounds->Play(0xf72dd75d, position);
            if (state->mpTribe->mSpatial.GetIsPlayerOwned()) {
                g_169b41c->mpTribe = creature->GetTribe();
                EventLog()->PostFeedbackEvent(0xa52deb66, 0x182cd6ce, &position, 0, 1, 0);
                Start3dSoundByName(0x777d5116, GetRecorderState(), position.x, position.y, position.z);
            }
            state->mState = kWalkToTribe;
        }
        break;
    }

    case kWalkToTribe: {
        creature->ApplyOrder(0, false);
        group->CurrentId();
        const cSPVector3 point = PlanetModel()->DirectionToSurfacePosition(party.mPosition - party.mDirection * distance);
        if (party.mpReceiver)
            creature->MoveToPointAndFacingAtSpeed(2, point, party.mDirection, 1.0f, 2.0f);
        else
            creature->MoveToPointAndFacingAtSpeed(2, point, party.mDirection, distance, distance);
        state->mState = kCarry;
        break;
    }

    case kFindSlot: {
        const int index = party.mpCircle->FindClosestFreeSlot(party.mPosition);
        if (index != -1) {
            cActionCircle::tSlot* const slot = party.mpCircle->SlotAt(index);
            slot->Reserve(creature);
            creature->MoveToPointAndFacingAtSpeed(2, slot->mPosition, party.mDirection, 1.0f, 2.0f);
        } else {
            const float radius = creature->GetTribe()->mRadius * 0.5f;
            const float groupRadius = sqrtf(group->mnMembers * radius * radius);
            const cSPVector3 point = PlanetModel()->DirectionToSurfacePosition(party.mPosition - party.mDirection * groupRadius);
            const float nearDistance = creature->mLocomotion.GetFootprintRadius() + groupRadius + distance;
            const float farDistance = creature->mLocomotion.GetFootprintRadius() + nearDistance;
            creature->MoveToPointAndFacingAtSpeed(2, point, party.mDirection, nearDistance, farDistance);
        }
        state->mState = kWalkToSlot;
        creature->PlayAnimation(0x5937838, true, -1);
        break;
    }

    case kWalkToSlot:
        if (creature->ApplyOrder(0, false)) {
            if (creature->mLocomotion.IsNearGoal()) {
                creature->mLocomotion.ClearGoalAndStop();
                creature->PlayAnimation(0x5937cda, true, -1);
                ++party.mnArrived;
                state->mState = kCelebrate;
            } else if (!creature->IsPlaying(0x5937838)) {
                creature->PlayAnimation(0x5937838, true, -1);
            }
        }
        break;

    case kCarry:
        if (creature->mLocomotion.IsNearGoal()) {
            if (creature->mLocomotion.GetIsPlayerOwned() && state->mSlot == -1 && !party.mpReceiver) {
                state->mSlot = creature->ReserveSlotAt(state->mpTribe->mpHut);
                break;
            }
            creature->mLocomotion.ClearGoalAndStop();
            uint32_t animation;
            cSPVector3 position;
            if (creature->mLocomotion.GetIsPlayerOwned()) {
                animation = 0x2c0ca82;
                position = state->mpTribe->mpHut->mSpatial.GetPosition();
            } else {
                animation = 0x2c0ca83;
                const float reach = TouchDistance(state->mpBundle->mSpatial, creature->mLocomotion);
                position = creature->mLocomotion.GetFacing() * reach + creature->mLocomotion.GetPosition();
            }
            creature->PlayAnimationWithTarget(animation, &position, -1);
            state->mState = kHandOver;
        } else {
            TribeModeStrategy()->mpSounds->Move(party.mSound, creature->mLocomotion.GetPosition());
        }
        break;

    case kHandOver: {
        uint32_t event;
        if (creature->WaitForAnimEventOrEnd(0xbfa50b5a, &event, -1, 0, 1)) {
            for (uint32_t i = 0; i < (uint32_t)group->mnMembers; ++i) {
                const cGroupMember& member = group->mMembers[i];
                if (member.mbActive)
                    FUN_00da61e0(member.mpCitizen, 9);
            }
            SetGlobalProperty(0xf8452b10, 1.0f);
            TribeModeStrategy()->mpSounds->Stop(party.mSound);
            party.mSound = 0;
            if (creature->mLocomotion.GetIsPlayerOwned() && !party.mpReceiver) {
                cGameBundle* const bundle = state->mpBundle;
                bundle->PrepareGift();
                if (!state->mpTribe->CanEat(bundle))
                    bundle->mType = state->mpTribe->GetFoodType();
                state->mpTribe->AddFood(bundle->mAmountInBundle);
                BundleManager()->MoveBundle(bundle, state->mpTribe.mpObject ? &state->mpTribe->mBundles : 0);

                cTribe* const tribe = creature->GetTribe();
                MissionUI()->SetMission(state->mpTribe);
                float relationship = RelationshipManager()->CalculateRelationshipAbsolute(state->mpTribe->GetPoliticalID(), tribe->GetPoliticalID(), 0);
                if (RelationshipManager()->Classify(relationship) < 2) {
                    relationship = -relationship;
                    if (relationship > 0.0f)
                        RelationshipManager()->RecordEvent(state->mpTribe->GetPoliticalID(), tribe->GetPoliticalID(), 0x530cf06, relationship);
                }
                if (tribe->mSpatial.GetIsPlayerOwned() && g_1581374) {
                    state->mpTribe->mGiftTimer = g_1581378;
                    cCitizenList* const members = tribe->GetMembers();
                    cSPCreatureCitizen** it;
                    cSPCreatureCitizen** end;
                    for (it = members->begin(), end = members->end(); it != end; ++it) {
                        cSPCreatureCitizen* const member = *it;
                        FUN_00da63e0(member, state->mpTribe);
                        member->mpBrain->mStimuli.Set(0, 0x400000, 5.0f, state->mpTribe);
                    }
                    cCitizenList* const others = state->mpTribe->GetMembers();
                    for (it = others->begin(), end = others->end(); it != end; ++it) {
                        cSPCreatureCitizen* const member = *it;
                        FUN_00da63e0(member, tribe);
                        member->mpBrain->mStimuli.Set(0, 0x400000, 5.0f, tribe);
                    }
                }
                const uint32_t receiverOwner = state->mpTribe->mOwner.mID;
                const uint32_t giverOwner = creature->GetTribe()->mOwner.GetID();
                FUN_00e398e0(0x14bb1d7e, creature->GetTribe()->GetSpecies(0)->mKey, state->mpTribe->GetSpecies(0)->mKey,
                             cSPVector3Zero(), giverOwner, receiverOwner, 0);
                state->mState = kHandedOver;
            } else if (state->mpBundle) {
                state->mpBundle->mbDropped = true;
                BundleManager()->DropBundle(state->mpBundle, BundleManager()->GetGroundContainer());
                const float reach = creature->mLocomotion.GetFootprintRadius() + state->mpBundle->mSpatial.GetRadius();
                const cSPVector3 position = creature->mLocomotion.GetFacing() * reach + creature->mLocomotion.GetPosition();
                state->mpBundle->mSpatial.SetPosition(position);
                if (party.mpReceiver) {
                    cStimulus* const stimulus = party.mpReceiver->mpBrain->mStimuli.Set(0x100000, 0, 3.402823466e+38f, state->mpBundle);
                    stimulus->mpSource = party.mpReceiver->GetTribe();
                }
                state->mState = kHandedOver;
            }
        }
        break;
    }

    case kHandedOver:
        if (creature->AnimationFinished(0)) {
            ++party.mnArrived;
            creature->PlayAnimation(0x567db56, true, -1);
            state->mState = kCelebrate;
        }
        break;

    case kCelebrate: {
        cSPCreatureCitizen* const leader = group->CurrentId();
        if (creature->AnimationFinished(0)) {
            if (creature == leader) {
                creature->PlayAnimation(0x567db56, true, -1);
            } else {
                const uint32_t idle = sMathRandom.RandomUint32Uniform(3) ? 0x5937cda : 0x5937838;
                creature->PlayAnimation(idle, true, -1);
            }
        }
        if (0.0f >= party.mCelebrateTime) {
            creature->InterruptAnimation(0x567db60, -1, false);
            state->mState = kEnd;
        }
        if (creature == leader) {
            if (!state->mpBundle || state->mpBundle->GetContainer() != BundleManager()->GetGroundContainer()) {
                creature->InterruptAnimation(0x567db60, -1, false);
                state->mState = kEnd;
                party.mCelebrateTime = 0.0f;
            }
            if (party.mnArrived == group->mnExpected)
                party.mbStarted = false;
            if (!party.mbStarted && party.mCelebrateTime > 0.0f)
                party.mCelebrateTime -= dt;
        }
        break;
    }

    case kEnd:
        if (creature->AnimationFinished(0)) {
            if (state->mpTribe->mSpatial.GetIsPlayerOwned() && creature == creature->mpBrain->mpGroup->CurrentId())
                SetGlobalProperty(0xf1f4739e, 1.0f);
            state->mState = kGoHome;
        }
        break;

    case kGoHome:
        creature->MoveToPointAtSpeed(2, creature->GetTribe()->mSpatial.GetPosition(), 20.0f, 20.0f);
        state->mState = kWalkHome;
        break;

    case kWalkHome:
        if (creature->mLocomotion.IsNearGoal())
            return FUN_00da6270(creature, 9);
        break;
    }
    return true;
}
