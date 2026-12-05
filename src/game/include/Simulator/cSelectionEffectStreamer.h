// Simulator::cSelectionEffectStreamer -- one selection-effect slot of the civilization stage's display strategy
// (src/game/include/Simulator/cCityDisplayStrategy.h keeps five of them).  Hand-written from the byte-exact users in
// src/game/SPGonzago/SPCityDisplayStrategy.cpp: the constructor 0x00ceb090 allocates 0x18 bytes under the name
// "Simulator/cSelectionEffectStreamer" and stores the vtable; BuildEffectDesc 0x00ce9e20 and DestroyEffect 0x00ce8d80
// read and write the members below.
#ifndef GAME_SIMULATOR_CSELECTIONEFFECTSTREAMER_H
#define GAME_SIMULATOR_CSELECTIONEFFECTSTREAMER_H
#include "game/types.h"

namespace Simulator {

class cSelectionEffectStreamer {
public:
    void* mpVtbl;       // +0x00 vtbl_Simulator::cSelectionEffectStreamer 0x01477e30
    void* mpEffect;     // +0x04 the effect the factory created
    unsigned char    mbEffectFlag; // +0x08 (the compiler pads +0x09..+0x0b)
    unsigned int   mColor;       // +0x0c
    int   mType;        // +0x10
    int   mVariant;     // +0x14

    void BuildEffectDesc(int type, int variant);   // 0x00ce9e20
    void DestroyEffect();                           // 0x00ce8d80 (release the effect through the effects world)
};

}  // namespace Simulator

typedef char sizeof_check_Simulator_cSelectionEffectStreamer[(sizeof(Simulator::cSelectionEffectStreamer) == 0x18) ? 1 : -1];
#endif  // GAME_SIMULATOR_CSELECTIONEFFECTSTREAMER_H
