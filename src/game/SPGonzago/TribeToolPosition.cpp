// src/game/SPGonzago/TribeToolPosition.cpp -- where the members of a tribe stand around one of its tools.
// Object file: SPGonzago/SPTribe.obj.  In a file of its own because it needs RW_MATH_CONSTRUCTORS, which the rest of
// SPTribe.cpp is written without.

#define RW_MATH_CONSTRUCTORS    // the vector constructors of the original (rw/math/fpu/VectorTemplates.h)
#include "game/types.h"
#include <intrin.h>
#include <math.h>
#include "cSPVector3.h"
#include "EA/AutoRefCount.h"
#include "EA/Variant.h"
#include "SP/Accessor.h"
#include "SP/cActionCircle.h"
#include "SP/cGameData.h"
#include "SP/cIPropertyManager.h"
#include "SP/cOrnament.h"
#include "SP/cPropertyList.h"
#include "SP/cSpatialObject.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cTotemPole.h"
#include "SP/cTribe.h"
#include "SP/cTribeHut.h"
#include "SPGonzago/FixedNounTable.h"
#include "SPGonzago/ToolPositionCallees.h"

typedef cSPVector3 Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> VectorValue;           // what the vector operators return

inline cSPVector3& cSPVector3::operator=(const VectorValue& v)
{
    x = v.x;
    y = v.y;
    z = v.z;
    return *this;
}
inline VectorValue operator-(const Vector3& a, const Vector3& b)
{
    VectorValue r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
inline VectorValue operator+(const Vector3& a, const VectorValue& b) { return VectorValue(a.x + b.x, a.y + b.y, a.z + b.z); }
inline VectorValue operator*(const Vector3& a, float s)
{
    VectorValue r;
    r.x = a.x * s;
    r.y = a.y * s;
    r.z = a.z * s;
    return r;
}
inline VectorValue operator-(const Vector3& a)
{
    VectorValue r(-a.x, -a.y, -a.z);
    return r;
}
// The grouping of these sums is the order retail adds them in.
inline float Dot(const VectorValue& a, const VectorValue& b) { return a.x * b.x + a.z * b.z + a.y * b.y; }
inline float LengthSquared(const Vector3& v) { return v.x * v.x + v.z * v.z + v.y * v.y; }
inline Vector3 Normalized(const VectorValue& v) { return v * (1.0f / sqrtf(LengthSquared(v) + 1e-8f)); }

namespace {

// What the types and ids mean that are not tools.
const SP::eTribeToolType kFireIdleSpot = SP::kTribeToolFirepit;
const SP::eTribeToolType kHutRegion = SP::kTribeToolDefense;
const SP::eTribeToolType kFoodMatRegion = SP::kMaxTribeTools;
enum { kHutReservation = 0xe };

struct ToolDefinition {
    char mUnknown00[0x3c];
    int  mSlotLayout;                                       // +0x3c
};

typedef SP::cActionCircle::tSlot Slot;
// Retail passes the grid too, though the function does not look at it.
typedef void (__thiscall* RemoveReservedFn)(cReservationGrid*, Map100* spots, uint32_t id);
typedef void (__thiscall* PlaceCircleFn)(SP::cActionCircle*, const Vector3& center, float radius, const Vector3& facing, float altitude);

// The slots of an action circle, through the functions the other files define.
inline SP::cGameData* ReservingNoun(Slot& slot) { return (SP::cGameData*)((cEapdMessage&)slot).GetType(); }
inline void Reserve(Slot* slot, SP::cGameData* noun) { ((SP::cActionCircle_s00af_9aa0::tSlot*)slot)->Reserve((SP::cGameData_s00af_9aa0*)noun); }
inline void Clear(Slot* slot) { ((SP::cActionCircle_s00af_9aa0::tSlot*)slot)->Clear(); }
inline Slot* GetSlot(SP::cActionCircle& circle, int index) { return (Slot*)((SP::cActionCircle_s00af_9aa0&)circle).SlotAt(index); }
inline void SetPacking(SP::cActionCircle& circle, float slotRadius, float radius, int layout)
{
    ((SP::cActionCircle_s00af_d1c0&)circle).SetFanSlots(slotRadius, radius, layout);
}
inline bool IsReservedBy(Slot& slot, SP::cGameData* noun)
{
    if (ReservingNoun(slot) != noun)
        return false;
    return true;
}

// Which noun held which slot: eastl::fixed_hash_map<int, EA::AutoRefCount<SP::cGameData>, 16>.
struct OccupantNode {
    int                           first;
    EA::AutoRefCount<SP::cGameData> second;
    OccupantNode*                 mpNext;
};
struct OccupantMap {
    int            mFunctors;                               // +0x00
    OccupantNode** mpBuckets;                               // +0x04
    unsigned int   mnBucketCount;                           // +0x08
    unsigned int   mnElementCount;                          // +0x0c
    SP::cRehashPolicy mRehashPolicy;                        // +0x10
    void*          mpFreeNode;                              // +0x1c
    void*          mpNextNode;                              // +0x20
    void*          mpPoolBegin;                             // +0x24
    void*          mpPoolEnd;                               // +0x28
    unsigned int   mnNodeSize;                              // +0x2c
    void*          mpBucketBuffer;                          // +0x30
    void*          mBuckets[0x12];                          // +0x34
    char           mNodes[0xc0 + 12 + 0x12 * 4];            // +0x7c

    struct iterator {
        OccupantNode*  mpNode;
        OccupantNode** mpBucket;
        iterator(OccupantNode* node, OccupantNode** bucket) : mpNode(node), mpBucket(bucket) {}
        void SkipEmptyBuckets()
        {
            ++mpBucket;
            while (*mpBucket == 0)
                ++mpBucket;
            mpNode = *mpBucket;
        }
        iterator& operator++()
        {
            mpNode = mpNode->mpNext;
            while (mpNode == 0)
                mpNode = *++mpBucket;
            return *this;
        }
        OccupantNode* operator->() const { return mpNode; }
        bool operator!=(const iterator& other) const { return mpNode != other.mpNode; }
    };

    OccupantMap() { ((SP::cRectTable*)this)->Construct(SP::cRectTableHash(), SP::cRectTableEqual()); }
    ~OccupantMap()
    {
        clear();
        FreeBucketArray(mpBuckets, mnBucketCount);
    }
    EA::AutoRefCount<SP::cGameData>& operator[](const int& slot)
    {
        typedef EA::AutoRefCount<SP::cGameData>& (__thiscall* FindOrInsertFn)(OccupantMap*, const int&);
        return ((FindOrInsertFn)&FUN_00b76460)(this, slot);
    }
    iterator begin()
    {
        iterator it(*mpBuckets, mpBuckets);
        if (!it.mpNode)
            it.SkipEmptyBuckets();
        return it;
    }
    iterator end() { return iterator(mpBuckets[mnBucketCount], mpBuckets + mnBucketCount); }
    void clear()
    {
        ((PHTable*)this)->FreeBuckets((PHNode**)mpBuckets, mnBucketCount);
        mnElementCount = 0;
    }
    void FreeBucketArray(OccupantNode** buckets, unsigned int count)
    {
        if (count > 1)
            Deallocate(buckets);
    }
    void Deallocate(void* p)
    {
        if (p != mpBucketBuffer) {
            if (p >= mpPoolBegin && p < mpPoolEnd) {
                *(void**)p = mpFreeNode;
                mpFreeNode = p;
            } else {
                operator delete[](p);
            }
        }
    }
};

struct PenMembers { virtual void Unknown0(); char mUnknown38[0x38]; };
struct AnimalPen : SP::cGameData, PenMembers, SP::cSpatialObject {};    // its spatial object is at +0x70

// The members of SP::cTribe this file needs, at the offsets retail has them.
struct ToolMembers {
    char                               mUnknown000[0x260];
    EA::AutoRefCount<SP::cOrnament>    mpFoodMat;           // +0x260
    char                               mUnknown264[0x368 - 0x264];
    EA::AutoRefCount<SP::cTribeHut>    mpHut;               // +0x368
    char                               mUnknown36c[0x394 - 0x36c];
    cActionCircleMap                   mActionCircles;      // +0x394
    char                               mUnknown395[0x504 - 0x395];
    Vector3                            mFireIdlePos;        // +0x504
    char                               mUnknown510[0x558 - 0x510];
    cReservationGrid                   mGrid;               // +0x558
    char                               mUnknown559[0x18cc - 0x559];
    EA::AutoRefCount<SP::cSpeciesProfile> mpProfile;        // +0x18cc
    char                               mUnknown18d0[0x19c4 - 0x18d0];
    EA::AutoRefCount<AnimalPen>        mpAnimalsPen;        // +0x19c4
    char                               mUnknown19c8[0x19d0 - 0x19c8];
    EA::AutoRefCount<SP::cTotemPole>   mpTotemPole;         // +0x19d0

    SP::cActionCircle& CircleFor(const int& type) { return *(SP::cActionCircle*)mActionCircles.FindOrAdd(const_cast<int*>(&type)); }
    float GetSlotRadius() { return (float)gReserveParams.ComputeMass((SP::cMassArg*)mpProfile.get()); }
};

inline bool GetFloatProperty(EA::AutoRefCount<SP::cPropertyList>& list, unsigned int id, float& value)
{
    const EA::Variant* property;
    if (list && list->GetProperty(id, &property) && property->mTypeId == 0xd) {
        value = *property->GetFloat();
        return true;
    }
    return false;
}

}  // namespace

// @ 0x00c987b0
// Lays the slots around a tool out again, keeps the nouns that held one, and reserves the ground they stand on.
void SP::cTribe::UpdateToolPosition(SP::eTribeToolType toolType)
{
    ToolMembers& tribe = *(ToolMembers*)this;
    SP::cOrnament* tool = (SP::cOrnament*)((::cTribe*)this)->GetToolOfType(toolType);
    if (toolType == kFoodMatRegion && !tribe.mpFoodMat)
        return;
    if (!tool && toolType != kFoodMatRegion && toolType != kHutRegion)
        return;

    SP::cActionCircle& circle = tribe.CircleFor(toolType);
    OccupantMap occupants;
    {
        const int count = (int)circle.mSlots.size();
        for (int i = 0; i < count; ++i) {
            _ReadWriteBarrier();
            Slot& slot = circle.mSlots[i];
            if (SP::cGameData* noun = ReservingNoun(slot))
                occupants[i] = noun;
        }
    }

    switch (toolType) {
    case kFireIdleSpot: {
        const Vector3 hutPos = tribe.mpHut->GetPosition();
        const Vector3 toolPos = tool->GetPosition();
        ((RemoveReservedFn)&RemoveReservedByID)(&tribe.mGrid, (Map100*)tribe.mGrid.GetKeepClearSpots(), kFireIdleSpot);
        tribe.mGrid.ReserveSpotsInside((Map100*)tribe.mGrid.GetKeepClearSpots(), (const cVector3&)toolPos, 5.0f, kFireIdleSpot);
        const Vector3 toHut(hutPos - toolPos);
        tribe.mFireIdlePos = toolPos + Normalized(toHut) * 5.0f;
        break;
    }
    case kHutRegion: {
        const float slotRadius = tribe.GetSlotRadius();
        const float radius = tribe.mpHut->SpatialSlot29();
        const float reserved = radius + 2.0f * slotRadius;
        ((PlaceCircleFn)&FUN_00af9cf0)(&circle, tribe.mpHut->GetPosition(), radius + slotRadius, tribe.mpHut->GetFacing(), 0.0f);
        SetPacking(circle, slotRadius, radius, GetTutorialToolPrice(gPropertyManager, 0x570b5bab, 8));
        if (tribe.mpAnimalsPen) {
            const float penRadius = tribe.mpAnimalsPen->SpatialSlot29();
            const Vector3& penPos = tribe.mpAnimalsPen->GetPosition();
            const float reachSquared = (penRadius + slotRadius) * (penRadius + slotRadius);
            int i = 0;
            Slot* slot;
            while ((slot = GetSlot(circle, i)) != 0) {
                ++i;
                if (!slot->mOccupied && LengthSquared(slot->mPos - penPos) < reachSquared)
                    Reserve(slot, tribe.mpAnimalsPen);
            }
        }
        ((RemoveReservedFn)&RemoveReservedByID)(&tribe.mGrid, (Map100*)tribe.mGrid.GetKeepClearSpots(), kHutReservation);
        tribe.mGrid.ReserveSpotsInside((Map100*)tribe.mGrid.GetKeepClearSpots(), (const cVector3&)tribe.mpHut->GetPosition(), reserved, kHutReservation);
        break;
    }
    case kFoodMatRegion: {
        const float slotRadius = tribe.GetSlotRadius();
        float radius = tribe.mpFoodMat->SpatialSlot29() + SP::kPartyWalkSpeedA;
        if (tribe.mpTotemPole) {
            radius = tribe.mpTotemPole->SpatialSlot29() + SP::kPartyWalkSpeedA;
            EA::AutoRefCount<SP::cPropertyList> properties;
            if (SP::PropertyManager()->GetPropertyList(0x93256b8, 0xf37c24e6, properties.AsPPTypeParam())
                && GetFloatProperty(properties, 0x579ef6c, radius)) {
                const float margin = SP::kPartyWalkSpeedA;
                radius = margin + radius;
            }
        }
        const float slotSpan = 2.0f * slotRadius;
        const float reserved = slotSpan + radius;
        const Vector3& foodMatPos = tribe.mpFoodMat->GetPosition();
        const Vector3& center = tribe.mpTotemPole ? tribe.mpTotemPole->GetPosition() : foodMatPos;
        const Vector3 facing = -tribe.mpFoodMat->GetFacing();
        ((PlaceCircleFn)&FUN_00af9cf0)(&circle, center, radius + slotRadius, facing, 0.0f);
        SetPacking(circle, slotRadius, radius, 0);
        if (tribe.mpTotemPole != 0) {
            // the food mat takes the slots on its own side of the totem pole
            int i = 0;
            Slot* slot = GetSlot(circle, 0);
            while (slot) {
                ++i;
                if (IsReservedBy(*slot, tribe.mpFoodMat))
                    Clear(slot);
                if (!slot->mOccupied) {
                    const float side = Dot(slot->mPos - foodMatPos, facing);
                    if (side <= 0.0f)
                        Reserve(slot, tribe.mpFoodMat);
                }
                slot = GetSlot(circle, i);
            }
        }
        ((RemoveReservedFn)&RemoveReservedByID)(&tribe.mGrid, (Map100*)tribe.mGrid.GetKeepClearSpots(), kFoodMatRegion);
        tribe.mGrid.ReserveSpotsInside((Map100*)tribe.mGrid.GetKeepClearSpots(), (const cVector3&)center, reserved, kFoodMatRegion);
        Vector3 origin;
        Vector3 originFacing;
        ((cTribe_s00c9_7220*)this)->Frame(kFoodMatRegion, &origin, &originFacing);
        const VectorValue offset(origin - tribe.mpFoodMat->GetPosition());
        float distance = sqrtf(LengthSquared(offset));
        const Vector3 direction(offset * (1.0f / (distance + 1.52587890625e-05f)));
        distance = distance * 0.5f + slotSpan;
        tribe.mGrid.ReserveSpotsInside((Map100*)tribe.mGrid.GetKeepClearSpots(), (const cVector3&)Vector3(tribe.mpFoodMat->GetPosition() + direction * distance), distance, kFoodMatRegion);
        break;
    }
    default: {
        const ToolDefinition* const definition = (const ToolDefinition*)FUN_00c9cec0(toolType);
        const float slotRadius = tribe.GetSlotRadius();
        const float radius = tool->SpatialSlot29();
        ((PlaceCircleFn)&FUN_00af9cf0)(&circle, tool->GetPosition(), slotRadius + radius, tool->GetFacing(), 0.0f);
        SetPacking(circle, slotRadius, radius, definition->mSlotLayout);
        ((RemoveReservedFn)&RemoveReservedByID)(&tribe.mGrid, (Map100*)tribe.mGrid.GetKeepClearSpots(), toolType);
        tribe.mGrid.ReserveSpotsInside((Map100*)tribe.mGrid.GetKeepClearSpots(), (const cVector3&)tool->GetPosition(), 2.0f * slotRadius + radius, toolType);
        break;
    }
    }

    for (OccupantMap::iterator it = occupants.begin(), end = occupants.end(); it != end; ++it) {
        const int index = it->first;
        SP::cGameData* const noun = it->second;
        Slot* const slot = GetSlot(circle, index);
        if (slot)
            Reserve(slot, noun);
    }
}
