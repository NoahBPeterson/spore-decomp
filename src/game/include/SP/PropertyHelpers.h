// src/game/include/SP/PropertyHelpers.h -- hand-written (not generated): the property-list read helpers that
// SPGonzago/SPCastingManager.cpp defines and other files call (the dev build's SP::GetPropertyT instantiations).
#ifndef GAME_SP_PROPERTYHELPERS_H
#define GAME_SP_PROPERTYHELPERS_H
#include "game/types.h"
#include "SP/cPropertyList.h"

namespace EA { namespace ResourceMan { class Key; } }

namespace SP {

// Reads the float property propertyID of list into result. False (result untouched) when list is null, the property
// is missing or it is not a float (EA::Variant::kTypeFloat).
bool GetFloatProperty(const cPropertyList* list, uint32_t propertyID, float& result);       // 0x0040cf10

// The float property key of list, or defaultValue when list is null or the property is missing.
float GetPropertyFloat(const cPropertyList* list, uint32_t key, float defaultValue);         // 0x004e1c70

// Reads the uint32 property id of list into *result. False when list is null, the property is missing or it is not a uint32.
bool GetPropertyAsUint32(const cPropertyList* list, uint32_t id, uint32_t* result);          // 0x004af210

// The float-array property id of list: its element count and first element. False when it is not a float array.
bool GetPropertyAsFloatArray(const cPropertyList* list, uint32_t id, int* count, float** values); // 0x006a08b0

// The int32-array property id of list: its element count and first element.
bool GetPropertyAsInt32Array(const cPropertyList* list, uint32_t id, int* count, int** values); // 0x006a07d0

// The Vector3-array property id of list (type id 0x31): its element count and first element.
bool GetPropertyAsVector3Array(const cPropertyList* list, uint32_t id, int* count, float** values); // 0x006a0990

// The instance ID of the resource-key property id of list. False when list is null, the property is missing or it is not a key.
bool GetPropertyAsKeyInstance(const cPropertyList* list, uint32_t id, uint32_t* result);     // 0x006a12a0

// The resource-key-array property id of list: its element count and first element.
bool GetPropertyAsKeyArray(const cPropertyList* list, uint32_t id, int* count, EA::ResourceMan::Key** keys); // 0x006a0ae0

}  // namespace SP

#endif  // GAME_SP_PROPERTYHELPERS_H
