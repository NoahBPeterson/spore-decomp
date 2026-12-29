// Hand-written (not generated): the identity colour table helpers of SPGonzago that SP::cSPIdentity
// (SP/cSPIdentity.h) does not declare. The table's own accessors are cSPIdentity's statics
// (GetIDColor 0x00b6f0c0, GetPackARGBFromColorID 0x00b6f0d0, GetIDColorIDFromColor 0x00b6e3d0) and
// GetIDColorAsPackARGB (0x00b6f310); include SP/cSPIdentity.h for those.
#ifndef GAME_SP_SPIDENTITYCOLORS_H
#define GAME_SP_SPIDENTITYCOLORS_H
#include "cSPColorRGB.h"
#include "SP/cSPIdentity.h"

// Writes (r, g, b) nudged off grey and with its HSL saturation and lightness raised to at least
// minS / minL into *out; returns out.
cSPColorRGB AdjustColor(cSPColorRGB color, float minS, float minL);  // 0x00b6e4b0
inline cSPColorRGB* AdjustColor(cSPColorRGB* out, float r, float g, float b, float minS, float minL)
{
    return ((cSPColorRGB* (__cdecl*)(cSPColorRGB*, float, float, float, float, float))(cSPColorRGB (__cdecl*)(cSPColorRGB, float, float))&AdjustColor)(out, r, g, b, minS, minL);
}
// Sets the player's colour (cSPIdentity::kColorPlayer) once the colour table is set up.
void SetBaseColor(cSPColorRGB col);                                                          // 0x00b6f140
// Marks the two assignable colours nearest the player's colour as taken.
void MarkNearestColors();                                                                    // 0x00b6f180

#endif  // GAME_SP_SPIDENTITYCOLORS_H
