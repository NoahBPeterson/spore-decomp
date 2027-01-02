// src/game/SPGonzago/SPEmpireStarGraph.cpp -- the way home from each star of an empire: SP::cEmpire::UpdateStarGraph.
// Object file: SPGonzago/SPEmpire.obj.  In a file of its own because it needs RW_MATH_CONSTRUCTORS, which the rest of
// SPEmpire.cpp is written without.

#define EASTL_VECTOR_RESIZE     // vector::resize(n, value) is declared
#define RW_MATH_CONSTRUCTORS    // the vector constructors of the original (rw/math/fpu/VectorTemplates.h)
#include "game/types.h"
#include <math.h>
#include "cSPVector3.h"
#include "EA/AutoRefCount.h"
#include "EA/Variant.h"
#include "eastl/bitset.h"
#include "eastl/vector.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/cEmpire.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
#include "SP/cStarManager.h"
#include "SP/cStarRecord.h"

typedef cSPVector3 Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> VectorValue;           // what the vector operators return
typedef EA::AutoRefCount<SP::cStarRecord> StarPtr;

inline VectorValue operator-(const Vector3& a, const Vector3& b) { return VectorValue(a.x - b.x, a.y - b.y, a.z - b.z); }
inline VectorValue operator*(const VectorValue& a, float s) { return VectorValue(a.x * s, a.y * s, a.z * s); }
inline float Dot(const VectorValue& a, const VectorValue& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline float Length(Vector3 v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
inline VectorValue Normalized(const VectorValue& v) { return v * (1.0f / Length(v)); }

// Orders stars by their distance to the home star.
struct DistanceToHome {
    Vector3 mHome;
    DistanceToHome(const Vector3& home) { mHome = home; }
};
void quick_sort(StarPtr* first, StarPtr* last, DistanceToHome compare);     // 0x00c34060
inline void sort(StarPtr* first, StarPtr* last, const DistanceToHome& compare) { quick_sort(first, last, compare); }

const uint32_t kStarGraphTuningInstance = 0xcdf8d12f;
const uint32_t kStarGraphTuningGroup = 0x02ae0c7e;
const uint32_t kStarGraphMaxAngle = 0x04bf0dac;             // degrees between the two legs of a detour
const uint32_t kStarGraphMaxDetour = 0x04bf0dbd;            // longest detour, as a factor of the direct way

// The float property propertyID of list. False, and result untouched, when there is none.
inline bool ReadFloat(const SP::cPropertyList* list, uint32_t propertyID, float& result)
{
    const EA::Variant* property;
    if (list && list->GetProperty(propertyID, &property) && property->mTypeId == EA::Variant::kTypeFloat) {
        result = *property->GetFloat();
        return true;
    }
    return false;
}

struct StarVec { void FUN_00babb70(void*, unsigned int, const void*); };      // 0x00babb70: inserts n copies of a value
namespace EA { namespace Trace { class ILogReporter; } }

// @ 0x00c34710
// resize(n, value) of a vector of star references: grows with copies of value, or erases the tail.
template <>
void eastl::vector<EA::AutoRefCount<SP::cStarRecord>, eastl::sp_vector_allocator>::resize(uint32_t n, const value_type& value)
{
    if (n > size()) {
        ((StarVec*)this)->FUN_00babb70(mpEnd, (int)(n - size()), &value);
        return;
    }
    ((eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator>*)this)->erase((EA::AutoRefCount<EA::Trace::ILogReporter>*)(mpBegin + n), (EA::AutoRefCount<EA::Trace::ILogReporter>*)mpEnd);
}

// @ 0x00c349e0
// For every star of the empire, picks the star to fly to next on the way to the home star: the home star itself, or
// a star nearer to home that lies roughly in its direction and makes the way only a little longer.
bool SP::cEmpire::UpdateStarGraph()
{
    if (!mFlags[kStarGraphNeedsUpdating])
        return false;

    float maxDetour = 1.5f, minCosine = 0.707f;
    EA::AutoRefCount<SP::cPropertyList> tuning;
    SP::PropertyManager()->GetPropertyList(kStarGraphTuningInstance, kStarGraphTuningGroup, tuning.AsPPTypeParam());
    if (tuning) {
        float maxAngle = 45.0f;
        ReadFloat(tuning, kStarGraphMaxAngle, maxAngle);
        minCosine = cosf(maxAngle * 0.0174532925f);
        if (ReadFloat(tuning, kStarGraphMaxDetour, maxDetour) && maxDetour < 1.0f)
            maxDetour = 1.0f;
    }

    SP::cStarRecord* const home = SP::StarManager()->GetStarRecordFromKey(mHomeStar);
    if (!home)
        return false;

    // Nearest to home first, so the home star is entry 0 and every star only looks at the stars in front of it.
    const Vector3& homePosition = home->GetPosition();
    sort(mStars.begin(), mStars.end(), DistanceToHome(homePosition));

    const int count = mStars.size();
    // One empty entry per star. The compiler drops the destructor of the empty StarPtr the original passes (resize
    // leaves its value alone); here it does that only for a reference to a null pointer read as an empty StarPtr.
    mNextStarTowardsHome.resize(count, reinterpret_cast<const StarPtr&>(static_cast<SP::cStarRecord* const&>(0)));
    for (int i = 0; i < count; ++i) {
        SP::cStarRecord* const star = mStars[i];
        if (star != home) {
            const Vector3& position = star->GetPosition();
            int next = 0;
            Vector3 best = homePosition - position;
            float bestDistance = Length(best);
            for (int j = 1; j < i; ++j) {
                const VectorValue offset = mStars[j]->GetPosition() - position;
                Vector3 step = offset;
                const float distance = Length(offset);
                if (distance + Length(best - step) < bestDistance * maxDetour
                    && Dot(Normalized(step), Normalized(best - step)) > minCosine) {
                    next = j;
                    best = step;
                    bestDistance = distance;
                }
            }
            mNextStarTowardsHome[i] = mStars[next];
        }
    }
    mFlags.set(kStarGraphNeedsUpdating, false);
    return true;
}
