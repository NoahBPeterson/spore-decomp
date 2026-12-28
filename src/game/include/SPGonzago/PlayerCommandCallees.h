// Functions the player's command handler (0x00c77d30, SPPlayer.cpp) calls, declared by the names their definitions have.
#pragma once
#include "types.h"

namespace rw { namespace math { namespace fpu { template <class T, int N> class Vector3Template; } } }
struct ResourceKey;
struct cSolarSystem_s00c8_6aa0 { void ActivateGraphics(bool activate); }; // 0x00c86c70
class cSPGameDataUFO { public: void SetDestination(const rw::math::fpu::Vector3Template<float, 0>* pDestination); };   // 0x00c3bfe0
namespace SP {
class cSPSpaceTrading_s0103_eff0 { public: void FUN_0103fba0(const ResourceKey* key, int value); };                    // 0x0103fba0
class cSPUIEventLog { public: uint32_t PostFeedbackEvent(uint32_t instanceID, uint32_t groupID, const float* pPosition, bool bAlways, int unused, void* userData); };   // 0x00dd8640
cSPUIEventLog* EventLog();                                                // 0x00b3d3e0
class cSpaceInventory { public: bool FUN_00599440(int a, int b, int c); };
}
