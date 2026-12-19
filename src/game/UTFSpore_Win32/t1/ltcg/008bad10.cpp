// Link-time build of tsi_NewCFFIndexClass 0x008bad10 (tools/matching/ltcg.py). Retail takes the stream in esi:
// under /GL + link /LTCG a function that nothing outside the set calls gets register arguments.
// The four readers are called through a pointer, so they keep the standard convention (exported). The exported caller
// only keeps the function alive; it stands for no retail function.
struct CFFIndex; extern "C" CFFIndex* tsi_NewCFFIndexClass(struct tsiMemObject*, struct TsiStream*);
extern "C" __declspec(dllexport) CFFIndex* Keep_008bad10(struct tsiMemObject* m, struct TsiStream* s) { return tsi_NewCFFIndexClass(m, s); }
#pragma comment(linker, "/EXPORT:_ReadOfffset1")
#pragma comment(linker, "/EXPORT:_ReadOfffset2")
#pragma comment(linker, "/EXPORT:_ReadOfffset3")
#pragma comment(linker, "/EXPORT:_ReadOfffset4")
