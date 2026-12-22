// RenderWare Native Release: rwgshaderlibrarypixelshadereffects. Functions migrated from match/slices/s00e043c0.
#include "game/types.h"

// @ 0x00e044b0
// Same state enum as CivComm_GetStateIconName, the second row of icon ids.
int __cdecl CivComm_GetStateIconName2(int state)
{
    switch (state) {
    case 3:  return 0x10034;
    case 10: return 0x10032;
    case 9:  return 0x10036;
    case 11: return 0x1003a;
    case 6:  return 0x1003c;
    case 0:  return 0x10038;
    case 4:  return 0x10040;
    case 7:  return 0x10042;
    case 1:  return 0x1003e;
    case 5:  return 0x1006c;
    case 8:  return 0x1006e;
    case 2:  return 0x10070;
    default: return 0x1006f;
    }
}
