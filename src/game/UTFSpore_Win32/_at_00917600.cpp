// src/game/UTFSpore_Win32/_at_00917600.cpp: LerpColor, called from _at_00910000.cpp. Retail's callers do not see its
// body (they reload values after the call), so it has a file of its own.

// @ 0x00917600
unsigned int LerpColor(unsigned int a, unsigned int b, float t)
{
  unsigned int a0 = a & 0xFF, a1 = (a >> 8) & 0xFF, a2 = (a >> 16) & 0xFF, a3 = (a >> 24) & 0xFF;
  unsigned int b0 = b & 0xFF, b1 = (b >> 8) & 0xFF, b2 = (b >> 16) & 0xFF, b3 = (b >> 24) & 0xFF;
  unsigned int r0 = (unsigned int)(int)((float)(int)(b0 - a0) * t) + a0;
  unsigned int r1 = (unsigned int)(int)((float)(int)(b1 - a1) * t) + a1;
  unsigned int r2 = (unsigned int)(int)((float)(int)(b2 - a2) * t) + a2;
  unsigned int r3 = (unsigned int)(int)((float)(int)(b3 - a3) * t) + a3;
  return (r0 & 0xFF) | ((r1 & 0xFF) << 8) | ((r2 & 0xFF) << 16) | (r3 << 24);
}
