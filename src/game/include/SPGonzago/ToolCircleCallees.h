// The action circle's functions (SPGonzago/SPFormationUtilities.cpp) that a tribe's tool placement calls, declared as their
// definitions are written.
#ifndef GAME_SPGONZAGO_TOOLCIRCLECALLEES_H
#define GAME_SPGONZAGO_TOOLCIRCLECALLEES_H
#include "game/types.h"

namespace SP {
struct cSPVector3_s00af_ab70;
class cGameData_s00af_9aa0;
class cActionCircle_s00af_ab70 {
public:
    class tSlot;
    void ProjectSlotsOntoPlanet();                                                  // 0x00afaec0
    tSlot* FindClosestFreeSlotPtr(const cSPVector3_s00af_ab70* p);                  // 0x00afad70
};
class cActionCircle_s00af_9aa0 {
public:
    class tSlot {
    public:
        void Reserve(cGameData_s00af_9aa0* noun);                                   // 0x00afa030
        void Clear();                                                               // 0x00afa0a0
    };
};
}
class tSlot;
class cActionCircle { public: bool EraseOne(tSlot* pPos); };                        // 0x00afc410

#endif  // GAME_SPGONZAGO_TOOLCIRCLECALLEES_H
