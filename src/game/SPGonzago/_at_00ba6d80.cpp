// Functions near 0x00ba6d80 whose own source file is not known yet.
#include "game/types.h"
#include "cSPVector3.h"
#include "EA/AutoRefCount.h"
#include "eastl/vector.h"
#include "SP/cStarManager.h"
#include "SP/cStarRecord.h"

// @ 0x00ba6d80
// A star key is the star's sector in the grid (the bits from 12 up) and its index in that sector (the low 12 bits).
SP::cStarRecord* SP::cStarManager::GetStarRecordFromKey(unsigned int key) const
{
    if (key == 0)
        return mKeyZeroStarRecord;
    if (key == 0xffffffff)
        return 0;
    return mStarRecordGrid[key >> 12][key & 0xfff];
}
