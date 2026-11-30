// SP::cCityData::ReduceSize (0x00ff1da0): shrinks a city's data to `size` buildings plus turrets.  The removed
// ones are taken from both kinds in proportion.
#include "types.h"
#include "sse_helpers.h"

namespace SP {

class cCityData;

// Number of set bits.
static __forceinline int CountBits(uint32_t x)
{
    x = x - ((x >> 1) & 0x55555555u);
    x = (x & 0x33333333u) + ((x >> 2) & 0x33333333u);
    x = (x + (x >> 4)) & 0x0f0f0f0fu;
    return (int)((x * 0x01010101u) >> 24);
}

// One building record of a city, 0x38 bytes.
struct cBuildingData {
    int      mUnknown00[13];
    uint32_t mType;                                     // +0x34
};

struct BuildingVector {
    cBuildingData* mpBegin;
    cBuildingData* mpEnd;
    cBuildingData* mpCapacity;

    cBuildingData* erase(cBuildingData* position);      // 0x00ff1600
};

extern void __cdecl FUN_00be2440(int mode, cCityData* cityData, void* arg);  // 0x00be2440

class cCityData {
public:
    char           mUnknown00[0x24];
    int            mSize;                               // +0x24
    unsigned char  mTurretLocations;                    // +0x28, one bit per turret
    char           mUnknown29[0x7c - 0x29];
    BuildingVector mBuildings;                          // +0x7c

    void RemoveTurret();                                // 0x00ff07e0
    void ReduceSize(int size, void* arg);
};

// The building type ReduceSize never removes.
const uint32_t kKeptBuildingType = 0x18ea1eb;

// @ 0x00ff1da0
void cCityData::ReduceSize(int size, void* arg)
{
    if (size >= mSize)
        return;

    int turrets = SseRoundToInt((float)(CountBits(mTurretLocations) * size) / (float)mSize);
    int buildingCount = mSize - CountBits(mTurretLocations);
    int buildings = SseRoundToInt((float)(buildingCount * size) / (float)mSize);

    // Rounding can leave the two shares off by one or more.
    while (turrets + buildings < size) {
        if (CountBits(mTurretLocations) > 0 && turrets < buildings)
            ++turrets;
        else
            ++buildings;
    }
    while (turrets + buildings > size) {
        if (buildings > turrets)
            --buildings;
        else
            --turrets;
    }

    for (cBuildingData* it = mBuildings.mpBegin; it != mBuildings.mpEnd; ) {
        if (it->mType != kKeptBuildingType && buildings < buildingCount) {
            it = mBuildings.erase(it);
            --buildingCount;
        } else {
            ++it;
        }
    }

    while (turrets < CountBits(mTurretLocations))
        RemoveTurret();

    mSize = size;
    FUN_00be2440(0, this, arg);
}

}  // namespace SP
