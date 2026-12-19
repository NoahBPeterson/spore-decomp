// Link-time build of MapRedBlock 0x007ade70 (tools/matching/ltcg.py): it matches only under /GL + link /LTCG. The exported
// caller only keeps the function alive; it stands for no retail function.
unsigned int MapRedBlock(const unsigned int*, unsigned int, unsigned int);
extern "C" __declspec(dllexport) unsigned int Keep_007ade70(const unsigned int* s, unsigned int a, unsigned int b) { return MapRedBlock(s, a, b); }
