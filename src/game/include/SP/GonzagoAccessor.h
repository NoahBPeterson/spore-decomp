// Hand-written (not generated): the SP:: subsystem accessors defined in SPGonzago/SPGonzagoAccessor.cpp
// (SPGonzago/SPGonzagoAccessor.obj).  Names and signatures from the dev build.
#ifndef GAME_SP_GONZAGOACCESSOR_H
#define GAME_SP_GONZAGOACCESSOR_H

namespace SP {
class cRelationshipManager;
class cIModelWorld;

// 0x00b3d2c0: the relationship manager of the current game mode (tribe, civ, space), or 0.
cRelationshipManager* RelationshipManager();

// 0x00b3d520: the model world of the Gonzago game (not add-ref'd for the caller).
cIModelWorld* GonzagoModelWorld();

}  // namespace SP

#endif  // GAME_SP_GONZAGOACCESSOR_H
