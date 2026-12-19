// Link-time build of READ_INTEGER 0x008ba7c0 (tools/matching/ltcg.py). Retail takes the stream in esi and the first byte in eax:
// under /GL + link /LTCG a function that nothing outside the set calls gets register arguments.
// The exported caller only keeps the function alive; it stands for no retail function.
extern "C" unsigned READ_INTEGER(struct TsiStream*, int);
extern "C" __declspec(dllexport) unsigned Keep_008ba7c0(struct TsiStream* s, int t) { return READ_INTEGER(s, t); }
