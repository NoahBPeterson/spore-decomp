// Link-time build of BuildSubrs 0x008b8cc0 (tools/matching/ltcg.py). Retail takes the font in esi:
// under /GL + link /LTCG a function that nothing outside the set calls gets register arguments.
// tsi_T1Find has the standard convention in retail (other files call it), so it is exported.
// The exported caller only keeps the function alive; it stands for no retail function.
#pragma comment(linker, "/EXPORT:_tsi_T1Find")
extern "C" void BuildSubrs(struct T1Class*);
extern "C" __declspec(dllexport) void Keep_008b8cc0(struct T1Class* t) { BuildSubrs(t); }
