// Hand-written (not generated): members of stand-in classes that SPGonzago/SPNest.cpp and
// SPCreatureAnim/SPCreatureAnimManager.cpp define, for callers in other files. StandInCallees.h has more of these; its
// other names clash with local types of SPCreatureModeStrategy.cpp.
#ifndef GAME_SPGONZAGO_NESTCALLEES_H
#define GAME_SPGONZAGO_NESTCALLEES_H

namespace SP {
struct cHerd_s00c6_a550 {                // SPGonzago/SPNest.cpp
    void SpawnAnimalsIfUnderfilled();    // 0x00c6b540
};
}
namespace mig_c6d0f0 {                   // SPGonzago/SPNest.cpp
struct Vec3;
class cHerd_c6d0f0 {
public:
    void AddAvatarEggsInNest(const Vec3* nestPos);   // 0x00c6d0f0
};
}
struct cAnimatingCreature_s00a0_27a0 {   // SPCreatureAnim/SPCreatureAnimManager.cpp
    bool Detach(int part);               // 0x00a02b00
};

#endif
