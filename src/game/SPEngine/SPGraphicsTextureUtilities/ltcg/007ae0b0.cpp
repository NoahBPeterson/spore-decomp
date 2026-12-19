// Link-time build of MapRedBlueBlock 0x007ae0b0 (tools/matching/ltcg.py). Its own arguments are on the stack, but it calls
// MapPixelRedBlue with the pixel in edx and the palette in esi: under /GL + link /LTCG a function that nothing outside the set
// calls gets register arguments. The exported caller only keeps the function alive; it stands for no retail function.
unsigned int MapRedBlueBlock(const unsigned int*, unsigned int, unsigned int);
extern "C" __declspec(dllexport) unsigned int Keep_007ae0b0(const unsigned int* s, unsigned int a, unsigned int b) { return MapRedBlueBlock(s, a, b); }
