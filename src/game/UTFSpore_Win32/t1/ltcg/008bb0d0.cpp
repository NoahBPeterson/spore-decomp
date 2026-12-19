// Link-time build of tsi_ParseCFFTopDict 0x008bb0d0 (tools/matching/ltcg.py). Retail takes the stream in ecx and the index in eax:
// under /GL + link /LTCG a function that nothing outside the set calls gets register arguments.
// The exported caller only keeps the function alive; it stands for no retail function.
extern "C" void tsi_ParseCFFTopDict(struct TsiStream*, struct CFFIndex*, struct CFFTopDict*, int);
extern "C" __declspec(dllexport) void Keep_008bb0d0(struct TsiStream* s, struct CFFIndex* x, struct CFFTopDict* d, int i) { tsi_ParseCFFTopDict(s, x, d, i); }
