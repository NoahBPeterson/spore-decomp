// Hand-written (not generated): the collision shape builder entry points of SPGonzago
// (0x00b63e00-0x00b65000) that other files call.
#ifndef GAME_SP_SPSHAPEBUILDER_H
#define GAME_SP_SPSHAPEBUILDER_H

// Builds the collision shape of owner from the collision world's shape container, scaled by scale,
// with the builder registered for owner's shape key; returns the builder's result, 0 if none.
int BuildShapeFromWorld(void* owner, float scale);  // 0x00b64a00

#endif  // GAME_SP_SPSHAPEBUILDER_H
