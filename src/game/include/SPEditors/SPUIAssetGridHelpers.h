// Hand-written (not generated): free helpers defined in src/game/SPEditors/SPUIAssetGrid.cpp that other files call.
#ifndef GAME_SPEDITORS_SPUIASSETGRIDHELPERS_H
#define GAME_SPEDITORS_SPUIASSETGRIDHELPERS_H
#include "game/types.h"
#include "SP/cPropertyList.h"

// The bool value stored under `id` in `list` (EA::Variant bool accessor inlined), or `def` when the
// list is null or has no such property.
bool ParseHelper(SP::cPropertyList* list, uint32_t id, bool def);   // 0x0064f350

#endif
