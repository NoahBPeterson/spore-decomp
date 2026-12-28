// src/game/SPGonzago/_at_00f30cc0.cpp -- the target picker at 0x00f30cc0, whose own source file is not known yet.
#include "game/types.h"
#include "cSPVector3.h"
#include "SP/cCivData.h"
#include "SP/cCombatant.h"
#include <math.h>

extern "C" char* gpGlobalUI;                                        // 0x016c7aa4
extern "C" const float g_148cec4;                                   // 0x0148cec4, FLT_MAX
namespace s00f3ede0 {
struct SlotRef;
struct SimGlobals { int GetTutorialRowOffset(SlotRef* slot); };     // 0x00f3f950
}
struct H_00c7d070 { void* Beg(); };                                 // 0x00c7d070
struct cCombatantData_s0b40 {
    char m00[0x80];
    bool mIsStealthed;                                              // +0x80
    bool IsStealthed();
};
// noalias: retail saw the body, so the key's stack slot is free again after the call.
struct cTargetList { __declspec(noalias) int Has(const unsigned int& id); };   // 0x00c7d6d0

// @ 0x00bfc480
bool cCombatantData_s0b40::IsStealthed() { return mIsStealthed; }

inline bool HasTarget(void* list, uint32_t id) { return ((cTargetList*)list)->Has(id) != 0; }
__forceinline float Distance(const cSPVector3& a, const cSPVector3& b)
{
    const float x = a.x - b.x, y = a.y - b.y, z = a.z - b.z;
    return (float)sqrt(z * z + y * y + x * x);
}

// The interfaces PickNearestTarget calls, by the slots it uses.
struct cTargetNoun_s00f30cc0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual uint32_t GetNounID();                                   // +0x20
    char m04[0x20];
    uint32_t mPoliticalID;                                          // +0x24
};
struct cTargetOwner_s00f30cc0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual uint32_t GetPoliticalID();                              // +0x4c
};
struct cTargetSpatial_s00f30cc0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const cSPVector3& GetPosition();                        // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70();
    virtual float GetRadius();                                      // +0x74
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4();
    virtual void* Cast(uint32_t type);                              // +0xb8
};
struct cTargetCombatant_s00f30cc0 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual cTargetNoun_s00f30cc0* ToNoun();                        // +0x0c
    virtual uint32_t GetPoliticalID();                              // +0x10
};
struct cTargetSeeker_s00f30cc0 {
    virtual void v00(); virtual void v04();
    virtual cTargetSpatial_s00f30cc0* ToSpatial();                  // +0x08
    virtual cTargetOwner_s00f30cc0* ToOwner();                      // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual void* Cast(uint32_t type);                              // +0x5c
};
struct cTargetRelation_s00f30cc0 { char m000[0x4b8]; int mState; char m4bc[8]; int mTargetID; };
struct cTargetPicker_s00f30cc0 { void* PickNearestTarget(void* pSeeker, float rangeMax, float rangeMin); };
struct cTargetRange_s00f30cc0 { cTargetSpatial_s00f30cc0** mpBegin; cTargetSpatial_s00f30cc0** mpEnd; };

// Picks the combatant near the seeker to turn to: one of the wanted target first, then one in range, then the nearest.
// @ 0x00f30cc0
void* cTargetPicker_s00f30cc0::PickNearestTarget(void* pSeeker, float rangeMax, float rangeMin)
{
    cTargetSeeker_s00f30cc0* const seeker = (cTargetSeeker_s00f30cc0*)pSeeker;
    void* const senses = seeker ? seeker->Cast(0x7b3a16f) : 0;
    if (!senses)
        return 0;

    void* const terrain = *(void**)(gpGlobalUI + 0x74);
    cTargetRelation_s00f30cc0* const relation = (cTargetRelation_s00f30cc0*)((s00f3ede0::SimGlobals*)terrain)->GetTutorialRowOffset((s00f3ede0::SlotRef*)seeker->ToOwner());
    const uint32_t ownID = seeker->ToOwner()->GetPoliticalID();
    int wantedID = -1;
    if (relation && relation->mState == 5)
        wantedID = relation->mTargetID;
    const cSPVector3 position = seeker->ToSpatial()->GetPosition();

    const cTargetRange_s00f30cc0& targets = *(const cTargetRange_s00f30cc0*)((H_00c7d070*)senses)->Beg();
    void* best = 0;
    float bestDistance = g_148cec4;
    bool bestIsAdvanced = false, bestIsWanted = false, bestInRange = false, bestIsKnown = false;
    for (cTargetSpatial_s00f30cc0 **it = targets.mpBegin, **end = targets.mpEnd; it != end; ++it) {
        cTargetSpatial_s00f30cc0* const spatial = *it;
        cTargetCombatant_s00f30cc0* const combatant = spatial ? (cTargetCombatant_s00f30cc0*)spatial->Cast(0x13f94d4) : 0;
        if (!combatant)
            continue;
        if ((int)((const SP::cCombatant*)combatant)->GetDamageState() == 2)
            continue;
        const uint32_t targetID = combatant->GetPoliticalID();
        if (targetID == ownID)
            continue;
        const uint32_t kind = combatant->ToNoun()->GetNounID();
        if (kind == 0x18c84a9 || kind == 0x3a2511e || kind == 0x18c88e4)
            continue;

        const float distance = Distance(spatial->GetPosition(), position) - spatial->GetRadius();
        const bool isKnown = HasTarget((char*)seeker + 0xc, combatant->ToNoun()->mPoliticalID);
        bool isWanted = false;
        if (wantedID != -1) {
            const int* const id = (const int*)((const SP::cCivData*)combatant->ToNoun())->GetColorID();
            if (id && *id == wantedID)
                isWanted = true;
        }
        const bool isAdvanced = ownID <= 4 && targetID <= 4;
        bool ignoreAdvanced = false;
        bool inRange = true;
        if (relation && relation->mState == 1) {
            if (distance >= rangeMax || rangeMin >= distance || 0.0f >= rangeMax) {
                inRange = false;
                if (!bestInRange)
                    ignoreAdvanced = true;
            }
        }
        if (combatant->ToNoun()->GetNounID() == 0x70703b3) {
            if (!isWanted && !isAdvanced)
                continue;
            if (((cCombatantData_s0b40*)combatant)->IsStealthed())
                continue;
        }

        const bool isCloser = bestDistance > distance;
        if (isKnown && !bestIsKnown)
            continue;
        if (!isWanted && bestIsWanted)
            continue;
        if (!inRange && bestInRange)
            continue;
        if (!ignoreAdvanced && !isAdvanced && bestIsAdvanced)
            continue;
        if ((bestIsKnown && !isKnown) || (isWanted && !bestIsWanted) || (inRange && !bestInRange)
            || (!ignoreAdvanced && isAdvanced && !bestIsAdvanced) || isCloser) {
            best = combatant;
            bestDistance = distance;
            bestIsKnown = isKnown;
            bestIsWanted = isWanted;
            bestInRange = inRange;
            bestIsAdvanced = isAdvanced;
        }
    }
    return best;
}
