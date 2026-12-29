// src/game/UTFSpore_Win32/_at_00917600.cpp: LerpColor, called from _at_00910000.cpp. Retail's callers do not see its
// body (they reload values after the call), so it has a file of its own.

// One 8-bit channel of a towards the same channel of b.
#define LERP_CHANNEL(a, b, shift, t) \
    ((unsigned char)((a) >> (shift)) + (unsigned char)(((unsigned char)((b) >> (shift)) - (unsigned char)((a) >> (shift))) * (t)))

// @ 0x00917600
unsigned int LerpColor(unsigned int a, unsigned int b, float t)
{
    return ((LERP_CHANNEL(a, b, 24, t) & 0xff) << 24)
         | ((LERP_CHANNEL(a, b, 16, t) & 0xff) << 16)
         | ((LERP_CHANNEL(a, b, 8, t) & 0xff) << 8)
         | (LERP_CHANNEL(a, b, 0, t) & 0xff);
}
