// Link-time build of buildSectionBits 0x01108460 (tools/matching/ltcg.py). Retail takes the value in eax and the bit word in ebx:
// under /GL + link /LTCG a function that nothing outside the set calls gets register arguments. The exported caller only keeps
// the function alive; it stands for no retail function.
void buildSectionBits(int, unsigned int*, int);
extern "C" __declspec(dllexport) void Keep_01108460(int v, unsigned int* b, int n) { buildSectionBits(v, b, n); }
