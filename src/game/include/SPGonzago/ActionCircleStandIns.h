// Hand-written (not generated): members of the file-local stand-in classes that SPGonzago/SPFormationUtilities.cpp defines.
// Apart from StandInCallees.h, because SPCommunityEditor.cpp includes that one and has these classes itself.
#ifndef GAME_SPGONZAGO_ACTIONCIRCLESTANDINS_H
#define GAME_SPGONZAGO_ACTIONCIRCLESTANDINS_H

namespace SP {
class cGameData_s00af_9aa0;
struct cSPVector3_s00af_ab70;
class cActionCircle_s00af_9aa0 {         // SPGonzago/SPFormationUtilities.cpp
public:
    class tSlot {
    public:
        void Reserve(cGameData_s00af_9aa0* noun);                             // 0x00afa030
        void Clear();                                                         // 0x00afa0a0
    };
    tSlot* FindFreeSlot();                                                    // 0x00af9f30
};
class cActionCircle_s00af_ab70 {         // SPGonzago/SPFormationUtilities.cpp
public:
    class tSlot;
    tSlot* FindClosestFreeSlotPtr(const cSPVector3_s00af_ab70* position);     // 0x00afad70
};
}

#endif
