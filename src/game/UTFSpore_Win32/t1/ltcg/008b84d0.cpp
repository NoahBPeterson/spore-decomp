// Link-time build of tsi_T1GetArray_2 0x008b84d0 (tools/matching/ltcg.py). Retail takes the font in eax and the name in edx:
// under /GL + link /LTCG a function that nothing outside the set calls gets register arguments.
// The exported caller only keeps the function alive; it stands for no retail function.
// tsi_T1Find has the standard convention in retail (other files call it), so it is exported.
#pragma comment(linker, "/EXPORT:_tsi_T1Find")
extern "C" int tsi_T1GetArray_2(struct T1Class*, const char*, int, int*);
extern "C" __declspec(dllexport) int Keep_008b84d0(struct T1Class* t, const char* s, int n, int* o) { return tsi_T1GetArray_2(t, s, n, o); }
