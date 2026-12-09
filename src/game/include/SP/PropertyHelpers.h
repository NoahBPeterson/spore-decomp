// src/game/include/SP/PropertyHelpers.h -- hand-written (not generated): the property-list read helpers that
// SPGonzago/SPCastingManager.cpp defines and other files call (the dev build's SP::GetPropertyT instantiations).
#ifndef GAME_SP_PROPERTYHELPERS_H
#define GAME_SP_PROPERTYHELPERS_H
#include "game/types.h"
#include "SP/cPropertyList.h"

namespace SP {

// Reads the float property propertyID of list into result. False (result untouched) when list is null, the property
// is missing or it is not a float (EA::Variant::kTypeFloat).
bool GetFloatProperty(const cPropertyList* list, uint32_t propertyID, float& result);       // 0x0040cf10

// The float property key of list, or defaultValue when list is null or the property is missing.
float GetPropertyFloat(const cPropertyList* list, uint32_t key, float defaultValue);         // 0x004e1c70

}  // namespace SP

#endif  // GAME_SP_PROPERTYHELPERS_H
