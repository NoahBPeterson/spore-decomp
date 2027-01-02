// The planet records of one star, as SP::cStarRecord::GetPlanetRecords (0x00bba790) hands them out.  Hand-maintained.
#ifndef GAME_SP_PLANETRECORDS_H
#define GAME_SP_PLANETRECORDS_H
#include "EA/AutoRefCount.h"
#include "SP/cPlanetRecord.h"
#include "SP/cStarRecord.h"
#include "eastl/vector.h"

namespace SP { typedef eastl::vector<EA::AutoRefCount<SP::cPlanetRecord>, eastl::sp_vector_allocator> PlanetRecords; }

#endif  // GAME_SP_PLANETRECORDS_H
