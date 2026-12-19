// Link-time build of MapPixelRedBlue 0x007ad760 (tools/matching/ltcg.py). Retail takes the pixel in edx and the palette in esi:
// under /GL + link /LTCG a function that nothing outside the set calls gets register arguments. The exported caller only keeps
// the function alive; it stands for no retail function.
unsigned int MapPixelRedBlue(unsigned int, const unsigned int*);
extern "C" __declspec(dllexport) unsigned int Keep_007ad760(unsigned int p, const unsigned int* c) { return MapPixelRedBlue(p, c); }
