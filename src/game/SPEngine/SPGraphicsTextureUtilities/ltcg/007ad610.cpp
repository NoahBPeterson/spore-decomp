// Link-time build of TryMapPixel 0x007ad610 (tools/matching/ltcg.py). Retail takes the pixel in eax: under /GL + link /LTCG a
// function that nothing outside the set calls gets register arguments. The exported caller only keeps the function alive; it
// stands for no retail function.
unsigned int TryMapPixel(unsigned int, unsigned int*);
extern "C" __declspec(dllexport) unsigned int Keep_007ad610(unsigned int p, unsigned int* c) { return TryMapPixel(p, c); }
