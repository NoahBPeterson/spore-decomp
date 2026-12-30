// Functions the food gathering behaviour (0x00dbd4d0, SPTribeBehaviorTrees.cpp) calls in other files, declared as their
// definitions are written.
#ifndef GAME_SPGONZAGO_TRIBEGATHERCALLEES_H
#define GAME_SPGONZAGO_TRIBEGATHERCALLEES_H
#include "game/types.h"
#include "rw/math/fpu/VectorTemplates.h"

namespace SP {
class cEgg_s00c6_a550 {
public:
    enum EggState { kWell = 0, kBroken = 4, kLaid = 6 };
    void SetState(EggState);                                                                        // 0x00c6a670
};
void* SpeciesRelationshipManager();                                                                 // 0x00b3d4c0
}
namespace rw { namespace math { namespace fpu {
unsigned char operator==(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b);   // 0x004232c0
} } }
struct CModeObj { void Method(int a, uint b, void* c); };                                           // 0x00ba48b0
struct cLocomotive_s0104_c040 { float GetExtra(); };                                                // 0x0104c040
struct cSPCreatureBase_s00c0_bb10 { float SomeValue(); };                                           // 0x00c0bb10, returns mFoodValue

#endif  // GAME_SPGONZAGO_TRIBEGATHERCALLEES_H
